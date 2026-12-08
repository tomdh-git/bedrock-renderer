#pragma once

// CHUNK 0x667c325..0x667cca0 state for sub_66742f0 (Editor group visitor, dispatch reversed)
#include <cstdint>
#include <cstddef>

namespace native {

inline constexpr size_t FRAME_TOTAL_SIZE = 0x638;
static_assert(FRAME_TOTAL_SIZE >= 0x530, "frame size covers all used offsets");

struct Sub66742f0_Chunk10_State {
    uint64_t rbx, rbp, rsi, rdi, r12, r13, r14, r15;
    uint64_t rax, rcx, rdx, r8, r9, r10, r11;
    // xmm
    struct { float v[4]; } xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uint8_t* frame_base;
    void* a1_context;
    void* a2_argstruct;
    inline uint8_t* frame_at(size_t o) { return frame_base + o; }
};

uint64_t sub_667c325(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c45b(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c500(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c525(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c535(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c545(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c564(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c566(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c57b(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c581(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c618(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c62d(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c675(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c6b9(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c6be(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c721(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c736(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c7a5(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c804(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c807(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c850(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c897(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c8cc(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cafd(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cb03(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cb92(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cba7(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cbec(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cc30(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cc35(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cc6c(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cd02(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cd60(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cdc8(Sub66742f0_Chunk10_State& state);
uint64_t sub_667ce30(Sub66742f0_Chunk10_State& state);
uint64_t sub_667ce92(Sub66742f0_Chunk10_State& state);
uint64_t sub_667ced5(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cf18(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cf5b(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cf9e(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cff7(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d050(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d0af(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d0f2(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d135(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d178(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d198(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d20a(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d27c(Sub66742f0_Chunk10_State& state);

} // namespace native
