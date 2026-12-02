// LIFT header for sub_bb4c2e0 chunk 0xbb4dcdb..0xbb4dcea (part 5/101)
// Unit U-EX7.bb4c2e0.c04 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Callee used by this chunk (boundary) ------------------------------------
// 0x9bc830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = size (arg1). The function inspects [0x128D7FA8] and the
// value in rcx (cmp rsi,0x1F400001 at 0x9bc8ad); it may return early at
// 0x9bc843. Declared with the argument it is called with here (size).
void sub_9bc830(std::size_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeSub9bc830Rva = 0x9BC830;   // RVA of sub_9bc830
static constexpr std::uintptr_t kChunkC04JumpTarget = 0xBB4D09C;  // jmp 0xBB4D09C at 0xbb4dce5

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c04)'.
// Holds the registers live at chunk entry (0xbb4dcdb). This chunk reads rdi
// (string length: the preceding chunk computes rdx = rdi+1 as the byte count
// handed to the allocator at 0xbb4d0b0) and forms rcx = rdi + 0x28 as the
// single argument of sub_9bc830. rcx is written (dead after the call).
struct SubBb4c2e0ChunkC04State {
    std::uintptr_t rdi;      // +0x00: live at entry, length; read as rdi+0x28
    bool           jmp_taken; // +0x08: output, always true (jmp 0xBB4D09C at 0xbb4dce5)
};

static_assert(offsetof(SubBb4c2e0ChunkC04State, rdi) == 0x00, "bb4c2e0 c04 rdi offset");
static_assert(offsetof(SubBb4c2e0ChunkC04State, jmp_taken) == 0x08, "bb4c2e0 c04 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC04State) == 0x10, "bb4c2e0 c04 sizeof");

} } // namespace native::helpers
