#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e83b0e0, reverse-engineered from the disassembly
// of [0xe83b0e0, 0xe83b1fc), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths come straight from the instruction operands;
// field names/meanings are derived from usage. Offsets must never be moved.
// The structs are packed so offsetof() matches the observed offsets exactly;
// sizeof is a lower bound (the real object may be larger).
#pragma pack(push, 1)
struct RendererContextD3D12 {
    // +0x00000: subordinate context pointer (read for the sub_e83abb0 call target)
    void* pSubContext;
    // +0x00008: flag byte; its address is passed to sub_e83aed0
    std::uint8_t flag8;
    std::uint8_t pad0x0009[0xc01f];
    // +0x0c028: base byte of the flat 16-bit element buffer (lea r14,[rcx+0xC028])
    std::uint8_t bufferBaseByte;
    std::uint8_t pad0xc029[0x1fff];
    // +0x0e028: page-directory base pointer (self->pPageDirectory)
    void* pPageDirectory;
    // +0x0e030: buffer capacity tracker (u64; element count is this >> 1)
    std::uint64_t bufferCapacity;
    std::uint8_t pad0xe038[0xa9fe0];
    // +0xb8018: guard-page / bounds-check flag on the subordinate context
    std::uint8_t guardFlag;
};
#pragma pack(pop)

// Struct for base register rax: return value of sub_e83aed0 used as an allocation record
#pragma pack(push, 1)
struct AllocResult {
    // +0x00: 64-bit payload ((value << 32) | value)
    std::uint64_t payload;
    // +0x08: initialization flag (0 = uninitialized, 1 = initialized)
    std::uint8_t initFlag;
};
#pragma pack(pop)

// Struct for the page-directory chain walked on the overflow path
#pragma pack(push, 1)
struct PageDirectoryEntry {
    // +0x00000: page data pointer
    void* pPageData;
    std::uint8_t pad0x0008[0x1ff8];
    // +0x02000: next page-directory entry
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

static_assert(offsetof(AllocResult, payload) == 0x0, "AllocResult+0x0");
static_assert(offsetof(AllocResult, initFlag) == 0x8, "AllocResult+0x8");
static_assert(sizeof(AllocResult) >= 0x9, "AllocResult sizeof lower bound");

static_assert(offsetof(PageDirectoryEntry, pPageData) == 0x0, "PageDirectoryEntry+0x0");
static_assert(offsetof(PageDirectoryEntry, pNextEntry) == 0x2000, "PageDirectoryEntry+0x2000");
static_assert(sizeof(PageDirectoryEntry) >= 0x2008, "PageDirectoryEntry sizeof lower bound");

// Signature: rcx = this (RendererContextD3D12*), rdx = index (16-bit), r8 = value (32-bit)
// Returns: void
void sub_e83b0e0(RendererContextD3D12* self, std::uint16_t index, std::uint32_t value);

} // namespace native::helpers
