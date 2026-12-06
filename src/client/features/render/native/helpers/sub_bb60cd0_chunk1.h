#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

// Layout mirrors the x64 MSVC frame of sub_bb60cd0 (build 1.26.62.01) as captured
// by docs/progress/_tmp_bb60cd0_c1.txt for range 0xbb60cd0..0xbb6247c.
//
//   rcx = a1   -> saved at [rbp+0xA80]  (chunk1 state slot rcx)
//   rdx = a2   -> moved into rdi        (chunk1 state slot rdx)
//   r8  = a3   -> used directly         (chunk1 state slot r8)
//   r9  = a4   -> moved into rsi        (chunk1 state slot r9)
//
// Prologue saves rbp, r15, r14, r13, r12, rsi, rdi, rbx then `sub rsp, 0xC38` and
// `lea rbp, [rsp+0x80]`; xmm6 is spilled to [rbp+0xBA0]. The live frame is
// [rbp-0x80, rbp+0xC48) = 0xCC8 bytes, mapped rbp+off -> frame[off + 0x80] so
// every [rbp+off] address in the listing indexes frame[off + 0x80].
//
// Chunk state = the register file live across the chunk boundary plus the full
// stack frame. Chunk1 is entered with rcx, rdx, r8, r9 live-in (the original
// function arguments); all other registers are defined within the chunk.
//
// Every translated instruction is cited as // 0xA..0xB over its C++ statement(s)
// so the full instruction address range is covered.

namespace native::helpers {

// Allocator function signature used by indirect calls through slot 0xF99FFA0.
using AllocFn = void*(void*, void*);

#pragma pack(push, 1)
struct Sub_bb60cd0_Chunk1State {
    // Live-in register file (argument slots first, matching ABI entry order).
    void* rcx;   // 0x00  a1, saved [rbp+0xA80]
    void* rdx;   // 0x08  a2, moved into rdi
    void* r8;    // 0x10  a3, used directly
    void* r9;    // 0x18  a4, moved into rsi
    uint64_t rbx;   // 0x20
    uint64_t rsi;   // 0x28
    uint64_t rdi;   // 0x30
    uint64_t r12;   // 0x38
    uint64_t r13;   // 0x40
    uint64_t r14;   // 0x48
    uint64_t r15;   // 0x50
    uint64_t rbp;   // 0x58
    uint64_t rsp;   // 0x60
    // xmm6 stored as bytes to avoid MSVC alignment padding; cast to __m128* when used.
    uint8_t xmm6[16];  // 0x68
    uint8_t frame[0xCC8];  // 0x78 .. 0xD3F  (frame[off+0x80] == [rbp+off])
};  // sizeof >= 0x78 + 0xCC8 = 0xD40
#pragma pack(pop)

static_assert(offsetof(Sub_bb60cd0_Chunk1State, rcx) == 0x00, "rcx slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, rdx) == 0x08, "rdx slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, r8) == 0x10, "r8 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, r9) == 0x18, "r9 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, rbx) == 0x20, "rbx slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, rsi) == 0x28, "rsi slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, rdi) == 0x30, "rdi slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, r12) == 0x38, "r12 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, r13) == 0x40, "r13 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, r14) == 0x48, "r14 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, r15) == 0x50, "r15 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, rbp) == 0x58, "rbp slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, rsp) == 0x60, "rsp slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, xmm6) == 0x68, "xmm6 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk1State, frame) == 0x78, "frame slot");
static_assert(sizeof(Sub_bb60cd0_Chunk1State) >= 0x78 + 0xCC8, "state covers frame");

// Forward declarations of the callees invoked from chunk1 (lifted functions or
// STL boundaries; resolved by imageBase()+rva or the data slot 0xF99FFA0).
// x64 ABI passes the first four arguments in rcx, rdx, r8, r9, so every callee
// is declared with a four void* parameter signature for the lifted call site.
void sub_5697CC0(void*, void*, void*, void*);
void sub_E935700(void*, void*, void*, void*);
void sub_BB66E20(void*, void*, void*, void*);
void sub_9D6D0(void*, void*, void*, void*);
void sub_5669AE0(void*, void*, void*, void*);
void sub_5667E70(void*, void*, void*, void*);
void sub_A78940(void*, void*, void*, void*);
void sub_56894C0(void*, void*, void*, void*);
void sub_5689800(void*, void*, void*, void*);
void sub_EEC6DE0(void*, void*, void*, void*);
void sub_EEC6EC0(void*, void*, void*, void*);
void sub_76A8A0(void*, void*, void*, void*);
void sub_655CEA0(void*, void*, void*, void*);
void sub_E93B480(void*, void*, void*, void*);  // 0xE93B480

// Chunk1 entry: original signature void sub_bb60cd0(void* a1, void* a2, void* a3, void* a4).
void sub_bb60cd0_chunk1(Sub_bb60cd0_Chunk1State* state);

} // namespace native::helpers
