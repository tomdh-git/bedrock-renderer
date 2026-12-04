#pragma once
// Layout constants for chunk 0xe8221f5..0xe822c68 of 0xe821120 (D3D12 draw executor, part 2/16).
// Item loop: branch A (compute/draw), state reset, root signature, descriptor heaps, stream processing.
// Jump table at 0xe82222b/0xe822238 (sort key bits 56/57) dispatches to compute (dl=1) or draw (dl=0).
// Draw path: occlusion query check, scissor test, state reset (dil=1), or state diff (dil=0).
// Stream loop at 0xe822c1a..0xe822cae (tzcnt over stream_mask) fills layout pointers for PSO key.
// Live-in registers per plan (docs/data/native_chunks/e821120.tsv line 2):
//   r15 = item_idx, rbx = frame, r12 = draw_rec, r8 = header, rdi = state_flags, rsi = stream_mask
// Additional live state: rdx = ctx (from [frame+0xA0]), r9, r10, r11, r13, r14, xmm0-xmm15.
// All registers preserved across the chunk except rax, rcx, rdx, r8, r9, r10, r11, xmm0-xmm15 (volatile).

#include <cstddef>
#include <cstdint>
#include <emmintrin.h> // __m128i

namespace native {
namespace d3d12 {

// Forward declarations for SDK types used in chunk state (pointers only)
struct RendererContext;
struct Frame;
struct ID3D12GraphicsCommandList;
struct ID3D12PipelineState;
struct ID3D12RootSignature;
struct ID3D12DescriptorHeap;

// Live state passed into the chunk step function.
// Documented in docs/functions/e821120.md section 'Chunk state' (chunk c01 / item_loop_branchA_state_reset_streams).
struct ChunkState_e821120_c01 {
    // Register arguments at chunk entry (0xe8221f5)
    uint32_t item_idx = 0;                    // r15d: item loop index
    uint64_t r15 = 0;                         // r15: full register (sort key, program index)
    void* frame = nullptr;                    // rbx: local job frame base
    void* draw_rec = nullptr;                 // r12: RenderDraw* current draw record
    uint64_t r12 = 0;                         // r12: full register (header ptr, etc.)
    void* header = nullptr;                   // r8: draw header* current header
    uint64_t state_flags = 0;                 // rdi: state flags from draw record
    uint8_t stream_mask = 0;                  // rsi: stream mask from draw record (low byte)

    // Other live registers (read but not modified at chunk entry)
    RendererContext* ctx = nullptr;           // rdx: RendererContext* (from [frame+0xA0])
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;

    // XMM registers (simplified - we track as opaque for now)
    uint64_t xmm0_lo = 0, xmm0_hi = 0;
    uint64_t xmm1_lo = 0, xmm1_hi = 0;
    uint64_t xmm2_lo = 0, xmm2_hi = 0;
    uint64_t xmm3_lo = 0, xmm3_hi = 0;
    uint64_t xmm4_lo = 0, xmm4_hi = 0;
    uint64_t xmm5_lo = 0, xmm5_hi = 0;
    uint64_t xmm6_lo = 0, xmm6_hi = 0;
    uint64_t xmm7_lo = 0, xmm7_hi = 0;
    uint64_t xmm8_lo = 0, xmm8_hi = 0;
    uint64_t xmm9_lo = 0, xmm9_hi = 0;
    uint64_t xmm10_lo = 0, xmm10_hi = 0;
    uint64_t xmm11_lo = 0, xmm11_hi = 0;
    uint64_t xmm12_lo = 0, xmm12_hi = 0;
    uint64_t xmm13_lo = 0, xmm13_hi = 0;
    uint64_t xmm14_lo = 0, xmm14_hi = 0;
    uint64_t xmm15_lo = 0, xmm15_hi = 0;

    // Output state for the next chunk (0xe822c68 -> chunk 3)
    void* rsi_out = nullptr;
    int next_chunk = -1;
};                                           // size >= 0x180

// Static asserts for layout constants (verified against the disassembly)
static_assert(offsetof(ChunkState_e821120_c01, item_idx) == 0x00, "item_idx at offset 0x00");
static_assert(offsetof(ChunkState_e821120_c01, r15) == 0x08, "r15 at offset 0x08");
static_assert(offsetof(ChunkState_e821120_c01, frame) == 0x10, "frame at offset 0x10");
static_assert(offsetof(ChunkState_e821120_c01, draw_rec) == 0x18, "draw_rec at offset 0x18");
static_assert(offsetof(ChunkState_e821120_c01, r12) == 0x20, "r12 at offset 0x20");
static_assert(offsetof(ChunkState_e821120_c01, header) == 0x28, "header at offset 0x28");
static_assert(offsetof(ChunkState_e821120_c01, state_flags) == 0x30, "state_flags at offset 0x30");
static_assert(offsetof(ChunkState_e821120_c01, stream_mask) == 0x38, "stream_mask at offset 0x38");
static_assert(offsetof(ChunkState_e821120_c01, ctx) == 0x40, "ctx at offset 0x40");
static_assert(offsetof(ChunkState_e821120_c01, r9) == 0x48, "r9 at offset 0x48");
static_assert(offsetof(ChunkState_e821120_c01, r10) == 0x50, "r10 at offset 0x50");
static_assert(offsetof(ChunkState_e821120_c01, r11) == 0x58, "r11 at offset 0x58");
static_assert(offsetof(ChunkState_e821120_c01, r13) == 0x60, "r13 at offset 0x60");
static_assert(offsetof(ChunkState_e821120_c01, r14) == 0x68, "r14 at offset 0x68");
static_assert(offsetof(ChunkState_e821120_c01, xmm0_lo) == 0x70, "xmm0_lo at offset 0x70");
static_assert(sizeof(ChunkState_e821120_c01) >= 0x180, "state struct has room for all XMM");

} // namespace d3d12
} // namespace native
