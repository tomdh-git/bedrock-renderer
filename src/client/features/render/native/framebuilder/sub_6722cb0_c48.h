// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725a8e..0x6725a9b

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x6760E60 (in lift set, called 32x per dossier)
// Exact signature from its own lift unit; here we use the x64 ABI convention.
uintptr_t sub_6760e60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

struct ChunkState_6722cb0_c48 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rsi;   // +0x48
    // rsp is implicit (machine stack pointer)
};

static_assert(sizeof(ChunkState_6722cb0_c48) == 0x50, "ChunkState_6722cb0_c48 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c48, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c48, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c48, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c48, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c48, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c48, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c48, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c48, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c48, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c48, rsi) == 0x48);

void sub_6722cb0_chunk_c48(ChunkState_6722cb0_c48* s);

} // namespace native
