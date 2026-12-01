#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_663c280, reverse-engineered from the disassembly
// of [0x663c280, 0x663cf7f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x663c561:W, 0x663c5c5:R, 0x663c5f9:W, 0x663c623:R, 0x663c645:W, 0x663c660:W, 0x663c69d:R, 0x663c6a0:R, 0x663c6b2:R, 0x663c6c9:R, 0x663c70f:R, 0x663c7a1:R, 0x663c8ca:R, 0x663c8ef:W, 0x663cb0f:R, 0x663cb5f:R, 0x663cbb5:R, 0x663cc0e:W, 0x663cc26:W, 0x663cc50:R, 0x663ccfc:R, 0x663cd63:R, 0x663cd66:R, 0x663cd8f:W, 0x663ce94:R, 0x663ce97:R, 0x663cead:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x663c7dc:R, 0x663c91e:R, 0x663c980:R, 0x663c9e2:R, 0x663ca27:R, 0x663ca6c:R, 0x663caab:R, 0x663cdab:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R  (R/W cited: 0x663c8a4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint16_t R  (R/W cited: 0x663cb04:R, 0x663cb56:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint32_t R  (R/W cited: 0x663cb30:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t[2] R/RW/W  (R/W cited: 0x663c518:R, 0x663c5c8:R, 0x663c5ee:W, 0x663c626:R, 0x663c697:RW, 0x663c6b5:R, 0x663c6cc:R, 0x663c712:R, 0x663c7a4:R, 0x663cc11:W, 0x663cc29:W, 0x663ccff:R, 0x663cd18:R, 0x663cd93:W, 0x663ce8a:RW, 0x663ceb0:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0a: std::uint16_t R  (R/W cited: 0x663cb25:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW/W  (R/W cited: 0x663c665:W, 0x663c6ac:RW, 0x663cc03:RW, 0x663cc19:RW, 0x663ccf6:RW, 0x663cea3:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint8_t W  (R/W cited: 0x663c557:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x663c60d:W, 0x663c65c:W, 0x663c8cd:R, 0x663c8df:W, 0x663cbb9:R, 0x663cc15:W, 0x663cd84:W)
    // // +0x13: std::uint8_t W  (R/W cited: 0x663c564:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint64_t[2] W  (R/W cited: 0x663c8e7:W, 0x663cc38:W, 0x663cc76:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x663c618:W, 0x663c658:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x663c672:W, 0x663c7b1:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x663c654:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x663c650:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x663c64c:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x663cc7a:W)
    // // +0x60: std::uint8_t W  (R/W cited: 0x663c648:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x663cc7f:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] R/RW/W  (R/W cited: 0x663c735:W, 0x663cb16:R, 0x663cb1d:W, 0x663cb38:R, 0x663cb3f:W, 0x663cb64:RW, 0x663cc84:W)
    // // +0x80: std::uint8_t W  (R/W cited: 0x663cb6f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f88;   // // +0x88: std::uint64_t W  (R/W cited: 0x663cb7d:W, 0x663cc89:W)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x663cba7:W, 0x663cc94:W)
    // // +0x98: std::uint64_t[2] W  (R/W cited: 0x663cc9f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0x663cbae:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x663cbc5:W, 0x663cca7:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x663cbbe:W, 0x663ccaf:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x663ccb7:W)
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x663ccbf:W)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x663ccc7:W)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x663cccf:W)
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] W  (R/W cited: 0x663ccd7:W)
    std::uint64_t f118;   // // +0x118: std::uint64_t W  (R/W cited: 0x663ccdf:W)
    std::uint8_t f120;   // // +0x120: std::uint8_t W  (R/W cited: 0x663ccea:W)
    std::uint8_t pad0x121[0x107];   // +0x121..+0x227 padding (no observed access)
    std::uint8_t f228;   // // +0x228: std::uint8_t R  (R/W cited: 0x663cc2e:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_rdx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x663c3b6:R)
    std::uint8_t pad0x30[0x210];   // +0x30..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x663c4f6:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x663c2f0:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c2e8:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x663c2ec:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663c2d4:R, 0x663c497:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x663c4cb:R, 0x663c4f2:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x663c4cf:R, 0x663c4e2:W)
    // // +0x18: std::uint64_t W  (R/W cited: 0x663c4ea:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0x7];   // +0x20..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x663c333:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c33f:R, 0x663c37a:R, 0x663c41f:R, 0x663c47e:R)
    // // +0x04: std::uint16_t R  (R/W cited: 0x663c414:R, 0x663c474:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint32_t R  (R/W cited: 0x663c447:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x2];   // +0x08..+0x09 padding (no observed access)
    std::uint16_t fa;   // // +0x0a: std::uint16_t R  (R/W cited: 0x663c43c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x663c515:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c342:R, 0x663c37d:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_rbp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663c3c5:R)
    std::uint16_t f30;   // // +0x30: std::uint16_t R  (R/W cited: 0x663c48c:R)
    std::uint8_t pad0x32[0x6];   // +0x32..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c8f2:R, 0x663caa7:R)
    std::uint8_t pad0x40[0x10];   // +0x40..+0x4f padding (no observed access)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x663ca9d:R)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x663c77a:R, 0x663caf3:R)
    std::uint8_t pad0x59[0x77];   // +0x59..+0xcf padding (no observed access)
    void* fd0;   // // +0xd0: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c3ba:W, 0x663c427:R, 0x663c431:W, 0x663c450:R, 0x663c45a:W, 0x663c485:RW, 0x663c73d:R)
    std::uint16_t fd8;   // // +0xd8: std::uint16_t R/W  (R/W cited: 0x663c490:W, 0x663cb68:R)
    std::uint8_t pad0xda[0x6];   // +0xda..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R/W  (R/W cited: 0x663c49a:W, 0x663cb76:R)
    void* fe8[2];   // // +0xe8: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c4b6:W, 0x663cb96:R, 0x663cba0:W, 0x663cddc:R)
    // // +0xf0: std::uint8_t W  (R/W cited: 0x663c4bd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R/W  (R/W cited: 0x663c4c4:W, 0x663cb84:R, 0x663cb8b:W, 0x663cde8:R)
    void* f100[2];   // // +0x100: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c4db:W, 0x663c72e:R, 0x663cbe2:W, 0x663cda4:R)
    std::uint64_t f110[2];   // // +0x110: std::uint64_t[2] W  (R/W cited: 0x663c4d4:W, 0x663cbcc:W)
    // // +0x118: std::uint64_t R/W  (R/W cited: 0x663cbd7:W, 0x663cd97:R)   [subsumed by f110[1]; overlapping access, no separate field]
    void* f120;   // // +0x120: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c4a4:W, 0x663ce1c:R)
    std::uint8_t pad0x128[0x8];   // +0x128..+0x12f padding (no observed access)
    std::uint64_t f130;   // // +0x130: std::uint64_t R/W  (R/W cited: 0x663c4ab:W, 0x663ce28:R)
    std::uint8_t pad0x138[0x8];   // +0x138..+0x13f padding (no observed access)
    void* f140;   // // +0x140: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c821:W, 0x663c83e:W, 0x663c84c:R, 0x663c9db:R)
    std::uint8_t pad0x148[0x8];   // +0x148..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t W  (R/W cited: 0x663c828:W)
    std::uint64_t f158;   // // +0x158: std::uint64_t R/W  (R/W cited: 0x663c833:W, 0x663c9ce:R)
    void* f160;   // // +0x160: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c581:W, 0x663c5a6:R, 0x663c7f6:W, 0x663c853:R, 0x663ca20:R)
    std::uint8_t pad0x168[0x8];   // +0x168..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t W  (R/W cited: 0x663c7fd:W)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint64_t f178;   // // +0x178: std::uint64_t R/W  (R/W cited: 0x663c804:W, 0x663ca13:R)
    std::uint8_t pad0x180[0x8];   // +0x180..+0x187 padding (no observed access)
    void* f188;   // // +0x188: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c534:W, 0x663c701:W, 0x663c8fd:R, 0x663ca65:R, 0x663cc3d:R, 0x663cc53:R, 0x663cc60:R, 0x663cc6b:W, 0x663cd0c:R, 0x663cd1c:R, 0x663cd29:W, 0x663cd47:R, 0x663cd57:R)
    std::uint64_t f190;   // // +0x190: std::uint64_t W  (R/W cited: 0x663c503:W, 0x663c6ef:W, 0x663cbe9:W)
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0x663c53b:W)
    std::uint64_t f1a0;   // // +0x1a0: std::uint64_t R/W  (R/W cited: 0x663c546:W, 0x663ca58:R)
    std::uint8_t pad0x1a8[0x20];   // +0x1a8..+0x1c7 padding (no observed access)
    void* f1c8;   // // +0x1c8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c845:R, 0x663c88d:R, 0x663c8b8:R, 0x663c979:R, 0x663c9c7:W)
    std::uint8_t pad0x1d0[0x8];   // +0x1d0..+0x1d7 padding (no observed access)
    std::uint64_t f1d8;   // // +0x1d8: std::uint64_t R/W  (R/W cited: 0x663c863:R, 0x663c8a8:W, 0x663c9b1:W)
    void* f1e0;   // // +0x1e0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c86a:R, 0x663c96c:R, 0x663c9bc:W)
    void* f1e8;   // // +0x1e8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c603:W, 0x663c676:R)
    void* f1f0;   // // +0x1f0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 15,slot 17,slot 18,slot 35  (R/W cited: 0x663c5b7:W, 0x663c67d:W, 0x663c8d8:W, 0x663c8f6:R, 0x663c917:R, 0x663c965:W, 0x663cbfc:R, 0x663cd30:R, 0x663cd40:R, 0x663cd74:R)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t R/W  (R/W cited: 0x663c684:R, 0x663c68b:W, 0x663cbf0:R, 0x663cd88:R, 0x663ce7a:R)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x663c8d1:W, 0x663c94f:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x663c90a:R, 0x663c95a:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t R/W  (R/W cited: 0x663c2e1:W, 0x663c3a8:R, 0x663c611:W, 0x663c66b:R, 0x663c6e8:W, 0x663c747:R)
    std::uint64_t f218;   // // +0x218: std::uint64_t W  (R/W cited: 0x663c2a2:W)
    std::uint8_t f220;   // // +0x220: std::uint8_t R/W  (R/W cited: 0x663c29b:W, 0x663ce5f:R)
    std::uint8_t pad0x221[0x7f];   // +0x221..+0x29f padding (no observed access)
    std::uint64_t f2a0;   // // +0x2a0: std::uint64_t R  (R/W cited: 0x663c2b9:R)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t R  (R/W cited: 0x663c3af:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_rsi {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint16_t f20;   // // +0x20: std::uint16_t R  (R/W cited: 0x663c2cf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663c280_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x663c87d:W, 0x663cf5e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x663c293:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663c280_rcx, f0) == 0x0, "sub_0x663c280 rcx+0x0 field");
