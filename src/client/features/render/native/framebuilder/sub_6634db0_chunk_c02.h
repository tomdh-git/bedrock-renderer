// Chunk header for sub_6634db0 chunk 0x66361c0..0x6636c16 (part 3/4).
// Unit U-EX4.6634db0.c02 -- sub_6634db0 (BgfxFrameBuilder::endFrame), 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkStateC02, documented in
// docs/functions/6634db0.md section 'Chunk state' (see also docs/data/native_chunks/6634db0.tsv row 3).
// Every offset below is [V] from rdis dis 0x66361c0 500 (chunk listing).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. All are classified `lift` (docs/data/native_functions.tsv);
// they are declared with the exact ABI their call sites use, as in the other lifted files.
// 0xBC56610: rcx, rdx, r8, r9 + nine 8-byte stack slots at [rsp+0x20..0x60].
extern "C" void  sub_bc56610(void* rcx, void* rdx, void* r8, void* r9,
                             void* rsp20, void* rsp28, void* rsp30, void* rsp38,
                             void* rsp40, void* rsp48, void* rsp50, void* rsp58,
                             void* rsp60);
// 0xE935700: allocator free, (pointer, byte size).
extern "C" void  sub_e935700(void* ptr, std::uint64_t size);
// 0x5667860: block copy/construct, (destination, source).
extern "C" void  sub_5667860(void* rcx, void* rdx);
// 0x56B7980: vector destructor, (vector object).
extern "C" void  sub_56b7980(void* rcx);

} // namespace native

