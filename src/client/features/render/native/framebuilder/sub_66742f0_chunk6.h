#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

struct Sub66742f0_C06_State {
    uint8_t* frame;   // rbp
    void*    rsi;     // a1 editor context
    void*    rdi;     // a2 payload
    uint64_t rbx, r12, r13, r14, r15;
    uint64_t rax, rcx, rdx, r8, r9, r10, r11;
};

static_assert(sizeof(Sub66742f0_C06_State) >= 8, "state size");
static_assert(offsetof(Sub66742f0_C06_State, frame) == 0, "frame offset");

} // namespace native