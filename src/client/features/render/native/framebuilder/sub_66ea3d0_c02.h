#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

struct ChunkState_66ea3d0_c02 {
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t rbx;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rsi;
    uintptr_t rbp;
};

static_assert(sizeof(ChunkState_66ea3d0_c02) == 0x38, "size");
static_assert(offsetof(ChunkState_66ea3d0_c02, r12) == 0x00, "r12");
static_assert(offsetof(ChunkState_66ea3d0_c02, r13) == 0x08, "r13");
static_assert(offsetof(ChunkState_66ea3d0_c02, rbx) == 0x10, "rbx");
static_assert(offsetof(ChunkState_66ea3d0_c02, r14) == 0x18, "r14");
static_assert(offsetof(ChunkState_66ea3d0_c02, r15) == 0x20, "r15");
static_assert(offsetof(ChunkState_66ea3d0_c02, rsi) == 0x28, "rsi");
static_assert(offsetof(ChunkState_66ea3d0_c02, rbp) == 0x30, "rbp");

static inline uintptr_t sub_66ea3d0_c02_step(ChunkState_66ea3d0_c02& s);

} // namespace framebuilder
} // namespace native