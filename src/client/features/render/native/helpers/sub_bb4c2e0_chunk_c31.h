// LIFT header for sub_bb4c2e0 chunk 0xbb55c92..0xbb55ca0 (part 32/101)
// Unit U-EX7.bb4c2e0.c31 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Boundary callees used by this chunk (forward declarations) ---------------
// 0x9bc830  sub_9bc830  (native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = argument; returns void (return value unused by this chunk)
// Declared at global scope so the symbol is the game function sub_9bc830.
void sub_9bc830(void* ptr);

// --- Layout constants ---------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9bc830;  // RVA of sub_9bc830 (alloc boundary)

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state'.
// Live at entry (0xbb55c92): regs rcx,rdx,rbx,rsp,rbp,rsi,rdi,r8,r9,r12,r13,r14,r15,rflags,xmm0-xmm3,xmm6
// (per TSV row 0xbb55c92..0xbb55ca0). This chunk reads r14 only, as the argument to sub_9bc830.
// No output state: the call's return value (rax) is unused and the chunk ends in an unconditional
// jmp to 0xbb55039 (control transfers out of this chunk).
struct ChunkState_bb4c2e0_c31 {
    void* r14;   // +0x00: live at entry, read by mov rcx,r14 (argument to sub_9bc830)
};

static_assert(offsetof(ChunkState_bb4c2e0_c31, r14) == 0x00, "bb4c2e0 c31 r14 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c31) == 0x08, "bb4c2e0 c31 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c31_step(ChunkState_bb4c2e0_c31* state);

}} // namespace native::helpers
