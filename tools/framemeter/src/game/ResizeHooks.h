#pragma once

#include "Pch.h"

// The client's swapchain resize handling (hooks/render/D3DHook.cpp). The game aborts when DXGI refuses a resize
// ("Unable Initialize. FAILED 0x887a0001"), so ResizeBuffers and ResizeBuffers1 are taken over in the game
// swapchain's vtable: the meter's own use of the buffers ends first, a refusal is retried, and if DXGI still
// refuses, the current buffers stay and the game is told the resize worked.
namespace ResizeHooks {
    // Render thread, before a Present: hooks this swapchain's vtable if it is not the hooked one. One compare otherwise.
    void watch(IDXGISwapChain* swapChain);
    // After the present hook is gone. False when another module has hooked over a slot since: the detour then stays
    // in place and the DLL must stay loaded.
    bool remove();
}
