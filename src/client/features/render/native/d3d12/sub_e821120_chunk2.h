// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 2/16: item_loop_branchA_state_reset_streams (0xe8221f5..0xe822c68)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;
struct ID3D12PipelineState;
struct ID3D12RootSignature;
struct ID3D12DescriptorHeap;

namespace native {

// Layout constants for local frame (rbx-relative offsets from the dossier, region 1/2)
static constexpr std::ptrdiff_t kLocal_Ctx = 0xA0;                      // RendererContext* (this)
static constexpr std::ptrdiff_t kLocal_Frame = 0x168;                   // Frame*
static constexpr std::ptrdiff_t kLocal_Args = 0x3A8;                    // DragonFrameResources* / args
static constexpr std::ptrdiff_t kLocal_ItemIndex = 0x668;               // u32 item loop index
static constexpr std::ptrdiff_t kLocal_ItemCount = 0x33C;               // u32 item loop count (end)
static constexpr std::ptrdiff_t kLocal_SortKeysBase = 0x14700;          // Frame+0x14700 base for sort keys (u64 per item)
static constexpr std::ptrdiff_t kLocal_SortValuesBase = 0x94700;        // Frame+0x94700 base for sort values (u16 per item)
static constexpr std::ptrdiff_t kLocal_DrawBase = 0x8B4700;             // Frame+0x8B4700 base for RenderDraw records (stride 0x540)
static constexpr std::ptrdiff_t kLocal_DrawPtrBase = 0x8B4778;          // Frame+0x8B4778 base for draw ptrs (u64 per item)
static constexpr std::ptrdiff_t kLocal_HeaderBase = 0xB4700;            // Frame+0xB4700 base for draw headers (stride 0x80)
static constexpr std::ptrdiff_t kLocal_ExecutedCounter = 0x4C;          // [args+0x4C] lock inc executed item stat
static constexpr std::ptrdiff_t kLocal_DrawCounter = 0x50;              // [args+0x50] lock inc draw counter
static constexpr std::ptrdiff_t kLocal_ProgramIndex = 0x160;            // u32 current program index
static constexpr std::ptrdiff_t kLocal_SideTable = 0x140;               // side table pointer
static constexpr std::ptrdiff_t kLocal_DrawRecord = 0x1F0;              // RenderDraw* current draw record
static constexpr std::ptrdiff_t kLocal_DrawHeader = 0x1B0;              // draw header* current header
static constexpr std::ptrdiff_t kLocal_BindHash = 0x178;                // u32 bind hash from side table
static constexpr std::ptrdiff_t kLocal_StateFlags = 0x1F0;              // u64 state flags (from draw record)
static constexpr std::ptrdiff_t kLocal_PrevStateFlags = 0x1B0;          // u64 previous state flags
static constexpr std::ptrdiff_t kLocal_PrevStencil = 0x4E8;             // u8 previous stencil
static constexpr std::ptrdiff_t kLocal_CurStencil = 0x4E8;              // u8 current stencil (same loc, different phase)
static constexpr std::ptrdiff_t kLocal_CurStateFlags = 0x4E0;           // u64 current state flags
static constexpr std::ptrdiff_t kLocal_ViewScissorX0 = 0x320;           // u16 view scissor x0
static constexpr std::ptrdiff_t kLocal_ViewScissorY0 = 0x398;           // u16 view scissor y0
static constexpr std::ptrdiff_t kLocal_ViewScissorX1 = 0x2E8;           // u16 view scissor x1
static constexpr std::ptrdiff_t kLocal_ViewScissorY1 = 0x2E0;           // u16 view scissor y1
static constexpr std::ptrdiff_t kLocal_ScissorRectCache = 0xD457D0;     // Frame+0xD457D0 rect cache (u16 x,y,w,h per entry)
static constexpr std::ptrdiff_t kLocal_OcclusionBase = 0x14300;         // Frame+0x14300 occlusion query results (i32 per query)
static constexpr std::ptrdiff_t kLocal_DrawStateByte = 0x23;            // draw header+0x23 state byte (0=compute, 1=draw/indirect)
static constexpr std::ptrdiff_t kLocal_DrawScissor = 0x60;              // draw header+0x60 scissor index (u16)
static constexpr std::ptrdiff_t kLocal_DrawStencil = 0x28;              // draw record+0x28 stencil ref
static constexpr std::ptrdiff_t kLocal_DrawStreamMask = 0x63;           // draw record+0x63 stream mask (u8)
static constexpr std::ptrdiff_t kLocal_DrawInstanceDataBuffer = 0x76;   // draw record+0x76 instance data buffer handle (u16)
static constexpr std::ptrdiff_t kLocal_DrawInstanceDataOffset = 0x50;   // draw record+0x50 instance data offset (u32)
static constexpr std::ptrdiff_t kLocal_DrawInstanceDataStride = 0x58;   // draw record+0x58 instance data stride (u32)
static constexpr std::ptrdiff_t kLocal_DrawSubmitFlags = 0x62;          // draw record+0x62 submit flags (i8)
static constexpr std::ptrdiff_t kLocal_DrawOcclusionQuery = 0x7A;       // draw record+0x7A occlusion query handle (u16)
static constexpr std::ptrdiff_t kLocal_DrawUniformBegin = 0x64;         // draw record+0x64 uniform begin (u16)
static constexpr std::ptrdiff_t kLocal_DrawUniformEnd = 0x66;           // draw record+0x66 uniform end (u16)
static constexpr std::ptrdiff_t kLocal_DrawStartMatrix = 0x3C;          // draw record+0x3C start matrix index (u16)
static constexpr std::ptrdiff_t kLocal_DrawNumMatrices = 0x5E;          // draw record+0x5E num matrices (u16)
static constexpr std::ptrdiff_t kLocal_DrawPsoParam68 = 0x68;           // draw record+0x68 pso param (float)
static constexpr std::ptrdiff_t kLocal_DrawPsoParam6C = 0x6C;           // draw record+0x6C pso param (float)
static constexpr std::ptrdiff_t kLocal_DrawPsoParam70 = 0x70;           // draw record+0x70 pso param (float)
static constexpr std::ptrdiff_t kLocal_DrawIndexBuffer = 0x74;          // draw record+0x74 index buffer handle (u16)
static constexpr std::ptrdiff_t kLocal_DrawIndirectBuffer = 0x78;       // draw record+0x78 indirect buffer handle (u16)
static constexpr std::ptrdiff_t kLocal_DrawNumIndices = 0x5C;           // draw record+0x5C num indices (u32)
static constexpr std::ptrdiff_t kLocal_DrawStartIndirect = 0x5A;        // draw record+0x5A start indirect (u16)
static constexpr std::ptrdiff_t kLocal_DrawNumInstances = 0x68;         // draw record+0x68 num instances (u32) [overlaps psoParam68]
static constexpr std::ptrdiff_t kLocal_DrawStartIndex = 0x1C;           // draw header+0x1C start index (u16)
static constexpr std::ptrdiff_t kLocal_DrawVertexOffset = 0x10;         // draw header+0x10 vertex offset (u32)
static constexpr std::ptrdiff_t kLocal_DrawInstanceCount = 0x14;        // draw header+0x14 instance count (u32)
static constexpr std::ptrdiff_t kLocal_DrawVertexCount = 0x18;          // draw header+0x18 vertex count (u32)
static constexpr std::ptrdiff_t kLocal_ProgramTable = 0x5E0;            // ctx+0xB62178 program table base (stride 0xF8)
static constexpr std::ptrdiff_t kLocal_VertexLayoutBase = 0x640;        // ctx+0xC96198 vertex layout base
static constexpr std::ptrdiff_t kLocal_LayoutPtrs = 0x2C0;              // local+0x2C0 array of layout pointers
static constexpr std::ptrdiff_t kLocal_NumStreams = 0x300;              // local+0x300 number of streams
static constexpr std::ptrdiff_t kLocal_InstanceDataSlots = 0x390;       // local+0x390 instance data slots (u8)
static constexpr std::ptrdiff_t kLocal_BindCacheBuckets = 0x678;        // local+0x678 bind cache buckets
static constexpr std::ptrdiff_t kLocal_BindCacheNodes = 0x670;          // local+0x670 bind cache nodes
static constexpr std::ptrdiff_t kLocal_BindCacheLRUHead = 0x690;        // local+0x690 LRU head
static constexpr std::ptrdiff_t kLocal_BindCacheLRUTail = 0x692;        // local+0x692 LRU tail
static constexpr std::ptrdiff_t kLocal_BindCacheLRUPrev = 0x694;        // local+0x694 LRU prev array
static constexpr std::ptrdiff_t kLocal_BindCacheLRUNext = 0x696;        // local+0x696 LRU next array
static constexpr std::ptrdiff_t kLocal_BindCacheEntryStride = 0x20;     // bind cache entry stride
static constexpr std::ptrdiff_t kLocal_BindCacheEntryBase = 0x670;      // local+0x670 bind cache entry base
static constexpr std::ptrdiff_t kLocal_BindCacheEntryGpuHandle = 0x230; // bind entry+0x230 gpu handle
static constexpr std::ptrdiff_t kLocal_BindCacheEntrySamplerIdx = 0x238; // bind entry+0x238 sampler state idx
static constexpr std::ptrdiff_t kLocal_CurrentBindHash = 0x178;         // local+0x178 current bind hash
static constexpr std::ptrdiff_t kLocal_CurrentProgram16 = 0x190;        // local+0x190 current program (u16)
static constexpr std::ptrdiff_t kLocal_CurrentPso = 0x1A0;              // local+0x1A0 current PSO
static constexpr std::ptrdiff_t kLocal_ChangedStencil = 0x240;          // local+0x240 changed stencil
static constexpr std::ptrdiff_t kLocal_ChangedFlags = 0x1B0;            // local+0x1B0 changed flags
static constexpr std::ptrdiff_t kLocal_CurrentSamplerStateIdx = 0x10C;  // local+0x10C current sampler state idx
static constexpr std::ptrdiff_t kLocal_CurrentBlendFactor = 0x258;      // local+0x258 current blend factor
static constexpr std::ptrdiff_t kLocal_CurrentTopology = 0x25C;         // local+0x25C current topology
static constexpr std::ptrdiff_t kLocal_CurrentScissor = 0x520;          // local+0x520 current scissor
static constexpr std::ptrdiff_t kLocal_RestoreScissor = 0x1AC;          // local+0x1AC restore scissor flag
static constexpr std::ptrdiff_t kLocal_ViewHasScissor = 0x638;          // local+0x638 view has scissor
static constexpr std::ptrdiff_t kLocal_ViewRectLeft = 0x5A4;            // local+0x5A4 view rect left
static constexpr std::ptrdiff_t kLocal_ViewRectTop = 0x630;             // local+0x630 view rect top
static constexpr std::ptrdiff_t kLocal_ViewRectRight = 0x5A0;           // local+0x5A0 view rect right
static constexpr std::ptrdiff_t kLocal_ViewRectBottom = 0x59C;          // local+0x59C view rect bottom
static constexpr std::ptrdiff_t kLocal_PrimIndex = 0x210;               // local+0x210 primitive index
static constexpr std::ptrdiff_t kLocal_Batch = 0x250;                   // local+0x250 batch pointer
static constexpr std::ptrdiff_t kLocal_CmdListWrapper = 0x90;           // local+0x90 cmd list wrapper
static constexpr std::ptrdiff_t kLocal_CmdList = 0x30;                  // ctx+0x30 ID3D12GraphicsCommandList*
static constexpr std::ptrdiff_t kLocal_RootSignature = 0x1248;          // ctx+0x1248 root signature
static constexpr std::ptrdiff_t kLocal_HeapA = 0xA0;                    // local+0xA0 heap A
static constexpr std::ptrdiff_t kLocal_HeapB = 0xB8;                    // local+0xB8 heap B
static constexpr std::ptrdiff_t kLocal_UniformBegin = 0x330;            // local+0x330 uniform begin
static constexpr std::ptrdiff_t kLocal_UniformEnd = 0x21C;              // local+0x21C uniform end
static constexpr std::ptrdiff_t kLocal_StartMatrix = 0x32C;             // local+0x32C start matrix
static constexpr std::ptrdiff_t kLocal_UniformMap = 0x260;              // local+0x260 uniform map
static constexpr std::ptrdiff_t kLocal_Field310 = 0x310;                // local+0x310 field310
static constexpr std::ptrdiff_t kLocal_VsConstantsVA = 0x170;           // local+0x170 VS constants VA
static constexpr std::ptrdiff_t kLocal_FsConstantsVA = 0x380;           // local+0x380 FS constants VA
static constexpr std::ptrdiff_t kLocal_VbvBase = 0x3B0;                 // local+0x3B0 VBV base
static constexpr std::ptrdiff_t kLocal_IndexBufferTable = 0x9B2178;     // ctx+0x9B2178 index buffer table (stride 0x80)
static constexpr std::ptrdiff_t kLocal_VertexBufferTable = 0x93A178;    // ctx+0x93A178 vertex buffer table (stride 0x80)
static constexpr std::ptrdiff_t kLocal_IndexBufferSize = 0x60;          // index buffer+0x60 size
static constexpr std::ptrdiff_t kLocal_IndexBufferStride = 0x64;        // index buffer+0x64 stride
static constexpr std::ptrdiff_t kLocal_IndexBufferGpuVA = 0x58;         // index buffer+0x58 gpu VA
static constexpr std::ptrdiff_t kLocal_VertexBufferGpuVA = 0x58;        // vertex buffer+0x58 gpu VA
static constexpr std::ptrdiff_t kLocal_VertexBufferLayoutHandle = 0x78;  // vertex buffer+0x78 layout handle (u16)
static constexpr std::ptrdiff_t kLocal_VertexBufferSize = 0x60;         // vertex buffer+0x60 size
static constexpr std::ptrdiff_t kLocal_CommandSignatureDraw = 0x19F48;  // ctx+0x19F48 command signature Draw
static constexpr std::ptrdiff_t kLocal_CommandSignatureDrawIndexed = 0x19F50; // ctx+0x19F50 command signature DrawIndexed
static constexpr std::ptrdiff_t kLocal_VsCursor = 0x340;                // local+0x340 VS cursor
static constexpr std::ptrdiff_t kLocal_FsCursor = 0x358;                // local+0x358 FS cursor
static constexpr std::ptrdiff_t kLocal_VsSize = 0x2B0;                  // local+0x2B0 VS size
static constexpr std::ptrdiff_t kLocal_FsSize = 0x2B4;                  // local+0x2B4 FS size
static constexpr std::ptrdiff_t kLocal_AlignedSizes = 0x2B8;            // local+0x2B8 aligned sizes
static constexpr std::ptrdiff_t kLocal_ScratchBegin = 0xA8;             // local+0xA8 scratch begin
static constexpr std::ptrdiff_t kLocal_ScratchEnd = 0x98;               // local+0x98 scratch end
static constexpr std::ptrdiff_t kLocal_HasVertexConstants = 0x350;      // local+0x350 has vertex constants
static constexpr std::ptrdiff_t kLocal_HasFragmentConstants = 0x368;    // local+0x368 has fragment constants
static constexpr std::ptrdiff_t kLocal_ProgramBase = 0x5E0;             // local+0x5E0 program table base
static constexpr std::ptrdiff_t kLocal_ProgramVsh = 0x00;               // program+0x00 vsh
static constexpr std::ptrdiff_t kLocal_ProgramFsh = 0x08;               // program+0x08 fsh
static constexpr std::ptrdiff_t kLocal_ProgramNumPredefined = 0xF0;     // program+0xF0 num predefined (u8)
static constexpr std::ptrdiff_t kLocal_ProgramPredefined = 0x10;        // program+0x10 predefined array
static constexpr std::ptrdiff_t kLocal_ShaderConstantBuffer = 0x08;     // shader+0x08 constant buffer
static constexpr std::ptrdiff_t kLocal_ShaderSize = 0xAE;               // shader+0xAE size (u16)
static constexpr std::ptrdiff_t kLocal_BatchDrawCount = 0x90;           // batch+0x90 draw count
static constexpr std::ptrdiff_t kLocal_BatchDrawBase = 0x98;            // batch+0x98 draw base
static constexpr std::ptrdiff_t kLocal_BatchDrawStride = 0x70;          // batch draw stride
static constexpr std::ptrdiff_t kLocal_BatchIndexedCount = 0x94;        // batch+0x94 indexed count
static constexpr std::ptrdiff_t kLocal_BatchIndexedBase = 0xA0;         // batch+0xA0 indexed base
static constexpr std::ptrdiff_t kLocal_BatchIndexedStride = 0x88;       // batch indexed stride
static constexpr std::ptrdiff_t kLocal_DrawConstants0 = 0x50;           // batch draw+0x50 constants[0]
static constexpr std::ptrdiff_t kLocal_DrawConstants1 = 0x58;           // batch draw+0x58 constants[1]
static constexpr std::ptrdiff_t kLocal_IndexedConstants0 = 0x60;        // batch indexed+0x60 constants[0]
static constexpr std::ptrdiff_t kLocal_IndexedConstants1 = 0x68;        // batch indexed+0x68 constants[1]
static constexpr std::ptrdiff_t kLocal_IndexedIbv = 0x70;               // batch indexed+0x70 ibv
static constexpr std::ptrdiff_t kLocal_IndexedVbv = 0x80;               // batch indexed+0x80 vbv[0]
static constexpr std::ptrdiff_t kLocal_DrawArgs = 0x60;                 // batch draw+0x60 draw args
static constexpr std::ptrdiff_t kLocal_Flag390 = 0x390;                 // local+0x390 flag390
static constexpr std::ptrdiff_t kLocal_Word10C = 0x10C;                 // local+0x10C word10C
static constexpr std::ptrdiff_t kLocal_Dil = 0;                         // dil register (low byte of rdi)

// RenderDraw stream layout (per stream, 8 bytes at draw+0x0 + stream*8)
static constexpr std::ptrdiff_t kStream_StartVertex = 0x0;              // u32 start vertex
static constexpr std::ptrdiff_t kStream_Handle = 0x4;                   // u16 handle
static constexpr std::ptrdiff_t kStream_LayoutHandle = 0x6;             // u16 layout handle

// Static asserts for layout constants (verified against the disassembly)
static_assert(kLocal_Ctx == 0xA0);
static_assert(kLocal_Frame == 0x168);
static_assert(kLocal_Args == 0x3A8);
static_assert(kLocal_ItemIndex == 0x668);
static_assert(kLocal_ItemCount == 0x33C);
static_assert(kLocal_SortKeysBase == 0x14700);
static_assert(kLocal_SortValuesBase == 0x94700);
static_assert(kLocal_DrawBase == 0x8B4700);
static_assert(kLocal_DrawPtrBase == 0x8B4778);
static_assert(kLocal_HeaderBase == 0xB4700);
static_assert(kLocal_ExecutedCounter == 0x4C);
static_assert(kLocal_DrawCounter == 0x50);
static_assert(kLocal_ProgramIndex == 0x160);
static_assert(kLocal_SideTable == 0x140);
static_assert(kLocal_DrawRecord == 0x1F0);
static_assert(kLocal_DrawHeader == 0x1B0);
static_assert(kLocal_BindHash == 0x178);
static_assert(kLocal_StateFlags == 0x1F0);
static_assert(kLocal_PrevStateFlags == 0x1B0);
static_assert(kLocal_PrevStencil == 0x4E8);
static_assert(kLocal_CurStencil == 0x4E8);
static_assert(kLocal_CurStateFlags == 0x4E0);
static_assert(kLocal_ViewScissorX0 == 0x320);
static_assert(kLocal_ViewScissorY0 == 0x398);
static_assert(kLocal_ViewScissorX1 == 0x2E8);
static_assert(kLocal_ViewScissorY1 == 0x2E0);
static_assert(kLocal_ScissorRectCache == 0xD457D0);
static_assert(kLocal_OcclusionBase == 0x14300);
static_assert(kLocal_DrawStateByte == 0x23);
static_assert(kLocal_DrawScissor == 0x60);
static_assert(kLocal_DrawStencil == 0x28);
static_assert(kLocal_DrawStreamMask == 0x63);
static_assert(kLocal_DrawInstanceDataBuffer == 0x76);
static_assert(kLocal_DrawInstanceDataOffset == 0x50);
static_assert(kLocal_DrawInstanceDataStride == 0x58);
static_assert(kLocal_DrawSubmitFlags == 0x62);
static_assert(kLocal_DrawOcclusionQuery == 0x7A);
static_assert(kLocal_DrawUniformBegin == 0x64);
static_assert(kLocal_DrawUniformEnd == 0x66);
static_assert(kLocal_DrawStartMatrix == 0x3C);
static_assert(kLocal_DrawNumMatrices == 0x5E);
static_assert(kLocal_DrawPsoParam68 == 0x68);
static_assert(kLocal_DrawPsoParam6C == 0x6C);
static_assert(kLocal_DrawPsoParam70 == 0x70);
static_assert(kLocal_DrawIndexBuffer == 0x74);
static_assert(kLocal_DrawIndirectBuffer == 0x78);
static_assert(kLocal_DrawNumIndices == 0x5C);
static_assert(kLocal_DrawStartIndirect == 0x5A);
static_assert(kLocal_DrawNumInstances == 0x68);
static_assert(kLocal_DrawStartIndex == 0x1C);
static_assert(kLocal_DrawVertexOffset == 0x10);
static_assert(kLocal_DrawInstanceCount == 0x14);
static_assert(kLocal_DrawVertexCount == 0x18);
static_assert(kLocal_ProgramTable == 0x5E0);
static_assert(kLocal_VertexLayoutBase == 0x640);
static_assert(kLocal_LayoutPtrs == 0x2C0);
static_assert(kLocal_NumStreams == 0x300);
static_assert(kLocal_InstanceDataSlots == 0x390);
static_assert(kLocal_BindCacheBuckets == 0x678);
static_assert(kLocal_BindCacheNodes == 0x670);
static_assert(kLocal_BindCacheLRUHead == 0x690);
static_assert(kLocal_BindCacheLRUTail == 0x692);
static_assert(kLocal_BindCacheLRUPrev == 0x694);
static_assert(kLocal_BindCacheLRUNext == 0x696);
static_assert(kLocal_BindCacheEntryStride == 0x20);
static_assert(kLocal_BindCacheEntryBase == 0x670);
static_assert(kLocal_BindCacheEntryGpuHandle == 0x230);
static_assert(kLocal_BindCacheEntrySamplerIdx == 0x238);
static_assert(kLocal_CurrentBindHash == 0x178);
static_assert(kLocal_CurrentProgram16 == 0x190);
static_assert(kLocal_CurrentPso == 0x1A0);
static_assert(kLocal_ChangedStencil == 0x240);
static_assert(kLocal_ChangedFlags == 0x1B0);
static_assert(kLocal_CurrentSamplerStateIdx == 0x10C);
static_assert(kLocal_CurrentBlendFactor == 0x258);
static_assert(kLocal_CurrentTopology == 0x25C);
static_assert(kLocal_CurrentScissor == 0x520);
static_assert(kLocal_RestoreScissor == 0x1AC);
static_assert(kLocal_ViewHasScissor == 0x638);
static_assert(kLocal_ViewRectLeft == 0x5A4);
static_assert(kLocal_ViewRectTop == 0x630);
static_assert(kLocal_ViewRectRight == 0x5A0);
static_assert(kLocal_ViewRectBottom == 0x59C);
static_assert(kLocal_PrimIndex == 0x210);
static_assert(kLocal_Batch == 0x250);
static_assert(kLocal_CmdListWrapper == 0x90);
static_assert(kLocal_CmdList == 0x30);
static_assert(kLocal_RootSignature == 0x1248);
static_assert(kLocal_HeapA == 0xA0);
static_assert(kLocal_HeapB == 0xB8);
static_assert(kLocal_UniformBegin == 0x330);
static_assert(kLocal_UniformEnd == 0x21C);
static_assert(kLocal_StartMatrix == 0x32C);
static_assert(kLocal_UniformMap == 0x260);
static_assert(kLocal_Field310 == 0x310);
static_assert(kLocal_VsConstantsVA == 0x170);
static_assert(kLocal_FsConstantsVA == 0x380);
static_assert(kLocal_VbvBase == 0x3B0);
static_assert(kLocal_IndexBufferTable == 0x9B2178);
static_assert(kLocal_VertexBufferTable == 0x93A178);
static_assert(kLocal_IndexBufferSize == 0x60);
static_assert(kLocal_IndexBufferStride == 0x64);
static_assert(kLocal_IndexBufferGpuVA == 0x58);
static_assert(kLocal_VertexBufferGpuVA == 0x58);
static_assert(kLocal_VertexBufferLayoutHandle == 0x78);
static_assert(kLocal_VertexBufferSize == 0x60);
static_assert(kLocal_CommandSignatureDraw == 0x19F48);
static_assert(kLocal_CommandSignatureDrawIndexed == 0x19F50);
static_assert(kLocal_VsCursor == 0x340);
static_assert(kLocal_FsCursor == 0x358);
static_assert(kLocal_VsSize == 0x2B0);
static_assert(kLocal_FsSize == 0x2B4);
static_assert(kLocal_AlignedSizes == 0x2B8);
static_assert(kLocal_ScratchBegin == 0xA8);
static_assert(kLocal_ScratchEnd == 0x98);
static_assert(kLocal_HasVertexConstants == 0x350);
static_assert(kLocal_HasFragmentConstants == 0x368);
static_assert(kLocal_ProgramBase == 0x5E0);
static_assert(kLocal_ProgramVsh == 0x00);
static_assert(kLocal_ProgramFsh == 0x08);
static_assert(kLocal_ProgramNumPredefined == 0xF0);
static_assert(kLocal_ProgramPredefined == 0x10);
static_assert(kLocal_ShaderConstantBuffer == 0x08);
static_assert(kLocal_ShaderSize == 0xAE);
static_assert(kLocal_BatchDrawCount == 0x90);
static_assert(kLocal_BatchDrawBase == 0x98);
static_assert(kLocal_BatchDrawStride == 0x70);
static_assert(kLocal_BatchIndexedCount == 0x94);
static_assert(kLocal_BatchIndexedBase == 0xA0);
static_assert(kLocal_BatchIndexedStride == 0x88);
static_assert(kLocal_DrawConstants0 == 0x50);
static_assert(kLocal_DrawConstants1 == 0x58);
static_assert(kLocal_IndexedConstants0 == 0x60);
static_assert(kLocal_IndexedConstants1 == 0x68);
static_assert(kLocal_IndexedIbv == 0x70);
static_assert(kLocal_IndexedVbv == 0x80);
static_assert(kLocal_DrawArgs == 0x60);
static_assert(kLocal_Flag390 == 0x390);
static_assert(kLocal_Word10C == 0x10C);
static_assert(kStream_StartVertex == 0x0);
static_assert(kStream_Handle == 0x4);
static_assert(kStream_LayoutHandle == 0x6);

// Forward declarations for callees in the lift set
void sub_e82d110(void*); // 0xE82D110 - loop exit
void sub_e82d960(void*, uint32_t, uint32_t); // 0xE82D960 - resource state transition
void sub_e81b720(void*, void*, void*, uint32_t); // 0xE81B720 - batch flush
void sub_e83bbf0(void*, void*); // 0xE83BBF0
void sub_e83bdd0(void*, void*, void*); // 0xE83BDD0
// sub_e81e860 (0xE81E860) - PSO builder, returns ID3D12PipelineState*
extern "C" ID3D12PipelineState* sub_e81e860(void* ctx, uint64_t stateFlags, uint8_t stencil,
                                             uint32_t psoParam68, uint32_t psoParam6C, float psoParam70,
                                             uint32_t numStreams, void** layouts, uint32_t program,
                                             uint8_t instanceDataSlots, uint16_t framebufferKey, uint32_t field650);
void sub_e835b50(void*); // 0xE835B50 - descriptor table alloc
void sub_eec6ed0(void*, void*); // 0xEEC6ED0 - memset/alloc
void sub_ebce430(void*, uint8_t, size_t); // 0xEBCE430 - memset
void sub_bc5f110(void*, const char*); // 0xBC5F110 - bounds check failure
void sub_e82dcc0(void*, void*, uint32_t); // 0xE82DCC0 - resource state transition
void sub_e81e1c0(void*, void*, void*, void*, bool); // 0xE81E1C0 - shader constant commit
void sub_e81b4d0(void*, void*, void*, void*); // 0xE81B4D0 - vertex buffer view fill
void sub_e81de60(void*, void*, void*, void*); // 0xE81DE60
void sub_e82213c(void*); // 0xE82213C - item loop continue
void sub_e822142(void*); // 0xE822142 - item loop continue
void sub_e8221f2(void*); // 0xE8221F2 - item loop continue
void sub_e822471(void*); // 0xE822471 - item loop continue
void sub_e827c85(void*); // 0xE827C85 - bind cache hit path
void sub_e829e0d(void*); // 0xE829E0D - bind cache hit path
void sub_e825a19(void*); // 0xE825A19 - bind cache miss (descriptor build)
void sub_e825a32(void*); // 0xE825A32 - descriptor build case
void sub_e825a3f(void*); // 0xE825A3F - descriptor build case
void sub_e827b4a(void*); // 0xE827B4A - LRU
void sub_e827b63(void*); // 0xE827B63 - LRU
void sub_e827b6a(void*); // 0xE827B6A - LRU
void sub_e829cd2(void*); // 0xE829CD2 - chunk 11 entry
void sub_e829ceb(void*); // 0xE829CEB
void sub_e829cf2(void*); // 0xE829CF2
void sub_e824fbe(void*); // 0xE824FBE
void sub_e8258f5(void*); // 0xE8258F5

// Boundary calls (through slot 0xF99FFA0 = sub_eea6040)
using SubEea6040Fn = void(*)(void*, void*, void*, void*);
inline SubEea6040Fn get_sub_eea6040() {
    return reinterpret_cast<SubEea6040Fn>(*reinterpret_cast<void**>(0xF99FFA0));
}

// Chunk 2 state struct - live register/stack state at boundary 0xe8221f5.
// TSV line 2 entry state: r15=item_idx rbx=frame r12=draw_rec r8=header rdi=state_flags rsi=stream_mask
// Additional live-in registers: rdx=ctx, r9, r10, r11, r13, r14, xmm0-xmm15
struct Chunk2State {
    // Register arguments at chunk entry
    uint32_t item_idx = 0;                    // r15d: item loop index
    uint64_t r15 = 0;                         // r15: full register (sort key, program index)
    uint8_t* frame = nullptr;                 // rbx: local job frame base
    uint8_t* draw_rec = nullptr;              // r12: RenderDraw* current draw record
    uint64_t r12 = 0;                         // r12: full register (header ptr, etc.)
    uint8_t* header = nullptr;                // r8: draw header* current header
    uint64_t state_flags = 0;                 // rdi: state flags from draw record
    uint8_t stream_mask = 0;                  // rsi: stream mask from draw record (low byte)
    
