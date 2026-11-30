#pragma once

namespace native::helpers {

// Typed state layout(s) for DrawItem pool +0x588 copy (0x30 small vector), reverse-engineered from the disassembly
// of [0x6764990, 0x6764e84), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx/rdx point at the same kind of object: f0 = item data pointer, f8 = item count, fc = item capacity, f10 = byte.
#pragma pack(push, 1)
struct sub_6764990_rcx {
    void* f0;            // +0x00: void* R/W   item data pointer
    std::uint32_t f8;    // +0x08: std::uint32_t R/W   item count
    std::uint32_t fc;    // +0x0c: std::uint32_t R/W   item capacity
    std::uint8_t f10;    // +0x10: std::uint8_t R      byte (address taken for inline-buffer test)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6764990_rdx {
    void* f0;            // +0x00: void* R/W   item data pointer
    std::uint32_t f8;    // +0x08: std::uint32_t R/W   item count
    std::uint32_t fc;    // +0x0c: std::uint32_t R/W   item capacity
    std::uint8_t f10;    // +0x10: std::uint8_t R      byte (address taken for inline-buffer test)
};
#pragma pack(pop)

static_assert(offsetof(sub_6764990_rcx, f0) == 0x0, "sub_0x6764990 rcx+0x0 field");
static_assert(offsetof(sub_6764990_rcx, f8) == 0x8, "sub_0x6764990 rcx+0x8 field");
static_assert(offsetof(sub_6764990_rcx, fc) == 0xc, "sub_0x6764990 rcx+0xc field");
static_assert(offsetof(sub_6764990_rcx, f10) == 0x10, "sub_0x6764990 rcx+0x10 field");
static_assert(sizeof(sub_6764990_rcx) >= 0x11, "sub_0x6764990 rcx sizeof lower bound");

static_assert(offsetof(sub_6764990_rdx, f0) == 0x0, "sub_0x6764990 rdx+0x0 field");
static_assert(offsetof(sub_6764990_rdx, f8) == 0x8, "sub_0x6764990 rdx+0x8 field");
static_assert(offsetof(sub_6764990_rdx, fc) == 0xc, "sub_0x6764990 rdx+0xc field");
static_assert(offsetof(sub_6764990_rdx, f10) == 0x10, "sub_0x6764990 rdx+0x10 field");
static_assert(sizeof(sub_6764990_rdx) >= 0x11, "sub_0x6764990 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = dest object (returned), rdx = source object.
// 0x6764990  push rbp; 0x6764991  push r15; 0x6764993  push r14; 0x6764995  push r13
uintptr_t sub_6764990(void* a0, void* a1);

} // namespace native::helpers
