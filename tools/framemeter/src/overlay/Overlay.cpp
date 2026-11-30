#include "overlay/Overlay.h"
#include "overlay/Device.h"
#include "overlay/Panel.h"
#include "System.h"

namespace Overlay {
    // Idle and Ready belong to the render thread, Requested to the session thread (it owns gResources meanwhile).
    enum class Stage { Idle, Requested, Ready };

    static std::atomic<Stage> gStage{Stage::Idle};
    // Held while gResources is used or replaced. The render thread only ever tries it from draw.
    static std::mutex gLock;
    static int gResizing = 0; // under gLock
    static BuildRequest gRequest;
    static Resources gResources;
    static ID3D12Device* gBuiltDevice = nullptr;
    static DXGI_FORMAT gBuiltFormat = DXGI_FORMAT_UNKNOWN;
    static int gBuiltFontPixels = 0;
    static History gHistory;
    static float gGpuCostMs = 0.0f;

    static void executeOnQueue(ID3D12CommandQueue* queue, UINT count, ID3D12CommandList* const* lists) {
        queue->ExecuteCommandLists(count, lists);
    }

    static Execute gExecute = &executeOnQueue;

    void setExecute(Execute execute) {
        gExecute = execute;
    }

    // True when the objects match this swapchain; otherwise asks the session thread to build them.
    static bool ready(ID3D12CommandQueue* queue, const D3D12_RESOURCE_DESC& buffer) {
        const Stage stage = gStage.load(std::memory_order_acquire);
        if (stage == Stage::Requested)
            return false;
        ID3D12Device* device = nullptr;
        FM_CHECK_HR(queue->GetDevice(IID_PPV_ARGS(&device)));
        if (FAILED(device->GetDeviceRemovedReason())) { // the game rebuilds its device; build for the new one then
            if (stage == Stage::Ready) {
                System::log("device removed (0x%08lX), panel released", static_cast<unsigned long>(device->GetDeviceRemovedReason()));
                destroyResources(gResources);
                gStage.store(Stage::Idle, std::memory_order_release);
            }
            device->Release();
            return false;
        }
        if (stage == Stage::Ready && device == gBuiltDevice && buffer.Format == gBuiltFormat && fontPixels(buffer.Height) == gBuiltFontPixels) {
            device->Release();
            return true;
        }
        gRequest = {device, buffer.Format, buffer.Height, 0};
        FM_CHECK_HR(queue->GetTimestampFrequency(&gRequest.timestampFrequency));
        gStage.store(Stage::Requested, std::memory_order_release);
        return false;
    }

    static D3D12_RESOURCE_BARRIER transition(ID3D12Resource* resource, D3D12_RESOURCE_STATES before, D3D12_RESOURCE_STATES after) {
        D3D12_RESOURCE_BARRIER barrier{};
        barrier.Type = D3D12_RESOURCE_BARRIER_TYPE_TRANSITION;
        barrier.Transition = {resource, D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES, before, after};
        return barrier;
    }

    static void recordDraw(Resources& r, const Slot& slot, uint32_t quads, D3D12_CPU_DESCRIPTOR_HANDLE target, const D3D12_RESOURCE_DESC& buffer) {
        ID3D12GraphicsCommandList* list = r.list;
        const D3D12_VIEWPORT viewport{0.0f, 0.0f, static_cast<float>(buffer.Width), static_cast<float>(buffer.Height), 0.0f, 1.0f};
        const D3D12_RECT scissor{0, 0, static_cast<LONG>(buffer.Width), static_cast<LONG>(buffer.Height)};
        list->OMSetRenderTargets(1, &target, FALSE, nullptr);
        list->RSSetViewports(1, &viewport);
        list->RSSetScissorRects(1, &scissor);
        list->SetGraphicsRootSignature(r.root);
        struct {
            float invScreen[2];
            uint32_t cell[2];
        } const constants{{1.0f / viewport.Width, 1.0f / viewport.Height}, {r.cellWidth, r.cellHeight}};
        list->SetGraphicsRoot32BitConstants(0, 4, &constants, 0);
        list->SetGraphicsRootShaderResourceView(1, slot.quads->GetGPUVirtualAddress());
        list->SetGraphicsRootShaderResourceView(2, r.font->GetGPUVirtualAddress());
        list->IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
        list->DrawInstanced(4, quads, 0, 0);
    }

