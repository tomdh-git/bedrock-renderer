#pragma once
// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD2F0..0x67AD309 (chunk 46/50, part 46/50)

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for range 0x67AD2F0..0x67AD309
// CFG-merged live-in: all GP registers except rsp (rbp = rsp + 0x80 frame-base)
// This chunk zeroes rcx/rdx/r8/r9, calls [0xF9A8C78] (fail handler), returns in rax.
// Callee-saved registers preserved across the call; caller-saved rcx/rdx/r8/r9 dead after call.
struct alignas(8) ChunkState_67aa700_c45 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28 (frame base: rsp + 0x80)
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    // rsp implicit (rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c45) == 0x48, "ChunkState_67aa700_c45 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c45, r12) == 0x00, "r12 offset");
static_assert(offsetof(ChunkState_67aa700_c45, rdi) == 0x38, "rdi offset");
static_assert(offsetof(ChunkState_67aa700_c45, rsi) == 0x40, "rsi offset");

// Step function for chunk 0x67AD2F0..0x67AD309
static inline void sub_67aa700_chunk_c45(ChunkState_67aa700_c45& s);

} // namespace native
