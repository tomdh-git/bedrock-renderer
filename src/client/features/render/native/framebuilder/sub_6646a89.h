#pragma once
#include <cstdint>

namespace native {

// Chunk state for sub_6646a89 (shared tail 1, range 0x664824b..0x6648f34)
struct Sub6646a89ChunkState {
    // live non-volatiles across chunk boundary
    void* rbp;
    void* rbx;   // object
    void* rsi;   // control block / vertex buffer
    void* rdi;   // desc ptr
    void* r12;
    void* r13;
    void* r14;
    void* r15;   // visitor
};

static_assert(sizeof(Sub6646a89ChunkState) == 8 * 8, "chunk state size");

} // namespace native
