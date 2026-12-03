// LIFT header for sub_bb4c2e0 chunk 0xbb4dcea..0xbb4dd00 (part 6/101)
// Unit U-EX7.bb4c2e0.c05 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Callee used by this chunk (boundary) ------------------------------------
// 0x9bc830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = size (arg1). May return early at 0x9bc843
// ([0x128D7FA8] re-entry check), which is why the following nop/jmp are reachable.
// Called with rcx = rdi + 1 at 0xbb4dcee.
void sub_9bc830(std::size_t size);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkC05JumpTarget = 0xBB4D0C7;  // jmp 0xBB4D0C7 at 0xbb4dcf7

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c05)'.
// Holds the registers live at chunk entry (0xbb4dcea). The chunk reads rdi,
// forms rcx = rdi + 1 as the single argument of sub_9bc830, zeroes r13
// (xor r13d,r13d zeroes the full 64-bit register) and leaves through the
// unconditional jmp at 0xbb4dcf7. rcx is written but dead (call argument).
struct SubBb4c2e0ChunkC05State {
    std::uintptr_t rdi;      // +0x00: live at entry; read as rdi + 1 (alloc size)
    std::uintptr_t r13;      // +0x08: output, zeroed by xor r13d,r13d at 0xbb4dcf4
    bool           jmp_taken;// +0x10: output, always true (jmp 0xBB4D0C7 at 0xbb4dcf7)
};

static_assert(offsetof(SubBb4c2e0ChunkC05State, rdi) == 0x00, "bb4c2e0 c05 rdi offset");
static_assert(offsetof(SubBb4c2e0ChunkC05State, r13) == 0x08, "bb4c2e0 c05 r13 offset");
static_assert(offsetof(SubBb4c2e0ChunkC05State, jmp_taken) == 0x10, "bb4c2e0 c05 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC05State) == 0x18, "bb4c2e0 c05 sizeof");

// Chunk step function declaration (defined in sub_bb4c2e0_chunk_c05.cpp)
void sub_bb4c2e0_chunk_c05_step(SubBb4c2e0ChunkC05State* state);

} } // namespace native::helpers