    static void record(Resources& r, uint32_t index, ID3D12Resource* backbuffer, const D3D12_RESOURCE_DESC& desc) {
        Slot& slot = r.slots[index];
        QuadWriter writer(static_cast<Quad*>(slot.quadMemory), kMaxQuads);
        buildPanel(writer, Meter::gPanel.front(), gHistory, r.cellWidth, r.cellHeight);
        D3D12_CPU_DESCRIPTOR_HANDLE target = r.rtvHeap->GetCPUDescriptorHandleForHeapStart();
        target.ptr += static_cast<SIZE_T>(index) * r.rtvStep;
        r.device->CreateRenderTargetView(backbuffer, nullptr, target);
        FM_CHECK_HR(slot.allocator->Reset());
        FM_CHECK_HR(r.list->Reset(slot.allocator, r.pipeline));
        const uint32_t query = index * kQueriesPerSlot;
        r.list->EndQuery(r.queries, D3D12_QUERY_TYPE_TIMESTAMP, query);
        const auto toTarget = transition(backbuffer, D3D12_RESOURCE_STATE_PRESENT, D3D12_RESOURCE_STATE_RENDER_TARGET);
        r.list->ResourceBarrier(1, &toTarget);
        recordDraw(r, slot, writer.count(), target, desc);
        const auto toPresent = transition(backbuffer, D3D12_RESOURCE_STATE_RENDER_TARGET, D3D12_RESOURCE_STATE_PRESENT);
        r.list->ResourceBarrier(1, &toPresent);
        r.list->EndQuery(r.queries, D3D12_QUERY_TYPE_TIMESTAMP, query + 1);
        r.list->ResolveQueryData(r.queries, D3D12_QUERY_TYPE_TIMESTAMP, query, kQueriesPerSlot, r.readback, query * sizeof(uint64_t));
        FM_CHECK_HR(r.list->Close());
    }

    static void submit(Resources& r, ID3D12CommandQueue* queue, ID3D12Resource* backbuffer, const D3D12_RESOURCE_DESC& desc) {
        const uint32_t index = static_cast<uint32_t>(r.fenceValue % kSlots);
        Slot& slot = r.slots[index];
        if (r.fence->GetCompletedValue() < slot.fence)
            return;
        if (slot.fence) {
            const uint64_t* stamps = r.timestamps + static_cast<size_t>(index) * kQueriesPerSlot;
            gGpuCostMs = static_cast<float>(static_cast<double>(stamps[1] - stamps[0]) * 1000.0 / static_cast<double>(r.timestampFrequency));
        }
        record(r, index, backbuffer, desc);
        ID3D12CommandList* const lists[] = {r.list};
        gExecute(queue, 1, lists);
        slot.fence = ++r.fenceValue;
        FM_CHECK_HR(queue->Signal(r.fence, slot.fence));
    }

    void draw(IDXGISwapChain* swapChain, ID3D12CommandQueue* queue) {
        const std::unique_lock<std::mutex> lock(gLock, std::try_to_lock);
        if (!lock || gResizing)
            return;
        DXGI_SWAP_CHAIN_DESC window{};
        FM_CHECK_HR(swapChain->GetDesc(&window));
        if (IsIconic(window.OutputWindow))
            return;
        IDXGISwapChain3* chain = nullptr;
        FM_CHECK_HR(swapChain->QueryInterface(IID_PPV_ARGS(&chain)));
        ID3D12Resource* backbuffer = nullptr;
        FM_CHECK_HR(chain->GetBuffer(chain->GetCurrentBackBufferIndex(), IID_PPV_ARGS(&backbuffer)));
        const D3D12_RESOURCE_DESC desc = backbuffer->GetDesc();
        if (ready(queue, desc))
            submit(gResources, queue, backbuffer, desc);
        // No reference is kept past this call: the game's ResizeBuffers needs every one gone.
        backbuffer->Release();
        chain->Release();
    }

    void pushHistory(float frameMs, float gpuMs) {
        gHistory.push(frameMs, gpuMs);
    }

    float gpuCostMs() {
        return gGpuCostMs;
    }

    void beginResize() {
        const std::lock_guard<std::mutex> lock(gLock);
        ++gResizing;
        dropReferences(gResources);
    }

    void endResize() {
        const std::lock_guard<std::mutex> lock(gLock);
        --gResizing;
    }

    void service() {
        if (gStage.load(std::memory_order_acquire) != Stage::Requested)
            return;
        const std::lock_guard<std::mutex> lock(gLock);
        destroyResources(gResources);
        createResources(gResources, gRequest);
        gBuiltDevice = gRequest.device;
        gBuiltFormat = gRequest.format;
        gBuiltFontPixels = fontPixels(gRequest.height);
        System::log("overlay ready: format %d, back buffer height %u", static_cast<int>(gRequest.format), gRequest.height);
        gStage.store(Stage::Ready, std::memory_order_release);
    }

    void shutdown() {
        const std::lock_guard<std::mutex> lock(gLock);
        if (gStage.load(std::memory_order_acquire) == Stage::Requested)
            release(gRequest.device);
        destroyResources(gResources);
        gStage.store(Stage::Idle);
    }
}
