// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - Chunk 3: layouts_pso_batch_bindcache (0xe822c68..0xe8232a0)

#pragma once

#include <cstdint>
#include <cstddef>

// Layout constants for Chunk 3 (0xe822c68..0xe8232a0): layouts_pso_batch_bindcache
// Offsets are relative to rbx (local frame base) unless noted.

// Local frame (rbx-relative) offsets used in this chunk
constexpr std::ptrdiff_t kOfs_DrawRecPtr          = 0xF0;   // draw record ptr at job+0xF0
constexpr std::ptrdiff_t kOfs_StreamMask          = 0x130;  // stream mask (from draw record)
constexpr std::ptrdiff_t kOfs_LayoutsArray        = 0x2C0;  // layout ptr array at job+0x2C0[16]
constexpr std::ptrdiff_t kOfs_NumStreams          = 0x10C;  // u16 numStreams / currentProgram at job+0x10C
constexpr std::ptrdiff_t kOfs_CurrentProgram      = 0x190;  // u16 currentProgram at job+0x190
constexpr std::ptrdiff_t kOfs_CurrentPSO          = 0x1A0;  // ID3D12PipelineState* currentPSO at job+0x1A0
constexpr std::ptrdiff_t kOfs_CurrentBindHash     = 0x178;  // u32 currentBindHash at job+0x178
constexpr std::ptrdiff_t kOfs_PrevStateFlags      = 0x1B0;  // u64 prevStateFlags at job+0x1B0
constexpr std::ptrdiff_t kOfs_CurStateFlags       = 0x4E0;  // u64 curStateFlags at job+0x4E0
constexpr std::ptrdiff_t kOfs_ChangedStencil      = 0x240;  // u8 changedStencil at job+0x240
constexpr std::ptrdiff_t kOfs_ChangedFlags        = 0x1B0;  // u64 changedFlags at job+0x1B0 (same as prevStateFlags? no, diff)
constexpr std::ptrdiff_t kOfs_CurrentStencil      = 0x4E8;  // u8 currentStencil at job+0x4E8
constexpr std::ptrdiff_t kOfs_CurrentScissor      = 0x520;  // u16 currentScissor at job+0x520
constexpr std::ptrdiff_t kOfs_CurrentTopology     = 0x25C;  // D3D12_PRIMITIVE_TOPOLOGY currentTopology at job+0x25C
constexpr std::ptrdiff_t kOfs_CurrentBlendFactor  = 0x258;  // u32 currentBlendFactor at job+0x258
constexpr std::ptrdiff_t kOfs_HasBlendFactor      = 0x390;  // bool hasBlendFactor at job+0x390
constexpr std::ptrdiff_t kOfs_PrimIndex           = 0x210;  // u8 primIndex at job+0x210
constexpr std::ptrdiff_t kOfs_BatchPtr            = 0x250;  // DrawBatch* batch at job+0x250
constexpr std::ptrdiff_t kOfs_CmdListWrapperPtr   = 0x90;   // CmdListWrapper* at job+0x90
constexpr std::ptrdiff_t kOfs_CtxPtr              = 0xA0;   // RendererContext* at job+0xA0
constexpr std::ptrdiff_t kOfs_FrameHeaders        = 0x590;  // Frame+0xB4700 at job+0x590
constexpr std::ptrdiff_t kOfs_DrawRecordBase      = 0x200;  // Frame+0x8B4700 at job+0x200
constexpr std::ptrdiff_t kOfs_BindCacheBuckets    = 0x678;  // bind cache bucket array at job+0x678
constexpr std::ptrdiff_t kOfs_BindCacheLRUHead    = 0x690;  // LRU head index at job+0x690
constexpr std::ptrdiff_t kOfs_BindCacheLRUTail    = 0x692;  // LRU tail index at job+0x692
constexpr std::ptrdiff_t kOfs_BindCacheLRUPrev    = 0x694;  // u16 prev array at job+0x694
constexpr std::ptrdiff_t kOfs_BindCacheLRUNext    = 0x696;  // u16 next array at job+0x696
constexpr std::ptrdiff_t kOfs_BindEntries         = 0x670;  // BindEntry array at job+0x670
constexpr std::ptrdiff_t kOfs_BindEntrySize       = 0x20;   // BindEntry stride
constexpr std::ptrdiff_t kOfs_BindEntry_GpuHandle = 0x230;  // u64 gpuHandle in BindEntry
constexpr std::ptrdiff_t kOfs_BindEntry_SamplerIdx= 0x238;  // u16 samplerStateIdx in BindEntry
constexpr std::ptrdiff_t kOfs_DescriptorTables    = 0x220;  // vector<D3D12_GPU_DESCRIPTOR_HANDLE> at job+0x220
constexpr std::ptrdiff_t kOfs_HeapPtr             = 0xB8;   // DescriptorHeap* at job+0xB8
constexpr std::ptrdiff_t kOfs_SRVStateArray       = 0x3B0;  // u32[256] SRV state per stage at job+0x3B0
constexpr std::ptrdiff_t kOfs_ProgramIndex        = 0x160;  // u32 program index at job+0x160
constexpr std::ptrdiff_t kOfs_ViewScissor         = 0x2E8;  // view scissor rect at job+0x2E8
constexpr std::ptrdiff_t kOfs_ViewRectLeft        = 0x5A4;  // view rect left at job+0x5A4
constexpr std::ptrdiff_t kOfs_ViewRectTop         = 0x630;  // view rect top at job+0x630
constexpr std::ptrdiff_t kOfs_ViewRectRight       = 0x5A0;  // view rect right at job+0x5A0
constexpr std::ptrdiff_t kOfs_ViewRectBottom      = 0x59C;  // view rect bottom at job+0x59C
constexpr std::ptrdiff_t kOfs_ViewHasScissor      = 0x638;  // bool viewHasScissor at job+0x638
constexpr std::ptrdiff_t kOfs_RestoreScissor      = 0x1AC;  // bool restoreScissor at job+0x1AC
constexpr std::ptrdiff_t kOfs_CmdListWrapper_VB   = 0x1248; // root signature at ctx+0x1248
constexpr std::ptrdiff_t kOfs_CmdListWrapper_word20= 0x20;  // framebuffer/format key at wrapper+0x20

