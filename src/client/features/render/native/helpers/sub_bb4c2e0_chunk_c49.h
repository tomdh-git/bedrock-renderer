// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c49
#pragma once

#include <cstdint>
#include <immintrin.h>

/// Chunk state for sub_bb4c2e0 range 0xbb5aa54..0xbb5c23a (chunk 50 of 101).
/// All stack slots are accessed via [rbp+offset]; rbp is the parent frame base.
/// Callee-saved registers and XMMs are live across the chunk boundary.
struct SubBb4c2e0ChunkC49State {
    std::uint8_t*  rbp;       // +0x00: parent frame base (locals are [rbp+0x..])
    std::uintptr_t rax;       // +0x08
    std::uintptr_t rbx;       // +0x10
    std::uintptr_t rcx;       // +0x18
    std::uintptr_t rdx;       // +0x20
    std::uintptr_t rsi;       // +0x28
    std::uintptr_t rdi;       // +0x30
    std::uintptr_t r8;        // +0x38
    std::uintptr_t r9;        // +0x40
    std::uintptr_t r12;       // +0x48
    std::uintptr_t r13;       // +0x50
    std::uintptr_t r14;       // +0x58
    std::uintptr_t r15;       // +0x60
    __m128         xmm0;      // +0x70
    __m128         xmm1;      // +0x80
    __m128         xmm2;      // +0x90
    __m128         xmm3;      // +0xA0
    __m128         xmm6;      // +0xB0
    std::uint32_t  rflags;    // +0xC0
    std::uint32_t  exit_code; // +0xC4: 0=loop to 0xbb5aa54, 1=next chunk 0xbb5c23a,
                              //        2=boundary sub_bb5aa40, 3=boundary sub_bb58f99,
                              //        4=boundary sub_bb5d9b7, 5=alloc failure, 6=large free
    std::uint32_t  pad;       // +0xC8
};

static_assert(sizeof(SubBb4c2e0ChunkC49State) == 0xD0, "c49 sizeof");

// --- Callee declarations (lift set) ---
void sub_a78940(void* rcx, std::uintptr_t rdx, void* r8, std::uint32_t r9d);
void sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void sub_56894c0(void* rcx, void* rdx);
void sub_eec6de0(void* rcx, void* rdx, void* r8);
void sub_5689800(void* rcx, void* rdx, std::uintptr_t r8);
void sub_56a01f0(void* rcx, void* rdx, std::uint32_t r8d);
void sub_e935700(void* rcx, std::size_t rdx);
void sub_655cea0(void* rcx);
void sub_76a8a0(void* rcx, void* rdx);
void sub_9d6d0(void* rcx, std::size_t rdx, std::size_t r8);
void sub_9bc830(void* rcx);
void sub_eec6ec0(void* rcx, void* rdx, std::size_t r8);

// Boundary callees (not lifted; resolved at boundary)
void sub_bb5da6d(void* rcx, std::size_t rdx);
void sub_bb5db97(void);
void sub_bb5db9d(void);
void sub_bb5db19(void);
void sub_bb5db01(void);
void sub_bb5d9b2(void);
void sub_bb5d9b7(void);
void sub_bb58f99(void);
void sub_bb5aa40(void);

// Indirect call via [0xF99FFA0] = sub_eea6040 (vendor boundary thunk)
// Returns uintptr_t: pointer for alloc calls, status for destroy calls.
extern std::uintptr_t (*g_sub_eea6040)(void* a, std::uintptr_t b);

/// Step function for chunk 0xbb5aa54..0xbb5c23a.
void sub_bb4c2e0_chunk_c49_step(SubBb4c2e0ChunkC49State& s);