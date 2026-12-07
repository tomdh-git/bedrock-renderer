// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 3/4 (cleanup_loop1)

#pragma once

#include "sub_5369b30_chunk1.h"

namespace native {

// Overloads used by chunk 3.  The stack-argument forms are required because
// the original passes five to nine arguments through the home space.
void sub_4defed0(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6, void* a7, void* a8);
void sub_4def480(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6, void* a7, void* a8, void* a9);
void sub_6606580(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, uint32_t a6, void* a7);
void sub_c16400(void* rcx, void* rdx, __m128 xmm2, void* r9);

static constexpr uint64_t CHUNK3_START = 0x536CB30;
static constexpr uint64_t CHUNK3_END   = 0x536E330;
static_assert(CHUNK3_START == 0x536CB30, "chunk 3 start");
static_assert(CHUNK3_END == 0x536E330, "chunk 3 end");
static_assert(CHUNK3_END - CHUNK3_START == 0x1800, "chunk 3 span");
static_assert(Sub5369b30FrameOffsets::SLOT_248 == 0x248, "slot 0x248");
static_assert(Sub5369b30FrameOffsets::SLOT_290_XMM == 0x290, "slot 0x290");
static_assert(Sub5369b30FrameOffsets::SLOT_2E0 == 0x2E0, "slot 0x2E0");

// Chunk 3 live state.  Every field is live at the boundary: the integer and
// XMM registers come from the part 2/4 epilogue, rbp_ptr addresses the shared
// 0x418-byte frame, and next_ip selects a resume address for callers that jump
// into the middle of this chunk.
struct Chunk3State {
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;

    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    uint8_t* rbp_ptr;
    uint64_t next_ip;

    // The 0x536cb6b resume point consumes rax as the address of a shared
    // control block.  It is carried after next_ip so the chunk 1 prefix stays
    // byte-for-byte compatible.
    uint64_t rax;

    Sub5369b30Frame frame() { return Sub5369b30Frame(rbp_ptr); }
    const Sub5369b30Frame frame() const { return Sub5369b30Frame(rbp_ptr); }
};

static_assert(offsetof(Chunk3State, rbp_ptr) == offsetof(Chunk1State, rbp_ptr),
              "chunk 3 keeps the chunk 1 state layout");
static_assert(offsetof(Chunk3State, next_ip) == offsetof(Chunk1State, next_ip),
              "chunk 3 keeps the chunk 1 continuation slot");

void step_sub_5369b30_chunk3(Chunk3State& state);

} // namespace native
