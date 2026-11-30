#include "game/OptionSync.h"
#include "game/Game.h"
#include "game/Scan.h"
#include "System.h"

namespace OptionSync {
    // MSVC std::string as the game lays it out, in its heap form.
    struct GameString {
        char* data;
        char unused[8];
        size_t size;
        size_t capacity;
    };
    static_assert(sizeof(GameString) == 0x20);

    // Where the game keeps the pointer to its allocator object.
    static void** gAllocator = nullptr;

    template <class R, class... Args>
    static R callVirtual(void* object, size_t index, Args... args) {
        void** const table = *static_cast<void***>(object);
        return reinterpret_cast<R(__fastcall*)(void*, Args...)>(table[index])(object, args...);
    }

    void resolve() {
        const uint8_t* const code = Game::find("allocator user", Game::kAllocatorUserPattern) - Game::kAllocatorUserPatternOffset;
        // mov rcx, [rip+allocator]; mov rax, [rcx]; mov rax, [rax+8]
        for (size_t i = 0; i + 14 <= Game::kAllocatorUserSearch; ++i) {
            const uint8_t* const at = code + i;
            if (memcmp(at, "\x48\x8B\x0D", 3) == 0 && memcmp(at + 7, "\x48\x8B\x01\x48\x8B\x40\x08", 7) == 0) {
                gAllocator = reinterpret_cast<void**>(const_cast<uint8_t*>(at) + 7 + Game::read<int32_t>(at, 3));
                return;
            }
        }
        System::fatal("the game's allocator is not loaded where expected (this build supports 1.26.62.01)");
    }

    // The buffer comes from the game's allocator because the game may free or replace it; it is not freed here. Only
    // lengths the game stores on the heap, below the size where MSVC switches to its aligned form.
    static GameString makeString(const std::string& text) {
        FM_CHECK(text.size() > 15 && text.size() < 0xFFF);
        auto* const data = static_cast<char*>(callVirtual<void*>(*gAllocator, Game::kAllocate, text.size() + 1));
        FM_CHECK(data);
        memcpy(data, text.c_str(), text.size() + 1);
        return {data, {}, text.size(), text.size()};
    }

    static std::string utf8(const std::wstring& text) {
        const int length = WideCharToMultiByte(CP_UTF8, 0, text.c_str(), -1, nullptr, 0, nullptr, nullptr);
        FM_CHECK(length > 1);
        std::string out(static_cast<size_t>(length), '\0');
        FM_CHECK(WideCharToMultiByte(CP_UTF8, 0, text.c_str(), -1, out.data(), length, nullptr, nullptr) == length);
        out.pop_back();
        return out;
    }

    static uint8_t* primaryClientInstance(const uint8_t* minecraftGame) {
        const uint8_t* const map = minecraftGame + Game::MinecraftGame::kClientMap;
        if (Game::read<size_t>(map, 8) == 0)
            return nullptr;
        const auto* const head = Game::read<const uint8_t*>(map, 0);
        const auto* const first = Game::read<const uint8_t*>(head, 0);
        return Game::read<uint8_t*>(first, Game::MinecraftGame::kNodeClient);
    }

    static void load(void* registry) {
        const std::wstring baseline = System::dataDir() + L"\\sharedoptions\\options.txt";
        if (GetFileAttributesW(baseline.c_str()) == INVALID_FILE_ATTRIBUTES) {
            System::log("options: no baseline %s, nothing loaded", utf8(baseline).c_str());
            return;
        }
        const std::wstring applied = baseline + L".applied";
        FM_CHECK(CopyFileW(baseline.c_str(), applied.c_str(), FALSE));
        const std::string path = utf8(applied);
        GameString argument = makeString(path);
        System::log("options: loading %s", path.c_str());
        callVirtual<void>(registry, Game::Options::kLoadFile, &argument);
        System::log("options: loaded");
    }

    void tryOnce(uint8_t* minecraftGame) {
        static bool done = false;
        if (done)
            return;
        uint8_t* const client = primaryClientInstance(minecraftGame);
        if (!client)
            return;
        void* const registry = callVirtual<void*>(client, Game::ClientInstance::kGetOptions);
        if (!registry)
            return;
        done = true;
        load(registry);
    }
}
