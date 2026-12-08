#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace native::helpers {

// Chunk state for sub_bb6b350 chunk c00: range [0xbb6b350, 0xbb6cb48)
// Live at entry (from docs/data/native_chunks/bb6b350.tsv):
//   All volatile registers live; non-volatile saved on stack;
//   XMM6-15 saved at [RBP+0xE80..0x1150]; frame base RBP established
//
// Stack layout (RBP-relative):
//   Non-volatile saves: [RBP+0x11D8..0x11E0] (RBX, RSI, RDI, R12-R15)
//   XMM spills: [RBP+0xE80..0x1150] (XMM6-XMM15, 10 regs x 16 bytes)
//   Working area: [RBP-0x50 .. RBP+0x11F8] (all local slots)
//
// Flat frame buffer: maps RBP+offset -> frame[offset + 0x50] (bias = 0x50)
// Covers [RBP-0x50 .. RBP+0x1210] = 0x1260 bytes
struct Sub_bb6b350_ChunkC00State {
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

    // XMM6-XMM15 saved in prologue area [RBP+0xE80..0x1150]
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

    // Flat frame buffer covering [RBP-0x50 .. RBP+0x1210] (bias = 0x50)
    std::uint8_t frame[0x1300] = {};
};

// Frame access macro: RBP+off -> frame[off + 0x50]
#define FR(off) (state->frame[(off) + 0x50])

// Layout assertions
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rax) == 0x000, "rax offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rbx) == 0x008, "rbx offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rcx) == 0x010, "rcx offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rdx) == 0x018, "rdx offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rsi) == 0x020, "rsi offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rdi) == 0x028, "rdi offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, rbp) == 0x030, "rbp offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r8)  == 0x038, "r8 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r9)  == 0x040, "r9 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r10) == 0x048, "r10 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r11) == 0x050, "r11 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r12) == 0x058, "r12 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r13) == 0x060, "r13 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r14) == 0x068, "r14 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, r15) == 0x070, "r15 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm6)  == 0x080, "xmm6 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm7)  == 0x090, "xmm7 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm8)  == 0x0A0, "xmm8 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm9)  == 0x0B0, "xmm9 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm10) == 0x0C0, "xmm10 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm11) == 0x0D0, "xmm11 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm12) == 0x0E0, "xmm12 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm13) == 0x0F0, "xmm13 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm14) == 0x100, "xmm14 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, xmm15) == 0x110, "xmm15 offset");
static_assert(offsetof(Sub_bb6b350_ChunkC00State, frame) == 0x120, "frame offset");
static_assert(sizeof(Sub_bb6b350_ChunkC00State) == 0x120 + 0x1300, "state size");

// Forward declarations for lift-set callees in this chunk
extern "C" void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);    // 0x567C8B0
extern "C" void sub_5698290(void* rcx, void* rdx, void* r8, void* r9);    // 0x5698290
extern "C" void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);    // 0x56A8550
extern "C" void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);    // 0x567B570
extern "C" void sub_c4bba0(void* rcx, void* rdx, void* r8, void* r9);     // 0xC4BBA0
extern "C" void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);    // 0x56B8630
extern "C" void sub_e869ff0(void* rcx, void* rdx);                         // 0xE869FF0
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8);               // 0xE86B370
extern "C" void sub_7a7870(void* rcx, void* rdx);                          // 0x7A7870
extern "C" void sub_76a8a0(void* rcx, void* rdx);                          // 0x76A8A0
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);               // 0xEEC6DE0
extern "C" void sub_bc2be20(void* rcx, void* rdx);                         // 0xBC2BE20
extern "C" void sub_bc2c040(void* rcx, void* rdx, void* r8, void* r9);    // 0xBC2C040
extern "C" void sub_568ad40(void* rcx, void* rdx);                         // 0x568AD40
extern "C" void sub_568c420(void* rcx, void* rdx);                         // 0x568C420
extern "C" void sub_5693a80(void* rcx, void* rdx);                         // 0x5693A80
extern "C" void sub_568cb30(void* rcx, void* rdx);                         // 0x568CB30
extern "C" void sub_bc2bca0(void* rcx);                                    // 0xBC2BCA0

// Boundary-class callees (wrappers in .cpp)
class Boundary;

// Chunk step function
void sub_bb6b350_chunk_c00_step(Sub_bb6b350_ChunkC00State* state);

} // namespace native::helpers
