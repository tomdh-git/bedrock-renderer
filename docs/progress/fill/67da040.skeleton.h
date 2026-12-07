#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67da040, reverse-engineered from the disassembly
// of [0x67da040, 0x67da6ed), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da07d:R, 0x67da2a3:R, 0x67da326:R, 0x67da387:R, 0x67da39d:R, 0x67da3df:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x67da27f:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0x67da2a6:R, 0x67da380:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67da396:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x30];   // +0x10..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x67da222:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0,slot 1,slot 11,slot 17  (R/W cited: 0x67da153:R)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5  (R/W cited: 0x67da157:R)
    std::uint8_t pad0x60[0x10];   // +0x60..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x67da14f:R)
    std::uint8_t pad0x71[0xf];   // +0x71..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67da209:R)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    void* f88;   // // +0x88: void* R/RW  (R/W cited: 0x67da1c4:R, 0x67da1f6:RW)
    std::uint8_t f90;   // // +0x90: std::uint8_t R  (R/W cited: 0x67da1cb:R)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x67da08e:R)
    std::uint8_t pad0x99[0x4b];   // +0x99..+0xe3 padding (no observed access)
    std::uint32_t fe4;   // // +0xe4: std::uint32_t R/W  (R/W cited: 0x67da0ac:R, 0x67da68e:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67da1d7:W, 0x67da1eb:W, 0x67da5ef:W, 0x67da611:W)
    // // +0x08: std::uint8_t W  (R/W cited: 0x67da1f2:W, 0x67da614:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da0bd:R, 0x67da25e:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 4,slot 5  (R/W cited: 0x67da0c0:R, 0x67da178:R)
    // // +0x09: std::uint8_t R  (R/W cited: 0x67da0df:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0a: std::uint8_t R  (R/W cited: 0x67da0eb:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0b: std::uint8_t R  (R/W cited: 0x67da0f6:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t R  (R/W cited: 0x67da102:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0d: std::uint8_t R  (R/W cited: 0x67da10d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t R  (R/W cited: 0x67da119:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint8_t R  (R/W cited: 0x67da124:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da1e7:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da1da:R, 0x67da1ee:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_r13 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da24c:R, 0x67da36b:W, 0x67da3ad:R, 0x67da55d:R, 0x67da60d:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x67da36f:R, 0x67da373:W, 0x67da5f2:R, 0x67da5ff:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67da259:W, 0x67da3b1:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R  (R/W cited: 0x67da195:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67da17c:R, 0x67da199:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x67da19f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da2c9:R, 0x67da35d:W, 0x67da38a:R, 0x67da4ad:RW, 0x67da4f3:R, 0x67da576:W, 0x67da587:R, 0x67da5be:R)
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da1e3:RW, 0x67da2cc:R, 0x67da329:R, 0x67da352:W, 0x67da3a0:R, 0x67da3e2:R, 0x67da572:R, 0x67da59c:R, 0x67da5d3:R, 0x67da5fb:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da080:R, 0x67da367:W, 0x67da4f6:R, 0x67da62e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x67da2ae:W, 0x67da2c0:R, 0x67da2d6:R, 0x67da490:R, 0x67da4da:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t R/W  (R/W cited: 0x67da2bc:W, 0x67da494:R)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x67da2aa:R, 0x67da4de:R)
    std::uint8_t pad0x31[0xdf];   // +0x31..+0x10f padding (no observed access)
    void* f110;   // // +0x110: void* R/W // vtable-call slot(s) slot 0,slot 4,slot 5  (R/W cited: 0x67da1aa:R, 0x67da1bd:R, 0x67da232:R, 0x67da245:R, 0x67da2cf:W, 0x67da2da:R, 0x67da45d:W, 0x67da467:R, 0x67da4a4:R, 0x67da515:R, 0x67da534:R, 0x67da548:R)
    std::uint8_t pad0x118[0x70];   // +0x118..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t W  (R/W cited: 0x67da526:W)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t R/W  (R/W cited: 0x67da2f4:W, 0x67da30e:R, 0x67da42e:W, 0x67da508:R, 0x67da5e0:R)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x67da2ed:W, 0x67da435:W)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // // +0x1a8: std::uint8_t W  (R/W cited: 0x67da43c:W)
    std::uint8_t pad0x1a9[0x7];   // +0x1a9..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t R  (R/W cited: 0x67da456:R, 0x67da4c5:R)
    std::uint8_t pad0x1b1[0x3f];   // +0x1b1..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t W  (R/W cited: 0x67da47e:W)
    std::uint8_t pad0x1f1[0xf];   // +0x1f1..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x67da485:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x67da066:W, 0x67da53b:R)
    std::uint8_t f210;   // // +0x210: std::uint8_t R/W  (R/W cited: 0x67da46e:R, 0x67da52d:R, 0x67da561:R, 0x67da56b:W)
    std::uint8_t pad0x211[0x7];   // +0x211..+0x217 padding (no observed access)
    void* f218;   // // +0x218: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67da5a9:R)
    void* f220;   // // +0x220: void* R/W  (R/W cited: 0x67da167:W, 0x67da618:R)
    std::uint8_t pad0x228[0x7];   // +0x228..+0x22e padding (no observed access)
    std::uint8_t f22f;   // // +0x22f: std::uint8_t R/W  (R/W cited: 0x67da09f:W, 0x67da607:R)
    std::uint64_t f230;   // // +0x230: std::uint64_t W  (R/W cited: 0x67da05b:W)
    std::uint8_t pad0x238[0x68];   // +0x238..+0x29f padding (no observed access)
    void* f2a0;   // // +0x2a0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67da29c:R)
    void* f2a8;   // // +0x2a8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da295:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67da584:R, 0x67da599:R, 0x67da5bb:R, 0x67da5d0:R, 0x67da62b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67da417:R, 0x67da671:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67da57e:RW, 0x67da5b5:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67da593:RW, 0x67da5ca:RW)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67da28b:R)
    std::uint8_t pad0x11[0x17];   // +0x11..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x67da3ef:R, 0x67da662:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67da040_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67da053:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67da040_rcx, f0) == 0x0, "sub_0x67da040 rcx+0x0 field");
