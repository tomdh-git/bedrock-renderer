// Chunk 49/54 of sub_55f1450 (0x55f1450, size 0x4e144):
//   range 0x5637eba..0x56396b7, VV frame-graph builder (giant).
// This header fixes the frame layout constants touched by the chunk, the
// boundary/helper ABI, and the register file handed between chunks.
#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Frame of the assembled function (prologue allocates 0x3398, rbp = rsp + 0x80).
constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// This chunk.
constexpr uint32_t kChunk_55f1450_c48_lo = 0x5637EBA;
constexpr uint32_t kChunk_55f1450_c48_hi = 0x56396B7;
constexpr uint32_t kChunk_55f1450_c48_size = kChunk_55f1450_c48_hi - kChunk_55f1450_c48_lo;

static_assert(kChunk_55f1450_c48_size == 0x17FD,
              "chunk 49 extent must match docs/data/native_chunks/55f1450.tsv");
static_assert(kChunk_55f1450_c48_lo == 0x5637EBA, "chunk 49 low bound");
static_assert(kChunk_55f1450_c48_hi == 0x56396B7, "chunk 49 high bound");

// Frame slots touched by the chunk (offsets from rbp).
constexpr uint32_t kSlot_55f1450_c48_strbuf = 0x27A0;   // std::string scratch
constexpr uint32_t kSlot_55f1450_c48_strsize = 0x27B0;  // scratch .size()
constexpr uint32_t kSlot_55f1450_c48_strcap = 0x27B8;   // scratch .capacity()/SSO
constexpr uint32_t kSlot_55f1450_c48_name1 = 0x2BC0;    // {ptr,len} record #1
constexpr uint32_t kSlot_55f1450_c48_namelen1 = 0x2BC8;
constexpr uint32_t kSlot_55f1450_c48_name2 = 0x31C0;    // {ptr,len} record #2
constexpr uint32_t kSlot_55f1450_c48_namelen2 = 0x31C8;
constexpr uint32_t kSlot_55f1450_c48_xmm15a = 0x3150;   // spilled xmm15 copy
constexpr uint32_t kSlot_55f1450_c48_xmm15b = 0x3180;   // spilled xmm15 copy
constexpr uint32_t kSlot_55f1450_c48_xmm13 = 0x2BF0;    // xmm13 spill reloaded on exit

static_assert(kSlot_55f1450_c48_strbuf + 0x20 <= kFrame_55f1450_size, "scratch inside frame");
static_assert(kSlot_55f1450_c48_strcap == kSlot_55f1450_c48_strbuf + 0x18, "string tail layout");
static_assert(kSlot_55f1450_c48_namelen1 == kSlot_55f1450_c48_name1 + 8, "record #1 layout");
static_assert(kSlot_55f1450_c48_namelen2 == kSlot_55f1450_c48_name2 + 8, "record #2 layout");
static_assert(kSlot_55f1450_c48_xmm13 + 0x10 <= kFrame_55f1450_size, "xmm13 spill inside frame");

// Guard words tested around the one-time initialisers.
constexpr uint32_t kGuard_55f1450_c48_9F58 = 0x129C9F58;
constexpr uint32_t kGuard_55f1450_c48_9F48 = 0x129C9F48;
constexpr uint32_t kGuard_55f1450_c48_A020 = 0x129CA020;
constexpr uint32_t kGuard_55f1450_c48_A010 = 0x129CA010;
constexpr uint32_t kGuard_55f1450_c48_A030 = 0x129CA030;
constexpr uint32_t kGuard_55f1450_c48_A040 = 0x129CA040;
constexpr uint32_t kGuard_55f1450_c48_A050 = 0x129CA050;
constexpr uint32_t kGuard_55f1450_c48_13C0 = 0x129C13C0;
constexpr uint32_t kGuard_55f1450_c48_9860 = 0x129C9860;
constexpr uint32_t kGuard_55f1450_c48_5030 = 0x4E05030;

// String literals hashed by the chunk (RVA, byte length).
constexpr uint32_t kLit_55f1450_c48_a = 0xF5427D1;
constexpr uint32_t kLit_55f1450_c48_a_len = 0x12;
constexpr uint32_t kLit_55f1450_c48_b = 0xF5CF307;
constexpr uint32_t kLit_55f1450_c48_b_len = 0xE;
constexpr uint32_t kLit_55f1450_c48_c = 0xF5256ED;
constexpr uint32_t kLit_55f1450_c48_d = 0xF5A62BD;
constexpr uint32_t kLit_55f1450_c48_e = 0xF5A62E5;
constexpr uint32_t kLit_55f1450_c48_f = 0xF558841;

// FNV-1a 64-bit constants used by the 32 inline hash tails.
constexpr uint64_t kFnv_55f1450_c48_offset = 0xCBF29CE484222325ull;
constexpr uint64_t kFnv_55f1450_c48_prime = 0x100000001B3ull;

// Hash result globals and their guard words: stride 0x10, 31 pairs in range.
constexpr uint32_t kHash_55f1450_c48_global_base = 0x129C9658;
constexpr uint32_t kHash_55f1450_c48_guard_base = 0x129C9660;
constexpr uint32_t kHash_55f1450_c48_stride = 0x10;
constexpr uint32_t kHash_55f1450_c48_count = 31;

