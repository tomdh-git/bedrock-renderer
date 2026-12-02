#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_c287400, reverse-engineered from the disassembly
// of [0xc287400, 0xc28775d), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands. The struct is packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a
// lower bound, not an exact size.

// Struct for base register rcx (destination object, first argument).
// Each 0x20-byte block is a small-string-like {buffer, size, capacity}:
//   block0 at +0x00/+0x10/+0x18, block1 at +0x20/+0x30/+0x38,
//   block2 at +0x48/+0x58/+0x60, plus a u32 field at +0x40.
#pragma pack(push, 1)
struct sub_c287400_rcx {
    void*      buffer0;   // +0x00: block0 buffer pointer (inline SSO or heap)
    std::uint8_t pad0x08[8]; // +0x08: padding (part of 16-byte writes at +0x00)
    std::uint64_t size0;   // +0x10: block0 size
    std::uint64_t cap0;    // +0x18: block0 capacity
    void*      buffer1;   // +0x20: block1 buffer pointer
    std::uint8_t pad0x28[8]; // +0x28: padding (part of 16-byte writes at +0x20)
    std::uint64_t size1;   // +0x30: block1 size
    std::uint64_t cap1;    // +0x38: block1 capacity
    std::uint32_t field40; // +0x40: block3 u32 field (proven u32 via mov eax)
    std::uint8_t pad0x44[4]; // +0x44: padding
    void*      buffer2;   // +0x48: block2 buffer pointer
    std::uint8_t pad0x50[8]; // +0x50: padding (between buffer2 and size2)
    std::uint64_t size2;   // +0x58: block2 size
    std::uint64_t cap2;    // +0x60: block2 capacity
    std::uint64_t f68[2];  // +0x68: 16-byte block copied via movups
    std::uint8_t f78;      // +0x78: byte at trailing sub-object (address taken via lea)
};
#pragma pack(pop)

// Struct for base register rdx (source object, second argument).
#pragma pack(push, 1)
struct sub_c287400_rdx {
    void*      buffer0;   // +0x00: block0 buffer pointer
    std::uint8_t pad0x08[8]; // +0x08: padding (part of 16-byte reads at +0x00)
    std::uint64_t size0;   // +0x10: block0 size
    std::uint64_t cap0;    // +0x18: block0 capacity
    void*      buffer1;   // +0x20: block1 buffer pointer
    std::uint8_t pad0x28[8]; // +0x28: padding (part of 16-byte reads at +0x20)
    std::uint64_t size1;   // +0x30: block1 size
    std::uint64_t cap1;    // +0x38: block1 capacity
    std::uint32_t field40; // +0x40: block3 u32 field
    std::uint8_t pad0x44[4]; // +0x44: padding
    void*      buffer2;   // +0x48: block2 buffer pointer
    std::uint8_t pad0x50[8]; // +0x50: padding (between buffer2 and size2)
    std::uint64_t size2;   // +0x58: block2 size
    std::uint64_t cap2;    // +0x60: block2 capacity
    std::uint64_t f68[2];  // +0x68: 16-byte block
};
#pragma pack(pop)

static_assert(offsetof(sub_c287400_rcx, buffer0) == 0x0, "sub_0xc287400 rcx+0x0 field");
static_assert(offsetof(sub_c287400_rcx, size0) == 0x10, "sub_0xc287400 rcx+0x10 field");
static_assert(offsetof(sub_c287400_rcx, cap0) == 0x18, "sub_0xc287400 rcx+0x18 field");
static_assert(offsetof(sub_c287400_rcx, buffer1) == 0x20, "sub_0xc287400 rcx+0x20 field");
static_assert(offsetof(sub_c287400_rcx, size1) == 0x30, "sub_0xc287400 rcx+0x30 field");
static_assert(offsetof(sub_c287400_rcx, cap1) == 0x38, "sub_0xc287400 rcx+0x38 field");
static_assert(offsetof(sub_c287400_rcx, field40) == 0x40, "sub_0xc287400 rcx+0x40 field");
static_assert(offsetof(sub_c287400_rcx, buffer2) == 0x48, "sub_0xc287400 rcx+0x48 field");
static_assert(offsetof(sub_c287400_rcx, size2) == 0x58, "sub_0xc287400 rcx+0x58 field");
static_assert(offsetof(sub_c287400_rcx, cap2) == 0x60, "sub_0xc287400 rcx+0x60 field");
static_assert(offsetof(sub_c287400_rcx, f68) == 0x68, "sub_0xc287400 rcx+0x68 field");
static_assert(offsetof(sub_c287400_rcx, f78) == 0x78, "sub_0xc287400 rcx+0x78 field");
static_assert(sizeof(sub_c287400_rcx) >= 0x79, "sub_0xc287400 rcx sizeof lower bound");

static_assert(offsetof(sub_c287400_rdx, buffer0) == 0x0, "sub_0xc287400 rdx+0x0 field");
static_assert(offsetof(sub_c287400_rdx, size0) == 0x10, "sub_0xc287400 rdx+0x10 field");
static_assert(offsetof(sub_c287400_rdx, cap0) == 0x18, "sub_0xc287400 rdx+0x18 field");
static_assert(offsetof(sub_c287400_rdx, buffer1) == 0x20, "sub_0xc287400 rdx+0x20 field");
static_assert(offsetof(sub_c287400_rdx, size1) == 0x30, "sub_0xc287400 rdx+0x30 field");
static_assert(offsetof(sub_c287400_rdx, cap1) == 0x38, "sub_0xc287400 rdx+0x38 field");
static_assert(offsetof(sub_c287400_rdx, field40) == 0x40, "sub_0xc287400 rdx+0x40 field");
static_assert(offsetof(sub_c287400_rdx, buffer2) == 0x48, "sub_0xc287400 rdx+0x48 field");
static_assert(offsetof(sub_c287400_rdx, size2) == 0x58, "sub_0xc287400 rdx+0x58 field");
static_assert(offsetof(sub_c287400_rdx, cap2) == 0x60, "sub_0xc287400 rdx+0x60 field");
static_assert(offsetof(sub_c287400_rdx, f68) == 0x68, "sub_0xc287400 rdx+0x68 field");
static_assert(sizeof(sub_c287400_rdx) >= 0x78, "sub_0xc287400 rdx sizeof lower bound");

// x64 Microsoft ABI: RCX = destination object (returned in RAX), RDX = source object.
// Deep-copies three small-buffer blocks (SSO or heap) plus a u32 field, then
// delegates the trailing sub-object at +0x78 to sub_58f1b0. Returns the destination.
uintptr_t sub_c287400(sub_c287400_rcx* self, sub_c287400_rdx* source);

} // namespace native::helpers
