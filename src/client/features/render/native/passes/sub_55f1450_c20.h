#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c20 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c20 = 0x80;

// Chunk 21/54 of sub_55f1450 (VV frame-graph builder), range [0x560ece5, 0x56104a3).
// The function prologue establishes rbp = rsp + 0x80; every [rbp+off] below is a
// slot of the 0x3398-byte frame, and the outgoing-argument area starts at
// rsp = rbp - 0x80 (the chunk stores stack arguments at [rsp+0x20..0x68]).
//
// Live GPRs at the chunk boundary: rbx, rbp, rdi, rsi, r12, r13, r14, r15 plus the
// shared scratch slots rax/rcx/rdx/r8/r9/r10.  Live vector registers: xmm6 and
// xmm8..xmm14 (xmm7 is not read before the next chunk writes it); xmm15 is the
// zero register established by the prologue.  xmm0..xmm3 are scratch.
struct alignas(16) Xmm128 {
    uint64_t lo;
    uint64_t hi;
};

struct alignas(16) ChunkState_55f1450_c20 {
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
    Xmm128 xmm6;        // +0x70
    Xmm128 xmm8;        // +0x80
    Xmm128 xmm9;        // +0x90
    Xmm128 xmm10;       // +0xA0
    Xmm128 xmm11;       // +0xB0
    Xmm128 xmm12;       // +0xC0
    Xmm128 xmm13;       // +0xD0
    Xmm128 xmm14;       // +0xE0
    Xmm128 xmm15;       // +0xF0
};

static_assert(sizeof(ChunkState_55f1450_c20) == 0x100, "ChunkState_55f1450_c20 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c20, rbx) == 0x00, "ChunkState_55f1450_c20 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c20, rbp) == 0x08, "ChunkState_55f1450_c20 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c20, rdi) == 0x10, "ChunkState_55f1450_c20 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c20, rsi) == 0x18, "ChunkState_55f1450_c20 rsi offset");
static_assert(offsetof(ChunkState_55f1450_c20, r15) == 0x38, "ChunkState_55f1450_c20 r15 offset");
static_assert(offsetof(ChunkState_55f1450_c20, r10) == 0x68, "ChunkState_55f1450_c20 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c20, xmm6) == 0x70, "ChunkState_55f1450_c20 xmm6 offset");
static_assert(offsetof(ChunkState_55f1450_c20, xmm8) == 0x80, "ChunkState_55f1450_c20 xmm8 offset");
static_assert(offsetof(ChunkState_55f1450_c20, xmm15) == 0xF0, "ChunkState_55f1450_c20 xmm15 offset");

// Callees of [0x560ece5, 0x56104a3), classified from docs/data/native_boundary.tsv:
//   boundary stl/alloc: 0x76A8A0 (rcx,rdx), 0x655CEA0 (rcx), 0x9BC830 (noreturn size)
//   lift-set: 0xEEC6EC0, 0xE935700, 0x56CB180, 0x5669AE0, 0xBB7B210, 0xBB7EC30,
//             0xBB7EFB0, 0x6691110, 0xBB66E20
// The indirect site 0xF99FFA0 is the compiler guard: the chunk calls the target it
// loads into rax (allocator slot [obj+8], string copy slot [vt+8], destructor slot
// [vt+0x20]); 0xF99FFA0 is never invoked by name.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
[[noreturn]] void sub_9bc830(uintptr_t size);
} // namespace boundary

void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
void* sub_e935700(void* rcx, uintptr_t rdx);
void* sub_56cb180(void* rcx, void* rdx);
void sub_5669ae0(void* rcx);
void sub_bb7b210(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40,
                 void* s48, void* s50, void* s58, void* s60, void* s68);
void sub_bb7ec30(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40);
void sub_bb7efb0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40,
                 void* s48, void* s50, uintptr_t s58);
uintptr_t sub_6691110(void* rcx, void* rdx);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30);

static inline void sub_55f1450_chunk_c20(ChunkState_55f1450_c20& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md):
// LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);

} // namespace passes
} // namespace native
