#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

// Layout mirrors the x64 MSVC frame of sub_bb60cd0 (build 1.26.62.01) for range 0xbb6247c..0xbb63c76 (chunk 2 of 3).
//
// Chunk 2 is entered with the full register file and frame from chunk 1 live.
// The frame mapping is identical: rbp -> frame + 0x80, so [rbp+off] == frame[off + 0x80].
// The state struct includes all callee-saved registers, xmm6, and the full 0xCC8-byte frame.
//
// Live-in registers at chunk2 entry (from chunk1):
//   rbp = frame base (frame + 0x80)
//   rbx, rsi, rdi, r12, r13, r14, r15 = callee-saved, holding values from chunk1
//   r8, r9 = live
//   xmm6 = live (spilled at [rbp+0xBA0])
//   rcx, rdx = scratch (overwritten immediately)

namespace native::helpers {

// Allocator function signature used by indirect calls through slot 0xF99FFA0.
using AllocFn = void*(void*, void*);

#pragma pack(push, 1)
struct Sub_bb60cd0_Chunk2State {
    // Live-in register file (callee-saved registers first, matching chunk1 exit).
    uint64_t rbx;   // 0x00
    uint64_t rsi;   // 0x08
    uint64_t rdi;   // 0x10
    uint64_t r12;   // 0x18
    uint64_t r13;   // 0x20
    uint64_t r14;   // 0x28
    uint64_t r15;   // 0x30
    uint64_t rbp;   // 0x38  (frame base = frame + 0x80)
    uint64_t r8;    // 0x40
    uint64_t r9;    // 0x48
    // xmm6 stored as bytes to avoid MSVC alignment padding; cast to __m128* when used.
    uint8_t xmm6[16];  // 0x50
    // Scratch registers (overwritten at chunk entry, but kept for completeness).
    uint64_t rcx;   // 0x60
    uint64_t rdx;   // 0x68
    // Full stack frame mirror: [rbp-0x80, rbp+0xC48) = 0xCC8 bytes.
    // frame[off + 0x80] == [rbp+off].
    uint8_t frame[0xCC8];  // 0x70 .. 0xD37  (sizeof >= 0x70 + 0xCC8 = 0xD38)
};  // sizeof >= 0xD38
#pragma pack(pop)

static_assert(offsetof(Sub_bb60cd0_Chunk2State, rbx) == 0x00, "rbx slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, rsi) == 0x08, "rsi slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, rdi) == 0x10, "rdi slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, r12) == 0x18, "r12 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, r13) == 0x20, "r13 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, r14) == 0x28, "r14 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, r15) == 0x30, "r15 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, rbp) == 0x38, "rbp slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, r8) == 0x40, "r8 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, r9) == 0x48, "r9 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, xmm6) == 0x50, "xmm6 slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, rcx) == 0x60, "rcx slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, rdx) == 0x68, "rdx slot");
static_assert(offsetof(Sub_bb60cd0_Chunk2State, frame) == 0x70, "frame slot");
static_assert(sizeof(Sub_bb60cd0_Chunk2State) >= 0x70 + 0xCC8, "state covers frame");

// Forward declarations of the callees invoked from chunk2 (lifted functions or
// STL boundaries; resolved by imageBase()+rva or the data slot 0xF99FFA0).
// x64 ABI passes the first four arguments in rcx, rdx, r8, r9, so every callee
// is declared with a four void* parameter signature for the lifted call site.
void sub_E935700(void*, void*, void*, void*);
void sub_A78940(void*, void*, void*, void*);
void sub_56894C0(void*, void*, void*, void*);
void sub_5689800(void*, void*, void*, void*);
void sub_EEC6DE0(void*, void*, void*, void*);
void sub_EEC6EC0(void*, void*, void*, void*);
void sub_76A8A0(void*, void*, void*, void*);
void sub_655CEA0(void*, void*, void*, void*);
void sub_E93B480(void*, void*, void*, void*);  // 0xE93B480
void sub_9D6D0(void*, void*, void*, void*);
void sub_56A01F0(void*, void*, void*, void*);
void sub_9BC830(void*, void*, void*, void*);  // 0x9BC830
void sub_BB617B0(void*, void*, void*, void*);  // 0xBB617B0
void sub_BB61C97(void*, void*, void*, void*);  // 0xBB61C97
void sub_BB61CCA(void*, void*, void*, void*);  // 0xBB61CCA
void sub_BB611A0(void*, void*, void*, void*);  // 0xBB611A0
void sub_BB611B4(void*, void*, void*, void*);  // 0xBB611B4
void sub_BB610DF(void*, void*, void*, void*);  // 0xBB610DF
void sub_BB62F80(void*, void*, void*, void*);  // 0xBB62F80 (internal label)
void sub_BB64212(void*, void*, void*, void*);  // 0xBB64212 (error handler, chunk3)
void sub_BB64260(void*, void*, void*, void*);  // 0xBB64260 (error handler, chunk3)
void sub_BB641DE(void*, void*, void*, void*);  // 0xBB641DE (error handler, chunk3)
void sub_BB64266(void*, void*, void*, void*);  // 0xBB64266 (error handler, chunk3)
void sub_BB6424E(void*, void*, void*, void*);  // 0xBB6424E (error handler, chunk3)
void sub_BB6420D(void*, void*, void*, void*);  // 0xBB6420D (error handler, chunk3)
void sub_BB64242(void*, void*, void*, void*);  // 0xBB64242 (error handler, chunk3)
void sub_BB6415A(void*, void*, void*, void*);  // 0xBB6415A (error handler, chunk3)
void sub_BB64168(void*, void*, void*, void*);  // 0xBB64168 (error handler, chunk3)
void sub_BB64180(void*, void*, void*, void*);  // 0xBB64180 (error handler, chunk3)

// Chunk2 entry: called with state populated from chunk1 exit.
void sub_bb60cd0_chunk2(Sub_bb60cd0_Chunk2State* state);

} // namespace native::helpers
