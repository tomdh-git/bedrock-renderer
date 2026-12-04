#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace native {

// Live register state for chunk 10/16 of the assembled D3D12 draw executor
// (0xe821120). rbx is the job-local frame; every frame field is accessed as
// rbx+offset. The general-purpose registers are the full 64-bit values the
// original carries across the chunk boundaries; xmm0..xmm8 are the SSE
// registers live in the matrix block and the record copy.
struct alignas(16) ChunkState_e821120_c10 {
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
};

static_assert(offsetof(ChunkState_e821120_c10, rax) == 0x00, "chunk c10 state: rax");
static_assert(offsetof(ChunkState_e821120_c10, rcx) == 0x08, "chunk c10 state: rcx");
static_assert(offsetof(ChunkState_e821120_c10, rdx) == 0x10, "chunk c10 state: rdx");
static_assert(offsetof(ChunkState_e821120_c10, rbx) == 0x18, "chunk c10 state: rbx");
static_assert(offsetof(ChunkState_e821120_c10, rbp) == 0x20, "chunk c10 state: rbp");
static_assert(offsetof(ChunkState_e821120_c10, rsi) == 0x28, "chunk c10 state: rsi");
static_assert(offsetof(ChunkState_e821120_c10, rdi) == 0x30, "chunk c10 state: rdi");
static_assert(offsetof(ChunkState_e821120_c10, r8) == 0x38, "chunk c10 state: r8");
static_assert(offsetof(ChunkState_e821120_c10, r9) == 0x40, "chunk c10 state: r9");
static_assert(offsetof(ChunkState_e821120_c10, r10) == 0x48, "chunk c10 state: r10");
static_assert(offsetof(ChunkState_e821120_c10, r11) == 0x50, "chunk c10 state: r11");
static_assert(offsetof(ChunkState_e821120_c10, r12) == 0x58, "chunk c10 state: r12");
static_assert(offsetof(ChunkState_e821120_c10, r13) == 0x60, "chunk c10 state: r13");
static_assert(offsetof(ChunkState_e821120_c10, r14) == 0x68, "chunk c10 state: r14");
static_assert(offsetof(ChunkState_e821120_c10, r15) == 0x70, "chunk c10 state: r15");
static_assert(offsetof(ChunkState_e821120_c10, xmm0) == 0x80, "chunk c10 state: xmm0");
static_assert(offsetof(ChunkState_e821120_c10, xmm8) == 0x100, "chunk c10 state: xmm8");
static_assert(offsetof(ChunkState_e821120_c10, xmm9) == 0x110, "chunk c10 state: xmm9");
static_assert(sizeof(ChunkState_e821120_c10) == 0x120, "chunk c10 state size");

// Frame (rbx) offsets read or written by chunk 10/16.
namespace frame_c10 {
constexpr uint32_t kCursor = 0x98;      // u64* write cursor into the uniform scratch
constexpr uint32_t kScratch = 0xA0;     // scratch descriptor: +0x38 = capacity end
constexpr uint32_t kBeginPtr = 0xA8;    // u64* begin pointer of the uniform scratch
constexpr uint32_t kProgram = 0x130;    // per-record predefined-uniform descriptor array
constexpr uint32_t kRecord = 0x1B0;     // draw record: +8 = u32 row base
constexpr uint32_t kMatrixSrc = 0x90A0; // 4x4 row-major source matrix
constexpr uint32_t kMatrixRow = 0x1E8;  // u32 row index (shifted left 6)
constexpr uint32_t kMatrixRows = 0x2F8; // per-row matrix table (stride 0x40)
constexpr uint32_t kRowCounter = 0x2B0; // u32 byte count of the current row
constexpr uint32_t kRowStride = 0x2B8;  // u32 record stride
constexpr uint32_t kCapacity = 0x26C;   // u32 current record capacity
constexpr uint32_t kCursorOff = 0x2A8;  // u64 running cursor delta
constexpr uint32_t kSavedPtr = 0x290;   // u64 saved destination pointer
constexpr uint32_t kSavedEnd = 0x298;   // u64 saved end pointer
constexpr uint32_t kTempVec = 0x3B0;    // 0x40-byte temp matrix / scratch descriptor
constexpr uint32_t kBlob = 0x578;       // scratch grow object
constexpr uint32_t kBlobOut = 0x3B8;    // release object pointer
constexpr uint32_t kBlobSize = 0x3C0;   // u32 blob size
constexpr uint32_t kBlobEnd = 0x3C8;    // u32 blob end
constexpr uint32_t kRecordNo = 0x268;   // u32 record index
constexpr uint32_t kRecordCap = 0x26C;  // u32 record capacity (same slot as kCapacity)
constexpr uint32_t kVecA = 0x270;       // 0x20-byte copied record vector
constexpr uint32_t kVecB = 0xC0;        // 0x20-byte staging copy
constexpr uint32_t kSavedRdx = 0x170;   // u64 saved rdx across release calls
constexpr uint32_t kSavedRcx = 0xF0;    // u64 saved rcx across release calls
constexpr uint32_t kD170 = 0xD170;      // pointer stored into the record
constexpr uint32_t kConst5C8 = 0x5C8;   // pointer argument
constexpr uint32_t kConst2F0 = 0x2F0;   // uniform block pointer
constexpr uint32_t kConst5B8 = 0x5B8;   // uniform block pointer
constexpr uint32_t kConst5C0 = 0x5C0;   // uniform block pointer
constexpr uint32_t kConst90B0 = 0x90B0; // uniform block pointer
constexpr uint32_t kConst90F0 = 0x90F0; // uniform block pointer
constexpr uint32_t kConst9130 = 0x9130; // uniform block pointer
} // namespace frame_c10

// Signature of the chunk step: the live register state of the assembled
// executor at 0xe828d3b, as documented in docs/functions/e821120.md.
void chunk_e821120_c10_step(ChunkState_e821120_c10* state);

} // namespace native
