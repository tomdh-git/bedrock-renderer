#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph),
// range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 50/54: range [0x56396b7, 0x563aeb5).
// Frame: prologue 0x55f1450 pushes rbp,r15,r14,r13,r12,rsi,rdi,rbx, mov eax,0x3398,
// call 0xE9E7970, sub rsp,rax, lea rbp,[rsp+0x80]; saved xmm6..xmm15 at
// [rbp+0x3270..0x3300]; arg0 (this) at [rbp+0x3140], arg1 at [rbp+0x3260],
// arg2 object at [rbp+0x3238], arg3 at [rbp+0x22F0].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk extent (docs/data/native_chunks/55f1450.tsv row 50).
constexpr uintptr_t kChunk_55f1450_c49_lo = 0x56396B7;
constexpr uintptr_t kChunk_55f1450_c49_hi = 0x563AEB5;
constexpr uintptr_t kChunk_55f1450_c49_size = kChunk_55f1450_c49_hi - kChunk_55f1450_c49_lo;
static_assert(kChunk_55f1450_c49_size == 0x17FE, "sub_55f1450_c49: chunk size");
static_assert(kChunk_55f1450_c49_lo == 0x56396B7, "sub_55f1450_c49: chunk base");
static_assert(kChunk_55f1450_c49_hi == 0x563AEB5, "sub_55f1450_c49: chunk end");

// Stack slots referenced by this chunk (rbp-relative). Every hash block hashes
// the same scratch std::string at 0x27A0 and reloads xmm13 from 0x2BF0 before
// jumping to its continuation. Some continuations also reload r14 or rsi from
// their saved slots, exactly as the listing shows.
constexpr uint64_t kOff_55f1450_strA        = 0x27A0;  // [rbp+0x27A0] std::string (hash input)
constexpr uint64_t kOff_55f1450_r14_work    = 0x2790;  // [rbp+0x2790] saved r14 image
constexpr uint64_t kOff_55f1450_xmm13_work  = 0x2BF0;  // [rbp+0x2BF0] saved xmm13 image
constexpr uint64_t kOff_55f1450_rsi_work    = 0x3258;  // [rbp+0x3258] saved rsi image

static_assert(kFrame_55f1450_size == 0x3398, "sub_55f1450_c49: frame size");
static_assert(kFrame_55f1450_rbp_rsp_off == 0x80, "sub_55f1450_c49: rbp = rsp + 0x80");
static_assert(kOff_55f1450_strA == 0x27A0, "sub_55f1450_c49: string A slot");
static_assert(kOff_55f1450_r14_work == 0x2790, "sub_55f1450_c49: r14 work slot");
static_assert(kOff_55f1450_xmm13_work == 0x2BF0, "sub_55f1450_c49: xmm13 work slot");
static_assert(kOff_55f1450_rsi_work == 0x3258, "sub_55f1450_c49: rsi work slot");

// Data slots written by this chunk. The entry label (tail 32 of chunk 49/54)
// publishes its digest at 0x129C9848 and releases the paired guard word at
// 0x129C9850. The 36 complete blocks of this chunk publish digests
// 0x129C9868..0x129C9AD8 (stride 0x10) and guards digest+8. The split head at
// 0x563AEAE belongs to the digest/guard pair 0x129C9AE8/0x129C9AF0, whose store
// and release are in chunk 51/54.
constexpr uintptr_t kRva_55f1450_c49_entry_digest = 0x129C9848;
constexpr uintptr_t kRva_55f1450_c49_entry_guard  = 0x129C9850;
constexpr uintptr_t kRva_55f1450_c49_first_digest = 0x129C9868;
constexpr uintptr_t kRva_55f1450_c49_last_digest  = 0x129C9AD8;
constexpr uintptr_t kRva_55f1450_c49_split_head   = 0x563AEAE;
constexpr uintptr_t kRva_55f1450_c49_split_digest = 0x129C9AE8;
static_assert(kRva_55f1450_c49_entry_digest == 0x129C9848, "sub_55f1450_c49: entry digest RVA");
static_assert(kRva_55f1450_c49_entry_guard == 0x129C9850, "sub_55f1450_c49: entry guard RVA");
static_assert(kRva_55f1450_c49_first_digest == 0x129C9868, "sub_55f1450_c49: first block digest RVA");
static_assert(kRva_55f1450_c49_last_digest == 0x129C9AD8, "sub_55f1450_c49: last block digest RVA");
static_assert(kRva_55f1450_c49_split_head == 0x563AEAE, "sub_55f1450_c49: split head RVA");
static_assert(kRva_55f1450_c49_split_digest == 0x129C9AE8, "sub_55f1450_c49: split digest RVA");

// Chunk state passed to the step function of chunk 50/54
// (range 0x56396b7..0x563aeb5). Live-in registers: rbx, rbp, rdi, rsi, r12,
// r13, r14, r15 (callee-saved); rax, rcx, rdx, r8, r9, r10, r11 are
// scratch/live values. r11 is only the FNV prime inside a hash block and is
// not part of the carried file. Every block exits into a sibling chunk, so the
// step records the destination RVA in `resume` and sets `finished = 2`; the
// sibling dispatcher picks it up.
struct alignas(8) ChunkState_55f1450_c49 {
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
    uintptr_t finished; // +0x70  2 = resume in a sibling chunk (chunk 50 has no ret)
    uintptr_t resume;   // +0x78  RVA to resume at when finished == 2
};

static_assert(sizeof(ChunkState_55f1450_c49) == 0x80, "ChunkState_55f1450_c49 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c49, rbx) == 0x00, "ChunkState_55f1450_c49 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c49, r10) == 0x68, "ChunkState_55f1450_c49 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c49, finished) == 0x70, "ChunkState_55f1450_c49 finished offset");
static_assert(offsetof(ChunkState_55f1450_c49, resume) == 0x78, "ChunkState_55f1450_c49 resume offset");

static inline void sub_55f1450_chunk_c49(ChunkState_55f1450_c49& s);

} // namespace passes

// Forward declarations for the chunk's direct callees.
// Boundary callees (docs/data/native_boundary.tsv): 0x73150 stl string dtor,
// 0xE938D70 os static guard.
namespace boundary {
void sub_73150(void* rcx);
void sub_e938d70(void* rcx);
} // namespace boundary

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native
