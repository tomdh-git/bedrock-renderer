// Chunk header for sub_6634db0 chunk 0x6635385..0x66361c0 (part 2/4).
// Unit U-EX4.6634db0.c01 -- sub_6634db0 (BgfxFrameBuilder::endFrame), 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkStateC01, documented in
// docs/functions/6634db0.md section 'Chunk state' (see also docs/data/native_chunks/6634db0.tsv row 2).
// Every offset below is [V] from rdis dis 0x6635385 0xE3B (chunk listing).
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
// 0x6758CD0: element clone, (destination, source).
extern "C" void  sub_6758cd0(void* rcx, void* rdx);
// 0x5667860: block copy/construct, (destination, source).
extern "C" void  sub_5667860(void* rcx, void* rdx);
// 0x6758FC0: vector tail fixup, (vector object).
extern "C" void  sub_6758fc0(void* rcx);
// 0x9BC830: allocator alloc small (size in ecx), returns pointer or null.
extern "C" void* sub_9bc830(std::uint32_t size);

} // namespace native

namespace native { namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up  = std::uintptr_t;

// --- Chunk constants ---------------------------------------------------------
static constexpr up         kC01FnRva       = 0x6634db0; // function RVA (LIFT marker)
static constexpr up         kC01ChunkStart  = 0x6635385; // first instruction (inclusive)
static constexpr up         kC01ChunkEnd    = 0x66361c0; // range end (exclusive)
static constexpr std::size_t kC01FrameBytes = 0x768;     // sub rsp,0x768 in the prologue

// --- Frame offsets touched by this chunk (rbp-relative) ----------------------
static constexpr std::ptrdiff_t kC01LocalOut1     = -0x10;  // first BC56990 output record
static constexpr std::ptrdiff_t kC01LocalOut2     = 0x108;  // second BC56990 output record
static constexpr std::ptrdiff_t kC01Item2         = 0x220;  // item #2 container (0xF8)
static constexpr std::ptrdiff_t kC01Vec308        = 0x308;  // vector from BC55FB0
static constexpr std::ptrdiff_t kC01Flag320       = 0x320;  // owner flag of vec308
static constexpr std::ptrdiff_t kC01Flag338       = 0x338;  // "item #2 present"
static constexpr std::ptrdiff_t kC01TempVec       = 0x348;  // temp vector of BC56610 (begin)
static constexpr std::ptrdiff_t kC01TempVecCur    = 0x350;  // temp vector current
static constexpr std::ptrdiff_t kC01TempVecEnd    = 0x358;  // temp vector end
static constexpr std::ptrdiff_t kC01TempVecOwn    = 0x360;  // owner flag of temp vector
static constexpr std::ptrdiff_t kC01Template      = 0x4E8;  // item template (0xE4)
static constexpr std::ptrdiff_t kC01NestedVec     = 0x5D0;  // nested vector in template (begin)
static constexpr std::ptrdiff_t kC01NestedVecCur  = 0x5D8;  // nested vector current
static constexpr std::ptrdiff_t kC01NestedVecEnd  = 0x5E0;  // nested vector end
static constexpr std::ptrdiff_t kC01NestedVecOwn  = 0x5E8;  // owner flag of nested vector
static constexpr std::ptrdiff_t kC01Tail5F0       = 0x5F0;  // template tail qword
static constexpr std::ptrdiff_t kC01Tail5F8       = 0x5F8;  // template tail dword
static constexpr std::ptrdiff_t kC01Staging       = 0x600;  // staging item (0x38)
static constexpr std::ptrdiff_t kC01Vec638        = 0x638;  // per-element temp vector (begin)
static constexpr std::ptrdiff_t kC01Vec640        = 0x640;  // per-element temp vector (current)
static constexpr std::ptrdiff_t kC01Vec648        = 0x648;  // per-element temp vector (end)
static constexpr std::ptrdiff_t kC01Vec650        = 0x650;  // owner flag of vec638
static constexpr std::ptrdiff_t kC01OutVec        = 0x680;  // output item vector (begin)
static constexpr std::ptrdiff_t kC01OutVecCur     = 0x688;  // output item vector (current)
static constexpr std::ptrdiff_t kC01OutVecCap     = 0x690;  // output item vector (capacity end)
static constexpr std::ptrdiff_t kC01SavedXmm6     = 0x6A0;  // saved xmm6
static constexpr std::ptrdiff_t kC01SavedXmm7     = 0x6B0;  // saved xmm7
static constexpr std::ptrdiff_t kC01SavedXmm8     = 0x6C0;  // saved xmm8
static constexpr std::ptrdiff_t kC01SavedXmm9     = 0x6D0;  // saved xmm9

// --- Argument save slots (written by the prologue / chunk 1) -----------------
static constexpr std::ptrdiff_t kC01ArgA1   = 0x4B8; // a1  (rcx) output builder
static constexpr std::ptrdiff_t kC01ArgA2   = 0x4E0; // a2  (dl)  byte
static constexpr std::ptrdiff_t kC01ArgA11  = 0x780; // a11 (bool) byte
static constexpr std::ptrdiff_t kC01ArgA12  = 0x788; // a12 (int)  dword
static constexpr std::ptrdiff_t kC01ArgA14  = 0x798; // a14 (const void*)
static constexpr std::ptrdiff_t kC01ArgA15  = 0x7A0; // a15 (u8)
static constexpr std::ptrdiff_t kC01ArgA16  = 0x7A8; // a16 (float)
static constexpr std::ptrdiff_t kC01ArgA17  = 0x7B0; // a17 (const int*)
static constexpr std::ptrdiff_t kC01ArgA18  = 0x7B8; // a18 (const void* vector {begin,end})
static constexpr std::ptrdiff_t kC01ArgA19  = 0x7C0; // a19 (const void*)
static constexpr std::ptrdiff_t kC01ArgA20  = 0x7C8; // a20 (const void*)

// --- Data references ---------------------------------------------------------
static constexpr up kC01DataEf3f050  = 0xEF3F050;  // 16-byte sign mask (xorps)
static constexpr up kC01DataF0c8c90  = 0xF0C8C90;  // 8-byte scale double (0.5)
static constexpr up kC01Data1233e1a8 = 0x1233E1A8; // allocator object pointer
static constexpr up kC01SlotF99ffa0  = 0xF99FFA0;  // indirect call slot used by the allocator call

// --- Chunk state -------------------------------------------------------------
// Live at 0x6635385 (preds 0x663510a, 0x6635343, 0x663534f, all in chunk 1):
// rbp, rsp, r13 = &[rbp+0x638]; the whole frame from chunk 1 is live.
// a14 and a16 are reloaded from stack; a18 is loaded from stack.
// Output vector 0x680/0x688/0x690 is zeroed at chunk entry.
// nextRva == 0 means "continue in this chunk"; any other value is a transfer
// to that address in another chunk of sub_6634db0.
struct ChunkStateC01 {
    up   rbp;          // +0x00 frame base
    up   rsp;          // +0x08 stack pointer
    up   r13;          // +0x10 &[rbp+0x638] (per-element temp vector header)
    up   rbx;          // +0x18 a14 (will be reloaded from [rbp+0x798])
    up   r15;          // +0x20 &[rbp+0x600] (staging item)
    u64  xmm6[2];      // +0x28 a16 float in the low dword (lo, hi)
    u64  xmm7[2];      // +0x38 zero (pxor)
    u64  xmm8[2];      // +0x48 sign mask [0xEF3F050]
    u64  xmm9[2];      // +0x58 scale [0xF0C8C90]
    up   rsi;          // +0x68 loop index
    up   r12;          // +0x70 loop limit (element count)
    up   r14;          // +0x78 loop cursor / element pointer
    up   nextRva;      // +0x80 control transfer target, 0 = continue
    u8   transfer;     // +0x88 true when the chunk transferred control
    u8   _pad89[7];    // +0x89
};
static_assert(offsetof(ChunkStateC01, rbp)      == 0x00, "c01 state rbp");
static_assert(offsetof(ChunkStateC01, rsp)      == 0x08, "c01 state rsp");
static_assert(offsetof(ChunkStateC01, r13)      == 0x10, "c01 state r13");
static_assert(offsetof(ChunkStateC01, rbx)      == 0x18, "c01 state rbx");
static_assert(offsetof(ChunkStateC01, r15)      == 0x20, "c01 state r15");
static_assert(offsetof(ChunkStateC01, xmm6)     == 0x28, "c01 state xmm6");
static_assert(offsetof(ChunkStateC01, xmm7)     == 0x38, "c01 state xmm7");
static_assert(offsetof(ChunkStateC01, xmm8)     == 0x48, "c01 state xmm8");
static_assert(offsetof(ChunkStateC01, xmm9)     == 0x58, "c01 state xmm9");
static_assert(offsetof(ChunkStateC01, rsi)      == 0x68, "c01 state rsi");
static_assert(offsetof(ChunkStateC01, r12)      == 0x70, "c01 state r12");
static_assert(offsetof(ChunkStateC01, r14)      == 0x78, "c01 state r14");
static_assert(offsetof(ChunkStateC01, nextRva)  == 0x80, "c01 state nextRva");
static_assert(offsetof(ChunkStateC01, transfer) == 0x88, "c01 state transfer");
static_assert(sizeof(ChunkStateC01) == 0x90, "c01 state size");

// Frame offset cross-checks against the dossier
static_assert(kC01LocalOut1 == -0x10, "c01 local out1");
static_assert(kC01Staging   == 0x600, "c01 staging");
static_assert(kC01Vec638    == 0x638, "c01 vec638");
static_assert(kC01OutVec    == 0x680, "c01 out vector");
static_assert(kC01SavedXmm6 == 0x6A0, "c01 saved xmm6");
static_assert(kC01ArgA1     == 0x4B8, "c01 arg a1");
static_assert(kC01ArgA14    == 0x798, "c01 arg a14");
static_assert(kC01ArgA16    == 0x7A8, "c01 arg a16");
static_assert(kC01ArgA18    == 0x7B8, "c01 arg a18");
static_assert(kC01ArgA20    == 0x7C8, "c01 arg a20");
static_assert(kC01FrameBytes == 0x768, "c01 frame size");

// Chunk step function. Translates [0x6635385, 0x66361c0) instruction for instruction.
static inline void sub_6634db0_chunk_c01_step(ChunkStateC01* state);

} } // namespace native::framebuilder