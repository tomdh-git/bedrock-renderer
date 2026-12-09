// LIFT header for sub_bbbfc50 chunk 0xbbc4670..0xbbc5e70 (part 6/8)
// Unit U-EX7.bbbfc50.c05 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Chunk range -------------------------------------------------------------
static constexpr std::uintptr_t kChunkC05Start = 0xBBC4670;  // first instruction
static constexpr std::uintptr_t kChunkC05End   = 0xBBC5E70;  // range end (exclusive)
static constexpr std::uintptr_t kFnRva         = 0xBBBFC50;  // function RVA marker

// --- In-range mid-chunk entries (entered from other chunks via startRva) -----
static constexpr std::uintptr_t kEntryC05Main   = 0xBBC4670;
static constexpr std::uintptr_t kEntryC05Alloc  = 0xBBC4702;
static constexpr std::uintptr_t kEntryC05Alloc2 = 0xBBC4720;

// --- Frame offsets (rbp-relative) -------------------------------------------
static constexpr std::ptrdiff_t kStrDF0      = 0xDF0;
static constexpr std::ptrdiff_t kStrE00      = 0xE00;
static constexpr std::ptrdiff_t kStrE08      = 0xE08;
static constexpr std::ptrdiff_t kStrE10      = 0xE10;
static constexpr std::ptrdiff_t kXmm6Slot    = 0x4FC;
static constexpr std::ptrdiff_t kXmm7Slot    = 0x4C0;

// --- Live state handed to the chunk step function ---------------------------
struct SubBbbfc50ChunkC05State {
    std::uintptr_t rbp;       // +0x00: frame base
    std::uintptr_t rbx;       // +0x08
    std::uintptr_t rsi;       // +0x10
    std::uintptr_t rdi;       // +0x18
    std::uintptr_t r12;       // +0x20
    std::uintptr_t r13;       // +0x28
    std::uintptr_t r14;       // +0x30
    std::uintptr_t r15;       // +0x38
    std::uintptr_t nextRva;   // +0x40
    std::uintptr_t startRva;  // +0x48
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

void sub_bbbfc50_chunk_c05_step(SubBbbfc50ChunkC05State* s);

} } // namespace native::helpers