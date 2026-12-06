#pragma once
// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// Chunk c02 of sub_6640d80: cases 6/7 tail, range [0x6643ce6, 0x6644d1c), size 0x1036.
// Chunk c03 of sub_6640d80: default-case cold block, range [0x6644d1c, 0x6644d9a), size 0x7e.
// Frame facts from the function prologue (0x6640d80..0x6640db9):
//   push rbp,r15,r14,r13,r12,rsi,rdi,rbx ; sub rsp,0xD98 ; lea rbp,[rsp+0x80]
//   movaps [rbp+0xD00],xmm9 / [rbp+0xCF0],xmm8 / [rbp+0xCE0],xmm7 / [rbp+0xCD0],xmm6
//   mov qword ptr [rbp+0xCC8],0xFFFFFFFFFFFFFFFE
// The chunks access stack via rbp; frame constants are recorded so the assembled
// function keeps byte-identical layout.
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
// Live-in at 0x6642580 (docs/data/native_chunks/6640d80.tsv line 5): rbp (frame), rdi (this),
// rsi (desc*), r12, r13, r14, r15, rbx, xmm6, xmm7; stack slots [rbp+0xAC0], [rbp+0xB38],
// [rbp+0xBE0], [rbp+0xBF8], [rbp+0xBE8], [rbp+0xB10], [rbp+0xB20], [rbp+0xC00],
// [rbp+0xC10], [rbp+0xC20], [rbp+0xC28], [rbp+0xC30], [rbp+0xC38], [rbp+0xCC0], [rbp+0xCC8].
struct alignas(16) ChunkState_6640d80_c01 {
    uintptr_t rdi;        // +0x00  rdi: framebuilder context (this)
    uintptr_t rsi;        // +0x08  rsi: light group descriptor pointer
    uintptr_t rbx;        // +0x10  rbx
    uintptr_t r12;        // +0x18  r12
    uintptr_t r13;        // +0x20  r13
    uintptr_t r14;        // +0x28  r14
    uintptr_t r15;        // +0x30  r15
    __m128 xmm6;          // +0x38  xmm6 (16-byte aligned)
    __m128 xmm7;          // +0x48  xmm7
};
static_assert(sizeof(ChunkState_6640d80_c01) == 0x58, "ChunkState_6640d80_c01 size mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, rdi) == 0x00, "ChunkState_6640d80_c01 rdi offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, rsi) == 0x08, "ChunkState_6640d80_c01 rsi offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, rbx) == 0x10, "ChunkState_6640d80_c01 rbx offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, r12) == 0x18, "ChunkState_6640d80_c01 r12 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, r13) == 0x20, "ChunkState_6640d80_c01 r13 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, r14) == 0x28, "ChunkState_6640d80_c01 r14 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, r15) == 0x30, "ChunkState_6640d80_c01 r15 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, xmm6) == 0x38, "ChunkState_6640d80_c01 xmm6 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c01, xmm7) == 0x48, "ChunkState_6640d80_c01 xmm7 offset mismatch");

// Chunk state passed to the step function of chunk c02 (range 0x6643ce6..0x6644d1c).
// Live-in at 0x6643ce6 (docs/data/native_chunks/6640d80.tsv line 6): rbp (frame), rdi (this),
// rsi (desc*), r12, r13, r14, r15, rbx, xmm6; stack slots [rbp+0xBE0], [rbp+0xBF8],
// [rbp+0xBE8], [rbp+0xB10], [rbp+0xB20], [rbp+0xCC0], [rbp+0xCC8].
// The step function receives the live GPRs and xmm6; stack slots are accessed via the
// frame pointer (rbp) which is implicit in the assembled function.
struct alignas(16) ChunkState_6640d80_c02 {
    uintptr_t rdi;        // +0x00  rdi: framebuilder context (this)
    uintptr_t rsi;        // +0x08  rsi: light group descriptor pointer
    uintptr_t rbx;        // +0x10  rbx
    uintptr_t r12;        // +0x18  r12
    uintptr_t r13;        // +0x20  r13
    uintptr_t r14;        // +0x28  r14
    uintptr_t r15;        // +0x30  r15
    __m128 xmm6;          // +0x38  xmm6 (16-byte aligned)
};

static_assert(sizeof(ChunkState_6640d80_c02) == 0x48, "ChunkState_6640d80_c02 size mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, rdi) == 0x00, "ChunkState_6640d80_c02 rdi offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, rsi) == 0x08, "ChunkState_6640d80_c02 rsi offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, rbx) == 0x10, "ChunkState_6640d80_c02 rbx offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, r12) == 0x18, "ChunkState_6640d80_c02 r12 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, r13) == 0x20, "ChunkState_6640d80_c02 r13 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, r14) == 0x28, "ChunkState_6640d80_c02 r14 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, r15) == 0x30, "ChunkState_6640d80_c02 r15 offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c02, xmm6) == 0x38, "ChunkState_6640d80_c02 xmm6 offset mismatch");

// Chunk state passed to the step function of chunk c03 (range 0x6644d1c..0x6644d9a).
// Live-in at 0x6644d1c (docs/data/native_chunks/6640d80.tsv line 7): rcx = this (framebuilder
// context), rdx = light group descriptor; r8-r11 are caller-volatile and never read here.
// The chunk makes no memory access. Every call in the range is an MSVC STL throw helper that
// builds its own argument (0x1166e0 sets rcx/rdx at 0x1166f3..0x116713, 0x75b60 sets rcx at
// 0x75b64, 0x75740 builds its object at 0x75740..0x75780), so rcx/rdx are dead at every call
// site; the state is carried for the assembled function's dispatch and documented here.
struct alignas(8) ChunkState_6640d80_c03 {
    uintptr_t this_ptr;  // +0x00  rcx: framebuilder context
    uintptr_t desc;      // +0x08  rdx: light group descriptor
};

static_assert(sizeof(ChunkState_6640d80_c03) == 0x10, "ChunkState_6640d80_c03 size mismatch");
static_assert(offsetof(ChunkState_6640d80_c03, this_ptr) == 0x00, "ChunkState_6640d80_c03 this_ptr offset mismatch");
static_assert(offsetof(ChunkState_6640d80_c03, desc) == 0x08, "ChunkState_6640d80_c03 desc offset mismatch");

// Step function for chunk c01: cases 3/4/5 (range 0x6642580..0x6643ce6).
static inline void sub_6640d80_chunk_c01(ChunkState_6640d80_c01& s);

// Step function for chunk c02: cases 6/7 tail (range 0x6643ce6..0x6644d1c).
static inline void sub_6640d80_chunk_c02(ChunkState_6640d80_c02& s);

// Step function for the default-case cold block. It is noreturn: the first call throws
// (0x6644d1c call 0x1166E0, std::_Xbad_alloc) and the range ends with int3 (0x6644d99).
[[noreturn]] static inline void sub_6640d80_chunk_c03(ChunkState_6640d80_c03& s);

// Signature of the assembled function sub_6640d80 (x64 Microsoft ABI, docs/functions/6640d80.md):
// rcx = framebuilder context, rdx = light group descriptor pointer, no return value.
void sub_6640d80(void* this_ptr, const void* desc);

} // namespace framebuilder
} // namespace native