// Draw record (RenderDraw) offsets (0x540 bytes, at Frame+0x8B4700 + idx*0x540)
constexpr std::ptrdiff_t kOfs_Draw_StateFlags     = 0x00;   // u64 state flags
constexpr std::ptrdiff_t kOfs_Draw_Stencil        = 0x28;   // u8 stencil ref
constexpr std::ptrdiff_t kOfs_Draw_Scissor        = 0x60;   // u16 scissor index
constexpr std::ptrdiff_t kOfs_Draw_StreamMask     = 0x100;  // u16 stream mask
constexpr std::ptrdiff_t kOfs_Draw_InstanceDataBuf= 0x76;   // u16 instance data buffer handle
constexpr std::ptrdiff_t kOfs_Draw_InstanceDataOff= 0x50;   // u32 instance data offset
constexpr std::ptrdiff_t kOfs_Draw_InstanceDataStr= 0x58;   // u32 instance data stride
constexpr std::ptrdiff_t kOfs_Draw_BindHash       = 0x514;  // u32 bind hash
constexpr std::ptrdiff_t kOfs_Draw_PSOParam68     = 0x68;   // Mojang PSO param
constexpr std::ptrdiff_t kOfs_Draw_PSOParam6C     = 0x6C;   // Mojang PSO param
constexpr std::ptrdiff_t kOfs_Draw_PSOParam70     = 0x70;   // float PSO param
constexpr std::ptrdiff_t kOfs_Draw_UniformBegin   = 0x64;   // u32 uniform begin
constexpr std::ptrdiff_t kOfs_Draw_UniformEnd     = 0x66;   // u32 uniform end
constexpr std::ptrdiff_t kOfs_Draw_StartMatrix    = 0x3C;   // u16 start matrix
constexpr std::ptrdiff_t kOfs_Draw_NumMatrices    = 0x5E;   // u16 num matrices
constexpr std::ptrdiff_t kOfs_Draw_IndirectBuffer = 0x78;   // u16 indirect buffer handle
constexpr std::ptrdiff_t kOfs_Draw_IndexBuffer    = 0x74;   // u16 index buffer handle
constexpr std::ptrdiff_t kOfs_Draw_NumIndices     = 0x5C;   // u32 num indices
constexpr std::ptrdiff_t kOfs_Draw_StartIndirect  = 0x5A;   // u16 start indirect
constexpr std::ptrdiff_t kOfs_Draw_NumInstances   = 0x72;   // u16 num instances
constexpr std::ptrdiff_t kOfs_Draw_StartIndex     = 0x1C;   // u16 start index
constexpr std::ptrdiff_t kOfs_Draw_RGBA           = 0x30;   // u32 rgba (blend factor)
constexpr std::ptrdiff_t kOfs_Draw_SubmitFlags    = 0x62;   // i8 submit flags

