#pragma once

#include "Pch.h"

// Minecraft Bedrock 1.26.62.01, from static reading of the exe. README.md says where each number comes from.
namespace Game {
    // RendererContextD3D12::submit(Frame*, ClearQuad&, TextVideoMemBlitter&), rva 0xE82E230.
    // Both patterns start past the bytes a hook overwrites, so another DLL's detour does not hide the function.
    constexpr const char* kSubmitPattern = "41 55 41 54 56 57 53 B8 78 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8D AC 24 80 00 00 00";
    constexpr size_t kSubmitPatternOffset = 5;

    // RendererContextD3D12::flip (calls IDXGISwapChain::Present), rva 0xE811FB0.
    constexpr const char* kPresentPattern = "41 54 56 57 55 53 48 83 EC 38 48 83 B9 D8 02 00 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 83 B9 88 9F 01 00 05";
    constexpr size_t kPresentPatternOffset = 6;

    // Option loading (OptionSync.cpp), the same lookups and offsets the client uses.
    // MinecraftGame::_update, rva 0x879480, found through a call to it, so a hook on the function does not hide it.
    constexpr const char* kUpdateCallPattern = "E8 ?? ?? ?? ?? 90 48 8B 8F ?? ?? ?? ?? BA ?? ?? ?? ?? E8 ?? ?? ?? ?? 90 48 8B 9F";
    // User::getGamertag, rva 0xFB2F30. It copies a string, so its code names the game's allocator.
    constexpr const char* kAllocatorUserPattern = "57 53 48 83 EC 20 48 89 D6 48 89 CF 0F 57 C0 0F 11 42 10 0F 11 02 48 8B 99 30 05 00 00 48 83 B9 38 05 00 00 10";
    constexpr size_t kAllocatorUserPatternOffset = 5;
    constexpr size_t kAllocatorUserSearch = 0x200;
    constexpr size_t kAllocate = 1; // allocator vtable index: void* allocate(size_t)

    namespace MinecraftGame {
        constexpr size_t kClientMap = 0x9D0;  // std::map of client instances: head node, then size
        constexpr size_t kNodeClient = 0x38;  // ClientInstance* in the first node
    }

    namespace ClientInstance {
        constexpr size_t kGetOptions = 172;   // vtable index
    }

    namespace Options {
        constexpr size_t kLoadFile = 18;      // vtable index: void loadFile(std::string const&)
    }

    namespace Renderer {
        constexpr size_t kSwapChain = 0x2D8;       // IDXGISwapChain*
        constexpr size_t kState = 0x19F88;         // int; submit and flip leave early below kStateReady
        constexpr size_t kCommandQueue = 0xCC9268; // ID3D12CommandQueue* (first member of the queue wrapper)
        constexpr int kStateReady = 5;
    }

    namespace Frame {
        constexpr size_t kBackbufferWidth = 0xDC5808;  // u32
        constexpr size_t kBackbufferHeight = 0xDC580C; // u32
        constexpr size_t kStats = 0xE60DE8;            // FrameStats
        constexpr size_t kRenderWait = 0xE746C8;       // i64 ticks the render thread waited for the game to hand this frame over
        constexpr size_t kGameWait = 0xE746D0;         // i64 ticks the game waited for the render thread before handing it over
        constexpr size_t kNumber = 0xE746D8;           // u32, the number the frame's GPU query is tagged with
    }

    // bgfx::Stats of this build (stock field order plus three Mojang qwords at +0x38). submit() fills it.
    struct FrameStats {
        int64_t cpuTimeFrame;
        int64_t cpuTimeBegin; // submit() entry, QueryPerformanceCounter ticks
        int64_t cpuTimeEnd;
        int64_t cpuTimerFreq;
        int64_t gpuTimeBegin; // newest resolved whole-frame query: gpuFrameNum, not this frame
        int64_t gpuTimeEnd;
        int64_t gpuTimerFreq;
        int64_t mojangLatency[3];
        int64_t waitRender;
        int64_t waitSubmit;
        uint32_t numDraw;
        uint32_t numCompute;
        uint32_t numBlit;
        uint32_t maxGpuLatency;
        uint32_t gpuFrameNum;
        uint16_t numHandles[11];
        int64_t textureMemoryUsed;
        int64_t rtMemoryUsed;
        int32_t transientVbUsed;
        int32_t transientIbUsed;
        uint32_t numPrims[5]; // triangle list, triangle strip, line list, line strip, point list
        int64_t gpuMemoryMax; // DXGI local budget and usage, bytes
        int64_t gpuMemoryUsed;
    };
    static_assert(offsetof(FrameStats, cpuTimeBegin) == 0x08);
    static_assert(offsetof(FrameStats, gpuTimeBegin) == 0x20);
    static_assert(offsetof(FrameStats, waitRender) == 0x50);
    static_assert(offsetof(FrameStats, numDraw) == 0x60);
    static_assert(offsetof(FrameStats, gpuFrameNum) == 0x70);
    static_assert(offsetof(FrameStats, textureMemoryUsed) == 0x90);
    static_assert(offsetof(FrameStats, numPrims) == 0xA8);
    static_assert(offsetof(FrameStats, gpuMemoryMax) == 0xC0);
    static_assert(sizeof(FrameStats) == 0xD0);

    template <class T>
    T read(const uint8_t* base, size_t offset) {
        return *reinterpret_cast<const T*>(base + offset);
    }
}
