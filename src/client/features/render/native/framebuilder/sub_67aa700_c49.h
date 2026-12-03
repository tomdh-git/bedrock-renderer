#pragma once
#include <cstdint>
#include <cstddef>

// Chunk 50/50 (c49), range 0x67AD387..0x67AD3AE (docs/data/native_chunks/67aa700.tsv line 51):
// loop-tail chunk of sub_67aa700 "RenderChunkFogAlpha draw-builder"; regs CFG-merged (no fixed
// entry annotation); stack live-in: none. rsp implicit (frame-live, rbp = rsp + 0x80).
//
//   0x67AD387  mov [0x129FB230],rdx    [imageBase + 0x129FB230] = rdx          (first instruction)
//   0x67AD38E  lea rcx,[rbp+0x490]     rcx = rbp + 0x490
//   0x67AD395  call 0x73150            rax = sub_73150(rcx, rdx, r8, r9)      stl boundary
//   0x67AD39A  lea rcx,[0x129FB238]    rcx = &data at imageBase + 0x129FB238
//   0x67AD3A1  call 0xE938D70          rax = sub_e938d70(rcx, rdx, r8, r9)    os boundary
//   0x67AD3A6  mov rsi,rdi             rsi = rdi
//   0x67AD3A9  jmp 0x67AA7CD           jump to loop header 0x67aa7cd (outside the chunk; no state change)
//
// State out: [0x129FB230] = rdx (game-data memory write); rax = sub_e938d70 return; rsi = rdi;
//   rcx = &data 0x129FB238; rdx/r8/r9 hold the caller-saved clobbers of sub_73150 (unmodeled; the
//   lift passes the live-in state values at 0x67AD3A1, same convention as the other stl boundary
//   calls in this function); r12,r13,r14,r15,rbp,rbx,rdi unchanged; rsp unchanged.
//   No flags are consumed inside the range (0x67AD3A9 jmp is unconditional).
namespace native {

// Live state passed into the chunk step function for chunk 0x67AD387..0x67AD3AE (all 13 GP
// registers except rsp, CFG-merged live-in set at 0x67AD387).
struct alignas(8) ChunkState_67aa700_c49 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28  frame base (rsp + 0x80)
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
    // rsp implicit (frame-live, rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c49) == 0x68, "ChunkState_67aa700_c49 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c49, r12) == 0x00, "ChunkState_67aa700_c49::r12 at +0x00");
static_assert(offsetof(ChunkState_67aa700_c49, rax) == 0x20, "ChunkState_67aa700_c49::rax at +0x20");
static_assert(offsetof(ChunkState_67aa700_c49, rdi) == 0x38, "ChunkState_67aa700_c49::rdi at +0x38");
static_assert(offsetof(ChunkState_67aa700_c49, rsi) == 0x40, "ChunkState_67aa700_c49::rsi at +0x40");
static_assert(offsetof(ChunkState_67aa700_c49, rcx) == 0x48, "ChunkState_67aa700_c49::rcx at +0x48");
static_assert(offsetof(ChunkState_67aa700_c49, rdx) == 0x50, "ChunkState_67aa700_c49::rdx at +0x50");
static_assert(offsetof(ChunkState_67aa700_c49, r9) == 0x60, "ChunkState_67aa700_c49::r9 at +0x60");

// Step function for chunk 50/50 (0x67AD387..0x67AD3AE)
static inline void sub_67aa700_chunk_c49(ChunkState_67aa700_c49& s);

} // namespace native
