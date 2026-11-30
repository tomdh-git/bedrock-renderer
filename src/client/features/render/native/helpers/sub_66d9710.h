#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66d9710, reverse-engineered from the disassembly
// of [0x66d9710, 0x66d9a53), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 10  (R/W cited: 0x66d97b8:R, 0x66d98f9:W, 0x66d9901:W, 0x66d9928:W)
    // // +0x08: void* R  (R/W cited: 0x66d9789:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x66d9765:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0x66d9769:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x66d9761:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x66d9758:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x66d9751:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 50  (R/W cited: 0x66d98f6:R, 0x66d98fe:R)
    // // +0x02: std::uint8_t W  (R/W cited: 0x66d97bb:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint8_t W  (R/W cited: 0x66d97bf:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x66d97c7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x66d97ce:W)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t W  (R/W cited: 0x66d97d5:W)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66d97dd:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66d97e7:W)
    float f28;   // // +0x28: float W  (R/W cited: 0x66d97f1:W)
    float f2c;   // // +0x2c: float W  (R/W cited: 0x66d97fb:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66d980c:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66d9810:W)
    // // +0x4f: std::uint64_t[2] W  (R/W cited: 0x66d9814:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x66d981b:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x66d981f:R)
    std::uint8_t pad0x69[0x77];   // +0x69..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x66d9834:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66d9852:W)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0x66d9859:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x66d9846:W, 0x66d9860:W)
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding (no observed access)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] W  (R/W cited: 0x66d9867:W)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66d986f:W)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] W  (R/W cited: 0x66d9877:W)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66d987f:W)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66d9887:W)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x66d988f:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] W  (R/W cited: 0x66d98a1:W)
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] W  (R/W cited: 0x66d98b3:W)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0x66d98be:W)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R/W  (R/W cited: 0x66d98da:R, 0x66d9944:W, 0x66d9a1b:W)
    // // +0x190: std::uint64_t W  (R/W cited: 0x66d9a22:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f198;   // // +0x198: std::uint8_t W  (R/W cited: 0x66d98c5:W, 0x66d9904:W, 0x66d994b:W, 0x66d9a2d:W)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] W  (R/W cited: 0x66d990e:W, 0x66d9956:W, 0x66d99e1:W)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0x66d9919:W, 0x66d9961:W, 0x66d99d6:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x66d978d:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x66d9796:R)
    // // +0x1c: std::uint64_t[2] R  (R/W cited: 0x66d9777:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x66d97a0:R)
    // // +0x2c: double R  (R/W cited: 0x66d977c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x66d97aa:R)
    // // +0x34: std::uint8_t R  (R/W cited: 0x66d976d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x38: std::uint64_t[2] R  (R/W cited: 0x66d9784:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_r14 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66d9818:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x66d9823:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x66d982d:R, 0x66d983b:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x66d9755:R, 0x66d97c4:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66d9938:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66d97cb:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x66d97d1:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x66d97d8:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x66d975c:R, 0x66d97e2:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x66d97ec:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x66d97f6:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x66d9800:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x66d9804:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x66d9808:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x66d9742:W, 0x66d999f:R, 0x66d99e8:R)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x66d973e:W, 0x66d99a3:R, 0x66d99ec:R)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0x66d9739:W, 0x66d99a7:R, 0x66d99f0:R)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x66d9734:W, 0x66d99ac:R, 0x66d99f5:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0x66d972f:W, 0x66d99b1:R, 0x66d99fa:R)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0x66d972a:W, 0x66d99b6:R, 0x66d99ff:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0x66d9725:W, 0x66d99bb:R, 0x66d9a04:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x66d9896:R)
    // // +0x08: std::uint64_t W  (R/W cited: 0x66d9899:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66d98a8:R, 0x66d98af:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x66d98ba:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x66d98e1:R, 0x66d9940:R, 0x66d9a17:R)
    // // +0x30: std::uint64_t R  (R/W cited: 0x66d992b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x66d98cc:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x66d990a:R, 0x66d9952:R, 0x66d99dd:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x66d9915:R, 0x66d995d:R, 0x66d99d2:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66d9710_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x66d9a39:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66d971d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66d9710_rcx, f0) == 0x0, "sub_0x66d9710 rcx+0x0 field");
