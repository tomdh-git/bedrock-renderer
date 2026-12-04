#pragma once

#include <cstdint>

namespace native {

struct Sub66742f0_C01_State {
    // callee-saved / frame
    std::uint64_t rbx = 0, rbp = 0, rsi = 0, rdi = 0;
    std::uint64_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double xmm[10] = {};
    std::uint8_t* frame_base = nullptr;
    void* a1_context = nullptr;
    void* a2_argstruct = nullptr;
    std::uint64_t next_rva = 0;
};

// frame constants [V]
static constexpr std::size_t FRAME_TOTAL_SIZE = 0x638;
static_assert(FRAME_TOTAL_SIZE >= 0x530, "frame total size");

// step convention: uint64_t f(Sub66742f0_C01_State&)
} // namespace native