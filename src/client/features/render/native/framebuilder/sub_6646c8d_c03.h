// Chunk header for sub_6646c8d chunk 0x664a9e6..0x664be59 (part 4/7).
// Unit U-EX4.6646c8d.c03 -- sub_6646c8d, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_6646c8d_c03, documented in
// docs/functions/6646c8d.md section 'Chunk state' (see also docs/data/native_chunks/6646c8d.tsv row 4).
// Every offset below is [V] from rdis dis of the chunk listing (docs/data/listings/item_visitor_6646980_664fe00.txt).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. Every direct call target is classified `lift` (docs/data/native_functions.tsv);
// they are declared with the exact ABI their call sites use (x64: rcx, rdx, r8, r9).
// There are no boundary (STL) callees in this range.
// Indirect calls via call qword ptr [0xF99FFA0] call the pointer in RAX (rule 74), not sub_eea6040.

// 0xE869FF0
extern "C" void sub_e869ff0(void* rcx, void* rdx, void* r8, void* r9);
// 0x56D56A0
extern "C" void sub_56d56a0(void* rcx, void* rdx, void* r8, void* r9);
// 0x5679DB0
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
// 0xBCABA00
extern "C" void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);
// 0x66A0F60
extern "C" void sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);
// 0x66D0A00
extern "C" void sub_66d0a00(void* rcx, void* rdx, void* r8, void* r9);
// 0xE935700
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
// 0x6769EE0
extern "C" void sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9);
// 0x676A670
extern "C" void sub_676a670(void* rcx, void* rdx, void* r8, void* r9);
// 0x6764990
extern "C" void sub_6764990(void* rcx, void* rdx, void* r8, void* r9);
// 0x673CC80
extern "C" void sub_673cc80(void* rcx, void* rdx, void* r8, void* r9);

} // namespace native

