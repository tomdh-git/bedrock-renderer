#pragma once
// Chunk state for 0x6722cb0 chunk 52/207: range 0x6725c82..0x6725c99
// Live-in registers at 0x6725c82: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (rsp implicit)

#include <cstdint>

namespace native {

struct alignas(8) ChunkState_6722cb0_c51 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rax;  // +0x20
    uintptr_t rbp;  // +0x28
    uintptr_t rbx;  // +0x30
    uintptr_t rcx;  // +0x38
    uintptr_t rdi;  // +0x40
    uintptr_t rdx;  // +0x48
    uintptr_t rsi;  // +0x50
    // rsp is implicit (machine stack pointer), not passed in struct
};

static_assert(sizeof(ChunkState_6722cb0_c51) == 0x58, "ChunkState_6722cb0_c51 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c51, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c51, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c51, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c51, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c51, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c51, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c51, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c51, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c51, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c51, rdx) == 0x48);
static_assert(offsetof(ChunkState_6722cb0_c51, rsi) == 0x50);

// Forward declaration for callee in lift set (0x6760710)
extern "C" uintptr_t sub_6760710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} // namespace native
