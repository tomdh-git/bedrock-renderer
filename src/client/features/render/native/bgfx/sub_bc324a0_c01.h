// LIFT 0xbc324a0 size 0x1e7c 1.26.62.01 sub_bc324a0
// CHUNK 0xbc332ae..0xbc3431c

#pragma once

struct ChunkState_bc324a0_c01 {
    void* rbp_frame_base;
    void* r12_ctx;
    void* r15_scratch;
    void* rsi_scratch;
    void* rdi_scratch;
    void* rbx_scratch;
};

static_assert(sizeof(ChunkState_bc324a0_c01) == 48, "ChunkState_bc324a0_c01 size");
static_assert(offsetof(ChunkState_bc324a0_c01, rbp_frame_base) == 0, "rbp_frame_base offset");
static_assert(offsetof(ChunkState_bc324a0_c01, r12_ctx) == 8, "r12_ctx offset");
static_assert(offsetof(ChunkState_bc324a0_c01, r15_scratch) == 16, "r15_scratch offset");
static_assert(offsetof(ChunkState_bc324a0_c01, rsi_scratch) == 24, "rsi_scratch offset");
static_assert(offsetof(ChunkState_bc324a0_c01, rdi_scratch) == 32, "rdi_scratch offset");
static_assert(offsetof(ChunkState_bc324a0_c01, rbx_scratch) == 40, "rbx_scratch offset");

static inline void sub_bc324a0_chunk01(ChunkState_bc324a0_c01& s);