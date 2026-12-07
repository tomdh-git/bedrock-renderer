#pragma once
// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// Chunk c00 of sub_6640d80: light group visitor / dispatch reversed part 1/4,
// range [0x6640d80, 0x6642580), size 0x1800.
//
// Frame facts from the function prologue (0x6640d80..0x6640db9):
//   push rbp,r15,r14,r13,r12,rsi,rdi,rbx ; sub rsp,0xD98 ; lea rbp,[rsp+0x80]
//   movaps [rbp+0xD00],xmm9 / [rbp+0xCF0],xmm8 / [rbp+0xCE0],xmm7 / [rbp+0xCD0],xmm6
//   mov qword ptr [rbp+0xCC8],0xFFFFFFFFFFFFFFFE
// The pushes/sub/lea establish the physical frame in the assembled function; this
// chunk receives rbp already positioned and reproduces the saved-xmm and cookie stores.
#include <cstddef>
#include <cstdint>
#include <immintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6640d80_size = 0xD98;        // bytes of the local frame (sub rsp,0xD98)
constexpr uint32_t kFrame_6640d80_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after the prologue
constexpr uint64_t kFrame_6640d80_cookie_off = 0xCC8;  // [rbp+0xCC8] = 0xFFFFFFFFFFFFFFFE
constexpr uint64_t kFrame_6640d80_xmm_lo = 0xCD0;      // [rbp+0xCD0] first saved xmm (xmm6)
constexpr uint64_t kFrame_6640d80_xmm_hi = 0xD00;      // [rbp+0xD00] last saved xmm (xmm9)
constexpr uint64_t kShadow_6640d80_size = 0x20;        // [rsp+0x20..0x40) shadow space of every call

// Chunk state passed to the step function of chunk c00 (range 0x6640d80..0x6642580).
// Live-in at 0x6640d80 (function entry): rcx = framebuilder context, rdx = light group
// descriptor; the prologue then establishes rbp and arrives at the dispatch at 0x6640dc4
// with rdi = rcx, rsi = [rdx] and rax = jump-table target.
// Live-out at 0x6642580 (docs/data/native_chunks/6640d80.tsv line 5): rbp, rdi, rsi,
// r12, xmm6, xmm7 and the listed stack slots. This range also hands control to basic
// blocks in chunks c01/c02/c03 and to shared blocks of its own range, so every register
// and xmm0..xmm9 is carried in the state and the step function returns the next pc:
//     s.pc = sub_6640d80_chunk_c00(s);
//     while (s.pc is inside [0x6640d80,0x6642580)) s.pc = sub_6640d80_chunk_c00(s);
struct alignas(16) ChunkState_6640d80_c00 {
    uintptr_t pc;      // +0x00  entry / next program counter
    uintptr_t rax;     // +0x08  rax
    uintptr_t rbx;     // +0x10  rbx
    uintptr_t rcx;     // +0x18  rcx
    uintptr_t rdx;     // +0x20  rdx
    uintptr_t rsi;     // +0x28  rsi: light group descriptor / returned buffer
    uintptr_t rdi;     // +0x30  rdi: framebuilder context
    uintptr_t rbp;     // +0x38  rbp: frame pointer (rsp + 0x80)
    uintptr_t r8;      // +0x40  r8
    uintptr_t r9;      // +0x48  r9
    uintptr_t r10;     // +0x50  r10
    uintptr_t r11;     // +0x58  r11
    uintptr_t r12;     // +0x60  r12
    uintptr_t r13;     // +0x68  r13
    uintptr_t r14;     // +0x70  r14
    uintptr_t r15;     // +0x78  r15
    __m128 xmm0;       // +0x80  xmm0
    __m128 xmm1;       // +0x90  xmm1
    __m128 xmm2;       // +0xA0  xmm2
    __m128 xmm3;       // +0xB0  xmm3
    __m128 xmm4;       // +0xC0  xmm4
    __m128 xmm5;       // +0xD0  xmm5
    __m128 xmm6;       // +0xE0  xmm6
    __m128 xmm7;       // +0xF0  xmm7
    __m128 xmm8;       // +0x100 xmm8
    __m128 xmm9;       // +0x110 xmm9
};

