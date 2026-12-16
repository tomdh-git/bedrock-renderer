// LIFT header for sub_bbbfc50 (0xbbbfc50, size 0x879b) - assembled driver
// Unit U-EX7.bbbfc50 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstdint>
#include <cstddef>

namespace native { namespace helpers {

// ============================================================================
// Frame constants (rbp-relative, rbp = rsp + 0x80 after prologue)
// ============================================================================
static constexpr std::ptrdiff_t kFrameSize      = 0x14A8; // total frame size
static constexpr std::ptrdiff_t kRbpFromRsp     = 0x80;   // lea rbp, [rsp+0x80]
static constexpr std::ptrdiff_t kArg5Home       = 0x1450; // 5th parameter home slot
static constexpr std::ptrdiff_t kArg6Home       = 0x1458; // 6th parameter home slot
static constexpr std::ptrdiff_t kArg7Home       = 0x1460; // 7th parameter home slot
static constexpr std::ptrdiff_t kArg8Home       = 0x1468; // 8th parameter home slot
static constexpr std::ptrdiff_t kArg9Home       = 0x1470; // 9th parameter home slot
static constexpr std::ptrdiff_t kArg10Home      = 0x1478; // 10th parameter home slot
static constexpr std::ptrdiff_t kFrameTop       = 0x1478; // highest byte touched

static_assert(kFrameSize == 0x14A8, "sub_bbbfc50 frame size");
static_assert(kRbpFromRsp == 0x80, "sub_bbbfc50 rbp from rsp");
static_assert(kArg5Home == 0x1450 && kArg7Home == 0x1460 && kArg10Home == 0x1478,
              "sub_bbbfc50 stack-parameter homes");
static_assert(kFrameTop == 0x1478, "sub_bbbfc50 frame top");

// ============================================================================
// 128-bit XMM register save/restore pair
// ============================================================================
struct Xmm128 {
    std::uint64_t lo;
    std::uint64_t hi;
};

// ============================================================================
// Chunk C00 State (0xbbbfc50..0xbbc0f7a)
// ============================================================================
static constexpr std::uintptr_t kChunkC00Start = 0xBBBFc50;
static constexpr std::uintptr_t kChunkC00End   = 0xBBC0F7A;
static constexpr std::uintptr_t kEntryLoopEntry = 0xBBBFE20;
static constexpr std::uintptr_t kEntryBatchTail = 0xBBC03E0;
static constexpr std::uintptr_t kEntryColdAlloc1 = 0xBBC0827;
static constexpr std::uintptr_t kEntryColdAlloc2 = 0xBBC085A;

struct SubBbbfc50ChunkC00State {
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

// ============================================================================
// Chunk C01 State (0xbbc0f7a..0xbbc1b70)
// ============================================================================
static constexpr std::uintptr_t kChunkC01Start = 0xBBC0F7A;
static constexpr std::uintptr_t kChunkC01End   = 0xBBC1B70;
static constexpr std::uintptr_t kColdLoopEntry = 0xBBC15BB;
static constexpr std::uintptr_t kColdAlloc1    = 0xBBC156E;
static constexpr std::uintptr_t kColdAlloc2    = 0xBBC157C;
static constexpr std::uintptr_t kColdPredRel   = 0xBBC158C;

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

// ============================================================================
// Chunk C02 State (0xbbc1b70..0xbbc2b4b)
// ============================================================================
static constexpr std::uintptr_t kChunkC02Start = 0xBBC1B70;
static constexpr std::uintptr_t kChunkC02End   = 0xBBC2B4B;

struct SubBbbfc50ChunkC02State {
    std::uint64_t rbp;       // 0x00
    std::uint64_t rbx;       // 0x08
    std::uint64_t rsi;       // 0x10
    std::uint64_t rdi;       // 0x18
    std::uint64_t r12;       // 0x20
    std::uint64_t r13;       // 0x28
    std::uint64_t r14;       // 0x30
    std::uint64_t r15;       // 0x38
    Xmm128       xmm6;       // 0x40
    Xmm128       xmm7;       // 0x50
    std::uint32_t nextRva;   // 0x60
    std::uint32_t startRva;  // 0x64
};

static_assert(offsetof(SubBbbfc50ChunkC02State, rbp)      == 0x00, "c02 rbp");
static_assert(offsetof(SubBbbfc50ChunkC02State, rbx)      == 0x08, "c02 rbx");
static_assert(offsetof(SubBbbfc50ChunkC02State, rsi)      == 0x10, "c02 rsi");
static_assert(offsetof(SubBbbfc50ChunkC02State, rdi)      == 0x18, "c02 rdi");
static_assert(offsetof(SubBbbfc50ChunkC02State, r12)      == 0x20, "c02 r12");
static_assert(offsetof(SubBbbfc50ChunkC02State, r13)      == 0x28, "c02 r13");
static_assert(offsetof(SubBbbfc50ChunkC02State, r14)      == 0x30, "c02 r14");
static_assert(offsetof(SubBbbfc50ChunkC02State, r15)      == 0x38, "c02 r15");
static_assert(offsetof(SubBbbfc50ChunkC02State, xmm6)     == 0x40, "c02 xmm6");
static_assert(offsetof(SubBbbfc50ChunkC02State, xmm7)     == 0x50, "c02 xmm7");
static_assert(offsetof(SubBbbfc50ChunkC02State, nextRva)  == 0x60, "c02 nextRva");
static_assert(offsetof(SubBbbfc50ChunkC02State, startRva) == 0x64, "c02 startRva");
static_assert(sizeof(SubBbbfc50ChunkC02State) == 0x68, "c02 state size");

// ============================================================================
// Chunk C03 State (0xbbc2b4b..0xbbc3a50)
// ============================================================================
static constexpr std::uintptr_t kChunkC03Start = 0xBBC2B4B;
static constexpr std::uintptr_t kChunkC03End   = 0xBBC3A50;

struct SubBbbfc50ChunkC03State {
    std::uintptr_t rbp;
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

static_assert(offsetof(SubBbbfc50ChunkC03State, rbp)      == 0x00, "c03 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC03State, rbx)      == 0x08, "c03 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC03State, rsi)      == 0x10, "c03 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC03State, rdi)      == 0x18, "c03 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC03State, r12)      == 0x20, "c03 state r12");
static_assert(offsetof(SubBbbfc50ChunkC03State, r13)      == 0x28, "c03 state r13");
static_assert(offsetof(SubBbbfc50ChunkC03State, r14)      == 0x30, "c03 state r14");
static_assert(offsetof(SubBbbfc50ChunkC03State, r15)      == 0x38, "c03 state r15");
static_assert(offsetof(SubBbbfc50ChunkC03State, xmm6)     == 0x40, "c03 state xmm6");
static_assert(offsetof(SubBbbfc50ChunkC03State, xmm7)     == 0x50, "c03 state xmm7");
static_assert(offsetof(SubBbbfc50ChunkC03State, nextRva)  == 0x60, "c03 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC03State, startRva) == 0x68, "c03 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC03State) == 0x70, "c03 state size");

// ============================================================================
// Chunk C04 State (0xbbc3a50..0xbbc4670)
// ============================================================================
static constexpr std::uintptr_t kChunkC04Start  = 0xBBC3A50;
static constexpr std::uintptr_t kEntryB5A      = 0xBBC3B5A;
static constexpr std::uintptr_t kEntryE1F      = 0xBBC3E1F;
static constexpr std::uintptr_t kEntryF44      = 0xBBC3F44;
static constexpr std::uintptr_t kEntry4000     = 0xBBC4000;
static constexpr std::uintptr_t kEntry4010     = 0xBBC4010;
static constexpr std::uintptr_t kEntry4543     = 0xBBC4543;
static constexpr std::uintptr_t kEntry45C9     = 0xBBC45C9;
static constexpr std::uintptr_t kEndNext       = 0xBBC4671;

struct SubBbbfc50ChunkC04State {
    std::uintptr_t rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t entryRcx;
    std::uintptr_t entryRdx;
    std::uintptr_t startRva;
    std::uintptr_t nextRva;
};

static_assert(offsetof(SubBbbfc50ChunkC04State, rbp)      == 0x00, "c04 rbp");
static_assert(offsetof(SubBbbfc50ChunkC04State, rbx)      == 0x08, "c04 rbx");
static_assert(offsetof(SubBbbfc50ChunkC04State, rsi)      == 0x10, "c04 rsi");
static_assert(offsetof(SubBbbfc50ChunkC04State, rdi)      == 0x18, "c04 rdi");
static_assert(offsetof(SubBbbfc50ChunkC04State, r12)      == 0x20, "c04 r12");
static_assert(offsetof(SubBbbfc50ChunkC04State, r13)      == 0x28, "c03 r13");
static_assert(offsetof(SubBbbfc50ChunkC04State, r14)      == 0x30, "c04 r14");
static_assert(offsetof(SubBbbfc50ChunkC04State, r15)      == 0x38, "c04 r15");
static_assert(offsetof(SubBbbfc50ChunkC04State, entryRcx) == 0x40, "c04 entryRcx");
static_assert(offsetof(SubBbbfc50ChunkC04State, entryRdx) == 0x48, "c04 entryRdx");
static_assert(offsetof(SubBbbfc50ChunkC04State, startRva) == 0x50, "c04 startRva");
static_assert(offsetof(SubBbbfc50ChunkC04State, nextRva)  == 0x58, "c04 nextRva");
static_assert(sizeof(SubBbbfc50ChunkC04State) == 0x60, "c04 state size");

// ============================================================================
// Chunk C05 State (0xbbc4670..0xbbc5e70)
// ============================================================================
static constexpr std::uintptr_t kChunkC05Start = 0xBBC4670;
static constexpr std::uintptr_t kChunkC05End   = 0xBBC5E70;
static constexpr std::uintptr_t kEntryC05Main   = 0xBBC4670;
static constexpr std::uintptr_t kEntryC05Alloc  = 0xBBC4702;
static constexpr std::uintptr_t kEntryC05Alloc2 = 0xBBC4720;

struct SubBbbfc50ChunkC05State {
    std::uintptr_t rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t nextRva;
    std::uintptr_t startRva;
};

static_assert(offsetof(SubBbbfc50ChunkC05State, rbp)      == 0x00, "c05 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC05State, rbx)      == 0x08, "c05 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC05State, rsi)      == 0x10, "c05 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC05State, rdi)      == 0x18, "c05 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC05State, r12)      == 0x20, "c05 state r12");
static_assert(offsetof(SubBbbfc50ChunkC05State, r13)      == 0x28, "c05 state r13");
static_assert(offsetof(SubBbbfc50ChunkC05State, r14)      == 0x30, "c05 state r14");
static_assert(offsetof(SubBbbfc50ChunkC05State, r15)      == 0x38, "c05 state r15");
static_assert(offsetof(SubBbbfc50ChunkC05State, nextRva)  == 0x40, "c05 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC05State, startRva) == 0x48, "c05 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC05State) == 0x50, "c05 state size");

