// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x665a8b2..0x665c0b2
// Unit U-EX4.66560f0.c03 -- common_tail_3: third common tail section processing
// multiple draw item pools and shared_ptr cleanup, then jumps to sub_665d124

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// Frame builder context and description pointers (opaque)
using FrameBuilder = void;
using FrameContext = void;
using Description = void;

// Shared pointer control block (refcounts at +8 and +0xC)
struct SharedPtrCtrl {
    uint32_t strong_refs;
    uint32_t weak_refs;
    // ... vtable and destructor follow
};

// Chunk state passed between chunk functions.
// Live at chunk entry/exit: rbp, rbx, rsi, rdi, r12-r15, xmm6-xmm12
// rsi = frameCtx, rbx = frameBuilder, rdi = description
struct ChunkState_66560f0_c03 {
    uintptr_t pc;          // +0x00: entry RVA inside this chunk
    uintptr_t rbp;         // +0x08: frame base (rsp+0x80)
    uintptr_t rbx;         // +0x10: frameBuilder
    uintptr_t rsi;         // +0x18: frameCtx
    uintptr_t rdi;         // +0x20: description
    uintptr_t r12;         // +0x28
    uintptr_t r13;         // +0x30
    uintptr_t r14;         // +0x38
    uintptr_t r15;         // +0x40
    uintptr_t rax;         // +0x48
    uintptr_t rcx;         // +0x50
    uintptr_t rdx;         // +0x58
    uintptr_t r8;          // +0x60
    uintptr_t r9;          // +0x68
    uintptr_t r10;         // +0x70
    uintptr_t r11;         // +0x78
    // xmm6-xmm12 are preserved in caller's stack frame, not passed here
};

static_assert(sizeof(ChunkState_66560f0_c03) == 0x80, "ChunkState_66560f0_c03 layout mismatch");
static_assert(offsetof(ChunkState_66560f0_c03, pc) == 0x00);
static_assert(offsetof(ChunkState_66560f0_c03, rbp) == 0x08);
static_assert(offsetof(ChunkState_66560f0_c03, rbx) == 0x10);
static_assert(offsetof(ChunkState_66560f0_c03, rsi) == 0x18);
static_assert(offsetof(ChunkState_66560f0_c03, rdi) == 0x20);
static_assert(offsetof(ChunkState_66560f0_c03, r12) == 0x28);
static_assert(offsetof(ChunkState_66560f0_c03, r13) == 0x30);
static_assert(offsetof(ChunkState_66560f0_c03, r14) == 0x38);
static_assert(offsetof(ChunkState_66560f0_c03, r15) == 0x40);
static_assert(offsetof(ChunkState_66560f0_c03, rax) == 0x48);
static_assert(offsetof(ChunkState_66560f0_c03, rcx) == 0x50);
static_assert(offsetof(ChunkState_66560f0_c03, rdx) == 0x58);
static_assert(offsetof(ChunkState_66560f0_c03, r8) == 0x60);
static_assert(offsetof(ChunkState_66560f0_c03, r9) == 0x68);
static_assert(offsetof(ChunkState_66560f0_c03, r10) == 0x70);
static_assert(offsetof(ChunkState_66560f0_c03, r11) == 0x78);

// Boundary functions (callees outside the lift set)
namespace boundary {
    // ThreadLocalObject<T>::get
    void sub_5aba5c0(void* tls_slot, void* out_ptr, void* out_len);
    
    // DrawItem pool push +0x780
    void sub_675f3b0(void* pool_ptr);
    
    // DrawItem pool push +0x648
    void sub_675fb30(void* pool_ptr);
    
    // DrawItem pool push +0x770 (larger items)
    void sub_6760710(void* pool_base, void* pool_head, void* src);
    
    // DrawItem pool push +0x758
    void sub_6760a80(void* pool_base);
    
    // Generic pool push +0x858/+0x2A8/+0x618/+0x450
    void sub_6760e60(void* pool_base);
    
    // String/buffer init
    void sub_66a9ad0(void* dest);
    
    // sub_1751590
    void sub_1751590(void* ctx);
    
    // sub_66a0f60
    void sub_66a0f60(void* ctx, void* rdx, void* r8);
    
    // String construction from literal
    void sub_79580(void* dest, const char* literal);
    
    // String destructor
    void sub_73150(void* str);
    
    // FNV-1a hash of string at rbp+0x340
    void sub_e938cb0(void* guard);
    
    // Guard flag set
    void sub_e938d70(void* guard);
    
    // Shared ptr addref (lock inc)
    void sub_1ef6f90(void* pool_base, void* pool_head);
    
    // Shared ptr release (lock dec + destroy)
    void sub_e869ff0(void* ctrl);
    
    // String copy/assign
    void sub_1a2800(void* dest);
    
    // Vector/pool resize
    void sub_673cc80(void* ctx, void* args, uint8_t tag, uint64_t a4, uint64_t a5);
    
    // Pool expand
    void sub_1770a70(void* pool_base, void* src);
    
    // TLS get (alternate)
    void sub_5aba6d0(void* tls_base, void* tls_head, void* src);
    
    // Memcpy large block
    void sub_eec6ec0(void* dest, void* src, uint32_t size);
    
    // String/buffer init
    void sub_66a9ad0(void* dest);
    
    // Large block free
    void sub_e935700(void* header, uintptr_t size);
    
    // Next chunk entry
    uintptr_t sub_665d124(void* state);
    
    // Large block free (alternate path)
    void sub_665d43a(void* header, uintptr_t size);
}

uintptr_t sub_66560f0_chunk_c03(ChunkState_66560f0_c03& s);

} // namespace framebuilder
} // namespace native
