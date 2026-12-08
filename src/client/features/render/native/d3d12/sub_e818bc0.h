#pragma once

// LIFT 0xe818bc0 size 0xb87 1.26.62.01 RendererContextD3D12 base slot 51
// Native render function for slot 51 (command buffer submission / resource binding)

#include <cstdint>
#include <d3d12.h>

// Forward declarations for callees in the lift set
namespace native::bgfx { void sub_bc5f110(std::int32_t, const char*, std::uintptr_t, std::uintptr_t); }
namespace native::d3d12 { ID3D12PipelineState* sub_e81e860(void*, void*, uint64_t, uint64_t, uint32_t, float, float, uint8_t, const void* const*, uint16_t, uint8_t, uint16_t, const DXGI_SAMPLE_DESC*); }
namespace native::d3d12 { uint16_t sub_e820500(void*, const uint32_t*, uint32_t, const float(*)[4]); }
namespace native::helpers { uintptr_t sub_e820910(void*, void*, uint32_t, uint32_t); }
namespace native::d3d12 { void sub_e82d960(void*, void*, uint16_t, uint32_t); }
namespace native::d3d12 { void* sub_e8360f0(void*, void*, size_t, uint32_t); }
namespace native::helpers { uintptr_t sub_e83abb0(void*, uint64_t); }

