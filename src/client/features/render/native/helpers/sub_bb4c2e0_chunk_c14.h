// LIFT header for sub_bb4c2e0 chunk 0xbb4f96c..0xbb4f980 (part 15/101)
// Unit U-EX7.bb4c2e0.c14 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// 0x9bc830  sub_9bc830  (native_boundary.tsv: alloc boundary)
// x64 MSVC ABI: rcx = size (arg1); returns void.
void sub_9bc830(std::uintptr_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9Bc830Rva = 0x9BC830;  // RVA of sub_9bc830

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Live at entry (TSV row 0xbb4f96c..0xbb4f980): rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,xmm0..xmm3,xmm6.
// This chunk reads rsi, moves it to rcx, and forwards it as arg1 to sub_9bc830.
// Writes rcx (dead call argument), r12d = 0 (xor r12d,r12d at 0xbb4f975; not live
// at entry per TSV, value flows to jump target 0xBB4ED4A) and rflags (not read
// again in this chunk). Control leaves via unconditional jmp 0xBB4ED4A.
struct ChunkState_bb4c2e0_c14 {
    std::uintptr_t rsi;   // +0x00: live at entry; read by mov rcx,rsi at 0xbb4f96c; passed as arg1 to sub_9bc830
};

static_assert(offsetof(ChunkState_bb4c2e0_c14, rsi) == 0x00, "bb4c2e0 c14 rsi offset");
static_assert(sizeof(ChunkState_bb4c2e0_c14) == 0x08, "bb4c2e0 c14 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c14_step(ChunkState_bb4c2e0_c14& state);

} } // namespace native::helpers
