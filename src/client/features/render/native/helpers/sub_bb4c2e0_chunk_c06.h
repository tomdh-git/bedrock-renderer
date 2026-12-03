// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c06

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for sub_bb4c2e0 chunk 7/101: range [0xbb4dd00, 0xbb4dd4d)
// Entry live state per docs/data/native_chunks/bb4c2e0.tsv:
// regs: rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// slots: [rbp+-60] ... [rbp+0xBA0] (string1 len), [rbp+0xB88] (string1 ptr), ...

enum class SubBb4c2e0ChunkC06Target : uint8_t {
    Target_bb4c605 = 0,  // jb at 0xbb4dd0b taken -> 0xBB4C605
    Target_bb4c600 = 1,  // jb at 0xbb4dd23 taken OR jmp at 0xbb4dd48 -> 0xBB4C600
    Target_bb5da6d = 2,  // jae at 0xbb4dd38 taken -> 0xBB5DA6D
};

struct ChunkState_bb4c2e0_c06 {
    // Input: values read from stack at chunk entry
    std::uintptr_t string1_len;   // [rbp+0xBA0] - length of first string (SSO vs heap)
    std::uintptr_t string1_ptr;   // [rbp+0xB88] - pointer to first string data

    // Output: control flow target
    SubBb4c2e0ChunkC06Target target;
};

static_assert(offsetof(ChunkState_bb4c2e0_c06, string1_len) == 0x00, "bb4c2e0 c06 string1_len offset");
static_assert(offsetof(ChunkState_bb4c2e0_c06, string1_ptr) == 0x08, "bb4c2e0 c06 string1_ptr offset");
static_assert(offsetof(ChunkState_bb4c2e0_c06, target) == 0x10, "bb4c2e0 c06 target offset");
static_assert(sizeof(ChunkState_bb4c2e0_c06) == 0x18, "bb4c2e0 c06 sizeof");

// Forward declarations for jump targets (internal labels, not external callees)
// These are basic blocks within sub_bb4c2e0, lifted as separate chunks.
// The assembled function will dispatch based on state.target.
void sub_bb4c2e0_chunk_bb4c605(/* appropriate state */);
void sub_bb4c2e0_chunk_bb4c600(/* appropriate state */);
void sub_bb4c2e0_chunk_bb5da6d(/* appropriate state */);

// Step function for chunk c06
static inline void sub_bb4c2e0_chunk_c06_step(ChunkState_bb4c2e0_c06& state);

} // namespace native