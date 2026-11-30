#pragma once
// layout constants and static_asserts for chunk c02
// ChunkState for sub_bcacd90_chunk02:
// r8 current slot ptr, r9 remaining count, rdx slot base, rbp frame base, r12/r13/r14/r15 scratch
struct ChunkState_bcacd90_c02 {
    void* r8_current_slot;
    unsigned long long r9_remaining;
    void* rdx_slot_base;
    void* rbp_frame_base;
    void* r12_scratch;
    void* r13_scratch;
    void* r14_scratch;
    void* r15_scratch;
};

static_assert(offsetof(ChunkState_bcacd90_c02, r8_current_slot) == 0);
static_assert(offsetof(ChunkState_bcacd90_c02, r9_remaining) == 8);
static_assert(offsetof(ChunkState_bcacd90_c02, rdx_slot_base) == 16);
static_assert(offsetof(ChunkState_bcacd90_c02, rbp_frame_base) == 24);
static_assert(offsetof(ChunkState_bcacd90_c02, r12_scratch) == 32);
static_assert(offsetof(ChunkState_bcacd90_c02, r13_scratch) == 40);
static_assert(offsetof(ChunkState_bcacd90_c02, r14_scratch) == 48);
static_assert(offsetof(ChunkState_bcacd90_c02, r15_scratch) == 56);
static_assert(sizeof(ChunkState_bcacd90_c02) == 64);