#pragma once
#include <cstdint>
#include <cstddef>

// Chunk 48/50 (c48), range 0x67AD367..0x67AD387
// Live-in regs (CFG-merged): r12, r13, r14, r15, rax, rbp, rbx, rdi, rsi, rcx, rdx, r8, r9
//   (the chunk reads rsi, r9, rdx, rcx, rax and the frame base rbp; r8 is overwritten).
// Live-out regs: rsi advanced by r9 (bytes consumed by the 4-byte loop), r8 = rax (loop
//   counter after the tail loop), r9 = rdx = final 64-bit hash; rdx also holds the hash.
// Frame: rbp = rsp + 0x80 (fixed across function)

namespace native {

struct alignas(8) ChunkState_67aa700_c48 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20  remaining byte count of the FNV-1a tail loop (length & 3)
    uint64_t rbp;  // +0x28  frame base (rsp + 0x80)
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40  data pointer at the start of the 4-byte loop
    uint64_t rcx;  // +0x48  FNV-1a 64-bit prime (0x100000001B3)
    uint64_t rdx;  // +0x50  running FNV-1a 64-bit hash
    uint64_t r8;   // +0x58  bytes consumed by the 4-byte loop (multiple of 4)
    uint64_t r9;   // +0x60  running FNV-1a 64-bit hash (alias of rdx inside the loop)
    // rsp implicit (frame-live, rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c48) == 0x68, "ChunkState_67aa700_c48 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, rsi) == 0x40, "rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c48, r9) == 0x60, "r9 offset mismatch");

// Step function for chunk 48/50 (0x67AD367..0x67AD387)
static inline void sub_67aa700_chunk_c48(ChunkState_67aa700_c48& s);

} // namespace native
