#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c26b060, reverse-engineered from the disassembly
// of [0xc26b060, 0xc26bf3a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_rcx {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xc26b790:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xc26b671:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xc26b65d:R, 0xc26b8f5:R, 0xc26b94c:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc26b6a7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0xf8];   // +0x08..+0xff padding (no observed access)
    std::uint16_t f100;   // // +0x100: std::uint16_t R  (R/W cited: 0xc26b7d2:R)
    std::uint8_t pad0x102[0x6];   // +0x102..+0x107 padding (no observed access)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0xc26b7e1:R)
    std::uint64_t f110;   // // +0x110: std::uint64_t R  (R/W cited: 0xc26b6e6:R)
    void* f118;   // // +0x118: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xc26b5e8:R)
    std::uint64_t f120;   // // +0x120: std::uint64_t R  (R/W cited: 0xc26b6a0:R)
    std::uint64_t f128;   // // +0x128: std::uint64_t R  (R/W cited: 0xc26b6d8:R, 0xc26b7ef:R)
    std::uint32_t f130;   // // +0x130: std::uint32_t R  (R/W cited: 0xc26b754:R, 0xc26b7fd:R)
    std::uint8_t pad0x134[0x4];   // +0x134..+0x137 padding (no observed access)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xc26b741:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xc26b826:W, 0xc26b86f:W, 0xc26b9a3:W, 0xc26b9c6:R, 0xc26ba00:R, 0xc26bab1:R, 0xc26bab5:W, 0xc26bae1:R, 0xc26bb30:W, 0xc26bb57:R, 0xc26bd50:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc26b891:R, 0xc26b988:R, 0xc26bb19:R, 0xc26bc1d:R, 0xc26bc91:R, 0xc26bd63:R, 0xc26bd6e:R, 0xc26bd82:R, 0xc26bda1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R  (R/W cited: 0xc26bd8d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x03: std::uint8_t R  (R/W cited: 0xc26bdac:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R  (R/W cited: 0xc26b8f8:R, 0xc26b94f:R, 0xc26ba03:R, 0xc26bae4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0d: std::uint64_t[2] R  (R/W cited: 0xc26b9ca:R, 0xc26bb5b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xc26b821:W, 0xc26b85f:W, 0xc26b9a6:W, 0xc26baa5:W, 0xc26bb33:W)
    // // +0x18: std::uint64_t W  (R/W cited: 0xc26b863:W, 0xc26b9aa:W, 0xc26baa9:W, 0xc26bb37:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0xc26b9d5:W, 0xc26bb66:W)
    // // +0x28: std::uint8_t R  (R/W cited: 0xc26b95c:R, 0xc26baf1:R, 0xc26bc82:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2d: std::uint64_t[2] W  (R/W cited: 0xc26b9cf:W, 0xc26bb60:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0xa0];   // +0x30..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R/W  (R/W cited: 0xc26bcfe:W, 0xc26bd5c:R, 0xc26bd67:W, 0xc26bd7b:R, 0xc26bd86:W, 0xc26bd9a:R, 0xc26bda5:W, 0xc26bdb9:R, 0xc26bdc3:W, 0xc26bded:R, 0xc26bdf7:W)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0xc26be18:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0xc26be44:W)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t W  (R/W cited: 0xc26be4b:W)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0xc26be52:W)
    std::uint8_t pad0xf9[0x2d7];   // +0xf9..+0x3cf padding (no observed access)
    std::uint8_t f3d0;   // // +0x3d0: std::uint8_t R  (R/W cited: 0xc26b0de:R)
    std::uint8_t pad0x3d1[0x3f];   // +0x3d1..+0x40f padding (no observed access)
    std::uint8_t f410;   // // +0x410: std::uint8_t R  (R/W cited: 0xc26b0ed:R)
    std::uint8_t pad0x411[0xf];   // +0x411..+0x41f padding (no observed access)
    std::uint8_t f420;   // // +0x420: std::uint8_t R  (R/W cited: 0xc26b0fc:R)
    std::uint8_t pad0x421[0xf];   // +0x421..+0x42f padding (no observed access)
    void* f430;   // // +0x430: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26b105:R)
    void* f438[2];   // // +0x438: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26b113:R, 0xc26b11c:R)
    std::uint64_t f448[2];   // // +0x448: std::uint64_t[2] R  (R/W cited: 0xc26b12a:R)
    std::uint64_t f458;   // // +0x458: std::uint64_t R  (R/W cited: 0xc26b133:R)
    std::uint8_t f460;   // // +0x460: std::uint8_t R  (R/W cited: 0xc26b13a:R)
    std::uint8_t pad0x461[0xf];   // +0x461..+0x46f padding (no observed access)
    double f470;   // // +0x470: double R  (R/W cited: 0xc26b143:R)
    std::uint8_t pad0x478[0x4];   // +0x478..+0x47b padding (no observed access)
    std::uint32_t f47c;   // // +0x47c: std::uint32_t R  (R/W cited: 0xc26b14c:R)
    std::uint8_t pad0x480[0x4];   // +0x480..+0x483 padding (no observed access)
    std::uint64_t f484[2];   // // +0x484: std::uint64_t[2] R  (R/W cited: 0xc26b153:R)
    float f494;   // // +0x494: float R  (R/W cited: 0xc26b15b:R)
    std::uint8_t f498;   // // +0x498: std::uint8_t R  (R/W cited: 0xc26b164:R)
    std::uint8_t pad0x499[0x7];   // +0x499..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R  (R/W cited: 0xc26b16c:R)
    std::uint8_t pad0x4a1[0xf];   // +0x4a1..+0x4af padding (no observed access)
    double f4b0;   // // +0x4b0: double R  (R/W cited: 0xc26b174:R)
    std::uint8_t pad0x4b8[0x18];   // +0x4b8..+0x4cf padding (no observed access)
    std::uint8_t f4d0;   // // +0x4d0: std::uint8_t R  (R/W cited: 0xc26b17d:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26b4be:R, 0xc26b4f3:R, 0xc26b75d:RW, 0xc26b86b:R, 0xc26b879:RW)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26b3d6:R, 0xc26b40b:R, 0xc26b4c1:R, 0xc26b4f6:R, 0xc26b660:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc26b305:W)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding (no observed access)
    std::uint64_t f4[2];   // // +0x04: std::uint64_t[2] W  (R/W cited: 0xc26b308:W)
    float f14;   // // +0x14: float W  (R/W cited: 0xc26b30d:W)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xc26b313:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xc26b318:W)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xc26b31d:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0xc26b322:W)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0xc26b196:W)
    std::uint32_t f50;   // // +0x50: std::uint32_t W  (R/W cited: 0xc26b18f:W)
    std::uint8_t pad0x54[0x4];   // +0x54..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0xc26b2f0:W)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0xc26b2f6:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint32_t f70;   // // +0x70: std::uint32_t R/W  (R/W cited: 0xc26b327:W, 0xc26bd29:R)
    std::uint8_t f74;   // // +0x74: std::uint8_t W  (R/W cited: 0xc26b32e:W)
    std::uint8_t pad0x75[0xb];   // +0x75..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0xc26b332:W, 0xc26bd19:R, 0xc26be06:W)
    std::uint16_t f88;   // // +0x88: std::uint16_t R/W  (R/W cited: 0xc26b1da:W, 0xc26b1fa:W, 0xc26b235:W, 0xc26b254:W, 0xc26b284:W, 0xc26b28e:W, 0xc26b29b:W, 0xc26b2a5:W, 0xc26b2be:W, 0xc26be11:R)
    // // +0x89: std::uint8_t W  (R/W cited: 0xc26b2c7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x8a[0x6];   // +0x8a..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R/W  (R/W cited: 0xc26b1a1:W, 0xc26b47d:R, 0xc26b510:R, 0xc26b52c:R, 0xc26b883:R, 0xc26ba2d:R, 0xc26bb73:R, 0xc26bb8c:R, 0xc26bbc2:R, 0xc26bd0c:R, 0xc26be31:R, 0xc26be3c:W)
    void* f98;   // // +0x98: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 3,slot 26  (R/W cited: 0xc26b49b:R, 0xc26b533:R, 0xc26b811:R, 0xc26b9db:RW, 0xc26bb7a:R, 0xc26bba3:R)
    void* fa0;   // // +0xa0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26b1a8:W, 0xc26b484:R, 0xc26b818:R, 0xc26be1f:R, 0xc26be26:W)
    std::uint8_t pad0xa8[0x8];   // +0xa8..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t R/W  (R/W cited: 0xc26ba34:W, 0xc26bbf2:R)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t W  (R/W cited: 0xc26ba3b:W, 0xc26bbd2:W)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0xc26ba42:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0xc26ba49:W, 0xc26bb6c:W, 0xc26bb9c:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0xc26ba50:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R/W  (R/W cited: 0xc26b8cc:W, 0xc26bbe3:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R/W  (R/W cited: 0xc26ba71:W, 0xc26bc05:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0xc26ba95:W, 0xc26bbad:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R/W  (R/W cited: 0xc26babf:W, 0xc26bb41:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R/W  (R/W cited: 0xc26b1bd:W, 0xc26bcec:R)
    std::uint64_t f100;   // // +0x100: std::uint64_t R/W  (R/W cited: 0xc26b10c:W, 0xc26b2df:R, 0xc26b5ef:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t R/W  (R/W cited: 0xc26b123:W, 0xc26b33d:R, 0xc26b6cb:R)
    std::uint64_t f110;   // // +0x110: std::uint64_t R/W  (R/W cited: 0xc26b3a8:W, 0xc26b42c:W, 0xc26b5d8:R, 0xc26bca2:R)
    std::uint64_t f118;   // // +0x118: std::uint64_t R/W  (R/W cited: 0xc26b44b:W, 0xc26b73a:R)
    std::uint64_t f120;   // // +0x120: std::uint64_t R/W  (R/W cited: 0xc26b3b0:W, 0xc26b437:W, 0xc26bcae:R)
    std::uint8_t pad0x128[0x8];   // +0x128..+0x12f padding (no observed access)
    std::uint64_t f130;   // // +0x130: std::uint64_t R/W  (R/W cited: 0xc26b517:W, 0xc26b60e:W, 0xc26b630:R, 0xc26b7ab:W, 0xc26b831:R, 0xc26b83e:R, 0xc26ba6a:R, 0xc26ba7e:R, 0xc26bc16:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t W  (R/W cited: 0xc26b51e:W)
    std::uint8_t pad0x139[0x7];   // +0x139..+0x13f padding (no observed access)
    std::uint64_t f140;   // // +0x140: std::uint64_t R/W  (R/W cited: 0xc26b525:W, 0xc26b606:W, 0xc26b7b2:W, 0xc26b845:R, 0xc26ba85:R)
    std::uint64_t f148;   // // +0x148: std::uint64_t R/W  (R/W cited: 0xc26b7b9:W, 0xc26b82a:R, 0xc26ba63:R)
    std::uint8_t f150;   // // +0x150: std::uint8_t R/W  (R/W cited: 0xc26b7da:W, 0xc26b9bf:R, 0xc26bb50:R)
    std::uint8_t pad0x151[0x7];   // +0x151..+0x157 padding (no observed access)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0xc26b7e8:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t W  (R/W cited: 0xc26b7f6:W)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0xc26b804:W)
    std::uint8_t pad0x169[0x3];   // +0x169..+0x16b padding (no observed access)
    std::uint8_t f16c;   // // +0x16c: std::uint8_t W  (R/W cited: 0xc26b80a:W)
    std::uint8_t pad0x16d[0x3];   // +0x16d..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t R/W  (R/W cited: 0xc26b0f5:W, 0xc26b2cd:R, 0xc26b425:W, 0xc26b561:R, 0xc26b5ff:W, 0xc26b9e3:R, 0xc26bbfe:R)
    std::uint8_t pad0x178[0xd];   // +0x178..+0x184 padding (no observed access)
    std::uint8_t f185;   // // +0x185: std::uint8_t R/W  (R/W cited: 0xc26b568:W, 0xc26b5df:R)
    std::uint16_t f186;   // // +0x186: std::uint16_t R/W  (R/W cited: 0xc26b463:W, 0xc26b476:R, 0xc26b4a9:R, 0xc26b5c1:R)
    std::uint64_t f188;   // // +0x188: std::uint64_t W  (R/W cited: 0xc26b0c9:W)
    std::uint8_t f190;   // // +0x190: std::uint8_t R/W  (R/W cited: 0xc26b0c2:W, 0xc26be61:R)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R/W  (R/W cited: 0xc26b0bb:W, 0xc26be68:R)
    std::uint8_t pad0x1a1[0xf];   // +0x1a1..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t R/W  (R/W cited: 0xc26b0b3:W, 0xc26be6f:R)
    std::uint8_t pad0x1b1[0xf];   // +0x1b1..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t R/W  (R/W cited: 0xc26b0ab:W, 0xc26be77:R)
    std::uint8_t pad0x1c1[0xf];   // +0x1c1..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t R/W  (R/W cited: 0xc26b0a3:W, 0xc26be7f:R)
    std::uint8_t pad0x1d1[0xf];   // +0x1d1..+0x1df padding (no observed access)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t R/W  (R/W cited: 0xc26b09b:W, 0xc26be87:R)
    std::uint8_t pad0x1e1[0xf];   // +0x1e1..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t R/W  (R/W cited: 0xc26b093:W, 0xc26be8f:R)
    std::uint8_t pad0x1f1[0xf];   // +0x1f1..+0x1ff padding (no observed access)
    std::uint8_t f200;   // // +0x200: std::uint8_t R/W  (R/W cited: 0xc26b08b:W, 0xc26be97:R)
    std::uint8_t pad0x201[0xf];   // +0x201..+0x20f padding (no observed access)
    std::uint8_t f210;   // // +0x210: std::uint8_t R/W  (R/W cited: 0xc26b083:W, 0xc26be9f:R)
    std::uint8_t pad0x211[0xf];   // +0x211..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t R/W  (R/W cited: 0xc26b07b:W, 0xc26bea7:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_rdi {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint8_t f118;   // // +0x118: std::uint8_t R  (R/W cited: 0xc26b779:R)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R  (R/W cited: 0xc26b782:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R  (R/W cited: 0xc26b770:R)
    std::uint8_t pad0x131[0x29f];   // +0x131..+0x3cf padding (no observed access)
    std::uint8_t f3d0;   // // +0x3d0: std::uint8_t R  (R/W cited: 0xc26b378:R)
    std::uint8_t pad0x3d1[0x117];   // +0x3d1..+0x4e7 padding (no observed access)
    std::uint8_t f4e8;   // // +0x4e8: std::uint8_t R  (R/W cited: 0xc26b388:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_rsi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26b3d3:R, 0xc26b408:R)
    std::uint8_t pad0x08[0x1f];   // +0x08..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0xc26b3c8:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c26b060_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc26bf20:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc26b073:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c26b060_rcx, f1) == 0x1, "sub_0xc26b060 rcx+0x1 field");