// ============================================================================
// Chunk C06 State (0xbbc5e70..0xbbc7670)
// ============================================================================
static constexpr std::uintptr_t kChunkC06Start = 0xBBC5E70;
static constexpr std::uintptr_t kChunkC06End   = 0xBBC7670;
static constexpr std::uintptr_t kEntryC06Main   = 0xBBC5E70;
static constexpr std::uintptr_t kEntryC06Free20  = 0xBBC621D;
static constexpr std::uintptr_t kEntryC06Free130 = 0xBBC622D;
static constexpr std::uintptr_t kEntryC06FreeB0  = 0xBBC623D;
static constexpr std::uintptr_t kEntryC06Free3B8 = 0xBBC624D;
static constexpr std::uintptr_t kEntryC06FreeR15a= 0xBBC625D;
static constexpr std::uintptr_t kEntryC06FreeR15b= 0xBBC626B;
static constexpr std::uintptr_t kEntryC06FreeDE8 = 0xBBC627C;
static constexpr std::uintptr_t kEntryC06FreeR14a= 0xBBC628E;
static constexpr std::uintptr_t kEntryC06FreeR14b= 0xBBC629E;
static constexpr std::uintptr_t kEntryC06Color0  = 0xBBC62AC;
static constexpr std::uintptr_t kEntryC06Loop   = 0xBBC63DA;

