// LIFT 0xbc324a0 size 0x1e7c 1.26.62.01 sub_bc324a0
// CHUNK 0xbc324a0..0xbc332ae

#pragma once

struct ChunkState_bc324a0_c00 {
    void* rbp_frame_base;        // rbp = rsp + 0x80
    void* this_obj;              // [rbp+0xB28] rcx in
    uint32_t r8d_in;             // [rbp+0xBAC]
    void* r9_plus_8;             // [rbp+0xB48] r9+8
    void* a1_plus_18;            // [rbp+0xB40]
    void* a1_plus_28;            // [rbp+0xB30]
    void* a1;                    // [rbp+0xBC0] rdx in
    void* a1_plus_60;            // [rbp+0xB38]
    uint64_t r13_cursor;         // current cursor (starts a1+0x10)
    // xmm6 zeroed at prolog
};

static_assert(sizeof(ChunkState_bc324a0_c00) == 72, "ChunkState_bc324a0_c00 size");
static_assert(offsetof(ChunkState_bc324a0_c00, rbp_frame_base) == 0, "rbp_frame_base offset");
static_assert(offsetof(ChunkState_bc324a0_c00, this_obj) == 8, "this_obj offset");
static_assert(offsetof(ChunkState_bc324a0_c00, r8d_in) == 16, "r8d_in offset");
static_assert(offsetof(ChunkState_bc324a0_c00, r9_plus_8) == 24, "r9_plus_8 offset");
static_assert(offsetof(ChunkState_bc324a0_c00, a1_plus_18) == 32, "a1_plus_18 offset");
static_assert(offsetof(ChunkState_bc324a0_c00, a1_plus_28) == 40, "a1_plus_28 offset");
static_assert(offsetof(ChunkState_bc324a0_c00, a1) == 48, "a1 offset");
static_assert(offsetof(ChunkState_bc324a0_c00, a1_plus_60) == 56, "a1_plus_60 offset");
static_assert(offsetof(ChunkState_bc324a0_c00, r13_cursor) == 64, "r13_cursor offset");

static inline void sub_bc324a0_chunk00(ChunkState_bc324a0_c00& s);