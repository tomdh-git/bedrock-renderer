// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD315..0x67AD367

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0x67AD315..0x67AD367 (chunk 48/50, unit c47)
// CFG-merged live-in registers; carries all GP registers except rsp.
// Frame layout: rbp = rsp + 0x80 (implicit)
struct alignas(8) ChunkState_67aa700_c47 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
    // rsp implicit (frame-live, rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c47) == 0x68, "ChunkState_67aa700_c47 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c47, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c47, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c47, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c47, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c47, r9) == 0x60, "r9 offset mismatch");

// Step function for chunk 0x67AD315..0x67AD367
// Implements the 4-byte-at-a-time FNV-1a hash loop
static inline void sub_67aa700_chunk_c47(ChunkState_67aa700_c47& s);

} // namespace native
