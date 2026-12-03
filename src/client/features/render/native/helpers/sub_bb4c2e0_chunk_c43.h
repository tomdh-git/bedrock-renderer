// LIFT header for sub_bb4c2e0 chunk 0xbb58e60..0xbb58ead (part 44/101)
// Unit U-EX7.bb4c2e0.c43 - sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Layout constants --------------------------------------------------------
// Frame slots read by this chunk (rbp = frame base of sub_bb4c2e0):
static constexpr std::uintptr_t kChunkC43SlotB88 = 0xB88;   // [rbp+0xB88] -> rcx at 0xbb58e7b
static constexpr std::uintptr_t kChunkC43SlotBA0 = 0xBA0;   // [rbp+0xBA0] -> rax at 0xbb58e60
// Immediate written to r12 at 0xbb58e6b:
static constexpr std::uint64_t  kChunkC43R12Value = 0x400080002ull;
// Branch destinations out of the chunk (all inside sub_bb4c2e0):
static constexpr std::uintptr_t kChunkC43Target57710 = 0xBB57710;  // 0xbb58e75  jb 0xBB57710
static constexpr std::uintptr_t kChunkC43Target5770B = 0xBB5770B;  // 0xbb58e8d  jb 0xBB5770B
static constexpr std::uintptr_t kChunkC43Target57701 = 0xBB57701;  // 0xbb58ea2  jb 0xBB57701
static constexpr std::uintptr_t kChunkC43Target5DA6D = 0xBB5DA6D;  // 0xbb58ea8  jmp 0xBB5DA6D

// Branch taken out of the chunk; exactly one is selected by the step function.
enum class ChunkC43Next : std::uint8_t {
    kBB57710 = 0,   // from 0xbb58e75 (rax < 0x10)
    kBB5770B = 1,   // from 0xbb58e8d (rdx < 0x1000)
    kBB57701 = 2,   // from 0xbb58ea2 ((rcx-8-*(rcx-8)) < 0x20)
    kBB5DA6D = 3,   // from 0xbb58ea8 (unconditional jmp)
};

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section
// 'Chunk state (unit c43, chunk 44/101)'.
// The state mirrors the two frame slots the chunk reads at their real
// rbp-relative offsets, followed by the register images the chunk writes
// (written only on the paths listed above) and the selected branch.
struct SubBb4c2e0ChunkC43State {
    std::uint8_t  pad0x000[0xB88];   // +0x000..0xB87: not read by this chunk
    std::uint64_t f_b88;             // +0xB88: [rbp+0xB88], copied to rcx at 0xbb58e7b
    std::uint8_t  pad0xB90[0x10];    // +0xB90..0xB9F: not read by this chunk
    std::uint64_t f_ba0;             // +0xBA0: [rbp+0xBA0], copied to rax at 0xbb58e60
    // Register images written by the chunk (dead on paths that did not write them).
    std::uint64_t rax;               // +0xBA8: rax = f_ba0 (0xbb58e60)
    std::uint64_t rcx;               // +0xBB0: rcx after 0xbb58e7b / 0xbb58e97 / 0xbb58e9b
    std::uint64_t rdx;               // +0xBB8: rdx = rax+1 (0xbb58e82)
    std::uint64_t r8;                // +0xBC0: r8 = *(rcx-8) (0xbb58e93)
    std::uint64_t r12;               // +0xBC8: r12 = 0x400080002 (0xbb58e6b)
    ChunkC43Next  next;              // +0xBD0: branch out of the chunk
    std::uint8_t  pad0xBD1[0x7];     // +0xBD1..0xBD7: tail padding
};

static_assert(offsetof(SubBb4c2e0ChunkC43State, f_b88) == 0xB88, "bb4c2e0 c43 f_b88 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, f_ba0) == 0xBA0, "bb4c2e0 c43 f_ba0 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, rax)   == 0xBA8, "bb4c2e0 c43 rax offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, rcx)   == 0xBB0, "bb4c2e0 c43 rcx offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, rdx)   == 0xBB8, "bb4c2e0 c43 rdx offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, r8)    == 0xBC0, "bb4c2e0 c43 r8 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, r12)   == 0xBC8, "bb4c2e0 c43 r12 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, next)  == 0xBD0, "bb4c2e0 c43 next offset");
static_assert(sizeof(SubBb4c2e0ChunkC43State) == 0xBD8, "bb4c2e0 c43 sizeof");

// Step function declaration.
void sub_bb4c2e0_chunk_c43_step(SubBb4c2e0ChunkC43State* state);

} } // namespace native::helpers