struct SubBbbfc50ChunkC06State {
    std::uintptr_t rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t nextRva;
    std::uintptr_t startRva;
};

static_assert(offsetof(SubBbbfc50ChunkC06State, rbp)      == 0x00, "c06 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC06State, rbx)      == 0x08, "c06 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC06State, rsi)      == 0x10, "c06 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC06State, rdi)      == 0x18, "c06 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC06State, r12)      == 0x20, "c06 state r12");
static_assert(offsetof(SubBbbfc50ChunkC06State, r13)      == 0x28, "c06 state r13");
static_assert(offsetof(SubBbbfc50ChunkC06State, r14)      == 0x30, "c06 state r14");
static_assert(offsetof(SubBbbfc50ChunkC06State, r15)      == 0x38, "c06 state r15");
static_assert(offsetof(SubBbbfc50ChunkC06State, nextRva)  == 0x40, "c06 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC06State, startRva) == 0x48, "c06 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC06State) == 0x50, "c06 state size");

// ============================================================================
// Chunk C07 State (0xbbc7670..0xbbc83eb)
// ============================================================================
static constexpr std::uintptr_t kChunkC07Start = 0xBBC7675;
static constexpr std::uintptr_t kEntry81E5    = 0xBBC81E5;
static constexpr std::uintptr_t kEntry815B    = 0xBBC815B;
static constexpr std::uintptr_t kEntry8161    = 0xBBC8161;
static constexpr std::uintptr_t kEntry8066    = 0xBBC8066;
static constexpr std::uintptr_t kEntry8019    = 0xBBC8019;
static constexpr std::uintptr_t kEntry8044    = 0xBBC8044;
static constexpr std::uintptr_t kEntry801E    = 0xBBC801E;
static constexpr std::uintptr_t kEntry814F    = 0xBBC814F;
static constexpr std::uintptr_t kEntry8155    = 0xBBC8155;
static constexpr std::uintptr_t kEntry8060    = 0xBBC8060;
static constexpr std::uintptr_t kEntry803E    = 0xBBC803E;
static constexpr std::uintptr_t kEntry8257    = 0xBBC8257;
static constexpr std::uintptr_t kEntry825D    = 0xBBC825D;
static constexpr std::uintptr_t kEntry806C    = 0xBBC806C;
static constexpr std::uintptr_t kEntry8098    = 0xBBC8098;
static constexpr std::uintptr_t kEntry8263    = 0xBBC8263;
static constexpr std::uintptr_t kEntry8269    = 0xBBC8269;
static constexpr std::uintptr_t kEntry8050    = 0xBBC8050;
static constexpr std::uintptr_t kEntry8173    = 0xBBC8173;
static constexpr std::uintptr_t kEntry80C4    = 0xBBC80C4;
static constexpr std::uintptr_t kEntry80F0    = 0xBBC80F0;
static constexpr std::uintptr_t kEntry8129    = 0xBBC8129;
static constexpr std::uintptr_t kEntry8167    = 0xBBC8167;
static constexpr std::uintptr_t kEntry811C    = 0xBBC811C;
static constexpr std::uintptr_t kEntry812F    = 0xBBC812F;
static constexpr std::uintptr_t kEntry816D    = 0xBBC816D;
static constexpr std::uintptr_t kEntry7F3C    = 0xBBC7F3C;
static constexpr std::uintptr_t kEntry7F0D    = 0xBBC7F0D;
static constexpr std::uintptr_t kEntry8143    = 0xBBC8143;
static constexpr std::uintptr_t kEntry8149    = 0xBBC8149;
static constexpr std::uintptr_t kEntry804A    = 0xBBC804A;
static constexpr std::uintptr_t kEntry8038    = 0xBBC8038;
static constexpr std::uintptr_t kEntry7EEE    = 0xBBC7EEE;
static constexpr std::uintptr_t kEntry7EFC    = 0xBBC7EFC;

