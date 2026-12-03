#pragma once

// LIFT 0xe81e860 size 0x1c9a 1.26.62.01 D3D12 graphics PSO builder
// Chunk 1/4: 0xe81e860..0xe81ef04 prologue, argument loads, program/vertex-layout fetch,
// attribute-mask merge, state/stencil key masking, texture-format feed, Murmur2A add loop

#include <cstdint>
#include <d3d12.h>

namespace native {

// Forward declarations for callees in the lift set
void* sub_bc76610(void* rcx, const void* rdx, uint32_t r8d);  // HashMurmur2A::add
void* sub_ebce390(void* rcx, const void* rdx, uint32_t r8d);  // memcpy
void* sub_ebce430(void* rcx, uint32_t r8d, uint8_t dl);       // memset
void* sub_e83abb0(void* rcx, uint16_t rdx);                    // texture lookup
void* sub_bc5f110(void* rcx, const char* rdx);                 // bounds check failure
void* sub_e83bbf0(void* rcx, void* rdx);                       // cache map erase
void* sub_e83bdd0(void* rcx, const void* rdx, const void* r8); // cache map emplace
void sub_e951550(void* rcx);                                   // __security_check_cookie

// Layout constants for RendererContextD3D12 (rdx argument)
static constexpr uintptr_t kCtx_ProgramTable      = 0xB62178; // ProgramD3D12[program], stride 0xF8
static constexpr uintptr_t kCtx_TextureTable      = 0xBDE178; // TextureD3D12[4096], stride 0xB8
static constexpr uintptr_t kCtx_TextureOverflow   = 0xC96178; // pointer to overflow pages
static constexpr uintptr_t kCtx_TextureOverflowOK = 0xC96190; // byte flag: overflow allowed
static constexpr uintptr_t kCtx_FrameBufferTable  = 0xC97698; // FrameBufferD3D12[max], stride 0x68
static constexpr uintptr_t kCtx_Device            = 0x400;    // ID3D12Device*
static constexpr uintptr_t kCtx_DeviceState       = 0x19F88;  // device state enum
static constexpr uintptr_t kCtx_DeviceLostHr      = 0x19F8C;  // HRESULT
static constexpr uintptr_t kCtx_BackBufferFormat  = 0x19F98;  // DXGI_FORMAT
static constexpr uintptr_t kCtx_DepthClamp        = 0x19FDC;  // byte: depth clamp enabled
static constexpr uintptr_t kCtx_RootSignature     = 0x1248;   // ID3D12RootSignature*

// ProgramD3D12 layout (stride 0xF8)
static constexpr uintptr_t kProg_VS               = 0x0;      // ShaderD3D12*
static constexpr uintptr_t kProg_FS               = 0x8;      // ShaderD3D12*
static constexpr uintptr_t kVS_CodePtr            = 0x0;      // ID3D10Blob* (data at +0, size at +8)
static constexpr uintptr_t kVS_AttrMask           = 0x80;     // uint16_t[19]
static constexpr uintptr_t kVS_Word_A0            = 0xA0;     // uint32_t
static constexpr uintptr_t kVS_Word_A4            = 0xA4;     // uint16_t
static constexpr uintptr_t kVS_Hash               = 0xA8;     // uint32_t

// ShaderD3D12 code blob layout
static constexpr uintptr_t kBlob_Data             = 0x0;      // void*
static constexpr uintptr_t kBlob_Size             = 0x8;      // uint32_t

// VertexLayout layout (0x54 bytes)
static constexpr uintptr_t kVLayout_Attrs         = 0x0;      // 19 x packed attr (2 bytes each) = 0x26
static constexpr uintptr_t kVLayout_SomeWord      = 0x50;     // uint32_t
static constexpr uintptr_t kVLayout_SomeShort     = 0x54;     // uint16_t
static constexpr uintptr_t kVLayout_Hash          = 0x0;      // uint32_t (at offset 0)
static constexpr size_t kVLayout_Size             = 0x54;

// FrameBufferD3D12 layout (stride 0x68)
static constexpr uintptr_t kFB_Depth              = 0x10;     // uint16_t (texture handle)
static constexpr uintptr_t kFB_Num                = 0x32;     // uint8_t
static constexpr uintptr_t kFB_Textures           = 0x0;      // uint16_t[] (starts at 0)
static constexpr uintptr_t kFB_Window             = 0x18;     // void*

// TextureD3D12 layout (stride 0xB8)
static constexpr uintptr_t kTex_Format            = 0xB0;     // uint8_t
static constexpr uintptr_t kTex_FormatKey         = 0x40;     // uint32_t

// TextureFormat table entry (16 bytes at 0xF4ED700)
static constexpr uintptr_t kTexFmt_DSV            = 0x8;      // DXGI_FORMAT

// PsoCache layout (rcx argument)
static constexpr uintptr_t kCache_MapBegin        = 0x48;     // bucket array begin
static constexpr uintptr_t kCache_MapEnd          = 0x50;     // bucket array end
static constexpr uintptr_t kCache_MapPayload      = 0x40;     // map payload pointer

// Stack frame offsets (after prologue: 8 pushes + sub rsp,0x768)
static constexpr uintptr_t kFrame_Size            = 0x768;
static constexpr uintptr_t kFrame_Cookie          = 0x738;
static constexpr uintptr_t kFrame_XMM7            = 0x750;
static constexpr uintptr_t kFrame_XMM6            = 0x740;

// Inbound stack arguments (after return address at [rsp+0x7A8] and 0x20 shadow space)
static constexpr uintptr_t kArg_DepthBias         = 0x7D0; // uint32_t (draw+0x68)
static constexpr uintptr_t kArg_SlopeScaledBias   = 0x7D8; // float (draw+0x6C)
static constexpr uintptr_t kArg_DepthBiasClamp    = 0x7E0; // float (draw+0x70)
static constexpr uintptr_t kArg_NumStreams        = 0x7E8; // uint8_t
static constexpr uintptr_t kArg_Layouts           = 0x7F0; // const VertexLayout* const*
static constexpr uintptr_t kArg_Program           = 0x7F8; // uint16_t
static constexpr uintptr_t kArg_NumInstanceData   = 0x800; // uint8_t
static constexpr uintptr_t kArg_FrameBuffer       = 0x808; // uint16_t
static constexpr uintptr_t kArg_SampleDesc        = 0x810; // const DXGI_SAMPLE_DESC*

// Local stack slots used in this chunk
static constexpr uintptr_t kSlot_Arg1Copy         = 0x30;  // rcx (cache)
static constexpr uintptr_t kSlot_Stencil          = 0x38;  // r9 (stencil state)
static constexpr uintptr_t kSlot_State            = 0x48;  // r8 (render state)
static constexpr uintptr_t kSlot_Arg13            = 0x58;  // arg13 (sample desc ptr)
static constexpr uintptr_t kSlot_HashAcc          = 0x70;  // xmm0 low 64 bits (Murmur acc)
static constexpr uintptr_t kSlot_HashLen          = 0x7C;  // uint32_t (Murmur len)
static constexpr uintptr_t kSlot_FinalHash        = 0x50;  // uint32_t
static constexpr uintptr_t kSlot_ProgramPtr       = 0x28;  // ProgramD3D12*
static constexpr uintptr_t kSlot_LayoutCopy       = 0x6B0; // VertexLayout (0x54 bytes)
static constexpr uintptr_t kSlot_AttrMask         = 0x710; // uint16_t[19] (0x26 bytes)
static constexpr uintptr_t kSlot_Elements         = 0xA0;  // D3D12_INPUT_ELEMENT_DESC[] (0x20 each)
static constexpr uintptr_t kSlot_FrameBufferCheck = 0x660; // word (temp)
static constexpr uintptr_t kSlot_MergedAttrMask   = 0x688; // xmm registers spilled (0x26 bytes)
static constexpr uintptr_t kSlot_VS_AttrMaskCopy  = 0x6A8; // merged attr mask dword

// State bit masks
static constexpr uint64_t kStateMask_PSO         = 0x0707007FFFFFF0FFull;
static constexpr uint64_t kStencilMask_NoRefs    = 0xFFFFFF00FFFFFF00ull;

// Data table addresses (from exe)
static constexpr uintptr_t kData_CookiePtr        = 0x1230A0C0;
static constexpr uintptr_t kData_BlendFactor      = 0xF4ECC00; // {rgb, alpha} pairs
static constexpr uintptr_t kData_BlendEquation    = 0xF4ECC70;
static constexpr uintptr_t kData_CullMode         = 0xF4ECCB0;
static constexpr uintptr_t kData_CmpFunc          = 0xF4ECBD0;
static constexpr uintptr_t kData_StencilOp        = 0xF4ECC90;
static constexpr uintptr_t kData_PrimInfo         = 0xF4EDD80;
static constexpr uintptr_t kData_TexFormat        = 0xF4ED700;
static constexpr uintptr_t kData_AttribElement    = 0xF4EDF30;
static constexpr uintptr_t kData_AttribFormat     = 0xF4ECF40;
static constexpr uintptr_t kData_IID_PSO          = 0xF4EDD64;
static constexpr uintptr_t kData_BoundsFailMsg    = 0xF7F68E3;
static constexpr uintptr_t kData_MurmurSeed       = 0xF847A07;
static constexpr uintptr_t kData_TexCoordStr      = 0xF7CCFBB; // "TEXCOORD"
static constexpr uintptr_t kData_BucketPoly       = 0x1003F;
static constexpr uintptr_t kData_BucketMul        = 0xFC5D1543EC5F01;

// Murmur2A constants
static constexpr uint32_t kMurmurSeed             = 0;
static constexpr uint32_t kMurmurM                = 0x5BD1E995;

// Static assertions for layout
static_assert(kVLayout_Size == 0x54, "VertexLayout size mismatch");
static_assert(kProg_VS == 0x0 && kProg_FS == 0x8, "ProgramD3D12 VS/FS offset mismatch");
static_assert(kVS_AttrMask == 0x80, "VS attr mask offset mismatch");
static_assert(kVS_Hash == 0xA8, "VS hash offset mismatch");
static_assert(kFB_Depth == 0x10 && kFB_Num == 0x32 && kFB_Window == 0x18, "FrameBufferD3D12 offsets mismatch");
static_assert(kTex_Format == 0xB0 && kTex_FormatKey == 0x40, "TextureD3D12 offsets mismatch");
static_assert(kCtx_ProgramTable == 0xB62178 && kCtx_TextureTable == 0xBDE178, "Context table offsets mismatch");
static_assert(kCache_MapBegin == 0x48 && kCache_MapEnd == 0x50 && kCache_MapPayload == 0x40, "PsoCache offsets mismatch");

// Chunk state passed between chunks
struct ChunkState {
    // Preserved registers across chunk boundary (from chunk plan)
    void* r12;        // = arg1 (cache)
    void* rbx;        // = ctx (rdx)
    uint64_t r13;     // = state (r8)
    uint64_t r14;     // = stencil masked
    uint32_t r15d;    // = arg5 (depth bias)
    float xmm6;       // = arg6 (slope scaled depth bias)
    float xmm7;       // = arg7 (depth bias clamp)
    uint8_t bpl;      // = numStreams (arg8)
    void* rdi;        // = arg13 (sample desc ptr)
    uintptr_t rbp;    // = layouts pointer (arg9)
    uint16_t bx;      // = program handle (arg10)
    uint8_t r8b;      // = numInstanceData (arg11)
    uint16_t si;      // = frameBuffer handle (arg12)
    
