// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c01 (0xbb4dad7..0xbb4dae1)
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Forward declaration of callee in next chunk (lift set)
void sub_e935700(void* ptr, std::size_t size);

/// Chunk state for sub_bb4c2e0 chunk c01: range [0xbb4dad7, 0xbb4dae1)
/// Live at entry (per TSV): rax, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6
/// This chunk reads rax, r8; writes rax (add), rdx, rcx.
/// The modified rcx, rdx become the arguments for the call in chunk c02.
struct SubBb4c2e0ChunkC01State {
    std::uintptr_t rax;   // +0x00: live at entry, modified by add rax,0x28
    std::uintptr_t r8;    // +0x08: live at entry, source for rcx
    std::uintptr_t rcx;   // +0x10: output (mov rcx, r8), passed to next chunk
    std::uintptr_t rdx;   // +0x18: output (mov rdx, rax), passed to next chunk
};

static_assert(offsetof(SubBb4c2e0ChunkC01State, rax) == 0x00, "rax at +0x00");
static_assert(offsetof(SubBb4c2e0ChunkC01State, r8)  == 0x08, "r8 at +0x08");
static_assert(offsetof(SubBb4c2e0ChunkC01State, rcx) == 0x10, "rcx at +0x10");
static_assert(offsetof(SubBb4c2e0ChunkC01State, rdx) == 0x18, "rdx at +0x18");
static_assert(sizeof(SubBb4c2e0ChunkC01State) == 0x20, "chunk state layout");

/// Step function for chunk c01 (defined in .cpp)
/// Implements: add rax,0x28; mov rdx,rax; mov rcx,r8
void sub_bb4c2e0_chunk_c01_step(SubBb4c2e0ChunkC01State& state);

} // namespace native
