// LIFT header for sub_bb4c2e0 chunk 0xbb58dab..0xbb58de3 (part 40/101)
// Unit U-EX7.bb4c2e0.c39 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Callee used by this chunk (lift set) ------------------------------------
// 0xe935700 is a 5-byte forwarder: e935700  jmp 0x392960, then int3 padding.
// x64 MSVC ABI: rcx = pointer, rdx = size; return void.
void sub_e935700(void* ptr, std::size_t size);

// --- Layout constants (frame slots and allocation thresholds) ----------------
static constexpr std::uintptr_t kChunkC39StringDataOffset     = 0xB50;  // [rbp+0xB50]: string-1 heap data pointer
static constexpr std::uintptr_t kChunkC39StringCapacityOffset = 0xB68;  // [rbp+0xB68]: string-1 capacity (loaded into rax at 0xbb58d9e)
static constexpr std::uint64_t  kChunkC39BigAllocThreshold    = 0x1000; // cmp rdx,0x1000 at 0xbb58db6
static constexpr std::uint64_t  kChunkC39AllocationAlignment  = 0x20;   // cmp rcx,0x20 at 0xbb58dca
static constexpr std::uint64_t  kChunkC39AlignmentOverhead    = 0x28;   // add rax,0x28 at 0xbb58dd4
static constexpr std::uintptr_t kChunkC39ErrorTarget          = 0xBB5DA6D; // jae 0xBB5DA6D at 0xbb58dce

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c39)'.
// Live at entry (0xbb58dab, TSV row 0xbb58dab..0xbb58de3, role body; entered
// from 0xbb58da9  jb short 0xBB58DE3 not taken): regs rax,rbx,rsp,rbp,rsi,rdi,
// r8,r9,r12,r13,r14,r15,rflags,xmm0,xmm1,xmm2,xmm3,xmm6. The chunk reads rax
// (string capacity, loaded from [rbp+0xB68] by the previous chunk) and the
// frame slot [rbp+0xB50] (string heap data pointer); it writes rcx, rdx, r8
// and rflags, all dead after the release call except the branch outcome.
struct SubBb4c2e0ChunkC39State {
    std::uint64_t capacity;   // +0x00: rax at entry = [rbp+0xB68] (string capacity)
    void*         data_b50;   // +0x08: [rbp+0xB50] (string heap data pointer)
    bool          jae_taken;  // +0x10: output, true if jae 0xBB5DA6D was taken (error path)
};

static_assert(offsetof(SubBb4c2e0ChunkC39State, capacity)  == 0x00, "bb4c2e0 c39 capacity offset");
static_assert(offsetof(SubBb4c2e0ChunkC39State, data_b50)  == 0x08, "bb4c2e0 c39 data_b50 offset");
static_assert(offsetof(SubBb4c2e0ChunkC39State, jae_taken) == 0x10, "bb4c2e0 c39 jae_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC39State) == 0x18, "bb4c2e0 c39 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c39_step(SubBb4c2e0ChunkC39State& state);

}} // namespace native::helpers
