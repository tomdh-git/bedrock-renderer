#pragma once
#include <cstdint>
#include <cstddef>

namespace native { namespace helpers {

struct SubBbbfc50ChunkC00State {
    std::uintptr_t rbp;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uint8_t xmm6[16];
    std::uint8_t xmm7[16];
    std::uintptr_t nextRva;
    std::uintptr_t startRva;
};

static_assert(sizeof(SubBbbfc50ChunkC00State) == 0x70, "chunk c00 state layout");

void sub_bbbfc50_chunk_c00_step(SubBbbfc50ChunkC00State* s);

} } // namespace native::helpers