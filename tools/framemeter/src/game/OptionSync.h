#pragma once

#include "Pch.h"

// The client's OptionSync: replays %APPDATA%\BlueySenseV2\sharedoptions\options.txt into the game once, so a measurement
// runs with the same settings as the client. The game saves its own state back to the file it loaded, so a scratch copy
// (options.txt.applied) is loaded and the baseline stays as the user left it.
namespace OptionSync {
    // Looks up what a load needs in the game exe. Call before the update hook exists.
    void resolve();

    // Call after MinecraftGame::_update, on the game thread. Loads on the first update that has a ClientInstance with a
    // registry, and does nothing from then on.
    void tryOnce(uint8_t* minecraftGame);
}
