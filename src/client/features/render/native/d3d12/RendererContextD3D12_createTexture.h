// LIFT 0xe8143c0 size 0x2e1 1.26.62.01 RendererContextD3D12::createTexture

#pragma once
#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Forward declarations for lift-set callees (already lifted; call through their native symbols).
// 0xbc5f110 - variadic log helper
extern "C" void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1, std::uintptr_t varg2);
// 0xe8066c0 - string from handle
extern "C" void* sub_e8066c0(void* out, const void* src);
// 0xe81bf30 - TextureD3D12::create
uint8_t TextureD3D12_create(void* self, void* pDevice, void* pAllocator, void* pCreateInfo, void* pOutResource, void* pOutView, uint8_t flags);
// 0xe82d960 - resource state transition helper
extern "C" void sub_e82d960(void* tracker, void* cmd, std::uint16_t handle, std::uint32_t newState);
// 0xe83abb0 - paged record lookup/ensure
uintptr_t sub_e83abb0(void* self, std::uint64_t size);
// 0xe83aed0 - side map lookup
uintptr_t sub_e83aed0(void* self, uintptr_t index);
// 0xe83b0e0 - side map insert
void sub_e83b0e0(void* self, std::uint16_t index, std::uint32_t value);
// 0xebd2160 - image container parse
void* sub_ebd2160(void* a1, void* a2, std::uint32_t a3, void* a4);

// UNRESOLVED CALL: 0xe935700 (sub_e935700) - direct call target neither in lift set nor boundary table.
// Per hard rules: forward-declare with observed ABI and call directly; liftcheck will flag as UNRESOLVED.
extern "C" void sub_e935700(std::uint64_t a1, std::uint64_t a2, void* a3, void* a4);

// Memory struct passed in r8: { void* data; uint32_t size; }
struct Memory {
    void* data;
    std::uint32_t size;
};

// Str32 layout from sub_e8066c0 (32-byte stack string)
struct Str32 {
    char data[16];
    std::size_t size;
    std::size_t cap;
};
static_assert(sizeof(Str32) == 0x20, "Str32 size");
static_assert(offsetof(Str32, data) == 0x00, "Str32 data offset");
static_assert(offsetof(Str32, size) == 0x10, "Str32 size offset");
static_assert(offsetof(Str32, cap) == 0x18, "Str32 cap offset");

// RendererContextD3D12 layout (fields accessed by this function) [V]
// Note: Offsets are absolute from 'this'. The struct is NOT packed contiguously;
// these are separate field regions. We use a minimal layout with only accessed fields.
#pragma pack(push, 1)
struct RendererContextD3D12 {
    // +0xBDE178: record array base (0xB8 stride per handle) - inline array for handles <= 0xFFF
    // We don't materialize the full array, just compute offsets from this base.
    
    // +0xC96178: page chain head pointer
    std::uint8_t pad0x00_to_pageChainHead[0xC96178];
    void* pageChainHead;
    
    // +0xC96190: guard flag byte (paged mode enabled)
    std::uint8_t pad0xC96180_to_guardFlag[0x10]; // 0xC96178 + 8 + 0x10 = 0xC96190
    std::uint8_t guardFlag;
    
    // +0x3C549F8: side map base
    std::uint8_t pad0xC96191_to_sideMapBase[0x3C549F8 - 0xC96191];
    void* sideMapBase;
    
    // +0x19F58: state tracker base (separate region, NOT after sideMapBase)
    // We place this at its absolute offset from 'this' - handled by GetStateTracker() helper
    // Do not include in this struct to avoid negative padding
};
#pragma pack(pop)

// StateTracker is at absolute offset 0x19F58 from RendererContextD3D12*
#pragma pack(push, 1)
struct StateTracker {
    std::uint8_t pad0x00[0x30];
    void* cmdList;  // +0x30
    std::uint8_t pad0x38[0x14458 - 0x38];
    // +0x14458: state array base
    std::uint8_t stateArrayBase[0x100];
};
#pragma pack(pop)

static_assert(offsetof(StateTracker, cmdList) == 0x30, "StateTracker cmdList");
static_assert(offsetof(StateTracker, stateArrayBase) == 0x14458, "StateTracker stateArrayBase");

// Helper to get StateTracker* from RendererContextD3D12*
inline StateTracker* GetStateTracker(RendererContextD3D12* ctx) {
    return reinterpret_cast<StateTracker*>(reinterpret_cast<uintptr_t>(ctx) + 0x19F58);
}

// Helper to get pageChainHead from RendererContextD3D12*
inline void* GetPageChainHead(RendererContextD3D12* ctx) {
    return *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ctx) + 0xC96178);
}

// Helper to get guardFlag from RendererContextD3D12*
inline std::uint8_t GetGuardFlag(RendererContextD3D12* ctx) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(ctx) + 0xC96190);
}

// Helper to get sideMapBase from RendererContextD3D12*
inline void* GetSideMapBase(RendererContextD3D12* ctx) {
    return *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ctx) + 0x3C549F8);
}

// Record stride and paged array constants [V]
static constexpr std::uintptr_t kRecordStride = 0xB8;
static constexpr std::uintptr_t kInlineRegionSize = 0xB8000;  // 4096 * 0xB8
static constexpr std::uintptr_t kPageSize = 0xB8000;
static constexpr std::uintptr_t kPageLinkOff = 0xB8000;
static constexpr std::uintptr_t kGuardFlagOff = 0xB8018;
static constexpr std::uint16_t kHandleMaxInline = 0xFFF;
static constexpr std::uint64_t kPagedReciprocal = 0xB21642C8590B217ULL;
static constexpr std::uintptr_t kPageRegionBias = 0x170000;
static constexpr std::uintptr_t kPageStep = 0xB8000;
static constexpr std::uintptr_t kLongStep = 0x5C000;
static constexpr std::uint32_t kLongLimit = 0x508000;
static constexpr std::uintptr_t kResidualLimit = 0xB7FFF;

// Error string RVA
static constexpr std::uintptr_t kErrorStringRva = 0xF7F68E3;  // "FAILED: accessing a guarded paged heap backed array out of bounds."

// Data slot for indirect call at 0xe8146a0
static constexpr std::uintptr_t kIndirectCallSlot = 0xF9A8C78;

// x64 Microsoft ABI signature matching the original function:
// rcx = this (RendererContextD3D12*)
// rdx = handle (uint16_t)
// r8 = mem (Memory*)
// r9 = flags (uint32_t)
// [rbp+0xA0] = skipMips (uint8_t) - stack arg
// Returns: void* (the info qword written by TextureD3D12::create at [rbp+0x18])
extern "C" void* RendererContextD3D12_createTexture(RendererContextD3D12* self, std::uint16_t handle, const Memory* mem, std::uint32_t flags, std::uint8_t skipMips);

} // namespace native::d3d12