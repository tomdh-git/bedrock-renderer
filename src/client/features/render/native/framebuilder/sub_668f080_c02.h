#pragma once
#include <cstdint>

namespace native {
namespace framebuilder {

struct ChunkState_668f080 {
    void* rcx = nullptr; // self
    void* rdx = nullptr; // a1
    void* r8  = nullptr; // a2 / self
    void* r9  = nullptr; // a3
    void* rbx = nullptr; // a4 / self
    void* rdi = nullptr; // a1
    uint8_t* rbp = nullptr;
    uint64_t xmm6 = 0;
};

static_assert(sizeof(ChunkState_668f080) >= 8, "chunk state layout");

} // namespace framebuilder
} // namespace native
