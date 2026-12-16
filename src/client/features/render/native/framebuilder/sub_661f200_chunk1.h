#pragma once
#include <cstdint>

namespace native {
struct ChunkState661f200c00 {
    uint8_t frame[0x400];
    uint64_t rbp;
    uint64_t rsi;
    uint64_t r12;
    uint8_t guard_byte;
};
static_assert(sizeof(ChunkState661f200c00) >= 0x308, "layout assertion for U-EX4.661f200");
} // namespace native
