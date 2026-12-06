#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c46 {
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

static_assert(sizeof(ChunkState_55f1450_c46) == 0x70, "ChunkState_55f1450_c46 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c46, rbx) == 0x00, "ChunkState_55f1450_c46 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c46, rbp) == 0x08, "ChunkState_55f1450_c46 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c46, r10) == 0x68, "ChunkState_55f1450_c46 r10 offset");

// Indirect virtual call through the compiler guard slot: the value in RAX at
// the call site is the real target (never sub_eea6040 by name).
using GuardCallFn = void (*)(uintptr_t rcx, uintptr_t rdx);

// Boundary callees (docs/data/native_boundary.tsv): 0x9BC830 alloc,
// 0xE938CB0 os, 0x79580 stl. Lift-set callee 0x56B67F0 is forward-declared
// (it is lifted by its own unit; it is not a boundary).
namespace boundary {
void sub_9bc830(uintptr_t rcx);
void sub_e938cb0(void* rcx);
void sub_79580(void* rcx, void* rdx);
} // namespace boundary

void sub_56b67f0(void* rcx);

static inline void sub_55f1450_chunk_c46(ChunkState_55f1450_c46& s);

} // namespace passes
} // namespace native
