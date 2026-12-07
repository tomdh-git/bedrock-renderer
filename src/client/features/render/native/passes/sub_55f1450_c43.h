#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c43 {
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

static_assert(sizeof(ChunkState_55f1450_c43) == 0x70, "ChunkState_55f1450_c43 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c43, rbx) == 0x00, "ChunkState_55f1450_c43 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c43, r10) == 0x68, "ChunkState_55f1450_c43 r10 offset");

// Indirect call through the compiler guard slot 0xF99FFA0: the listing loads the real
// target into RAX just before `call qword ptr [0xF99FFA0]`; the target's result comes
// back in RAX (allocator calls return the block, release helpers return nothing).
using GuardCallFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx);

// Boundary callees (docs/data/native_boundary.tsv): 0x9BC830 is the allocator
// failure path (argument = requested size) and 0x655CEA0 is the stl string reset helper.
// Every other callee is in the lift set and is forward-declared with the argument count
// observed at the call sites (registers rcx/rdx/r8/r9, then stack slots [rsp+0x20]...).
namespace boundary {
void sub_9bc830(uintptr_t rcx);
void sub_655cea0(uintptr_t rcx);
} // namespace boundary

// Lift-set callees (forward declared per liftset)
void sub_e935700(uintptr_t rcx, uintptr_t rdx);

static inline void sub_55f1450_chunk_c43(ChunkState_55f1450_c43& s);

} // namespace passes
} // namespace native