#pragma once

// Chunk state for sub_e81e860 chunk 2 (0xe81f357..0xe81fd5b).
// Rasterizer state, depth-stencil state, attribute-mask copy, input-layout element build.
// Registers live at entry: r12=ctx, r13=state, xmm6=arg6, xmm7=arg7.
// Stack live: [rsp+0x38]=stencil [rsp+0x40]=stencilMasked [rsp+0x710]=attrMask(0x26)
//             [rsp+0x7E8]=numStreams [rsp+0x7F0]=layouts [rsp+0x7D0]=depthBias
#include <cstdint>

namespace native {

// Layout constants used by this chunk (RendererContextD3D12 / data tables).
static constexpr uintptr_t kCtx_DepthClamp        = 0x19FDC; // byte: depth clamp enabled
static constexpr uintptr_t kData_CullMode         = 0xF4ECCB0; // {NONE, FRONT, BACK} dwords
static constexpr uintptr_t kData_CmpFunc          = 0xF4ECBD0; // compare func dwords
static constexpr uintptr_t kData_StencilOp        = 0xF4ECC90; // stencil op dwords
static constexpr uintptr_t kData_AttrElement      = 0xF4EDF30; // attribute element templates
static constexpr uintptr_t kData_AttrFormat       = 0xF4ECF40; // attribute format dwords
static constexpr uintptr_t kData_BoundsFailMsg    = 0xF7F68E3; // "FAILED: accessing a guarded paged heap..."

// Stack frame offsets (after prologue: 8 pushes + sub rsp,0x768).
static constexpr uintptr_t kFrame_Size            = 0x768;
static constexpr uintptr_t kFrame_Cookie          = 0x738;

// Inbound stack arguments.
static constexpr uintptr_t kArg_DepthBias         = 0x7D0; // uint32_t (draw+0x68)
static constexpr uintptr_t kArg_NumStreams        = 0x7E8; // uint8_t
static constexpr uintptr_t kArg_Layouts           = 0x7F0; // const void* const*

// Local stack slots written/read by this chunk.
static constexpr uintptr_t kSlot_SampleMask       = 0x588; // uint32_t SampleMask
static constexpr uintptr_t kSlot_RasterizerBase   = 0x590; // RasterizerState (CullMode..ConservativeRaster)
static constexpr uintptr_t kSlot_DepthStencil     = 0x5B8; // D3D12_DEPTH_STENCIL_DESC (0x34 bytes)
static constexpr uintptr_t kSlot_LayoutCopy       = 0x6B0; // VertexLayout copy (0x54 bytes)
static constexpr uintptr_t kSlot_AttrMask         = 0x710; // uint16_t[19] (0x26 bytes)
static constexpr uintptr_t kSlot_Elements         = 0xA0;  // D3D12_INPUT_ELEMENT_DESC[] (0x20 each)
static constexpr uintptr_t kSlot_AttrMergeA       = 0x6B4; // word merge temp
static constexpr uintptr_t kSlot_AttrMergeB       = 0x6DC; // word merge temp (19 entries, 2 bytes each)

// Element descriptor field offsets (D3D12_INPUT_ELEMENT_DESC, 0x20 bytes).
static constexpr uintptr_t kElem_SemanticName     = 0x00;  // LPCSTR
static constexpr uintptr_t kElem_SemanticIndex    = 0x08;  // UINT
static constexpr uintptr_t kElem_Format           = 0x0C;  // DXGI_FORMAT
static constexpr uintptr_t kElem_InputSlot        = 0x10;  // UINT
static constexpr uintptr_t kElem_AlignedByteOffset= 0x14;  // UINT
static constexpr uintptr_t kElem_InputClass       = 0x18;  // D3D12_INPUT_CLASSIFICATION
static constexpr uintptr_t kElem_InstanceStepRate = 0x1C;  // UINT

// Chunk state: mirrors the registers and frame slots live across this range.
struct ChunkState_e81e860_c02 {
    // Registers (uint64 view; sub-registers accessed by casting stores/loads).
    uint64_t rax = 0;
    uint64_t rbx = 0;   // entry: stencil ([rsp+0x38]); later loop/work vars
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbp = 0;   // stream index/count
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;   // entry: ctx
    uint64_t r13 = 0;   // entry: state; later elems cursor ([rsp+0xA0])
    uint64_t r14 = 0;   // attr format table base (0xF4ECF40)
    uint64_t r15 = 0;   // numStreams (loop bound)
    float xmm6 = 0.0f;  // arg6: slope scaled depth bias
    float xmm7 = 0.0f;  // arg7: depth bias clamp

    // Frame memory image (covers [rsp+0x0 .. 0x810] inbound args).
    uint8_t frame[0x820] = {};
};

static_assert(sizeof(ChunkState_e81e860_c02) >= 0x820, "frame must cover inbound args");
static_assert(kSlot_Elements == 0xA0, "elements slot offset");
static_assert(kSlot_LayoutCopy == 0x6B0, "layout copy slot offset");
static_assert(kSlot_AttrMask == 0x710, "attr mask slot offset");

void chunk_e81e860_c02_step(ChunkState_e81e860_c02* state);

} // namespace native
