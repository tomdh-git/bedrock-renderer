// LIFT header for sub_bbbfc50 chunk 0xbbc0f7a..0xbbc1b70 (part 2/8)
// Unit U-EX7.bbbfc50.c01 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Chunk constants ---------------------------------------------------------
static constexpr std::uintptr_t kChunkC01Start = 0xBBC0F7A;  // first instruction (inclusive)
static constexpr std::uintptr_t kChunkC01End   = 0xBBC1B70;  // range end (exclusive)
static constexpr std::uintptr_t kFnRva         = 0xBBBFc50;  // function RVA for the LIFT marker
static constexpr std::uintptr_t kColdLoopEntry = 0xBBC15BB;  // second in-range entry point
static constexpr std::uintptr_t kColdAlloc1    = 0xBBC156E;  // cold entry from 0xbbc0821
static constexpr std::uintptr_t kColdAlloc2    = 0xBBC157C;  // cold entry from 0xbbc0854
static constexpr std::uintptr_t kColdPredRel   = 0xBBC158C;  // cold entry from 0xbbbfe96

// --- Data references ---------------------------------------------------------
static constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8;  // allocator object pointer
static constexpr std::uintptr_t kDataF0832A0  = 0xF0832A0;   // allocated object vtable
static constexpr std::uintptr_t kDataF440820  = 0xF440820;   // predicate object vtable

// --- Frame offsets touched by this chunk (rbp-relative) ----------------------
static constexpr std::ptrdiff_t kGraphPtr      = 0x80;   // [rbp+0x80] graph object
static constexpr std::ptrdiff_t kLoopBegin     = 0x88;   // [rbp+0x88]
static constexpr std::ptrdiff_t kLoopEnd       = 0x90;   // [rbp+0x90]
static constexpr std::ptrdiff_t kValue340      = 0x340;  // qword copied to 0x1068
static constexpr std::ptrdiff_t kStr348Buf     = 0x348;  // empty string initialised here
static constexpr std::ptrdiff_t kStr348Len     = 0x358;
static constexpr std::ptrdiff_t kStr348Cap     = 0x360;
static constexpr std::ptrdiff_t kPredVtable    = 0x4C0;  // predicate object vptr
static constexpr std::ptrdiff_t kPredData      = 0x4C8;  // predicate object payload
static constexpr std::ptrdiff_t kPredOwner     = 0x4F8;  // pointer to the predicate object
static constexpr std::ptrdiff_t kTail678Flag   = 0x6D0;  // [rbp+0x6D0] == 1 triggers the 0x678 tail
static constexpr std::ptrdiff_t kTail678Ptr    = 0x6B8;  // [rbp+0x6B8]
static constexpr std::ptrdiff_t kTail678Base   = 0x678;  // 0x678 object base
static constexpr std::ptrdiff_t kTail9A0Flag   = 0xA00;  // [rbp+0xA00] == 1 triggers the 0x9A0 tail
static constexpr std::ptrdiff_t kTail9A0Ptr    = 0x9E8;  // [rbp+0x9E8]
static constexpr std::ptrdiff_t kTail9A0Base   = 0x9A0;  // 0x9A0 object base
static constexpr std::ptrdiff_t kTailE10Flag   = 0xE70;  // [rbp+0xE70] == 1 triggers the 0xE10 tail
static constexpr std::ptrdiff_t kTailE10Ptr    = 0xE58;  // [rbp+0xE58]
static constexpr std::ptrdiff_t kTailE10Base   = 0xE10;  // 0xE10 object base
static constexpr std::ptrdiff_t kStr980Buf     = 0x980;  // string buffer
static constexpr std::ptrdiff_t kStr980Len     = 0x990;
static constexpr std::ptrdiff_t kStr980Cap     = 0x998;
static constexpr std::ptrdiff_t kObj1028       = 0x1028; // object constructed by sub_bc385e0
static constexpr std::ptrdiff_t kObj1028Ptr    = 0x1060; // owner pointer of the 0x1028 object
static constexpr std::ptrdiff_t kVal1068       = 0x1068; // qword assigned from 0x340
static constexpr std::ptrdiff_t kStr1070Buf    = 0x1070; // string buffer
static constexpr std::ptrdiff_t kStr1070Len    = 0x1080;
static constexpr std::ptrdiff_t kStr1070Cap    = 0x1088;
static constexpr std::ptrdiff_t kZero1090      = 0x1090; // qword zeroed at entry
static constexpr std::ptrdiff_t kObj1098       = 0x1098; // 0x28-byte copy of the source object
static constexpr std::ptrdiff_t kObj10C0       = 0x10C0; // qword copy
static constexpr std::ptrdiff_t kObj10D0       = 0x10D0; // 0x18-byte copy
static constexpr std::ptrdiff_t kObj10E0       = 0x10E0;
static constexpr std::ptrdiff_t kStr11E8Buf    = 0x11E8; // string buffer
static constexpr std::ptrdiff_t kStr11E8Cap    = 0x1200;
static constexpr std::ptrdiff_t kVec1260       = 0x1260; // vector used by sub_7a7870
static constexpr std::ptrdiff_t kStr1270Buf    = 0x1270; // string buffer
static constexpr std::ptrdiff_t kStr1270Cap    = 0x1288;
static constexpr std::ptrdiff_t kStrPass       = 0x12E0; // "Pass" string
static constexpr std::ptrdiff_t kStrPassLen    = 0x12F0;
static constexpr std::ptrdiff_t kStrPassCap    = 0x12F8;
static constexpr std::ptrdiff_t kTmpString     = 0x1320; // {data, size} passed to sub_bc385e0
static constexpr std::ptrdiff_t kTmpStringSize = 0x1328;
static constexpr std::ptrdiff_t kLoopCursor    = 0x1350; // loop end sentinel
static constexpr std::ptrdiff_t kSavedRsi1358  = 0x1358; // rsi saved by chunk 1
static constexpr std::ptrdiff_t kAllocHolder   = 0x1360; // [graph+0xA78]+0x40
static constexpr std::ptrdiff_t kListSentinel  = 0x1368; // list end sentinel
static constexpr std::ptrdiff_t kSavedRcx1370  = 0x1370; // rcx spill around a release
static constexpr std::ptrdiff_t kElemOwner     = 0x1380; // element + 0x28
static constexpr std::ptrdiff_t kAllocObj1388  = 0x1388; // allocator self pointer
static constexpr std::ptrdiff_t kElemEnd1390   = 0x1390; // element range end
static constexpr std::ptrdiff_t kLoopObj1398   = 0x1398; // saved r13 (0x290 element)
static constexpr std::ptrdiff_t kOldBegin13A0  = 0x13A0; // saved old begin
static constexpr std::ptrdiff_t kPointerObj13A8= 0x13A8; // pointer object
static constexpr std::ptrdiff_t kListNode13B0  = 0x13B0; // current list node
static constexpr std::ptrdiff_t kStrDF0Buf     = 0xDF0;  // string buffer
static constexpr std::ptrdiff_t kStrDF0Len     = 0xE00;
static constexpr std::ptrdiff_t kStrDF0Cap     = 0xE08;
static constexpr std::ptrdiff_t kStrD28Buf     = 0xD28;  // string buffer
static constexpr std::ptrdiff_t kStrD28Cap     = 0xD40;
static constexpr std::ptrdiff_t kOutVec        = 0xDF0;  // vector/owner temporary (see dossier)
static constexpr std::ptrdiff_t kOutVecControl = 0xDF8;
static constexpr std::ptrdiff_t kOutVecOffset  = 0xE00;
static constexpr std::ptrdiff_t kZeroBF0       = 0xBF0;  // qword zeroed at entry
static constexpr std::ptrdiff_t kPairCF0       = 0xCF0;  // {object, control} append element
static constexpr std::ptrdiff_t kPairCF8       = 0xCF8;
static constexpr std::ptrdiff_t kFrameTop      = 0x1478; // highest rbp-relative byte

