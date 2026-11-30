#pragma once

#include "Pch.h"

namespace Overlay {
    // Render thread, before the game's Present: draws the panel onto the back buffer. Never waits for the GPU;
    // a frame whose slot is still in flight goes without the panel, and so does one of a minimised window, of a
    // swapchain being resized, or of a removed device.
    void draw(IDXGISwapChain* swapChain, ID3D12CommandQueue* queue);
    // How the panel's list is submitted, for a host that watches the queue and must not see it. Before the first draw;
    // unset, the queue's own ExecuteCommandLists.
    using Execute = void (*)(ID3D12CommandQueue* queue, UINT count, ID3D12CommandList* const* lists);
    void setExecute(Execute execute);
    // Around the swapchain's resize: waits for the panel's lists and empties them, so nothing of the meter's refers to
    // a back buffer, and holds drawing off until endResize. Calls nest.
    void beginResize();
    void endResize();
    // Render thread: the frame just presented, for the graph.
    void pushHistory(float frameMs, float gpuMs);
    // GPU time of the panel's own draw, a few frames old.
    float gpuCostMs();

    // Session thread: builds the D3D12 objects the render thread asked for, so no frame pays for it.
    void service();
    // Session thread, after the hooks are gone.
    void shutdown();
}
