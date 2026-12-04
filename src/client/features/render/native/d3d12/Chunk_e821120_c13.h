#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace native {

// Live register state for chunk 13/16 of the assembled D3D12 draw executor
// (0xe821120). rbx is the job-local frame; every frame field is accessed as
// rbx+offset. The general-purpose registers are the full 64-bit values the
// original carries across the chunk boundaries. This chunk runs the predefined
// uniform item loop for cases 0..5 and 7, 9, 11, 12, 13 (fragment variants and
// the copy/append tails are continuations in the neighbouring chunks). The
// matrix block and the inline 4x4 inverse use xmm0..xmm15, so the whole SSE
// file is part of the live state.
struct alignas(16) ChunkState_e821120_c13 {
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rbx = 0;
    uint64_t rbp = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    __m128 xmm0;
    __m128 xmm1;
    __m128 xmm2;
    __m128 xmm3;
    __m128 xmm4;
    __m128 xmm5;
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;
};

static_assert(offsetof(ChunkState_e821120_c13, rax) == 0x00, "chunk c13 state: rax");
static_assert(offsetof(ChunkState_e821120_c13, rcx) == 0x08, "chunk c13 state: rcx");
static_assert(offsetof(ChunkState_e821120_c13, rdx) == 0x10, "chunk c13 state: rdx");
static_assert(offsetof(ChunkState_e821120_c13, rbx) == 0x18, "chunk c13 state: rbx");
static_assert(offsetof(ChunkState_e821120_c13, rbp) == 0x20, "chunk c13 state: rbp");
static_assert(offsetof(ChunkState_e821120_c13, rsi) == 0x28, "chunk c13 state: rsi");
static_assert(offsetof(ChunkState_e821120_c13, rdi) == 0x30, "chunk c13 state: rdi");
static_assert(offsetof(ChunkState_e821120_c13, r8) == 0x38, "chunk c13 state: r8");
static_assert(offsetof(ChunkState_e821120_c13, r9) == 0x40, "chunk c13 state: r9");
static_assert(offsetof(ChunkState_e821120_c13, r10) == 0x48, "chunk c13 state: r10");
static_assert(offsetof(ChunkState_e821120_c13, r11) == 0x50, "chunk c13 state: r11");
static_assert(offsetof(ChunkState_e821120_c13, r12) == 0x58, "chunk c13 state: r12");
static_assert(offsetof(ChunkState_e821120_c13, r13) == 0x60, "chunk c13 state: r13");
static_assert(offsetof(ChunkState_e821120_c13, r14) == 0x68, "chunk c13 state: r14");
static_assert(offsetof(ChunkState_e821120_c13, r15) == 0x70, "chunk c13 state: r15");
static_assert(offsetof(ChunkState_e821120_c13, xmm0) == 0x80, "chunk c13 state: xmm0");
static_assert(offsetof(ChunkState_e821120_c13, xmm8) == 0x100, "chunk c13 state: xmm8");
static_assert(offsetof(ChunkState_e821120_c13, xmm9) == 0x110, "chunk c13 state: xmm9");
static_assert(offsetof(ChunkState_e821120_c13, xmm15) == 0x170, "chunk c13 state: xmm15");
static_assert(sizeof(ChunkState_e821120_c13) == 0x180, "chunk c13 state size");

// Frame (rbx) offsets read or written by chunk 13/16.
namespace frame_c13 {
constexpr uint32_t kCursor = 0x98;      // u64* write cursor into the uniform scratch
constexpr uint32_t kScratch = 0xA0;     // scratch descriptor: +0x38 = capacity end
constexpr uint32_t kBeginPtr = 0xA8;    // u64* begin pointer of the uniform scratch
constexpr uint32_t kProgram = 0xF0;     // predefined-uniform entry array base
constexpr uint32_t kCacheKey = 0x10E;   // u16 matrix generation key
constexpr uint32_t kCount = 0x110;      // u64 predefined-uniform item count
constexpr uint32_t kViewIndex = 0x1E8;  // u32 current view index
constexpr uint32_t kTempVec = 0x3B0;    // 0x40-byte temp matrix
constexpr uint32_t kTempVecAlt = 0xC0;  // 0x40-byte temp matrix (case 11 grow block)
constexpr uint32_t kMatrixB = 0x5B0;    // per-view record: +0x360 = 4x4 matrix
constexpr uint32_t kViewProj = 0x2F0;   // view-projection matrix, 4 rows
constexpr uint32_t kModelRows = 0x2F8;  // per-row model matrix table (stride 0x40)
constexpr uint32_t kViewTable = 0x90A0; // view matrix table (stride 0x40)
constexpr uint32_t kRect = 0x90A8;      // 4x u16 view rectangle
constexpr uint32_t kTexel = 0x90AC;     // u32 texel size
constexpr uint32_t kInvView = 0x90B0;   // inverted view matrix output
constexpr uint32_t kInvProj = 0x90F0;   // inverted projection matrix output
constexpr uint32_t kInvViewProj = 0x9130; // inverted view-projection output
constexpr uint32_t kCacheView = 0xE174; // u16 cached generation, inverted view
constexpr uint32_t kCacheProj = 0xE176; // u16 cached generation, inverted projection
constexpr uint32_t kCacheViewProj = 0xE178; // u16 cached generation, inverted view-projection
} // namespace frame_c13

// Signature of the chunk step: the live register state of the assembled
// executor at 0xe82a49e, as documented in docs/functions/e821120.md.
void chunk_e821120_c13_step(ChunkState_e821120_c13* state);

} // namespace native
