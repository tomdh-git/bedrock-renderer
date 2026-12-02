// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726a4b..0x6726a5f
// Unit U-EX4.6722cb0.c97 -- chunk 98/207 (RenderChunkFogAlpha draw-builder part 98/207; 0x14 bytes, four instructions).
// Static inline step function; live state passed in ChunkState_6722cb0_c97 (docs/functions/6722cb0.md 'Chunk state').

#pragma once
// Layout constants for chunk 0x6726a4b..0x6726a5f of 0x6722cb0 (RenderChunkFogAlpha draw-builder, part 98/207).
// The chunk is four instructions: 0x6726a4b lea rcx,[r14+0x690]; 0x6726a52 lea r8,[rbp+0x564];
// 0x6726a59 call 0x1EF6F90 (boundary stl, docs/data/native_boundary.tsv line 210); 0x6726a5e nop.
// RCX = r14 + 0x690 is the first boundary-call argument (written by 0x6726a4b, consumed by the call);
// R8 = rbp + 0x564 is the third call argument (volatile, dead on entry, not part of passed state);
// RAX receives the boundary call result; RDX is the 2nd call argument, passed through from live-in state;
// R9 is dead at entry and is passed as 0.
// Live-in registers at 0x6726a4b (docs/data/native_chunks/6722cb0.tsv line 98): r12,r13,r14,r15,rax,rbp,
// rbx,rcx,rdi,rdx,rsi; rsp is implicit (machine stack pointer). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access and no memory access.
// Documented in docs/functions/6722cb0.md section 'Chunk state' (chunk c97).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Live state passed into the chunk step function for chunk 0x6726a4b..0x6726a5f.
struct ChunkState_6722cb0_c97 {
    // +0x00 r12 ... +0x50 rsi: the ABI live-in registers at 0x6726a4b, passed through unchanged except rax
    // (receives the 0x6726a59 call 0x1EF6F90 result) and rcx (set to r14 + 0x690 by 0x6726a4b).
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

static_assert(sizeof(ChunkState_6722cb0_c97) == 0x58, "ChunkState_6722cb0_c97 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c97, r12) == 0x00, "ChunkState_6722cb0_c97::r12 at +0x00");
static_assert(offsetof(ChunkState_6722cb0_c97, r13) == 0x08, "ChunkState_6722cb0_c97::r13 at +0x08");
static_assert(offsetof(ChunkState_6722cb0_c97, r14) == 0x10, "ChunkState_6722cb0_c97::r14 at +0x10");
static_assert(offsetof(ChunkState_6722cb0_c97, r15) == 0x18, "ChunkState_6722cb0_c97::r15 at +0x18");
static_assert(offsetof(ChunkState_6722cb0_c97, rax) == 0x20, "ChunkState_6722cb0_c97::rax at +0x20");
static_assert(offsetof(ChunkState_6722cb0_c97, rbp) == 0x28, "ChunkState_6722cb0_c97::rbp at +0x28");
static_assert(offsetof(ChunkState_6722cb0_c97, rbx) == 0x30, "ChunkState_6722cb0_c97::rbx at +0x30");
static_assert(offsetof(ChunkState_6722cb0_c97, rcx) == 0x38, "ChunkState_6722cb0_c97::rcx at +0x38");
static_assert(offsetof(ChunkState_6722cb0_c97, rdi) == 0x40, "ChunkState_6722cb0_c97::rdi at +0x40");
static_assert(offsetof(ChunkState_6722cb0_c97, rdx) == 0x48, "ChunkState_6722cb0_c97::rdx at +0x48");
static_assert(offsetof(ChunkState_6722cb0_c97, rsi) == 0x50, "ChunkState_6722cb0_c97::rsi at +0x50");

// Signature of the chunk step function: reads the live-in registers from the struct, executes
// [0x6726a4b, 0x6726a5f), writes the live-out registers back into the same struct. rsp is not part of
// the passed state.
static inline void sub_6722cb0_chunk_c97(ChunkState_6722cb0_c97* state);

} // namespace native