static_assert(offsetof(sub_c26b060_rcx, f28) == 0x28, "sub_0xc26b060 rcx+0x28 field");
static_assert(sizeof(sub_c26b060_rcx) >= 0x29, "sub_0xc26b060 rcx sizeof lower bound");

static_assert(offsetof(sub_c26b060_r14, f0) == 0x0, "sub_0xc26b060 r14+0x0 field");
static_assert(offsetof(sub_c26b060_r14, f100) == 0x100, "sub_0xc26b060 r14+0x100 field");
static_assert(offsetof(sub_c26b060_r14, f108) == 0x108, "sub_0xc26b060 r14+0x108 field");
static_assert(offsetof(sub_c26b060_r14, f110) == 0x110, "sub_0xc26b060 r14+0x110 field");
static_assert(offsetof(sub_c26b060_r14, f118) == 0x118, "sub_0xc26b060 r14+0x118 field");
static_assert(offsetof(sub_c26b060_r14, f120) == 0x120, "sub_0xc26b060 r14+0x120 field");
static_assert(offsetof(sub_c26b060_r14, f128) == 0x128, "sub_0xc26b060 r14+0x128 field");
static_assert(offsetof(sub_c26b060_r14, f130) == 0x130, "sub_0xc26b060 r14+0x130 field");
static_assert(offsetof(sub_c26b060_r14, f138) == 0x138, "sub_0xc26b060 r14+0x138 field");
static_assert(sizeof(sub_c26b060_r14) >= 0x139, "sub_0xc26b060 r14 sizeof lower bound");

