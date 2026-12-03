// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - Chunk 6: bind_type_dispatch_cases012 (0xe825b0c..0xe82609e)

#pragma once

#include <cstdint>
#include <cstddef>

// Layout constants for Chunk 6 (0xe825b0c..0xe82609e): bind_type_dispatch_cases012
// Offsets are relative to rbx (local frame base) unless noted.

// Local frame (rbx-relative) offsets used in this chunk
constexpr std::ptrdiff_t kOfs_TablesVector        = 0x220; // vector<D3D12_GPU_DESCRIPTOR_HANDLE> at job+0x220
constexpr std::ptrdiff_t kOfs_HeapPtr             = 0xB8;  // DescriptorHeap* at job+0xB8
constexpr std::ptrdiff_t kOfs_BindCacheLRUIndex   = 0x110; // u32 bind cache LRU index at job+0x110
constexpr std::ptrdiff_t kOfs_ProgramIndex        = 0x130; // u16 program index at job+0x130
constexpr std::ptrdiff_t kOfs_SRVStateArray       = 0x3B0; // u32[256] SRV state per stage at job+0x3B0
constexpr std::ptrdiff_t kOfs_VertexBufferTable   = 0x5D8; // ctx+0x93A178 (vertex/uniform table) at job+0x5D8
constexpr std::ptrdiff_t kOfs_IndexBufferTable    = 0x588; // ctx+0x9B2178 (index buffer table) at job+0x588
constexpr std::ptrdiff_t kOfs_SideTablePtr        = 0x140; // SideTable* at job+0x140
constexpr std::ptrdiff_t kOfs_CtxPtr              = 0x90;  // RendererContext* at job+0x90
constexpr std::ptrdiff_t kOfs_Ctx2250             = 0x310; // ctx+0x2250 at job+0x128 (used in case 8)
constexpr std::ptrdiff_t kOfs_FrameHeaders        = 0x590; // Frame+0xB4700 at job+0x590
constexpr std::ptrdiff_t kOfs_TextureTableBase    = 0x3A0; // ctx+0xA32178 (texture table) at job+0x3A0
constexpr std::ptrdiff_t kOfs_CurrentStateFlags   = 0x128; // ctx+0x2250 at job+0x128 (used in case 8)

// Binding struct (0x14 bytes) offsets (rsi-relative in this chunk)
constexpr std::ptrdiff_t kOfs_Binding_Idx         = 0x0A;  // u16 buffer index
constexpr std::ptrdiff_t kOfs_Binding_FirstElement= 0x04;  // u32 first element
constexpr std::ptrdiff_t kOfs_Binding_Access      = 0x11;  // u8 access flags
constexpr std::ptrdiff_t kOfs_Binding_Type        = 0x13;  // u8 binding type

// BufferD3D12 (vertex buffer) stride and offsets
constexpr std::ptrdiff_t kStride_VertexBufferD3D12 = 0x80;
constexpr std::ptrdiff_t kOfs_BufferD3D12_Size    = 0x60;  // u32 size in bytes
constexpr std::ptrdiff_t kOfs_BufferD3D12_Format  = 0x65;  // u8 format flags (compute-format 16-bit flag)

// IndexBufferD3D12 stride and offsets
constexpr std::ptrdiff_t kStride_IndexBufferD3D12 = 0x78;

// DescriptorHeap layout (at job+0xB8)
constexpr std::ptrdiff_t kOfs_DescriptorHeap_CpuBase  = 0x08;
constexpr std::ptrdiff_t kOfs_DescriptorHeap_GpuBase  = 0x10;
constexpr std::ptrdiff_t kOfs_DescriptorHeap_Increment= 0x18;

// D3D12 resource states
#ifndef D3D12_RESOURCE_STATE_UNORDERED_ACCESS
#define D3D12_RESOURCE_STATE_UNORDERED_ACCESS 0x8
#endif
#ifndef D3D12_RESOURCE_STATE_GENERIC_READ
#define D3D12_RESOURCE_STATE_GENERIC_READ (0x1 | 0x2 | 0x200 | 0x400) // 0xAC3
#endif

// Jump table at 0xF4EE7D0 (10 entries)
constexpr uint32_t kJumpTable_BindTypeDispatch = 0xF4EE7D0;

// Callee RVAs (boundary or lifted)
constexpr uint32_t kRVA_SubE82DCC0 = 0xE82DCC0; // resource state transition helper
constexpr uint32_t kRVA_SubE83AED0 = 0xE83AED0; // texture state transition
constexpr uint32_t kRVA_SubE83ABB0 = 0xE83ABB0; // texture state transition
constexpr uint32_t kRVA_SubE83ACE0 = 0xE83ACE0; // texture state transition
constexpr uint32_t kRVA_SubE835F00 = 0xE835F00; // upload ring allocator
constexpr uint32_t kRVA_SubE82D960 = 0xE82D960; // resource state transition helper
constexpr uint32_t kRVA_SubEBD1560 = 0xEBD1560; // texture helper
constexpr uint32_t kRVA_SubEBCE430 = 0xEBCE430; // memset
constexpr uint32_t kRVA_SubBC5F110 = 0xBC5F110; // bounds check failure
constexpr uint32_t kRVA_SubEEC6ED0 = 0xEEC6ED0; // vector push_back

