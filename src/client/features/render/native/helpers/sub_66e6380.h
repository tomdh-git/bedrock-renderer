#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66e6380, reverse-engineered from the disassembly
// of [0x66e6380, 0x66e6b85), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_rcx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66e6901:R, 0x66e690d:R, 0x66e693a:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66e6a0f:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_rdx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x66e63b4:R)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66e63e9:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x66e63d4:R, 0x66e63e1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66e6417:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x66e6402:R, 0x66e640f:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x66e6429:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x66e6434:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x66e63c7:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint16_t f48;   // // +0x48: std::uint16_t R  (R/W cited: 0x66e6446:R)
    std::uint8_t pad0x4a[0x6];   // +0x4a..+0x4f padding (no observed access)
    std::uint16_t f50;   // // +0x50: std::uint16_t R  (R/W cited: 0x66e6451:R)
    std::uint8_t pad0x52[0x6];   // +0x52..+0x57 padding (no observed access)
    std::uint16_t f58;   // // +0x58: std::uint16_t R  (R/W cited: 0x66e645c:R)
    std::uint8_t pad0x5a[0x6];   // +0x5a..+0x5f padding (no observed access)
    std::uint16_t f60;   // // +0x60: std::uint16_t R  (R/W cited: 0x66e6467:R)
    std::uint8_t pad0x62[0x6];   // +0x62..+0x67 padding (no observed access)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66e64a8:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x66e6493:R, 0x66e64a0:R)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] R  (R/W cited: 0x66e64ba:R)
    std::uint16_t f88;   // // +0x88: std::uint16_t R  (R/W cited: 0x66e64c5:R)
    std::uint8_t pad0x8a[0x6];   // +0x8a..+0x8f padding (no observed access)
    void* f90;   // // +0x90: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66e64f5:R)
    std::uint64_t f98;   // // +0x98: std::uint64_t R  (R/W cited: 0x66e64da:R, 0x66e64ea:R)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66e652c:R)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R  (R/W cited: 0x66e6511:R, 0x66e6521:R)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66e6563:R)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R  (R/W cited: 0x66e6548:R, 0x66e6558:R)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R  (R/W cited: 0x66e6578:R)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R  (R/W cited: 0x66e6480:R)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint16_t fd0;   // // +0xd0: std::uint16_t R  (R/W cited: 0x66e658d:R)
    std::uint8_t pad0xd2[0x6];   // +0xd2..+0xd7 padding (no observed access)
    std::uint16_t fd8;   // // +0xd8: std::uint16_t R  (R/W cited: 0x66e659b:R)
    std::uint8_t pad0xda[0x6];   // +0xda..+0xdf padding (no observed access)
    std::uint16_t fe0;   // // +0xe0: std::uint16_t R  (R/W cited: 0x66e65a9:R)
    std::uint8_t pad0xe2[0x6];   // +0xe2..+0xe7 padding (no observed access)
    std::uint16_t fe8;   // // +0xe8: std::uint16_t R  (R/W cited: 0x66e65b7:R)
    std::uint8_t pad0xea[0x6];   // +0xea..+0xef padding (no observed access)
    std::uint16_t ff0;   // // +0xf0: std::uint16_t R  (R/W cited: 0x66e65c5:R)
    std::uint8_t pad0xf2[0x6];   // +0xf2..+0xf7 padding (no observed access)
    std::uint16_t ff8;   // // +0xf8: std::uint16_t R  (R/W cited: 0x66e65d3:R)
    std::uint8_t pad0xfa[0x6];   // +0xfa..+0xff padding (no observed access)
    std::uint16_t f100;   // // +0x100: std::uint16_t R  (R/W cited: 0x66e65e1:R)
    std::uint8_t pad0x102[0x6];   // +0x102..+0x107 padding (no observed access)
    std::uint32_t f108;   // // +0x108: std::uint32_t R  (R/W cited: 0x66e65ef:R)
    std::uint8_t pad0x10c[0x4];   // +0x10c..+0x10f padding (no observed access)
    std::uint32_t f110;   // // +0x110: std::uint32_t R  (R/W cited: 0x66e65fb:R)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint64_t f118;   // // +0x118: std::uint64_t R  (R/W cited: 0x66e6607:R)
    std::uint16_t f120;   // // +0x120: std::uint16_t R  (R/W cited: 0x66e6615:R)
    std::uint8_t pad0x122[0x6];   // +0x122..+0x127 padding (no observed access)
    std::uint16_t f128;   // // +0x128: std::uint16_t R  (R/W cited: 0x66e6623:R)
    std::uint8_t pad0x12a[0x6];   // +0x12a..+0x12f padding (no observed access)
    std::uint16_t f130;   // // +0x130: std::uint16_t R  (R/W cited: 0x66e6631:R)
    std::uint8_t pad0x132[0x6];   // +0x132..+0x137 padding (no observed access)
    std::uint16_t f138;   // // +0x138: std::uint16_t R  (R/W cited: 0x66e663f:R)
    std::uint8_t pad0x13a[0x6];   // +0x13a..+0x13f padding (no observed access)
    double f140;   // // +0x140: double R  (R/W cited: 0x66e665d:R)
    float f148;   // // +0x148: float R  (R/W cited: 0x66e666d:R)
    std::uint8_t f14c;   // // +0x14c: std::uint8_t R  (R/W cited: 0x66e6654:R)
    std::uint8_t pad0x14d[0x3];   // +0x14d..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66e66a0:R)
    std::uint32_t f160;   // // +0x160: std::uint32_t R  (R/W cited: 0x66e6694:R)
    std::uint8_t f164;   // // +0x164: std::uint8_t R  (R/W cited: 0x66e66ae:R)
    std::uint8_t pad0x165[0x3];   // +0x165..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66e66bb:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x66e66c9:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x66e66d0:R)
    // // +0x197: std::uint64_t[2] R  (R/W cited: 0x66e66d7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x198[0x10];   // +0x198..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // // +0x1a8: std::uint8_t R  (R/W cited: 0x66e668b:R)
    std::uint8_t pad0x1a9[0x7];   // +0x1a9..+0x1af padding (no observed access)
    std::uint64_t f1b0[2];   // // +0x1b0: std::uint64_t[2] R  (R/W cited: 0x66e671a:R)
    double f1c0;   // // +0x1c0: double R  (R/W cited: 0x66e6728:R)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t R  (R/W cited: 0x66e6711:R)
    std::uint8_t pad0x1c9[0x3];   // +0x1c9..+0x1cb padding (no observed access)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x66e673f:R)
    std::uint8_t f1dc;   // // +0x1dc: std::uint8_t R  (R/W cited: 0x66e6701:R)
    std::uint8_t pad0x1dd[0x3];   // +0x1dd..+0x1df padding (no observed access)
    void* f1e0[2];   // // +0x1e0: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0x66e6782:R, 0x66e67c1:R, 0x66e67e3:R, 0x66e67ed:W)
    void* f1f0[2];   // // +0x1f0: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0x66e6790:R, 0x66e67d1:R, 0x66e67d8:W)
    std::uint64_t f200[2];   // // +0x200: std::uint64_t[2] R  (R/W cited: 0x66e679e:R)
    std::uint64_t f210[2];   // // +0x210: std::uint64_t[2] R  (R/W cited: 0x66e67ac:R)
    std::uint8_t f220;   // // +0x220: std::uint8_t R  (R/W cited: 0x66e676f:R)
    std::uint8_t pad0x221[0x7];   // +0x221..+0x227 padding (no observed access)
    std::uint8_t f228;   // // +0x228: std::uint8_t R  (R/W cited: 0x66e675b:R)
    std::uint8_t pad0x229[0x7];   // +0x229..+0x22f padding (no observed access)
    std::uint64_t f230;   // // +0x230: std::uint64_t R  (R/W cited: 0x66e6829:R)
    std::uint8_t pad0x238[0x78];   // +0x238..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x66e6851:R, 0x66e685f:W)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t R  (R/W cited: 0x66e681a:R)
    std::uint8_t pad0x2b9[0x7];   // +0x2b9..+0x2bf padding (no observed access)
    std::uint64_t f2c0[2];   // // +0x2c0: std::uint64_t[2] R  (R/W cited: 0x66e688f:R)
    // // +0x2c8: std::uint64_t W  (R/W cited: 0x66e6896:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f2d0[2];   // // +0x2d0: std::uint64_t[2] R/W  (R/W cited: 0x66e68a8:R, 0x66e68b2:W)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R  (R/W cited: 0x66e68c0:R)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t R  (R/W cited: 0x66e68e9:R)
    std::uint8_t pad0x2e9[0x7];   // +0x2e9..+0x2ef padding (no observed access)
    std::uint64_t f2f0;   // // +0x2f0: std::uint64_t R  (R/W cited: 0x66e691d:R, 0x66e692e:R)
    std::uint8_t f2f8;   // // +0x2f8: std::uint8_t R  (R/W cited: 0x66e68d5:R)
    std::uint8_t pad0x2f9[0x7];   // +0x2f9..+0x2ff padding (no observed access)
    std::uint64_t f300[2];   // // +0x300: std::uint64_t[2] R  (R/W cited: 0x66e695f:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t R  (R/W cited: 0x66e6951:R)
    std::uint8_t f318;   // // +0x318: std::uint8_t R  (R/W cited: 0x66e6882:R)
    std::uint8_t pad0x319[0x37];   // +0x319..+0x34f padding (no observed access)
    std::uint8_t f350;   // // +0x350: std::uint8_t R  (R/W cited: 0x66e6997:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66e6910:W, 0x66e6919:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66e6929:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_r11 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66e63d0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x66e63dd:RW, 0x66e640b:RW, 0x66e649c:RW, 0x66e64e6:RW, 0x66e651d:RW, 0x66e6554:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_rbp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x66e63b0:W, 0x66e6b63:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t R/W  (R/W cited: 0x66e63b6:W, 0x66e680f:R, 0x66e6877:R, 0x66e6b67:R)
    std::uint8_t pad0x79[0x1];   // +0x79..+0x79 padding (no observed access)
    std::uint8_t f7a;   // // +0x7a: std::uint8_t R  (R/W cited: 0x66e6a36:R)
    std::uint8_t pad0x7b[0x5];   // +0x7b..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R/W  (R/W cited: 0x66e63b9:R, 0x66e63ed:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0x66e63f4:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x66e63fb:W, 0x66e641b:W)
    // // +0x98: std::uint8_t W  (R/W cited: 0x66e6422:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fa0[2];   // // +0xa0: std::uint64_t[2] W  (R/W cited: 0x66e642d:W)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x66e6438:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x66e63c0:W, 0x66e643f:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R/W  (R/W cited: 0x66e644a:W, 0x66e6a4a:R)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R/W  (R/W cited: 0x66e6455:W, 0x66e6a59:R)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t R/W  (R/W cited: 0x66e6460:W, 0x66e6a68:R)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R/W  (R/W cited: 0x66e646b:W, 0x66e6a77:R)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t R/W  (R/W cited: 0x66e6472:R, 0x66e64ac:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0x66e64b3:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] W  (R/W cited: 0x66e64be:W)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x66e64cc:W)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] W  (R/W cited: 0x66e64d3:W, 0x66e64fc:W)
    // // +0x110: std::uint8_t W  (R/W cited: 0x66e6503:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66e650a:W, 0x66e6533:W)
    // // +0x120: std::uint8_t W  (R/W cited: 0x66e653a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] W  (R/W cited: 0x66e6541:W, 0x66e656a:W)
    // // +0x130: std::uint8_t W  (R/W cited: 0x66e6571:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f138;   // // +0x138: std::uint8_t W  (R/W cited: 0x66e657f:W)
    std::uint8_t pad0x139[0x7];   // +0x139..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t W  (R/W cited: 0x66e6479:W, 0x66e6586:W)
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    std::uint8_t f148;   // // +0x148: std::uint8_t R/W  (R/W cited: 0x66e6594:W, 0x66e6974:R)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t R/W  (R/W cited: 0x66e65a2:W, 0x66e697b:R)
    std::uint8_t pad0x151[0x7];   // +0x151..+0x157 padding (no observed access)
    std::uint8_t f158;   // // +0x158: std::uint8_t R/W  (R/W cited: 0x66e65b0:W, 0x66e6982:R)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t R/W  (R/W cited: 0x66e65be:W, 0x66e6989:R, 0x66e69fc:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t R/W  (R/W cited: 0x66e65cc:W, 0x66e6aae:R)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t R/W  (R/W cited: 0x66e65da:W, 0x66e6abd:R)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint8_t f178;   // // +0x178: std::uint8_t R/W  (R/W cited: 0x66e65e8:W, 0x66e6acc:R)
    std::uint8_t pad0x179[0x7];   // +0x179..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t R/W  (R/W cited: 0x66e65f5:W, 0x66e6ad8:R)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t R/W  (R/W cited: 0x66e6601:W, 0x66e6ae4:R)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t R/W  (R/W cited: 0x66e660e:W, 0x66e6af0:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint8_t f198;   // // +0x198: std::uint8_t R/W  (R/W cited: 0x66e661c:W, 0x66e6afc:R)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R/W  (R/W cited: 0x66e662a:W, 0x66e6b08:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // // +0x1a8: std::uint8_t R/W  (R/W cited: 0x66e6638:W, 0x66e6b14:R)
    std::uint8_t pad0x1a9[0x7];   // +0x1a9..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t R/W  (R/W cited: 0x66e6646:W, 0x66e6b20:R)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding (no observed access)
    double f1b8;   // // +0x1b8: double R/W  (R/W cited: 0x66e6665:W, 0x66e6a13:R)
    float f1c0;   // // +0x1c0: float W  (R/W cited: 0x66e6675:W)
    std::uint8_t f1c4;   // // +0x1c4: std::uint8_t W  (R/W cited: 0x66e664d:W, 0x66e667d:W)
    std::uint8_t pad0x1c5[0x3];   // +0x1c5..+0x1c7 padding (no observed access)
    std::uint64_t f1c8[2];   // // +0x1c8: std::uint64_t[2] R/W  (R/W cited: 0x66e66a7:W, 0x66e6a1a:R)
    std::uint8_t f1d8;   // // +0x1d8: std::uint8_t W  (R/W cited: 0x66e669a:W)
    std::uint8_t pad0x1d9[0x3];   // +0x1d9..+0x1db padding (no observed access)
    std::uint8_t f1dc;   // // +0x1dc: std::uint8_t W  (R/W cited: 0x66e66b5:W)
    std::uint8_t pad0x1dd[0x3];   // +0x1dd..+0x1df padding (no observed access)
    std::uint64_t f1e0[2];   // // +0x1e0: std::uint64_t[2] W  (R/W cited: 0x66e66c2:W)
    std::uint64_t f1f0[2];   // // +0x1f0: std::uint64_t[2] W  (R/W cited: 0x66e66de:W)
    std::uint64_t f200[2];   // // +0x200: std::uint64_t[2] W  (R/W cited: 0x66e66e5:W)
    // // +0x20f: std::uint64_t[2] W  (R/W cited: 0x66e66ec:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x210[0x10];   // +0x210..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t W  (R/W cited: 0x66e6684:W, 0x66e66f3:W)
    std::uint8_t pad0x221[0x7];   // +0x221..+0x227 padding (no observed access)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] R/W  (R/W cited: 0x66e6721:W, 0x66e6b36:R)
    double f238;   // // +0x238: double W  (R/W cited: 0x66e6730:W)
    std::uint8_t f240;   // // +0x240: std::uint8_t W  (R/W cited: 0x66e670a:W, 0x66e6738:W)
    std::uint8_t pad0x241[0x3];   // +0x241..+0x243 padding (no observed access)
    std::uint64_t f244[2];   // // +0x244: std::uint64_t[2] W  (R/W cited: 0x66e6746:W)
    std::uint8_t f254;   // // +0x254: std::uint8_t W  (R/W cited: 0x66e66fa:W, 0x66e674d:W)
    std::uint8_t pad0x255[0x3];   // +0x255..+0x257 padding (no observed access)
    std::uint64_t f258[2];   // // +0x258: std::uint64_t[2] R/W  (R/W cited: 0x66e6789:W, 0x66e67c8:W, 0x66e67f4:W, 0x66e6b42:R)
    std::uint64_t f268[2];   // // +0x268: std::uint64_t[2] W  (R/W cited: 0x66e6797:W, 0x66e67fb:W)
    std::uint64_t f278[2];   // // +0x278: std::uint64_t[2] W  (R/W cited: 0x66e67a5:W)
    std::uint64_t f288[2];   // // +0x288: std::uint64_t[2] W  (R/W cited: 0x66e67b3:W)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66e6768:W, 0x66e6802:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t W  (R/W cited: 0x66e6754:W, 0x66e6808:W)
    std::uint8_t pad0x2a1[0x7];   // +0x2a1..+0x2a7 padding (no observed access)
    std::uint8_t f2a8;   // // +0x2a8: std::uint8_t R/W  (R/W cited: 0x66e6830:W, 0x66e6a21:R)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af padding (no observed access)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t R  (R/W cited: 0x66e6837:R)
    std::uint8_t pad0x2b1[0x77];   // +0x2b1..+0x327 padding (no observed access)
    std::uint8_t f328;   // // +0x328: std::uint8_t W  (R/W cited: 0x66e6858:W)
    std::uint8_t pad0x329[0x7];   // +0x329..+0x32f padding (no observed access)
    std::uint8_t f330;   // // +0x330: std::uint8_t W  (R/W cited: 0x66e6813:W, 0x66e686a:W)
    std::uint8_t pad0x331[0x7];   // +0x331..+0x337 padding (no observed access)
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] R/W  (R/W cited: 0x66e68a1:W, 0x66e6a28:R)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] W  (R/W cited: 0x66e68b9:W)
    std::uint8_t f358;   // // +0x358: std::uint8_t W  (R/W cited: 0x66e68c7:W)
    std::uint8_t pad0x359[0x7];   // +0x359..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t R/W  (R/W cited: 0x66e68e2:R, 0x66e6904:W, 0x66e693d:W)
    std::uint8_t pad0x361[0x7];   // +0x361..+0x367 padding (no observed access)
    std::uint8_t f368;   // // +0x368: std::uint8_t W  (R/W cited: 0x66e6944:W)
    std::uint8_t pad0x369[0x7];   // +0x369..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t W  (R/W cited: 0x66e68ce:W, 0x66e694b:W)
    std::uint8_t pad0x371[0x7];   // +0x371..+0x377 padding (no observed access)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] W  (R/W cited: 0x66e6966:W)
    std::uint8_t f388;   // // +0x388: std::uint8_t W  (R/W cited: 0x66e6958:W)
    std::uint8_t pad0x389[0x7];   // +0x389..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t W  (R/W cited: 0x66e687b:W, 0x66e696d:W)
    std::uint8_t pad0x391[0x7];   // +0x391..+0x397 padding (no observed access)
    std::uint8_t f398;   // // +0x398: std::uint8_t R/W  (R/W cited: 0x66e69a7:R, 0x66e69b5:W, 0x66e6a2f:R)
    std::uint8_t pad0x399[0x7];   // +0x399..+0x39f padding (no observed access)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t W  (R/W cited: 0x66e69c6:W)
    std::uint8_t pad0x3a1[0x7];   // +0x3a1..+0x3a7 padding (no observed access)
    std::uint8_t f3a8;   // // +0x3a8: std::uint8_t R  (R/W cited: 0x66e69ae:R)
    std::uint8_t pad0x3a9[0x1f];   // +0x3a9..+0x3c7 padding (no observed access)
    std::uint8_t f3c8;   // // +0x3c8: std::uint8_t W  (R/W cited: 0x66e6990:W, 0x66e6a03:W)
    std::uint8_t pad0x3c9[0x7];   // +0x3c9..+0x3cf padding (no observed access)
    std::uint64_t f3d0;   // // +0x3d0: std::uint64_t W  (R/W cited: 0x66e639b:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66e6490:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e6380_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x66e6b49:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x66e6b3d:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x66e6b31:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x66e6b2c:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x66e6b27:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x66e6b1b:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x66e6b0f:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x66e6b03:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x66e6af7:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0x66e6aeb:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x66e6adf:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0x66e6ad3:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R/W  (R/W cited: 0x66e6393:R, 0x66e6ac4:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0x66e6ab5:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x66e6aa6:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x66e6a9e:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0x66e6a96:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0x66e6a8e:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x66e6a86:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x66e6a7e:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0x66e6a6f:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0x66e6a60:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0x66e6a51:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0x66e6a42:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x66e6a3a:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0x66e6b4e:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66e6380_rcx, f0) == 0x0, "sub_0x66e6380 rcx+0x0 field");
