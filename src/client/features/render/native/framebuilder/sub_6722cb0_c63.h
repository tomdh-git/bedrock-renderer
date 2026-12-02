// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726079..0x6726086

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for callee 0x6760E60 (sub_6760e60)
// In lift set per docs/data/native_chunks/6722cb0.tsv and dossier
void sub_6760e60(void* rcx);

struct ChunkState_6722cb0_c63 {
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

static_assert(sizeof(ChunkState_6722cb0_c63) == 0x58, "ChunkState_6722cb0_c63 layout mismatch");
static_assert(offsetof(ChunkState_6722cb0_c63, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c63, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c63, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c63, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c63, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c63, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c63, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c63, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c63, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c63, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c63, rsi) == 0x50);

void sub_6722cb0_chunk_c63(ChunkState_6722cb0_c63* s);

} // namespace native
