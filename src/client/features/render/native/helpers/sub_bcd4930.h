#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd4930, reverse-engineered from the disassembly
// of [0xbcd4930, 0xbcd4ab1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderResourceHeader {
    std::uint64_t field_0;           // +0x00: uint64_t R/W (low 32 bits: init from a2, then 0x3F800000)
    std::uint64_t sentinel_ptrs[2];  // +0x08: uint64_t[2] R/W (sentinel next/prev, first overwritten)
    std::uint64_t buffer_ptrs[2];    // +0x18: uint64_t[2] R/W (buffer start/end, zeroed)
    std::uint64_t field_28;          // +0x28: uint64_t R/W (buffer capacity pointer)
    std::uint64_t field_30;          // +0x30: uint64_t W (constant 7)
    std::uint64_t field_38;          // +0x38: uint64_t W (constant 8)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RenderResourceInitParams {
    std::uint32_t field_0;   // +0x00: uint32_t R (initial value for field_0 low 32 bits)
};
#pragma pack(pop)

// Struct for allocated block (sentinel node, 0x70 bytes) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SentinelNode {
    std::uint64_t next;      // +0x00: void* R/W (points to self)
    std::uint64_t prev;      // +0x08: void* R/W (points to self)
    std::uint8_t padding[0x60]; // +0x10..+0x6F: padding (filled with self pointer pattern)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RenderResourceHeader, field_0) == 0x0, "sub_0xbcd4930 rcx+0x0 field");
static_assert(offsetof(RenderResourceHeader, sentinel_ptrs) == 0x8, "sub_0xbcd4930 rcx+0x8 field");
static_assert(offsetof(RenderResourceHeader, buffer_ptrs) == 0x18, "sub_0xbcd4930 rcx+0x18 field");
static_assert(offsetof(RenderResourceHeader, field_28) == 0x28, "sub_0xbcd4930 rcx+0x28 field");
static_assert(offsetof(RenderResourceHeader, field_30) == 0x30, "sub_0xbcd4930 rcx+0x30 field");
static_assert(offsetof(RenderResourceHeader, field_38) == 0x38, "sub_0xbcd4930 rcx+0x38 field");
static_assert(sizeof(RenderResourceHeader) >= 0x40, "sub_0xbcd4930 rcx sizeof lower bound");

static_assert(offsetof(RenderResourceInitParams, field_0) == 0x0, "sub_0xbcd4930 rdx+0x0 field");
static_assert(sizeof(RenderResourceInitParams) >= 0x4, "sub_0xbcd4930 rdx sizeof lower bound");

static_assert(offsetof(SentinelNode, next) == 0x0, "sub_0xbcd4930 sentinel+0x0 field");
static_assert(offsetof(SentinelNode, prev) == 0x8, "sub_0xbcd4930 sentinel+0x8 field");
static_assert(sizeof(SentinelNode) >= 0x70, "sub_0xbcd4930 sentinel sizeof lower bound");

// Forward declarations for callees
extern "C" void* sub_9bc830(std::uint64_t size);  // boundary allocator
extern "C" void sub_e935700(void* ptr, std::uint64_t size);  // deallocator (lifted)
using AllocThunk = void* (*)(void* allocator, std::uint64_t size);
using AbortThunk = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Signature (x64 Microsoft ABI): rcx = this (RenderResourceHeader*), rdx = init params
// Returns pointer to initialized RenderResourceHeader (rax = rcx on success)
RenderResourceHeader* sub_bcd4930(RenderResourceHeader* self, const RenderResourceInitParams* params);

} // namespace native::helpers