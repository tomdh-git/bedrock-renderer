#pragma once

namespace native {

struct ChunkState_e821120_c11 {
    void* rbx = nullptr;
    void* rbp = nullptr;
    uint64_t rsi = 0;
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rdi = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint8_t dil = 0;
    uint8_t sil = 0;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;
};

static_assert(sizeof(ChunkState_e821120_c11) >= 8, "chunk state size");

} // namespace native