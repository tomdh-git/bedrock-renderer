#pragma once
#include <cstdint>
namespace native { namespace framebuilder {
struct ChunkState_66232b0_c06 {
    uintptr_t rbp = 0;
    uintptr_t rbx = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
};
static_assert(sizeof(ChunkState_66232b0_c06) >= 8, "layout");
} }