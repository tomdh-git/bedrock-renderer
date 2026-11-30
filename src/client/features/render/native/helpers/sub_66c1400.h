#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66c1400, reverse-engineered from the disassembly
// of [0x66c1400, 0x66c1750), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 10  (R/W cited: 0x66c14b4:R, 0x66c15f6:W, 0x66c15fe:W, 0x66c1625:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66c1441:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0x66c1445:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x66c145c:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 50  (R/W cited: 0x66c15f3:R, 0x66c15fb:R)
    // // +0x02: std::uint8_t W  (R/W cited: 0x66c14b7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint8_t W  (R/W cited: 0x66c14bb:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x66c14c3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x66c14ca:W)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t W  (R/W cited: 0x66c14d1:W)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c14d9:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c14e3:W)
    float f28;   // // +0x28: float W  (R/W cited: 0x66c14ed:W)
    float f2c;   // // +0x2c: float W  (R/W cited: 0x66c14f7:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66c1508:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66c150c:W)
    // // +0x4f: std::uint64_t[2] W  (R/W cited: 0x66c1510:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x66c1517:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x66c151b:R)
    std::uint8_t pad0x69[0x77];   // +0x69..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x66c1530:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66c154f:W)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0x66c1556:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x66c1542:W, 0x66c155d:W)
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding (no observed access)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] W  (R/W cited: 0x66c1564:W)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66c156c:W)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] W  (R/W cited: 0x66c1574:W)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66c157c:W)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66c1584:W)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x66c158c:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] W  (R/W cited: 0x66c159e:W)
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] W  (R/W cited: 0x66c15b0:W)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0x66c15bb:W)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R/W  (R/W cited: 0x66c15d7:R, 0x66c1641:W, 0x66c1718:W)
    // // +0x190: std::uint64_t W  (R/W cited: 0x66c171f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f198;   // // +0x198: std::uint8_t W  (R/W cited: 0x66c15c2:W, 0x66c1601:W, 0x66c1648:W, 0x66c172a:W)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] W  (R/W cited: 0x66c160b:W, 0x66c1653:W, 0x66c16de:W)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0x66c1616:W, 0x66c165e:W, 0x66c16d3:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x66c1489:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x66c1492:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x66c149c:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x66c14a6:R)
    std::uint8_t pad0x40[0x40];   // +0x40..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x66c146e:R)
    double f90;   // // +0x90: double R  (R/W cited: 0x66c1476:R)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x66c1460:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] R  (R/W cited: 0x66c1481:R)
    std::uint8_t pad0xac[0xcc];   // +0xac..+0x177 padding (no observed access)
    std::uint16_t f178;   // // +0x178: std::uint16_t R  (R/W cited: 0x66c144c:R)
    std::uint8_t pad0x17a[0x52];   // +0x17a..+0x1cb padding (no observed access)
    std::uint16_t f1cc;   // // +0x1cc: std::uint16_t R  (R/W cited: 0x66c1454:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 18  (R/W cited: 0x66c1449:R, 0x66c14c0:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c1635:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66c14c7:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x66c14cd:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x66c14d4:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x66c14de:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x66c14e8:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x66c14f2:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x66c14fc:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x66c1500:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x66c1504:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x66c1432:W, 0x66c169c:R, 0x66c16e5:R)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x66c142e:W, 0x66c16a0:R, 0x66c16e9:R)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0x66c1429:W, 0x66c16a4:R, 0x66c16ed:R)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x66c1424:W, 0x66c16a9:R, 0x66c16f2:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0x66c141f:W, 0x66c16ae:R, 0x66c16f7:R)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0x66c141a:W, 0x66c16b3:R, 0x66c16fc:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0x66c1415:W, 0x66c16b8:R, 0x66c1701:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rbx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66c1514:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x66c151f:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x66c1529:R, 0x66c1537:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x66c1593:R)
    // // +0x08: std::uint64_t W  (R/W cited: 0x66c1596:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66c15a5:R, 0x66c15ac:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x66c15b7:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x66c15de:R, 0x66c163d:R, 0x66c1714:R)
    // // +0x30: std::uint64_t R  (R/W cited: 0x66c1628:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x66c15c9:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x66c1607:R, 0x66c164f:R, 0x66c16da:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x66c1612:R, 0x66c165a:R, 0x66c16cf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1400_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x66c1736:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66c140d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c1400_rcx, f0) == 0x0, "sub_0x66c1400 rcx+0x0 field");
static_assert(offsetof(sub_66c1400_rcx, f10) == 0x10, "sub_0x66c1400 rcx+0x10 field");
static_assert(offsetof(sub_66c1400_rcx, f18) == 0x18, "sub_0x66c1400 rcx+0x18 field");
static_assert(sizeof(sub_66c1400_rcx) >= 0x20, "sub_0x66c1400 rcx sizeof lower bound");