struct SubBbbfc50ChunkC07State {
    std::uintptr_t rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uintptr_t entryRcx;
    std::uintptr_t entryR8;
    std::uintptr_t startRva;
    std::uintptr_t nextRva;
};

static_assert(offsetof(SubBbbfc50ChunkC07State, rbp)      == 0x00, "c07 rbp");
static_assert(offsetof(SubBbbfc50ChunkC07State, rbx)      == 0x08, "c07 rbx");
static_assert(offsetof(SubBbbfc50ChunkC07State, rsi)      == 0x10, "c07 rsi");
static_assert(offsetof(SubBbbfc50ChunkC07State, rdi)      == 0x18, "c07 rdi");
static_assert(offsetof(SubBbbfc50ChunkC07State, r12)      == 0x20, "c07 r12");
static_assert(offsetof(SubBbbfc50ChunkC07State, r13)      == 0x28, "c07 r13");
static_assert(offsetof(SubBbbfc50ChunkC07State, r14)      == 0x30, "c07 r14");
static_assert(offsetof(SubBbbfc50ChunkC07State, r15)      == 0x38, "c07 r15");
static_assert(offsetof(SubBbbfc50ChunkC07State, entryRcx) == 0x40, "c07 entryRcx");
static_assert(offsetof(SubBbbfc50ChunkC07State, entryR8)  == 0x48, "c07 entryR8");
static_assert(offsetof(SubBbbfc50ChunkC07State, startRva) == 0x50, "c07 startRva");
static_assert(offsetof(SubBbbfc50ChunkC07State, nextRva)  == 0x58, "c07 nextRva");
static_assert(sizeof(SubBbbfc50ChunkC07State) == 0x60, "c07 state size");

// ============================================================================
// Function declaration (10-argument Microsoft x64 ABI)
// ============================================================================
// RCX=a0, RDX=a1, R8=a2, R9=a3, stack args 4-9 at [rsp+0x28..0x50]
// Home slots for args 5-10 at rbp+0x1450..0x1478 (entry rsp+0x28..0x50)
void sub_bbbfc50(
    void* a0, void* a1, void* a2, void* a3,
    void* a4, void* a5, void* a6, void* a7,
    void* a8, void* a9
);

} } // namespace native::helpers