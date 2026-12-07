#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

struct ChunkState_bb4c2e0_c35 {
    std::uintptr_t rbp;   // +0x00: frame pointer
    std::uintptr_t rax;   // +0x08
    std::uintptr_t rcx;   // +0x10
    std::uintptr_t rdx;   // +0x18
    std::uintptr_t rbx;   // +0x20
    std::uintptr_t rsi;   // +0x28
    std::uintptr_t r8;    // +0x30
    std::uintptr_t r9;    // +0x38
    std::uintptr_t r14;   // +0x40
};

static_assert(sizeof(ChunkState_bb4c2e0_c35) == 0x48, "bb4c2e0 c35 sizeof");
static_assert(offsetof(ChunkState_bb4c2e0_c35, rbp) == 0x00, "bb4c2e0 c35 rbp");

} // namespace native::helpers