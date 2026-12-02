// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726398..0x67263a5

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration of callee in lift set
extern "C" uintptr_t sub_6760e60(uintptr_t rcx);

// Chunk state for range 0x6726398..0x67263a5 (chunk 75/207, 0-indexed)
// Live-in registers at 0x6726398: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi
// rsp is the stack pointer (implicit, not passed; frame-live, 0x998-byte frame, rbp = rsp + 0x80)
struct ChunkState_6722cb0_c75 {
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
    // rsp implicit
};

static_assert(sizeof(ChunkState_6722cb0_c75) == 0x58, "ChunkState_6722cb0_c75 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rcx) == 0x38, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rdx) == 0x48, "rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c75, rsi) == 0x50, "rsi offset mismatch");

// Step function for chunk 0x6726398..0x67263a5
// Reads live-in registers from state, executes the chunk, writes live-out registers back.
// The chunk: lea rcx,[r14+0x360]; call sub_6760e60(rcx); nop
// clobbers: rcx (volatile), rax (return value)
// preserves: r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi
extern "C" void sub_6722cb0_chunk_c75(ChunkState_6722cb0_c75* s);

} // namespace native