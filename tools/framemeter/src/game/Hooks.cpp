#include "game/Hooks.h"
#include "game/Game.h"
#include "game/OptionSync.h"
#include "game/ResizeHooks.h"
#include "game/Scan.h"
#include "game/Taps.h"
#include "System.h"
#include "MinHook.h"

namespace Hooks {
    using SubmitFn = uintptr_t(__fastcall*)(uint8_t* renderer, uint8_t* frame, void* clearQuad, void* textBlitter);
    using FlipFn = uintptr_t(__fastcall*)(uint8_t* renderer);
    using UpdateFn = uintptr_t(__fastcall*)(uint8_t* minecraftGame);

    static SubmitFn gSubmit = nullptr;
    static FlipFn gFlip = nullptr;
    static UpdateFn gUpdate = nullptr;
    static std::atomic<int> gInside{0};

    static uintptr_t __fastcall submitDetour(uint8_t* renderer, uint8_t* frame, void* clearQuad, void* textBlitter) {
        gInside.fetch_add(1);
        const uintptr_t result = gSubmit(renderer, frame, clearQuad, textBlitter);
        Taps::afterSubmit(renderer, frame);
        gInside.fetch_sub(1);
        return result;
    }

    static uintptr_t __fastcall flipDetour(uint8_t* renderer) {
        gInside.fetch_add(1);
        if (IDXGISwapChain* const swapChain = Taps::liveSwapChain(renderer))
            ResizeHooks::watch(swapChain);
        const Taps::Flip flip = Taps::beforeFlip(renderer);
        const uintptr_t result = gFlip(renderer);
        Taps::afterFlip(flip);
        gInside.fetch_sub(1);
        return result;
    }

    // Game thread. The options load belongs here: on the render thread it froze the client's menu panorama.
    static uintptr_t __fastcall updateDetour(uint8_t* minecraftGame) {
        gInside.fetch_add(1);
        const uintptr_t result = gUpdate(minecraftGame);
        OptionSync::tryOnce(minecraftGame);
        gInside.fetch_sub(1);
        return result;
    }

    template <class T>
    static void create(uint8_t* target, T detour, T& original) {
        FM_CHECK(MH_CreateHook(target, reinterpret_cast<void*>(detour), reinterpret_cast<void**>(&original)) == MH_OK);
    }

    void install() {
        uint8_t* const submit = Taps::submitTarget();
        uint8_t* const flip = Taps::flipTarget();
        uint8_t* const update = Game::callTarget(Game::find("update call", Game::kUpdateCallPattern));
        OptionSync::resolve();
        FM_CHECK(MH_Initialize() == MH_OK);
        create<SubmitFn>(submit, &submitDetour, gSubmit);
        create<FlipFn>(flip, &flipDetour, gFlip);
        create<UpdateFn>(update, &updateDetour, gUpdate);
        FM_CHECK(MH_EnableHook(MH_ALL_HOOKS) == MH_OK);
        System::log("hooks live");
    }

    bool remove() {
        FM_CHECK(MH_DisableHook(MH_ALL_HOOKS) == MH_OK);
        // A call already past the patch finishes through the trampoline; give it time to return before freeing anything.
        do
            Sleep(100);
        while (gInside.load() != 0);
        // Only now: the present detour is what sets the resize hooks.
        const bool unloadable = ResizeHooks::remove();
        FM_CHECK(MH_Uninitialize() == MH_OK);
        System::log("hooks removed");
        return unloadable;
    }
}
