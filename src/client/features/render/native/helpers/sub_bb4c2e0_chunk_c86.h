#pragma once
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db4f..0xbb5db55  (unit U-EX7.bb4c2e0.c86, sub_bb4c2e0 part 87/101)

// Layout constants and chunk state for sub_bb4c2e0 chunk c86 (0xbb5db4f..0xbb5db55).
// Live-in at 0xbb5db4f (docs/data/native_chunks/bb4c2e0.tsv): regs rcx, rdx, r8, r9, xmm0, xmm1;
// stack slots: none. All six are the call arguments of boundary_sub_75b60 (sub_75b60, STL boundary).

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_bb4c2e0 (owned by the entry unit); declared here only
// so the LIFT_FN registry entry can take its address (Lift.h).
void sub_bb4c2e0();

} // namespace native

namespace native::helpers {

// Boundary callee forward declaration (STL, docs/data/native_boundary.tsv 0x75b60 = stl):
// sub_75b60 is called with the six live register arguments (rcx, rdx, r8, r9, xmm0, xmm1).
void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1);

// Chunk state for sub_bb4c2e0 chunk c86 (0xbb5db4f..0xbb5db55)
// Live at entry: rcx, rdx, r8, r9, xmm0, xmm1 (call arguments to boundary_sub_75b60)
// Passed by reference to the step function; the chunk reads the state, writes nothing to it.
struct ChunkState_bb4c2e0_c86 {
    void*       rcx;    // +0x00: argument 1 (rcx) to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to boundary_sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to boundary_sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to boundary_sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to boundary_sub_75b60), live across call
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to boundary_sub_75b60), live across call
};

static_assert(offsetof(ChunkState_bb4c2e0_c86, rcx)  == 0x00, "bb4c2e0 c86 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, rdx)  == 0x08, "bb4c2e0 c86 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, r8)   == 0x10, "bb4c2e0 c86 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, r9)   == 0x18, "bb4c2e0 c86 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, xmm0) == 0x20, "bb4c2e0 c86 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, xmm1) == 0x30, "bb4c2e0 c86 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c86) == 0x40, "bb4c2e0 c86 sizeof");

// Step function signature: executes [0xbb5db4f, 0xbb5db55) with the live state passed in.
static inline void sub_bb4c2e0_chunk_c86_step(ChunkState_bb4c2e0_c86& state);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_bb4c2e0, "sub_bb4c2e0", 0xbb4c2e0, native::sub_bb4c2e0, nullptr);

} // namespace native::helpers
