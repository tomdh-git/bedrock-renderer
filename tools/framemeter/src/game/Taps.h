#pragma once

#include "Pch.h"
#include "game/Flip.h"

// What the two render-thread detours do. Hooks.cpp (the standalone DLL) and embed/ (a host DLL) install them.
namespace Taps {
    // The functions to detour, found in the game exe. A pattern that does not match exactly once is fatal.
    uint8_t* submitTarget(); // RendererContextD3D12::submit
    uint8_t* flipTarget();   // RendererContextD3D12::flip

    // After the game's submit has returned: copies the frame's stats.
    void afterSubmit(const uint8_t* renderer, const uint8_t* frame);

    // The swapchain this flip will present, null while the renderer is not up.
    IDXGISwapChain* liveSwapChain(const uint8_t* renderer);
    // Around the game's flip: draws the panel, then times Present and emits the frame's sample.
    Flip beforeFlip(const uint8_t* renderer);
    void afterFlip(const Flip& flip);
}
