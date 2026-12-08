#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

struct alignas(8) ChunkState_6722cb0_c155 {
    uintptr_t r14;
    uintptr_t rcx;
    uintptr_t rax;
};

static_assert(sizeof(ChunkState_6722cb0_c155) == 0x18, "size");

static inline void sub_6722cb0_chunk_c155(ChunkState_6722cb0_c155& s);

} // namespace framebuilder
} // namespace native
