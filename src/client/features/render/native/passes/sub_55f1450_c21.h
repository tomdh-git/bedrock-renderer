#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c21 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c21 = 0x80;

// Chunk 22/54 of sub_55f1450 (VV frame-graph builder), range [0x56104a3, 0x5611c7f).
// The function prologue establishes rbp = rsp + 0x80; every [rbp+off] below is a
// slot of the 0x3398-byte frame, and the outgoing-argument area starts at
// rsp = rbp - 0x80 (the chunk stores stack arguments up to [rsp+0xA0]).
//
// Live GPRs at the chunk boundary: rbx (its low byte bl is tested at 0x5611567),
// rbp, rdi (its low byte dil gates the C88 blocks), rsi (the 0x20-byte string
// buffer allocated by chunk 21's tail), r15, plus the shared scratch slots
// rax/rcx/rdx/r8/r9/r10.  Live vector registers: xmm6 and xmm8..xmm14 (saved into
// the frame objects at 0x5610fb1 and 0x56117a7); xmm15 is the zero register
// established by the prologue.  xmm7 is loaded inside this chunk at 0x56104c0.
// r12 is not read before it is written at 0x5612080 (outside this chunk); r13 is
// not touched at all.
//
// All accesses through the frame pointers below are raw byte offsets; the type
// aliasing note in docs/RENDER_NATIVE_SPEC.md applies.
struct alignas(16) Xmm128 {
    uint64_t lo;
    uint64_t hi;
};

struct alignas(16) ChunkState_55f1450_c21 {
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

static_assert(sizeof(ChunkState_55f1450_c21) == 0x100, "ChunkState_55f1450_c21 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c21, rbp) == 0x08, "ChunkState_55f1450_c21 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c21, rsi) == 0x18, "ChunkState_55f1450_c21 rsi offset");
static_assert(offsetof(ChunkState_55f1450_c21, r15) == 0x38, "ChunkState_55f1450_c21 r15 offset");
static_assert(offsetof(ChunkState_55f1450_c21, r10) == 0x68, "ChunkState_55f1450_c21 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c21, xmm6) == 0x70, "ChunkState_55f1450_c21 xmm6 offset");
static_assert(offsetof(ChunkState_55f1450_c21, xmm8) == 0x80, "ChunkState_55f1450_c21 xmm8 offset");
static_assert(offsetof(ChunkState_55f1450_c21, xmm14) == 0xE0, "ChunkState_55f1450_c21 xmm14 offset");
static_assert(offsetof(ChunkState_55f1450_c21, xmm15) == 0xF0, "ChunkState_55f1450_c21 xmm15 offset");

// Callees of [0x56104a3, 0x5611c7f), classified from docs/data/native_boundary.tsv:
//   boundary stl/alloc: 0x9D6D0 (string assign helper, rcx/rdx/r8/r9),
//                       0x9BC830 (noreturn allocator, size), 0x655CEA0 (rcx)
//   lift-set: 0xE935700, 0x567E510, 0x567FD70, 0x56815D0, 0x5682E20, 0x5684660,
//             0x5685EA0, 0x56876F0, 0x5669AE0, 0xBB81880, 0xBB8EB70, 0xBB8CCB0,
//             0xBC7EE00, 0xBC7F6E0, 0xBC82AD0, 0xBC5DC40, 0x567B570, 0x5698290,
//             0x567C8B0
// The indirect site 0xF99FFA0 is the compiler guard: the chunk calls the target it
// loads into rax (allocator slot [obj+8], refcount destructor slots [vt+0] and
// [vt+8]); 0xF99FFA0 is never invoked by name.
namespace boundary {
void sub_9d6d0(void* rcx, uintptr_t rdx, void* r8, void* r9);
void sub_655cea0(void* rcx);
[[noreturn]] void sub_9bc830(uintptr_t size);
} // namespace boundary

void* sub_e935700(void* rcx, uintptr_t rdx);
void sub_567e510(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_567fd70(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_56815d0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_5682e20(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_5684660(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_5685ea0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_56876f0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38);
void sub_5669ae0(void* rcx);
void sub_bb81880(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38, void* s40,
                 uintptr_t s48, uintptr_t s50, void* s58, void* s60, void* s68,
                 void* s70, void* s78, void* s80, void* s88, void* s90,
                 void* s98, void* sa0);
void sub_bc7ee00(void* rcx, void* rdx, void* r8, void* r9);
void sub_bc7f6e0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, uintptr_t s28, void* s30, void* s38, void* s40,
                 uintptr_t s48, uintptr_t s50);
void sub_bc82ad0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40,
                 uintptr_t s48, uintptr_t s50, void* s58, void* s60,
                 void* s68, void* s70, void* s78, void* s80, void* s88);
void sub_bc5dc40(void* rcx, void* rdx, void* r8);
void sub_567b570(void* rcx, void* rdx, void* r8);
void sub_bb8eb70(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40,
                 void* s48, void* s50, void* s58, void* s60, void* s68);
void sub_bb8ccb0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40,
                 void* s48, void* s50, void* s58, void* s60);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28);

static inline void sub_55f1450_chunk_c21(ChunkState_55f1450_c21& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md):
// LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);

} // namespace passes
} // namespace native
