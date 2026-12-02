#pragma once
// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726ada..0x6726ae6

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x5ABA6D0
// Not in lift set or native_boundary.tsv
// Called with rcx=r14, r8=r15; rdx/r9 dead at chunk entry
uintptr_t sub_5aba6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Chunk state for 0x6726ada..0x6726ae6 (chunk 100/207, c99)
// Live-in registers at 0x6726ada: r12, r13, r14, r15, rax, rbp, rbx, rcx, rdi, rsi
// rsp is the stack pointer (implicit, not passed)
struct ChunkState_6722cb0_c99 {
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

static_assert(sizeof(ChunkState_6722cb0_c99) == 0x50, "ChunkState_6722cb0_c99 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, rcx) == 0x38, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c99, rsi) == 0x48, "rsi offset mismatch");

// Chunk step function
void sub_6722cb0_chunk_c99(ChunkState_6722cb0_c99* s);

} // namespace native
