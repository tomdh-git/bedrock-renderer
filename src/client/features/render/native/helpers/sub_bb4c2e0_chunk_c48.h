// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c48 (49/101)
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

// CHUNK 0xbb59254..0xbb5aa54
// Unit U-EX7.bb4c2e0.c48 -- sub_bb4c2e0 part 49/101 range 0xbb59254..0xbb5aa54
// Layout constants and chunk state for this chunk; step function is defined in
// sub_bb4c2e0_chunk_c48.cpp. Documented in docs/functions/bb4c2e0.md section 'Chunk state'.

// --- Data referenced by this chunk (game image RVAs) -------------------------
static constexpr std::uintptr_t kC48DataF43F420 = 0xF43F420;
static constexpr std::uintptr_t kC48DataF43F450 = 0xF43F450;
static constexpr std::uintptr_t kC48Data1233E1A8 = 0x1233E1A8;

// --- Callee referenced by this chunk ----------------------------------------
// Lift set
void sub_a78940(void* rcx, std::uintptr_t rdx, void* r8, std::uint32_t r9d);
void sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void sub_eec6de0(void* rcx, void* rdx, void* r8);
void sub_5689800(void* rcx, void* rdx, std::uintptr_t r8);
void sub_eec6ec0(void* rcx, void* rdx, std::size_t r8);
void sub_e935700(void* rcx, std::size_t rdx);

// Boundary (stl)
void sub_56894c0(void* rcx, void* rdx);
void sub_56a01f0(void* rcx, void* rdx, std::uint32_t r8d);
void sub_655cea0(void* rcx);
void sub_9d6d0(void* rcx, std::size_t rdx, std::size_t r8);
void sub_9bc830(void* rcx);
void sub_76a8a0(void* rcx, void* rdx);

// Indirect call via [0xF99FFA0] = sub_eea6040 (vendor boundary thunk)
extern std::uintptr_t (*g_sub_eea6040)(void* a, std::uintptr_t b);

// Boundary (error/exit targets)
void sub_bb5da6d(void* rcx, std::size_t rdx);
void sub_bb5db8b(void);
void sub_bb5daf5(void);
void sub_bb5d9b2(void);
void sub_bb5db13(void);
void sub_bb5db91(void);
void sub_bb58f99(void);
void sub_bb59240(void);
void sub_bb590ed(void);

// --- Chunk state -------------------------------------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c48)'.
struct ChunkState_bb4c2e0_c48 {
    std::uint8_t*  rbp;       // +0x00: frame pointer, all slots are [rbp+off]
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
    std::uint32_t  exit_code; // +0xC4: 0=loop to 0xbb59254, 1=fallthrough to 0xbb5aa54,
                              //        2=jump to 0xBB59240, 3=jump to 0xBB590ED,
                              //        4=boundary sub_bb58f99, 5=boundary sub_bb5db8b,
                              //        6=boundary sub_bb5daf5, 7=boundary sub_bb5d9b2,
                              //        8=boundary sub_bb5da6d, 9=boundary sub_bb5db13
    std::uint32_t  pad;       // +0xC8
};

static_assert(offsetof(ChunkState_bb4c2e0_c48, rbp) == 0x00, "bb4c2e0 c48 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c48, rax) == 0x08, "bb4c2e0 c48 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c48, r13) == 0x50, "bb4c2e0 c48 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c48, xmm6) == 0xB0, "bb4c2e0 c48 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c48, exit_code) == 0xC4, "bb4c2e0 c48 exit_code offset");
static_assert(sizeof(ChunkState_bb4c2e0_c48) == 0xD0, "bb4c2e0 c48 sizeof");

// Step function declaration (defined in sub_bb4c2e0_chunk_c48.cpp).
// Executes [0xbb59254, 0xbb5aa54) with the live state passed in.
static inline void sub_bb4c2e0_chunk_c48_step(ChunkState_bb4c2e0_c48& state);