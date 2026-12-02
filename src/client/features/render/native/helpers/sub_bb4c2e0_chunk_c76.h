// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c76 (77/101)
#pragma once

// CHUNK 0xbb5db13..0xbb5db19
// Unit U-EX7.bb4c2e0.c76 -- sub_bb4c2e0 part 77/101 range 0xbb5db13..0xbb5db19
// Layout constants and chunk state for this chunk; the step function is defined in sub_bb4c2e0_chunk_c76.cpp.
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv): regs rcx, rdx, r8, r9, xmm0, xmm1; stack slots: none.
// All six are the call arguments of sub_75b60 at 0xbb5db13 (STL boundary, called via native::Boundary<...>("sub_75b60")).

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native {

// Layout constant for sub_bb4c2e0 chunk c76 (0xbb5db13..0xbb5db19)
static constexpr std::uintptr_t kCalleeSub75b60Rva = 0x75B60;   // sub_75b60 (STL boundary, called via 0xbb5db13  call 0x75B60)

// Chunk state for sub_bb4c2e0 chunk c76 (0xbb5db13..0xbb5db19)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to sub_75b60); no stack slots.
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
struct ChunkState_bb4c2e0_c76 {
    void*       rcx;    // +0x00: argument 1 to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};

static_assert(offsetof(ChunkState_bb4c2e0_c76, rcx)  == 0x00, "bb4c2e0 c76 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, rdx)  == 0x08, "bb4c2e0 c76 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, r8)   == 0x10, "bb4c2e0 c76 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, r9)   == 0x18, "bb4c2e0 c76 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, xmm0) == 0x20, "bb4c2e0 c76 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, xmm1) == 0x30, "bb4c2e0 c76 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c76) == 0x40, "bb4c2e0 c76 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c76.cpp)
// Executes [0xbb5db13, 0xbb5db19) with the live state passed in.
static inline void sub_bb4c2e0_chunk_c76_step(ChunkState_bb4c2e0_c76& state);

} // namespace native
