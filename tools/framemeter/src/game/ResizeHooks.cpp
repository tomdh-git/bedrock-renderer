#include "game/ResizeHooks.h"
#include "overlay/Overlay.h"
#include "System.h"

namespace ResizeHooks {
    using ResizeFn = HRESULT(__stdcall*)(IDXGISwapChain*, UINT, UINT, UINT, DXGI_FORMAT, UINT);
    using Resize1Fn = HRESULT(__stdcall*)(IDXGISwapChain*, UINT, UINT, UINT, DXGI_FORMAT, UINT, const UINT*, IUnknown* const*);

    static constexpr size_t kResizeBuffers = 13;  // IDXGISwapChain vtable index
    static constexpr size_t kResizeBuffers1 = 39; // IDXGISwapChain3 vtable index; the game's D3D12 path
    static constexpr int kRetries = 25;
    static constexpr DWORD kRetryMs = 20;

    static ResizeFn gResize = nullptr;
    static Resize1Fn gResize1 = nullptr;
    static void** gTable = nullptr;
    static std::atomic<int> gInside{0};
    static bool gStuck = false; // a slot we could not give back

    template <class Call>
    static HRESULT askWithRetry(const char* what, IDXGISwapChain* swapChain, UINT flags, Call call) {
        HRESULT result = call();
        if (result != DXGI_ERROR_INVALID_CALL)
            return result;
        System::log("%s refused (INVALID_CALL), retrying", what);
        for (int i = 0; i < kRetries && result == DXGI_ERROR_INVALID_CALL; ++i) {
            Sleep(kRetryMs);
            result = call();
        }
        if (result == DXGI_ERROR_INVALID_CALL) {
            // Size 0 and unknown format keep the buffer count and take the window's size. A hook below ours (an
            // overlay that wraps the back buffers) lets go of them in here, before DXGI looks for references.
            const HRESULT plain = gResize(swapChain, 0, 0, 0, DXGI_FORMAT_UNKNOWN, flags);
            System::log("ResizeBuffers(0, 0, unknown) answered 0x%08lX, asking again", static_cast<unsigned long>(plain));
            result = call();
        }
        return result;
    }

    template <class Call>
    static HRESULT resize(const char* what, IDXGISwapChain* swapChain, UINT width, UINT height, UINT flags, Call call) {
        System::log("%s %ux%u flags 0x%X", what, width, height, flags);
        Overlay::beginResize();
        HRESULT result = askWithRetry(what, swapChain, flags, call);
        if (result == DXGI_ERROR_INVALID_CALL) {
            System::log("%s still refused: keeping the current buffers so the game does not abort", what);
            result = S_OK;
        } else {
            System::log("%s answered 0x%08lX", what, static_cast<unsigned long>(result));
        }
        Overlay::endResize();
        return result;
    }

    static HRESULT __stdcall resizeDetour(IDXGISwapChain* swapChain, UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) {
        gInside.fetch_add(1);
        const HRESULT result = resize("ResizeBuffers", swapChain, width, height, flags,
            [&] { return gResize(swapChain, count, width, height, format, flags); });
        gInside.fetch_sub(1);
        return result;
    }

    static HRESULT __stdcall resize1Detour(IDXGISwapChain* swapChain, UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags,
        const UINT* nodeMasks, IUnknown* const* queues) {
        gInside.fetch_add(1);
        const HRESULT result = resize("ResizeBuffers1", swapChain, width, height, flags,
            [&] { return gResize1(swapChain, count, width, height, format, flags, nodeMasks, queues); });
        gInside.fetch_sub(1);
        return result;
    }

    static void write(void** entry, void* value) {
        DWORD protection = 0;
        FM_CHECK(VirtualProtect(entry, sizeof(void*), PAGE_EXECUTE_READWRITE, &protection));
        InterlockedExchangePointer(entry, value);
        FM_CHECK(VirtualProtect(entry, sizeof(void*), protection, &protection));
    }

    static void giveBack(size_t index, void* detour, void* original) {
        if (gTable[index] == detour)
            write(gTable + index, original);
        else
            gStuck = true;
    }

    static void unhook() {
        if (!gTable)
            return;
        giveBack(kResizeBuffers, reinterpret_cast<void*>(&resizeDetour), reinterpret_cast<void*>(gResize));
        giveBack(kResizeBuffers1, reinterpret_cast<void*>(&resize1Detour), reinterpret_cast<void*>(gResize1));
        gTable = nullptr;
    }

    void watch(IDXGISwapChain* swapChain) {
        void** const table = *reinterpret_cast<void***>(swapChain);
        if (table == gTable)
            return;
        unhook();
        gResize = reinterpret_cast<ResizeFn>(table[kResizeBuffers]);
        gResize1 = reinterpret_cast<Resize1Fn>(table[kResizeBuffers1]);
        gTable = table;
        write(table + kResizeBuffers, reinterpret_cast<void*>(&resizeDetour));
        write(table + kResizeBuffers1, reinterpret_cast<void*>(&resize1Detour));
        System::log("resize hooks set on swapchain vtable %p", static_cast<void*>(table));
    }

    bool remove() {
        unhook();
        // A resize already inside a detour finishes first.
        do
            Sleep(100);
        while (gInside.load() != 0);
        return !gStuck;
    }
}