static_assert(sizeof(ChunkState_6640d80_c00) == 0x120, "ChunkState_6640d80_c00 size mismatch");
static_assert(offsetof(ChunkState_6640d80_c00, pc)   == 0x00, "ChunkState_6640d80_c00 pc offset");
static_assert(offsetof(ChunkState_6640d80_c00, rax)  == 0x08, "ChunkState_6640d80_c00 rax offset");
static_assert(offsetof(ChunkState_6640d80_c00, rbx)  == 0x10, "ChunkState_6640d80_c00 rbx offset");
static_assert(offsetof(ChunkState_6640d80_c00, rcx)  == 0x18, "ChunkState_6640d80_c00 rcx offset");
static_assert(offsetof(ChunkState_6640d80_c00, rdx)  == 0x20, "ChunkState_6640d80_c00 rdx offset");
static_assert(offsetof(ChunkState_6640d80_c00, rsi)  == 0x28, "ChunkState_6640d80_c00 rsi offset");
static_assert(offsetof(ChunkState_6640d80_c00, rdi)  == 0x30, "ChunkState_6640d80_c00 rdi offset");
static_assert(offsetof(ChunkState_6640d80_c00, rbp)  == 0x38, "ChunkState_6640d80_c00 rbp offset");
static_assert(offsetof(ChunkState_6640d80_c00, r8)   == 0x40, "ChunkState_6640d80_c00 r8 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r9)   == 0x48, "ChunkState_6640d80_c00 r9 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r10)  == 0x50, "ChunkState_6640d80_c00 r10 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r11)  == 0x58, "ChunkState_6640d80_c00 r11 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r12)  == 0x60, "ChunkState_6640d80_c00 r12 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r13)  == 0x68, "ChunkState_6640d80_c00 r13 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r14)  == 0x70, "ChunkState_6640d80_c00 r14 offset");
static_assert(offsetof(ChunkState_6640d80_c00, r15)  == 0x78, "ChunkState_6640d80_c00 r15 offset");
static_assert(offsetof(ChunkState_6640d80_c00, xmm0) == 0x80, "ChunkState_6640d80_c00 xmm0 offset");
static_assert(offsetof(ChunkState_6640d80_c00, xmm6) == 0xE0, "ChunkState_6640d80_c00 xmm6 offset");
static_assert(offsetof(ChunkState_6640d80_c00, xmm9) == 0x110, "ChunkState_6640d80_c00 xmm9 offset");

// Forward declarations for the lift-set / boundary callees invoked in the chunk.
// 0x9bc830 alloc (docs/data/native_boundary.tsv). The indirect sites call the pointer
// the listing loads into rax (vtable slot); the guard slot 0xF99FFA0 is never named.
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_67d5ff0(void* rcx, void* rdx);
extern "C" void sub_67d5ce0(void* rcx, void* rdx, void* r8);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_67b6300(void* rcx, void* rdx);
extern "C" void sub_67e90d0(void* rcx, void* rdx);
extern "C" void sub_9bc830(void* rcx);
extern "C" void* sub_eec6de0(void* rcx, const void* rdx, size_t r8);

// Step function for chunk c00. Reads live-in registers, executes [0x6640d80, 0x6642580),
// writes live-out registers back into the same struct, and returns the next pc.
static inline uintptr_t sub_6640d80_chunk_c00(ChunkState_6640d80_c00& s);

// Signature of the assembled function sub_6640d80 (x64 Microsoft ABI,
// docs/functions/6640d80.md): rcx = framebuilder context, rdx = light group
// descriptor pointer, no return value.
void sub_6640d80(void* this_ptr, const void* desc);

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md
// section 1 item 4). Full body = chunks c00..c03; this unit provides chunk c00.
LIFT_FN(sub_6640d80, "sub_6640d80", 0x6640d80, native::framebuilder::sub_6640d80, nullptr);
