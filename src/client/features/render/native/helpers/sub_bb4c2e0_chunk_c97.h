#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db91..0xbb5db97

#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declaration for boundary callee (STL)
void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

struct ChunkState_bb4c2e0_c97 {
    void*       rcx;    // +0x00
    void*       rdx;    // +0x08
    void*       r8;     // +0x10
    void*       r9;     // +0x18
    __m128      xmm0;   // +0x20
    __m128      xmm1;   // +0x30
};

static_assert(offsetof(ChunkState_bb4c2e0_c97, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c97, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c97, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c97, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c97, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c97, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c97) == 0x40, "chunk state layout");

static inline void sub_bb4c2e0_chunk_c97_step(ChunkState_bb4c2e0_c97& state);

} // namespace native
