// LIFT header for sub_bb81880 chunk 0xbb8232b..0xbb83298 (part 2/3)
// Unit U-EX7.bb81880.c01 - sub_bb81880, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

void sub_bb81880(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, std::uint64_t a4,
                 std::uint64_t a5, std::uint64_t a6, std::uint64_t a7, std::uint64_t a8,
                 std::uint64_t a9, std::uint64_t a10, std::uint64_t a11, std::uint64_t a12,
                 std::uint64_t a13, std::uint64_t a14, std::uint64_t a15, std::uint64_t a16,
                 std::uint64_t a17, std::uint64_t a18, std::uint64_t a19, std::uint64_t a20,
                 std::uint64_t a21);

static constexpr std::ptrdiff_t kFrameLow   = 0xFC8;
static constexpr std::ptrdiff_t kFrameHigh  = 0x1078;
static constexpr std::size_t    kFrameBytes = 0x2040;

struct SubBb81880ChunkC01State {
    std::uint64_t rax; std::uint64_t rbx; std::uint64_t rcx; std::uint64_t rdx;
    std::uint64_t rsi; std::uint64_t rdi; std::uint64_t r8; std::uint64_t r9;
    std::uint64_t r12; std::uint64_t r13; std::uint64_t r14; std::uint64_t r15;
    std::uint64_t rbp; std::uint64_t rsp;
    std::uint32_t entry; std::uint32_t next;
    std::uint8_t frame[kFrameBytes];
};
static_assert(offsetof(SubBb81880ChunkC01State, rax) == 0x00, "rax");
static_assert(offsetof(SubBb81880ChunkC01State, frame) == 0x68, "frame");
static_assert(sizeof(SubBb81880ChunkC01State) == 0x68 + kFrameBytes, "size");
static_assert(kFrameLow + kFrameHigh == kFrameBytes, "frame");

void sub_bb81880_chunk2(SubBb81880ChunkC01State* state);

} } // namespace native::helpers