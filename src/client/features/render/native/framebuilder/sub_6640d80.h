#pragma once

namespace native {
namespace framebuilder {

// Frame layout for sub_6640d80 (0x401a bytes).
// Prologue: push rbp, r15, r14, r13, r12, rsi, rdi, rbx; sub rsp, 0xD98; lea rbp, [rsp+0x80]
// rbp = entry_rsp - 0xD18
// kFrameSize = 0xD98 + 0x80 = 0xE18
static constexpr size_t kFrame_6640d80_size = 0xE18;

// Unified register/frame state for the entire function.
struct alignas(16) UnifiedState {
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t rbx = 0;
    uintptr_t rsp = 0;
    uintptr_t rbp = 0;
    uintptr_t rsi = 0;
    uintptr_t rdi = 0;
    uintptr_t r8  = 0;
    uintptr_t r9  = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uintptr_t r14 = 0;
    uintptr_t r15 = 0;
    alignas(16) unsigned char frame[kFrame_6640d80_size];
    __m128 xmm6  = _mm_setzero_ps();
    __m128 xmm7  = _mm_setzero_ps();
    __m128 xmm8  = _mm_setzero_ps();
    __m128 xmm9  = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();
    __m128 xmm13 = _mm_setzero_ps();
    __m128 xmm14 = _mm_setzero_ps();
    __m128 xmm15 = _mm_setzero_ps();
    uintptr_t pc = 0x6640d80;
    bool should_return = false;
    uintptr_t return_address = 0;
};

} // namespace framebuilder

extern "C" void sub_6640d80(void* a0, void* a1);
} // namespace native
