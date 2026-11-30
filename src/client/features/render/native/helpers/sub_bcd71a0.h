#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd71a0, reverse-engineered from the disassembly
// of [0xbcd71a0, 0xbcd7304), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd71a0_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbcd71be:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xbcd71da:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd71b2:R)
    std::uint8_t pad0x38[0x38];   // +0x38..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0xbcd71f8:R, 0xbcd723e:W, 0xbcd7288:R, 0xbcd72ed:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd71a0_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0xbcd71af:R, 0xbcd71ef:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd71a0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbcd71cb:R, 0xbcd7242:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd71de:R, 0xbcd7245:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd71a0_rcx, f20) == 0x20, "sub_0xbcd71a0 rcx+0x20 field");
static_assert(offsetof(sub_bcd71a0_rcx, f28) == 0x28, "sub_0xbcd71a0 rcx+0x28 field");
static_assert(offsetof(sub_bcd71a0_rcx, f30) == 0x30, "sub_0xbcd71a0 rcx+0x30 field");
static_assert(offsetof(sub_bcd71a0_rcx, f70) == 0x70, "sub_0xbcd71a0 rcx+0x70 field");
static_assert(sizeof(sub_bcd71a0_rcx) >= 0x78, "sub_0xbcd71a0 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd71a0_rdx, f0) == 0x0, "sub_0xbcd71a0 rdx+0x0 field");
static_assert(sizeof(sub_bcd71a0_rdx) >= 0x2, "sub_0xbcd71a0 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd71a0_r8, f0) == 0x0, "sub_0xbcd71a0 r8+0x0 field");
static_assert(offsetof(sub_bcd71a0_r8, f8) == 0x8, "sub_0xbcd71a0 r8+0x8 field");
static_assert(sizeof(sub_bcd71a0_r8) >= 0x10, "sub_0xbcd71a0 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI) - derived from disassembly:
// RCX = a0 (context object), RDX = a1 (key descriptor), R8 = a2 (source buffer descriptor)
// Returns: previous hash value at a0+0x70 (the hash after first mixing pass, before second pass).
std::uint64_t sub_bcd71a0(void* a0, const void* a1, const void* a2);

} // namespace native::helpers