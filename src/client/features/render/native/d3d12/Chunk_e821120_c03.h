#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace native {

// Live register state for chunk 3/16 of the assembled D3D12 draw executor
// (0xe821120). rbx is the per-job frame; every frame field is rbx+offset. The
// chunk walks the bind-item table, allocates/zero-fills the texture paged heap,
// resolves the texture record, and emits either the texture release/update call
// or the index-record + draw-record path. xmm9 is live because the heap-base
// allocation copies it (movdqu [rax],xmm9); the rest of the SSE file is carried
// so the neighbouring chunks can hand state across the boundary unchanged.
struct alignas(16) ChunkState_e821120_c03 {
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

static_assert(offsetof(ChunkState_e821120_c03, rax) == 0x00, "chunk c03 state: rax");
static_assert(offsetof(ChunkState_e821120_c03, rcx) == 0x08, "chunk c03 state: rcx");
static_assert(offsetof(ChunkState_e821120_c03, rdx) == 0x10, "chunk c03 state: rdx");
static_assert(offsetof(ChunkState_e821120_c03, rbx) == 0x18, "chunk c03 state: rbx");
static_assert(offsetof(ChunkState_e821120_c03, rbp) == 0x20, "chunk c03 state: rbp");
static_assert(offsetof(ChunkState_e821120_c03, rsi) == 0x28, "chunk c03 state: rsi");
static_assert(offsetof(ChunkState_e821120_c03, rdi) == 0x30, "chunk c03 state: rdi");
static_assert(offsetof(ChunkState_e821120_c03, r8) == 0x38, "chunk c03 state: r8");
static_assert(offsetof(ChunkState_e821120_c03, r9) == 0x40, "chunk c03 state: r9");
static_assert(offsetof(ChunkState_e821120_c03, r10) == 0x48, "chunk c03 state: r10");
static_assert(offsetof(ChunkState_e821120_c03, r11) == 0x50, "chunk c03 state: r11");
static_assert(offsetof(ChunkState_e821120_c03, r12) == 0x58, "chunk c03 state: r12");
static_assert(offsetof(ChunkState_e821120_c03, r13) == 0x60, "chunk c03 state: r13");
static_assert(offsetof(ChunkState_e821120_c03, r14) == 0x68, "chunk c03 state: r14");
static_assert(offsetof(ChunkState_e821120_c03, r15) == 0x70, "chunk c03 state: r15");
static_assert(offsetof(ChunkState_e821120_c03, xmm0) == 0x80, "chunk c03 state: xmm0");
static_assert(offsetof(ChunkState_e821120_c03, xmm8) == 0x100, "chunk c03 state: xmm8");
static_assert(offsetof(ChunkState_e821120_c03, xmm9) == 0x110, "chunk c03 state: xmm9");
static_assert(offsetof(ChunkState_e821120_c03, xmm15) == 0x170, "chunk c03 state: xmm15");
static_assert(sizeof(ChunkState_e821120_c03) == 0x180, "chunk c03 state size");

// Frame (rbx) offsets read or written by chunk 3/16.
namespace frame_c03 {
constexpr uint32_t kTable = 0x180;       // bind-item table pointer
constexpr uint32_t kSlot = 0xF0;         // u32 bind slot index (outer counter)
constexpr uint32_t kInner = 0x1D0;       // u32 inner item index
constexpr uint32_t kRec = 0x200;         // u64 current bind-item record address
constexpr uint32_t kBind = 0x2C0;        // u64 bind array base
constexpr uint32_t kRing = 0xB8;         // u64 upload ring descriptor: +8 base, +0x10 cursor, +0x18 size
constexpr uint32_t kCtx2 = 0xB0;         // u64 texture-heap owner (ctx+0xC96178)
constexpr uint32_t kCtx = 0x90;          // u64 index/draw heap owner (ctx+0x20460/0x22480)
constexpr uint32_t kTexObj = 0x238;      // u64 texture page object (sub_e83abb0/e83ace0)
constexpr uint32_t kHandle = 0x140;      // u32 zero-extended texture handle
constexpr uint32_t kPageBase = 0x128;    // u64 index-page base added to record offsets
constexpr uint32_t kSrc = 0x110;         // u64 (loaded in the loop tail, unused by this chunk)
constexpr uint32_t kOut = 0xC0;          // 0x28-byte texture-state descriptor
constexpr uint32_t kOutSlot = 0xC8;      // u64 [texture record]
constexpr uint32_t kOutFmt = 0xD0;       // u32 format/type
constexpr uint32_t kOutAux = 0xD4;       // u32 aux
constexpr uint32_t kOutTag = 0xD8;       // u32/64 tag (0xAC3)
constexpr uint32_t kPageSrc = 0x5E8;     // u64 draw-record direct table base
constexpr uint32_t kTexTable = 0x1F8;    // u64 texture direct table base (ctx+0xBDE178)
constexpr uint32_t kTemp = 0x240;        // u64 page/record temporary
} // namespace frame_c03

// Paged-heap constants shared by the three allocators in this chunk.
namespace heap_c03 {
constexpr uint64_t kTexPageStride = 0xB8;      // texture record stride
constexpr uint64_t kTexPageSize = 0xB8000;     // texture page span
constexpr uint64_t kTexPageAlloc = 0xB8008;    // texture page allocation size
constexpr uint64_t kTexMagic = 0x1642C8590B21642Dull;
constexpr uint64_t kIdxPageStride = 0xC000;    // index page span
constexpr uint64_t kIdxPageAlloc = 0xC008;     // index page allocation size
constexpr uint64_t kIdxMagic = 0xAAAAAAAAAAAAAAABull;
constexpr uint64_t kDrawPageStride = 0x2000;   // draw-record page span
constexpr uint64_t kDrawPageAlloc = 0x2008;    // draw-record page allocation size
constexpr uint64_t kNoFile = 0xF7CC762;        // "NOFILE" allocator source string
constexpr uint64_t kGuardMsg = 0xF7F68E3;      // guarded paged heap failure text
constexpr uint64_t kAllocGlobal = 0x12ADF800;  // allocator vtable owner
constexpr uint64_t kCallSlot = 0xF99FFA0;      // sub_eea6040 indirect-call thunk slot
} // namespace heap_c03

// Signature of the chunk step: the live register state of the assembled
// executor at 0xe8232a0, as documented in docs/functions/e821120.md.
void chunk_e821120_c03_step(ChunkState_e821120_c03* state);

} // namespace native