static_assert(offsetof(sub_c26b060_r15, f0) == 0x0, "sub_0xc26b060 r15+0x0 field");
static_assert(offsetof(sub_c26b060_r15, f10) == 0x10, "sub_0xc26b060 r15+0x10 field");
static_assert(offsetof(sub_c26b060_r15, f20) == 0x20, "sub_0xc26b060 r15+0x20 field");
static_assert(offsetof(sub_c26b060_r15, fd0) == 0xd0, "sub_0xc26b060 r15+0xd0 field");
static_assert(offsetof(sub_c26b060_r15, fd8) == 0xd8, "sub_0xc26b060 r15+0xd8 field");
static_assert(offsetof(sub_c26b060_r15, fe0) == 0xe0, "sub_0xc26b060 r15+0xe0 field");
static_assert(offsetof(sub_c26b060_r15, ff0) == 0xf0, "sub_0xc26b060 r15+0xf0 field");
static_assert(offsetof(sub_c26b060_r15, ff8) == 0xf8, "sub_0xc26b060 r15+0xf8 field");
static_assert(offsetof(sub_c26b060_r15, f3d0) == 0x3d0, "sub_0xc26b060 r15+0x3d0 field");
static_assert(offsetof(sub_c26b060_r15, f410) == 0x410, "sub_0xc26b060 r15+0x410 field");
static_assert(offsetof(sub_c26b060_r15, f420) == 0x420, "sub_0xc26b060 r15+0x420 field");
static_assert(offsetof(sub_c26b060_r15, f430) == 0x430, "sub_0xc26b060 r15+0x430 field");
static_assert(offsetof(sub_c26b060_r15, f438) == 0x438, "sub_0xc26b060 r15+0x438 field");
static_assert(offsetof(sub_c26b060_r15, f448) == 0x448, "sub_0xc26b060 r15+0x448 field");
static_assert(offsetof(sub_c26b060_r15, f458) == 0x458, "sub_0xc26b060 r15+0x458 field");
static_assert(offsetof(sub_c26b060_r15, f460) == 0x460, "sub_0xc26b060 r15+0x460 field");
static_assert(offsetof(sub_c26b060_r15, f470) == 0x470, "sub_0xc26b060 r15+0x470 field");
static_assert(offsetof(sub_c26b060_r15, f47c) == 0x47c, "sub_0xc26b060 r15+0x47c field");
static_assert(offsetof(sub_c26b060_r15, f484) == 0x484, "sub_0xc26b060 r15+0x484 field");
static_assert(offsetof(sub_c26b060_r15, f494) == 0x494, "sub_0xc26b060 r15+0x494 field");
static_assert(offsetof(sub_c26b060_r15, f498) == 0x498, "sub_0xc26b060 r15+0x498 field");
static_assert(offsetof(sub_c26b060_r15, f4a0) == 0x4a0, "sub_0xc26b060 r15+0x4a0 field");
static_assert(offsetof(sub_c26b060_r15, f4b0) == 0x4b0, "sub_0xc26b060 r15+0x4b0 field");
static_assert(offsetof(sub_c26b060_r15, f4d0) == 0x4d0, "sub_0xc26b060 r15+0x4d0 field");
static_assert(sizeof(sub_c26b060_r15) >= 0x4d1, "sub_0xc26b060 r15 sizeof lower bound");

