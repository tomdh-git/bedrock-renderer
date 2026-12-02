// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724a2f..0x6724a43

#pragma once
// Layout constants for chunk 0x6724a2f..0x6724a43 of 0x6722cb0 (RenderChunkFogAlpha draw-builder, part 14/207).
// The chunk is four instructions: 0x6724a2f lea rcx,[r14+0x8A0]; 0x6724a36 lea r8,[rbp+0x6F0];
// 0x6724a3d call 0x1EF6F90 (boundary stl, docs/data/native_boundary.tsv line 210); 0x6724a42 nop.
// RCX = r14 + 0x8A0 is the first boundary-call argument (written by 0x6724a2f, consumed by the call);
// R8 = rbp + 0x6F0 is the third call argument (volatile, dead on entry, not part of passed state);
// RAX receives the boundary call result; RDX and R9 are the 2nd and 4th call arguments, passed through
// from live-in state.
// Live-in registers at 0x6724a2f (docs/data/native_chunks/6722cb0.tsv line 14): r12,r13,r14,r15,rax,rbp,
// rbx,rcx,rdi,rdx,rsi; rsp is implicit (machine stack pointer). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access and no memory access.
// Documented in docs/functions/6722cb0.md section 'Chunk state' (chunk c13).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Live state passed into the chunk step function for chunk 0x6724a2f..0x6724a43.
struct ChunkState_6722cb0_c13 {
    // +0x00 r12 ... +0x50 rsi: the ABI live-in registers at 0x6724a2f, passed through unchanged except rax
    // (receives the 0x6724a3d call 0x1EF6F90 result) and rcx (set to r14 + 0x8A0 by 0x6724a2f).
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rax;
    uintptr_t rbp;
    uintptr_t rbx;
    uintptr_t rcx;
    uintptr_t rdi;
    uintptr_t rdx;
    uintptr_t rsi;
    // rsp is implicit (machine stack pointer)
};

static_assert(sizeof(ChunkState_6722cb0_c13) == 0x58, "ChunkState_6722cb0_c13 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c13, r12) == 0x00, "ChunkState_6722cb0_c13::r12 at +0x00");
static_assert(offsetof(ChunkState_6722cb0_c13, r13) == 0x08, "ChunkState_6722cb0_c13::r13 at +0x08");
static_assert(offsetof(ChunkState_6722cb0_c13, r14) == 0x10, "ChunkState_6722cb0_c13::r14 at +0x10");
static_assert(offsetof(ChunkState_6722cb0_c13, r15) == 0x18, "ChunkState_6722cb0_c13::r15 at +0x18");
static_assert(offsetof(ChunkState_6722cb0_c13, rax) == 0x20, "ChunkState_6722cb0_c13::rax at +0x20");
static_assert(offsetof(ChunkState_6722cb0_c13, rbp) == 0x28, "ChunkState_6722cb0_c13::rbp at +0x28");
static_assert(offsetof(ChunkState_6722cb0_c13, rbx) == 0x30, "ChunkState_6722cb0_c13::rbx at +0x30");
static_assert(offsetof(ChunkState_6722cb0_c13, rcx) == 0x38, "ChunkState_6722cb0_c13::rcx at +0x38");
static_assert(offsetof(ChunkState_6722cb0_c13, rdi) == 0x40, "ChunkState_6722cb0_c13::rdi at +0x40");
static_assert(offsetof(ChunkState_6722cb0_c13, rdx) == 0x48, "ChunkState_6722cb0_c13::rdx at +0x48");
static_assert(offsetof(ChunkState_6722cb0_c13, rsi) == 0x50, "ChunkState_6722cb0_c13::rsi at +0x50");

} // namespace native
