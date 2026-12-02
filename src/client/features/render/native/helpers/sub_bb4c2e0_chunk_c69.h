#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dae9..0xbb5daef
// Unit U-EX7.bb4c2e0.c69 -- sub_bb4c2e0 part 70/101 range 0xbb5dae9..0xbb5daef

#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declaration for boundary callee (STL, docs/data/native_boundary.tsv: 0x75b60 stl)
void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

// Chunk state for sub_bb4c2e0 chunk c69 (0xbb5dae9..0xbb5daef)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60); no stack slots.
struct ChunkState_bb4c2e0_c69 {
    void*       rcx;    // +0x00: argument 1 to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};

static_assert(offsetof(ChunkState_bb4c2e0_c69, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c69) == 0x40, "chunk state layout");

// Step function declaration (defined in sub_bb4c2e0_chunk_c69.cpp)
static inline void sub_bb4c2e0_chunk_c69_step(ChunkState_bb4c2e0_c69& state);

} // namespace native
