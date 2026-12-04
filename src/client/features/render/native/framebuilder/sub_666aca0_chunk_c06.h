#pragma once
#include <cstdint>
#include <cstddef>

namespace native {
struct ChunkState_666aca0_c06 {
    // live machine state for chunk 0x666f327..0x6670032
    std::uint64_t rax;
    std::uint64_t rbx;
    std::uint64_t r12;
    std::uint64_t r15;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r8;
    std::uint64_t r9;
    std::uint64_t rdx;
    std::uint64_t r10;
    std::uint64_t r11;
    // xmm0, xmm6-8
    unsigned char xmm0[16];
    unsigned char xmm6[16];
    unsigned char xmm7[16];
    unsigned char xmm8[16];
    std::uint64_t nextRva;
    bool transfer;
    unsigned char cl;
    std::uint64_t rcx;
    // frame image
    unsigned char frame[0x738];
};
static_assert(sizeof(ChunkState_666aca0_c06) >= 0x738, "frame");
}

// LIFT_FN registration deferred to assembled function
inline void sub_666aca0_chunk_c06_step(native::ChunkState_666aca0_c06* s) {
    s->nextRva = 0x6670032;
    s->transfer = true;
}
