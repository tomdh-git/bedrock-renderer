// LIFT 0xbbc9db0 size 0x297c 1.26.62.01 sub_bbc9db0 chunk1
// CHUNK 0xbbc9db0..0xbbcb2ab
#pragma once
#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

// Forward declarations for lifted callees (from native_functions.tsv)
namespace native {
void sub_567c8b0(void* a1, void* a2, void* a3, void* a4);
void sub_56ba620(void* a1, void* a2, void* a3, void* a4);
void sub_5669cf0(void* a1, void* a2, void* a3, void* a4);
void sub_e935700(void* a1, void* a2, void* a3, void* a4);
void sub_9bc830(void* a1, void* a2, void* a3, void* a4);
void sub_bbbfc50(void* a1, void* a2, void* a3, void* a4);
void sub_5667860(void* a1, void* a2, void* a3, void* a4);
void sub_bc56990(void* a1, void* a2, void* a3, void* a4);
void sub_eec6de0(void* a1, void* a2, void* a3, void* a4);
void sub_566a450(void* a1, void* a2, void* a3, void* a4);
void sub_5667c80(void* a1, void* a2, void* a3, void* a4);
void sub_56b68c0(void* a1, void* a2, void* a3, void* a4);
void sub_5667e70(void* a1, void* a2, void* a3, void* a4);
void sub_655cea0(void* a1, void* a2, void* a3, void* a4);
void sub_a78940(void* a1, void* a2, void* a3, void* a4);
void sub_e93b480(void* a1, void* a2, void* a3, void* a4);
void sub_5689800(void* a1, void* a2, void* a3, void* a4);
void sub_eec6ec0(void* a1, void* a2, void* a3, void* a4);
void sub_bb66e20(void* a1, void* a2, void* a3, void* a4);
void sub_568b0d0(void* a1, void* a2, void* a3, void* a4);
void sub_5668d90(void* a1, void* a2, void* a3, void* a4);
void sub_5668ac0(void* a1, void* a2, void* a3, void* a4);
void sub_5669ae0(void* a1, void* a2, void* a3, void* a4);
void sub_567db00(void* a1, void* a2, void* a3, void* a4);
void sub_e938cb0(void* a1, void* a2, void* a3, void* a4);
void sub_e938d70(void* a1, void* a2, void* a3, void* a4);
void sub_e935740(void* a1, void* a2, void* a3, void* a4);
void sub_76a8a0(void* a1, void* a2, void* a3, void* a4);
}

// Boundary callees (from native_boundary.tsv)
namespace native::boundary {
void* sub_73150(void* a1, void* a2, void* a3, void* a4);
void* sub_75720(void* a1, void* a2, void* a3, void* a4);
void* sub_75b60(void* a1, void* a2, void* a3, void* a4);
void* sub_78ed0(void* a1, void* a2, void* a3, void* a4);
void* sub_79580(void* a1, void* a2, void* a3, void* a4);
void* sub_9d6d0(void* a1, void* a2, void* a3, void* a4);
void* sub_e938cb0(void* a1, void* a2, void* a3, void* a4);
void* sub_e938d70(void* a1, void* a2, void* a3, void* a4);
void* sub_e935740(void* a1, void* a2, void* a3, void* a4);
}

// Indirect call through slot at 0xF99FFA0
using alloc_fn_t = void* (*)(size_t);
extern alloc_fn_t g_alloc_fn; // resolves to [0xF99FFA0]

// Frame size constant
constexpr size_t FRAME_SIZE = 0xEC8;
constexpr size_t RBP_OFFSET = 0x80; // rbp = rsp + 0x80 after sub rsp

// Chunk state mirroring the stack frame layout at rbp
// All memory accesses use byte offsets from rbp base
struct ChunkState {
    // Raw frame memory (matches exact stack layout)
    alignas(16) uint8_t frame[FRAME_SIZE];

    // Incoming register arguments (passed in registers)
    uint64_t rcx_in = 0;
    uint64_t rdx_in = 0;
    uint64_t r8_in = 0;
    uint64_t r9_in = 0;

    // Live register state at chunk boundary (0xbbcb2ab)
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    uint64_t rbp = 0;
    uint64_t rsp = 0;
    uint64_t rip = 0;

    // Helper macros for frame access (rbp-relative offsets)
    template<typename T>
    T& at(size_t offset) {
        return *reinterpret_cast<T*>(frame + offset);
    }

    template<typename T>
    const T& at(size_t offset) const {
        return *reinterpret_cast<const T*>(frame + offset);
    }

    uint8_t* addr(size_t offset) {
        return frame + offset;
    }

    const uint8_t* addr(size_t offset) const {
        return frame + offset;
    }
};

// Static asserts for layout verification
static_assert(sizeof(ChunkState::frame) == FRAME_SIZE, "Frame size mismatch");
static_assert(alignof(ChunkState) >= 16, "ChunkState alignment");

// Chunk entry: executes 0xbbc9db0..0xbbcb2ab
// Returns true if chunk completed normally, false if early exit to epilogue (0xBBCC3A9) or cross-chunk jump
bool sub_bbc9db0_chunk1(ChunkState& state);