    // Stack slots that survive to next chunk
    uint64_t slot_state;      // [rsp+0x48]
    uint64_t slot_stencil;    // [rsp+0x38]
    void* slot_arg1;          // [rsp+0x30]
    void* slot_arg13;         // [rsp+0x58]
    uint64_t slot_hash_acc;   // [rsp+0x70]
    uint32_t slot_hash_len;   // [rsp+0x7C]
    uint32_t slot_final_hash; // [rsp+0x50]
    uint16_t slot_fb_check;   // [rsp+0x660]
    void* slot_program;       // [rsp+0x28]
    void* cookie;             // [rsp+0x738]
    
    // Stack pointer (for addressing other slots)
    uintptr_t rsp;
};

// Chunk 1 entry: processes 0xe81e860..0xe81ef04
// Returns the final hash in RAX (at 0xe81ef04, hash finalization begins)
extern "C" uint32_t sub_e81e860_chunk1(
    void* cache,           // rcx
    void* ctx,             // rdx
    uint64_t state,        // r8
    uint64_t stencil,      // r9
    uint32_t depthBias,    // [rsp+0x7D0]
    float slopeScaledBias, // [rsp+0x7D8]
    float depthBiasClamp,  // [rsp+0x7E0]
    uint8_t numStreams,    // [rsp+0x7E8]
    const void* const* layouts, // [rsp+0x7F0]
    uint16_t program,      // [rsp+0x7F8]
    uint8_t numInstanceData, // [rsp+0x800]
    uint16_t frameBuffer,  // [rsp+0x808]
    const DXGI_SAMPLE_DESC* sampleDesc, // [rsp+0x810]
    ChunkState* out_state  // out: live state for next chunk
);

} // namespace native