static_assert(kChunkC01End - kChunkC01Start == 0xBF6, "chunk c01 span");
static_assert(kLoopBegin == 0x88, "c01 loop begin slot");
static_assert(kLoopEnd == 0x90, "c01 loop end slot");
static_assert(kStr1070Cap == kStr1070Buf + 0x18, "c01 0x1070 string cap");
static_assert(kStrDF0Cap == kStrDF0Buf + 0x18, "c01 0xDF0 string cap");
static_assert(kStr980Cap == kStr980Buf + 0x18, "c01 0x980 string cap");
static_assert(kFrameTop == 0x1478, "c01 frame top");

// --- Live state handed to the chunk step function ----------------------------
// Live at 0xbbc0f7a (chunk boundary): rbx, rsi, rdi, r12, r13, r14, r15, rbp and
// every byte of the [rbp, rbp+0x1478] frame; xmm6 is live, xmm7 is saved but not
// read here. startRva selects an in-range entry: 0 = 0xbbc0f7a, 0xbbc15bb = the
// cold loop entry reached from chunk 1; nextRva receives the control transfer
// target outside this chunk. Documented in docs/functions/bbbfc50.md 'Chunk state'.
struct Xmm128 {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct SubBbbfc50ChunkC01State {
    void* rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    Xmm128 xmm6;
    Xmm128 xmm7;
    std::uintptr_t nextRva;
    std::uintptr_t startRva;
};

static_assert(offsetof(SubBbbfc50ChunkC01State, rbp)     == 0x00, "c01 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC01State, rbx)     == 0x08, "c01 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC01State, rsi)     == 0x10, "c01 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC01State, rdi)     == 0x18, "c01 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC01State, r12)     == 0x20, "c01 state r12");
static_assert(offsetof(SubBbbfc50ChunkC01State, r13)     == 0x28, "c01 state r13");
static_assert(offsetof(SubBbbfc50ChunkC01State, r14)     == 0x30, "c01 state r14");
static_assert(offsetof(SubBbbfc50ChunkC01State, r15)     == 0x38, "c01 state r15");
static_assert(offsetof(SubBbbfc50ChunkC01State, xmm6)    == 0x40, "c01 state xmm6");
static_assert(offsetof(SubBbbfc50ChunkC01State, xmm7)    == 0x50, "c01 state xmm7");
static_assert(offsetof(SubBbbfc50ChunkC01State, nextRva) == 0x60, "c01 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC01State, startRva)== 0x68, "c01 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC01State) == 0x70, "c01 state size");

// x64 Microsoft ABI: the step receives the live state in RCX and returns void.
void sub_bbbfc50_chunk_c01_step(SubBbbfc50ChunkC01State* state);

} } // namespace native::helpers
