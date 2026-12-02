// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c73 (74/101)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native {

// Forward declaration for boundary callee
void sub_75720(void* rcx, std::size_t rdx); // 0x75720 - STL boundary

// Chunk state for range 0xbb5db01..0xbb5db07
// Live at entry: regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: (none)
// rcx and rdx are consumed as the two arguments of sub_75720;
// r8, r9, xmm0, xmm1 are live across the call but are not read or written by this chunk.
struct ChunkState_bb4c2e0_c73 {
    void*       rcx;   // +0x00: argument 1 to sub_75720
    std::size_t rdx;   // +0x08: argument 2 to sub_75720
    void*       r8;    // +0x10: live across call
    void*       r9;    // +0x18: live across call
    __m128      xmm0;  // +0x20: live across call
    __m128      xmm1;  // +0x30: live across call
};

static_assert(offsetof(ChunkState_bb4c2e0_c73, rcx)  == 0x00, "bb4c2e0 c73 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, rdx)  == 0x08, "bb4c2e0 c73 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, r8)   == 0x10, "bb4c2e0 c73 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, r9)   == 0x18, "bb4c2e0 c73 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, xmm0) == 0x20, "bb4c2e0 c73 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, xmm1) == 0x30, "bb4c2e0 c73 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c73) == 0x40, "bb4c2e0 c73 sizeof");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c73_step(ChunkState_bb4c2e0_c73& state);

} // namespace native
