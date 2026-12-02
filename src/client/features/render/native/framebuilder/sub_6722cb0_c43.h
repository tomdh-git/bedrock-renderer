// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// Chunk 44/207: 0x67257d0..0x67257dd
#pragma once
#include <cstdint>

namespace native {

// Chunk state for 0x67257d0..0x67257dd
// Live-in registers at 0x67257d0: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi
// rsp is the stack pointer (implicit, frame-live).
// Frame: 0x998 bytes below entry rsp; prologue pushes rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80];
// rbp = rsp + 0x80; stack slots [rbp-0xc0 .. rbp+0x970] live.
struct ChunkState_6722cb0_c43 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rax;  // +0x20
    uintptr_t rbp;  // +0x28
    uintptr_t rbx;  // +0x30
    uintptr_t rcx;  // +0x38
    uintptr_t rdi;  // +0x40
    uintptr_t rsi;  // +0x48
};

static_assert(sizeof(ChunkState_6722cb0_c43) == 0x50, "ChunkState_6722cb0_c43 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, rcx) == 0x38, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c43, rsi) == 0x48, "rsi offset mismatch");

// Forward declaration of callee in lift set (0x6760E60)
uintptr_t sub_6760e60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Chunk step function
void sub_6722cb0_chunk_c43(ChunkState_6722cb0_c43* s);

} // namespace native
