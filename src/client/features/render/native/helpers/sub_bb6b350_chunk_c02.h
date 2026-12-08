// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350 chunk c02 (0xbb6e31c..0xbb6fb16)
#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native::helpers {

// Chunk state for sub_bb6b350 chunk c02: range [0xbb6e31c, 0xbb6fb16)
// Live at entry (from docs/progress/_s_U-EX7.bb6b350.c02.txt):
//   R12,R13,R14,R15,RBX,RSI,RDI,RBP preserved; XMM6-XMM15 restored from [RBP+0x10C0..0x1150]
//   Phase state in [RBP+0x6B0..0x978]; resource pointers in [RBP+0x940..0x9F8]
//   Frame slots accessed: [RBP-0x50 .. RBP+0x1248] (loop counters, pass context, resource pointers)
//
// Stack layout (RBP-relative):
//   XMM spills: [RBP+0x10C0..0x1150] (XMM6-XMM15, 10 regs x 16 bytes)
//   Working area: [RBP-0x50 .. RBP+0x1248] covering all local slots
//
// Flat frame buffer: maps RBP+offset -> frame[offset + 0x50] (bias = 0x50)
// Covers [RBP-0x50 .. RBP+0x12B0] = 0x1300 bytes
struct Sub_bb6b350_ChunkC02State {
    // General-purpose registers live at entry or modified
    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rbp = 0;
    std::uint64_t r8  = 0;
    std::uint64_t r9  = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;

    // XMM6-XMM15 restored from [RBP+0x10C0..0x1150] at chunk entry
    __m128 xmm6  = {};
    __m128 xmm7  = {};
    __m128 xmm8  = {};
    __m128 xmm9  = {};
    __m128 xmm10 = {};
    __m128 xmm11 = {};
    __m128 xmm12 = {};
    __m128 xmm13 = {};
    __m128 xmm14 = {};
    __m128 xmm15 = {};

    // Flat frame buffer covering [RBP-0x50 .. RBP+0x12B0] (bias = 0x50)
    std::uint8_t frame[0x1300] = {};
};

// Frame access macro: RBP+off -> frame[off + 0x50]
#define FR(off) (state->frame[(off) + 0x50])

// Layout assertions
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rax) == 0x000, "rax offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rbx) == 0x008, "rbx offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rcx) == 0x010, "rcx offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rdx) == 0x018, "rdx offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rsi) == 0x020, "rsi offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rdi) == 0x028, "rdi offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, rbp) == 0x030, "rbp offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r8)  == 0x038, "r8 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r9)  == 0x040, "r9 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r10) == 0x048, "r10 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r11) == 0x050, "r11 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r12) == 0x058, "r12 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r13) == 0x060, "r13 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r14) == 0x068, "r14 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, r15) == 0x070, "r15 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm6)  == 0x078, "xmm6 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm7)  == 0x088, "xmm7 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm8)  == 0x098, "xmm8 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm9)  == 0x0A8, "xmm9 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm10) == 0x0B8, "xmm10 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm11) == 0x0C8, "xmm11 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm12) == 0x0D8, "xmm12 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm13) == 0x0E8, "xmm13 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm14) == 0x0F8, "xmm14 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, xmm15) == 0x108, "xmm15 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC02State, frame) == 0x118, "frame offset");
static_assert(sizeof(Sub_bb6b350_ChunkC02State) == 0x118 + 0x1300, "state size");

// Forward declarations for lift-set callees in this chunk
extern "C" void sub_5668ac0(void* rcx, void* rdx, void* r8, void* r9);    // 0x5668AC0
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);    // 0x5679DB0
extern "C" void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);    // 0x56B8630
extern "C" void sub_e869ff0(void* rcx, void* rdx);                         // 0xE869FF0
extern "C" void sub_568ad40(void* rcx, void* rdx);                         // 0x568AD40
extern "C" void sub_bc2be20(void* rcx, void* rdx);                         // 0xBC2BE20
extern "C" void sub_bc2c040(void* rcx, void* rdx, void* r8, void* r9);    // 0xBC2C040
extern "C" void sub_568c420(void* rcx, void* rdx);                         // 0x568C420
extern "C" void sub_5693a80(void* rcx, void* rdx);                         // 0x5693A80
extern "C" void sub_56939c0(void* rcx, void* rdx);                         // 0x56939C0
extern "C" void sub_7a7870(void* rcx, void* rdx);                          // 0x7A7870

// Boundary-class callees (wrappers in .cpp)
class Boundary;

// Chunk step function
void sub_bb6b350_chunk_c02_step(Sub_bb6b350_ChunkC02State* state);

} // namespace native::helpers
