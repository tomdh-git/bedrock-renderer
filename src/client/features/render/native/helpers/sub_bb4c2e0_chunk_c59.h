// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c59 (60/101)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native {

// Forward declaration for boundary callee
void sub_75720(void* rcx, std::size_t rdx); // 0x75720 - STL boundary (vector destructor/cleanup)

// Chunk state for range 0xbb5daad..0xbb5dab3
// Live at entry: regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: (none)
struct ChunkState_bb4c2e0_c59 {
    void*       rcx;   // +0x00: argument 1 / this pointer
    std::size_t rdx;   // +0x08: argument 2 / size
    void*       r8;    // +0x10: argument 3
    void*       r9;    // +0x18: argument 4
    // xmm0, xmm1 are 16-byte each; use __m128i for SSE register layout
    __m128i     xmm0;  // +0x20
    __m128i     xmm1;  // +0x30
};

static_assert(offsetof(ChunkState_bb4c2e0_c59, rcx)  == 0x00, "rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c59, rdx)  == 0x08, "rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c59, r8)   == 0x10, "r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c59, r9)   == 0x18, "r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c59, xmm0) == 0x20, "xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c59, xmm1) == 0x30, "xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c59) == 0x40, "chunk state size");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c59_step(ChunkState_bb4c2e0_c59& state);

} // namespace native