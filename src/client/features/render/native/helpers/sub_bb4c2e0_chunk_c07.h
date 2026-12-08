#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

enum class SubBb4c2e0ChunkC07Target : std::uint8_t {
    Target_bb4c605 = 0,  // je at 0xbb4dd57 taken / jmp at 0xbb4dd77 -> 0xBB4C605
};

struct ChunkState_bb4c2e0_c07 {
    std::uintptr_t slot_928;   // +0x00: [rbp+0x928] object pointer (rcx)
    void*          slot_8f0;   // +0x08: [rbp+0x8F0] only its address is taken (lea rdx,[rbp+0x8F0])
    void*          r8;         // +0x10: live-in r8 (3rd arg to the virtual call)
    void*          r9;         // +0x18: live-in r9 (4th arg to the virtual call)
    SubBb4c2e0ChunkC07Target target;  // +0x20: exit target
};

static_assert(offsetof(ChunkState_bb4c2e0_c07, slot_928) == 0x00, "c07 slot_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, slot_8f0) == 0x08, "c07 slot_8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, r8)       == 0x10, "c07 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, r9)       == 0x18, "c07 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c07, target)   == 0x20, "c07 target offset");
static_assert(sizeof(ChunkState_bb4c2e0_c07) == 0x28, "c07 sizeof");

static inline void sub_bb4c2e0_chunk_c07_step(ChunkState_bb4c2e0_c07& state);

} // namespace native::helpers