static_assert(kHash_55f1450_c48_guard_base == kHash_55f1450_c48_global_base + 8, "pair layout");
static_assert(kHash_55f1450_c48_global_base + kHash_55f1450_c48_stride * 30 == 0x129C9838,
              "last global in range");
static_assert(kHash_55f1450_c48_guard_base + kHash_55f1450_c48_stride * 30 == 0x129C9840,
              "last guard in range");

// Continuations in the sibling chunks that each tail hands control back to.
constexpr uint32_t kHash_55f1450_c48_cont[32] = {
    0x55F3BD9, 0x55F3C56, 0x55F3CE0, 0x55F3E20,
    0x55F4AF1, 0x55F4B68, 0x55F4B8D, 0x55F4BB2,
    0x55F4BD7, 0x55F4BFC, 0x55F4C21, 0x55F4C46,
    0x55F4C6B, 0x55F4C90, 0x55F4CB5, 0x55F4CDA,
    0x55F4CFF, 0x55F4D24, 0x55F4D49, 0x55F4D6E,
    0x55F4D93, 0x55F5EA8, 0x55F6B42, 0x55F6CF4,
    0x55F6D19, 0x55F6D3E, 0x55F7D61, 0x55F7E18,
    0x55F7E3D, 0x55F7E62, 0x55F7E87, 0x56396B7,
};

static_assert(sizeof(kHash_55f1450_c48_cont) / sizeof(kHash_55f1450_c48_cont[0]) == 32,
              "one continuation per hash tail");

// Register file handed between chunks. 14 integer registers live at the
// offsets the assembled function's shared write-back tail publishes.
struct alignas(8) ChunkState_55f1450_c48 {
    uintptr_t rbx;      // +0x00
    uintptr_t rbp;      // +0x08
    uintptr_t rdi;      // +0x10
    uintptr_t rsi;      // +0x18
    uintptr_t r12;      // +0x20
    uintptr_t r13;      // +0x28
    uintptr_t r14;      // +0x30
    uintptr_t r15;      // +0x38
    uintptr_t rax;      // +0x40
    uintptr_t rcx;      // +0x48
    uintptr_t rdx;      // +0x50
    uintptr_t r8;       // +0x58
    uintptr_t r9;       // +0x60
    uintptr_t r10;      // +0x68
    uintptr_t finished; // +0x70  2 = resume in a sibling chunk
    uintptr_t resume;   // +0x78  RVA to resume at when finished == 2
};

static_assert(sizeof(ChunkState_55f1450_c48) == 0x80, "register file size");
static_assert(offsetof(ChunkState_55f1450_c48, rbx) == 0x00, "rbx slot");
static_assert(offsetof(ChunkState_55f1450_c48, rbp) == 0x08, "rbp slot");
static_assert(offsetof(ChunkState_55f1450_c48, rdi) == 0x10, "rdi slot");
static_assert(offsetof(ChunkState_55f1450_c48, rsi) == 0x18, "rsi slot");
static_assert(offsetof(ChunkState_55f1450_c48, r12) == 0x20, "r12 slot");
static_assert(offsetof(ChunkState_55f1450_c48, r13) == 0x28, "r13 slot");
static_assert(offsetof(ChunkState_55f1450_c48, r14) == 0x30, "r14 slot");
static_assert(offsetof(ChunkState_55f1450_c48, r15) == 0x38, "r15 slot");
static_assert(offsetof(ChunkState_55f1450_c48, rax) == 0x40, "rax slot");
static_assert(offsetof(ChunkState_55f1450_c48, rcx) == 0x48, "rcx slot");
static_assert(offsetof(ChunkState_55f1450_c48, rdx) == 0x50, "rdx slot");
static_assert(offsetof(ChunkState_55f1450_c48, r8) == 0x58, "r8 slot");
static_assert(offsetof(ChunkState_55f1450_c48, r9) == 0x60, "r9 slot");
static_assert(offsetof(ChunkState_55f1450_c48, r10) == 0x68, "r10 slot");
static_assert(offsetof(ChunkState_55f1450_c48, finished) == 0x70, "finished slot");
static_assert(offsetof(ChunkState_55f1450_c48, resume) == 0x78, "resume slot");

// Entry point of this chunk, called by the chunk dispatcher.
static inline void sub_55f1450_chunk_c48(ChunkState_55f1450_c48& s);

} // namespace passes

// Boundary routines (outside the lift set, exact x64 MSVC ABI).
namespace boundary {
void sub_73150(void* rcx);            // std::string storage release
void sub_79580(void* rcx, void* rdx); // std::string construct from literal
uintptr_t sub_9bc830(uintptr_t rcx);  // operator new
void sub_e935740(void* rcx);          // guard acquire
void sub_e938cb0(void* rcx);          // guard probe
void sub_e938d70(void* rcx);          // guard release
} // namespace boundary

// Lift-set helper invoked by the one-time initialisers.
namespace helpers {
uintptr_t sub_5668ac0(void* rcx, void* rdx, void* r8);
} // namespace helpers

// Assembled function.
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native
