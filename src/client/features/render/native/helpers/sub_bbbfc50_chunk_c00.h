// LIFT header for sub_bbbfc50 chunk 0xbbbfc50..0xbbc0f7a (part 1/8)
// Unit U-EX7.bbbfc50.c00 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Chunk range -------------------------------------------------------------
static constexpr std::uintptr_t kChunkC00Start = 0xBBBFc50;  // first instruction
static constexpr std::uintptr_t kChunkC00End   = 0xBBC0F7A;  // range end (exclusive)
static constexpr std::uintptr_t kFnRva         = 0xBBBFc50;  // function RVA marker

// --- In-range entries (startRva) --------------------------------------------
// 0xbbbfc50 is the function entry. 0xbbbfe20 and 0xbbc03e0 are re-entered from
// chunk 1 (0xbbc158c / 0xbbc03e0 leave targets) and therefore need startRva.
static constexpr std::uintptr_t kEntryLoopEntry = 0xBBBFE20;
static constexpr std::uintptr_t kEntryBatchTail = 0xBBC03E0;
static constexpr std::uintptr_t kEntryColdAlloc1 = 0xBBC0827;
static constexpr std::uintptr_t kEntryColdAlloc2 = 0xBBC085A;

// --- Data references ---------------------------------------------------------
static constexpr std::uintptr_t kData12ADF1E0 = 0x12ADF1E0;  // global counter
static constexpr std::uintptr_t kData128767C8 = 0x128767C8;  // TLS index
static constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8;  // allocator object ptr
static constexpr std::uintptr_t kDataF4407C0  = 0xF4407C0;   // predicate vtable
static constexpr std::uintptr_t kDataF4407F0  = 0xF4407F0;   // key object vtable

// --- Frame slots (rbp-relative) ---------------------------------------------
static constexpr std::ptrdiff_t kOut30      = -0x30;  // out object of sub_bb66e20
static constexpr std::ptrdiff_t kGraph      = 0x80;   // graph object
static constexpr std::ptrdiff_t kLoopBegin  = 0x88;   // outer loop first
static constexpr std::ptrdiff_t kLoopEnd    = 0x90;   // outer loop last
static constexpr std::ptrdiff_t kObjA0      = 0xA0;   // 0x80-byte source object
static constexpr std::ptrdiff_t kObj120     = 0x120;  // sub_bb66e20 arg 6
static constexpr std::ptrdiff_t kObj150     = 0x150;  // sub_bb66e20 arg 5
static constexpr std::ptrdiff_t kObj2A0     = 0x2A0;  // sub_bb66e20 arg 4
static constexpr std::ptrdiff_t kObj2E8     = 0x2E8;  // sub_bb66e20 arg 7
static constexpr std::ptrdiff_t kStr340     = 0x340;  // string temp (buf)
static constexpr std::ptrdiff_t kKey670     = 0x670;  // key object base
static constexpr std::ptrdiff_t kObj678     = 0x678;  // key object payload base
static constexpr std::ptrdiff_t kObj9A0     = 0x9A0;  // staged object A
static constexpr std::ptrdiff_t kObjD20     = 0xD20;  // string temp D20 (buf)
static constexpr std::ptrdiff_t kObjDF0     = 0xDF0;  // allocator out pair
static constexpr std::ptrdiff_t kObjE10     = 0xE10;  // staged object B
static constexpr std::ptrdiff_t kStr11E0    = 0x11E0; // string temp (buf)
static constexpr std::ptrdiff_t kObj1270    = 0x1270; // string temp (buf)
static constexpr std::ptrdiff_t kObj1280    = 0x1280; // string temp (buf)
static constexpr std::ptrdiff_t kPass       = 0x12E0; // "Pass" string (buf)
static constexpr std::ptrdiff_t kPassLen    = 0x12F0;
static constexpr std::ptrdiff_t kPassCap    = 0x12F8;
static constexpr std::ptrdiff_t kSavedXmm7  = 0x13D0; // xmm7 save slot
static constexpr std::ptrdiff_t kSavedXmm6  = 0x13C0; // xmm6 save slot
static constexpr std::ptrdiff_t kArg5       = 0x1450; // 5th parameter (entry rsp+0x28)
static constexpr std::ptrdiff_t kArg6       = 0x1458; // 6th parameter
static constexpr std::ptrdiff_t kArg7       = 0x1460; // 7th parameter
static constexpr std::ptrdiff_t kArg8       = 0x1468; // 8th parameter
static constexpr std::ptrdiff_t kArg9       = 0x1470; // 9th parameter
static constexpr std::ptrdiff_t kArg10      = 0x1478; // 10th parameter
static constexpr std::ptrdiff_t kFrameTop   = 0x1478; // highest byte touched

static_assert(kChunkC00End - kChunkC00Start == 0x132A, "chunk c00 span");
static_assert(kArg5 == 0x1450 && kArg7 == 0x1460 && kArg10 == 0x1478,
              "chunk c00 stack-parameter homes");
static_assert(kPassCap == kPass + 0x18, "c00 Pass string cap");
static_assert(kFrameTop == 0x1478, "c00 frame top");

// --- Live state handed to the chunk step ------------------------------------
// Live at 0xbbbfc50: rbx, rsi, rdi, r12, r13, r14, r15, rbp, xmm6/xmm7 and the
// whole [rbp-0x80, rbp+0x1478] frame. The assembled driver homes the 5th..10th
// integer parameters at [rbp+0x1450]..[rbp+0x1478] (entry rsp+0x28..0x50) and
// passes arg0..arg3 in rcx/rdx/r8/r9 (arg0 kept in r12). startRva selects
// 0xbbbfc50 (0), 0xbbbfe20 or 0xbbc03e0. nextRva receives the next chunk/loc.
struct XmmWord {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct SubBbbfc50ChunkC00State {
    void* rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    XmmWord xmm6;
    XmmWord xmm7;
    std::uintptr_t nextRva;
    std::uintptr_t startRva;
};

static_assert(offsetof(SubBbbfc50ChunkC00State, rbp)      == 0x00, "c00 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC00State, rbx)      == 0x08, "c00 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC00State, rsi)      == 0x10, "c00 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC00State, rdi)      == 0x18, "c00 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC00State, r12)      == 0x20, "c00 state r12");
static_assert(offsetof(SubBbbfc50ChunkC00State, r13)      == 0x28, "c00 state r13");
static_assert(offsetof(SubBbbfc50ChunkC00State, r14)      == 0x30, "c00 state r14");
static_assert(offsetof(SubBbbfc50ChunkC00State, r15)      == 0x38, "c00 state r15");
static_assert(offsetof(SubBbbfc50ChunkC00State, xmm6)     == 0x40, "c00 state xmm6");
static_assert(offsetof(SubBbbfc50ChunkC00State, xmm7)     == 0x50, "c00 state xmm7");
static_assert(offsetof(SubBbbfc50ChunkC00State, nextRva)  == 0x60, "c00 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC00State, startRva) == 0x68, "c00 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC00State) == 0x70, "c00 state size");

// x64 Microsoft ABI: the step receives the live state in RCX and returns void.
void sub_bbbfc50_chunk_c00_step(SubBbbfc50ChunkC00State* state);

} } // namespace native::helpers
