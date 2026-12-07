#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 41/54: range [0x562bf76, 0x562d775).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// rbp = rsp + 0x80; every stack slot in this chunk is addressed through rbp, and every outgoing stack argument
// ([rsp+0x20] in the listing) is rbp-0x60, [rsp+0xA0] is rbp+0x20.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 41/54 (range 0x562bf76..0x562d775).
// Live-in registers at 0x562bf76: rbx, rbp, rdi, rsi, r12, r13, r14, r15,
// rax, rcx, rdx, r8, r9, r10. rsp is implicit (frame-live through rbp).
// xmm8, xmm9, xmm10, xmm12 and xmm13 are live across chunks as well; the chunk model
// keeps GPRs only (chunks 0..39 do the same) and this chunk only spills those registers
// to [rbp+0x1B20..0x1B60] at 0x562cb31..0x562cb51.
struct alignas(8) ChunkState_55f1450_c40 {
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

static_assert(sizeof(ChunkState_55f1450_c40) == 0x70, "ChunkState_55f1450_c40 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c40, rbx) == 0x00, "ChunkState_55f1450_c40 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c40, rbp) == 0x08, "ChunkState_55f1450_c40 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c40, r10) == 0x68, "ChunkState_55f1450_c40 r10 offset");

// Forward declarations for callees invoked in chunk 0x562bf76..0x562d775.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x9D6D0 stl, 0x655CEA0 stl, 0x9BC830 alloc.
// Lift-set callees: 0x130EE0, 0x5693A80, 0xEEC6EC0, 0xEEC6DE0, 0xE935700, 0x56AEFF0, 0x56CB540,
// 0x5698290, 0xBB84EE0, 0xBB487C0, 0x56BA620, 0xBC8A380, 0x568AD40.
// The vendor thunk at slot 0xF99FFA0 is read at call time, never called by name; each indirect
// site calls the pointer the listing loads into rax (vtable slot or allocator entry).
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_9d6d0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
} // namespace boundary

void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_5693a80(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void sub_e935700(void* rcx, void* rdx);
void sub_56aeff0(void* rcx);
void sub_56cb540(void* rcx, void* rdx, void* r8, void* r9, void* s0);
uintptr_t sub_5698290(void* rcx, void* rdx, void* r8);
// 0xBB84EE0 takes 4 register arguments and 17 stack arguments; slot 12 is a 32-bit
// flag and slot 13 an 8-bit flag (mov dword ptr [rsp+0x58],1 / mov [rsp+0x60],r9b).
void sub_bb84ee0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s0, void* s1, void* s2, void* s3, void* s4, void* s5,
                 void* s6, uint32_t s7, uint8_t s8, void* s9, void* s10,
                 void* s11, void* s12, void* s13, void* s14, void* s15, void* s16);
// 0xBB487C0: rcx, a 32-bit argument set by xor edx,edx, r8, r9 and three stack arguments.
void sub_bb487c0(void* rcx, uint32_t edx, void* r8, void* r9,
                 void* s0, void* s1, void* s2);
uintptr_t sub_56ba620(void* rcx, void* rdx, void* r8);
void sub_bc8a380(void* rcx, void* rdx, void* r8, void* r9,
                 void* s0, void* s1, void* s2, void* s3, void* s4, void* s5,
                 void* s6, void* s7);
void sub_568ad40(void* rcx, void* rdx);

// Signature of the chunk step function: reads live-in registers, executes
// [0x562bf76, 0x562d775), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c40(ChunkState_55f1450_c40& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 41 (0x562bf76..0x562d775).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
