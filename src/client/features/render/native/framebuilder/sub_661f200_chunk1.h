#pragma once
#include <cstdint>
#include <cstddef>

namespace native {
struct ChunkState661f200c00 {
    void* rbp;
    void* rsi;
    void* r12;
    std::uint8_t guard_byte;
};
static_assert(sizeof(ChunkState661f200c00) >= 1, "layout");
} // namespace native