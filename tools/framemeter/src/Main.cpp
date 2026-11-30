#include "data/Session.h"
#include "game/Hooks.h"
#include "System.h"

// The standalone DLL: its own thread, hooks and eject. A host DLL uses embed/ instead.
static DWORD WINAPI run(void* module) {
    System::log("frame meter loading");
    bool unload = false;
    {
        Meter::Session session;
        Hooks::install();
        while (session.tick())
            Sleep(Meter::Session::kTickMs);
        unload = Hooks::remove();
        session.finish();
    }
    if (!unload) {
        System::log("frame meter stopped, but another module hooked over its resize hooks: the DLL stays loaded until the game restarts");
        return 0;
    }
    System::log("frame meter ejected");
    FreeLibraryAndExitThread(static_cast<HMODULE>(module), 0);
}

BOOL APIENTRY DllMain(HMODULE module, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(module);
        if (HANDLE thread = CreateThread(nullptr, 0, &run, module, 0, nullptr))
            CloseHandle(thread);
    }
    return TRUE;
}