static_assert(offsetof(sub_66c1400_rdx, f0) == 0x0, "sub_0x66c1400 rdx+0x0 field");
static_assert(offsetof(sub_66c1400_rdx, f18) == 0x18, "sub_0x66c1400 rdx+0x18 field");
static_assert(offsetof(sub_66c1400_rdx, f1c) == 0x1c, "sub_0x66c1400 rdx+0x1c field");
static_assert(offsetof(sub_66c1400_rdx, f20) == 0x20, "sub_0x66c1400 rdx+0x20 field");
static_assert(offsetof(sub_66c1400_rdx, f24) == 0x24, "sub_0x66c1400 rdx+0x24 field");
static_assert(offsetof(sub_66c1400_rdx, f28) == 0x28, "sub_0x66c1400 rdx+0x28 field");
static_assert(offsetof(sub_66c1400_rdx, f2c) == 0x2c, "sub_0x66c1400 rdx+0x2c field");
static_assert(offsetof(sub_66c1400_rdx, f30) == 0x30, "sub_0x66c1400 rdx+0x30 field");
static_assert(offsetof(sub_66c1400_rdx, f40) == 0x40, "sub_0x66c1400 rdx+0x40 field");
static_assert(offsetof(sub_66c1400_rdx, f60) == 0x60, "sub_0x66c1400 rdx+0x60 field");
static_assert(offsetof(sub_66c1400_rdx, f68) == 0x68, "sub_0x66c1400 rdx+0x68 field");
static_assert(offsetof(sub_66c1400_rdx, fe0) == 0xe0, "sub_0x66c1400 rdx+0xe0 field");
static_assert(offsetof(sub_66c1400_rdx, fe8) == 0xe8, "sub_0x66c1400 rdx+0xe8 field");
static_assert(offsetof(sub_66c1400_rdx, ff8) == 0xf8, "sub_0x66c1400 rdx+0xf8 field");
static_assert(offsetof(sub_66c1400_rdx, f100) == 0x100, "sub_0x66c1400 rdx+0x100 field");
static_assert(offsetof(sub_66c1400_rdx, f104) == 0x104, "sub_0x66c1400 rdx+0x104 field");
static_assert(offsetof(sub_66c1400_rdx, f118) == 0x118, "sub_0x66c1400 rdx+0x118 field");
static_assert(offsetof(sub_66c1400_rdx, f128) == 0x128, "sub_0x66c1400 rdx+0x128 field");
static_assert(offsetof(sub_66c1400_rdx, f138) == 0x138, "sub_0x66c1400 rdx+0x138 field");
static_assert(offsetof(sub_66c1400_rdx, f148) == 0x148, "sub_0x66c1400 rdx+0x148 field");
static_assert(offsetof(sub_66c1400_rdx, f158) == 0x158, "sub_0x66c1400 rdx+0x158 field");
static_assert(offsetof(sub_66c1400_rdx, f160) == 0x160, "sub_0x66c1400 rdx+0x160 field");
static_assert(offsetof(sub_66c1400_rdx, f170) == 0x170, "sub_0x66c1400 rdx+0x170 field");
static_assert(offsetof(sub_66c1400_rdx, f180) == 0x180, "sub_0x66c1400 rdx+0x180 field");
static_assert(offsetof(sub_66c1400_rdx, f188) == 0x188, "sub_0x66c1400 rdx+0x188 field");
static_assert(offsetof(sub_66c1400_rdx, f198) == 0x198, "sub_0x66c1400 rdx+0x198 field");
static_assert(offsetof(sub_66c1400_rdx, f1a0) == 0x1a0, "sub_0x66c1400 rdx+0x1a0 field");
static_assert(offsetof(sub_66c1400_rdx, f1b0) == 0x1b0, "sub_0x66c1400 rdx+0x1b0 field");
static_assert(sizeof(sub_66c1400_rdx) >= 0x1b1, "sub_0x66c1400 rdx sizeof lower bound");

static_assert(offsetof(sub_66c1400_r9, f0) == 0x0, "sub_0x66c1400 r9+0x0 field");
static_assert(offsetof(sub_66c1400_r9, f10) == 0x10, "sub_0x66c1400 r9+0x10 field");
static_assert(offsetof(sub_66c1400_r9, f20) == 0x20, "sub_0x66c1400 r9+0x20 field");
static_assert(offsetof(sub_66c1400_r9, f30) == 0x30, "sub_0x66c1400 r9+0x30 field");
static_assert(offsetof(sub_66c1400_r9, f80) == 0x80, "sub_0x66c1400 r9+0x80 field");
static_assert(offsetof(sub_66c1400_r9, f90) == 0x90, "sub_0x66c1400 r9+0x90 field");
static_assert(offsetof(sub_66c1400_r9, f98) == 0x98, "sub_0x66c1400 r9+0x98 field");
static_assert(offsetof(sub_66c1400_r9, f9c) == 0x9c, "sub_0x66c1400 r9+0x9c field");
static_assert(offsetof(sub_66c1400_r9, f178) == 0x178, "sub_0x66c1400 r9+0x178 field");
static_assert(offsetof(sub_66c1400_r9, f1cc) == 0x1cc, "sub_0x66c1400 r9+0x1cc field");
static_assert(sizeof(sub_66c1400_r9) >= 0x1ce, "sub_0x66c1400 r9 sizeof lower bound");