    // Other live registers (read but not modified at chunk entry)
    uint8_t* ctx = nullptr;                   // rdx: RendererContext* (from [frame+0xA0])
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

    // Output state for the next chunk (0xe822c68)
    uint8_t* rsi_out = nullptr;
    int next_chunk = -1;
};

static_assert(offsetof(Chunk2State, item_idx) == 0, "item_idx at offset 0");
static_assert(offsetof(Chunk2State, r15) == 8, "r15 at offset 8");
static_assert(offsetof(Chunk2State, frame) == 16, "frame at offset 16");
static_assert(offsetof(Chunk2State, draw_rec) == 24, "draw_rec at offset 24");
static_assert(offsetof(Chunk2State, r12) == 32, "r12 at offset 32");
static_assert(offsetof(Chunk2State, header) == 40, "header at offset 40");
static_assert(offsetof(Chunk2State, state_flags) == 48, "state_flags at offset 48");
static_assert(offsetof(Chunk2State, stream_mask) == 56, "stream_mask at offset 56");
static_assert(offsetof(Chunk2State, ctx) == 64, "ctx at offset 64");
static_assert(offsetof(Chunk2State, r9) == 72, "r9 at offset 72");
static_assert(offsetof(Chunk2State, r10) == 80, "r10 at offset 80");
static_assert(offsetof(Chunk2State, r11) == 88, "r11 at offset 88");
static_assert(offsetof(Chunk2State, r13) == 96, "r13 at offset 96");
static_assert(offsetof(Chunk2State, r14) == 104, "r14 at offset 104");
static_assert(offsetof(Chunk2State, xmm0_lo) == 112, "xmm0_lo at offset 112");
static_assert(sizeof(Chunk2State) >= 384, "state struct has room for all XMM");

// Chunk 2 entry point
void execute_chunk2_item_loop_branchA_state_reset_streams(Chunk2State& state);

} // namespace native