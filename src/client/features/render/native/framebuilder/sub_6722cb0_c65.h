// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67260f9..0x672610d

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x1770A70
// Classified stl in docs/data/native_boundary.tsv line 200; called through a forward declaration like the other
// stl boundary callees in this function (sub_5aba6d0 in chunks c73/c87/c99/c157/c101/c91, sub_1ef6f90 in chunks c13/c15/c17/c19/c21/c23).
uintptr_t sub_1770a70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Chunk state for 0x67260f9..0x672610d (chunk 66/207). Live-in registers at 0x67260f9
// (docs/data/native_chunks/6722cb0.tsv line 66): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; rsp is implicit.
// r8 and r9 are NOT live-in: r8 is computed by the chunk itself (lea r8,[rbp+0x564]) and r9 is dead at entry (passed as 0).
struct ChunkState_6722cb0_c65 {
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
    // rsp is implicit (machine stack pointer)
};

static_assert(sizeof(ChunkState_6722cb0_c65) == 0x58, "ChunkState_6722cb0_c65 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c65, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c65, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c65, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c65, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c65, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c65, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c65, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c65, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c65, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c65, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c65, rsi) == 0x50);

void sub_6722cb0_chunk_c65(ChunkState_6722cb0_c65* s);

} // namespace native