static_assert(offsetof(sub_66e6380_rcx, f10) == 0x10, "sub_0x66e6380 rcx+0x10 field");
static_assert(sizeof(sub_66e6380_rcx) >= 0x11, "sub_0x66e6380 rcx sizeof lower bound");

static_assert(offsetof(sub_66e6380_rdx, f0) == 0x0, "sub_0x66e6380 rdx+0x0 field");
static_assert(offsetof(sub_66e6380_rdx, f8) == 0x8, "sub_0x66e6380 rdx+0x8 field");
static_assert(offsetof(sub_66e6380_rdx, f10) == 0x10, "sub_0x66e6380 rdx+0x10 field");
static_assert(offsetof(sub_66e6380_rdx, f18) == 0x18, "sub_0x66e6380 rdx+0x18 field");
static_assert(offsetof(sub_66e6380_rdx, f20) == 0x20, "sub_0x66e6380 rdx+0x20 field");
static_assert(offsetof(sub_66e6380_rdx, f28) == 0x28, "sub_0x66e6380 rdx+0x28 field");
static_assert(offsetof(sub_66e6380_rdx, f38) == 0x38, "sub_0x66e6380 rdx+0x38 field");
static_assert(offsetof(sub_66e6380_rdx, f40) == 0x40, "sub_0x66e6380 rdx+0x40 field");
static_assert(offsetof(sub_66e6380_rdx, f48) == 0x48, "sub_0x66e6380 rdx+0x48 field");
static_assert(offsetof(sub_66e6380_rdx, f50) == 0x50, "sub_0x66e6380 rdx+0x50 field");
static_assert(offsetof(sub_66e6380_rdx, f58) == 0x58, "sub_0x66e6380 rdx+0x58 field");
static_assert(offsetof(sub_66e6380_rdx, f60) == 0x60, "sub_0x66e6380 rdx+0x60 field");
static_assert(offsetof(sub_66e6380_rdx, f68) == 0x68, "sub_0x66e6380 rdx+0x68 field");
static_assert(offsetof(sub_66e6380_rdx, f70) == 0x70, "sub_0x66e6380 rdx+0x70 field");
static_assert(offsetof(sub_66e6380_rdx, f78) == 0x78, "sub_0x66e6380 rdx+0x78 field");
static_assert(offsetof(sub_66e6380_rdx, f88) == 0x88, "sub_0x66e6380 rdx+0x88 field");
static_assert(offsetof(sub_66e6380_rdx, f90) == 0x90, "sub_0x66e6380 rdx+0x90 field");
static_assert(offsetof(sub_66e6380_rdx, f98) == 0x98, "sub_0x66e6380 rdx+0x98 field");
static_assert(offsetof(sub_66e6380_rdx, fa0) == 0xa0, "sub_0x66e6380 rdx+0xa0 field");
static_assert(offsetof(sub_66e6380_rdx, fa8) == 0xa8, "sub_0x66e6380 rdx+0xa8 field");
static_assert(offsetof(sub_66e6380_rdx, fb0) == 0xb0, "sub_0x66e6380 rdx+0xb0 field");
static_assert(offsetof(sub_66e6380_rdx, fb8) == 0xb8, "sub_0x66e6380 rdx+0xb8 field");
static_assert(offsetof(sub_66e6380_rdx, fc0) == 0xc0, "sub_0x66e6380 rdx+0xc0 field");
static_assert(offsetof(sub_66e6380_rdx, fc8) == 0xc8, "sub_0x66e6380 rdx+0xc8 field");
static_assert(offsetof(sub_66e6380_rdx, fd0) == 0xd0, "sub_0x66e6380 rdx+0xd0 field");
static_assert(offsetof(sub_66e6380_rdx, fd8) == 0xd8, "sub_0x66e6380 rdx+0xd8 field");
static_assert(offsetof(sub_66e6380_rdx, fe0) == 0xe0, "sub_0x66e6380 rdx+0xe0 field");
static_assert(offsetof(sub_66e6380_rdx, fe8) == 0xe8, "sub_0x66e6380 rdx+0xe8 field");
static_assert(offsetof(sub_66e6380_rdx, ff0) == 0xf0, "sub_0x66e6380 rdx+0xf0 field");
static_assert(offsetof(sub_66e6380_rdx, ff8) == 0xf8, "sub_0x66e6380 rdx+0xf8 field");
static_assert(offsetof(sub_66e6380_rdx, f100) == 0x100, "sub_0x66e6380 rdx+0x100 field");
static_assert(offsetof(sub_66e6380_rdx, f108) == 0x108, "sub_0x66e6380 rdx+0x108 field");
static_assert(offsetof(sub_66e6380_rdx, f110) == 0x110, "sub_0x66e6380 rdx+0x110 field");
static_assert(offsetof(sub_66e6380_rdx, f118) == 0x118, "sub_0x66e6380 rdx+0x118 field");
static_assert(offsetof(sub_66e6380_rdx, f120) == 0x120, "sub_0x66e6380 rdx+0x120 field");
static_assert(offsetof(sub_66e6380_rdx, f128) == 0x128, "sub_0x66e6380 rdx+0x128 field");
static_assert(offsetof(sub_66e6380_rdx, f130) == 0x130, "sub_0x66e6380 rdx+0x130 field");
static_assert(offsetof(sub_66e6380_rdx, f138) == 0x138, "sub_0x66e6380 rdx+0x138 field");
static_assert(offsetof(sub_66e6380_rdx, f140) == 0x140, "sub_0x66e6380 rdx+0x140 field");
static_assert(offsetof(sub_66e6380_rdx, f148) == 0x148, "sub_0x66e6380 rdx+0x148 field");
static_assert(offsetof(sub_66e6380_rdx, f14c) == 0x14c, "sub_0x66e6380 rdx+0x14c field");
static_assert(offsetof(sub_66e6380_rdx, f150) == 0x150, "sub_0x66e6380 rdx+0x150 field");
static_assert(offsetof(sub_66e6380_rdx, f160) == 0x160, "sub_0x66e6380 rdx+0x160 field");
static_assert(offsetof(sub_66e6380_rdx, f164) == 0x164, "sub_0x66e6380 rdx+0x164 field");
static_assert(offsetof(sub_66e6380_rdx, f168) == 0x168, "sub_0x66e6380 rdx+0x168 field");
static_assert(offsetof(sub_66e6380_rdx, f178) == 0x178, "sub_0x66e6380 rdx+0x178 field");
static_assert(offsetof(sub_66e6380_rdx, f188) == 0x188, "sub_0x66e6380 rdx+0x188 field");
static_assert(offsetof(sub_66e6380_rdx, f1a8) == 0x1a8, "sub_0x66e6380 rdx+0x1a8 field");
static_assert(offsetof(sub_66e6380_rdx, f1b0) == 0x1b0, "sub_0x66e6380 rdx+0x1b0 field");
static_assert(offsetof(sub_66e6380_rdx, f1c0) == 0x1c0, "sub_0x66e6380 rdx+0x1c0 field");
static_assert(offsetof(sub_66e6380_rdx, f1c8) == 0x1c8, "sub_0x66e6380 rdx+0x1c8 field");
static_assert(offsetof(sub_66e6380_rdx, f1cc) == 0x1cc, "sub_0x66e6380 rdx+0x1cc field");
static_assert(offsetof(sub_66e6380_rdx, f1dc) == 0x1dc, "sub_0x66e6380 rdx+0x1dc field");
static_assert(offsetof(sub_66e6380_rdx, f1e0) == 0x1e0, "sub_0x66e6380 rdx+0x1e0 field");
static_assert(offsetof(sub_66e6380_rdx, f1f0) == 0x1f0, "sub_0x66e6380 rdx+0x1f0 field");
static_assert(offsetof(sub_66e6380_rdx, f200) == 0x200, "sub_0x66e6380 rdx+0x200 field");
static_assert(offsetof(sub_66e6380_rdx, f210) == 0x210, "sub_0x66e6380 rdx+0x210 field");
static_assert(offsetof(sub_66e6380_rdx, f220) == 0x220, "sub_0x66e6380 rdx+0x220 field");
static_assert(offsetof(sub_66e6380_rdx, f228) == 0x228, "sub_0x66e6380 rdx+0x228 field");
static_assert(offsetof(sub_66e6380_rdx, f230) == 0x230, "sub_0x66e6380 rdx+0x230 field");
static_assert(offsetof(sub_66e6380_rdx, f2b0) == 0x2b0, "sub_0x66e6380 rdx+0x2b0 field");
static_assert(offsetof(sub_66e6380_rdx, f2b8) == 0x2b8, "sub_0x66e6380 rdx+0x2b8 field");
static_assert(offsetof(sub_66e6380_rdx, f2c0) == 0x2c0, "sub_0x66e6380 rdx+0x2c0 field");
static_assert(offsetof(sub_66e6380_rdx, f2d0) == 0x2d0, "sub_0x66e6380 rdx+0x2d0 field");
static_assert(offsetof(sub_66e6380_rdx, f2e0) == 0x2e0, "sub_0x66e6380 rdx+0x2e0 field");
static_assert(offsetof(sub_66e6380_rdx, f2e8) == 0x2e8, "sub_0x66e6380 rdx+0x2e8 field");
static_assert(offsetof(sub_66e6380_rdx, f2f0) == 0x2f0, "sub_0x66e6380 rdx+0x2f0 field");
static_assert(offsetof(sub_66e6380_rdx, f2f8) == 0x2f8, "sub_0x66e6380 rdx+0x2f8 field");
static_assert(offsetof(sub_66e6380_rdx, f300) == 0x300, "sub_0x66e6380 rdx+0x300 field");
static_assert(offsetof(sub_66e6380_rdx, f310) == 0x310, "sub_0x66e6380 rdx+0x310 field");
static_assert(offsetof(sub_66e6380_rdx, f318) == 0x318, "sub_0x66e6380 rdx+0x318 field");
static_assert(offsetof(sub_66e6380_rdx, f350) == 0x350, "sub_0x66e6380 rdx+0x350 field");
static_assert(sizeof(sub_66e6380_rdx) >= 0x351, "sub_0x66e6380 rdx sizeof lower bound");

