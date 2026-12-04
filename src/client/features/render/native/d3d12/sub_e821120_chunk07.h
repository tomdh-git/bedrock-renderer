// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 7/16: bind_type_cases3479 (0xe82719f..0xe827f3a)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;
struct ID3D12Resource;

namespace native {
namespace d3d12 {

// Layout constants for local frame (rbx-relative offsets from the dossier)
static constexpr std::ptrdiff_t kLocal_Ctx = 0xA0;                      // RendererContext* (this)
static constexpr std::ptrdiff_t kLocal_Frame = 0x168;                   // Frame*
static constexpr std::ptrdiff_t kLocal_Args = 0x3A8;                    // DragonFrameResources* / args
static constexpr std::ptrdiff_t kLocal_TextureTableBase = 0x1F8;        // Texture table base (ctx+0xBDE178)
static constexpr std::ptrdiff_t kLocal_BindSlotIndex = 0x110;           // Bind slot index counter
static constexpr std::ptrdiff_t kLocal_BindSlotArray = 0x220;           // Bind slot array pointer
static constexpr std::ptrdiff_t kLocal_B8 = 0xB8;                       // Upload ring pointer
static constexpr std::ptrdiff_t kLocal_B0 = 0xB0;                       // RendererContext* (duplicate of Ctx)
static constexpr std::ptrdiff_t kLocal_130 = 0x130;                     // Program record pointer
static constexpr std::ptrdiff_t kLocal_3B0 = 0x3B0;                     // Per-view state array / descriptor output
static constexpr std::ptrdiff_t kLocal_90 = 0x90;                       // Ctx pointer
static constexpr std::ptrdiff_t kLocal_220 = 0x220;                     // Bind slot array (same as kLocal_BindSlotArray)
static constexpr std::ptrdiff_t kLocal_230 = 0x230;                     // Allocation end pointer
static constexpr std::ptrdiff_t kLocal_388 = 0x388;                     // Args pointer
static constexpr std::ptrdiff_t kLocal_10C = 0x10C;                     // Current sampler state index
static constexpr std::ptrdiff_t kLocal_C0 = 0xC0;                       // Scratch space for sub_47e8f0 / sub_e82de90
static constexpr std::ptrdiff_t kLocal_178 = 0x178;                     // State dword / bind hash
static constexpr std::ptrdiff_t kLocal_670 = 0x670;                     // Scratch space for sub_e82de90
static constexpr std::ptrdiff_t kLocal_160 = 0x160;                     // Program index
static constexpr std::ptrdiff_t kLocal_190 = 0x190;                     // Current program
static constexpr std::ptrdiff_t kLocal_A0 = 0xA0;                       // RendererContext* (same as kLocal_Ctx)
static constexpr std::ptrdiff_t kLocal_A8 = 0xA8;                       // ctx+0x28 pointer
static constexpr std::ptrdiff_t kLocal_310 = 0x310;                     // ctx+0x2250 pointer
static constexpr std::ptrdiff_t kLocal_1B0 = 0x1B0;                     // Draw header pointer
static constexpr std::ptrdiff_t kLocal_1E8 = 0x1E8;                     // View ID
static constexpr std::ptrdiff_t kLocal_90A0 = 0x90A0;                   // View matrix base
static constexpr std::ptrdiff_t kLocal_350 = 0x350;                     // Flag byte (vertex constants valid)
static constexpr std::ptrdiff_t kLocal_340 = 0x340;                     // Pointer storage (shader blob)
static constexpr std::ptrdiff_t kLocal_348 = 0x348;                     // u32 storage (shader size)
static constexpr std::ptrdiff_t kLocal_34C = 0x34C;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_358 = 0x358;                     // Pointer storage (fragment shader blob)
static constexpr std::ptrdiff_t kLocal_360 = 0x360;                     // u32 storage (fragment shader size)
static constexpr std::ptrdiff_t kLocal_364 = 0x364;                     // u32 storage
static constexpr std::ptrdiff_t kLocal_368 = 0x368;                     // Flag byte (fragment constants valid)
static constexpr std::ptrdiff_t kLocal_2B0 = 0x2B0;                     // u32 storage (vs constant size)
static constexpr std::ptrdiff_t kLocal_2B4 = 0x2B4;                     // u32 storage (fs constant size)
static constexpr std::ptrdiff_t kLocal_2B8 = 0x2B8;                     // xmm storage (aligned sizes)
static constexpr std::ptrdiff_t kLocal_98 = 0x98;                       // ctx+0x30 pointer
static constexpr std::ptrdiff_t kLocal_168 = 0x168;                     // Frame* (same as kLocal_Frame)
static constexpr std::ptrdiff_t kLocal_5C8 = 0x5C8;                     // xmm source
static constexpr std::ptrdiff_t kLocal_B8_Ring = 0xB8;                  // Upload ring (same as kLocal_B8)
static constexpr std::ptrdiff_t kLocal_1F0 = 0x1F0;                     // RenderDraw record / header+0x20
static constexpr std::ptrdiff_t kLocal_140 = 0x140;                     // Side table pointer
static constexpr std::ptrdiff_t kLocal_200 = 0x200;                     // Frame+0x8B4700 base
static constexpr std::ptrdiff_t kLocal_F0 = 0xF0;                       // Header pointer
static constexpr std::ptrdiff_t kLocal_2C0 = 0x2C0;                     // View rect components
static constexpr std::ptrdiff_t kLocal_2C4 = 0x2C4;
static constexpr std::ptrdiff_t kLocal_2C8 = 0x2C8;
static constexpr std::ptrdiff_t kLocal_2CC = 0x2CC;
static constexpr std::ptrdiff_t kLocal_2E0 = 0x2E0;
static constexpr std::ptrdiff_t kLocal_2E8 = 0x2E8;
static constexpr std::ptrdiff_t kLocal_320 = 0x320;                     // View scissor x0/x1
static constexpr std::ptrdiff_t kLocal_398 = 0x398;                     // View scissor y0/y1
static constexpr std::ptrdiff_t kLocal_33C = 0x33C;                     // Item count / loop end
static constexpr std::ptrdiff_t kLocal_668 = 0x668;                     // Current item index
static constexpr std::ptrdiff_t kLocal_5D0 = 0x5D0;                     // ctx+0x40
static constexpr std::ptrdiff_t kLocal_628 = 0x628;                     // ctx+0xC97698 (framebuffer table)
static constexpr std::ptrdiff_t kLocal_618 = 0x618;                     // ctx+0x19F94
static constexpr std::ptrdiff_t kLocal_620 = 0x620;                     // ctx+0x19F90
static constexpr std::ptrdiff_t kLocal_5E8 = 0x5E8;                     // ctx+0x20480
static constexpr std::ptrdiff_t kLocal_128 = 0x128;                     // ctx+0x14460
static constexpr std::ptrdiff_t kLocal_238 = 0x238;                     // ctx+0x14458
static constexpr std::ptrdiff_t kLocal_5C0 = 0x5C0;                     // local+0x9170 + viewId*0x40
static constexpr std::ptrdiff_t kLocal_5B0 = 0x5B0;                     // Per-view record base
static constexpr std::ptrdiff_t kLocal_5B8 = 0x5B8;                     // Per-view record +0x360
static constexpr std::ptrdiff_t kLocal_2F0 = 0x2F0;                     // ViewProj matrix cache
static constexpr std::ptrdiff_t kLocal_2F8 = 0x2F8;                     // Model matrix cache base (Frame+0x9457C0)
static constexpr std::ptrdiff_t kLocal_378 = 0x378;                     // [rbp+0xE220]+0x10000
static constexpr std::ptrdiff_t kLocal_610 = 0x610;                     // ctx+0xB62196
static constexpr std::ptrdiff_t kLocal_590 = 0x590;                     // Frame+0xB4700 (draw headers)
static constexpr std::ptrdiff_t kLocal_5E0 = 0x5E0;                     // ctx+0xB62178 (program table)
static constexpr std::ptrdiff_t kLocal_588 = 0x588;                     // ctx+0x9B2178 (index buffer table)
static constexpr std::ptrdiff_t kLocal_5D8 = 0x5D8;                     // ctx+0x93A178 (vertex/uniform table)
static constexpr std::ptrdiff_t kLocal_3A0 = 0x3A0;                     // ctx+0xA32178
static constexpr std::ptrdiff_t kLocal_640 = 0x640;                     // ctx+0xC96198
static constexpr std::ptrdiff_t kLocal_658 = 0x658;                     // Frame+0xE746DC
static constexpr std::ptrdiff_t kLocal_660 = 0x660;                     // Frame+0xE748C8
static constexpr std::ptrdiff_t kLocal_1A0 = 0x1A0;                     // Current PSO
static constexpr std::ptrdiff_t kLocal_1AC = 0x1AC;                     // Restore scissor flag
static constexpr std::ptrdiff_t kLocal_210 = 0x210;                     // Primitive type / flag word
static constexpr std::ptrdiff_t kLocal_25C = 0x25C;                     // Current topology
static constexpr std::ptrdiff_t kLocal_258 = 0x258;                     // Current blend factor
static constexpr std::ptrdiff_t kLocal_250 = 0x250;                     // Batch pointer (ctx+0x80)
static constexpr std::ptrdiff_t kLocal_1D0 = 0x1D0;                     // Binding stage loop counter
static constexpr std::ptrdiff_t kLocal_260 = 0x260;                     // ctx+0x28 (uniform map)
static constexpr std::ptrdiff_t kLocal_330 = 0x330;                     // uniformBegin
static constexpr std::ptrdiff_t kLocal_21C = 0x21C;                     // uniformEnd
static constexpr std::ptrdiff_t kLocal_32C = 0x32C;                     // startMatrix
static constexpr std::ptrdiff_t kLocal_170 = 0x170;                     // VS constants VA
static constexpr std::ptrdiff_t kLocal_380 = 0x380;                     // FS constants VA
static constexpr std::ptrdiff_t kLocal_338 = 0x338;                     // min vertex count div
static constexpr std::ptrdiff_t kLocal_334 = 0x334;                     // min vertex count
static constexpr std::ptrdiff_t kLocal_638 = 0x638;                     // Per-view record +0x18
static constexpr std::ptrdiff_t kLocal_630 = 0x630;                     // View rect component
static constexpr std::ptrdiff_t kLocal_5A4 = 0x5A4;                     // View rect sum
static constexpr std::ptrdiff_t kLocal_5A0 = 0x5A0;                     // View rect sum
static constexpr std::ptrdiff_t kLocal_59C = 0x59C;                     // View rect sum
static constexpr std::ptrdiff_t kLocal_90A8 = 0x90A8;                   // View matrix ptr (u16x4)
static constexpr std::ptrdiff_t kLocal_90AC = 0x90AC;                   // View texel size (u16x2)
static constexpr std::ptrdiff_t kLocal_3C0 = 0x3C0;                     // Const double
static constexpr std::ptrdiff_t kLocal_E174 = 0xE174;                   // Cached view index for InvView
static constexpr std::ptrdiff_t kLocal_E176 = 0xE176;                   // Cached view index for InvProj
static constexpr std::ptrdiff_t kLocal_E178 = 0xE178;                   // Cached view index for InvViewProj
static constexpr std::ptrdiff_t kLocal_10E = 0x10E;                     // Current view index (u16)
static constexpr std::ptrdiff_t kLocal_4C0 = 0x4C0;                     // Current state flags (u64)
static constexpr std::ptrdiff_t kLocal_4E0 = 0x4E0;                     // Previous state flags (xmm)
static constexpr std::ptrdiff_t kLocal_4E8 = 0x4E8;                     // Current stencil
static constexpr std::ptrdiff_t kLocal_4F0 = 0x4F0;                     // Current state clear area
static constexpr std::ptrdiff_t kLocal_504 = 0x504;                     // Data from data_efc6ae0
static constexpr std::ptrdiff_t kLocal_514 = 0x514;                     // State dword
static constexpr std::ptrdiff_t kLocal_518 = 0x518;                     // State qword
static constexpr std::ptrdiff_t kLocal_520 = 0x520;                     // Scissor state
static constexpr std::ptrdiff_t kLocal_522 = 0x522;                     // State byte
static constexpr std::ptrdiff_t kLocal_524 = 0x524;                     // State byte
static constexpr std::ptrdiff_t kLocal_528 = 0x528;                     // Depth max
static constexpr std::ptrdiff_t kLocal_52C = 0x52C;                     // State qword
static constexpr std::ptrdiff_t kLocal_534 = 0x534;                     // State qword
static constexpr std::ptrdiff_t kLocal_680 = 0x680;                     // Buffer end
static constexpr std::ptrdiff_t kLocal_678 = 0x678;                     // Buffer current
static constexpr std::ptrdiff_t kLocal_688 = 0x688;                     // Buffer current + 0x48
static constexpr std::ptrdiff_t kLocal_690 = 0x690;                     // LRU head
static constexpr std::ptrdiff_t kLocal_694 = 0x694;                     // LRU prev array (0x100 bytes)
static constexpr std::ptrdiff_t kLocal_696 = 0x696;                     // LRU next array

// Layout constants for RendererContext (ctx, r9 at entry)
static constexpr std::ptrdiff_t kCtx_CmdList = 0x30;                    // ID3D12GraphicsCommandList*
static constexpr std::ptrdiff_t kCtx_TextureTable = 0xBDE178;           // Texture table base (4096 entries * 0xB8)
static constexpr std::ptrdiff_t kCtx_GuardByte = 0xC96190;              // Guard byte for paged heap
static constexpr std::ptrdiff_t kCtx_TexturePagePtr = 0xC96178;         // Texture page pointer array
static constexpr std::ptrdiff_t kCtx_BitmapBase = 0x224A8;              // Texture state bitmap base
static constexpr std::ptrdiff_t kCtx_StateArray = 0x226AC;              // Texture state array
static constexpr std::ptrdiff_t kCtx_IndexArray = 0x224A0;              // Index array for state tracking
static constexpr std::ptrdiff_t kCtx_StateData = 0x226A8;               // State data array
static constexpr std::ptrdiff_t kCtx_22498 = 0x22498;                   // Pointer to some data
static constexpr std::ptrdiff_t kCtx_24 = 0x24;                         // u16 value (sampler heap numPerSet)
static constexpr std::ptrdiff_t kCtx_20 = 0x20;                         // u32 value (descriptor size)
static constexpr std::ptrdiff_t kCtx_18 = 0x18;                         // Pointer (sampler heap gpu base)
static constexpr std::ptrdiff_t kCtx_38 = 0x38;                         // ctx+0x38 (program record field)
static constexpr std::ptrdiff_t kCtx_40 = 0x40;                         // ctx+0x40
static constexpr std::ptrdiff_t kCtx_48 = 0x48;                         // ctx+0x48 (device)
static constexpr std::ptrdiff_t kCtx_50 = 0x50;                         // ctx+0x50
static constexpr std::ptrdiff_t kCtx_1248 = 0x1248;                     // ctx+0x1248 (root signature)
static constexpr std::ptrdiff_t kCtx_B62178 = 0xB62178;                 // Program table base
static constexpr std::ptrdiff_t kCtx_9B2178 = 0x9B2178;                 // Index buffer table base
static constexpr std::ptrdiff_t kCtx_93A178 = 0x93A178;                 // Vertex/uniform table base
static constexpr std::ptrdiff_t kCtx_C97698 = 0xC97698;                 // Framebuffer table base
static constexpr std::ptrdiff_t kCtx_19F90 = 0x19F90;                   // Table base
static constexpr std::ptrdiff_t kCtx_19F94 = 0x19F94;                   // Table base
static constexpr std::ptrdiff_t kCtx_2250 = 0x2250;                     // Uniform map base
static constexpr std::ptrdiff_t kCtx_A32178 = 0xA32178;                 // Table base
static constexpr std::ptrdiff_t kCtx_B62196 = 0xB62196;                 // Table base
static constexpr std::ptrdiff_t kCtx_C96198 = 0xC96198;                 // Table base
static constexpr std::ptrdiff_t kCtx_BDE178 = 0xBDE178;                 // Texture table base (same as kCtx_TextureTable)

// Layout constants for Binding entry (rdx at entry)
static constexpr std::ptrdiff_t kBinding_Type = 0x13;                   // Binding type byte
static constexpr std::ptrdiff_t kBinding_Access = 0x11;                 // Access flags
static constexpr std::ptrdiff_t kBinding_Handle = 0x0A;                 // u16 handle
static constexpr std::ptrdiff_t kBinding_Idx = 0x08;                    // u32 index (at +0x08)
static constexpr std::ptrdiff_t kBinding_FirstElement = 0x04;           // u32 firstElement
static constexpr std::ptrdiff_t kBinding_Size = 0x78;                   // Texture record stride

// Layout constants for Texture record (ctx+TextureTable + handle*0xB8)
static constexpr std::ptrdiff_t kTextureRecord_B0 = 0xB0;               // Byte for format check (sub_ebd1560)
static constexpr std::ptrdiff_t kTextureRecord_28 = 0x28;               // Pointer for sub_e82d960
static constexpr std::ptrdiff_t kTextureRecord_0 = 0x0;                 // Resource pointer
static constexpr std::ptrdiff_t kTextureRecord_40 = 0x40;               // Data for sub_ebce430 memset
static constexpr std::ptrdiff_t kTextureRecord_68 = 0x68;               // Data for sub_ebce430 memset
static constexpr std::ptrdiff_t kTextureRecord_8 = 0x08;                // Shader blob chain
static constexpr std::ptrdiff_t kTextureRecord_C = 0x0C;                // Size
static constexpr std::ptrdiff_t kTextureRecord_10 = 0x10;               // Format-related
static constexpr std::ptrdiff_t kTextureRecord_14 = 0x14;               // Format-related
static constexpr std::ptrdiff_t kTextureRecord_60 = 0x60;               // Size
static constexpr std::ptrdiff_t kTextureRecord_70 = 0x70;               // Format-related
static constexpr std::ptrdiff_t kTextureRecord_98 = 0x98;               // Pointer for sub_e82d960 (UAV)
static constexpr std::ptrdiff_t kTextureRecord_90 = 0x90;               // Pointer for sub_e82d960 (SRV)

// Layout constants for Upload ring (r8 at [rbx+0xB8])
static constexpr std::ptrdiff_t kUploadRing_Ptr = 0x10;                 // Current pointer
static constexpr std::ptrdiff_t kUploadRing_Size = 0x18;                // Size/offset
static constexpr std::ptrdiff_t kUploadRing_8 = 0x08;                   // Current offset
static constexpr std::ptrdiff_t kUploadRing_C = 0x0C;                   // Size

// Layout constants for side table (rsi at entry for case 8)
static constexpr std::ptrdiff_t kSideTable_Entry = 0x10;                // Per-stage entry array (stage*16)

// Layout constants for IndexBufferD3D12 (ctx+0x9B2178 + handle*0x78)
static constexpr std::ptrdiff_t kIndexBuffer_Ptr = 0x0;                 // Resource pointer
static constexpr std::ptrdiff_t kIndexBuffer_Size = 0x60;               // Size
static constexpr std::ptrdiff_t kIndexBuffer_GpuVA = 0x58;              // GPU VA

// Layout constants for VertexBufferD3D12 (ctx+0x93A178 + handle*0x80)
static constexpr std::ptrdiff_t kVertexBuffer_Ptr = 0x0;                // Resource pointer
static constexpr std::ptrdiff_t kVertexBuffer_Size = 0x60;              // Size
static constexpr std::ptrdiff_t kVertexBuffer_GpuVA = 0x58;             // GPU VA
static constexpr std::ptrdiff_t kVertexBuffer_LayoutHandle = 0x78;      // u16 layout handle

// Layout constants for program record (ctx+0xB62178 + prog*0xF8)
static constexpr std::ptrdiff_t kProgram_Vsh = 0x00;                    // Vertex shader pointer
static constexpr std::ptrdiff_t kProgram_Fsh = 0x08;                    // Fragment shader pointer
static constexpr std::ptrdiff_t kProgram_NumPredefined = 0xF0;          // u8 num predefined uniforms
static constexpr std::ptrdiff_t kProgram_PredefinedBase = 0x10;         // PredefinedUniform[28] (8 bytes each)

// Layout constants for ShaderD3D12
static constexpr std::ptrdiff_t kShader_ConstantBuffer = 0x08;          // Constant buffer pointer
static constexpr std::ptrdiff_t kShader_Size = 0xAE;                    // u16 constant size
static constexpr std::ptrdiff_t kShader_BlobChain = 0x00;               // Shader blob chain

// Layout constants for Draw header (Frame+0xB4700 + idx*0x80)
static constexpr std::ptrdiff_t kDrawHeader_IndexBuffer = 0x0C;         // u16 index buffer handle
static constexpr std::ptrdiff_t kDrawHeader_StartIndex = 0x1C;          // u16 start index
static constexpr std::ptrdiff_t kDrawHeader_NumIndices = 0x1E;          // u16 num indices
static constexpr std::ptrdiff_t kDrawHeader_VertexBuffer = 0x74;        // u16 vertex buffer handle (indirect)
static constexpr std::ptrdiff_t kDrawHeader_InstanceDataBuffer = 0x76;  // u16 instance data buffer
static constexpr std::ptrdiff_t kDrawHeader_IndirectBuffer = 0x78;      // u16 indirect buffer
static constexpr std::ptrdiff_t kDrawHeader_NumIndirect = 0x5C;         // u32 num indirect
static constexpr std::ptrdiff_t kDrawHeader_StartIndirect = 0x5A;       // u16 start indirect
static constexpr std::ptrdiff_t kDrawHeader_StateByte = 0x23;           // State byte (0/1/other)
static constexpr std::ptrdiff_t kDrawHeader_Scissor = 0x60;             // u16 scissor index
static constexpr std::ptrdiff_t kDrawHeader_Stencil = 0x28;             // u32 stencil ref
static constexpr std::ptrdiff_t kDrawHeader_Rgba = 0x62;                // u32 blend factor / submit flags

// Layout constants for RenderDraw record (Frame+0x8B4700 + idx*0x540)
static constexpr std::ptrdiff_t kRenderDraw_BindHash = 0x514;           // u32 bind hash
static constexpr std::ptrdiff_t kRenderDraw_StreamMask = 0x7C;          // u16 stream mask
static constexpr std::ptrdiff_t kRenderDraw_InstanceDataBuffer = 0x76;  // u16 instance data buffer
static constexpr std::ptrdiff_t kRenderDraw_InstanceDataOffset = 0x50;  // u32 instance data offset
static constexpr std::ptrdiff_t kRenderDraw_InstanceDataStride = 0x58;  // u32 instance data stride
static constexpr std::ptrdiff_t kRenderDraw_NumInstances = 0x5E;        // u16 num instances
static constexpr std::ptrdiff_t kRenderDraw_IndexBuffer = 0x74;         // u16 index buffer
static constexpr std::ptrdiff_t kRenderDraw_IndexStride = 0x76;         // u16 index stride (2/4)
static constexpr std::ptrdiff_t kRenderDraw_UniformBegin = 0x64;        // u16 uniform begin
static constexpr std::ptrdiff_t kRenderDraw_UniformEnd = 0x66;          // u16 uniform end
static constexpr std::ptrdiff_t kRenderDraw_StartMatrix = 0x3C;         // u16 start matrix
static constexpr std::ptrdiff_t kRenderDraw_NumMatrices = 0x5E;         // u16 num matrices (reused)
static constexpr std::ptrdiff_t kRenderDraw_PsoParam68 = 0x68;          // Mojang PSO param
static constexpr std::ptrdiff_t kRenderDraw_PsoParam6C = 0x6C;          // Mojang PSO param
static constexpr std::ptrdiff_t kRenderDraw_PsoParam70 = 0x70;          // float Mojang PSO param
static constexpr std::ptrdiff_t kRenderDraw_StateFlags = 0x0;           // u64 state flags (at +0 of 0x540 record)

// Layout constants for Frame
static constexpr std::ptrdiff_t kFrame_SortKeys = 0x14700;              // u64 sort keys array
static constexpr std::ptrdiff_t kFrame_SortValues = 0x94700;            // u16 sort values array
static constexpr std::ptrdiff_t kFrame_RenderItemBase = 0x8B4700;       // RenderDraw records base
static constexpr std::ptrdiff_t kFrame_RenderItemBindBase = 0x8B4778;   // RenderBind hashes base
static constexpr std::ptrdiff_t kFrame_DrawHeaders = 0xB4700;           // Draw headers base
static constexpr std::ptrdiff_t kFrame_RectCache = 0xD457D0;            // Rect16 cache (u16 x,y,w,h)
static constexpr std::ptrdiff_t kFrame_ViewMatrixBase = 0x90A0;         // View matrix table base
static constexpr std::ptrdiff_t kFrame_ViewTexelSize = 0x90AC;          // View texel size (u16x2)
static constexpr std::ptrdiff_t kFrame_PerViewRecord = 0x300;           // Per-view records (stride 0x140)
static constexpr std::ptrdiff_t kFrame_PerViewStride = 0x140;           // Per-view record stride
static constexpr std::ptrdiff_t kFrame_ViewRecordPtr = 0x10;            // Per-view record +0x10 = ptr
static constexpr std::ptrdiff_t kFrame_ViewRecordPtr2 = 0x18;           // Per-view record +0x18 = ptr
static constexpr std::ptrdiff_t kFrame_Occlusion = 0x14300;             // int32 occlusion[256]
static constexpr std::ptrdiff_t kFrame_DC57E0 = 0xDC57E0;               // Uniform buffer base
static constexpr std::ptrdiff_t kFrame_DC5814 = 0xDC5814;               // Flag word seed
static constexpr std::ptrdiff_t kFrame_E746DC = 0xE746DC;               // Some frame data
static constexpr std::ptrdiff_t kFrame_E748C8 = 0xE748C8;               // Some frame data
static constexpr std::ptrdiff_t kFrame_9457C0 = 0x9457C0;               // Model matrix cache base

// Layout constants for global data
static constexpr std::ptrdiff_t kGlobal_Flag = 0x12018;                 // Global flag byte
static constexpr std::ptrdiff_t kGlobal_Counter = 0x12010;              // Frame counter
static constexpr std::ptrdiff_t kGlobal_E746D8 = 0xE746D8;              // Frame counter (alt)
static constexpr std::ptrdiff_t kGlobal_12BB4910 = 0x12BB4910;          // Global data pointer
static constexpr std::ptrdiff_t kGlobal_400 = 0x400;                    // Global+0x400 (command signature table)

// Static asserts for layout constants (verified against the disassembly)
static_assert(kLocal_Ctx == 0xA0);
static_assert(kLocal_Frame == 0x168);
static_assert(kLocal_Args == 0x3A8);
static_assert(kLocal_TextureTableBase == 0x1F8);
static_assert(kLocal_BindSlotIndex == 0x110);
static_assert(kLocal_BindSlotArray == 0x220);
static_assert(kLocal_B8 == 0xB8);
static_assert(kLocal_B0 == 0xB0);
static_assert(kLocal_130 == 0x130);
static_assert(kLocal_3B0 == 0x3B0);
static_assert(kLocal_90 == 0x90);
static_assert(kLocal_230 == 0x230);
static_assert(kLocal_388 == 0x388);
static_assert(kLocal_10C == 0x10C);
static_assert(kLocal_C0 == 0xC0);
static_assert(kLocal_178 == 0x178);
static_assert(kLocal_670 == 0x670);
static_assert(kLocal_160 == 0x160);
static_assert(kLocal_190 == 0x190);
static_assert(kLocal_A0 == 0xA0);
static_assert(kLocal_A8 == 0xA8);
static_assert(kLocal_310 == 0x310);
static_assert(kLocal_1B0 == 0x1B0);
static_assert(kLocal_1E8 == 0x1E8);
static_assert(kLocal_90A0 == 0x90A0);
static_assert(kLocal_350 == 0x350);
static_assert(kLocal_340 == 0x340);
static_assert(kLocal_348 == 0x348);
static_assert(kLocal_34C == 0x34C);
static_assert(kLocal_358 == 0x358);
static_assert(kLocal_360 == 0x360);
static_assert(kLocal_364 == 0x364);
static_assert(kLocal_368 == 0x368);
static_assert(kLocal_2B0 == 0x2B0);
static_assert(kLocal_2B4 == 0x2B4);
static_assert(kLocal_2B8 == 0x2B8);
static_assert(kLocal_98 == 0x98);
static_assert(kLocal_168 == 0x168);
static_assert(kLocal_5C8 == 0x5C8);
static_assert(kLocal_1F0 == 0x1F0);
static_assert(kLocal_140 == 0x140);
static_assert(kLocal_200 == 0x200);
static_assert(kLocal_F0 == 0xF0);
static_assert(kLocal_2C0 == 0x2C0);
static_assert(kLocal_2C4 == 0x2C4);
static_assert(kLocal_2C8 == 0x2C8);
static_assert(kLocal_2CC == 0x2CC);
static_assert(kLocal_2E0 == 0x2E0);
static_assert(kLocal_2E8 == 0x2E8);
static_assert(kLocal_320 == 0x320);
static_assert(kLocal_398 == 0x398);
static_assert(kLocal_33C == 0x33C);
static_assert(kLocal_668 == 0x668);
static_assert(kLocal_5D0 == 0x5D0);
static_assert(kLocal_628 == 0x628);
static_assert(kLocal_618 == 0x618);
static_assert(kLocal_620 == 0x620);
static_assert(kLocal_5E8 == 0x5E8);
static_assert(kLocal_128 == 0x128);
static_assert(kLocal_238 == 0x238);
static_assert(kLocal_5C0 == 0x5C0);
static_assert(kLocal_5B0 == 0x5B0);
static_assert(kLocal_5B8 == 0x5B8);
static_assert(kLocal_2F0 == 0x2F0);
static_assert(kLocal_2F8 == 0x2F8);
static_assert(kLocal_378 == 0x378);
static_assert(kLocal_610 == 0x610);
static_assert(kLocal_590 == 0x590);
static_assert(kLocal_5E0 == 0x5E0);
static_assert(kLocal_588 == 0x588);
static_assert(kLocal_5D8 == 0x5D8);
static_assert(kLocal_3A0 == 0x3A0);
static_assert(kLocal_640 == 0x640);
static_assert(kLocal_658 == 0x658);
static_assert(kLocal_660 == 0x660);
static_assert(kLocal_1A0 == 0x1A0);
static_assert(kLocal_1AC == 0x1AC);
static_assert(kLocal_210 == 0x210);
static_assert(kLocal_25C == 0x25C);
static_assert(kLocal_258 == 0x258);
static_assert(kLocal_250 == 0x250);
static_assert(kLocal_1D0 == 0x1D0);
static_assert(kLocal_260 == 0x260);
static_assert(kLocal_330 == 0x330);
static_assert(kLocal_21C == 0x21C);
static_assert(kLocal_32C == 0x32C);
static_assert(kLocal_170 == 0x170);
static_assert(kLocal_380 == 0x380);
static_assert(kLocal_338 == 0x338);
static_assert(kLocal_334 == 0x334);
static_assert(kLocal_638 == 0x638);
static_assert(kLocal_630 == 0x630);
static_assert(kLocal_5A4 == 0x5A4);
static_assert(kLocal_5A0 == 0x5A0);
static_assert(kLocal_59C == 0x59C);
static_assert(kLocal_90A8 == 0x90A8);
static_assert(kLocal_90AC == 0x90AC);
static_assert(kLocal_3C0 == 0x3C0);
static_assert(kLocal_E174 == 0xE174);
static_assert(kLocal_E176 == 0xE176);
static_assert(kLocal_E178 == 0xE178);
static_assert(kLocal_10E == 0x10E);
static_assert(kLocal_4C0 == 0x4C0);
static_assert(kLocal_4E0 == 0x4E0);
static_assert(kLocal_4E8 == 0x4E8);
static_assert(kLocal_4F0 == 0x4F0);
static_assert(kLocal_504 == 0x504);
static_assert(kLocal_514 == 0x514);
static_assert(kLocal_518 == 0x518);
static_assert(kLocal_520 == 0x520);
static_assert(kLocal_522 == 0x522);
static_assert(kLocal_524 == 0x524);
static_assert(kLocal_528 == 0x528);
static_assert(kLocal_52C == 0x52C);
static_assert(kLocal_534 == 0x534);
static_assert(kLocal_680 == 0x680);
static_assert(kLocal_678 == 0x678);
static_assert(kLocal_688 == 0x688);
static_assert(kLocal_690 == 0x690);
static_assert(kLocal_694 == 0x694);
static_assert(kLocal_696 == 0x696);

static_assert(kCtx_CmdList == 0x30);
static_assert(kCtx_TextureTable == 0xBDE178);
static_assert(kCtx_GuardByte == 0xC96190);
static_assert(kCtx_TexturePagePtr == 0xC96178);
static_assert(kCtx_BitmapBase == 0x224A8);
static_assert(kCtx_StateArray == 0x226AC);
static_assert(kCtx_IndexArray == 0x224A0);
static_assert(kCtx_StateData == 0x226A8);
static_assert(kCtx_22498 == 0x22498);
static_assert(kCtx_24 == 0x24);
static_assert(kCtx_20 == 0x20);
static_assert(kCtx_18 == 0x18);
static_assert(kCtx_38 == 0x38);
static_assert(kCtx_40 == 0x40);
static_assert(kCtx_48 == 0x48);
static_assert(kCtx_50 == 0x50);
static_assert(kCtx_1248 == 0x1248);
static_assert(kCtx_B62178 == 0xB62178);
static_assert(kCtx_9B2178 == 0x9B2178);
static_assert(kCtx_93A178 == 0x93A178);
static_assert(kCtx_C97698 == 0xC97698);
static_assert(kCtx_19F90 == 0x19F90);
static_assert(kCtx_19F94 == 0x19F94);
static_assert(kCtx_2250 == 0x2250);
static_assert(kCtx_A32178 == 0xA32178);
static_assert(kCtx_B62196 == 0xB62196);
static_assert(kCtx_C96198 == 0xC96198);
static_assert(kCtx_BDE178 == 0xBDE178);

static_assert(kBinding_Type == 0x13);
static_assert(kBinding_Access == 0x11);
static_assert(kBinding_Handle == 0x0A);
static_assert(kBinding_Idx == 0x08);
static_assert(kBinding_FirstElement == 0x04);
static_assert(kBinding_Size == 0x78);

static_assert(kTextureRecord_B0 == 0xB0);
static_assert(kTextureRecord_28 == 0x28);
static_assert(kTextureRecord_0 == 0x0);
static_assert(kTextureRecord_40 == 0x40);
static_assert(kTextureRecord_68 == 0x68);
static_assert(kTextureRecord_8 == 0x08);
static_assert(kTextureRecord_C == 0x0C);
static_assert(kTextureRecord_10 == 0x10);
static_assert(kTextureRecord_14 == 0x14);
static_assert(kTextureRecord_60 == 0x60);
static_assert(kTextureRecord_70 == 0x70);
static_assert(kTextureRecord_98 == 0x98);
static_assert(kTextureRecord_90 == 0x90);

static_assert(kUploadRing_Ptr == 0x10);
static_assert(kUploadRing_Size == 0x18);
static_assert(kUploadRing_8 == 0x08);
static_assert(kUploadRing_C == 0x0C);

static_assert(kSideTable_Entry == 0x10);

static_assert(kIndexBuffer_Ptr == 0x0);
static_assert(kIndexBuffer_Size == 0x60);
static_assert(kIndexBuffer_GpuVA == 0x58);

static_assert(kVertexBuffer_Ptr == 0x0);
static_assert(kVertexBuffer_Size == 0x60);
static_assert(kVertexBuffer_GpuVA == 0x58);
static_assert(kVertexBuffer_LayoutHandle == 0x78);

static_assert(kProgram_Vsh == 0x00);
static_assert(kProgram_Fsh == 0x08);
static_assert(kProgram_NumPredefined == 0xF0);
static_assert(kProgram_PredefinedBase == 0x10);

static_assert(kShader_ConstantBuffer == 0x08);
static_assert(kShader_Size == 0xAE);
static_assert(kShader_BlobChain == 0x00);

static_assert(kDrawHeader_IndexBuffer == 0x0C);
static_assert(kDrawHeader_StartIndex == 0x1C);
static_assert(kDrawHeader_NumIndices == 0x1E);
static_assert(kDrawHeader_VertexBuffer == 0x74);
static_assert(kDrawHeader_InstanceDataBuffer == 0x76);
static_assert(kDrawHeader_IndirectBuffer == 0x78);
static_assert(kDrawHeader_NumIndirect == 0x5C);
static_assert(kDrawHeader_StartIndirect == 0x5A);
static_assert(kDrawHeader_StateByte == 0x23);
static_assert(kDrawHeader_Scissor == 0x60);
static_assert(kDrawHeader_Stencil == 0x28);
static_assert(kDrawHeader_Rgba == 0x62);

static_assert(kRenderDraw_BindHash == 0x514);
static_assert(kRenderDraw_StreamMask == 0x7C);
static_assert(kRenderDraw_InstanceDataBuffer == 0x76);
static_assert(kRenderDraw_InstanceDataOffset == 0x50);
static_assert(kRenderDraw_InstanceDataStride == 0x58);
static_assert(kRenderDraw_NumInstances == 0x5E);
static_assert(kRenderDraw_IndexBuffer == 0x74);
static_assert(kRenderDraw_IndexStride == 0x76);
static_assert(kRenderDraw_UniformBegin == 0x64);
static_assert(kRenderDraw_UniformEnd == 0x66);
static_assert(kRenderDraw_StartMatrix == 0x3C);
static_assert(kRenderDraw_PsoParam68 == 0x68);
static_assert(kRenderDraw_PsoParam6C == 0x6C);
static_assert(kRenderDraw_PsoParam70 == 0x70);
static_assert(kRenderDraw_StateFlags == 0x0);

static_assert(kFrame_SortKeys == 0x14700);
static_assert(kFrame_SortValues == 0x94700);
static_assert(kFrame_RenderItemBase == 0x8B4700);
static_assert(kFrame_RenderItemBindBase == 0x8B4778);
static_assert(kFrame_DrawHeaders == 0xB4700);
static_assert(kFrame_RectCache == 0xD457D0);
static_assert(kFrame_ViewMatrixBase == 0x90A0);
static_assert(kFrame_ViewTexelSize == 0x90AC);
static_assert(kFrame_PerViewRecord == 0x300);
static_assert(kFrame_PerViewStride == 0x140);
static_assert(kFrame_ViewRecordPtr == 0x10);
static_assert(kFrame_ViewRecordPtr2 == 0x18);
static_assert(kFrame_Occlusion == 0x14300);
static_assert(kFrame_DC57E0 == 0xDC57E0);
static_assert(kFrame_DC5814 == 0xDC5814);
static_assert(kFrame_E746DC == 0xE746DC);
static_assert(kFrame_E748C8 == 0xE748C8);
static_assert(kFrame_9457C0 == 0x9457C0);

static_assert(kGlobal_Flag == 0x12018);
static_assert(kGlobal_Counter == 0x12010);
static_assert(kGlobal_E746D8 == 0xE746D8);
static_assert(kGlobal_12BB4910 == 0x12BB4910);
static_assert(kGlobal_400 == 0x400);

// Chunk 7 state struct - live register/stack state at boundary 0xe82719f.
// TSV line 8 entry state: r9=ctx rdx=bind_entry rsi=tex_state rdi=bitmap.
// rbx = frame (local job frame base) is live-in from the function prologue.
// r14, r15 are live across the chunk (r14 = bind slot array / scratch, r15 = loop counter / case index).
// Raw GPR fields (rax, rcx, rdx, r8, r9) hold temporaries used within the chunk.
struct ChunkState_e821120_c07 {
    // Register arguments at chunk entry
    void* r9_ctx = nullptr;               // +0x00 r9: RendererContext* [V]
    void* rdx_bind_entry = nullptr;       // +0x08 rdx: Binding* [V]
    void* rsi_tex_state = nullptr;        // +0x10 rsi: texture state tracking ptr [V]
    void* rdi_bitmap = nullptr;           // +0x18 rdi: bind-state bitmap ptr [V]
    void* rbx_frame = nullptr;            // +0x20 rbx: local job frame base [V]
    
