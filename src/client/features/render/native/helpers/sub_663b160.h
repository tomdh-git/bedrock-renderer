#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_663b160, reverse-engineered from the disassembly
// of [0x663b160, 0x663b8aa), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b1b1:R, 0x663b26b:R, 0x663b2e3:R, 0x663b4ae:R, 0x663b4e0:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 70,slot 91,slot 103,slot 117  (R/W cited: 0x663b253:R, 0x663b2c7:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b205:R)
    std::uint8_t pad0x30[0xc0];   // +0x30..+0xef padding (no observed access)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b1c9:R)
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R  (R/W cited: 0x663b1ef:R)
    std::uint8_t pad0x101[0x15f];   // +0x101..+0x25f padding (no observed access)
    void* f260;   // // +0x260: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b1fa:R)
    std::uint64_t f268[2];   // // +0x268: std::uint64_t[2] R  (R/W cited: 0x663b248:R)
    std::uint8_t pad0x278[0xe0];   // +0x278..+0x357 padding (no observed access)
    void* f358;   // // +0x358: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b28d:R)
    std::uint8_t pad0x360[0xc];   // +0x360..+0x36b padding (no observed access)
    std::uint32_t f36c;   // // +0x36c: std::uint32_t R  (R/W cited: 0x663b262:R)
    std::uint8_t f370;   // // +0x370: std::uint8_t R  (R/W cited: 0x663b2a7:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b1e4:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b6fd:R)
    std::uint8_t pad0x08[0x30];   // +0x08..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x663b2bd:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x663b4c3:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R/W  (R/W cited: 0x663b3af:R, 0x663b3db:W, 0x663b424:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0x663b3df:R, 0x663b3e3:W, 0x663b428:W)
    std::uint8_t f58;   // // +0x58: std::uint8_t R/W  (R/W cited: 0x663b390:R, 0x663b42c:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0x663b5d4:R, 0x663b600:W, 0x663b649:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R/W  (R/W cited: 0x663b604:R, 0x663b608:W, 0x663b64d:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t R/W  (R/W cited: 0x663b5b5:R, 0x663b651:W)
    std::uint8_t pad0x71[0x1f];   // +0x71..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x663b4b1:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b538:R)
    std::uint8_t pad0x08[0x11];   // +0x08..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0x663b70c:R, 0x663b737:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint16_t f20;   // // +0x20: std::uint16_t R  (R/W cited: 0x663b4dc:R, 0x663b723:R)
    std::uint8_t pad0x22[0x16];   // +0x22..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 4,slot 5,slot 30,slot 76,slot 107,slot 112  (R/W cited: 0x663b1a8:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 13  (R/W cited: 0x663b2b3:R, 0x663b349:R, 0x663b4ce:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b345:R, 0x663b4d1:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_r12 {
    std::uint8_t pad0x00[0x2d8];   // +0x00..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R  (R/W cited: 0x663b700:R)
    std::uint8_t pad0x2e0[0x8];   // +0x2e0..+0x2e7 padding (no observed access)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t R  (R/W cited: 0x663b6d3:R)
    std::uint8_t pad0x2e9[0x4b];   // +0x2e9..+0x333 padding (no observed access)
    std::uint32_t f334;   // // +0x334: std::uint32_t R/W  (R/W cited: 0x663b6eb:R, 0x663b879:W)
    std::uint64_t f338;   // // +0x338: std::uint64_t R  (R/W cited: 0x663b801:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_r13 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 4,slot 7  (R/W cited: 0x663b762:R, 0x663b785:R, 0x663b7df:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x663b7b2:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x663b7b8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b1b4:R, 0x663b334:W, 0x663b3b6:W, 0x663b3f3:R, 0x663b3f6:R, 0x663b409:R, 0x663b443:R, 0x663b446:R, 0x663b459:R, 0x663b574:W, 0x663b5db:W, 0x663b618:R, 0x663b61b:R, 0x663b62e:R, 0x663b668:R, 0x663b66b:R, 0x663b67e:R, 0x663b719:RW, 0x663b7e2:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x663b47d:R, 0x663b6a2:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b2e6:R, 0x663b3a2:RW, 0x663b3c5:RW, 0x663b3ec:RW, 0x663b40c:R, 0x663b43c:RW, 0x663b45c:R, 0x663b53b:R, 0x663b5c7:RW, 0x663b5ea:RW, 0x663b611:RW, 0x663b631:R, 0x663b661:RW, 0x663b681:R, 0x663b708:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x663b402:RW, 0x663b452:RW, 0x663b627:RW, 0x663b677:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint32_t W  (R/W cited: 0x663b338:W, 0x663b578:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x3];   // +0x10..+0x12 padding (no observed access)
    std::uint8_t f13;   // // +0x13: std::uint8_t W  (R/W cited: 0x663b340:W, 0x663b580:W)
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 70,slot 117  (R/W cited: 0x663b209:R)
    // // +0x19: std::uint8_t R  (R/W cited: 0x663b73e:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 4,slot 7  (R/W cited: 0x663b765:R, 0x663b788:R)
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x663b776:R)
    std::uint8_t pad0x40[0x2c];   // +0x40..+0x6b padding (no observed access)
    std::uint8_t f6c;   // // +0x6c: std::uint8_t R  (R/W cited: 0x663b4bf:R)
    std::uint8_t pad0x6d[0x1c3];   // +0x6d..+0x22f padding (no observed access)
    void* f230;   // // +0x230: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b26e:R)
    std::uint8_t pad0x238[0x170];   // +0x238..+0x3a7 padding (no observed access)
    void* f3a8;   // // +0x3a8: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 70  (R/W cited: 0x663b257:R)
    std::uint8_t pad0x3b0[0x2f1];   // +0x3b0..+0x6a0 padding (no observed access)
    std::uint8_t f6a1;   // // +0x6a1: std::uint8_t R  (R/W cited: 0x663b299:R)
    std::uint8_t pad0x6a2[0x7be];   // +0x6a2..+0xe5f padding (no observed access)
    std::uint8_t fe60;   // // +0xe60: std::uint8_t R  (R/W cited: 0x663b235:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x663b22b:W)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x663b23c:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x663b244:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x663b24f:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x663b25e:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x663b268:W)
    std::uint8_t pad0x41[0x3];   // +0x41..+0x43 padding (no observed access)
    std::uint8_t f44;   // // +0x44: std::uint8_t W  (R/W cited: 0x663b2a4:W)
    std::uint8_t f45;   // // +0x45: std::uint8_t W  (R/W cited: 0x663b2af:W)
    std::uint8_t pad0x46[0x2];   // +0x46..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x663b1b7:R, 0x663b758:R)
    std::uint8_t pad0x49[0x37];   // +0x49..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x663b196:W, 0x663b1c2:W, 0x663b74c:R, 0x663b7d3:R)
    std::uint8_t f88;   // // +0x88: std::uint8_t R/W  (R/W cited: 0x663b34f:W, 0x663b380:R, 0x663b4e8:W, 0x663b5a5:R)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x663b356:W, 0x663b4ef:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x663b35d:W, 0x663b519:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    void* fa0;   // // +0xa0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x663b2d5:W, 0x663b310:W, 0x663b364:R, 0x663b476:R, 0x663b52a:W, 0x663b557:W, 0x663b69b:R, 0x663b7e5:R, 0x663b829:R)
    std::uint8_t pad0xa8[0x8];   // +0xa8..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t W  (R/W cited: 0x663b2ce:W, 0x663b317:W, 0x663b523:W, 0x663b55e:W)
    void* fb8;   // // +0xb8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b322:W, 0x663b469:R, 0x663b569:W, 0x663b68e:R)
    std::uint8_t pad0xc0[0x18];   // +0xc0..+0xd7 padding (no observed access)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t W  (R/W cited: 0x663b7c8:W, 0x663b7f3:W)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R/W  (R/W cited: 0x663b7c1:W, 0x663b83c:R)
    void* fe8;   // // +0xe8: void* R/W // vtable-call slot(s) slot 0,slot 4,slot 7  (R/W cited: 0x663b1a1:W, 0x663b76f:R)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663b375:R, 0x663b3d4:R, 0x663b41d:R, 0x663b59a:R, 0x663b5f9:R, 0x663b642:R)
    void* ff8;   // // +0xf8: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663b396:R, 0x663b3a6:R, 0x663b3b9:R, 0x663b3c9:R, 0x663b430:R, 0x663b5bb:R, 0x663b5cb:R, 0x663b5de:R, 0x663b5ee:R, 0x663b655:R)
    std::uint8_t pad0x100[0x7];   // +0x100..+0x106 padding (no observed access)
    std::uint8_t f107;   // // +0x107: std::uint8_t W  (R/W cited: 0x663b27c:W)
    std::uint64_t f108;   // // +0x108: std::uint64_t W  (R/W cited: 0x663b182:W)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0x663b17b:W, 0x663b792:R)
    std::uint8_t pad0x111[0x7f];   // +0x111..+0x18f padding (no observed access)
    std::uint64_t f190;   // // +0x190: std::uint64_t R  (R/W cited: 0x663b309:R)
    void* f198;   // // +0x198: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 10,slot 13  (R/W cited: 0x663b302:R, 0x663b4b8:R, 0x663b4d5:R, 0x663b585:R, 0x663b813:R)
    std::uint64_t f1a0;   // // +0x1a0: std::uint64_t R  (R/W cited: 0x663b7fa:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663b160_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x663b370:W, 0x663b595:W, 0x663b824:W, 0x663b890:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x663b36b:W, 0x663b590:W, 0x663b81f:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x663b81a:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x663b80e:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x663b809:W)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x663b173:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663b160_rcx, f0) == 0x0, "sub_0x663b160 rcx+0x0 field");