static_assert(offsetof(sub_66d9710_rcx, f10) == 0x10, "sub_0x66d9710 rcx+0x10 field");
static_assert(offsetof(sub_66d9710_rcx, f18) == 0x18, "sub_0x66d9710 rcx+0x18 field");
static_assert(offsetof(sub_66d9710_rcx, f20) == 0x20, "sub_0x66d9710 rcx+0x20 field");
static_assert(offsetof(sub_66d9710_rcx, f28) == 0x28, "sub_0x66d9710 rcx+0x28 field");
static_assert(offsetof(sub_66d9710_rcx, f30) == 0x30, "sub_0x66d9710 rcx+0x30 field");
static_assert(sizeof(sub_66d9710_rcx) >= 0x38, "sub_0x66d9710 rcx sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdx, f0) == 0x0, "sub_0x66d9710 rdx+0x0 field");
static_assert(offsetof(sub_66d9710_rdx, f18) == 0x18, "sub_0x66d9710 rdx+0x18 field");
static_assert(offsetof(sub_66d9710_rdx, f1c) == 0x1c, "sub_0x66d9710 rdx+0x1c field");
static_assert(offsetof(sub_66d9710_rdx, f20) == 0x20, "sub_0x66d9710 rdx+0x20 field");
static_assert(offsetof(sub_66d9710_rdx, f24) == 0x24, "sub_0x66d9710 rdx+0x24 field");
static_assert(offsetof(sub_66d9710_rdx, f28) == 0x28, "sub_0x66d9710 rdx+0x28 field");
static_assert(offsetof(sub_66d9710_rdx, f2c) == 0x2c, "sub_0x66d9710 rdx+0x2c field");
static_assert(offsetof(sub_66d9710_rdx, f30) == 0x30, "sub_0x66d9710 rdx+0x30 field");
static_assert(offsetof(sub_66d9710_rdx, f40) == 0x40, "sub_0x66d9710 rdx+0x40 field");
static_assert(offsetof(sub_66d9710_rdx, f60) == 0x60, "sub_0x66d9710 rdx+0x60 field");
static_assert(offsetof(sub_66d9710_rdx, f68) == 0x68, "sub_0x66d9710 rdx+0x68 field");
static_assert(offsetof(sub_66d9710_rdx, fe0) == 0xe0, "sub_0x66d9710 rdx+0xe0 field");
static_assert(offsetof(sub_66d9710_rdx, fe8) == 0xe8, "sub_0x66d9710 rdx+0xe8 field");
static_assert(offsetof(sub_66d9710_rdx, ff8) == 0xf8, "sub_0x66d9710 rdx+0xf8 field");
static_assert(offsetof(sub_66d9710_rdx, f100) == 0x100, "sub_0x66d9710 rdx+0x100 field");
static_assert(offsetof(sub_66d9710_rdx, f104) == 0x104, "sub_0x66d9710 rdx+0x104 field");
static_assert(offsetof(sub_66d9710_rdx, f118) == 0x118, "sub_0x66d9710 rdx+0x118 field");
static_assert(offsetof(sub_66d9710_rdx, f128) == 0x128, "sub_0x66d9710 rdx+0x128 field");
static_assert(offsetof(sub_66d9710_rdx, f138) == 0x138, "sub_0x66d9710 rdx+0x138 field");
static_assert(offsetof(sub_66d9710_rdx, f148) == 0x148, "sub_0x66d9710 rdx+0x148 field");
static_assert(offsetof(sub_66d9710_rdx, f158) == 0x158, "sub_0x66d9710 rdx+0x158 field");
static_assert(offsetof(sub_66d9710_rdx, f160) == 0x160, "sub_0x66d9710 rdx+0x160 field");
static_assert(offsetof(sub_66d9710_rdx, f170) == 0x170, "sub_0x66d9710 rdx+0x170 field");
static_assert(offsetof(sub_66d9710_rdx, f180) == 0x180, "sub_0x66d9710 rdx+0x180 field");
static_assert(offsetof(sub_66d9710_rdx, f188) == 0x188, "sub_0x66d9710 rdx+0x188 field");
static_assert(offsetof(sub_66d9710_rdx, f198) == 0x198, "sub_0x66d9710 rdx+0x198 field");
static_assert(offsetof(sub_66d9710_rdx, f1a0) == 0x1a0, "sub_0x66d9710 rdx+0x1a0 field");
static_assert(offsetof(sub_66d9710_rdx, f1b0) == 0x1b0, "sub_0x66d9710 rdx+0x1b0 field");
static_assert(sizeof(sub_66d9710_rdx) >= 0x1b1, "sub_0x66d9710 rdx sizeof lower bound");

static_assert(offsetof(sub_66d9710_r9, f0) == 0x0, "sub_0x66d9710 r9+0x0 field");
static_assert(offsetof(sub_66d9710_r9, f10) == 0x10, "sub_0x66d9710 r9+0x10 field");
static_assert(offsetof(sub_66d9710_r9, f20) == 0x20, "sub_0x66d9710 r9+0x20 field");
static_assert(offsetof(sub_66d9710_r9, f30) == 0x30, "sub_0x66d9710 r9+0x30 field");
static_assert(sizeof(sub_66d9710_r9) >= 0x48, "sub_0x66d9710 r9 sizeof lower bound");

static_assert(offsetof(sub_66d9710_r14, f0) == 0x0, "sub_0x66d9710 r14+0x0 field");
static_assert(offsetof(sub_66d9710_r14, f8) == 0x8, "sub_0x66d9710 r14+0x8 field");
static_assert(offsetof(sub_66d9710_r14, f80) == 0x80, "sub_0x66d9710 r14+0x80 field");
static_assert(sizeof(sub_66d9710_r14) >= 0x88, "sub_0x66d9710 r14 sizeof lower bound");

static_assert(offsetof(sub_66d9710_rax, f0) == 0x0, "sub_0x66d9710 rax+0x0 field");
static_assert(offsetof(sub_66d9710_rax, f10) == 0x10, "sub_0x66d9710 rax+0x10 field");
static_assert(offsetof(sub_66d9710_rax, f14) == 0x14, "sub_0x66d9710 rax+0x14 field");
static_assert(offsetof(sub_66d9710_rax, f18) == 0x18, "sub_0x66d9710 rax+0x18 field");
static_assert(offsetof(sub_66d9710_rax, f1c) == 0x1c, "sub_0x66d9710 rax+0x1c field");
static_assert(offsetof(sub_66d9710_rax, f20) == 0x20, "sub_0x66d9710 rax+0x20 field");
static_assert(offsetof(sub_66d9710_rax, f24) == 0x24, "sub_0x66d9710 rax+0x24 field");
static_assert(offsetof(sub_66d9710_rax, f28) == 0x28, "sub_0x66d9710 rax+0x28 field");
static_assert(offsetof(sub_66d9710_rax, f38) == 0x38, "sub_0x66d9710 rax+0x38 field");
static_assert(sizeof(sub_66d9710_rax) >= 0x57, "sub_0x66d9710 rax sizeof lower bound");

static_assert(offsetof(sub_66d9710_rbp, f0) == 0x0, "sub_0x66d9710 rbp+0x0 field");
static_assert(offsetof(sub_66d9710_rbp, f10) == 0x10, "sub_0x66d9710 rbp+0x10 field");
static_assert(offsetof(sub_66d9710_rbp, f20) == 0x20, "sub_0x66d9710 rbp+0x20 field");
static_assert(offsetof(sub_66d9710_rbp, f30) == 0x30, "sub_0x66d9710 rbp+0x30 field");
static_assert(offsetof(sub_66d9710_rbp, f40) == 0x40, "sub_0x66d9710 rbp+0x40 field");
static_assert(offsetof(sub_66d9710_rbp, f50) == 0x50, "sub_0x66d9710 rbp+0x50 field");
static_assert(offsetof(sub_66d9710_rbp, f60) == 0x60, "sub_0x66d9710 rbp+0x60 field");
static_assert(sizeof(sub_66d9710_rbp) >= 0x61, "sub_0x66d9710 rbp sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdi, f0) == 0x0, "sub_0x66d9710 rdi+0x0 field");
static_assert(offsetof(sub_66d9710_rdi, f10) == 0x10, "sub_0x66d9710 rdi+0x10 field");
static_assert(offsetof(sub_66d9710_rdi, f20) == 0x20, "sub_0x66d9710 rdi+0x20 field");
static_assert(offsetof(sub_66d9710_rdi, f28) == 0x28, "sub_0x66d9710 rdi+0x28 field");
static_assert(offsetof(sub_66d9710_rdi, f38) == 0x38, "sub_0x66d9710 rdi+0x38 field");
static_assert(offsetof(sub_66d9710_rdi, f40) == 0x40, "sub_0x66d9710 rdi+0x40 field");
static_assert(offsetof(sub_66d9710_rdi, f50) == 0x50, "sub_0x66d9710 rdi+0x50 field");
static_assert(sizeof(sub_66d9710_rdi) >= 0x58, "sub_0x66d9710 rdi sizeof lower bound");

static_assert(offsetof(sub_66d9710_rsp, f20) == 0x20, "sub_0x66d9710 rsp+0x20 field");
static_assert(offsetof(sub_66d9710_rsp, f80) == 0x80, "sub_0x66d9710 rsp+0x80 field");
static_assert(sizeof(sub_66d9710_rsp) >= 0x81, "sub_0x66d9710 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66d9710  push rbp; 0x66d9711  push r14; 0x66d9713  push rsi; 0x66d9714  push rdi
uintptr_t sub_66d9710(void* self, void* out);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