static_assert(offsetof(sub_66e6380_r8, f0) == 0x0, "sub_0x66e6380 r8+0x0 field");
static_assert(sizeof(sub_66e6380_r8) >= 0x10, "sub_0x66e6380 r8 sizeof lower bound");

static_assert(offsetof(sub_66e6380_r11, f0) == 0x0, "sub_0x66e6380 r11+0x0 field");
static_assert(sizeof(sub_66e6380_r11) >= 0x10, "sub_0x66e6380 r11 sizeof lower bound");

static_assert(offsetof(sub_66e6380_rax, f8) == 0x8, "sub_0x66e6380 rax+0x8 field");
static_assert(sizeof(sub_66e6380_rax) >= 0xc, "sub_0x66e6380 rax sizeof lower bound");

static_assert(offsetof(sub_66e6380_rbp, f70) == 0x70, "sub_0x66e6380 rbp+0x70 field");
static_assert(offsetof(sub_66e6380_rbp, f78) == 0x78, "sub_0x66e6380 rbp+0x78 field");
static_assert(offsetof(sub_66e6380_rbp, f7a) == 0x7a, "sub_0x66e6380 rbp+0x7a field");
static_assert(offsetof(sub_66e6380_rbp, f80) == 0x80, "sub_0x66e6380 rbp+0x80 field");
static_assert(offsetof(sub_66e6380_rbp, f88) == 0x88, "sub_0x66e6380 rbp+0x88 field");
static_assert(offsetof(sub_66e6380_rbp, f90) == 0x90, "sub_0x66e6380 rbp+0x90 field");
static_assert(offsetof(sub_66e6380_rbp, fa0) == 0xa0, "sub_0x66e6380 rbp+0xa0 field");
static_assert(offsetof(sub_66e6380_rbp, fb0) == 0xb0, "sub_0x66e6380 rbp+0xb0 field");
static_assert(offsetof(sub_66e6380_rbp, fb8) == 0xb8, "sub_0x66e6380 rbp+0xb8 field");
static_assert(offsetof(sub_66e6380_rbp, fc0) == 0xc0, "sub_0x66e6380 rbp+0xc0 field");
static_assert(offsetof(sub_66e6380_rbp, fc8) == 0xc8, "sub_0x66e6380 rbp+0xc8 field");
static_assert(offsetof(sub_66e6380_rbp, fd0) == 0xd0, "sub_0x66e6380 rbp+0xd0 field");
static_assert(offsetof(sub_66e6380_rbp, fd8) == 0xd8, "sub_0x66e6380 rbp+0xd8 field");
static_assert(offsetof(sub_66e6380_rbp, fe0) == 0xe0, "sub_0x66e6380 rbp+0xe0 field");
static_assert(offsetof(sub_66e6380_rbp, fe8) == 0xe8, "sub_0x66e6380 rbp+0xe8 field");
static_assert(offsetof(sub_66e6380_rbp, ff0) == 0xf0, "sub_0x66e6380 rbp+0xf0 field");
static_assert(offsetof(sub_66e6380_rbp, f100) == 0x100, "sub_0x66e6380 rbp+0x100 field");
static_assert(offsetof(sub_66e6380_rbp, f108) == 0x108, "sub_0x66e6380 rbp+0x108 field");
static_assert(offsetof(sub_66e6380_rbp, f118) == 0x118, "sub_0x66e6380 rbp+0x118 field");
static_assert(offsetof(sub_66e6380_rbp, f128) == 0x128, "sub_0x66e6380 rbp+0x128 field");
static_assert(offsetof(sub_66e6380_rbp, f138) == 0x138, "sub_0x66e6380 rbp+0x138 field");
static_assert(offsetof(sub_66e6380_rbp, f140) == 0x140, "sub_0x66e6380 rbp+0x140 field");
static_assert(offsetof(sub_66e6380_rbp, f148) == 0x148, "sub_0x66e6380 rbp+0x148 field");
static_assert(offsetof(sub_66e6380_rbp, f150) == 0x150, "sub_0x66e6380 rbp+0x150 field");
static_assert(offsetof(sub_66e6380_rbp, f158) == 0x158, "sub_0x66e6380 rbp+0x158 field");
static_assert(offsetof(sub_66e6380_rbp, f160) == 0x160, "sub_0x66e6380 rbp+0x160 field");
static_assert(offsetof(sub_66e6380_rbp, f168) == 0x168, "sub_0x66e6380 rbp+0x168 field");
static_assert(offsetof(sub_66e6380_rbp, f170) == 0x170, "sub_0x66e6380 rbp+0x170 field");
static_assert(offsetof(sub_66e6380_rbp, f178) == 0x178, "sub_0x66e6380 rbp+0x178 field");
static_assert(offsetof(sub_66e6380_rbp, f180) == 0x180, "sub_0x66e6380 rbp+0x180 field");
static_assert(offsetof(sub_66e6380_rbp, f188) == 0x188, "sub_0x66e6380 rbp+0x188 field");
static_assert(offsetof(sub_66e6380_rbp, f190) == 0x190, "sub_0x66e6380 rbp+0x190 field");
static_assert(offsetof(sub_66e6380_rbp, f198) == 0x198, "sub_0x66e6380 rbp+0x198 field");
static_assert(offsetof(sub_66e6380_rbp, f1a0) == 0x1a0, "sub_0x66e6380 rbp+0x1a0 field");
static_assert(offsetof(sub_66e6380_rbp, f1a8) == 0x1a8, "sub_0x66e6380 rbp+0x1a8 field");
static_assert(offsetof(sub_66e6380_rbp, f1b0) == 0x1b0, "sub_0x66e6380 rbp+0x1b0 field");
static_assert(offsetof(sub_66e6380_rbp, f1b8) == 0x1b8, "sub_0x66e6380 rbp+0x1b8 field");
static_assert(offsetof(sub_66e6380_rbp, f1c0) == 0x1c0, "sub_0x66e6380 rbp+0x1c0 field");
static_assert(offsetof(sub_66e6380_rbp, f1c4) == 0x1c4, "sub_0x66e6380 rbp+0x1c4 field");
static_assert(offsetof(sub_66e6380_rbp, f1c8) == 0x1c8, "sub_0x66e6380 rbp+0x1c8 field");
static_assert(offsetof(sub_66e6380_rbp, f1d8) == 0x1d8, "sub_0x66e6380 rbp+0x1d8 field");
static_assert(offsetof(sub_66e6380_rbp, f1dc) == 0x1dc, "sub_0x66e6380 rbp+0x1dc field");
static_assert(offsetof(sub_66e6380_rbp, f1e0) == 0x1e0, "sub_0x66e6380 rbp+0x1e0 field");
static_assert(offsetof(sub_66e6380_rbp, f1f0) == 0x1f0, "sub_0x66e6380 rbp+0x1f0 field");
static_assert(offsetof(sub_66e6380_rbp, f200) == 0x200, "sub_0x66e6380 rbp+0x200 field");
static_assert(offsetof(sub_66e6380_rbp, f220) == 0x220, "sub_0x66e6380 rbp+0x220 field");
static_assert(offsetof(sub_66e6380_rbp, f228) == 0x228, "sub_0x66e6380 rbp+0x228 field");
static_assert(offsetof(sub_66e6380_rbp, f238) == 0x238, "sub_0x66e6380 rbp+0x238 field");
static_assert(offsetof(sub_66e6380_rbp, f240) == 0x240, "sub_0x66e6380 rbp+0x240 field");
static_assert(offsetof(sub_66e6380_rbp, f244) == 0x244, "sub_0x66e6380 rbp+0x244 field");
static_assert(offsetof(sub_66e6380_rbp, f254) == 0x254, "sub_0x66e6380 rbp+0x254 field");
static_assert(offsetof(sub_66e6380_rbp, f258) == 0x258, "sub_0x66e6380 rbp+0x258 field");
static_assert(offsetof(sub_66e6380_rbp, f268) == 0x268, "sub_0x66e6380 rbp+0x268 field");
static_assert(offsetof(sub_66e6380_rbp, f278) == 0x278, "sub_0x66e6380 rbp+0x278 field");
static_assert(offsetof(sub_66e6380_rbp, f288) == 0x288, "sub_0x66e6380 rbp+0x288 field");
static_assert(offsetof(sub_66e6380_rbp, f298) == 0x298, "sub_0x66e6380 rbp+0x298 field");
static_assert(offsetof(sub_66e6380_rbp, f2a0) == 0x2a0, "sub_0x66e6380 rbp+0x2a0 field");
static_assert(offsetof(sub_66e6380_rbp, f2a8) == 0x2a8, "sub_0x66e6380 rbp+0x2a8 field");
static_assert(offsetof(sub_66e6380_rbp, f2b0) == 0x2b0, "sub_0x66e6380 rbp+0x2b0 field");
static_assert(offsetof(sub_66e6380_rbp, f328) == 0x328, "sub_0x66e6380 rbp+0x328 field");
static_assert(offsetof(sub_66e6380_rbp, f330) == 0x330, "sub_0x66e6380 rbp+0x330 field");
static_assert(offsetof(sub_66e6380_rbp, f338) == 0x338, "sub_0x66e6380 rbp+0x338 field");
static_assert(offsetof(sub_66e6380_rbp, f348) == 0x348, "sub_0x66e6380 rbp+0x348 field");
static_assert(offsetof(sub_66e6380_rbp, f358) == 0x358, "sub_0x66e6380 rbp+0x358 field");
static_assert(offsetof(sub_66e6380_rbp, f360) == 0x360, "sub_0x66e6380 rbp+0x360 field");
static_assert(offsetof(sub_66e6380_rbp, f368) == 0x368, "sub_0x66e6380 rbp+0x368 field");
static_assert(offsetof(sub_66e6380_rbp, f370) == 0x370, "sub_0x66e6380 rbp+0x370 field");
static_assert(offsetof(sub_66e6380_rbp, f378) == 0x378, "sub_0x66e6380 rbp+0x378 field");
static_assert(offsetof(sub_66e6380_rbp, f388) == 0x388, "sub_0x66e6380 rbp+0x388 field");
static_assert(offsetof(sub_66e6380_rbp, f390) == 0x390, "sub_0x66e6380 rbp+0x390 field");
static_assert(offsetof(sub_66e6380_rbp, f398) == 0x398, "sub_0x66e6380 rbp+0x398 field");
static_assert(offsetof(sub_66e6380_rbp, f3a0) == 0x3a0, "sub_0x66e6380 rbp+0x3a0 field");
static_assert(offsetof(sub_66e6380_rbp, f3a8) == 0x3a8, "sub_0x66e6380 rbp+0x3a8 field");
static_assert(offsetof(sub_66e6380_rbp, f3c8) == 0x3c8, "sub_0x66e6380 rbp+0x3c8 field");
static_assert(offsetof(sub_66e6380_rbp, f3d0) == 0x3d0, "sub_0x66e6380 rbp+0x3d0 field");
static_assert(sizeof(sub_66e6380_rbp) >= 0x3d8, "sub_0x66e6380 rbp sizeof lower bound");