static_assert(offsetof(sub_663c280_rcx, f10) == 0x10, "sub_0x663c280 rcx+0x10 field");
static_assert(offsetof(sub_663c280_rcx, f20) == 0x20, "sub_0x663c280 rcx+0x20 field");
static_assert(offsetof(sub_663c280_rcx, f28) == 0x28, "sub_0x663c280 rcx+0x28 field");
static_assert(offsetof(sub_663c280_rcx, f30) == 0x30, "sub_0x663c280 rcx+0x30 field");
static_assert(offsetof(sub_663c280_rcx, f40) == 0x40, "sub_0x663c280 rcx+0x40 field");
static_assert(offsetof(sub_663c280_rcx, f50) == 0x50, "sub_0x663c280 rcx+0x50 field");
static_assert(offsetof(sub_663c280_rcx, f58) == 0x58, "sub_0x663c280 rcx+0x58 field");
static_assert(offsetof(sub_663c280_rcx, f68) == 0x68, "sub_0x663c280 rcx+0x68 field");
static_assert(offsetof(sub_663c280_rcx, f78) == 0x78, "sub_0x663c280 rcx+0x78 field");
static_assert(offsetof(sub_663c280_rcx, f88) == 0x88, "sub_0x663c280 rcx+0x88 field");
static_assert(offsetof(sub_663c280_rcx, f90) == 0x90, "sub_0x663c280 rcx+0x90 field");
static_assert(offsetof(sub_663c280_rcx, fa0) == 0xa0, "sub_0x663c280 rcx+0xa0 field");
static_assert(offsetof(sub_663c280_rcx, fa8) == 0xa8, "sub_0x663c280 rcx+0xa8 field");
static_assert(offsetof(sub_663c280_rcx, fb8) == 0xb8, "sub_0x663c280 rcx+0xb8 field");
static_assert(offsetof(sub_663c280_rcx, fc8) == 0xc8, "sub_0x663c280 rcx+0xc8 field");
static_assert(offsetof(sub_663c280_rcx, fd8) == 0xd8, "sub_0x663c280 rcx+0xd8 field");
static_assert(offsetof(sub_663c280_rcx, fe8) == 0xe8, "sub_0x663c280 rcx+0xe8 field");
static_assert(offsetof(sub_663c280_rcx, ff8) == 0xf8, "sub_0x663c280 rcx+0xf8 field");
static_assert(offsetof(sub_663c280_rcx, f108) == 0x108, "sub_0x663c280 rcx+0x108 field");
static_assert(offsetof(sub_663c280_rcx, f118) == 0x118, "sub_0x663c280 rcx+0x118 field");
static_assert(offsetof(sub_663c280_rcx, f120) == 0x120, "sub_0x663c280 rcx+0x120 field");
static_assert(offsetof(sub_663c280_rcx, f228) == 0x228, "sub_0x663c280 rcx+0x228 field");
static_assert(sizeof(sub_663c280_rcx) >= 0x229, "sub_0x663c280 rcx sizeof lower bound");

