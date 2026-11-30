// LIFT 0xbcacd90 chunk state
// ChunkState for sub_bcacd90_chunk03:
// r8 current slot ptr, r9 remaining count, rdx slot base, rbp frame base, r12/r13/r14/r15 scratch, rdi scratch
struct ChunkState_bcacd90_c03 {
    void* r8_current_slot;
    unsigned long long r9_remaining;
    void* rdx_slot_base;
    void* rbp_frame_base;
    void* r12_scratch;
    void* r13_scratch;
    void* r14_scratch;
    void* r15_scratch;
    void* rdi_scratch;
};

static_assert(offsetof(ChunkState_bcacd90_c03, r8_current_slot) == 0);
static_assert(offsetof(ChunkState_bcacd90_c03, r9_remaining) == 8);
static_assert(offsetof(ChunkState_bcacd90_c03, rdx_slot_base) == 16);
static_assert(offsetof(ChunkState_bcacd90_c03, rbp_frame_base) == 24);
static_assert(offsetof(ChunkState_bcacd90_c03, r12_scratch) == 32);
static_assert(offsetof(ChunkState_bcacd90_c03, r13_scratch) == 40);
static_assert(offsetof(ChunkState_bcacd90_c03, r14_scratch) == 48);
static_assert(offsetof(ChunkState_bcacd90_c03, r15_scratch) == 56);
static_assert(offsetof(ChunkState_bcacd90_c03, rdi_scratch) == 64);
static_assert(sizeof(ChunkState_bcacd90_c03) == 72);