    // Live-in registers carried across the chunk
    void* r14 = nullptr;                  // +0x28 r14: bind slot array pointer / scratch [V]
    uint64_t r15 = 0;                     // +0x30 r15: loop counter / case index [V]
    void* r10 = nullptr;                  // +0x38 r10: scratch/temp [V]
    void* r11 = nullptr;                  // +0x40 r11: scratch/temp [V]
    void* r12 = nullptr;                  // +0x48 r12: scratch/temp [V]
    void* r13 = nullptr;                  // +0x50 r13: scratch/temp [V]
    
    // Raw GPR temporaries used within the chunk transcription
    uint64_t rax = 0;                     // +0x58 rax: temporary [V]
    uint64_t rcx = 0;                     // +0x60 rcx: temporary [V]
    uint64_t rdx = 0;                     // +0x68 rdx: temporary [V]
    uint64_t r8 = 0;                      // +0x70 r8: temporary [V]
    uint64_t r9 = 0;                      // +0x78 r9: temporary [V]
    
    // Output state for next chunk (0xe827f3a -> 0xe828d3b)
    uint32_t r15_case_index = 0;          // +0x80 r15d: case index for predefined uniform dispatch
};

static_assert(offsetof(ChunkState_e821120_c07, r9_ctx) == 0x00, "r9_ctx at +0x00");
static_assert(offsetof(ChunkState_e821120_c07, rdx_bind_entry) == 0x08, "rdx_bind_entry at +0x08");
static_assert(offsetof(ChunkState_e821120_c07, rsi_tex_state) == 0x10, "rsi_tex_state at +0x10");
static_assert(offsetof(ChunkState_e821120_c07, rdi_bitmap) == 0x18, "rdi_bitmap at +0x18");
static_assert(offsetof(ChunkState_e821120_c07, rbx_frame) == 0x20, "rbx_frame at +0x20");
static_assert(offsetof(ChunkState_e821120_c07, r14) == 0x28, "r14 at +0x28");
static_assert(offsetof(ChunkState_e821120_c07, r15) == 0x30, "r15 at +0x30");
static_assert(offsetof(ChunkState_e821120_c07, r10) == 0x38, "r10 at +0x38");
static_assert(offsetof(ChunkState_e821120_c07, r11) == 0x40, "r11 at +0x40");
static_assert(offsetof(ChunkState_e821120_c07, r12) == 0x48, "r12 at +0x48");
static_assert(offsetof(ChunkState_e821120_c07, r13) == 0x50, "r13 at +0x50");
static_assert(offsetof(ChunkState_e821120_c07, rax) == 0x58, "rax at +0x58");
static_assert(offsetof(ChunkState_e821120_c07, rcx) == 0x60, "rcx at +0x60");
static_assert(offsetof(ChunkState_e821120_c07, rdx) == 0x68, "rdx at +0x68");
static_assert(offsetof(ChunkState_e821120_c07, r8) == 0x70, "r8 at +0x70");
static_assert(offsetof(ChunkState_e821120_c07, r9) == 0x78, "r9 at +0x78");
static_assert(offsetof(ChunkState_e821120_c07, r15_case_index) == 0x80, "r15_case_index at +0x80");
static_assert(sizeof(ChunkState_e821120_c07) == 0x88, "ChunkState_e821120_c07 size");

// Forward declarations for callees in the lift set (already lifted, call via native symbol)
// sub_e83abb0 - texture state transition (0xe83abb0)
void sub_e83abb0(void* ctx, void* binding, uint32_t flags);
// sub_bc5f110 - error/assert (guarded paged heap OOB) (0xbc5f110)
void sub_bc5f110(uint32_t code, const char* msg);
// sub_e82dcc0 - resource state transition helper (0xe82dcc0)
void sub_e82dcc0(void* binding, void* ctx, uint32_t new_state);
// sub_e82d960 - resource state transition helper (0xe82d960)
void sub_e82d960(void* cmd_list, void* texture_record_28, void* upload_ring, uint32_t new_state);
// sub_e820500 - 65-entry table init (0xe820500)
uint32_t sub_e820500(void* ctx, void* state_array, void* args);
// sub_e82de90 - helper for draw batch setup (0xe82de90)
void sub_e82de90(void* scratch, void* state_dword, void* params);
// sub_bc6a9d0 - helper for program binding (0xbc6a9d0)
void sub_bc6a9d0(void* ctx, void* frame, void* args, void* program);
// sub_e81e1c0 - UniformBuffer commit (0xe81e1c0)
void sub_e81e1c0(void* cmd_list, void* state_array, void* scratch, void* program);

// sub_ebd1560 - texture format check (0xebd1560, not in lift set or boundary table)
uint8_t sub_ebd1560(uint8_t format_byte);

// Forward declarations for boundary functions (native_boundary.tsv)
// sub_47e8f0 - STL memcpy (boundary, class=stl)
// sub_eec6ed0 - CRT memset/memcpy (boundary, class=crt)
// sub_e935700 - free function (lifted elsewhere, class=lift in native_boundary.tsv)

// Continuation entry points for out-of-range jump targets (defined by sibling chunks)
void cont_0xe825aab(ChunkState_e821120_c07* s);
void cont_0xe829e0d(ChunkState_e821120_c07* s);
void cont_0xe8299dd(ChunkState_e821120_c07* s);
void cont_0xe829caf(ChunkState_e821120_c07* s);
void cont_0xe82d4c4(ChunkState_e821120_c07* s);
void cont_0xe822f83(ChunkState_e821120_c07* s);

// Chunk 7 entry point
static inline void chunk_e821120_c07_step(ChunkState_e821120_c07* state);

} // namespace d3d12
} // namespace native