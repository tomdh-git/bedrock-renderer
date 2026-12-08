// LIFT header for sub_bb4c2e0 chunk 0xbb4f9e2..0xbb4fa34 (part 17/101)
// Unit U-EX7.bb4c2e0.c16 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Data slot used by the indirect call in this chunk -----------------------
// 0xbb4fa06  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk)
// Per the indirect-call-guard rule: the real call target is the pointer in RAX at
// that instruction (vtable slot [vtable+0x20]), called with the real args
// (rcx, rdx, r8, r9, stack). sub_eea6040 itself is never called.
static constexpr std::uintptr_t kDataSlotF99FFA0 = 0xF99FFA0;

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c16)'.
// Live at entry (TSV row 0xbb4f9e2..0xbb4fa34): rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,rflags,xmm0..xmm3,xmm6.
// This chunk has two entry points:
//   0xbb4f9e2 (chunk entry): rcx=[rbp+0x928]; if rcx==0 je 0xBB4E260; else vtable=[rcx],
//     rdx=&[rbp+0x8F0], dl=(rcx!=rdx), rax=[vtable+0x20], call rax (indirect guard),
//     jmp 0xBB4E260.
//   0xbb4fa20 (external entry): r12+=0x290; cmp r12,[rbp+0x638]; je 0xBB4E112 else fall through.
struct ChunkState_bb4c2e0_c16 {
    std::uintptr_t entry;        // +0x00: 0 = chunk entry 0xbb4f9e2; 1 = external entry 0xbb4fa20
    std::uintptr_t slot_928;     // +0x08: [rbp+0x928] read at 0xbb4f9e2
    std::uintptr_t slot_8f0;     // +0x10: [rbp+0x8F0] value; its address is taken at 0xbb4f9f5
    std::uintptr_t r12;          // +0x18: r12 (read/written)
    std::uintptr_t slot_638;     // +0x20: [rbp+0x638] read at 0xbb4fa27
    std::uintptr_t r8;           // +0x28: r8 (passed through to indirect call)
    std::uintptr_t r9;           // +0x30: r9 (passed through to indirect call)
    // outputs
    std::uintptr_t rcx_out;      // +0x38
    std::uintptr_t rdx_out;      // +0x40
    std::uintptr_t rax_out;      // +0x48
    std::uintptr_t r12_out;      // +0x50
    std::uintptr_t rflags_out;   // +0x58
    int exit_to_bb4e260;         // +0x60
    int exit_to_bb4e112;         // +0x64
    int fallthrough_next;        // +0x68
};

static_assert(offsetof(ChunkState_bb4c2e0_c16, entry) == 0x00, "bb4c2e0 c16 entry offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, slot_928) == 0x08, "bb4c2e0 c16 slot_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, slot_8f0) == 0x10, "bb4c2e0 c16 slot_8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, r12) == 0x18, "bb4c2e0 c16 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c16, slot_638) == 0x20, "bb4c2e0 c16 slot_638 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c16) >= 0x6C, "bb4c2e0 c16 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c16_step(ChunkState_bb4c2e0_c16& state);

} } // namespace native::helpers