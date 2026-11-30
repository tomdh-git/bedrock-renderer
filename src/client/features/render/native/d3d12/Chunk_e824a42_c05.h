#pragma once
// LIFT 0xe824a42 size 0x8aa1 1.26.62.01 sub_e824a42
// CHUNK 0xe82c101..0xe82d4e3


namespace native {

// Chunk state for sub_e824a42 chunk 5 (0xe82c101..0xe82d4e3).
// Tail chunk: entry from jg at 0xe82c0da, carries rax and rbx as live registers.
struct ChunkState_e824a42_c05 {
    void* rbx = nullptr;   // job state base
    uint64_t rax = 0;      // live at entry
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
};

static_assert(offsetof(ChunkState_e824a42_c05, rbx) == 0, "rbx at offset 0");
static_assert(sizeof(ChunkState_e824a42_c05) == 96, "state struct size");
static_assert(sizeof(void*) == 8, "layout static_assert for 0xE824A42.c05");

void chunk_e824a42_c05(void* state);

} // namespace native
