// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722d79..0x6722de0

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Frame constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder)
constexpr uint32_t kFrame_6722cb0_size = 0x998;
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0]
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;                  // [rbp+0x970]
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                     // [rbp+0x830]
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                     // [rbp+0x8c0] (xmm15)

// Chunk state for range [0x6722d79, 0x6722de0)
// Live-in registers at 0x6722d79 (docs/data/native_chunks/6722cb0.tsv line 2):
//   r10, r14, r8, rbp, rbx, rcx, rsi ; rsp is the stack pointer (implicit, frame-live)
struct alignas(8) ChunkState_6722cb0_c1 {
    uintptr_t r10;  // +0x00
    uintptr_t r14;  // +0x08
    uintptr_t r8;   // +0x10
    uintptr_t rbp;  // +0x18
    uintptr_t rbx;  // +0x20
    uintptr_t rcx;  // +0x28
    uintptr_t rsi;  // +0x30
    // rsp implicit
};

static_assert(sizeof(ChunkState_6722cb0_c1) == 0x38, "ChunkState_6722cb0_c1 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c1, r10) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c1, r14) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c1, r8)  == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c1, rbp) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c1, rbx) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c1, rcx) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c1, rsi) == 0x30);

// Stack slot offsets (rbp-relative)
constexpr std::ptrdiff_t kSlot_948 = 0x948;
constexpr std::ptrdiff_t kSlot_368 = 0x368;
constexpr std::ptrdiff_t kSlot_560 = 0x560;
constexpr std::ptrdiff_t kSlot_370 = 0x370;
constexpr std::ptrdiff_t kSlot_378 = 0x378;

// Global data
constexpr uintptr_t kData_129FB3A0 = 0x129FB3A0;

// Step function signature
void sub_6722cb0_chunk_c1(ChunkState_6722cb0_c1* s);

} // namespace native