static_assert(offsetof(sub_663b160_rcx, f20) == 0x20, "sub_0x663b160 rcx+0x20 field");
static_assert(offsetof(sub_663b160_rcx, f28) == 0x28, "sub_0x663b160 rcx+0x28 field");
static_assert(offsetof(sub_663b160_rcx, ff0) == 0xf0, "sub_0x663b160 rcx+0xf0 field");
static_assert(offsetof(sub_663b160_rcx, f100) == 0x100, "sub_0x663b160 rcx+0x100 field");
static_assert(offsetof(sub_663b160_rcx, f260) == 0x260, "sub_0x663b160 rcx+0x260 field");
static_assert(offsetof(sub_663b160_rcx, f268) == 0x268, "sub_0x663b160 rcx+0x268 field");
static_assert(offsetof(sub_663b160_rcx, f358) == 0x358, "sub_0x663b160 rcx+0x358 field");
static_assert(offsetof(sub_663b160_rcx, f36c) == 0x36c, "sub_0x663b160 rcx+0x36c field");
static_assert(offsetof(sub_663b160_rcx, f370) == 0x370, "sub_0x663b160 rcx+0x370 field");
static_assert(offsetof(sub_663b160_rcx, f380) == 0x380, "sub_0x663b160 rcx+0x380 field");
static_assert(sizeof(sub_663b160_rcx) >= 0x388, "sub_0x663b160 rcx sizeof lower bound");

