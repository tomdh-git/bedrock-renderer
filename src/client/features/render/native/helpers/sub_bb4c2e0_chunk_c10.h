// LIFT header for sub_bb4c2e0 chunk 0xbb4f60e..0xbb4f62d (part 11/101)
// Unit U-EX7.bb4c2e0.c10 — sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kCalleeChunkC54Rva = 0xBB5DA6D;  // branch target of jae (chunk c54)
static constexpr std::uintptr_t kNextChunkC11Rva  = 0xBB4F62D;   // fall-through target (chunk c11)
static constexpr std::uintptr_t kBigAllocationSentinel = 0x28;   // 0x28 added to rax
static constexpr std::uintptr_t kBigAllocationHeader   = 8;      // [rcx-8] biased allocation base
static constexpr std::uintptr_t kBigAllocationAlignMax  = 0x20;  // jae threshold on (ptr-8-base)

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c10, chunk 11/101)'.
// At entry rax = [rbp+0x598] (string length), rcx = [rbp+0x580] (string data pointer).
// The chunk is the MSVC std::string big-allocation deallocate adjustment block:
// it recovers the real allocation base from [ptr-8] and, when the pointer sits
// inside the 0x20-byte header window, prepares free(base, length+0x28); otherwise
// it branches to the shared allocation-error block at 0xbb5da6d (chunk c54).
struct ChunkState_bb4c2e0_c10 {
    std::uintptr_t rax;        // +0x00: in; string length ([rbp+0x598]); +0x28 on fall-through
    std::uintptr_t rcx;        // +0x08: in; string data pointer ([rbp+0x580]); overwritten
    std::uintptr_t r8;         // +0x10: out; allocation base read from [rcx-8]
    std::uintptr_t rdx;        // +0x18: out; free size = rax + 0x28 (fall-through only)
    bool           jae_taken;  // +0x20: out; true -> 0xbb5da6d (chunk c54), false -> 0xbb4f62d (chunk c11)
};

static_assert(offsetof(ChunkState_bb4c2e0_c10, rax)       == 0x00, "bb4c2e0 c10 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, rcx)       == 0x08, "bb4c2e0 c10 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, r8)        == 0x10, "bb4c2e0 c10 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, rdx)       == 0x18, "bb4c2e0 c10 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, jae_taken) == 0x20, "bb4c2e0 c10 jae_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c10) == 0x28, "bb4c2e0 c10 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c10_step(ChunkState_bb4c2e0_c10& state);

} } // namespace native::helpers
