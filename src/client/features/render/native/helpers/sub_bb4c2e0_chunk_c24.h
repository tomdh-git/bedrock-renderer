// LIFT header for sub_bb4c2e0 chunk 0xbb5427f..0xbb54290 (part 25/101)
// Unit U-EX7.bb4c2e0.c24 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Boundary callee used by this chunk (forward declaration) ----------------
// 0x9BC830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = arg1; the chunk only sets rcx (mov rcx,rbx).
void sub_9bc830(std::size_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9BC830;  // RVA of sub_9bc830

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c24, chunk 25/101)'.
// Entry 0xbb5427f is reached by je at 0xbb53614 (r13==r14 path of the tail block)
// and by fall-through from chunk c23 (0xbb54271..0xbb5427f).
// Reads rbx (moved to rcx = arg1 of sub_9bc830).
// Writes r14 (xor r14d,r14d), which the join target 0xbb5361a stores to [rbp+0xC30].
struct ChunkState_bb4c2e0_c24 {
    std::uintptr_t rbx;   // +0x00: live at entry, read by mov rcx,rbx; arg1 of sub_9bc830
    std::uintptr_t r14;   // +0x08: written to 0 by xor r14d,r14d; live out to 0xbb5361a
};

static_assert(offsetof(ChunkState_bb4c2e0_c24, rbx) == 0x00, "bb4c2e0 c24 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c24, r14) == 0x08, "bb4c2e0 c24 r14 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c24) == 0x10, "bb4c2e0 c24 sizeof");

// Chunk step function declaration
void sub_bb4c2e0_chunk_c24_step(ChunkState_bb4c2e0_c24& state);

} } // namespace native::helpers