static_assert(offsetof(sub_663b160_rdx, f0) == 0x0, "sub_0x663b160 rdx+0x0 field");
static_assert(offsetof(sub_663b160_rdx, f38) == 0x38, "sub_0x663b160 rdx+0x38 field");
static_assert(offsetof(sub_663b160_rdx, f40) == 0x40, "sub_0x663b160 rdx+0x40 field");
static_assert(offsetof(sub_663b160_rdx, f48) == 0x48, "sub_0x663b160 rdx+0x48 field");
static_assert(offsetof(sub_663b160_rdx, f50) == 0x50, "sub_0x663b160 rdx+0x50 field");
static_assert(offsetof(sub_663b160_rdx, f58) == 0x58, "sub_0x663b160 rdx+0x58 field");
static_assert(offsetof(sub_663b160_rdx, f60) == 0x60, "sub_0x663b160 rdx+0x60 field");
static_assert(offsetof(sub_663b160_rdx, f68) == 0x68, "sub_0x663b160 rdx+0x68 field");
static_assert(offsetof(sub_663b160_rdx, f70) == 0x70, "sub_0x663b160 rdx+0x70 field");
static_assert(offsetof(sub_663b160_rdx, f90) == 0x90, "sub_0x663b160 rdx+0x90 field");
static_assert(sizeof(sub_663b160_rdx) >= 0x91, "sub_0x663b160 rdx sizeof lower bound");

