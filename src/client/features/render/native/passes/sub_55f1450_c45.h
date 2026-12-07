#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

struct alignas(8) ChunkState_55f1450_c45 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c45) == 0x70, "ChunkState_55f1450_c45 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c45, rbx) == 0x00, "ChunkState_55f1450_c45 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c45, r10) == 0x68, "ChunkState_55f1450_c45 r10 offset");

static inline void sub_55f1450_chunk_c45(ChunkState_55f1450_c45& s);

} // namespace passes
} // namespace native
