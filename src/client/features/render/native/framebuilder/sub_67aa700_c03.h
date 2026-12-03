#pragma once
// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aaa25..0x67aaa3c

#include <cstdint>
#include <cstddef>

namespace native {

struct ChunkState_67aa700_c03 {
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rax;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t rdi;
    uint64_t rsi;
    // rsp implicit: frame-live, rbp = rsp + 0x80
};

static_assert(sizeof(ChunkState_67aa700_c03) == 0x48, "ChunkState_67aa700_c03 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c03, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c03, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c03, rsi) == 0x40, "rsi offset mismatch");

static inline void sub_67aa700_chunk_c03(ChunkState_67aa700_c03& s);

} // namespace native
