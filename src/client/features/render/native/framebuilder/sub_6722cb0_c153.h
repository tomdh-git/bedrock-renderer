// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729104..0x672911b

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x6765870 (sub_6765870) — lift set per docs/data/native_chunks/6722cb0.tsv and the dossier (0x6765870 x3).
uintptr_t sub_6765870(void* a0, void* a1, void* a2);

// Chunk 154/207, range 0x6729104..0x672911b (23 bytes, five instructions).
// Live-in state at 0x6729104 (docs/data/native_chunks/6722cb0.tsv line 154): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit, not passed). Stack = frame-live, 0x998-byte frame after the prologue
// (push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]); rbp = rsp + 0x80; live stack slots
// [rbp-0xc0 .. rbp+0x970]; saved xmm6-xmm15 at [rbp+0x830 .. rbp+0x8c0]; calls may touch any stack slot.
// The chunk writes rcx and r8 (volatile); rax receives the call result; every other member passes through unchanged.
struct ChunkState_6722cb0_c153 {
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

static_assert(sizeof(ChunkState_6722cb0_c153) == 0x58, "ChunkState_6722cb0_c153 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c153, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c153, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c153, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c153, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c153, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c153, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c153, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c153, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c153, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c153, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c153, rsi) == 0x50);

void sub_6722cb0_chunk_c153(ChunkState_6722cb0_c153* s);

} // namespace native