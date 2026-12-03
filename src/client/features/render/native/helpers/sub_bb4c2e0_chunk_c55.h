// LIFT header for sub_bb4c2e0 chunk 0xbb5da86..0xbb5da9b (part 56/101)
// Unit U-EX7.bb4c2e0.c55 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Callee used by this chunk (boundary) ------------------------------------
// 0x9bc830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = size (arg1); returns void (return value unused by this chunk).
void sub_9bc830(std::size_t size);

// --- Layout constants ---------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9BC830;  // RVA of sub_9bc830 (alloc boundary)
static constexpr std::uintptr_t kErrExitSize = 0x20;             // mov ecx,0x20 at 0xbb5da86
static constexpr std::uintptr_t kChunkC55JumpTarget = 0xBB4C393; // jmp 0xBB4C393 at 0xbb5da96

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c55)'.
// Live at entry (0xbb5da86): rax holds the return value of the failed allocator
// call qword ptr [0xF9A8C78] at 0xbb5da80 in the previous chunk (0xbb5da6d..0xbb5da86).
// The chunk moves rax into rdi, calls sub_9bc830(kErrExitSize), restores rax = rdi
// (so rax is unchanged), then jmp 0xBB4C393. Stack slots: none used by this chunk.
struct SubBb4c2e0ChunkC55State {
    std::uintptr_t rax;       // +0x00: live at entry, allocator call result; moved to rdi and back to rax
    bool           jmp_taken; // +0x08: output, always true (jmp 0xBB4C393 at 0xbb5da96)
};

static_assert(offsetof(SubBb4c2e0ChunkC55State, rax)      == 0x00, "bb4c2e0 c55 rax offset");
static_assert(offsetof(SubBb4c2e0ChunkC55State, jmp_taken) == 0x08, "bb4c2e0 c55 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC55State) == 0x10, "bb4c2e0 c55 sizeof");

} } // namespace native::helpers
