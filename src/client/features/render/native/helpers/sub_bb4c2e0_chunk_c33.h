// LIFT header for sub_bb4c2e0 chunk 0xbb55cc0..0xbb55d17 (part 34/101)
// Unit U-EX7.bb4c2e0.c33 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Branch targets of this chunk (all outside the range) ----------------------
// 0xbb55cd5  jb 0xBB54575  -> skip path (capacity < 0x10): nothing to free
// 0xbb55ced  jb 0xBB54570  -> free path (size < 0x1000): target block starts with
//                            0xbb54570  call 0xE935700 (sub_e935700, free(rcx, rdx))
// 0xbb55d12  jmp 0xBB54570 -> free path (aligned base, size = capacity + 0x28)
// 0xbb55d02  jae 0xBB5DA6D -> alloc path: target block allocates a 0x20 buffer
static constexpr std::uintptr_t kChunkC33SkipTarget  = 0xBB54575; // jb 0xBB54575 at 0xbb55cd5
static constexpr std::uintptr_t kChunkC33FreeTarget  = 0xBB54570; // jb 0xBB54570 at 0xbb55ced, jmp 0xBB54570 at 0xbb55d12
static constexpr std::uintptr_t kChunkC33AllocTarget = 0xBB5DA6D; // jae 0xBB5DA6D at 0xbb55d02

// 0xbb55ccb  mov r12,0x4000000080002  (64-bit constant, live out to both paths)
static constexpr std::uint64_t kChunkC33R12 = 0x4000000080002ULL;

// --- Live state handed to the chunk step function ------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c33, chunk 34/101)'.
// Live at entry (0xbb55cc0, TSV row 0xbb55cc0..0xbb55d17, role body):
// regs rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,rflags,xmm0,xmm1,xmm2,xmm3,xmm6.
// The chunk reads the two stack slots [rbp+0xBA0] and [rbp+0xB88]; it writes no
// stack slot. Registers written and live out: rax, rcx, rdx, r8, r12. Control
// leaves through exactly one of the three targets above (no fall-through).
struct ChunkState_bb4c2e0_c33 {
    std::uint64_t  fba0;   // +0x00: live-in, [rbp+0xBA0]  (mov rax,[rbp+0xBA0] at 0xbb55cc0)
    std::uintptr_t fb88;   // +0x08: live-in, [rbp+0xB88]  (mov rcx,[rbp+0xB88] at 0xbb55cdb)
    std::uint64_t  rax;    // +0x10: live-out rax
    std::uintptr_t rcx;    // +0x18: live-out rcx (arg1 of the target block / free size)
    std::uint64_t  rdx;    // +0x20: live-out rdx (arg2 of the target block / free size)
    std::uintptr_t r8;     // +0x28: live-out r8  (allocation base from [rcx-8])
    std::uint64_t  r12;    // +0x30: live-out r12 (kChunkC33R12, always written)
    std::uint32_t  target; // +0x38: control output, one of the kChunkC33*Target values
};

static_assert(offsetof(ChunkState_bb4c2e0_c33, fba0)   == 0x00, "bb4c2e0 c33 fba0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, fb88)   == 0x08, "bb4c2e0 c33 fb88 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, rax)    == 0x10, "bb4c2e0 c33 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, rcx)    == 0x18, "bb4c2e0 c33 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, rdx)    == 0x20, "bb4c2e0 c33 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, r8)     == 0x28, "bb4c2e0 c33 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, r12)    == 0x30, "bb4c2e0 c33 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c33, target) == 0x38, "bb4c2e0 c33 target offset");
static_assert(sizeof(ChunkState_bb4c2e0_c33) == 0x40, "bb4c2e0 c33 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c33_step(ChunkState_bb4c2e0_c33* state);

}} // namespace native::helpers
