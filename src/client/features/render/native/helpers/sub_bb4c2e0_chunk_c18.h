// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c18 (0xbb51230..0xbb5123c)
#pragma once

// CHUNK 0xbb51230..0xbb5123c
// Unit U-EX7.bb4c2e0.c18 -- sub_bb4c2e0 part 19/101 range 0xbb51230..0xbb5123c
// Layout constants and chunk state for this chunk; the step function is defined in
// sub_bb4c2e0_chunk_c18.cpp. Documented in docs/functions/bb4c2e0.md section
// 'Chunk state (unit c18, chunk 19/101)'.
//
// Entry live state (docs/data/native_chunks/bb4c2e0.tsv row 19):
//   rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0-xmm3, xmm6
// plus the [rbp+...] stack slots the chunk reads. rdi is read/written (not in TSV).
//
// This chunk is the loop header: it loads rdi from [rdi], compares with rsi,
// and je to 0xbb529b3 (next chunk c19) if equal, else falls through to 0xbb5123c (c20).

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c18, chunk 19/101)'.
struct ChunkState_bb4c2e0_c18 {
    std::uintptr_t rdi;   // +0x00: live at entry, read by mov rdi,[rdi], written with loaded value
    std::uintptr_t rsi;   // +0x08: live at entry, read by cmp rdi,rsi
    bool           je_taken; // +0x10: output, true if je taken (rdi==rsi), false if fall-through
};

static_assert(offsetof(ChunkState_bb4c2e0_c18, rdi)      == 0x00, "bb4c2e0 c18 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c18, rsi)      == 0x08, "bb4c2e0 c18 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c18, je_taken) == 0x10, "bb4c2e0 c18 je_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c18) == 0x18, "bb4c2e0 c18 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c18.cpp).
static inline void sub_bb4c2e0_chunk_c18_step(ChunkState_bb4c2e0_c18& state);

}} // namespace native::helpers