#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 32/54: range [0x562037a, 0x5621afa).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// rbp = rsp + 0x80; every stack slot in this chunk is addressed through rbp.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 32/54 (range 0x562037a..0x5621afa).
// Live-in registers at 0x562037a: rbx, rbp, rdi, rsi, r12, r13, r14, r15,
// rax, rcx, rdx, r8, r9, r10. rsp is implicit (frame-live through rbp).
// xmm15 is live-in zero and is the zero source for every movdqu/movdqa fill;
// xmm11 is loaded from [rbp+0x27A0] at 0x56203e0 and stored at 0x5620500.
struct alignas(8) ChunkState_55f1450_c32 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c32) == 0x70, "ChunkState_55f1450_c32 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c32, rbx) == 0x00, "ChunkState_55f1450_c32 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c32, rbp) == 0x08, "ChunkState_55f1450_c32 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c32, r10) == 0x68, "ChunkState_55f1450_c32 r10 offset");
static_assert(kFrame_55f1450_size == 0x3398, "sub_55f1450 stack frame size");
static_assert(kFrame_55f1450_rbp_rsp_off == 0x80, "sub_55f1450 rbp/rsp offset");

// Forward declarations for callees invoked in chunk 0x562037a..0x5621afa.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl, 0x9D6D0 stl,
// 0x2679A0 stl, 0x9BC830 alloc.
// Lift-set callees: 0xA78940, 0xEEC6DE0, 0xEEC6EC0, 0xE935700, 0x56970B0, 0x568BDC0,
// 0x568C420, 0x568CB30, 0x5693A80.
// The vendor thunk at slot 0xF99FFA0 is read at call time, never called by name; each indirect
// site calls the pointer the listing loads into rax (vtable slot or allocator entry).
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9d6d0(void* rcx, void* rdx);
void sub_2679a0(void* rcx, void* rdx);
void sub_9bc830(void* rcx);
} // namespace boundary

void sub_a78940(void* rcx, void* rdx, void* r8, uint32_t r9);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6ec0(void* rcx, const void* rdx, uintptr_t r8);
void sub_e935700(void* rcx, void* rdx);
void sub_56970b0(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_568bdc0(void* rcx, void* rdx, void* r8, void* r9);
void sub_568c420(void* rcx, void* rdx);
void sub_568cb30(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);

// Signature of the chunk step function: reads live-in registers, executes
// [0x562037a, 0x5621afa), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c32(ChunkState_55f1450_c32& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 32 (0x562037a..0x5621afa).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
