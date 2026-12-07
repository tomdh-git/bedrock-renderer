// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5605ff4..0x56077ee
#pragma once

#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

// Chunk state for sub_55f1450 chunk 14 (0-indexed), range [0x5605ff4, 0x56077ee)
struct ChunkState_55f1450_c14 {
    uintptr_t rbx;  // +0x00 live callee-saved register
    uintptr_t rbp;  // +0x08 frame base (rsp = rbp - 0x80)
    uintptr_t rdi;  // +0x10 live register
    uintptr_t rsi;  // +0x18 live register
    uintptr_t r12;  // +0x20 live callee-saved register
    uintptr_t r13;  // +0x28 live callee-saved register
    uintptr_t r14;  // +0x30 live callee-saved register
    uintptr_t r15;  // +0x38 live callee-saved register
    uintptr_t rax;  // +0x40 scratch / return value
    uintptr_t rcx;  // +0x48 scratch / first argument
    uintptr_t rdx;  // +0x50 scratch / second argument
    uintptr_t r8;   // +0x58 scratch / third argument
    uintptr_t r9;   // +0x60 scratch / fourth argument
    uintptr_t r10;  // +0x68 scratch register
};

static_assert(sizeof(ChunkState_55f1450_c14) == 0x70, "ChunkState_55f1450_c14 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c14, rbx) == 0x00, "rbx offset");
static_assert(offsetof(ChunkState_55f1450_c14, rbp) == 0x08, "rbp offset");
static_assert(offsetof(ChunkState_55f1450_c14, rdi) == 0x10, "rdi offset");
static_assert(offsetof(ChunkState_55f1450_c14, rsi) == 0x18, "rsi offset");
static_assert(offsetof(ChunkState_55f1450_c14, r12) == 0x20, "r12 offset");
static_assert(offsetof(ChunkState_55f1450_c14, r13) == 0x28, "r13 offset");
static_assert(offsetof(ChunkState_55f1450_c14, r14) == 0x30, "r14 offset");
static_assert(offsetof(ChunkState_55f1450_c14, r15) == 0x38, "r15 offset");
static_assert(offsetof(ChunkState_55f1450_c14, rax) == 0x40, "rax offset");
static_assert(offsetof(ChunkState_55f1450_c14, rcx) == 0x48, "rcx offset");
static_assert(offsetof(ChunkState_55f1450_c14, rdx) == 0x50, "rdx offset");
static_assert(offsetof(ChunkState_55f1450_c14, r8) == 0x58, "r8 offset");
static_assert(offsetof(ChunkState_55f1450_c14, r9) == 0x60, "r9 offset");
static_assert(offsetof(ChunkState_55f1450_c14, r10) == 0x68, "r10 offset");

// Forward declarations for lift-set callees
namespace boundary {
void sub_76a8a0(uintptr_t rcx, uintptr_t rdx);      // 0x76A8A0 - stl
void sub_655cea0(uintptr_t rcx);                     // 0x655CEA0 - stl
void sub_9bc830(uintptr_t rcx);                      // 0x9BC830 - alloc
void sub_9d6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x9D6D0 - stl
void sub_e935700(uintptr_t rcx, uintptr_t rdx);      // 0xE935700 - os
void sub_a78940(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0xA78940
void sub_eec6de0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8); // 0xEEC6DE0
void sub_eec6ec0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8); // 0xEEC6EC0
void sub_56c4ca0(uintptr_t rcx, uintptr_t rdx);      // 0x56C4CA0
}

// Step function for chunk 14
static inline void sub_55f1450_chunk_c14(ChunkState_55f1450_c14& s);

} // namespace passes
} // namespace native