#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5694e30, reverse-engineered from the disassembly
// of [0x5694e30, 0x5694f51), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the context pointer 'a0', copied to RDI).
// Dereferenced at +0x58 (pointer to the sub-object).
#pragma pack(push, 1)
struct sub_5694e30_self {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    void* f58;                    // +0x58: pointer to sub-object (R at 0x5694e75)
};
#pragma pack(pop)

// Struct for base register rdx (the argument object 'a1', copied to RSI).
// Byte flags at +0x58/+0x60/+0x88/+0xB8/+0xC0/+0xE8/+0xF0/+0x118 are compared
// with 1; +0x0/+0x8/+0x18/+0x20 are read as qwords.
#pragma pack(push, 1)
struct sub_5694e30_arg {
    std::uint64_t f0;    // +0x00: std::uint64_t R  (R/W cited: 0x5694f38:R)
    std::uint64_t f8;    // +0x08: std::uint64_t R  (R/W cited: 0x5694e91:R, 0x5694efa:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0x5694e86:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R/W cited: 0x5694e8a:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;    // +0x30: std::uint8_t R  (R/W cited: 0x5694e69:R)
    std::uint8_t pad0x31[0x27];   // +0x31..+0x57 padding (no observed access)
    std::uint8_t f58;    // +0x58: std::uint8_t R  (R/W cited: 0x5694e63:R, 0x5694eeb:R)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;    // +0x60: std::uint8_t R  (R/W cited: 0x5694edf:R)
    std::uint8_t pad0x61[0x27];   // +0x61..+0x87 padding (no observed access)
    std::uint8_t f88;    // +0x88: std::uint8_t R  (R/W cited: 0x5694e5a:R, 0x5694ed6:R)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t f90;    // +0x90: std::uint8_t R  (R/W cited: 0x5694ec7:R)
    std::uint8_t pad0x91[0x27];   // +0x91..+0xb7 padding (no observed access)
    std::uint8_t fb8;    // +0xb8: std::uint8_t R  (R/W cited: 0x5694e51:R, 0x5694ebe:R)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;    // +0xc0: std::uint8_t R  (R/W cited: 0x5694eaf:R)
    std::uint8_t pad0xc1[0x27];   // +0xc1..+0xe7 padding (no observed access)
    std::uint8_t fe8;    // +0xe8: std::uint8_t R  (R/W cited: 0x5694e48:R, 0x5694ea6:R)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint8_t ff0;    // +0xf0: std::uint8_t R  (R/W cited: 0x5694e97:R)
    std::uint8_t pad0xf1[0x27];   // +0xf1..+0x117 padding (no observed access)
    std::uint8_t f118;   // +0x118: std::uint8_t R  (R/W cited: 0x5694e3f:R)
};
#pragma pack(pop)

// Struct for base register r14 (the sub-object at a0+0x58).
// +0x08/+0x10 are pointers, +0x18/+0x20/+0x28/+0x30 are qwords.
#pragma pack(push, 1)
struct sub_5694e30_sub {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x5694e79:R, 0x5694f3b:W)
    std::uint64_t f10;  // +0x10: std::uint64_t R/W  (R/W cited: 0x5694efe:R, 0x5694f1e:R)
    std::uint8_t pad0x18[0x8];  // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;  // +0x20: std::uint64_t W    (R/W cited: 0x5694f22:W)
    std::uint64_t f28;  // +0x28: std::uint64_t R    (R/W cited: 0x5694f02:R)
    std::uint64_t f30;  // +0x30: std::uint64_t W    (R/W cited: 0x5694f3f:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5694e30_self, f58) == 0x58, "sub_0x5694e30 self+0x58 field");
static_assert(sizeof(sub_5694e30_self) >= 0x60, "sub_0x5694e30 self sizeof lower bound");

static_assert(offsetof(sub_5694e30_arg, f0) == 0x0, "sub_0x5694e30 arg+0x0 field");
static_assert(offsetof(sub_5694e30_arg, f8) == 0x8, "sub_0x5694e30 arg+0x8 field");
static_assert(offsetof(sub_5694e30_arg, f18) == 0x18, "sub_0x5694e30 arg+0x18 field");
static_assert(offsetof(sub_5694e30_arg, f20) == 0x20, "sub_0x5694e30 arg+0x20 field");
static_assert(offsetof(sub_5694e30_arg, f30) == 0x30, "sub_0x5694e30 arg+0x30 field");
static_assert(offsetof(sub_5694e30_arg, f58) == 0x58, "sub_0x5694e30 arg+0x58 field");
static_assert(offsetof(sub_5694e30_arg, f60) == 0x60, "sub_0x5694e30 arg+0x60 field");
static_assert(offsetof(sub_5694e30_arg, f88) == 0x88, "sub_0x5694e30 arg+0x88 field");
static_assert(offsetof(sub_5694e30_arg, f90) == 0x90, "sub_0x5694e30 arg+0x90 field");
static_assert(offsetof(sub_5694e30_arg, fb8) == 0xb8, "sub_0x5694e30 arg+0xb8 field");
static_assert(offsetof(sub_5694e30_arg, fc0) == 0xc0, "sub_0x5694e30 arg+0xc0 field");
static_assert(offsetof(sub_5694e30_arg, fe8) == 0xe8, "sub_0x5694e30 arg+0xe8 field");
static_assert(offsetof(sub_5694e30_arg, ff0) == 0xf0, "sub_0x5694e30 arg+0xf0 field");
static_assert(offsetof(sub_5694e30_arg, f118) == 0x118, "sub_0x5694e30 arg+0x118 field");
static_assert(sizeof(sub_5694e30_arg) >= 0x119, "sub_0x5694e30 arg sizeof lower bound");

static_assert(offsetof(sub_5694e30_sub, f8) == 0x8, "sub_0x5694e30 sub+0x8 field");
static_assert(offsetof(sub_5694e30_sub, f10) == 0x10, "sub_0x5694e30 sub+0x10 field");
static_assert(offsetof(sub_5694e30_sub, f20) == 0x20, "sub_0x5694e30 sub+0x20 field");
static_assert(offsetof(sub_5694e30_sub, f28) == 0x28, "sub_0x5694e30 sub+0x28 field");
static_assert(offsetof(sub_5694e30_sub, f30) == 0x30, "sub_0x5694e30 sub+0x30 field");
static_assert(sizeof(sub_5694e30_sub) >= 0x38, "sub_0x5694e30 sub sizeof lower bound");

// Signature (x64 Microsoft ABI): two arguments, self in RCX and a1 in RDX;
// returns the qword loaded from a1+0x00 at the exit block (RAX at ret).
// 0x5694e30  push r14; 0x5694e32  push rsi; 0x5694e33  push rdi; 0x5694e34  push rbx
uintptr_t sub_5694e30(void* self, void* a1);   // return *(uintptr_t*)a1 at exit

} // namespace native::helpers