static_assert(offsetof(sub_66e6380_rsi, f0) == 0x0, "sub_0x66e6380 rsi+0x0 field");
static_assert(sizeof(sub_66e6380_rsi) >= 0x10, "sub_0x66e6380 rsi sizeof lower bound");

static_assert(offsetof(sub_66e6380_rsp, f20) == 0x20, "sub_0x66e6380 rsp+0x20 field");
static_assert(offsetof(sub_66e6380_rsp, f28) == 0x28, "sub_0x66e6380 rsp+0x28 field");
static_assert(offsetof(sub_66e6380_rsp, f30) == 0x30, "sub_0x66e6380 rsp+0x30 field");
static_assert(offsetof(sub_66e6380_rsp, f38) == 0x38, "sub_0x66e6380 rsp+0x38 field");
static_assert(offsetof(sub_66e6380_rsp, f40) == 0x40, "sub_0x66e6380 rsp+0x40 field");
static_assert(offsetof(sub_66e6380_rsp, f48) == 0x48, "sub_0x66e6380 rsp+0x48 field");
static_assert(offsetof(sub_66e6380_rsp, f50) == 0x50, "sub_0x66e6380 rsp+0x50 field");
static_assert(offsetof(sub_66e6380_rsp, f58) == 0x58, "sub_0x66e6380 rsp+0x58 field");
static_assert(offsetof(sub_66e6380_rsp, f60) == 0x60, "sub_0x66e6380 rsp+0x60 field");
static_assert(offsetof(sub_66e6380_rsp, f68) == 0x68, "sub_0x66e6380 rsp+0x68 field");
static_assert(offsetof(sub_66e6380_rsp, f70) == 0x70, "sub_0x66e6380 rsp+0x70 field");
static_assert(offsetof(sub_66e6380_rsp, f78) == 0x78, "sub_0x66e6380 rsp+0x78 field");
static_assert(offsetof(sub_66e6380_rsp, f80) == 0x80, "sub_0x66e6380 rsp+0x80 field");
static_assert(offsetof(sub_66e6380_rsp, f88) == 0x88, "sub_0x66e6380 rsp+0x88 field");
static_assert(offsetof(sub_66e6380_rsp, f90) == 0x90, "sub_0x66e6380 rsp+0x90 field");
static_assert(offsetof(sub_66e6380_rsp, f98) == 0x98, "sub_0x66e6380 rsp+0x98 field");
static_assert(offsetof(sub_66e6380_rsp, fa0) == 0xa0, "sub_0x66e6380 rsp+0xa0 field");
static_assert(offsetof(sub_66e6380_rsp, fa8) == 0xa8, "sub_0x66e6380 rsp+0xa8 field");
static_assert(offsetof(sub_66e6380_rsp, fb0) == 0xb0, "sub_0x66e6380 rsp+0xb0 field");
static_assert(offsetof(sub_66e6380_rsp, fb8) == 0xb8, "sub_0x66e6380 rsp+0xb8 field");
static_assert(offsetof(sub_66e6380_rsp, fc0) == 0xc0, "sub_0x66e6380 rsp+0xc0 field");
static_assert(offsetof(sub_66e6380_rsp, fc8) == 0xc8, "sub_0x66e6380 rsp+0xc8 field");
static_assert(offsetof(sub_66e6380_rsp, fd0) == 0xd0, "sub_0x66e6380 rsp+0xd0 field");
static_assert(offsetof(sub_66e6380_rsp, fd8) == 0xd8, "sub_0x66e6380 rsp+0xd8 field");
static_assert(offsetof(sub_66e6380_rsp, fe0) == 0xe0, "sub_0x66e6380 rsp+0xe0 field");
static_assert(offsetof(sub_66e6380_rsp, fe8) == 0xe8, "sub_0x66e6380 rsp+0xe8 field");
static_assert(sizeof(sub_66e6380_rsp) >= 0xe9, "sub_0x66e6380 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66e6380  push rbp; 0x66e6381  push r15; 0x66e6383  push r14; 0x66e6385  push r13
uintptr_t sub_66e6380(void* self, const void* source);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
