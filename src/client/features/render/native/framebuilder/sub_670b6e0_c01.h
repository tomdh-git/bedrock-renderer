#pragma once
// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670c75a..0x670de58
//
// Chunk state for chunk 2/6 of sub_670b6e0 (docs/data/native_chunks/670b6e0.tsv
// line 6, role alpha_branch_1). Live-in at 0x670c75a (fallthrough from 0x670c55e)
// and at every re-entry label inside the chunk: rbp frame base (16-byte aligned),
// rbx iter, rsi, rdi variant descriptor, r12 ctx/frame, r13 = [rbp+0x580],
// r14 allocation owner, r15 counter/FrameData, xmm6/12/13/14/15. Scratch GPRs
// rax/rcx/rdx/r8/r9/r10/r11 are carried too so an exit into another chunk starts
// with the same register file as the original at that address.
//
// Frame (established by chunk 1): sub rsp,0x988; rbp = rsp+0x80. rsp stays at
// rbp-0x80 for the whole function, so the argument shadow area is
// [rsp+0x20]=rbp-0x60, [rsp+0x28]=rbp-0x58, [rsp+0x30]=rbp-0x50,
// [rsp+0x38]=rbp-0x48.

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {
namespace framebuilder {

constexpr std::uint32_t k670b6e0_FrameSize = 0x988;
constexpr std::uint32_t k670b6e0_RbpOffset = 0x80;
constexpr std::uint64_t k670b6e0_Canary = 0xFFFFFFFFFFFFFFFEull;
constexpr std::uint64_t k670b6e0_StackAdjust = 0x80ull;
constexpr std::uint32_t k670b6e0_RecordStride = 0x58;
constexpr std::uint32_t k670b6e0_VectorStride = 0x20;

struct ChunkState_670b6e0_c01 {
    std::uint64_t rax;      // +0x00 scratch
    std::uint64_t rbx;      // +0x08 iter / dispatch word owner
    std::uint64_t rcx;      // +0x10 scratch
    std::uint64_t rdx;      // +0x18 scratch; at the 0x670d56d family it is the
                            //       live vector insert position
    std::uint64_t rsi;      // +0x20 iterator / frame context
    std::uint64_t rdi;      // +0x28 variant descriptor (arg3)
    std::uint64_t rbp;      // +0x30 frame base, 16-byte aligned
    std::uint64_t r8;       // +0x38 scratch
    std::uint64_t r9;       // +0x40 scratch
    std::uint64_t r10;      // +0x48 scratch
    std::uint64_t r11;      // +0x50 scratch
    std::uint64_t r12;      // +0x58 ctx / FrameData
    std::uint64_t r13;      // +0x60 = [rbp+0x580]
    std::uint64_t r14;      // +0x68 allocation owner
    std::uint64_t r15;      // +0x70 counter / FrameData
    std::uint64_t nextRva;  // +0x78 re-entry address, 0 == 0x670c75a
    alignas(16) __m128 xmm6;   // +0x80 zero vector used to clear frame ranges
    alignas(16) __m128 xmm12;  // +0x90 scalar accumulator
    alignas(16) __m128 xmm13;  // +0xA0 scalar step
    alignas(16) __m128 xmm14;  // +0xB0 vector step
    alignas(16) __m128 xmm15;  // +0xC0 vector accumulator
};

static_assert(sizeof(ChunkState_670b6e0_c01) == 0xD0,
              "ChunkState_670b6e0_c01 size");
static_assert(offsetof(ChunkState_670b6e0_c01, rbp) == 0x30,
              "ChunkState_670b6e0_c01 rbp offset");
static_assert(offsetof(ChunkState_670b6e0_c01, nextRva) == 0x78,
              "ChunkState_670b6e0_c01 nextRva offset");
static_assert(offsetof(ChunkState_670b6e0_c01, xmm6) == 0x80,
              "ChunkState_670b6e0_c01 xmm6 offset");
static_assert(offsetof(ChunkState_670b6e0_c01, xmm15) == 0xC0,
              "ChunkState_670b6e0_c01 xmm15 offset");
static_assert(k670b6e0_FrameSize == 0x988, "frame size");
static_assert(k670b6e0_RbpOffset == 0x80, "frame rbp offset");
static_assert(k670b6e0_RecordStride == 0x58, "output record stride");

// Step function for chunk 0x670c75a..0x670de58.
void sub_670b6e0_chunk_c01_step(ChunkState_670b6e0_c01& s);

} // namespace framebuilder
} // namespace native
