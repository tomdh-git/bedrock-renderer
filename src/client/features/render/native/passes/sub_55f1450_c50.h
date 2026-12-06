#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph),
// range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 51/54: range [0x563aeb5, 0x563c698).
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

// Chunk extent (docs/data/native_chunks/55f1450.tsv row 51).
constexpr uintptr_t kChunk_55f1450_c50_lo = 0x563AEB5;
constexpr uintptr_t kChunk_55f1450_c50_hi = 0x563C698;
constexpr uintptr_t kChunk_55f1450_c50_size = kChunk_55f1450_c50_hi - kChunk_55f1450_c50_lo;
static_assert(kChunk_55f1450_c50_size == 0x17E3, "sub_55f1450_c50: chunk size");
static_assert(kChunk_55f1450_c50_lo == 0x563AEB5, "sub_55f1450_c50: chunk base");
static_assert(kChunk_55f1450_c50_hi == 0x563C698, "sub_55f1450_c50: chunk end");

// Stack slots referenced by this chunk (rbp-relative). The string objects are
// 0x20 bytes: [ptr, size, capacity, small-buffer union]. The hash input is
// always the temporary string at 0x27A0 in the first half of the chunk and at
// 0x2C00 / 0x2EF0 at the tail.
constexpr uint64_t kOff_55f1450_strA        = 0x27A0;  // [rbp+0x27A0] std::string (hash input)
constexpr uint64_t kOff_55f1450_strA_len    = 0x27B0;  // [rbp+0x27B0] string length
constexpr uint64_t kOff_55f1450_strA_cap    = 0x27B8;  // [rbp+0x27B8] string capacity
constexpr uint64_t kOff_55f1450_strB        = 0x2C00;  // [rbp+0x2C00] std::string (hash input)
constexpr uint64_t kOff_55f1450_strC        = 0x2EF0;  // [rbp+0x2EF0] std::string (hash input)
constexpr uint64_t kOff_55f1450_strC_len    = 0x2F00;  // [rbp+0x2F00] string length
constexpr uint64_t kOff_55f1450_strC_cap    = 0x2F08;  // [rbp+0x2F08] string capacity
constexpr uint64_t kOff_55f1450_span1       = 0xFB0;   // [rbp+0xFB0] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_span2       = 0xFA0;   // [rbp+0xFA0] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_desc1       = 0x1200;  // [rbp+0x1200] {ptr,len} record
constexpr uint64_t kOff_55f1450_desc2       = 0x11F0;  // [rbp+0x11F0] {ptr,len} record
constexpr uint64_t kOff_55f1450_xmm13_work  = 0x2BF0;  // [rbp+0x2BF0] saved xmm13 image
constexpr uint64_t kOff_55f1450_xmm14_work  = 0x22D0;  // [rbp+0x22D0] saved xmm14 image
constexpr uint64_t kOff_55f1450_r14_work    = 0x2790;  // [rbp+0x2790] saved r14 image
constexpr uint64_t kOff_55f1450_xmm15_save  = 0x3300;  // [rbp+0x3300] saved xmm15

static_assert(kFrame_55f1450_size == 0x3398, "sub_55f1450_c50: frame size");
static_assert(kFrame_55f1450_rbp_rsp_off == 0x80, "sub_55f1450_c50: rbp = rsp + 0x80");
static_assert(kOff_55f1450_strA == 0x27A0, "sub_55f1450_c50: string A slot");
static_assert(kOff_55f1450_strA_len == 0x27B0, "sub_55f1450_c50: string A length");
static_assert(kOff_55f1450_strA_cap == 0x27B8, "sub_55f1450_c50: string A capacity");
static_assert(kOff_55f1450_strB == 0x2C00, "sub_55f1450_c50: string B slot");
static_assert(kOff_55f1450_strC == 0x2EF0, "sub_55f1450_c50: string C slot");
static_assert(kOff_55f1450_strC_len == 0x2F00, "sub_55f1450_c50: string C length");
static_assert(kOff_55f1450_strC_cap == 0x2F08, "sub_55f1450_c50: string C capacity");
static_assert(kOff_55f1450_span1 == 0xFB0, "sub_55f1450_c50: span 1 slot");
static_assert(kOff_55f1450_span2 == 0xFA0, "sub_55f1450_c50: span 2 slot");
static_assert(kOff_55f1450_desc1 == 0x1200, "sub_55f1450_c50: descriptor 1 slot");
static_assert(kOff_55f1450_desc2 == 0x11F0, "sub_55f1450_c50: descriptor 2 slot");
static_assert(kOff_55f1450_xmm13_work == 0x2BF0, "sub_55f1450_c50: xmm13 work slot");
static_assert(kOff_55f1450_xmm14_work == 0x22D0, "sub_55f1450_c50: xmm14 work slot");
static_assert(kOff_55f1450_r14_work == 0x2790, "sub_55f1450_c50: r14 work slot");
static_assert(kOff_55f1450_xmm15_save == 0x3300, "sub_55f1450_c50: xmm15 save slot");