static_assert(offsetof(sub_663c280_rdx, f28) == 0x28, "sub_0x663c280 rdx+0x28 field");
static_assert(offsetof(sub_663c280_rdx, f240) == 0x240, "sub_0x663c280 rdx+0x240 field");
static_assert(sizeof(sub_663c280_rdx) >= 0x241, "sub_0x663c280 rdx sizeof lower bound");

static_assert(offsetof(sub_663c280_r8, f0) == 0x0, "sub_0x663c280 r8+0x0 field");
static_assert(offsetof(sub_663c280_r8, f8) == 0x8, "sub_0x663c280 r8+0x8 field");
static_assert(offsetof(sub_663c280_r8, f10) == 0x10, "sub_0x663c280 r8+0x10 field");
static_assert(sizeof(sub_663c280_r8) >= 0x18, "sub_0x663c280 r8 sizeof lower bound");

static_assert(offsetof(sub_663c280_r9, f0) == 0x0, "sub_0x663c280 r9+0x0 field");
static_assert(sizeof(sub_663c280_r9) >= 0x8, "sub_0x663c280 r9 sizeof lower bound");

static_assert(offsetof(sub_663c280_r12, f0) == 0x0, "sub_0x663c280 r12+0x0 field");
static_assert(offsetof(sub_663c280_r12, f10) == 0x10, "sub_0x663c280 r12+0x10 field");
static_assert(offsetof(sub_663c280_r12, f27) == 0x27, "sub_0x663c280 r12+0x27 field");
static_assert(sizeof(sub_663c280_r12) >= 0x28, "sub_0x663c280 r12 sizeof lower bound");