static_assert(offsetof(sub_c26b060_rax, f0) == 0x0, "sub_0xc26b060 rax+0x0 field");
static_assert(sizeof(sub_c26b060_rax) >= 0x10, "sub_0xc26b060 rax sizeof lower bound");

static_assert(offsetof(sub_c26b060_rbp, f0) == 0x0, "sub_0xc26b060 rbp+0x0 field");
static_assert(offsetof(sub_c26b060_rbp, f4) == 0x4, "sub_0xc26b060 rbp+0x4 field");
static_assert(offsetof(sub_c26b060_rbp, f14) == 0x14, "sub_0xc26b060 rbp+0x14 field");
static_assert(offsetof(sub_c26b060_rbp, f18) == 0x18, "sub_0xc26b060 rbp+0x18 field");
static_assert(offsetof(sub_c26b060_rbp, f20) == 0x20, "sub_0xc26b060 rbp+0x20 field");
static_assert(offsetof(sub_c26b060_rbp, f30) == 0x30, "sub_0xc26b060 rbp+0x30 field");
static_assert(offsetof(sub_c26b060_rbp, f38) == 0x38, "sub_0xc26b060 rbp+0x38 field");
static_assert(offsetof(sub_c26b060_rbp, f48) == 0x48, "sub_0xc26b060 rbp+0x48 field");
static_assert(offsetof(sub_c26b060_rbp, f50) == 0x50, "sub_0xc26b060 rbp+0x50 field");
static_assert(offsetof(sub_c26b060_rbp, f58) == 0x58, "sub_0xc26b060 rbp+0x58 field");
static_assert(offsetof(sub_c26b060_rbp, f68) == 0x68, "sub_0xc26b060 rbp+0x68 field");
static_assert(offsetof(sub_c26b060_rbp, f70) == 0x70, "sub_0xc26b060 rbp+0x70 field");
static_assert(offsetof(sub_c26b060_rbp, f74) == 0x74, "sub_0xc26b060 rbp+0x74 field");
static_assert(offsetof(sub_c26b060_rbp, f80) == 0x80, "sub_0xc26b060 rbp+0x80 field");
static_assert(offsetof(sub_c26b060_rbp, f88) == 0x88, "sub_0xc26b060 rbp+0x88 field");
static_assert(offsetof(sub_c26b060_rbp, f90) == 0x90, "sub_0xc26b060 rbp+0x90 field");
static_assert(offsetof(sub_c26b060_rbp, f98) == 0x98, "sub_0xc26b060 rbp+0x98 field");
static_assert(offsetof(sub_c26b060_rbp, fa0) == 0xa0, "sub_0xc26b060 rbp+0xa0 field");
static_assert(offsetof(sub_c26b060_rbp, fb0) == 0xb0, "sub_0xc26b060 rbp+0xb0 field");
static_assert(offsetof(sub_c26b060_rbp, fb8) == 0xb8, "sub_0xc26b060 rbp+0xb8 field");
static_assert(offsetof(sub_c26b060_rbp, fc0) == 0xc0, "sub_0xc26b060 rbp+0xc0 field");
static_assert(offsetof(sub_c26b060_rbp, fc8) == 0xc8, "sub_0xc26b060 rbp+0xc8 field");
static_assert(offsetof(sub_c26b060_rbp, fd0) == 0xd0, "sub_0xc26b060 rbp+0xd0 field");
static_assert(offsetof(sub_c26b060_rbp, fd8) == 0xd8, "sub_0xc26b060 rbp+0xd8 field");
static_assert(offsetof(sub_c26b060_rbp, fe0) == 0xe0, "sub_0xc26b060 rbp+0xe0 field");
static_assert(offsetof(sub_c26b060_rbp, fe8) == 0xe8, "sub_0xc26b060 rbp+0xe8 field");
static_assert(offsetof(sub_c26b060_rbp, ff0) == 0xf0, "sub_0xc26b060 rbp+0xf0 field");
static_assert(offsetof(sub_c26b060_rbp, ff8) == 0xf8, "sub_0xc26b060 rbp+0xf8 field");
static_assert(offsetof(sub_c26b060_rbp, f100) == 0x100, "sub_0xc26b060 rbp+0x100 field");
static_assert(offsetof(sub_c26b060_rbp, f108) == 0x108, "sub_0xc26b060 rbp+0x108 field");
static_assert(offsetof(sub_c26b060_rbp, f110) == 0x110, "sub_0xc26b060 rbp+0x110 field");
static_assert(offsetof(sub_c26b060_rbp, f118) == 0x118, "sub_0xc26b060 rbp+0x118 field");
static_assert(offsetof(sub_c26b060_rbp, f120) == 0x120, "sub_0xc26b060 rbp+0x120 field");
static_assert(offsetof(sub_c26b060_rbp, f130) == 0x130, "sub_0xc26b060 rbp+0x130 field");
static_assert(offsetof(sub_c26b060_rbp, f138) == 0x138, "sub_0xc26b060 rbp+0x138 field");
static_assert(offsetof(sub_c26b060_rbp, f140) == 0x140, "sub_0xc26b060 rbp+0x140 field");
static_assert(offsetof(sub_c26b060_rbp, f148) == 0x148, "sub_0xc26b060 rbp+0x148 field");
static_assert(offsetof(sub_c26b060_rbp, f150) == 0x150, "sub_0xc26b060 rbp+0x150 field");
static_assert(offsetof(sub_c26b060_rbp, f158) == 0x158, "sub_0xc26b060 rbp+0x158 field");
static_assert(offsetof(sub_c26b060_rbp, f160) == 0x160, "sub_0xc26b060 rbp+0x160 field");
static_assert(offsetof(sub_c26b060_rbp, f168) == 0x168, "sub_0xc26b060 rbp+0x168 field");
static_assert(offsetof(sub_c26b060_rbp, f16c) == 0x16c, "sub_0xc26b060 rbp+0x16c field");
static_assert(offsetof(sub_c26b060_rbp, f170) == 0x170, "sub_0xc26b060 rbp+0x170 field");
static_assert(offsetof(sub_c26b060_rbp, f185) == 0x185, "sub_0xc26b060 rbp+0x185 field");
static_assert(offsetof(sub_c26b060_rbp, f186) == 0x186, "sub_0xc26b060 rbp+0x186 field");
static_assert(offsetof(sub_c26b060_rbp, f188) == 0x188, "sub_0xc26b060 rbp+0x188 field");
static_assert(offsetof(sub_c26b060_rbp, f190) == 0x190, "sub_0xc26b060 rbp+0x190 field");
static_assert(offsetof(sub_c26b060_rbp, f1a0) == 0x1a0, "sub_0xc26b060 rbp+0x1a0 field");
static_assert(offsetof(sub_c26b060_rbp, f1b0) == 0x1b0, "sub_0xc26b060 rbp+0x1b0 field");
static_assert(offsetof(sub_c26b060_rbp, f1c0) == 0x1c0, "sub_0xc26b060 rbp+0x1c0 field");
static_assert(offsetof(sub_c26b060_rbp, f1d0) == 0x1d0, "sub_0xc26b060 rbp+0x1d0 field");
static_assert(offsetof(sub_c26b060_rbp, f1e0) == 0x1e0, "sub_0xc26b060 rbp+0x1e0 field");
static_assert(offsetof(sub_c26b060_rbp, f1f0) == 0x1f0, "sub_0xc26b060 rbp+0x1f0 field");
static_assert(offsetof(sub_c26b060_rbp, f200) == 0x200, "sub_0xc26b060 rbp+0x200 field");
static_assert(offsetof(sub_c26b060_rbp, f210) == 0x210, "sub_0xc26b060 rbp+0x210 field");
static_assert(offsetof(sub_c26b060_rbp, f220) == 0x220, "sub_0xc26b060 rbp+0x220 field");
static_assert(sizeof(sub_c26b060_rbp) >= 0x221, "sub_0xc26b060 rbp sizeof lower bound");