// Binding type enum (matches jump table at 0xF4EE7D0)
enum class BindingType : uint8_t {
    ReservedSlot      = 0,  // 0xe825ba6: slot reserved, no view created here
    IndexBufferSRV    = 1,  // 0xe825b15: index buffer as shader buffer (SRV/UAV)
    VertexBufferSRV   = 2,  // 0xe825b15: vertex buffer as shader buffer (SRV/UAV) - shared with type 1
    Texture           = 3,  // 0xe82719f: texture (stock Binding::Texture)
    Texture2          = 4,  // 0xe8270ee: texture variant
    Sampler           = 5,  // 0xe82609e: sampler
    Sampler2          = 6,  // 0xe8260d8: sampler variant
    Ignored           = 7,  // ignored
    RangedBinding     = 8,  // 0xe825be1: ranged binding via side table
    Texture3          = 9,  // 0xe8271f3: texture variant
};

// Binding struct (0x14 bytes) - actual layout from disassembly
// rsi points to Binding, fields accessed at offsets: +0x04 (firstElement), +0x0A (idx), +0x11 (access), +0x13 (type)
struct Binding {
    uint8_t  pad0[0x04];     // +0x00-0x03
    uint32_t firstElement;   // +0x04
    uint16_t pad1;           // +0x08-0x09
    uint16_t idx;            // +0x0A
    uint8_t  pad2[0x06];     // +0x0C-0x11 (includes access at +0x11)
    // Note: access is at offset 0x11 within pad2[1]
    uint8_t  type;           // +0x13
    // Note: actual layout has more fields, but these are the ones accessed in this chunk
};

// Use offset-based access instead of direct member access for correctness
static_assert(offsetof(Binding, firstElement) == 0x04);
static_assert(offsetof(Binding, idx) == 0x0A);
static_assert(sizeof(Binding) == 0x14, "Binding struct size");

// DescriptorHeap struct (matches layout at job+0xB8)
struct DescriptorHeap {
    uint64_t reserved0;           // +0x00
    uint64_t cpuBase;             // +0x08
    uint64_t gpuBase;             // +0x10
    uint64_t descriptorIncrement; // +0x18
};

static_assert(offsetof(DescriptorHeap, cpuBase) == 0x08);
static_assert(offsetof(DescriptorHeap, gpuBase) == 0x10);
static_assert(offsetof(DescriptorHeap, descriptorIncrement) == 0x18);
static_assert(sizeof(DescriptorHeap) == 0x20, "DescriptorHeap struct size");

// BufferD3D12 struct (vertex buffer)
struct BufferD3D12 {
    uint8_t  pad0[0x60];
    uint32_t size;             // +0x60
    uint8_t  pad1;             // +0x64
    uint8_t  formatFlags;      // +0x65 (bit 4 = compute-format 16-bit)
    // ... other fields
};

static_assert(offsetof(BufferD3D12, size) == 0x60);
static_assert(offsetof(BufferD3D12, formatFlags) == 0x65);

// IndexBufferD3D12 struct
struct IndexBufferD3D12 {
    uint8_t  pad0[0x60];
    uint32_t size;             // +0x60
    // ... other fields
};

static_assert(offsetof(IndexBufferD3D12, size) == 0x60);

// SideTable struct (at job+0x140)
struct SideTable {
    // entry[stage] = array of Binding (0x14 bytes each)
    // Each stage entry is 16 bytes: [0]=ptr to Binding array, [8]=count
    uint64_t bindingArrayPtr;  // +0x00
    uint32_t count;            // +0x08
    uint32_t padding;          // +0x0C
    // 16 stages, each 16 bytes = 256 bytes total
};

static_assert(offsetof(SideTable, bindingArrayPtr) == 0);
static_assert(offsetof(SideTable, count) == 8);
static_assert(sizeof(SideTable) == 0x10, "SideTable entry size");

// Chunk 6 live state at entry (0xe825b0c)
struct Chunk6State {
    // Registers at chunk entry (per TSV line 6)
    uint64_t rbx;   // local frame base
    uint64_t r9;    // ctx (RendererContext*)
    uint64_t rdx;   // bind_entry (BindCacheEntry*)
    uint64_t rsi;   // binding (const Binding*)
    uint64_t rdi;   // access_flag (u8 from binding+0x11, zero-extended)
    
    // Other live registers carried through (callee-saved)
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint64_t r8;
    uint64_t rcx;
    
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

static_assert(sizeof(Chunk6State) == 96, "Chunk6State size");

// Forward declarations for boundary functions
extern "C" void sub_e82dcc0(void* binding, void* ctx, uint32_t targetState);
extern "C" void sub_e83aed0(void* ctx, void* binding);
extern "C" void sub_e83abb0(void* ctx, void* binding);
extern "C" void sub_e83ace0(void* ctx, void* binding);
extern "C" void sub_e835f00(void* ctx, uint64_t size);
extern "C" void sub_e82d960(void* binding, void* ctx, uint32_t targetState);
extern "C" void sub_ebd1560(void* texture);
extern "C" void sub_bc5f110(void* a0, void* a1);
extern "C" void sub_eec6ed0(void* vector, void* value);

// Chunk 6 entry point
void execute_chunk6_bind_type_dispatch_cases012(Chunk6State& s);
