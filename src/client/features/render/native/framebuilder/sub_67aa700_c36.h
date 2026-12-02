// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD0F0..0x67AD0F8
#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

struct ChunkState_67aa700_c36 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
};

static_assert(sizeof(ChunkState_67aa700_c36) == 0x48, "ChunkState_67aa700_c36 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c36, r12) == 0x00, "ChunkState_67aa700_c36 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c36, rdi) == 0x38, "ChunkState_67aa700_c36 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c36, rsi) == 0x40, "ChunkState_67aa700_c36 rsi offset mismatch");

// Forward declaration for lift-set callee sub_67e1660
uint64_t sub_67e1660(void* rcx);

// Chunk step function
static inline void sub_67aa700_chunk_c36(ChunkState_67aa700_c36& s);

} // namespace native
