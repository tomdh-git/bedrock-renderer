#pragma once
#include <cstdint>
#include <cstddef>

// Chunk 47/50 (c46), range 0x67AD309..0x67AD315
// Live-in regs (CFG-merged): r12, r13, r14, r15, rax, rbp, rbx, rdi, rsi, rcx, rdx, r8, r9
// Live-out regs: same plus rdx written
// Frame: rbp = rsp + 0x80 (fixed across function)

namespace native {

struct alignas(8) ChunkState_67aa700_c46 {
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
    // rsp implicit (frame-live, rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c46) == 0x68, "ChunkState_67aa700_c46 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c46, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c46, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c46, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c46, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c46, r9) == 0x60, "r9 offset mismatch");

// Step function for chunk 47/50 (0x67AD309..0x67AD315)
static inline void sub_67aa700_chunk_c46(ChunkState_67aa700_c46& s);

} // namespace native
