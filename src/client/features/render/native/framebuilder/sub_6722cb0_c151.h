// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729073..0x6729080

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x6760E60 (sub_6760e60) — lift set per docs/data/native_chunks/6722cb0.tsv and the dossier (0x6760e60 x32).
void sub_6760e60(void* rcx);

// Chunk 152/207, range 0x6729073..0x6729080 (13 bytes, three instructions).
// Live-in state at 0x6729073 (docs/data/native_chunks/6722cb0.tsv line 152): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit, not passed). Stack = frame-live, 0x998-byte frame after the prologue
// (push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]); rbp = rsp + 0x80; live stack slots
// [rbp-0xc0 .. rbp+0x970]; saved xmm6-xmm15 at [rbp+0x830 .. rbp+0x8c0]; calls may touch any stack slot.
// The chunk reads/writes only rcx; rax receives the call result; every other member passes through unchanged.
struct ChunkState_6722cb0_c151 {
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

static_assert(sizeof(ChunkState_6722cb0_c151) == 0x58, "ChunkState_6722cb0_c151 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c151, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c151, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c151, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c151, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c151, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c151, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c151, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c151, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c151, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c151, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c151, rsi) == 0x50);

void sub_6722cb0_chunk_c151(ChunkState_6722cb0_c151* s);

} // namespace native
