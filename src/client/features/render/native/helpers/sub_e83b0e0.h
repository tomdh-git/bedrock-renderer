#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e83b0e0, reverse-engineered from the disassembly
// of [0xe83b0e0, 0xe83b1fc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from usage.
#pragma pack(push, 1)
struct RendererContextD3D12 {
    // +0x00: pointer to a subordinate context (dereferenced for sub_e83abb0 call)
    void* pSubContext;
    // +0x08: flag byte (used to compute address for sub_e83aed0)
    std::uint8_t flag8;
    std::uint8_t pad0x09[0xc01f];
    // +0xc028: base pointer for 16-bit element buffer (lea r14,[rcx+0xC028])
    std::uint8_t bufferBaseByte;
    std::uint8_t pad0xc029[0x1fff];
    // +0xe028: pointer to page directory (used in multi-page buffer walk)
    void* pPageDirectory;
    // +0xe030: buffer capacity/size tracker (shr 1 = element count; doubled on growth)
    void* bufferCapacity;
    std::uint8_t pad0xe038[0xa9fe0];
    // +0xb8018: guard page / bounds check flag
    std::uint8_t guardFlag;
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function)
#pragma pack(push, 1)
struct BufferCapacityHalf {
    std::uint8_t pad0x00[0x1];
    // +0x01: low byte of (capacity >> 1) + 1
    std::uint8_t halfPlusOneLow;
};
#pragma pack(pop)

// Struct for base register rax (return value from sub_e83aed0)
#pragma pack(push, 1)
struct AllocResult {
    // +0x00: 64-bit payload written by caller (arg3 << 32 | arg3)
    std::uint64_t payload;
    // +0x08: initialization flag (0=uninit, 1=initialized)
    std::uint8_t initFlag;
    std::uint8_t pad0x09[0x7];
    // +0x10: next allocation index (byte)
    std::uint8_t nextIndex;
};
#pragma pack(pop)

// Struct for base register rbx (page directory entry)
#pragma pack(push, 1)
struct PageDirectoryEntry {
    // +0x00: pointer to page data (0x2000 bytes per page)
    void* pPageData;
    std::uint8_t pad0x08[0x1ff8];
    // +0x2000: pointer to next page directory entry (linked list)
    void* pNextEntry;
};
#pragma pack(pop)

static_assert(offsetof(RendererContextD3D12, pSubContext) == 0x0, "RendererContextD3D12+0x0");
static_assert(offsetof(RendererContextD3D12, flag8) == 0x8, "RendererContextD3D12+0x8");
static_assert(offsetof(RendererContextD3D12, bufferBaseByte) == 0xc028, "RendererContextD3D12+0xc028");
static_assert(offsetof(RendererContextD3D12, pPageDirectory) == 0xe028, "RendererContextD3D12+0xe028");
static_assert(offsetof(RendererContextD3D12, bufferCapacity) == 0xe030, "RendererContextD3D12+0xe030");
static_assert(offsetof(RendererContextD3D12, guardFlag) == 0xb8018, "RendererContextD3D12+0xb8018");
static_assert(sizeof(RendererContextD3D12) >= 0xb8019, "RendererContextD3D12 sizeof lower bound");

static_assert(offsetof(BufferCapacityHalf, halfPlusOneLow) == 0x1, "BufferCapacityHalf+0x1");
static_assert(sizeof(BufferCapacityHalf) >= 0x2, "BufferCapacityHalf sizeof lower bound");

static_assert(offsetof(AllocResult, payload) == 0x0, "AllocResult+0x0");
static_assert(offsetof(AllocResult, initFlag) == 0x8, "AllocResult+0x8");
static_assert(offsetof(AllocResult, nextIndex) == 0x10, "AllocResult+0x10");
static_assert(sizeof(AllocResult) >= 0x11, "AllocResult sizeof lower bound");

static_assert(offsetof(PageDirectoryEntry, pPageData) == 0x0, "PageDirectoryEntry+0x0");
static_assert(offsetof(PageDirectoryEntry, pNextEntry) == 0x2000, "PageDirectoryEntry+0x2000");
static_assert(sizeof(PageDirectoryEntry) >= 0x2008, "PageDirectoryEntry sizeof lower bound");

// Signature: rcx=this, rdx=index (16-bit), r8=value (32-bit)
// Returns: void (ret at 0xe83b196, no return value in rax observed used by callers)
void sub_e83b0e0(RendererContextD3D12* self, std::uint16_t index, std::uint32_t value);

} // namespace native::helpers