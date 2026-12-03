// LIFT header for sub_bb4c2e0 chunk 0xbb55ca0..0xbb55cc0 (part 33/101)
// Unit U-EX7.bb4c2e0.c32 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Boundary callee used by this chunk (forward declaration) ------------------
// 0x9bc830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = size (arg1); return value (rax) is unused by this chunk.
void sub_9bc830(std::size_t size);

// --- Layout constants ----------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9bc830;  // RVA of sub_9bc830 (alloc boundary)
static constexpr std::uintptr_t kChunkC32JumpTarget = 0xBB5506A; // jmp 0xBB5506A at 0xbb55cac

// --- Live state handed to the chunk step function ------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c32)'.
// Live at entry (0xbb55ca0, TSV row 0xbb55ca0..0xbb55cc0, role body):
// regs rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,xmm0,xmm1,xmm2,xmm3,xmm6.
// This chunk reads r14 only (mov rcx,r14 at 0xbb55ca0; r14 is the size argument of
// sub_9bc830). It writes r12 = 0 (xor r12d,r12d at 0xbb55ca9); the call's return
// value rax is unused. It ends in an unconditional jmp to 0xbb5506a (control
// transfers into the earlier chunk 0xbb5439f..0xbb55b9c), followed by 15 bytes of
// padding nops at 0xbb55cb1..0xbb55cc0 (last instruction: nop [rax+rax]).
struct ChunkState_bb4c2e0_c32 {
    std::uintptr_t r14;      // +0x00: live at entry, read by mov rcx,r14 (arg1 of sub_9bc830)
    std::uintptr_t r12;      // +0x08: output, zeroed by xor r12d,r12d at 0xbb55ca9
    bool           jmp_taken;// +0x10: output, always true (jmp 0xBB5506A at 0xbb55cac)
};

static_assert(offsetof(ChunkState_bb4c2e0_c32, r14) == 0x00, "bb4c2e0 c32 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c32, r12) == 0x08, "bb4c2e0 c32 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c32, jmp_taken) == 0x10, "bb4c2e0 c32 jmp_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c32) == 0x18, "bb4c2e0 c32 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c32_step(ChunkState_bb4c2e0_c32* state);

}} // namespace native::helpers
