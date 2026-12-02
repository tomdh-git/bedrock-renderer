#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dadd..0xbb5dae3
// Unit U-EX7.bb4c2e0.c67 -- sub_bb4c2e0 part 67/101 range 0xbb5dadd..0xbb5dae3

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Boundary callees used by this chunk (forward declarations) ---------------
// 0x75720  sub_75720  (native_boundary.tsv: stl)
// x64 MSVC ABI: six register args (rcx, rdx, r8, r9, xmm0, xmm1); returns void.
namespace boundary {
void sub_75720(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);
}

// --- Layout constants ---------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub75720Rva = 0x75720;  // RVA of sub_75720 (stl boundary)

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Live at entry (0xbb5dadd): regs rcx, rdx, r8, r9, xmm0, xmm1; stack slots: none.
// This chunk reads all six live registers as the six arguments to sub_75720.
struct ChunkState_bb4c2e0_c67 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};

static_assert(offsetof(ChunkState_bb4c2e0_c67, rcx)  == 0x00, "bb4c2e0 c67 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c67, rdx)  == 0x08, "bb4c2e0 c67 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c67, r8)   == 0x10, "bb4c2e0 c67 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c67, r9)   == 0x18, "bb4c2e0 c67 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c67, xmm0) == 0x20, "bb4c2e0 c67 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c67, xmm1) == 0x30, "bb4c2e0 c67 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c67) == 0x40, "bb4c2e0 c67 sizeof");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c67_step(ChunkState_bb4c2e0_c67& state);

}} // namespace native::helpers
