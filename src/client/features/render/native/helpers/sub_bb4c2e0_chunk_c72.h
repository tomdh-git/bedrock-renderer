#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dafb..0xbb5db01
// Unit U-EX7.bb4c2e0.c72 -- sub_bb4c2e0 part 73/101 range 0xbb5dafb..0xbb5db01

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native {

// Forward declaration for boundary callee (STL, docs/data/native_boundary.tsv: 0x75b60 stl)
// Signature matches the callee's x64 MSVC ABI args: rcx, rdx, r8, r9, xmm0, xmm1.
void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

// Layout constants for sub_bb4c2e0 chunk c72 (0xbb5dafb..0xbb5db01)
static constexpr std::uintptr_t kCalleeSub75b60Rva = 0x75B60;   // boundary_sub_75b60 (STL boundary, called via 0xbb5dafb  call 0x75B60)

// Chunk state for sub_bb4c2e0 chunk c72 (0xbb5dafb..0xbb5db01)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60); no stack slots.
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
struct ChunkState_bb4c2e0_c72 {
    void*       rcx;    // +0x00: argument 1 to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};

static_assert(offsetof(ChunkState_bb4c2e0_c72, rcx)  == 0x00, "bb4c2e0 c72 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, rdx)  == 0x08, "bb4c2e0 c72 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, r8)   == 0x10, "bb4c2e0 c72 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, r9)   == 0x18, "bb4c2e0 c72 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, xmm0) == 0x20, "bb4c2e0 c72 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, xmm1) == 0x30, "bb4c2e0 c72 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c72) == 0x40, "bb4c2e0 c72 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c72.cpp)
static inline void sub_bb4c2e0_chunk_c72_step(ChunkState_bb4c2e0_c72& state);

} // namespace native