static_assert(offsetof(sub_67da040_rcx, f8) == 0x8, "sub_0x67da040 rcx+0x8 field");
static_assert(offsetof(sub_67da040_rcx, f40) == 0x40, "sub_0x67da040 rcx+0x40 field");
static_assert(offsetof(sub_67da040_rcx, f48) == 0x48, "sub_0x67da040 rcx+0x48 field");
static_assert(offsetof(sub_67da040_rcx, f58) == 0x58, "sub_0x67da040 rcx+0x58 field");
static_assert(offsetof(sub_67da040_rcx, f70) == 0x70, "sub_0x67da040 rcx+0x70 field");
static_assert(offsetof(sub_67da040_rcx, f80) == 0x80, "sub_0x67da040 rcx+0x80 field");
static_assert(offsetof(sub_67da040_rcx, f88) == 0x88, "sub_0x67da040 rcx+0x88 field");
static_assert(offsetof(sub_67da040_rcx, f90) == 0x90, "sub_0x67da040 rcx+0x90 field");
static_assert(offsetof(sub_67da040_rcx, f98) == 0x98, "sub_0x67da040 rcx+0x98 field");
static_assert(offsetof(sub_67da040_rcx, fe4) == 0xe4, "sub_0x67da040 rcx+0xe4 field");
static_assert(sizeof(sub_67da040_rcx) >= 0xe8, "sub_0x67da040 rcx sizeof lower bound");

static_assert(offsetof(sub_67da040_rdx, f0) == 0x0, "sub_0x67da040 rdx+0x0 field");
static_assert(sizeof(sub_67da040_rdx) >= 0x10, "sub_0x67da040 rdx sizeof lower bound");

static_assert(offsetof(sub_67da040_r8, f0) == 0x0, "sub_0x67da040 r8+0x0 field");
static_assert(offsetof(sub_67da040_r8, f8) == 0x8, "sub_0x67da040 r8+0x8 field");
static_assert(offsetof(sub_67da040_r8, f20) == 0x20, "sub_0x67da040 r8+0x20 field");
static_assert(offsetof(sub_67da040_r8, f28) == 0x28, "sub_0x67da040 r8+0x28 field");
static_assert(sizeof(sub_67da040_r8) >= 0x30, "sub_0x67da040 r8 sizeof lower bound");

static_assert(offsetof(sub_67da040_r13, f20) == 0x20, "sub_0x67da040 r13+0x20 field");
static_assert(offsetof(sub_67da040_r13, f28) == 0x28, "sub_0x67da040 r13+0x28 field");
static_assert(offsetof(sub_67da040_r13, f30) == 0x30, "sub_0x67da040 r13+0x30 field");
static_assert(sizeof(sub_67da040_r13) >= 0x31, "sub_0x67da040 r13 sizeof lower bound");

