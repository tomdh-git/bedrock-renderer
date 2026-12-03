#pragma once

namespace native {

// Chunk state for sub_e81e860 chunk 0 (0xe81e860..0xe81ef04).
// Prologue, argument loads, program/vertex-layout fetch, attribute-mask merge,
// state/stencil key masking, texture-format feed, Murmur2A add loop.
struct ChunkState_e81e860_c00 {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbp = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint32_t eax = 0;
    uint32_t esi = 0;
    uint64_t hash = 0;
    uint64_t state = 0;
    uint64_t stencil = 0;
    static_assert(sizeof(uint64_t) == 8, "layout");
};

void chunk_e81e860_c00_step(ChunkState_e81e860_c00* state);

} // namespace native