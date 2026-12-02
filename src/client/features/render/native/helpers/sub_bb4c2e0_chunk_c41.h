// LIFT header for sub_bb4c2e0 chunk 0xbb58e32..0xbb58e40 (part 42/101)
// Unit U-EX7.bb4c2e0.c41 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Callee used by this chunk (boundary) ------------------------------------
// 0x9bc830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = size (arg1). The preceding instruction 0xbb58e32 mov rcx,r14
// hands r14 (the requested allocation size) to it. The function inspects
// [0x128D7FA8] and the value in rcx (cmp rsi,0x1F400001 at 0x9bc8ad); it may
// return early at 0x9bc843, which is why the jmp after the call is reachable.
void sub_9bc830(std::size_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9BC830;   // RVA of sub_9bc830
static constexpr std::uintptr_t kChunkC41JumpTarget = 0xBB581D9;  // jmp 0xBB581D9 at 0xbb58e3b

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c41)'.
// Holds the register live at chunk entry (0xbb58e32). The chunk reads r14 (the
// allocation size of the failed vendor-allocator call at 0xbb581c6/0xbb581f7)
// and writes rcx (dead after the call).
struct SubBb4c2e0ChunkC41State {
    std::uintptr_t r14;       // +0x00: live at entry, requested allocation size
    bool           jmp_taken; // +0x08: output, always true (jmp 0xBB581D9 at 0xbb58e3b)
};

static_assert(offsetof(SubBb4c2e0ChunkC41State, r14) == 0x00, "bb4c2e0 c41 r14 offset");
static_assert(offsetof(SubBb4c2e0ChunkC41State, jmp_taken) == 0x08, "bb4c2e0 c41 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC41State) == 0x10, "bb4c2e0 c41 sizeof");

} } // namespace native::helpers
