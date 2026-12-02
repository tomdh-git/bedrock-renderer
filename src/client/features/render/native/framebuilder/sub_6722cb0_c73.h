// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726358..0x6726364

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x5ABA6D0
// Not in lift set or native_boundary.tsv
// Called with rcx=r14, r8=r15; rdx/r9 dead at chunk entry
uintptr_t sub_5aba6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

struct ChunkState_6722cb0_c73 {
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rax;
    uintptr_t rbp;
    uintptr_t rbx;
    uintptr_t rcx;
    uintptr_t rdi;
    uintptr_t rsi;
    // rsp is implicit (machine stack pointer)
};

static_assert(sizeof(ChunkState_6722cb0_c73) == 0x50, "ChunkState_6722cb0_c73 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c73, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c73, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c73, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c73, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c73, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c73, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c73, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c73, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c73, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c73, rsi) == 0x48);

void sub_6722cb0_chunk_c73(ChunkState_6722cb0_c73* s);

} // namespace native
