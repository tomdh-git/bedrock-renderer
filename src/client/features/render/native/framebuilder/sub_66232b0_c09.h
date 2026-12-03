#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

struct alignas(8) ChunkState_66232b0_c09 {
    uintptr_t rbp;
    uintptr_t rdi;
    uintptr_t rsi;
    uintptr_t rax;
    uintptr_t rcx;
    uintptr_t rdx;
};

static_assert(sizeof(ChunkState_66232b0_c09) == 0x30, "ChunkState_66232b0_c09 size mismatch");

} // namespace framebuilder
} // namespace native