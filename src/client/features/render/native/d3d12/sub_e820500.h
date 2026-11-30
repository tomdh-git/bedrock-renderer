#pragma once


namespace native::d3d12 {

// LIFT 0xe820500 size 0x409 1.26.62.01 sub_e820500
// Sampler descriptor builder + cache for RendererContextD3D12 (base slot 51).
// All offsets below are [V] from the disassembly of [0xe820500, 0xe820909).

// D3D12_SAMPLER_DESC as filled on the stack at rsp+0x70 by the original.
struct SamplerDesc {
    std::uint32_t Filter;          // +0x00  rsp+0x70
    std::uint32_t AddressU;        // +0x04  rsp+0x74
    std::uint32_t AddressV;        // +0x08  rsp+0x78
    std::uint32_t AddressW;        // +0x0C  rsp+0x7C
    float         MipLODBias;      // +0x10  rsp+0x80 (= 0)
    std::uint32_t MaxAnisotropy;   // +0x14  rsp+0x84
    std::uint32_t ComparisonFunc;  // +0x18  rsp+0x88
    float         BorderColor[4];  // +0x1C  rsp+0x8C
    float         MinLOD;          // +0x2C  rsp+0x9C (= 0)
    float         MaxLOD;          // +0x30  rsp+0xA0
};

static_assert(offsetof(SamplerDesc, Filter) == 0x00, "Filter off");
static_assert(offsetof(SamplerDesc, AddressU) == 0x04, "AddressU off");
static_assert(offsetof(SamplerDesc, AddressV) == 0x08, "AddressV off");
static_assert(offsetof(SamplerDesc, AddressW) == 0x0C, "AddressW off");
static_assert(offsetof(SamplerDesc, MipLODBias) == 0x10, "MipLODBias off");
static_assert(offsetof(SamplerDesc, MaxAnisotropy) == 0x14, "MaxAnisotropy off");
static_assert(offsetof(SamplerDesc, ComparisonFunc) == 0x18, "ComparisonFunc off");
static_assert(offsetof(SamplerDesc, BorderColor) == 0x1C, "BorderColor off");
static_assert(offsetof(SamplerDesc, MinLOD) == 0x2C, "MinLOD off");
static_assert(offsetof(SamplerDesc, MaxLOD) == 0x30, "MaxLOD off");
static_assert(sizeof(SamplerDesc) == 0x34, "SamplerDesc size");

// SamplerHeap / cache object (rcx = self) field offsets touched by the function.
constexpr std::size_t kFreeRingOff     = 0x08;  // [self+8]  u16 free ring struct ptr
constexpr std::size_t kCpuHandleBaseOff = 0x10;  // [self+0x10] CPU descriptor handle base
constexpr std::size_t kDescIncrementOff = 0x20;  // [self+0x20] u32 descriptor increment
constexpr std::size_t kDescPerGroupOff  = 0x24;  // [self+0x24] u16 descriptors per group
constexpr std::size_t kMapOff           = 0x60;  // [self+0x60] open hash map (unordered)
constexpr std::size_t kBucketsBeginOff  = 0x68;  // [self+0x68] bucket vector begin
constexpr std::size_t kBucketsEndOff    = 0x70;  // [self+0x70] bucket vector end

static_assert(kFreeRingOff == 0x08, "free ring off");
static_assert(kCpuHandleBaseOff == 0x10, "cpu handle base off");
static_assert(kDescIncrementOff == 0x20, "desc increment off");
static_assert(kDescPerGroupOff == 0x24, "desc per group off");
static_assert(kMapOff == 0x60, "map off");
static_assert(kBucketsBeginOff == 0x68, "buckets begin off");
static_assert(kBucketsEndOff == 0x70, "buckets end off");

// Free ring: u16 head @+0, u16 count @+2, u16 ring[] @+4 (2*count entries).
constexpr std::size_t kRingHeadOff  = 0x0;
constexpr std::size_t kRingCountOff = 0x2;
constexpr std::size_t kRingDataOff  = 0x4;
static_assert(kRingHeadOff == 0x0, "ring head off");
static_assert(kRingCountOff == 0x2, "ring count off");
static_assert(kRingDataOff == 0x4, "ring data off");

// Global context pointer and device field offsets.
constexpr std::uint32_t kGblRenderD3D12 = 0x12BB4910;  // mov rax,[0x12BB4910]
constexpr std::size_t   kDeviceOff      = 0x400;       // [ctx+0x400] ID3D12Device*
constexpr std::size_t   kMaxAnisoOff    = 0x19FD8;     // [ctx+0x19FD8] MaxAnisotropy
constexpr std::size_t   kCreateSamplerSlot = 0xB0;     // device vtable +0xB0 CreateSampler

// Lookup tables (read from the image at run time).
constexpr std::uint32_t kFilterTableRva  = 0xF4ECBBC;  // lea rdi,[0xF4ECBBC]
constexpr std::uint32_t kAddrModeRva     = 0xF3D6530;  // lea r13,[0xF3D6530]
constexpr std::uint32_t kCompareTableRva = 0xF4ECBD0;  // lea r8,[0xF4ECBD0]
constexpr std::uint32_t kMaxLodTableRva  = 0xF4ED270;  // lea rax,[0xF4ED270]
constexpr std::uint32_t kGblCookieRva    = 0x1230A0C0; // mov rax,[0x1230A0C0]

// u16 sub_e820500(void* self, const u32* flags, u32 count, const float (*border)[4])
// Returns the heap slot group index (bx), 0xFFFF when the free list is empty.
// x64 ABI: self=rcx, flags=rdx, count=r8d, border=r9.
std::uint16_t sub_e820500(void* self, const std::uint32_t* flags,
                          std::uint32_t count, const float (*border)[4]);

} // namespace native::d3d12