static_assert(offsetof(sub_c26b060_rdi, f118) == 0x118, "sub_0xc26b060 rdi+0x118 field");
static_assert(offsetof(sub_c26b060_rdi, f120) == 0x120, "sub_0xc26b060 rdi+0x120 field");
static_assert(offsetof(sub_c26b060_rdi, f130) == 0x130, "sub_0xc26b060 rdi+0x130 field");
static_assert(offsetof(sub_c26b060_rdi, f3d0) == 0x3d0, "sub_0xc26b060 rdi+0x3d0 field");
static_assert(offsetof(sub_c26b060_rdi, f4e8) == 0x4e8, "sub_0xc26b060 rdi+0x4e8 field");
static_assert(sizeof(sub_c26b060_rdi) >= 0x4e9, "sub_0xc26b060 rdi sizeof lower bound");

static_assert(offsetof(sub_c26b060_rsi, f0) == 0x0, "sub_0xc26b060 rsi+0x0 field");
static_assert(offsetof(sub_c26b060_rsi, f27) == 0x27, "sub_0xc26b060 rsi+0x27 field");
static_assert(sizeof(sub_c26b060_rsi) >= 0x28, "sub_0xc26b060 rsi sizeof lower bound");

static_assert(offsetof(sub_c26b060_rsp, f20) == 0x20, "sub_0xc26b060 rsp+0x20 field");
static_assert(offsetof(sub_c26b060_rsp, f80) == 0x80, "sub_0xc26b060 rsp+0x80 field");
static_assert(sizeof(sub_c26b060_rsp) >= 0x81, "sub_0xc26b060 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc26b060  push rbp; 0xc26b061  push r15; 0xc26b063  push r14; 0xc26b065  push r13
uintptr_t sub_c26b060(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