// Draw header (80 bytes at Frame+0xB4700 + idx*0x80)
constexpr std::ptrdiff_t kOfs_Header_IndexBuffer  = 0x0C;   // u16 index buffer handle
constexpr std::ptrdiff_t kOfs_Header_NumIndices   = 0x1E;   // u16 num indices
constexpr std::ptrdiff_t kOfs_Header_StartIndex   = 0x1C;   // u16 start index
constexpr std::ptrdiff_t kOfs_Header_VB0          = 0x10;   // u32 vertex count
constexpr std::ptrdiff_t kOfs_Header_VB1          = 0x14;   // u32 instance count
constexpr std::ptrdiff_t kOfs_Header_VB2          = 0x18;   // u32 start vertex
constexpr std::ptrdiff_t kOfs_Header_StateByte3   = 0x23;   // state byte: 0=compute, 1=draw/indirect
constexpr std::ptrdiff_t kOfs_Header_Scissor      = 0x60;   // u16 scissor index

// Stream layout in draw record (per stream, 8 bytes each at draw+0x100 + s*8)
constexpr std::ptrdiff_t kOfs_Stream_LayoutHandle = 0x06;   // u16 layout handle
constexpr std::ptrdiff_t kOfs_Stream_Handle       = 0x04;   // u16 vertex buffer handle
constexpr std::ptrdiff_t kOfs_Stream_StartVertex  = 0x00;   // u32 start vertex

// VertexBufferD3D12 layout (stride 0x80 at ctx+0x9B2178)
constexpr std::ptrdiff_t kStride_VertexBufferD3D12 = 0x80;
constexpr std::ptrdiff_t kOfs_VertexBufferD3D12_LayoutHandle = 0x78; // u16 layout handle
constexpr std::ptrdiff_t kOfs_VertexBufferD3D12_Size = 0x60;         // u32 size

// RendererContext table bases
constexpr std::ptrdiff_t kCtx_VertexBuffers       = 0x9B2178;
constexpr std::ptrdiff_t kCtx_VertexLayouts       = 0xC96198;

// Local frame offset for vertex layout table (cached at job+0x640 from ctx+0xC96198)
constexpr std::ptrdiff_t kOfs_VertexLayouts       = 0x640;

// Primitive info table (s_primInfo at 0xF4EDD80, 0x14-byte entries)
constexpr uint32_t kRVA_PrimInfoTable = 0xF4EDD80;

// D3D12 resource states
#ifndef D3D12_RESOURCE_STATE_GENERIC_READ
#define D3D12_RESOURCE_STATE_GENERIC_READ 0xAC3
#endif

// Callee RVAs (lifted or boundary)
constexpr uint32_t kRVA_SubE81E860 = 0xE81E860; // PSO builder
constexpr uint32_t kRVA_SubE81B720 = 0xE81B720; // flush batch
constexpr uint32_t kRVA_SubE835B50 = 0xE835B50; // vector reserve
constexpr uint32_t kRVA_SubEEC6ED0 = 0xEEC6ED0; // vector push_back/memset
constexpr uint32_t kRVA_SubE83ACE0 = 0xE83ACE0; // texture allocator
constexpr uint32_t kRVA_SubEBCE430 = 0xEBCE430; // memset
constexpr uint32_t kRVA_SubBC5F110 = 0xBC5F110; // bounds check failure
constexpr uint32_t kRVA_SubE829CD2 = 0xE829CD2; // chunk 11: bind cache hit path
constexpr uint32_t kRVA_SubE825A19 = 0xE825A19; // bind cache miss: descriptor build
constexpr uint32_t kRVA_SubE825A32 = 0xE825A32; // bind cache miss: descriptor build
constexpr uint32_t kRVA_SubE825A3F = 0xE825A3F; // bind cache miss: descriptor build

// Jump table at 0xF4EE774 (9 entries for binding type dispatch in descriptor build)
constexpr uint32_t kJumpTable_DescBuildDispatch = 0xF4EE774;

// Binding type enum (matches jump table at 0xF4EE774)
enum class DescBuildType : uint8_t {
    Case0_Reserved       = 0,  // 0xe8230c8
    Case1_IndexBuffer    = 1,  // 0xe824a42
    Case2_VertexBuffer   = 2,  // 0xe824a4f
    Case3_SameAs0        = 3,  // 0xe8230c8
    Case4_Texture        = 4,  // 0xe824991
    Case5_Sampler        = 5,  // 0xe824ab7
    Case6_Case7_Reserved = 6,  // 0xe82326d
    Case7_SameAs6        = 7,  // 0xe82326d
    Case8_RangedBinding  = 8,  // 0xe824af1
};

// BindEntry struct (0x20 bytes at job+0x670 + handle*0x20)
struct BindEntry {
    uint8_t  pad0[0x230];
    uint64_t gpuHandle;       // +0x230
    uint16_t samplerStateIdx; // +0x238
    // ... other fields
};

static_assert(offsetof(BindEntry, gpuHandle) == 0x230);
static_assert(offsetof(BindEntry, samplerStateIdx) == 0x238);
static_assert(sizeof(BindEntry) == 0x240, "BindEntry struct size");

