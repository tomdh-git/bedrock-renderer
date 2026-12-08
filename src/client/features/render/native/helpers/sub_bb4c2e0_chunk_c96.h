#pragma once
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db8b..0xbb5db91  (unit U-EX7.bb4c2e0.c96, sub_bb4c2e0 part 97/101)

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

#include "client/features/render/native/Lift.h"

namespace native {

void sub_bb4c2e0();

} // namespace native

namespace native::helpers {

void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

struct ChunkState_bb4c2e0_c96 {
    void*       rcx;    // +0x00
    void*       rdx;    // +0x08
    void*       r8;     // +0x10
    void*       r9;     // +0x18
    __m128      xmm0;   // +0x20
    __m128      xmm1;   // +0x30
};

static_assert(offsetof(ChunkState_bb4c2e0_c96, rcx)  == 0x00, "bb4c2e0 c96 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, rdx)  == 0x08, "bb4c2e0 c96 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, r8)   == 0x10, "bb4c2e0 c96 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, r9)   == 0x18, "bb4c2e0 c96 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, xmm0) == 0x20, "bb4c2e0 c96 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c96, xmm1) == 0x30, "bb4c2e0 c96 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c96) == 0x40, "bb4c2e0 c96 sizeof");

static inline void sub_bb4c2e0_chunk_c96_step(ChunkState_bb4c2e0_c96& state);

LIFT_FN(sub_bb4c2e0, "sub_bb4c2e0", 0xbb4c2e0, native::sub_bb4c2e0, nullptr);

} // namespace native::helpers
