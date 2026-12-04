#pragma once
// Layout constants for chunk 0xe827f3a..0xe828d3b of 0xe821120 (D3D12 draw executor, part 9/16).
// Predefined uniform dispatch cases 0,1,2,3,4,5,11,12 (vertex paths).
// Jump table at 0xe827f3a (table 0xf4ee798, 14 entries) dispatches on case index in r15 (0-13).
// Each case reads predefined uniform entry at prog+0x10+r15*8: loc(u32 at +0x10), count(u16 at +0x14), type(u8 at +0x16).
// Vertex path (type&0x10==0): loads view matrix from [rbx+0x90A8], does 4x4 matrix inverse via SSE,
// calls sub_47e8f0 (bounds-checked memcpy), stores result to [rbx+0x3B0..0x3E0].
// Fragment path (type&0x10!=0): jumps to fragment handlers at 0xe8292bb+ (outside this chunk).
// Live-in registers per plan (docs/data/native_chunks/e821120.tsv line 9):
//   r9 = ctx (RendererContext*), rdx = prog (ProgramD3D12*), rsi = predef (PredefinedUniform*),
//   rdi = view_idx (uint32_t), rbx = frame (local frame base), r13 = bounds check base ptr,
//   r15 = case_index (0..13) carried from chunk c07 (0xe82719f..0xe827f3a).
// All registers preserved across the chunk except rax, rcx, rdx, r8, r9, r10, r11, xmm0-xmm15 (volatile).

#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Forward declarations for boundary functions
struct RendererContext;
struct ProgramD3D12;
struct PredefinedUniform;

// Live state passed into the chunk step function.
// Documented in docs/functions/e821120.md section 'Chunk state' (chunk c08).
struct ChunkState_e821120_c08 {
    RendererContext* r9_ctx = nullptr;        // +0x00 r9: RendererContext* [V]
    ProgramD3D12*    rdx_prog = nullptr;      // +0x08 rdx: ProgramD3D12* [V]
    PredefinedUniform* rsi_predef = nullptr;  // +0x10 rsi: PredefinedUniform* [V]
    uint32_t         rdi_viewIdx = 0;         // +0x18 rdi: view index [V]
    void*            rbx_frame = nullptr;     // +0x20 rbx: local frame base [V]
    void*            r13_boundsBase = nullptr;// +0x28 r13: bounds check base [V]
    uint32_t         r15_caseIndex = 0;       // +0x30 r15d: case index 0..13 [V]
};                                           // size 0x38

static_assert(offsetof(ChunkState_e821120_c08, r9_ctx) == 0x00, "ChunkState_e821120_c08::r9_ctx at +0x00");
static_assert(offsetof(ChunkState_e821120_c08, rdx_prog) == 0x08, "ChunkState_e821120_c08::rdx_prog at +0x08");
static_assert(offsetof(ChunkState_e821120_c08, rsi_predef) == 0x10, "ChunkState_e821120_c08::rsi_predef at +0x10");
static_assert(offsetof(ChunkState_e821120_c08, rdi_viewIdx) == 0x18, "ChunkState_e821120_c08::rdi_viewIdx at +0x18");
static_assert(offsetof(ChunkState_e821120_c08, rbx_frame) == 0x20, "ChunkState_e821120_c08::rbx_frame at +0x20");
static_assert(offsetof(ChunkState_e821120_c08, r13_boundsBase) == 0x28, "ChunkState_e821120_c08::r13_boundsBase at +0x28");
static_assert(offsetof(ChunkState_e821120_c08, r15_caseIndex) == 0x30, "ChunkState_e821120_c08::r15_caseIndex at +0x30");
static_assert(sizeof(ChunkState_e821120_c08) == 0x38, "ChunkState_e821120_c08 size");

} // namespace d3d12
} // namespace native