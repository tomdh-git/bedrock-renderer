#pragma once
// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac72f..0x67ac75c

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for 0x67ac72f..0x67ac75c (chunk 23/50)
// CFG-merged live-in registers; no stack live-in.
// Carries all GP registers except rsp (frame-live, rbp = rsp + 0x80).
struct alignas(8) ChunkState_67aa700_c23 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
    // rsp implicit (rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c23) == 0x68, "ChunkState_67aa700_c23 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, rsi) == 0x40, "rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c23, r9) == 0x60, "r9 offset mismatch");

// Layout of the object found through the game data slot [0x1233E1B0]:
// rcx = data_1233e1b0 (the object pointer), rax = [rcx] (vtable), rax = [rax+0x10] (slot 2).
static constexpr uintptr_t kData_1233E1B0_c23 = 0x1233E1B0;
static constexpr uintptr_t kVtableSlot2Offset_c23 = 0x10;

// Forward declaration of the lift-set callee sub_67e1660 (0x67e1660).
uint64_t sub_67e1660(void* rcx);

// Step function for chunk 23/50: range 0x67ac72f..0x67ac75c
static inline void sub_67aa700_chunk_c23(ChunkState_67aa700_c23& s);

} // namespace native