namespace native { namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up         kC02FnRva       = 0x6634db0; // function RVA (LIFT marker)
static constexpr up         kC02ChunkStart  = 0x66361c0; // first instruction (inclusive)
static constexpr up         kC02ChunkEnd    = 0x6636c16; // range end (exclusive)
static constexpr std::size_t kC02FrameBytes = 0x768;     // sub rsp,0x768 in the prologue

// --- Frame offsets touched by this chunk (rbp-relative) ----------------------
static constexpr std::ptrdiff_t kC02LocalOut1     = -0x10;  // first BC56990 output record
static constexpr std::ptrdiff_t kC02LocalOut2     = 0x108;  // second BC56990 output record
static constexpr std::ptrdiff_t kC02Item2         = 0x220;  // item #2 container (0xF8)
static constexpr std::ptrdiff_t kC02Vec308        = 0x308;  // vector from BC55FB0
static constexpr std::ptrdiff_t kC02Flag320       = 0x320;  // owner flag of vec308
static constexpr std::ptrdiff_t kC02Flag338       = 0x338;  // "item #2 present"
static constexpr std::ptrdiff_t kC02TempVec       = 0x348;  // temp vector of BC56610
static constexpr std::ptrdiff_t kC02TempVecOwn    = 0x360;  // owner flag of temp vector
static constexpr std::ptrdiff_t kC02Desc460       = 0x460;  // a19 description copy
static constexpr std::ptrdiff_t kC02Template      = 0x4E8;  // item template (0xE4)
static constexpr std::ptrdiff_t kC02NestedVec     = 0x5D0;  // nested vector in template
static constexpr std::ptrdiff_t kC02NestedVecOwn  = 0x5E8;  // owner flag of nested vector
static constexpr std::ptrdiff_t kC02Tail5F0       = 0x5F0;  // template tail qword
static constexpr std::ptrdiff_t kC02Tail5F8       = 0x5F8;  // template tail dword
static constexpr std::ptrdiff_t kC02Staging       = 0x600;  // staging item (0x38)
static constexpr std::ptrdiff_t kC02Vec638        = 0x638;  // per-element temp vector
static constexpr std::ptrdiff_t kC02Vec650        = 0x650;  // owner flag of vec638
static constexpr std::ptrdiff_t kC02OutVec        = 0x680;  // output item vector (begin)
static constexpr std::ptrdiff_t kC02OutVecCur     = 0x688;  // output item vector (current)
static constexpr std::ptrdiff_t kC02OutVecCap     = 0x690;  // output item vector (capacity end)
static constexpr std::ptrdiff_t kC02SavedXmm6     = 0x6A0;  // saved xmm6

// --- Argument save slots (written by the prologue / chunk 1) -----------------
static constexpr std::ptrdiff_t kC02ArgA1   = 0x4B8; // a1  (rcx) output builder
static constexpr std::ptrdiff_t kC02ArgA2   = 0x4E0; // a2  (dl)  byte
static constexpr std::ptrdiff_t kC02ArgA11  = 0x780; // a11 (bool) byte
static constexpr std::ptrdiff_t kC02ArgA12  = 0x788; // a12 (int)  dword
static constexpr std::ptrdiff_t kC02ArgA14  = 0x798; // a14 (const void*)
static constexpr std::ptrdiff_t kC02ArgA15  = 0x7A0; // a15 (u8)
static constexpr std::ptrdiff_t kC02ArgA17  = 0x7B0; // a17 (const int*)
static constexpr std::ptrdiff_t kC02ArgA19  = 0x7C0; // a19 (const void*)
static constexpr std::ptrdiff_t kC02ArgA20  = 0x7C8; // a20 (const void*)

// --- Data references ---------------------------------------------------------
static constexpr up kC02DataEf3f050  = 0xEF3F050;  // 16-byte sign mask (xorps)
static constexpr up kC02DataF0c8c90  = 0xF0C8C90;  // 16-byte scale vector (mulps)
static constexpr up kC02DataF24a610  = 0xF24A610;  // 16-byte default template head
static constexpr up kC02DataF24a620  = 0xF24A620;  // 16-byte default template tail
static constexpr up kC02DataEfd33b4  = 0xEFD33B4;  // default colour dword
static constexpr up kC02Data1233e1a8 = 0x1233E1A8; // allocator object pointer
static constexpr up kC02SlotF99ffa0  = 0xF99FFA0;  // indirect call slot used by the allocator call

// --- Chunk state -------------------------------------------------------------
// Live at 0x66361c0 (hot predecessor 0x66353fe): rbp, rbx = a14, r13 = &[rbp+0x638],
// r15 = &[rbp+0x600], xmm6 low dword = a16. Every other input is read from the
// [rbp+..] frame slots above. nextRva == 0 means "return from the assembled function"
// (the epilogue at 0x6636be4..0x6636c15 has run); any other value is a transfer to
// that address in another chunk of sub_6634db0.
struct ChunkStateC02 {
    up   rbp;          // +0x00 frame base
    up   rbx;          // +0x08 a14 (0x798)
    up   r13;          // +0x10 &[rbp+0x638]
    up   r15;          // +0x18 &[rbp+0x600]
    u64  xmm6[2];      // +0x20 a16 float in the low dword (lo, hi)
    up   nextRva;      // +0x30 control transfer target, 0 = assembled function returns
    u8   transfer;     // +0x38 true when the chunk transferred control
    u8   _pad39[7];    // +0x39
};
static_assert(offsetof(ChunkStateC02, rbp)      == 0x00, "c02 state rbp");
static_assert(offsetof(ChunkStateC02, rbx)      == 0x08, "c02 state rbx");
static_assert(offsetof(ChunkStateC02, r13)      == 0x10, "c02 state r13");
static_assert(offsetof(ChunkStateC02, r15)      == 0x18, "c02 state r15");
static_assert(offsetof(ChunkStateC02, xmm6)     == 0x20, "c02 state xmm6");
static_assert(offsetof(ChunkStateC02, nextRva)  == 0x30, "c02 state nextRva");
static_assert(offsetof(ChunkStateC02, transfer) == 0x38, "c02 state transfer");
static_assert(sizeof(ChunkStateC02) == 0x40, "c02 state size");
static_assert(kC02LocalOut1 == -0x10, "c02 local out1");
static_assert(kC02Staging == 0x600, "c02 staging");
static_assert(kC02Vec638 == 0x638, "c02 vec638");
static_assert(kC02OutVec == 0x680, "c02 out vector");
static_assert(kC02SavedXmm6 == 0x6A0, "c02 saved xmm6");
static_assert(kC02ArgA1 == 0x4B8, "c02 arg a1");
static_assert(kC02ArgA19 == 0x7C0, "c02 arg a19");
static_assert(kC02ArgA20 == 0x7C8, "c02 arg a20");
static_assert(kC02FrameBytes == 0x768, "c02 frame size");

// Chunk step function. Translates [0x66361c0, 0x6636c16) instruction for instruction.
static inline void sub_6634db0_chunk_c02_step(ChunkStateC02* state);

} } // namespace native::framebuilder