static_assert(offsetof(sub_663b160_r8, f0) == 0x0, "sub_0x663b160 r8+0x0 field");
static_assert(offsetof(sub_663b160_r8, f19) == 0x19, "sub_0x663b160 r8+0x19 field");
static_assert(offsetof(sub_663b160_r8, f20) == 0x20, "sub_0x663b160 r8+0x20 field");
static_assert(offsetof(sub_663b160_r8, f38) == 0x38, "sub_0x663b160 r8+0x38 field");
static_assert(sizeof(sub_663b160_r8) >= 0x40, "sub_0x663b160 r8 sizeof lower bound");

static_assert(offsetof(sub_663b160_r9, f0) == 0x0, "sub_0x663b160 r9+0x0 field");
static_assert(offsetof(sub_663b160_r9, f8) == 0x8, "sub_0x663b160 r9+0x8 field");
static_assert(sizeof(sub_663b160_r9) >= 0x10, "sub_0x663b160 r9 sizeof lower bound");

static_assert(offsetof(sub_663b160_r12, f2d8) == 0x2d8, "sub_0x663b160 r12+0x2d8 field");
static_assert(offsetof(sub_663b160_r12, f2e8) == 0x2e8, "sub_0x663b160 r12+0x2e8 field");
static_assert(offsetof(sub_663b160_r12, f334) == 0x334, "sub_0x663b160 r12+0x334 field");
static_assert(offsetof(sub_663b160_r12, f338) == 0x338, "sub_0x663b160 r12+0x338 field");
static_assert(sizeof(sub_663b160_r12) >= 0x340, "sub_0x663b160 r12 sizeof lower bound");

static_assert(offsetof(sub_663b160_r13, f0) == 0x0, "sub_0x663b160 r13+0x0 field");
static_assert(offsetof(sub_663b160_r13, f20) == 0x20, "sub_0x663b160 r13+0x20 field");
static_assert(offsetof(sub_663b160_r13, f28) == 0x28, "sub_0x663b160 r13+0x28 field");
static_assert(sizeof(sub_663b160_r13) >= 0x30, "sub_0x663b160 r13 sizeof lower bound");

static_assert(offsetof(sub_663b160_rax, f0) == 0x0, "sub_0x663b160 rax+0x0 field");
static_assert(offsetof(sub_663b160_rax, f13) == 0x13, "sub_0x663b160 rax+0x13 field");
static_assert(offsetof(sub_663b160_rax, f18) == 0x18, "sub_0x663b160 rax+0x18 field");
static_assert(offsetof(sub_663b160_rax, f20) == 0x20, "sub_0x663b160 rax+0x20 field");
static_assert(offsetof(sub_663b160_rax, f38) == 0x38, "sub_0x663b160 rax+0x38 field");
static_assert(offsetof(sub_663b160_rax, f6c) == 0x6c, "sub_0x663b160 rax+0x6c field");
static_assert(offsetof(sub_663b160_rax, f230) == 0x230, "sub_0x663b160 rax+0x230 field");
static_assert(offsetof(sub_663b160_rax, f3a8) == 0x3a8, "sub_0x663b160 rax+0x3a8 field");
static_assert(offsetof(sub_663b160_rax, f6a1) == 0x6a1, "sub_0x663b160 rax+0x6a1 field");
static_assert(offsetof(sub_663b160_rax, fe60) == 0xe60, "sub_0x663b160 rax+0xe60 field");
static_assert(sizeof(sub_663b160_rax) >= 0xe61, "sub_0x663b160 rax sizeof lower bound");

