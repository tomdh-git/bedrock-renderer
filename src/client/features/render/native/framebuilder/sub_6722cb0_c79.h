// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67264bf..0x67264cc

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x6760E60 (in lift set, called 32x per dossier)
uintptr_t sub_6760e60(uintptr_t rcx);

struct ChunkState_6722cb0_c79 {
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

static_assert(sizeof(ChunkState_6722cb0_c79) == 0x58, "ChunkState_6722cb0_c79 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c79, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c79, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c79, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c79, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c79, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c79, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c79, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c79, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c79, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c79, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c79, rsi) == 0x50);

void sub_6722cb0_chunk_c79(ChunkState_6722cb0_c79* s);

} // namespace native