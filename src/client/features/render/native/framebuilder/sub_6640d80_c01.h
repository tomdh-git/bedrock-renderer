#pragma once
// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// Chunk c01 of sub_6640d80: light group visitor / dispatch reversed part 2/4,
// range [0x6642580, 0x6643ce6), size 0x1766.
//
// Frame facts from the function prologue (0x6640d80..0x6640db9):
//   push rbp,r15,r14,r13,r12,rsi,rdi,rbx ; sub rsp,0xD98 ; lea rbp,[rsp+0x80]
//   movaps [rbp+0xD00],xmm9 / [rbp+0xCF0],xmm8 / [rbp+0xCE0],xmm7 / [rbp+0xCD0],xmm6
//   mov qword ptr [rbp+0xCC8],0xFFFFFFFFFFFFFFFE
// Every stack slot in this chunk is addressed through rbp; the frame constants are
// recorded so the assembled function keeps a byte-identical layout.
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

// Chunk state passed to the step function of chunk c01 (range 0x6642580..0x6643ce6).
//
// Live-in at 0x6642580 (docs/data/native_chunks/6640d80.tsv line 5): rbp (frame),
// rdi (framebuilder context), rsi (light group descriptor), rbx, r12, r13, r14,
// r15, r9 (output pointer used once at 0x66425e6), rax (case target 0x6642580,
// stored at 0x6642603), xmm6, xmm7.  The disassembly also reads xmm8 and xmm9 at
// 0x6643460/0x6643466, so they are part of the state even though the generated
// live list omits them.
//
// Live-out at 0x6643ce6 (docs/data/native_chunks/6640d80.tsv line 6): rbp, rdi,
// rsi, rbx, r12, r13, r14, r15, xmm6, xmm7.  The step function also writes the
// remaining scratch registers back so the dispatcher can re-enter any basic-block
// entry point of this range (see 'pc' below).
//
// The step function is entered at one of the basic-block starts listed in the
// switch at its top.  The assembled sub_6640d80 loops:
//     state.pc = entry; do { state.pc = sub_6640d80_chunk_c01(state); }
//     while (state.pc is still inside this chunk);
// and hands state.pc to the next chunk otherwise.
struct alignas(16) ChunkState_6640d80_c01_full {
    uintptr_t pc;      // +0x00  entry / next program counter
    uintptr_t rax;     // +0x08  rax
    uintptr_t rbx;     // +0x10  rbx
    uintptr_t rcx;     // +0x18  rcx
    uintptr_t rdx;     // +0x20  rdx
    uintptr_t rsi;     // +0x28  rsi: light group descriptor
    uintptr_t rdi;     // +0x30  rdi: framebuilder context
    uintptr_t rbp;     // +0x38  rbp: frame pointer (rsp + 0x80)
    uintptr_t r8;      // +0x40  r8
    uintptr_t r9;      // +0x48  r9: output pointer at 0x66425e6
    uintptr_t r10;     // +0x50  r10
    uintptr_t r11;     // +0x58  r11
    uintptr_t r12;     // +0x60  r12
    uintptr_t r13;     // +0x68  r13
    uintptr_t r14;     // +0x70  r14
    uintptr_t r15;     // +0x78  r15
    __m128 xmm6;       // +0x80  xmm6
    __m128 xmm7;       // +0x90  xmm7
    __m128 xmm8;       // +0xA0  xmm8
    __m128 xmm9;       // +0xB0  xmm9
};

static_assert(sizeof(ChunkState_6640d80_c01_full) == 0xC0, "ChunkState_6640d80_c01_full size mismatch");
static_assert(offsetof(ChunkState_6640d80_c01_full, pc)  == 0x00, "ChunkState_6640d80_c01_full pc offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rax) == 0x08, "ChunkState_6640d80_c01_full rax offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rbx) == 0x10, "ChunkState_6640d80_c01_full rbx offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rcx) == 0x18, "ChunkState_6640d80_c01_full rcx offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rdx) == 0x20, "ChunkState_6640d80_c01_full rdx offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rsi) == 0x28, "ChunkState_6640d80_c01_full rsi offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rdi) == 0x30, "ChunkState_6640d80_c01_full rdi offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, rbp) == 0x38, "ChunkState_6640d80_c01_full rbp offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r8)  == 0x40, "ChunkState_6640d80_c01_full r8 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r9)  == 0x48, "ChunkState_6640d80_c01_full r9 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r10) == 0x50, "ChunkState_6640d80_c01_full r10 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r11) == 0x58, "ChunkState_6640d80_c01_full r11 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r12) == 0x60, "ChunkState_6640d80_c01_full r12 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r13) == 0x68, "ChunkState_6640d80_c01_full r13 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r14) == 0x70, "ChunkState_6640d80_c01_full r14 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, r15) == 0x78, "ChunkState_6640d80_c01_full r15 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, xmm6) == 0x80, "ChunkState_6640d80_c01_full xmm6 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, xmm7) == 0x90, "ChunkState_6640d80_c01_full xmm7 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, xmm8) == 0xA0, "ChunkState_6640d80_c01_full xmm8 offset");
static_assert(offsetof(ChunkState_6640d80_c01_full, xmm9) == 0xB0, "ChunkState_6640d80_c01_full xmm9 offset");

// Forward declarations for the lift-set / boundary callees invoked in the chunk.
// 0x9bc830 alloc, 0x1ef6f90 stl, 0x5aba6d0 stl (docs/data/native_boundary.tsv).
// The indirect sites call the pointer the listing loads into rax (vtable slot or
// allocator entry); the vendor guard slot 0xF99FFA0 is never called by name.
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void* sub_9bc830(void* rcx);
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_67d5ff0(void* rcx, void* rdx);
extern "C" void sub_67d5ce0(void* rcx, void* rdx, void* r8);
extern "C" void sub_67e90d0(void* rcx, void* rdx);
extern "C" void sub_67b6300(void* rcx, void* rdx);
extern "C" void sub_67b8030(void* rcx);

// Signature of the chunk step function: reads live-in registers, executes
// [0x6642580, 0x6643ce6), writes live-out registers back into the same struct,
// and returns the next program counter.
static inline uintptr_t sub_6640d80_chunk_c01(ChunkState_6640d80_c01_full& s);

// Signature of the assembled function sub_6640d80 (x64 Microsoft ABI,
// docs/functions/6640d80.md): rcx = framebuilder context, rdx = light group
// descriptor pointer, no return value.
void sub_6640d80(void* this_ptr, const void* desc);

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md
// section 1 item 4).  Full body = chunks c01..c04; this unit provides chunk c01.
LIFT_FN(sub_6640d80, "sub_6640d80", 0x6640d80, native::framebuilder::sub_6640d80, nullptr);
