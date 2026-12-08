// LIFT header for sub_bb4c2e0 chunk 0xbb57540..0xbb5758d (part 37/101)
// Unit U-EX7.bb4c2e0.c36 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Layout constants (frame slots and dispatch data used by this chunk) -------
static constexpr std::uintptr_t kChunkC36SlotSize            = 0xBA0;   // [rbp+0xBA0]: size value, read by mov rax,[rbp+0xBA0]
static constexpr std::uintptr_t kChunkC36SlotPtr             = 0xB88;   // [rbp+0xB88]: pointer value, read by mov rcx,[rbp+0xB88]
static constexpr std::uintptr_t kChunkC36SsoThreshold        = 0x10;     // cmp rax,0x10 ; jb 0xBB55E05
static constexpr std::uintptr_t kChunkC36LargeThreshold      = 0x1000;   // cmp rdx,0x1000 ; jb 0xBB55E00
static constexpr std::uintptr_t kChunkC36HeaderOffsetLimit   = 0x20;     // cmp rcx,0x20 ; jae 0xBB5DA6D
static constexpr std::uintptr_t kChunkC36LargeAdjust         = 0x28;     // add rax,0x28
static constexpr std::uintptr_t kChunkC36TargetSso           = 0xBB55E05; // jb 0xBB55E05
static constexpr std::uintptr_t kChunkC36TargetFree          = 0xBB55E00; // jb / jmp 0xBB55E00
static constexpr std::uintptr_t kChunkC36TargetCorrupt       = 0xBB5DA6D; // jae 0xBB5DA6D

// --- Live state handed to the chunk step function ------------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c36)'.
struct ChunkState_bb4c2e0_c36 {
    std::uintptr_t rbp;          // +0x00: frame base; size slot at +0xBA0, pointer slot at +0xB88
    std::uintptr_t next_target;  // +0x08: output destination RVA (0xBB55E05 / 0xBB55E00 / 0xBB5DA6D)
    std::uintptr_t out_rcx;      // +0x10: output rcx for the destination chunk
    std::uintptr_t out_rdx;      // +0x18: output rdx for the destination chunk
    std::uintptr_t out_rax;      // +0x20: output rax (meaningful on the adjusted path)
};

static_assert(offsetof(ChunkState_bb4c2e0_c36, rbp) == 0x00, "bb4c2e0 c36 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, next_target) == 0x08, "bb4c2e0 c36 next_target offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, out_rcx) == 0x10, "bb4c2e0 c36 out_rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, out_rdx) == 0x18, "bb4c2e0 c36 out_rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c36, out_rax) == 0x20, "bb4c2e0 c36 out_rax offset");
static_assert(sizeof(ChunkState_bb4c2e0_c36) == 0x28, "bb4c2e0 c36 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c36_step(ChunkState_bb4c2e0_c36& state);

}} // namespace native::helpers