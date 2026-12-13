#pragma once
#include "client/features/render/native/Lift.h"

namespace native::bgfx {

struct State_bc9d7a0 {
    std::uint64_t rax;
    std::uint64_t rcx;
    std::uint64_t rdx;
    std::uint64_t r8;
    std::uint64_t r9;
    std::uint64_t r10;
    std::uint64_t r11;
    void* rbx;
    void* rsi;
    void* rdi;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rbp;
    std::uint8_t stack[0x1800];
};

static_assert(sizeof(State_bc9d7a0) == 0x1878, "State_bc9d7a0 size mismatch");

void sub_bc9d7a0(void* arg1, void* arg2, void* arg3);

} // namespace native::bgfx