static_assert(offsetof(sub_66c1400_rax, f0) == 0x0, "sub_0x66c1400 rax+0x0 field");
static_assert(offsetof(sub_66c1400_rax, f10) == 0x10, "sub_0x66c1400 rax+0x10 field");
static_assert(offsetof(sub_66c1400_rax, f14) == 0x14, "sub_0x66c1400 rax+0x14 field");
static_assert(offsetof(sub_66c1400_rax, f18) == 0x18, "sub_0x66c1400 rax+0x18 field");
static_assert(offsetof(sub_66c1400_rax, f1c) == 0x1c, "sub_0x66c1400 rax+0x1c field");
static_assert(offsetof(sub_66c1400_rax, f20) == 0x20, "sub_0x66c1400 rax+0x20 field");
static_assert(offsetof(sub_66c1400_rax, f24) == 0x24, "sub_0x66c1400 rax+0x24 field");
static_assert(offsetof(sub_66c1400_rax, f28) == 0x28, "sub_0x66c1400 rax+0x28 field");
static_assert(offsetof(sub_66c1400_rax, f38) == 0x38, "sub_0x66c1400 rax+0x38 field");
static_assert(sizeof(sub_66c1400_rax) >= 0x57, "sub_0x66c1400 rax sizeof lower bound");

static_assert(offsetof(sub_66c1400_rbp, f0) == 0x0, "sub_0x66c1400 rbp+0x0 field");
static_assert(offsetof(sub_66c1400_rbp, f10) == 0x10, "sub_0x66c1400 rbp+0x10 field");
static_assert(offsetof(sub_66c1400_rbp, f20) == 0x20, "sub_0x66c1400 rbp+0x20 field");
static_assert(offsetof(sub_66c1400_rbp, f30) == 0x30, "sub_0x66c1400 rbp+0x30 field");
static_assert(offsetof(sub_66c1400_rbp, f40) == 0x40, "sub_0x66c1400 rbp+0x40 field");
static_assert(offsetof(sub_66c1400_rbp, f50) == 0x50, "sub_0x66c1400 rbp+0x50 field");
static_assert(offsetof(sub_66c1400_rbp, f60) == 0x60, "sub_0x66c1400 rbp+0x60 field");
static_assert(sizeof(sub_66c1400_rbp) >= 0x61, "sub_0x66c1400 rbp sizeof lower bound");

static_assert(offsetof(sub_66c1400_rbx, f0) == 0x0, "sub_0x66c1400 rbx+0x0 field");
static_assert(offsetof(sub_66c1400_rbx, f8) == 0x8, "sub_0x66c1400 rbx+0x8 field");
static_assert(offsetof(sub_66c1400_rbx, f80) == 0x80, "sub_0x66c1400 rbx+0x80 field");
static_assert(sizeof(sub_66c1400_rbx) >= 0x88, "sub_0x66c1400 rbx sizeof lower bound");

static_assert(offsetof(sub_66c1400_rdi, f0) == 0x0, "sub_0x66c1400 rdi+0x0 field");
static_assert(offsetof(sub_66c1400_rdi, f10) == 0x10, "sub_0x66c1400 rdi+0x10 field");
static_assert(offsetof(sub_66c1400_rdi, f20) == 0x20, "sub_0x66c1400 rdi+0x20 field");
static_assert(offsetof(sub_66c1400_rdi, f28) == 0x28, "sub_0x66c1400 rdi+0x28 field");
static_assert(offsetof(sub_66c1400_rdi, f38) == 0x38, "sub_0x66c1400 rdi+0x38 field");
static_assert(offsetof(sub_66c1400_rdi, f40) == 0x40, "sub_0x66c1400 rdi+0x40 field");
static_assert(offsetof(sub_66c1400_rdi, f50) == 0x50, "sub_0x66c1400 rdi+0x50 field");
static_assert(sizeof(sub_66c1400_rdi) >= 0x58, "sub_0x66c1400 rdi sizeof lower bound");

static_assert(offsetof(sub_66c1400_rsp, f20) == 0x20, "sub_0x66c1400 rsp+0x20 field");
static_assert(offsetof(sub_66c1400_rsp, f80) == 0x80, "sub_0x66c1400 rsp+0x80 field");
static_assert(sizeof(sub_66c1400_rsp) >= 0x81, "sub_0x66c1400 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c1400  push rbp; 0x66c1401  push r14; 0x66c1403  push rsi; 0x66c1404  push rdi
uintptr_t sub_66c1400(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