// Data slots written by this chunk. Each is the {guard, hash} pair of a
// function-local static name table. 0x129C13C0 and 0x129C9C40/50/60/78/88/B0/
// C0/D0/E0/F0/D00 are the guard dwords (initialised through 0xE938CB0 /
// 0xE935740 / 0xE938D70); the remaining addresses receive the FNV-1a key.
constexpr uintptr_t kRva_55f1450_guard_alloc   = 0x129C13C0;
constexpr uintptr_t kRva_55f1450_guard_str1    = 0x129C9C40;
constexpr uintptr_t kRva_55f1450_guard_str2    = 0x129C9C50;
constexpr uintptr_t kRva_55f1450_guard_spanA   = 0x129C9CB0;
constexpr uintptr_t kRva_55f1450_guard_str3    = 0x129C9CC0;
constexpr uintptr_t kRva_55f1450_guard_str4    = 0x129C9CD0;
constexpr uintptr_t kRva_55f1450_guard_str5    = 0x129C9CE0;
constexpr uintptr_t kRva_55f1450_guard_str6    = 0x129C9CF0;
constexpr uintptr_t kRva_55f1450_guard_str7    = 0x129C9C60;
constexpr uintptr_t kRva_55f1450_guard_spanB   = 0x129C9C78;
constexpr uintptr_t kRva_55f1450_guard_str8    = 0x129C9D00;
constexpr uintptr_t kRva_55f1450_guard_strA    = 0x129C9C88;
constexpr uintptr_t kRva_55f1450_hash_base     = 0x129C9858;
constexpr uintptr_t kRva_55f1450_hash_last     = 0x129CA050;
static_assert(kRva_55f1450_guard_alloc == 0x129C13C0, "sub_55f1450_c50: alloc guard RVA");
static_assert(kRva_55f1450_guard_str1 == 0x129C9C40, "sub_55f1450_c50: string guard 1 RVA");
static_assert(kRva_55f1450_guard_spanA == 0x129C9CB0, "sub_55f1450_c50: span guard A RVA");
static_assert(kRva_55f1450_hash_base == 0x129C9858, "sub_55f1450_c50: first hash slot RVA");
static_assert(kRva_55f1450_hash_last == 0x129CA050, "sub_55f1450_c50: last hash slot RVA");

// Chunk state passed to the step function of chunk 51/54
// (range 0x563aeb5..0x563c698). Live-in registers: rbx, rbp, rdi, rsi, r12,
// r13, r14, r15 (callee-saved); rax, rcx, rdx, r8, r9, r10, r11 are
// scratch/live values. The chunk dereferences the frame only through `rbp`.
// Every block exits into a sibling chunk, so the step records the destination
// RVA in `resume` and sets `finished = 2`; chunk 53's dispatcher picks it up.
struct alignas(8) ChunkState_55f1450_c50 {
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
    uintptr_t finished; // +0x70  2 = resume in a sibling chunk (chunk 51 has no ret)
    uintptr_t resume;   // +0x78  RVA to resume at when finished == 2
};

static_assert(sizeof(ChunkState_55f1450_c50) == 0x80, "ChunkState_55f1450_c50 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c50, rbx) == 0x00, "ChunkState_55f1450_c50 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c50, r10) == 0x68, "ChunkState_55f1450_c50 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c50, finished) == 0x70, "ChunkState_55f1450_c50 finished offset");
static_assert(offsetof(ChunkState_55f1450_c50, resume) == 0x78, "ChunkState_55f1450_c50 resume offset");

static inline void sub_55f1450_chunk_c50(ChunkState_55f1450_c50& s);

} // namespace passes

// Forward declarations for the chunk's direct callees.
// Boundary callees (docs/data/native_boundary.tsv): 0x73150 stl string dtor,
// 0x79580 stl string ctor/assign, 0x9BC830 alloc, 0xE935740 os static guard,
// 0xE938CB0 os static guard, 0xE938D70 os static guard.
namespace boundary {
void sub_73150(void* rcx);
void sub_79580(void* rcx, void* rdx);
uintptr_t sub_9bc830(uintptr_t rcx);
void sub_e935740(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);
} // namespace boundary

// Lift-set callee 0x5668AC0 (helpers/sub_5668ac0.h).
namespace helpers {
uintptr_t sub_5668ac0(void* rcx, void* rdx, void* r8);
} // namespace helpers

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

