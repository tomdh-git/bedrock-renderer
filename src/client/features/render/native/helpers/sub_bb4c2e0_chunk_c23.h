// LIFT header for sub_bb4c2e0 chunk 0xbb54271..0xbb5427f (part 24/101)
// Unit U-EX7.bb4c2e0.c23 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted/callee used by this chunk (forward declaration) ------------------
// 0x9BC830  sub_9bc830  (native_boundary.tsv: alloc boundary)
// x64 MSVC ABI: rcx = size (arg1); returns void.
void sub_9bc830(std::uintptr_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9BC830;  // RVA of sub_9bc830

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Holds the registers live at chunk entry (0xbb54271). This chunk reads rbx
// (passed as arg1=size to sub_9bc830 via rcx at 0xbb54271/0xbb54274).
struct ChunkState_bb4c2e0_c23 {
    std::uintptr_t rbx;   // +0x00: live at entry, read by mov rcx,rbx; passed as arg1 (size) to sub_9bc830
};

static_assert(offsetof(ChunkState_bb4c2e0_c23, rbx) == 0x00, "bb4c2e0 c23 rbx offset");
static_assert(sizeof(ChunkState_bb4c2e0_c23) == 0x8, "bb4c2e0 c23 sizeof");

// Chunk step function declaration
void sub_bb4c2e0_chunk_c23_step(ChunkState_bb4c2e0_c23& state);

} } // namespace native::helpers
