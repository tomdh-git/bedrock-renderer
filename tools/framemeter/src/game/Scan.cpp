#include "game/Scan.h"
#include "System.h"

namespace Game {
    static std::vector<int> parsePattern(const char* text) {
        std::vector<int> bytes;
        for (const char* p = text; *p;) {
            if (*p == ' ') {
                ++p;
                continue;
            }
            bytes.push_back(*p == '?' ? -1 : static_cast<int>(strtoul(p, nullptr, 16)));
            while (*p && *p != ' ')
                ++p;
        }
        return bytes;
    }

    static bool matches(const uint8_t* at, const std::vector<int>& bytes) {
        for (size_t i = 0; i < bytes.size(); ++i)
            if (bytes[i] >= 0 && at[i] != bytes[i])
                return false;
        return true;
    }

    // The patterns used here begin with a fixed byte, so memchr skips to the candidates.
    static void scanRange(uint8_t* begin, size_t size, const std::vector<int>& bytes, std::vector<uint8_t*>& found) {
        if (size < bytes.size())
            return;
        uint8_t* const last = begin + size - bytes.size();
        for (uint8_t* p = begin; p <= last; ++p) {
            p = static_cast<uint8_t*>(memchr(p, bytes[0], static_cast<size_t>(last - p) + 1));
            if (!p)
                return;
            if (matches(p, bytes))
                found.push_back(p);
        }
    }

    uint8_t* find(const char* name, const char* pattern) {
        const std::vector<int> bytes = parsePattern(pattern);
        FM_CHECK(!bytes.empty() && bytes[0] >= 0);
        auto* const base = reinterpret_cast<uint8_t*>(GetModuleHandleW(nullptr));
        const auto* const dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
        const auto* const nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(base + dos->e_lfanew);
        const IMAGE_SECTION_HEADER* section = IMAGE_FIRST_SECTION(nt);
        std::vector<uint8_t*> found;
        for (WORD i = 0; i < nt->FileHeader.NumberOfSections; ++i, ++section)
            if (section->Characteristics & IMAGE_SCN_MEM_EXECUTE)
                scanRange(base + section->VirtualAddress, section->Misc.VirtualSize, bytes, found);
        if (found.size() != 1)
            System::fatal("%s: %zu matches in the game exe (needs exactly 1; this build supports 1.26.62.01)", name, found.size());
        System::log("%s at rva 0x%llX", name, static_cast<unsigned long long>(found[0] - base));
        return found[0];
    }

    uint8_t* callTarget(uint8_t* call) {
        FM_CHECK(call[0] == 0xE8);
        int32_t relative;
        memcpy(&relative, call + 1, sizeof(relative));
        return call + 5 + relative;
    }
}
