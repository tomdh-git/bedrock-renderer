// LIFT header for sub_bb4c2e0 chunk 0xbb58e40..0xbb58e60 (part 43/101)
// Unit U-EX7.bb4c2e0.c42 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Boundary callee used by this chunk --------------------------------------
// 0x9bc830  sub_9bc830  (docs/data/native_boundary.tsv: alloc)
// x64 MSVC ABI: rcx = allocation size (arg 1). The step function hands it r14.
// Entry path: the size-class allocator call at 0xbb581f7 returned NULL, so
// 0xbb58201  test rax,rax ; 0xbb58204  je 0xBB58E40, with r14 = rdi+1 = the
// requested size (set at 0xbb581f0  lea r14,[rdi+1]).
namespace boundary {
void sub_9bc830(std::size_t size);
}

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkC42CalleeSub9bc830Rva = 0x9BC830;  // call 0x9BC830 at 0xbb58e43
static constexpr std::uintptr_t kChunkC42JumpTarget = 0xBB5820A;          // jmp 0xBB5820A at 0xbb58e4c

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c42)'.
// Holds the register the chunk reads (r14) and the register it writes (r12);
// rsi/r15/rdi/r13 and the stack slots listed in the TSV row are live at entry
// but are not touched by this range, so they are not part of the state.
struct SubBb4c2e0ChunkC42State {
    std::uintptr_t r14;       // +0x00: live at entry, requested allocation size
    std::uintptr_t r12;       // +0x08: output, zeroed by xor r12d,r12d
    bool           jmp_taken; // +0x10: output, always true (jmp 0xBB5820A at 0xbb58e4c)
};

static_assert(offsetof(SubBb4c2e0ChunkC42State, r14)       == 0x00, "bb4c2e0 c42 r14 offset");
static_assert(offsetof(SubBb4c2e0ChunkC42State, r12)       == 0x08, "bb4c2e0 c42 r12 offset");
static_assert(offsetof(SubBb4c2e0ChunkC42State, jmp_taken) == 0x10, "bb4c2e0 c42 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC42State) == 0x18, "bb4c2e0 c42 sizeof");

} } // namespace native::helpers
