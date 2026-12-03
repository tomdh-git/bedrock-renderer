// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67289b7..0x67289cb

#pragma once
// Layout constants for chunk 0x67289b7..0x67289cb of 0x6722cb0 (RenderChunkFogAlpha draw-builder, part 136/207, unit c135).
// The chunk is four instructions: 0x67289b7 lea rcx,[r14+0x8A0]; 0x67289be lea r8,[rbp+0x728];
// 0x67289c5 call 0x1EF6F90 (boundary stl, docs/data/native_boundary.tsv line 210); 0x67289ca nop.
// RCX = r14 + 0x8A0 is the first boundary-call argument (written by 0x67289b7, consumed by the call);
// R8 = rbp + 0x728 is the third call argument (volatile, dead on entry, not part of passed state);
// RAX receives the boundary call result; RDX is the live-in 2nd call argument, passed through unchanged;
// R9 is dead at entry, so 0 is passed as the 4th argument (same convention as chunk 14/207 at 0x6724a2f).
// Live-in registers at 0x67289b7 (docs/data/native_chunks/6722cb0.tsv line 136): r12,r13,r14,r15,rax,rbp,
// rbx,rcx,rdi,rdx,rsi; rsp is implicit (machine stack pointer). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access and no memory access
// (both lea instructions only compute addresses). Documented in docs/functions/6722cb0.md section
// 'Chunk state' (chunk c135).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Live state passed into the chunk step function for chunk 0x67289b7..0x67289cb.
struct ChunkState_6722cb0_c135 {
    // +0x00 r12 ... +0x50 rsi: the ABI live-in registers at 0x67289b7, passed through unchanged except rax
    // (receives the 0x67289c5 call 0x1EF6F90 result) and rcx (set to r14 + 0x8A0 by 0x67289b7).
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

static_assert(sizeof(ChunkState_6722cb0_c135) == 0x58, "ChunkState_6722cb0_c135 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c135, r12) == 0x00, "ChunkState_6722cb0_c135::r12 at +0x00");
static_assert(offsetof(ChunkState_6722cb0_c135, r13) == 0x08, "ChunkState_6722cb0_c135::r13 at +0x08");
static_assert(offsetof(ChunkState_6722cb0_c135, r14) == 0x10, "ChunkState_6722cb0_c135::r14 at +0x10");
static_assert(offsetof(ChunkState_6722cb0_c135, r15) == 0x18, "ChunkState_6722cb0_c135::r15 at +0x18");
static_assert(offsetof(ChunkState_6722cb0_c135, rax) == 0x20, "ChunkState_6722cb0_c135::rax at +0x20");
static_assert(offsetof(ChunkState_6722cb0_c135, rbp) == 0x28, "ChunkState_6722cb0_c135::rbp at +0x28");
static_assert(offsetof(ChunkState_6722cb0_c135, rbx) == 0x30, "ChunkState_6722cb0_c135::rbx at +0x30");
static_assert(offsetof(ChunkState_6722cb0_c135, rcx) == 0x38, "ChunkState_6722cb0_c135::rcx at +0x38");
static_assert(offsetof(ChunkState_6722cb0_c135, rdi) == 0x40, "ChunkState_6722cb0_c135::rdi at +0x40");
static_assert(offsetof(ChunkState_6722cb0_c135, rdx) == 0x48, "ChunkState_6722cb0_c135::rdx at +0x48");
static_assert(offsetof(ChunkState_6722cb0_c135, rsi) == 0x50, "ChunkState_6722cb0_c135::rsi at +0x50");

} // namespace native
