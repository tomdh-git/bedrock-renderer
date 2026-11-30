#include "overlay/Device.h"
#include "overlay/Panel.h"
#include "System.h"

namespace Overlay {
    static ID3D12Resource* createBuffer(ID3D12Device* device, uint64_t size, D3D12_HEAP_TYPE type, D3D12_RESOURCE_STATES state) {
        const D3D12_HEAP_PROPERTIES heap{type, D3D12_CPU_PAGE_PROPERTY_UNKNOWN, D3D12_MEMORY_POOL_UNKNOWN, 1, 1};
        const D3D12_RESOURCE_DESC desc{D3D12_RESOURCE_DIMENSION_BUFFER, 0, size, 1, 1, 1, DXGI_FORMAT_UNKNOWN, {1, 0},
            D3D12_TEXTURE_LAYOUT_ROW_MAJOR, D3D12_RESOURCE_FLAG_NONE};
        ID3D12Resource* buffer = nullptr;
        FM_CHECK_HR(device->CreateCommittedResource(&heap, D3D12_HEAP_FLAG_NONE, &desc, state, nullptr, IID_PPV_ARGS(&buffer)));
        return buffer;
    }

    int fontPixels(uint32_t backbufferHeight) {
        return std::clamp(static_cast<int>(backbufferHeight / 75), 13, 28);
    }

    static void createFont(Resources& out, uint32_t backbufferHeight) {
        const Font font = rasterizeFont(fontPixels(backbufferHeight));
        out.cellWidth = font.cellWidth;
        out.cellHeight = font.cellHeight;
        const uint64_t size = (font.coverage.size() + 3) & ~size_t(3);
        out.font = createBuffer(out.device, size, D3D12_HEAP_TYPE_UPLOAD, D3D12_RESOURCE_STATE_GENERIC_READ);
        void* memory = nullptr;
        FM_CHECK_HR(out.font->Map(0, nullptr, &memory));
        memcpy(memory, font.coverage.data(), font.coverage.size());
        out.font->Unmap(0, nullptr);
    }

    static void createSlots(Resources& out) {
        for (Slot& slot : out.slots) {
            FM_CHECK_HR(out.device->CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE_DIRECT, IID_PPV_ARGS(&slot.allocator)));
            slot.quads = createBuffer(out.device, kMaxQuads * sizeof(Quad), D3D12_HEAP_TYPE_UPLOAD, D3D12_RESOURCE_STATE_GENERIC_READ);
            const D3D12_RANGE none{0, 0};
            FM_CHECK_HR(slot.quads->Map(0, &none, &slot.quadMemory));
        }
        FM_CHECK_HR(out.device->CreateCommandList(0, D3D12_COMMAND_LIST_TYPE_DIRECT, out.slots[0].allocator, nullptr, IID_PPV_ARGS(&out.list)));
        FM_CHECK_HR(out.list->Close());
    }

    static void createTimestamps(Resources& out) {
        const D3D12_QUERY_HEAP_DESC heap{D3D12_QUERY_HEAP_TYPE_TIMESTAMP, kSlots * kQueriesPerSlot, 0};
        FM_CHECK_HR(out.device->CreateQueryHeap(&heap, IID_PPV_ARGS(&out.queries)));
        out.readback = createBuffer(out.device, kSlots * kQueriesPerSlot * sizeof(uint64_t), D3D12_HEAP_TYPE_READBACK, D3D12_RESOURCE_STATE_COPY_DEST);
        void* memory = nullptr;
        FM_CHECK_HR(out.readback->Map(0, nullptr, &memory));
        out.timestamps = static_cast<const uint64_t*>(memory);
    }

    void createResources(Resources& out, const BuildRequest& request) {
        out.device = request.device;
        out.timestampFrequency = request.timestampFrequency;
        createPipeline(out, request.format);
        const D3D12_DESCRIPTOR_HEAP_DESC rtv{D3D12_DESCRIPTOR_HEAP_TYPE_RTV, kSlots, D3D12_DESCRIPTOR_HEAP_FLAG_NONE, 0};
        FM_CHECK_HR(out.device->CreateDescriptorHeap(&rtv, IID_PPV_ARGS(&out.rtvHeap)));
        out.rtvStep = out.device->GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE_RTV);
        createFont(out, request.height);
        createSlots(out);
        createTimestamps(out);
        FM_CHECK_HR(out.device->CreateFence(0, D3D12_FENCE_FLAG_NONE, IID_PPV_ARGS(&out.fence)));
    }

    // Waits (at most a second) for the GPU to finish the overlay's own lists. False when it has not.
    static bool waitIdle(const Resources& resources) {
        if (!resources.fence)
            return true;
        for (int i = 0; i < 1000 && resources.fence->GetCompletedValue() < resources.fenceValue; ++i)
            Sleep(1);
        return resources.fence->GetCompletedValue() >= resources.fenceValue;
    }

    void dropReferences(Resources& r) {
        if (!r.list || FAILED(r.device->GetDeviceRemovedReason()))
            return;
        FM_CHECK(waitIdle(r));
        for (Slot& slot : r.slots)
            FM_CHECK_HR(slot.allocator->Reset());
        FM_CHECK_HR(r.list->Reset(r.slots[0].allocator, nullptr));
        FM_CHECK_HR(r.list->Close());
    }

    void destroyResources(Resources& r) {
        waitIdle(r);
        for (Slot& slot : r.slots) {
            release(slot.allocator);
            release(slot.quads);
            slot = Slot{};
        }
        release(r.list);
        release(r.font);
        release(r.queries);
        release(r.readback);
        release(r.fence);
        release(r.rtvHeap);
        release(r.pipeline);
        release(r.root);
        release(r.device);
        r = Resources{};
    }
}