static_assert(offsetof(sub_663c280_r14, f0) == 0x0, "sub_0x663c280 r14+0x0 field");
static_assert(offsetof(sub_663c280_r14, fa) == 0xa, "sub_0x663c280 r14+0xa field");
static_assert(sizeof(sub_663c280_r14) >= 0xc, "sub_0x663c280 r14 sizeof lower bound");

static_assert(offsetof(sub_663c280_rax, f0) == 0x0, "sub_0x663c280 rax+0x0 field");
static_assert(offsetof(sub_663c280_rax, f8) == 0x8, "sub_0x663c280 rax+0x8 field");
static_assert(sizeof(sub_663c280_rax) >= 0x10, "sub_0x663c280 rax sizeof lower bound");

static_assert(offsetof(sub_663c280_rbp, f28) == 0x28, "sub_0x663c280 rbp+0x28 field");
static_assert(offsetof(sub_663c280_rbp, f30) == 0x30, "sub_0x663c280 rbp+0x30 field");
static_assert(offsetof(sub_663c280_rbp, f38) == 0x38, "sub_0x663c280 rbp+0x38 field");
static_assert(offsetof(sub_663c280_rbp, f50) == 0x50, "sub_0x663c280 rbp+0x50 field");
static_assert(offsetof(sub_663c280_rbp, f58) == 0x58, "sub_0x663c280 rbp+0x58 field");
static_assert(offsetof(sub_663c280_rbp, fd0) == 0xd0, "sub_0x663c280 rbp+0xd0 field");
static_assert(offsetof(sub_663c280_rbp, fd8) == 0xd8, "sub_0x663c280 rbp+0xd8 field");
static_assert(offsetof(sub_663c280_rbp, fe0) == 0xe0, "sub_0x663c280 rbp+0xe0 field");
static_assert(offsetof(sub_663c280_rbp, fe8) == 0xe8, "sub_0x663c280 rbp+0xe8 field");
static_assert(offsetof(sub_663c280_rbp, ff8) == 0xf8, "sub_0x663c280 rbp+0xf8 field");
static_assert(offsetof(sub_663c280_rbp, f100) == 0x100, "sub_0x663c280 rbp+0x100 field");
static_assert(offsetof(sub_663c280_rbp, f110) == 0x110, "sub_0x663c280 rbp+0x110 field");
static_assert(offsetof(sub_663c280_rbp, f120) == 0x120, "sub_0x663c280 rbp+0x120 field");
static_assert(offsetof(sub_663c280_rbp, f130) == 0x130, "sub_0x663c280 rbp+0x130 field");
static_assert(offsetof(sub_663c280_rbp, f140) == 0x140, "sub_0x663c280 rbp+0x140 field");
static_assert(offsetof(sub_663c280_rbp, f150) == 0x150, "sub_0x663c280 rbp+0x150 field");
static_assert(offsetof(sub_663c280_rbp, f158) == 0x158, "sub_0x663c280 rbp+0x158 field");
static_assert(offsetof(sub_663c280_rbp, f160) == 0x160, "sub_0x663c280 rbp+0x160 field");
static_assert(offsetof(sub_663c280_rbp, f170) == 0x170, "sub_0x663c280 rbp+0x170 field");
static_assert(offsetof(sub_663c280_rbp, f178) == 0x178, "sub_0x663c280 rbp+0x178 field");
static_assert(offsetof(sub_663c280_rbp, f188) == 0x188, "sub_0x663c280 rbp+0x188 field");
static_assert(offsetof(sub_663c280_rbp, f190) == 0x190, "sub_0x663c280 rbp+0x190 field");
static_assert(offsetof(sub_663c280_rbp, f198) == 0x198, "sub_0x663c280 rbp+0x198 field");
static_assert(offsetof(sub_663c280_rbp, f1a0) == 0x1a0, "sub_0x663c280 rbp+0x1a0 field");
static_assert(offsetof(sub_663c280_rbp, f1c8) == 0x1c8, "sub_0x663c280 rbp+0x1c8 field");
static_assert(offsetof(sub_663c280_rbp, f1d8) == 0x1d8, "sub_0x663c280 rbp+0x1d8 field");
static_assert(offsetof(sub_663c280_rbp, f1e0) == 0x1e0, "sub_0x663c280 rbp+0x1e0 field");
static_assert(offsetof(sub_663c280_rbp, f1e8) == 0x1e8, "sub_0x663c280 rbp+0x1e8 field");
static_assert(offsetof(sub_663c280_rbp, f1f0) == 0x1f0, "sub_0x663c280 rbp+0x1f0 field");
static_assert(offsetof(sub_663c280_rbp, f1f8) == 0x1f8, "sub_0x663c280 rbp+0x1f8 field");
static_assert(offsetof(sub_663c280_rbp, f200) == 0x200, "sub_0x663c280 rbp+0x200 field");
static_assert(offsetof(sub_663c280_rbp, f208) == 0x208, "sub_0x663c280 rbp+0x208 field");
static_assert(offsetof(sub_663c280_rbp, f210) == 0x210, "sub_0x663c280 rbp+0x210 field");
static_assert(offsetof(sub_663c280_rbp, f218) == 0x218, "sub_0x663c280 rbp+0x218 field");
static_assert(offsetof(sub_663c280_rbp, f220) == 0x220, "sub_0x663c280 rbp+0x220 field");
static_assert(offsetof(sub_663c280_rbp, f2a0) == 0x2a0, "sub_0x663c280 rbp+0x2a0 field");
static_assert(offsetof(sub_663c280_rbp, f2a8) == 0x2a8, "sub_0x663c280 rbp+0x2a8 field");
static_assert(sizeof(sub_663c280_rbp) >= 0x2b0, "sub_0x663c280 rbp sizeof lower bound");

static_assert(offsetof(sub_663c280_rsi, f20) == 0x20, "sub_0x663c280 rsi+0x20 field");
static_assert(sizeof(sub_663c280_rsi) >= 0x22, "sub_0x663c280 rsi sizeof lower bound");

static_assert(offsetof(sub_663c280_rsp, f20) == 0x20, "sub_0x663c280 rsp+0x20 field");
static_assert(offsetof(sub_663c280_rsp, f80) == 0x80, "sub_0x663c280 rsp+0x80 field");
static_assert(sizeof(sub_663c280_rsp) >= 0x81, "sub_0x663c280 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x663c280  push rbp; 0x663c281  push r15; 0x663c283  push r14; 0x663c285  push r13
uintptr_t sub_663c280(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