// DescriptorHeap struct (at job+0xB8)
struct DescriptorHeap {
    uint64_t reserved0;            // +0x00
    uint64_t cpuBase;              // +0x08
    uint64_t gpuBase;              // +0x10
    uint64_t descriptorIncrement;  // +0x18
};

static_assert(offsetof(DescriptorHeap, cpuBase) == 0x08);
static_assert(offsetof(DescriptorHeap, gpuBase) == 0x10);
static_assert(offsetof(DescriptorHeap, descriptorIncrement) == 0x18);
static_assert(sizeof(DescriptorHeap) == 0x20, "DescriptorHeap struct size");

// PrimInfo entry (0x14 bytes) - matches disassembly at 0xF4EDD80
struct PrimInfo {
    uint32_t topology;    // +0x00: D3D12_PRIMITIVE_TOPOLOGY
    uint8_t  pad[0x08];   // +0x04-0x0B: padding (8 bytes)
    // +0x0C and +0x10 are accessed as dwords in disassembly
    uint32_t minVerts;    // +0x0C (from disassembly: [rcx+rax*4] where rax=primIndex*5)
    uint32_t divVerts;    // +0x10 (from disassembly)
};

static_assert(offsetof(PrimInfo, topology) == 0);
static_assert(offsetof(PrimInfo, minVerts) == 0x0C);
static_assert(offsetof(PrimInfo, divVerts) == 0x10);
static_assert(sizeof(PrimInfo) == 0x14, "PrimInfo struct size");

// VertexBufferD3D12 struct (stride 0x80)
struct VertexBufferD3D12 {
    uint8_t  pad0[0x60];
    uint32_t size;              // +0x60
    uint8_t  pad1[0x14];        // 0x14 bytes to reach 0x78
    uint16_t layoutHandle;      // +0x78
    // ... other fields
};

static_assert(offsetof(VertexBufferD3D12, size) == 0x60);
static_assert(offsetof(VertexBufferD3D12, layoutHandle) == 0x78);

// Chunk 3 live state at entry (0xe822c68)
// TSV line 3: r12=draw_rec rbx=frame r15=prog rsi=layouts rdi=bind_hash r9=ctx
struct Chunk3State {
    // Registers at chunk entry
    uint64_t rbx;   // local frame base
    uint64_t r12;   // draw record pointer (RenderDraw*)
    uint64_t r15;   // program index (u32)
    uint64_t rsi;   // layouts array pointer (VertexLayout**)
    uint64_t rdi;   // bind hash (u32)
    uint64_t r9;    // ctx (RendererContext*)
    
    // Other live registers carried through (callee-saved)
    uint64_t r13;
    uint64_t r14;
    uint64_t rbp;
    uint64_t r8;
    uint64_t rcx;
    uint64_t rdx;
    
    // Memory access helpers
    template<typename T>
    T& mem_at(std::ptrdiff_t offset) {
        return *reinterpret_cast<T*>(rbx + offset);
    }
    template<typename T>
    const T& mem_at(std::ptrdiff_t offset) const {
        return *reinterpret_cast<const T*>(rbx + offset);
    }
    template<typename T>
    T* ptr_at(std::ptrdiff_t offset) {
        return reinterpret_cast<T*>(rbx + offset);
    }
    template<typename T>
    const T* ptr_at(std::ptrdiff_t offset) const {
        return reinterpret_cast<const T*>(rbx + offset);
    }
};

static_assert(sizeof(Chunk3State) == 96, "Chunk3State size");

// Forward declarations for callees (lifted or boundary)
extern "C" ID3D12PipelineState* sub_e81e860(void* ctx, uint64_t stateFlags, uint8_t stencil,
                                             uint32_t psoParam68, uint32_t psoParam6C, float psoParam70,
                                             uint32_t numStreams, void** layouts, uint32_t program,
                                             uint8_t instanceDataSlots, uint16_t framebufferKey, uint32_t field650);

extern "C" void sub_e81b720(void* batch, void* cmdList, void* cmdListWrapper, uint32_t flushMode);

extern "C" void sub_e835b50(void* vector, uint32_t capacity);

extern "C" void* sub_eec6ed0(void* vector, void* value);

extern "C" void sub_e83ace0(void* ctx, void* binding);

extern "C" void sub_bc5f110(void* a0, void* a1);

// Forward declarations for chunks called from this chunk
extern "C" void execute_chunk11_branchB_entry_header_check(void* state); // 0xe829cd2

// Chunk 3 entry point (defined as static inline in .cpp)
// void execute_chunk3_layouts_pso_batch_bindcache(Chunk3State* s);