namespace native { namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up         kC03FnRva       = 0x6646c8d; // function RVA (LIFT marker)
static constexpr up         kC03ChunkStart  = 0x664a9e6; // first byte (inclusive; mid-instruction)
static constexpr up         kC03ChunkEnd    = 0x664be59; // range end (exclusive)
static constexpr std::size_t kC03FrameBytes = 0x9B8;     // sub rsp,0x9B8 in the prologue
static constexpr std::ptrdiff_t kC03RspBias = 0x80;      // rsp == rbp - 0x80 throughout the chunk

// --- Data references ---------------------------------------------------------
static constexpr up kC03Data129f9cd0 = 0x129F9CD0; // gameData global (tag key compare)
static constexpr up kC03Data128c1a5e = 0x128C1A5E; // gameData global (word)
static constexpr up kC03Data129f9ce0 = 0x129F9CE0; // gameData global (tag key compare)
static constexpr up kC03DataF2bde10  = 0xF2BDE10;  // 16-byte constant (mulps scale)
static constexpr up kC03SlotF99ffa0  = 0xF99FFA0;  // indirect call slot

// --- Chunk state -------------------------------------------------------------
// Live-in at 0x664a9ef (entry): r14, rbp, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13.
// The frame is addressed through rbp: [rbp+off] (off may be negative for [rbp-0x10]/[rbp-8] and
// for [rsp+off] slots, which map to [rbp+off-0x80]).
struct ChunkState_6646c8d_c03 {
    up   rax;          // +0x00
    up   rbx;          // +0x08
    up   rcx;          // +0x10
    up   rdx;          // +0x18
    up   rsi;          // +0x20
    up   rdi;          // +0x28
    up   r8;           // +0x30
    up   r9;           // +0x38
    up   r10;          // +0x40
    up   r11;          // +0x48
    up   r12;          // +0x50
    up   r13;          // +0x58
    up   r14;          // +0x60 live-in (read at mov rdx,r14)
    up   r15;          // +0x68
    up   rbp;          // +0x70 live-in (frame base)
    __m128i xmm0;      // +0x80
    __m128i xmm1;      // +0x90
    __m128i xmm2;      // +0xA0
    __m128i xmm3;      // +0xB0
    __m128i xmm4;      // +0xC0
    __m128i xmm5;      // +0xD0
    __m128i xmm6;      // +0xE0 live-in (read at movss [rbp+0x284],xmm6)
    __m128i xmm7;      // +0xF0 live-in (read at movss [rbp+0x280],xmm7)
    __m128i xmm8;      // +0x100 live-in (read at movss [rbp+0x27C],xmm8)
    __m128i xmm9;      // +0x110 live-in (read at movups [rbp+0x31C],xmm9)
    __m128i xmm10;     // +0x120 live-in (read at movups [rbp+0x32C],xmm10)
    __m128i xmm11;     // +0x130 live-in (read at movss [rbp+0x33C],xmm11)
    __m128i xmm12;     // +0x140 live-in (read at movss [rbp+0x34C],xmm12)
    __m128i xmm13;     // +0x150 live-in (read at movaps [rbp+0x20],xmm13)
    up   nextRva;      // +0x160 control transfer target, 0 = continue
    u8   transfer;     // +0x168 true when the chunk transferred control
};
static_assert(offsetof(ChunkState_6646c8d_c03, rax)    == 0x00, "c03 state rax");
static_assert(offsetof(ChunkState_6646c8d_c03, rbx)    == 0x08, "c03 state rbx");
static_assert(offsetof(ChunkState_6646c8d_c03, rcx)    == 0x10, "c03 state rcx");
static_assert(offsetof(ChunkState_6646c8d_c03, rdx)    == 0x18, "c03 state rdx");
static_assert(offsetof(ChunkState_6646c8d_c03, rsi)    == 0x20, "c03 state rsi");
static_assert(offsetof(ChunkState_6646c8d_c03, rdi)    == 0x28, "c03 state rdi");
static_assert(offsetof(ChunkState_6646c8d_c03, r8)     == 0x30, "c03 state r8");
static_assert(offsetof(ChunkState_6646c8d_c03, r9)     == 0x38, "c03 state r9");
static_assert(offsetof(ChunkState_6646c8d_c03, r10)    == 0x40, "c03 state r10");
static_assert(offsetof(ChunkState_6646c8d_c03, r11)    == 0x48, "c03 state r11");
static_assert(offsetof(ChunkState_6646c8d_c03, r12)    == 0x50, "c03 state r12");
static_assert(offsetof(ChunkState_6646c8d_c03, r13)    == 0x58, "c03 state r13");
static_assert(offsetof(ChunkState_6646c8d_c03, r14)    == 0x60, "c03 state r14");
static_assert(offsetof(ChunkState_6646c8d_c03, r15)    == 0x68, "c03 state r15");
static_assert(offsetof(ChunkState_6646c8d_c03, rbp)    == 0x70, "c03 state rbp");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm0)   == 0x80, "c03 state xmm0");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm1)   == 0x90, "c03 state xmm1");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm2)   == 0xA0, "c03 state xmm2");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm3)   == 0xB0, "c03 state xmm3");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm4)   == 0xC0, "c03 state xmm4");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm5)   == 0xD0, "c03 state xmm5");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm6)   == 0xE0, "c03 state xmm6");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm7)   == 0xF0, "c03 state xmm7");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm8)   == 0x100, "c03 state xmm8");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm9)   == 0x110, "c03 state xmm9");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm10)  == 0x120, "c03 state xmm10");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm11)  == 0x130, "c03 state xmm11");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm12)  == 0x140, "c03 state xmm12");
static_assert(offsetof(ChunkState_6646c8d_c03, xmm13)  == 0x150, "c03 state xmm13");
static_assert(offsetof(ChunkState_6646c8d_c03, nextRva)== 0x160, "c03 state nextRva");
static_assert(offsetof(ChunkState_6646c8d_c03, transfer)== 0x168, "c03 state transfer");
static_assert(sizeof(ChunkState_6646c8d_c03) == 0x170, "c03 state size");

// Chunk step function. Translates [0x664a9e6, 0x664be59) instruction for instruction.
static inline void sub_6646c8d_c03_step(ChunkState_6646c8d_c03* state);

} } // namespace native::framebuilder