#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dac5..0xbb5dacb
// Unit U-EX7.bb4c2e0.c63 -- sub_bb4c2e0 part 64/101 range 0xbb5dac5..0xbb5dacb

#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declaration for boundary callee (STL)
void boundary_sub_75720(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

// Chunk state for sub_bb4c2e0 chunk c63 (0xbb5dac5..0xbb5dacb)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75720)
// rcx, rdx, r8, r9 are passed as the four register arguments; xmm0, xmm1 are
// live across the call (preserved by the x64 ABI) and are not stored in state.
struct ChunkState_bb4c2e0_c63 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c63, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c63, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c63, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c63, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c63, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c63, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c63) == 0x40, "chunk state layout");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c63_step(ChunkState_bb4c2e0_c63& state);

} // namespace native
