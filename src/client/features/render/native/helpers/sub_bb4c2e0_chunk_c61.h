#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dab9..0xbb5dabf
// Unit U-EX7.bb4c2e0.c61 -- sub_bb4c2e0 part 62/101 range 0xbb5dab9..0xbb5dabf

#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declaration for boundary callee (STL)
void boundary_sub_75720(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

struct ChunkState_bb4c2e0_c61 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c61, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c61, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c61, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c61, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c61, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c61, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c61) == 0x40, "chunk state layout");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c61_step(ChunkState_bb4c2e0_c61& state);

} // namespace native