static_assert(offsetof(sub_67da040_r15, f8) == 0x8, "sub_0x67da040 r15+0x8 field");
static_assert(offsetof(sub_67da040_r15, f10) == 0x10, "sub_0x67da040 r15+0x10 field");
static_assert(offsetof(sub_67da040_r15, f18) == 0x18, "sub_0x67da040 r15+0x18 field");
static_assert(sizeof(sub_67da040_r15) >= 0x19, "sub_0x67da040 r15 sizeof lower bound");

static_assert(offsetof(sub_67da040_rax, f0) == 0x0, "sub_0x67da040 rax+0x0 field");
static_assert(offsetof(sub_67da040_rax, f10) == 0x10, "sub_0x67da040 rax+0x10 field");
static_assert(sizeof(sub_67da040_rax) >= 0x20, "sub_0x67da040 rax sizeof lower bound");

static_assert(offsetof(sub_67da040_rbp, f20) == 0x20, "sub_0x67da040 rbp+0x20 field");
static_assert(offsetof(sub_67da040_rbp, f28) == 0x28, "sub_0x67da040 rbp+0x28 field");
static_assert(offsetof(sub_67da040_rbp, f30) == 0x30, "sub_0x67da040 rbp+0x30 field");
static_assert(offsetof(sub_67da040_rbp, f110) == 0x110, "sub_0x67da040 rbp+0x110 field");
static_assert(offsetof(sub_67da040_rbp, f188) == 0x188, "sub_0x67da040 rbp+0x188 field");
static_assert(offsetof(sub_67da040_rbp, f190) == 0x190, "sub_0x67da040 rbp+0x190 field");
static_assert(offsetof(sub_67da040_rbp, f1a0) == 0x1a0, "sub_0x67da040 rbp+0x1a0 field");
static_assert(offsetof(sub_67da040_rbp, f1a8) == 0x1a8, "sub_0x67da040 rbp+0x1a8 field");
static_assert(offsetof(sub_67da040_rbp, f1b0) == 0x1b0, "sub_0x67da040 rbp+0x1b0 field");
static_assert(offsetof(sub_67da040_rbp, f1f0) == 0x1f0, "sub_0x67da040 rbp+0x1f0 field");
static_assert(offsetof(sub_67da040_rbp, f200) == 0x200, "sub_0x67da040 rbp+0x200 field");
static_assert(offsetof(sub_67da040_rbp, f208) == 0x208, "sub_0x67da040 rbp+0x208 field");
static_assert(offsetof(sub_67da040_rbp, f210) == 0x210, "sub_0x67da040 rbp+0x210 field");
static_assert(offsetof(sub_67da040_rbp, f218) == 0x218, "sub_0x67da040 rbp+0x218 field");
static_assert(offsetof(sub_67da040_rbp, f220) == 0x220, "sub_0x67da040 rbp+0x220 field");
static_assert(offsetof(sub_67da040_rbp, f22f) == 0x22f, "sub_0x67da040 rbp+0x22f field");
static_assert(offsetof(sub_67da040_rbp, f230) == 0x230, "sub_0x67da040 rbp+0x230 field");
static_assert(offsetof(sub_67da040_rbp, f2a0) == 0x2a0, "sub_0x67da040 rbp+0x2a0 field");
static_assert(offsetof(sub_67da040_rbp, f2a8) == 0x2a8, "sub_0x67da040 rbp+0x2a8 field");
static_assert(sizeof(sub_67da040_rbp) >= 0x2b0, "sub_0x67da040 rbp sizeof lower bound");

static_assert(offsetof(sub_67da040_rdi, f0) == 0x0, "sub_0x67da040 rdi+0x0 field");
static_assert(offsetof(sub_67da040_rdi, f8) == 0x8, "sub_0x67da040 rdi+0x8 field");
static_assert(offsetof(sub_67da040_rdi, fc) == 0xc, "sub_0x67da040 rdi+0xc field");
static_assert(offsetof(sub_67da040_rdi, f10) == 0x10, "sub_0x67da040 rdi+0x10 field");
static_assert(offsetof(sub_67da040_rdi, f28) == 0x28, "sub_0x67da040 rdi+0x28 field");
static_assert(sizeof(sub_67da040_rdi) >= 0x29, "sub_0x67da040 rdi sizeof lower bound");

static_assert(offsetof(sub_67da040_rsp, f80) == 0x80, "sub_0x67da040 rsp+0x80 field");
static_assert(sizeof(sub_67da040_rsp) >= 0x81, "sub_0x67da040 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67da040  push rbp; 0x67da041  push r15; 0x67da043  push r14; 0x67da045  push r13
uintptr_t sub_67da040(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
