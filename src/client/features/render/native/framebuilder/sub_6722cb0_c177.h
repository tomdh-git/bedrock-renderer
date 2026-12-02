// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// Chunk c177: range 0x6729ac0..0x6729ac9

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// ChunkState_6722cb0_c177: live state at 0x6729ac0
// Live-in registers: r12, r13, r14, r15, rax, rbp, rbx, rcx, rdi, rdx, rsi, rsp (implicit)
struct alignas(8) ChunkState_6722cb0_c177 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rax;  // +0x20
    uintptr_t rbp;  // +0x28
    uintptr_t rbx;  // +0x30
    uintptr_t rcx;  // +0x38
    uintptr_t rdi;  // +0x40
    uintptr_t rdx;  // +0x48
    uintptr_t rsi;  // +0x50
    // rsp is implicit (machine stack pointer), not passed in struct
};

static_assert(sizeof(ChunkState_6722cb0_c177) == 0x58, "ChunkState_6722cb0_c177 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rcx) == 0x38, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rdx) == 0x48, "rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c177, rsi) == 0x50, "rsi offset mismatch");

// Forward declarations for callees (none in this chunk range)
// The call at 0x6729ae0 (outside this chunk) goes through data slot 0xF99FFA0

// Chunk step function
void sub_6722cb0_chunk_c177(ChunkState_6722cb0_c177* s);

} // namespace native
