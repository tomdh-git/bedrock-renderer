#pragma once

namespace Hooks {
    // Detours RendererContextD3D12::submit (reads the frame's stats) and flip (draws, times Present, emits the sample).
    void install();
    // Removes every hook and returns once the game's threads are out of them. False when a hook could not be taken
    // back (see ResizeHooks): the DLL must then stay loaded.
    bool remove();
}
