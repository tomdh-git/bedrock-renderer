// LIFT 0x6646980 size 0x9425 1.26.62.01 sub_6646980 chunk 6/7 (cold tail)

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set (none directly called in this chunk;
// all direct calls go to boundary wrappers below)

// Boundary forward declarations (resolved via Sigs.json at runtime)
// 0x73150 - stl boundary, (rcx = string record ptr), returns void
// 0xE938D70 - os boundary, (rcx = string/global ptr), returns void
namespace boundary {
    void sub_73150(void* rcx);
    void sub_e938d70(void* rcx);
}

// Stack frame layout constants for sub_6646980 (0x6646980) - offsets from rbp
// Frame size 0x9B8 bytes, RBP = RSP + 0x80 (from prologue at 0x6646980)
// Saved non-volatiles at [rbp+0x898]..[rbp+0x8D0]: rbx, rdi, rsi, r12, r13, r14, r15
// Saved XMM at [rbp+0x8B0]..[rbp+0x920]: xmm6-xmm13
struct Chunk6646980FrameOffsets {
    // Key stack slots referenced in chunk 6 (rbp-relative)
    static constexpr size_t SLOT_220 = 0x220;  // string record (passed to 0x73150)
    static constexpr size_t SLOT_870 = 0x870;  // temporary hash storage
    static constexpr size_t SLOT_898 = 0x898;  // visitor_this / rbx spill
    static constexpr size_t SLOT_8A0 = 0x8A0;  // frame_context (rdx spill)
    static constexpr size_t SLOT_8A8 = 0x8A8;  // stack cookie / flag (0xFFFFFFFE)

    // Saved XMM registers
    static constexpr size_t SAVED_XMM6  = 0x8B0;
    static constexpr size_t SAVED_XMM7  = 0x8C0;
    static constexpr size_t SAVED_XMM8  = 0x8D0;
    static constexpr size_t SAVED_XMM9  = 0x8E0;
    static constexpr size_t SAVED_XMM10 = 0x8F0;
    static constexpr size_t SAVED_XMM11 = 0x900;
    static constexpr size_t SAVED_XMM12 = 0x910;
    static constexpr size_t SAVED_XMM13 = 0x920;

    // Frame size
    static constexpr size_t FRAME_SIZE = 0x9B8;
};

static_assert(Chunk6646980FrameOffsets::SLOT_220 == 0x220, "slot 0x220 offset");
static_assert(Chunk6646980FrameOffsets::SLOT_870 == 0x870, "slot 0x870 offset");
static_assert(Chunk6646980FrameOffsets::SLOT_898 == 0x898, "slot 0x898 offset");
static_assert(Chunk6646980FrameOffsets::SLOT_8A0 == 0x8A0, "slot 0x8A0 offset");
static_assert(Chunk6646980FrameOffsets::SLOT_8A8 == 0x8A8, "slot 0x8A8 offset");
static_assert(Chunk6646980FrameOffsets::FRAME_SIZE == 0x9B8, "frame size");

// Chunk 6 live state - captures all registers live across the chunk boundary
struct Chunk6646980State {
    // Function arguments (x64 ABI)
    void* rcx;  // visitor this
    void* rdx;  // frame context
    void* r8;   // description pointer
    void* r9;   // tag

    // Non-volatile integer registers (callee-saved)
    uint64_t rbx;
    uint64_t rbp;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rdi;
    uint64_t rsi;

    // Scratch / volatile registers that hold live values across blocks
    uint64_t rax;
    uint64_t rcx_scratch;
    uint64_t rdx_scratch;
    uint64_t r8_scratch;
    uint64_t r9_scratch;

    // Non-volatile XMM registers (callee-saved)
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;

    // Stack frame base pointer (rbp)
    uint8_t* rbp_ptr;

    // Entry block selector: which basic block to start at within the chunk
    // 0 = 0x664f88b, 1 = 0x664f89c, 2 = 0x664f94c, 3 = 0x664f95b, 4 = 0x664f96a,
    // 5 = 0x664f979, 6 = 0x664fa29, 7 = 0x664fadb, 8 = 0x664fb8a, 9 = 0x664fc42,
    // 10 = 0x664fc51, 11 = 0x664fc60, 12 = 0x664fd0c
    int entry;

    // Exit target: where to jump after the chunk finishes (0 = fall-through/return)
    // Encodes the jmp target address for blocks that exit the chunk
    uint64_t exit_target;

    // Frame accessor
    uint8_t* frame_base() const { return rbp_ptr; }
};

// Chunk 6 step function declaration
void step_sub_6646980_c06(Chunk6646980State& state);

} // namespace native
