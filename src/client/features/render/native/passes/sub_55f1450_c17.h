// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560a783..0x560bf32
#pragma once

#include <cstdint>

namespace native {
namespace passes {

struct ChunkState_55f1450_c17 {
    uintptr_t rbx;  // +0x00
    uintptr_t rbp;  // +0x08
    uintptr_t rdi;  // +0x10
    uintptr_t rsi;  // +0x18
    uintptr_t r12;  // +0x20
    uintptr_t r13;  // +0x28
    uintptr_t r14;  // +0x30
    uintptr_t r15;  // +0x38
    uintptr_t rax;  // +0x40
    uintptr_t rcx;  // +0x48
    uintptr_t rdx;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    uintptr_t r10;  // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c17) == 0x70);
static_assert(offsetof(ChunkState_55f1450_c17, rbx) == 0x00);
static_assert(offsetof(ChunkState_55f1450_c17, r10) == 0x68);

// Forward declarations for lift-set callees in this chunk
namespace native {
    void sub_56c4ca0(uintptr_t rcx, uintptr_t rdx);
    void sub_e935700(uintptr_t rcx, uintptr_t rdx);
    void sub_655cea0(uintptr_t rcx);
    void sub_9bc830(uintptr_t rcx);
    void sub_56685c0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_bb7ae70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_9d6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_56c73f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_5698290(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    void sub_567c8b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_5668d90(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_bc5daf0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    void sub_567b570(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
} // namespace native

// The step function for this chunk
static inline void sub_55f1450_chunk_c17(ChunkState_55f1450_c17& s);

} // namespace passes
} // namespace native
