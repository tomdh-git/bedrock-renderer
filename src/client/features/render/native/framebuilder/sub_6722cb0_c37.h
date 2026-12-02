#pragma once
// Chunk state for 0x6722cb0 chunk 37/207: range 0x67253b3..0x67253c0
// Live-in registers at 0x67253b3: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi (rsp implicit)

#include <cstdint>

namespace native {

struct alignas(8) ChunkState_6722cb0_c37 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rax;  // +0x20
    uintptr_t rbp;  // +0x28
    uintptr_t rbx;  // +0x30
    uintptr_t rcx;  // +0x38
    uintptr_t rdi;  // +0x40
    uintptr_t rsi;  // +0x48
    // rsp is implicit (machine stack pointer), not passed in struct
};

static_assert(sizeof(ChunkState_6722cb0_c37) == 0x50, "ChunkState_6722cb0_c37 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c37, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c37, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c37, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c37, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c37, rax) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c37, rbp) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c37, rbx) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c37, rcx) == 0x38);
static_assert(offsetof(ChunkState_6722cb0_c37, rdi) == 0x40);
static_assert(offsetof(ChunkState_6722cb0_c37, rsi) == 0x48);

// Forward declaration for callee in lift set
extern "C" uintptr_t sub_6760e60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} // namespace native
