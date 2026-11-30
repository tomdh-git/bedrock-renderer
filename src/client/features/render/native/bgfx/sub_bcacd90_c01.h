// LIFT 0xbcacd90 chunk state
// ChunkState for sub_bcacd90_chunk01 (range 0xbcae56d..0xbcafd5f):
// rbp frame base, r8 current slot ptr, r9 remaining count, rdx slot base,
// r12/r13/r14/r15 scratch, xmm6..9 live floats, branch = fail-handler RVA (0 = fall through)
#pragma once

namespace native::bgfx {

struct ChunkState_bcacd90_c01 {
    void* rbp_frame_base;
    void* r8_current_slot;
    unsigned long long r9_remaining;
    void* rdx_slot_base;
    void* r12_scratch;
    void* r13_scratch;
    void* r14_scratch;
    void* r15_scratch;
    float xmm6_live;
    float xmm7_live;
    float xmm8_live;
    float xmm9_live;
    std::uintptr_t branch;
};

static_assert(offsetof(ChunkState_bcacd90_c01, rbp_frame_base) == 0);
static_assert(offsetof(ChunkState_bcacd90_c01, r8_current_slot) == 8);
static_assert(offsetof(ChunkState_bcacd90_c01, r9_remaining) == 16);
static_assert(offsetof(ChunkState_bcacd90_c01, rdx_slot_base) == 24);
static_assert(offsetof(ChunkState_bcacd90_c01, r12_scratch) == 32);
static_assert(offsetof(ChunkState_bcacd90_c01, r13_scratch) == 40);
static_assert(offsetof(ChunkState_bcacd90_c01, r14_scratch) == 48);
static_assert(offsetof(ChunkState_bcacd90_c01, r15_scratch) == 56);
static_assert(offsetof(ChunkState_bcacd90_c01, xmm6_live) == 64);
static_assert(offsetof(ChunkState_bcacd90_c01, xmm7_live) == 68);
static_assert(offsetof(ChunkState_bcacd90_c01, xmm8_live) == 72);
static_assert(offsetof(ChunkState_bcacd90_c01, xmm9_live) == 76);
static_assert(offsetof(ChunkState_bcacd90_c01, branch) == 80);
static_assert(sizeof(ChunkState_bcacd90_c01) == 88);

} // namespace native::bgfx