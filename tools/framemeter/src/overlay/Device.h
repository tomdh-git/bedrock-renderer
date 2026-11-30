#pragma once

#include "overlay/Font.h"

namespace Overlay {
    constexpr uint32_t kSlots = 4;
    constexpr uint32_t kMaxQuads = 8192;
    constexpr uint32_t kQueriesPerSlot = 2;

    template <class T>
    void release(T*& object) {
        if (object) {
            object->Release();
            object = nullptr;
        }
    }

    // One frame in flight.
    struct Slot {
        ID3D12CommandAllocator* allocator = nullptr;
        ID3D12Resource* quads = nullptr;
        void* quadMemory = nullptr;
        uint64_t fence = 0; // 0 = never submitted
    };

    // Every D3D12 object of the overlay, for one device and one back buffer format.
    struct Resources {
        ID3D12Device* device = nullptr;
        ID3D12RootSignature* root = nullptr;
        ID3D12PipelineState* pipeline = nullptr;
        ID3D12DescriptorHeap* rtvHeap = nullptr;
        ID3D12GraphicsCommandList* list = nullptr;
        ID3D12Resource* font = nullptr;
        ID3D12QueryHeap* queries = nullptr;
        ID3D12Resource* readback = nullptr;
        const uint64_t* timestamps = nullptr;
        ID3D12Fence* fence = nullptr;
        uint64_t fenceValue = 0;
        uint64_t timestampFrequency = 0;
        uint32_t rtvStep = 0;
        uint32_t cellWidth = 0;
        uint32_t cellHeight = 0;
        Slot slots[kSlots];
    };

    struct BuildRequest {
        ID3D12Device* device = nullptr; // the reference passes to the Resources
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN;
        uint32_t height = 0;
        uint64_t timestampFrequency = 0;
    };

    // Height in pixels of the panel's font for a back buffer of this height.
    int fontPixels(uint32_t backbufferHeight);
    void createResources(Resources& out, const BuildRequest& request);
    void createPipeline(Resources& out, DXGI_FORMAT format);
    // Waits for the overlay's lists and empties them and their allocators.
    void dropReferences(Resources& resources);
    void destroyResources(Resources& resources);
}