static_assert(offsetof(sub_663b160_rbp, f8) == 0x8, "sub_0x663b160 rbp+0x8 field");
static_assert(offsetof(sub_663b160_rbp, f18) == 0x18, "sub_0x663b160 rbp+0x18 field");
static_assert(offsetof(sub_663b160_rbp, f20) == 0x20, "sub_0x663b160 rbp+0x20 field");
static_assert(offsetof(sub_663b160_rbp, f28) == 0x28, "sub_0x663b160 rbp+0x28 field");
static_assert(offsetof(sub_663b160_rbp, f38) == 0x38, "sub_0x663b160 rbp+0x38 field");
static_assert(offsetof(sub_663b160_rbp, f40) == 0x40, "sub_0x663b160 rbp+0x40 field");
static_assert(offsetof(sub_663b160_rbp, f44) == 0x44, "sub_0x663b160 rbp+0x44 field");
static_assert(offsetof(sub_663b160_rbp, f45) == 0x45, "sub_0x663b160 rbp+0x45 field");
static_assert(offsetof(sub_663b160_rbp, f48) == 0x48, "sub_0x663b160 rbp+0x48 field");
static_assert(offsetof(sub_663b160_rbp, f80) == 0x80, "sub_0x663b160 rbp+0x80 field");
static_assert(offsetof(sub_663b160_rbp, f88) == 0x88, "sub_0x663b160 rbp+0x88 field");
static_assert(offsetof(sub_663b160_rbp, f90) == 0x90, "sub_0x663b160 rbp+0x90 field");
static_assert(offsetof(sub_663b160_rbp, f98) == 0x98, "sub_0x663b160 rbp+0x98 field");
static_assert(offsetof(sub_663b160_rbp, fa0) == 0xa0, "sub_0x663b160 rbp+0xa0 field");
static_assert(offsetof(sub_663b160_rbp, fb0) == 0xb0, "sub_0x663b160 rbp+0xb0 field");
static_assert(offsetof(sub_663b160_rbp, fb8) == 0xb8, "sub_0x663b160 rbp+0xb8 field");
static_assert(offsetof(sub_663b160_rbp, fd8) == 0xd8, "sub_0x663b160 rbp+0xd8 field");
static_assert(offsetof(sub_663b160_rbp, fe0) == 0xe0, "sub_0x663b160 rbp+0xe0 field");
static_assert(offsetof(sub_663b160_rbp, fe8) == 0xe8, "sub_0x663b160 rbp+0xe8 field");
static_assert(offsetof(sub_663b160_rbp, ff0) == 0xf0, "sub_0x663b160 rbp+0xf0 field");
static_assert(offsetof(sub_663b160_rbp, ff8) == 0xf8, "sub_0x663b160 rbp+0xf8 field");
static_assert(offsetof(sub_663b160_rbp, f107) == 0x107, "sub_0x663b160 rbp+0x107 field");
static_assert(offsetof(sub_663b160_rbp, f108) == 0x108, "sub_0x663b160 rbp+0x108 field");
static_assert(offsetof(sub_663b160_rbp, f110) == 0x110, "sub_0x663b160 rbp+0x110 field");
static_assert(offsetof(sub_663b160_rbp, f190) == 0x190, "sub_0x663b160 rbp+0x190 field");
static_assert(offsetof(sub_663b160_rbp, f198) == 0x198, "sub_0x663b160 rbp+0x198 field");
static_assert(offsetof(sub_663b160_rbp, f1a0) == 0x1a0, "sub_0x663b160 rbp+0x1a0 field");
static_assert(sizeof(sub_663b160_rbp) >= 0x1a8, "sub_0x663b160 rbp sizeof lower bound");

static_assert(offsetof(sub_663b160_rsp, f20) == 0x20, "sub_0x663b160 rsp+0x20 field");
static_assert(offsetof(sub_663b160_rsp, f28) == 0x28, "sub_0x663b160 rsp+0x28 field");
static_assert(offsetof(sub_663b160_rsp, f30) == 0x30, "sub_0x663b160 rsp+0x30 field");
static_assert(offsetof(sub_663b160_rsp, f38) == 0x38, "sub_0x663b160 rsp+0x38 field");
static_assert(offsetof(sub_663b160_rsp, f40) == 0x40, "sub_0x663b160 rsp+0x40 field");
static_assert(offsetof(sub_663b160_rsp, f80) == 0x80, "sub_0x663b160 rsp+0x80 field");
static_assert(sizeof(sub_663b160_rsp) >= 0x81, "sub_0x663b160 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x663b160  push rbp; 0x663b161  push r15; 0x663b163  push r14; 0x663b165  push r13
uintptr_t sub_663b160(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
