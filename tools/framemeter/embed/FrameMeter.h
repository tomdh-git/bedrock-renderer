#pragma once

#include <cstdint>
#include "../src/data/Line.h"
#include "../src/game/Flip.h"

struct ID3D12CommandQueue;
struct ID3D12CommandList;

// The frame meter inside a host DLL instead of its own. The host installs detours on the two targets and forwards
// them here, forwards its swapchain resizes, and loads game options itself.
namespace FrameMeter {
    // Recording and the panel, both always on, served by a thread of the meter's.
    void start();
    // Joins that thread. Call it before checking that no thread is left inside the DLL.
    void stopThread();
    // After the host's detours are gone and no thread is inside them: frees the panel and closes the file.
    void release();

    uint8_t* submitTarget(); // RendererContextD3D12::submit(renderer, frame, clearQuad, textBlitter)
    uint8_t* flipTarget();   // RendererContextD3D12::flip(renderer)
    void afterSubmit(const uint8_t* renderer, const uint8_t* frame);
    Taps::Flip beforeFlip(const uint8_t* renderer);
    void afterFlip(const Taps::Flip& flip);

    // The host's own lines, shown at the top of the panel; each call replaces the last. Any thread.
    void setHostLines(const Meter::TextLine* lines, uint32_t count);

    // Where the meter's log messages go besides framemeter.log. Set before start().
    using Log = void (*)(const char* message);
    void setLog(Log log);

    // How the panel's command list is submitted, for a host that watches the queue and must not count it as part of
    // the game's frame. Set before the detours go live.
    using Execute = void (*)(ID3D12CommandQueue* queue, unsigned count, ID3D12CommandList* const* lists);
    void setExecute(Execute execute);

    // Around ResizeBuffers / ResizeBuffers1 of the game's swapchain.
    void beginResize();
    void endResize();
}
