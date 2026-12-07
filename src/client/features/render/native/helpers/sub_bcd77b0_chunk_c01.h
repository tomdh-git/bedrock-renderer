#pragma once

// LIFT 0xbcd77b0 size 0x2000 1.26.62.01 sub_bcd77b0
// CHUNK 0xbcd77b0..0xbcd8fac

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
void sub_eec5870(void* rcx, int edx);
void sub_9bd2e0(void* rcx);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700();
void sub_19932c0(void* rcx, void* rdx, int r8d);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_bc9c990(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48);
void sub_56c9fc0(void* rcx, void* rdx);
void sub_76a8a0(void* rcx, void* rdx);
void sub_568ad40(void* rcx, void* rdx);
void sub_56c9080(void* rcx, void* rdx, void* r8, void* r9, void* rsp20);
void sub_568c420(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);
void sub_56ca5e0(void* rcx, void* rdx, void* r8, void* r9);
void sub_56c9570(void* rcx);
void sub_56c9740(void* rcx);
void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_75720();
    void sub_75740();
    void sub_78ed0();
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
    void sub_2679a0(void* rcx, void* r8);
    void sub_9bc830(void* rcx, int edx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
}

// Indirect call through slot [0xF99FFA0] - vendor thunk (sub_eea6040)
// The real target is loaded into rax before the call; we call the function pointer.
// Signature varies by vtable slot; declared as generic function pointer.
// We'll handle this inline in the chunk.

// Chunk 1 state - carries all live register/stack state across the chunk boundary
// Frame layout: rbp = frame base, locals at negative offsets, saved regs at positive offsets
struct SubBcd77b0ChunkC01State {
    // Frame base
    uint8_t* rbp;                    // +0x00 frame base (rbp = rsp + 0x80 after prologue)
    
    // Argument registers (preserved across chunk)
    void* r12_a0;                    // +0x08 a0 (rcx at entry)
    void* rdi_a1;                    // +0x10 a1 (rdx at entry)
    void* r14_a2;                    // +0x18 a2 (r8 at entry)
    void* rbx_a3;                    // +0x20 a3 (r9 at entry)
    
    // Callee-saved registers used as temporaries
    void* rsi;                       // +0x28
    void* r13;                       // +0x30
    void* r15;                       // +0x38
    
    // XMM registers (saved in prologue)
    // xmm6 at [rbp+0xED0], xmm7 at [rbp+0xEE0], xmm8 at [rbp+0xEF0]
    // We don't track XMM in the state struct directly; they stay in the frame
    
    // Entry point selector for dispatcher (not used in single-chunk lift)
    uint32_t entry_point;            // +0x40
    
    // Jump/return control
    bool jump_taken;                 // +0x44
    uint64_t jump_target;            // +0x48
    bool returned;                   // +0x50
    
    // Stack cookie
    uint64_t stack_cookie;           // +0x58 (at [rbp+0xEC8])
    
    // Loop state
    uint32_t loop_counter_ea4;       // +0x60 (at [rbp+0xEA4])
    uint32_t loop_limit_dec;         // +0x64 (at [rbp+0xDEC])
    uint32_t loop_limit_de8;         // +0x68 (at [rbp+0xDE8])
    uint32_t loop_reg_eb4;           // +0x6C (at [rbp+0xEB4])
    uint16_t loop_word_f88;          // +0x70 (at [rbp+0xF88])
    uintptr_t loop_ptr_f78;          // +0x78 (at [rbp+0xF78])
    uintptr_t loop_ptr_f70;          // +0x80 (at [rbp+0xF70])
    uint32_t loop_dword_f90;         // +0x88 (at [rbp+0xF90])
    
    // Working registers
    uintptr_t rax;                   // +0x90
    uintptr_t rcx;                   // +0x98
    uintptr_t rdx;                   // +0xA0
    uintptr_t r8;                    // +0xA8
    uintptr_t r9;                    // +0xB0
    uintptr_t r10;                   // +0xB8
    uintptr_t r11;                   // +0xC0
    
    // Stack frame pointer for frame_load/store
    uint8_t* frame_rbp;              // +0xC8
    
    // Ensure layout matches expected size
    static_assert(sizeof(SubBcd77b0ChunkC01State) == 0xD0, "Chunk state size mismatch");
};

// Step function for chunk 1 (0xbcd77b0..0xbcd8fac)
// Implements the function body from entry through the first major loop/dispatch
// Returns true if chunk completes (jump to chunk 2 or return), false if it jumps to another chunk 1 fragment
bool sub_bcd77b0_chunk_c01_step(SubBcd77b0ChunkC01State& state);

} // namespace native