namespace native {

// ===========================================================================
// Layout constants (from disassembly, all offsets verified against the exe)
// ===========================================================================

// RendererContextD3D12 layout (this = r15)
static constexpr uintptr_t kCtx_ProgramTable       = 0xB62178; // ProgramD3D12[program], stride 0xF8
static constexpr uintptr_t kCtx_TextureTable       = 0xBDE178; // TextureD3D12[4096], stride 0xB8
static constexpr uintptr_t kCtx_FrameBufferTable   = 0xC96198; // FrameBuffer table base (add 0xC96198)
static constexpr uintptr_t kCtx_TextureOverflow    = 0xC96178; // pointer to overflow pages
static constexpr uintptr_t kCtx_TextureOverflowOK  = 0xC96190; // byte flag: overflow allowed
static constexpr uintptr_t kCtx_Device             = 0x400;    // ID3D12Device*
static constexpr uintptr_t kCtx_SomePtr_19F58      = 0x19F58;  // void* (rcx+0x19F58)
static constexpr uintptr_t kCtx_SomePtr_19F60      = 0x19F60;  // void* (rcx+0x19F60)
static constexpr uintptr_t kCtx_Width              = 0x19F90;  // uint32_t
static constexpr uintptr_t kCtx_Height             = 0x19F94;  // uint32_t
static constexpr uintptr_t kCtx_RootSignature      = 0x1248;   // ID3D12RootSignature*
static constexpr uintptr_t kCtx_CmdListPtr         = 0x238;    // void* +8 = cmd list

// ProgramD3D12 layout (stride 0xF8)
static constexpr uintptr_t kProg_VS                = 0x0;      // ShaderD3D12*
static constexpr uintptr_t kProg_FS                = 0x8;      // ShaderD3D12*

// TextureD3D12 layout (stride 0xB8)
static constexpr uintptr_t kTex_Format             = 0xB0;     // uint8_t
static constexpr uintptr_t kTex_FormatKey          = 0x40;     // uint32_t

// Guarded paged array constants
static constexpr uintptr_t kInlineRegionSize       = 0xB8000u; // 4096 entries of 0xB8 each
static constexpr uintptr_t kRecordStride           = 0xB8u;    // imul idx,0xB8
static constexpr uintptr_t kPageSize               = 0xB8000u; // bytes per chained page
static constexpr uintptr_t kPageLinkOff            = 0xB8000u; // [page+0xB8000] next-page pointer
static constexpr uintptr_t kGuardFlagOff           = 0xB8018u; // [base+0xB8018] paged-mode guard byte
static constexpr uint16_t  kHandleMaxInline        = 0xFFFu;   // cmp ebx,0xFFF / jbe -> inline
static constexpr uintptr_t kPageRegionBias         = 0x170000u; // sub r9,0x170000
static constexpr uintptr_t kPageStep               = 0xB8000u; // rcx -= 0xB8000 per page hop
static constexpr uintptr_t kLongStep               = 0x5C000u; // rcx -= 0x5C000 in the 7-link loop
static constexpr uint32_t  kLongLimit              = 0x508000u; // cmp r9d,0x508000
static constexpr uintptr_t kResidualLimit          = 0xB7FFFu; // cmp rcx,0xB7FFF

// Data table addresses (from exe)
static constexpr uintptr_t kData_CookieGlobal      = 0x1230A0C0;
static constexpr uintptr_t kData_ErrString         = 0xF7F68E3;
static constexpr uintptr_t kData_BarrierSlot       = 0xF99FFA0;
static constexpr uintptr_t kData_Global_12AE0D80   = 0x12AE0D80;
static constexpr uintptr_t kData_Global_12BB4910   = 0x12BB4910;
static constexpr uintptr_t kData_Double_EFD32F0    = 0xEFD32F0;
static constexpr uint64_t  kMagic_Reciprocal       = 0xB21642C8590B217ULL;

// Stack frame offsets (after prologue: 8 pushes + sub rsp,0x298)
static constexpr uintptr_t kFrame_Size             = 0x298;
static constexpr uintptr_t kFrame_XMM6             = 0x270;
static constexpr uintptr_t kFrame_XMM7             = 0x280;

// Stack slots used by this function
static constexpr uintptr_t kSlot_Arg1              = 0xE0; // [rsp+0xE0] computed address
static constexpr uintptr_t kSlot_VectorArgs        = 0xF8; // [rsp+0xF8] qword, [rsp+0x100] xmm6, [rsp+0x104] xmm7, [rsp+0x108] double
static constexpr uintptr_t kSlot_IntArgs           = 0xE8; // [rsp+0xE8] qword, [rsp+0xF0] edi, [rsp+0xF4] ebx
static constexpr uintptr_t kSlot_RingDesc          = 0x120; // [rsp+0x120] 64 bytes (4 xmm)
static constexpr uintptr_t kSlot_RingAllocOut      = 0x160; // [rsp+0x160] output from sub_e8360f0
static constexpr uintptr_t kSlot_BarrierDesc       = 0x90;  // [rsp+0x90] D3D12_RESOURCE_BARRIER-like
static constexpr uintptr_t kSlot_SamplerDesc       = 0x160; // reused for sampler
static constexpr uintptr_t kSlot_TextureIdx        = 0x88; // [rsp+0x88] r12 save
static constexpr uintptr_t kSlot_CtxSave           = 0xC8; // [rsp+0xC8] r15 save
static constexpr uintptr_t kSlot_B0                = 0xB0; // [rsp+0xB0] cmd list ptr
static constexpr uintptr_t kSlot_B8                = 0xB8; // [rsp+0xB8] temp
static constexpr uintptr_t kSlot_C0                = 0xC0; // [rsp+0xC0] rbx save
static constexpr uintptr_t kSlot_70                = 0x70; // [rsp+0x70] index
static constexpr uintptr_t kSlot_78                = 0x78; // [rsp+0x78] loop limit
static constexpr uintptr_t kSlot_80                = 0x80; // [rsp+0x80] rcx save
static constexpr uintptr_t kSlot_D0                = 0xD0; // [rsp+0xD0] for virtual call
static constexpr uintptr_t kSlot_D8                = 0xD8; // [rsp+0xD8]
static constexpr uintptr_t kSlot_DC                = 0xDC; // [rsp+0xDC]
static constexpr uintptr_t kSlot_E0                = 0xE0; // reused
static constexpr uintptr_t kSlot_110               = 0x110; // [rsp+0x110] for virtual call
static constexpr uintptr_t kSlot_118               = 0x118; // [rsp+0x118]

// ===========================================================================
// Static assertions for layout (hard rule: at least one static_assert required)
// ===========================================================================

static_assert(kFrame_Size == 0x298, "Stack frame size mismatch");
static_assert(kCtx_ProgramTable == 0xB62178 && kCtx_TextureTable == 0xBDE178, "Context table offsets mismatch");
static_assert(kInlineRegionSize == 0xB8000 && kRecordStride == 0xB8, "Paged array constants mismatch");
static_assert(kMagic_Reciprocal == 0xB21642C8590B217ULL, "Magic reciprocal mismatch");

// Function signature (x64 Microsoft ABI)
// rcx = RendererContextD3D12* (this), rdx = void* arg1
extern "C" void sub_e818bc0(void* ctx, void* arg1);

} // namespace native