#pragma once
#include <cstdint>
#include <cstddef>

namespace native {
struct Chunk3State {
    uint8_t* frame;
    uint64_t r12;
    uint64_t rsi;
    uint64_t r13;

    static constexpr int32_t kOffset_RSI_264 = 0x264;
    static constexpr int32_t kOffset_RSI_494 = 0x494;
    static constexpr int32_t kOffset_R13_8C  = 0x8C;
    static constexpr int32_t kOffset_R13_23C = 0x23C;
    static constexpr int32_t kOffset_R13_2D4 = 0x2D4;
    static constexpr uint32_t kSentinel = 0x7FFFFFFEu;

    static constexpr uintptr_t kDataF130810 = 0x129C13C0;
    static constexpr uintptr_t kSub4E05030  = 0x4E05030;
};

uint64_t sub_661f200_chunk3(Chunk3State& state, uint64_t entry_rva);
} // namespace native
