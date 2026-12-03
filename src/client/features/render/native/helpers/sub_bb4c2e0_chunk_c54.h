// LIFT header for sub_bb4c2e0 chunk 0xbb5da6d..0xbb5da86 (part 55/101)
// Unit U-EX7.bb4c2e0.c54 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Slot used by this chunk (loader-resolved function pointer) ---------------
// 0xF9A8C78: IAT/data slot. On disk the slot holds 0xF9B055E, which is .rdata
// (not executable); the loader patches it with the imported function. The call
// is modeled exactly as the instruction does it: read the pointer, then call.
static constexpr std::uintptr_t kCalleeSlotF9A8C78 = 0xF9A8C78;

// x64 MSVC ABI of the call: args 1..4 in rcx, rdx, r8, r9; arg5 at [rsp+0x20].
using ImportFnC54 = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t,
                                       std::uintptr_t, std::uintptr_t);

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkC54FirstRva = 0xBB5DA6D; // mov qword ptr [rsp+0x20],0
static constexpr std::uintptr_t kChunkC54LastRva  = 0xBB5DA80; // call qword ptr [0xF9A8C78]

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c54)'.
// The chunk reads no incoming register value: it zeroes rcx, rdx, r8, r9 and
// the fifth argument slot [rsp+0x20], then calls the slot function.
// Output: rax = the call's return value; the next chunk (0xbb5da86) consumes it
// (its first read is 0xbb5da8b  mov rdi,rax).
struct SubBb4c2e0ChunkC54State {
    std::uintptr_t rax;   // +0x00: output, return value of the slot call at 0xbb5da80
};

static_assert(offsetof(SubBb4c2e0ChunkC54State, rax) == 0x00, "bb4c2e0 c54 rax offset");
static_assert(sizeof(SubBb4c2e0ChunkC54State) == 0x08, "bb4c2e0 c54 sizeof");

// --- Chunk step function declaration -----------------------------------------
static inline void sub_bb4c2e0_chunk_c54_step(SubBb4c2e0ChunkC54State* state);

} } // namespace native::helpers
