// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67262b5..0x67262c9

#pragma once

#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder),
// range [0x6722cb0, 0x672a464), size 0x77b4.
// Frame facts from the disassembly (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv):
// prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80];
// 0x998-byte frame below entry rsp; stack slots [rbp-0xc0 .. rbp+0x970]; rbp = rsp + 0x80.
constexpr uint32_t kFrame_6722cb0_size = 0x998;       // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80; // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used

// Stack addresses used by this chunk (address computations only, nothing is read or written here).
constexpr uint64_t kChunk_6722cb0_c71_rcx_off = 0x678; // rcx = r15 + 0x678
constexpr uint64_t kChunk_6722cb0_c71_r8_off = 0x5A8;  // r8  = rbp + 0x5A8

// Chunk state passed to the step function of chunk 72/207 (range 0x67262b5..0x67262c9).
// Live-in registers at 0x67262b5 (docs/data/native_chunks/6722cb0.tsv line 72):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c71 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
    // rsp implicit (machine stack pointer)
};

static_assert(sizeof(ChunkState_6722cb0_c71) == 0x58, "ChunkState_6722cb0_c71 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, r12) == 0x00, "ChunkState_6722cb0_c71 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, r13) == 0x08, "ChunkState_6722cb0_c71 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, r14) == 0x10, "ChunkState_6722cb0_c71 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, r15) == 0x18, "ChunkState_6722cb0_c71 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rax) == 0x20, "ChunkState_6722cb0_c71 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rbp) == 0x28, "ChunkState_6722cb0_c71 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rbx) == 0x30, "ChunkState_6722cb0_c71 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rcx) == 0x38, "ChunkState_6722cb0_c71 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rdi) == 0x40, "ChunkState_6722cb0_c71 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rdx) == 0x48, "ChunkState_6722cb0_c71 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c71, rsi) == 0x50, "ChunkState_6722cb0_c71 rsi offset mismatch");

// Step function for chunk 0x67262b5..0x67262c9.
// Reads the live-in registers from the state struct, executes [0x67262b5, 0x67262c9),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The chunk: lea rcx,[r15+0x678]; lea r8,[rbp+0x5A8]; call sub_1770a70(rcx, rdx, r8, r9); nop.
// clobbers: rcx, r8, rax (call result); preserves r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi.
static inline void sub_6722cb0_chunk_c71(ChunkState_6722cb0_c71& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 72 (0x67262b5..0x67262c9). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
