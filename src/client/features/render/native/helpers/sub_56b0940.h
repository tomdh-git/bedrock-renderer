#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b0940, reverse-engineered from the disassembly
// of [0x56b0940, 0x56b1e15), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x56b0982:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b0986:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b0991:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x56b09b8:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56b1585:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56b157d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56b1572:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56b1589:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56b1581:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b10af:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b1170:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b10af:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56b10b4:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b1139:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x56b0e56:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56b0e65:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x56b0e74:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x56b0e83:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x56b0e92:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x56b0ea1:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x56b0eb0:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x56b0ebf:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x56b0ece:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x56b0eea:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x56b0ef9:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x56b0f08:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x56b0f17:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x56b0f26:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x56b0f35:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x56b0f44:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x56b0f53:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x56b0f62:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x56b0a04:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x56b0cd6:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x56b0d12:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x56b0cec:R, 0x56b0d03:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b0aac:R, 0x56b1025:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56b1020:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b0acc:R, 0x56b0aff:R, 0x56b0b7f:R, 0x56b0bb2:R, 0x56b0bec:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56b0a22:R, 0x56b0b57:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x56b0acf:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x56b0b0f:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x56b0b5b:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x56b0b78:R, 0x56b0bab:R, 0x56b0be5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56b1645:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56b1671:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x56b167c:W, 0x56b1a57:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56b1680:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56b1648:W, 0x56b1684:W, 0x56b1a51:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56b16b2:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56b16b6:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56b16ba:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56b16be:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56b16c9:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56b16d7:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56b16e5:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56b16f3:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56b1722:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56b1729:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56b1737:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56b1745:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56b1753:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x56b1761:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x56b176f:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x56b177d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x56b17d9:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x56b17e6:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x56b17c2:W, 0x56b17ed:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x56b1792:W, 0x56b1820:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x56b1873:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x56b19fc:R, 0x56b1a4a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x56b1a34:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56b19ef:R, 0x56b1a3f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x56b1827:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x56b18a7:R, 0x56b19ca:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x56b187a:W, 0x56b188f:W, 0x56b18b4:W, 0x56b19be:R, 0x56b19e4:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56b192b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x56b1969:R, 0x56b19b7:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x56b19a1:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56b195c:R, 0x56b19ac:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x56b18e5:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x56b11d2:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56b0b71:W, 0x56b0b96:R, 0x56b0ba4:W, 0x56b0bc9:R, 0x56b0bde:W, 0x56b0bf3:R, 0x56b122f:W, 0x56b15d5:R, 0x56b1601:W, 0x56b1c2e:R, 0x56b1c7c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x56b1236:W, 0x56b15dc:R, 0x56b15eb:W, 0x56b1c66:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x56b15f6:W, 0x56b1c1a:R, 0x56b1c71:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56b1261:W, 0x56b1608:R, 0x56b1c0e:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56b126f:W, 0x56b1613:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56b129e:W, 0x56b1637:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56b12d0:W, 0x56b1663:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x56b12de:W, 0x56b166a:R, 0x56b1675:W, 0x56b1bf2:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x56b12e5:W, 0x56b1651:R, 0x56b1658:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56b12a4:W, 0x56b12ec:W, 0x56b163e:R, 0x56b1be9:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56b131e:W, 0x56b1696:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56b1325:W, 0x56b169d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56b132c:W, 0x56b16a4:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56b1333:W, 0x56b16ab:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x56b1341:W, 0x56b16c2:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x56b134f:W, 0x56b16d0:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x56b135d:W, 0x56b16de:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x56b136b:W, 0x56b16ec:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56b139c:W, 0x56b1714:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x56b13a3:W, 0x56b171b:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x56b13b1:W, 0x56b1730:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x56b13bf:W, 0x56b173e:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x56b13cd:W, 0x56b174c:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x56b13db:W, 0x56b175a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56b13e9:W, 0x56b1768:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x56b13f7:W, 0x56b1776:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x56b144c:W, 0x56b17d2:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x56b1459:W, 0x56b17df:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x56b1435:W, 0x56b1460:W, 0x56b17c9:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x56b140d:W, 0x56b148b:W, 0x56b1799:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x56b14d7:W, 0x56b1865:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x56b185e:W, 0x56b1b94:R, 0x56b1be2:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x56b1848:W, 0x56b1bcc:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x56b1853:W, 0x56b1b87:R, 0x56b1bd7:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x56b1492:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x56b11cb:R, 0x56b14e5:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x56b14ec:W, 0x56b186c:R, 0x56b18bb:R, 0x56b18da:W, 0x56b1b5d:R, 0x56b1b7c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x56b09c3:R, 0x56b09f0:R, 0x56b0a2d:W, 0x56b0a5e:R, 0x56b0b02:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x56b0a34:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x56b0a3b:W, 0x56b0ab8:R, 0x56b0ae5:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x56b0b86:R, 0x56b0bb9:R, 0x56b0bd7:W, 0x56b0c03:R, 0x56b0c96:R, 0x56b0cdd:W, 0x56b125a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x56b0d19:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x56b0d20:W, 0x56b1268:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x56b0d3a:W, 0x56b1290:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56b0d48:W, 0x56b12c2:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x56b0df3:W, 0x56b12c9:R, 0x56b12d7:W, 0x56b1d37:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x56b0dfa:W, 0x56b0e25:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x56b0e0c:W, 0x56b12b0:R, 0x56b12b7:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x56b0d41:W, 0x56b0e48:W, 0x56b1297:R, 0x56b1d2a:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x56b0e4f:W, 0x56b100f:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x56b1019:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x56b0e5e:W, 0x56b1302:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56b0e6d:W, 0x56b1309:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56b0e7c:W, 0x56b1310:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56b0e8b:W, 0x56b1317:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56b0e9a:W, 0x56b133a:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x56b0ea9:W, 0x56b1348:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x56b0eb8:W, 0x56b1356:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x56b0ec7:W, 0x56b1364:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x56b0ef2:W, 0x56b138e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x56b0f01:W, 0x56b1395:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x56b0f10:W, 0x56b13aa:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x56b0f1f:W, 0x56b13b8:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x56b0f2e:W, 0x56b13c6:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x56b0f3d:W, 0x56b13d4:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x56b0f4c:W, 0x56b13e2:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x56b0f5b:W, 0x56b13f0:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x56b0fc6:W, 0x56b1445:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x56b0fd0:W, 0x56b1452:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x56b0fa7:W, 0x56b0fd7:W, 0x56b143c:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x56b0f74:W, 0x56b1008:W, 0x56b1414:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x56b099c:R, 0x56b0a68:R, 0x56b0aef:R, 0x56b0b2f:R, 0x56b10a8:W, 0x56b11bd:R, 0x56b14d0:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x56b1064:R, 0x56b1087:R, 0x56b149d:R, 0x56b14c9:W, 0x56b1cd5:R, 0x56b1d23:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x56b1080:W, 0x56b14b3:W, 0x56b1d0d:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x56b1029:W, 0x56b14be:W, 0x56b1cc8:R, 0x56b1d18:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x56b1034:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x56b0c4f:R, 0x56b10a1:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56b104e:R, 0x56b1057:R, 0x56b1d91:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b103f:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x56b1046:R, 0x56b1d80:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x56b10e9:W, 0x56b10fc:R, 0x56b118b:W, 0x56b1213:R, 0x56b15ce:W, 0x56b1924:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x56b1599:W, 0x56b191d:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x56b1192:W, 0x56b121a:R, 0x56b15c0:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x56b1199:W, 0x56b1907:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x56b15c7:W, 0x56b1912:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x56b158e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x56b156b:R, 0x56b18f0:R)
    std::uint8_t pad0x851[0xf];   // +0x851..+0x85f padding (no observed access)
    void* f850_10;   // +0x860: void*  [added for lift, maps invented f850_10]
    std::uint8_t pad0x868[0x8];   // +0x868..+0x86f padding (no observed access)
    void* f850_20;   // +0x870: void*  [added for lift, maps invented f850_20]
    std::uint8_t pad0x878[0x8];   // +0x878..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x56b14f3:R, 0x56b1503:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x56b150a:R, 0x56b1523:W, 0x56b1b25:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x56b15a0:R, 0x56b15a7:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x56b15ae:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56b1511:R, 0x56b1518:W, 0x56b1b18:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56b0c65:W, 0x56b1a81:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x56b0974:W, 0x56b1948:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x56b0c48:W, 0x56b0d75:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56b0c1b:W, 0x56b0d82:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x56b0995:W, 0x56b0f8f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x56b09bc:W, 0x56b0fde:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x56b098a:W, 0x56b09f7:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x56b09a7:W, 0x56b0c56:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x56b1228:W, 0x56b1253:W, 0x56b1c90:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x56b1221:W, 0x56b123d:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x56b1248:W, 0x56b1c83:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x56b10c3:W, 0x56b11db:R, 0x56b153c:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x56b1535:W, 0x56b1559:W, 0x56b1ae0:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x56b1221:W, 0x56b15b9:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x56b10ca:W, 0x56b11b2:R, 0x56b1543:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x56b154e:W, 0x56b1ad3:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56b152a:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x56b0c8b:R, 0x56b0cf6:W, 0x56b0e2c:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b0c6c:W, 0x56b0e16:R, 0x56b1c25:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56b0c2c:W, 0x56b0d96:R, 0x56b0e01:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b09b1:W, 0x56b0a1b:R, 0x56b0b50:R, 0x56b0f7b:R, 0x56b0fae:R, 0x56b0fbb:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x56b09ca:W, 0x56b09e9:R, 0x56b0b3d:R, 0x56b0b62:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x56b0969:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x56b0962:W, 0x56b1dc7:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x56b095b:W, 0x56b1dce:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56b097b:R, 0x56b0a6f:R, 0x56b0af6:R, 0x56b0b36:R, 0x56b11c4:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x56b0a0b:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56b1576:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x56b1560:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56b0a80:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56b0a8c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56b0a90:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b0a99:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b0d0c:RW, 0x56b0d89:R, 0x56b0daf:R, 0x56b0dbd:R, 0x56b0dc0:R, 0x56b0dd2:R, 0x56b0f69:R, 0x56b0f96:R, 0x56b0fe5:R, 0x56b14a4:R, 0x56b1935:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b11e2:R, 0x56b1970:R, 0x56b1a03:R, 0x56b1a8e:R, 0x56b1ae7:R, 0x56b1b2c:R, 0x56b1b9b:R, 0x56b1c35:R, 0x56b1c97:R, 0x56b1cdc:R, 0x56b1d98:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x56b0cff:RW, 0x56b0db7:RW, 0x56b0dd5:R, 0x56b112c:R, 0x56b18a3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b0dcc:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56b0f99:R, 0x56b0fe8:R, 0x56b14a7:R, 0x56b1944:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x56b0fec:R, 0x56b18d0:R, 0x56b193c:W, 0x56b19da:R, 0x56b1b72:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x56b0ff0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x56b0fb5:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56b0f82:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56b0a42:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56b0edf:R, 0x56b1129:R, 0x56b1567:R, 0x56b18a0:R, 0x56b18cd:R, 0x56b1932:R, 0x56b19d7:R, 0x56b1b6f:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56b0ed5:R, 0x56b1940:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56b1938:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x56b0fc2:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x56b0fcc:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b0940_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56b0b8d:W, 0x56b0bc0:W, 0x56b0bfa:W, 0x56b1dee:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56b0953:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b0940_rdx, f10) == 0x10, "sub_0x56b0940 rdx+0x10 field");
static_assert(offsetof(sub_56b0940_rdx, f18) == 0x18, "sub_0x56b0940 rdx+0x18 field");
static_assert(offsetof(sub_56b0940_rdx, f28) == 0x28, "sub_0x56b0940 rdx+0x28 field");
static_assert(offsetof(sub_56b0940_rdx, f60) == 0x60, "sub_0x56b0940 rdx+0x60 field");
static_assert(sizeof(sub_56b0940_rdx) >= 0x61, "sub_0x56b0940 rdx sizeof lower bound");

static_assert(offsetof(sub_56b0940_r9, f0) == 0x0, "sub_0x56b0940 r9+0x0 field");
static_assert(offsetof(sub_56b0940_r9, f10) == 0x10, "sub_0x56b0940 r9+0x10 field");
static_assert(sizeof(sub_56b0940_r9) >= 0x18, "sub_0x56b0940 r9 sizeof lower bound");

static_assert(offsetof(sub_56b0940_r10, f0) == 0x0, "sub_0x56b0940 r10+0x0 field");
static_assert(offsetof(sub_56b0940_r10, f10) == 0x10, "sub_0x56b0940 r10+0x10 field");
static_assert(offsetof(sub_56b0940_r10, f20) == 0x20, "sub_0x56b0940 r10+0x20 field");
static_assert(sizeof(sub_56b0940_r10) >= 0x21, "sub_0x56b0940 r10 sizeof lower bound");

static_assert(offsetof(sub_56b0940_r12, f0) == 0x0, "sub_0x56b0940 r12+0x0 field");
static_assert(offsetof(sub_56b0940_r12, f10) == 0x10, "sub_0x56b0940 r12+0x10 field");
static_assert(offsetof(sub_56b0940_r12, f18) == 0x18, "sub_0x56b0940 r12+0x18 field");
static_assert(offsetof(sub_56b0940_r12, f28) == 0x28, "sub_0x56b0940 r12+0x28 field");
static_assert(sizeof(sub_56b0940_r12) >= 0x29, "sub_0x56b0940 r12 sizeof lower bound");

static_assert(offsetof(sub_56b0940_r14, f118) == 0x118, "sub_0x56b0940 r14+0x118 field");
static_assert(offsetof(sub_56b0940_r14, f128) == 0x128, "sub_0x56b0940 r14+0x128 field");
static_assert(offsetof(sub_56b0940_r14, f138) == 0x138, "sub_0x56b0940 r14+0x138 field");
static_assert(offsetof(sub_56b0940_r14, f148) == 0x148, "sub_0x56b0940 r14+0x148 field");
static_assert(offsetof(sub_56b0940_r14, f158) == 0x158, "sub_0x56b0940 r14+0x158 field");
static_assert(offsetof(sub_56b0940_r14, f168) == 0x168, "sub_0x56b0940 r14+0x168 field");
static_assert(offsetof(sub_56b0940_r14, f178) == 0x178, "sub_0x56b0940 r14+0x178 field");
static_assert(offsetof(sub_56b0940_r14, f188) == 0x188, "sub_0x56b0940 r14+0x188 field");
static_assert(offsetof(sub_56b0940_r14, f198) == 0x198, "sub_0x56b0940 r14+0x198 field");
static_assert(offsetof(sub_56b0940_r14, f1ac) == 0x1ac, "sub_0x56b0940 r14+0x1ac field");
static_assert(offsetof(sub_56b0940_r14, f1bc) == 0x1bc, "sub_0x56b0940 r14+0x1bc field");
static_assert(offsetof(sub_56b0940_r14, f1cc) == 0x1cc, "sub_0x56b0940 r14+0x1cc field");
static_assert(offsetof(sub_56b0940_r14, f1dc) == 0x1dc, "sub_0x56b0940 r14+0x1dc field");
static_assert(offsetof(sub_56b0940_r14, f1ec) == 0x1ec, "sub_0x56b0940 r14+0x1ec field");
static_assert(offsetof(sub_56b0940_r14, f1fc) == 0x1fc, "sub_0x56b0940 r14+0x1fc field");
static_assert(offsetof(sub_56b0940_r14, f20c) == 0x20c, "sub_0x56b0940 r14+0x20c field");
static_assert(offsetof(sub_56b0940_r14, f21c) == 0x21c, "sub_0x56b0940 r14+0x21c field");
static_assert(offsetof(sub_56b0940_r14, f22c) == 0x22c, "sub_0x56b0940 r14+0x22c field");
static_assert(offsetof(sub_56b0940_r14, f240) == 0x240, "sub_0x56b0940 r14+0x240 field");
static_assert(offsetof(sub_56b0940_r14, f258) == 0x258, "sub_0x56b0940 r14+0x258 field");
static_assert(offsetof(sub_56b0940_r14, f260) == 0x260, "sub_0x56b0940 r14+0x260 field");
static_assert(offsetof(sub_56b0940_r14, f268) == 0x268, "sub_0x56b0940 r14+0x268 field");
static_assert(sizeof(sub_56b0940_r14) >= 0x270, "sub_0x56b0940 r14 sizeof lower bound");

static_assert(offsetof(sub_56b0940_r15, f0) == 0x0, "sub_0x56b0940 r15+0x0 field");
static_assert(offsetof(sub_56b0940_r15, f10) == 0x10, "sub_0x56b0940 r15+0x10 field");
static_assert(sizeof(sub_56b0940_r15) >= 0x20, "sub_0x56b0940 r15 sizeof lower bound");

static_assert(offsetof(sub_56b0940_rax, f0) == 0x0, "sub_0x56b0940 rax+0x0 field");
static_assert(offsetof(sub_56b0940_rax, f8) == 0x8, "sub_0x56b0940 rax+0x8 field");
static_assert(offsetof(sub_56b0940_rax, f10) == 0x10, "sub_0x56b0940 rax+0x10 field");
static_assert(offsetof(sub_56b0940_rax, f20) == 0x20, "sub_0x56b0940 rax+0x20 field");
static_assert(offsetof(sub_56b0940_rax, f9d0) == 0x9d0, "sub_0x56b0940 rax+0x9d0 field");
static_assert(offsetof(sub_56b0940_rax, fa78) == 0xa78, "sub_0x56b0940 rax+0xa78 field");
static_assert(sizeof(sub_56b0940_rax) >= 0xa80, "sub_0x56b0940 rax sizeof lower bound");

static_assert(offsetof(sub_56b0940_rbp, f0) == 0x0, "sub_0x56b0940 rbp+0x0 field");
static_assert(offsetof(sub_56b0940_rbp, f8) == 0x8, "sub_0x56b0940 rbp+0x8 field");
static_assert(offsetof(sub_56b0940_rbp, f18) == 0x18, "sub_0x56b0940 rbp+0x18 field");
static_assert(offsetof(sub_56b0940_rbp, f28) == 0x28, "sub_0x56b0940 rbp+0x28 field");
static_assert(offsetof(sub_56b0940_rbp, f30) == 0x30, "sub_0x56b0940 rbp+0x30 field");
static_assert(offsetof(sub_56b0940_rbp, f48) == 0x48, "sub_0x56b0940 rbp+0x48 field");
static_assert(offsetof(sub_56b0940_rbp, f58) == 0x58, "sub_0x56b0940 rbp+0x58 field");
static_assert(offsetof(sub_56b0940_rbp, f68) == 0x68, "sub_0x56b0940 rbp+0x68 field");
static_assert(offsetof(sub_56b0940_rbp, f78) == 0x78, "sub_0x56b0940 rbp+0x78 field");
static_assert(offsetof(sub_56b0940_rbp, f88) == 0x88, "sub_0x56b0940 rbp+0x88 field");
static_assert(offsetof(sub_56b0940_rbp, f98) == 0x98, "sub_0x56b0940 rbp+0x98 field");
static_assert(offsetof(sub_56b0940_rbp, fa8) == 0xa8, "sub_0x56b0940 rbp+0xa8 field");
static_assert(offsetof(sub_56b0940_rbp, fb8) == 0xb8, "sub_0x56b0940 rbp+0xb8 field");
static_assert(offsetof(sub_56b0940_rbp, fdc) == 0xdc, "sub_0x56b0940 rbp+0xdc field");
static_assert(offsetof(sub_56b0940_rbp, fec) == 0xec, "sub_0x56b0940 rbp+0xec field");
static_assert(offsetof(sub_56b0940_rbp, ffc) == 0xfc, "sub_0x56b0940 rbp+0xfc field");
static_assert(offsetof(sub_56b0940_rbp, f10c) == 0x10c, "sub_0x56b0940 rbp+0x10c field");
static_assert(offsetof(sub_56b0940_rbp, f11c) == 0x11c, "sub_0x56b0940 rbp+0x11c field");
static_assert(offsetof(sub_56b0940_rbp, f12c) == 0x12c, "sub_0x56b0940 rbp+0x12c field");
static_assert(offsetof(sub_56b0940_rbp, f13c) == 0x13c, "sub_0x56b0940 rbp+0x13c field");
static_assert(offsetof(sub_56b0940_rbp, f14c) == 0x14c, "sub_0x56b0940 rbp+0x14c field");
static_assert(offsetof(sub_56b0940_rbp, f18c) == 0x18c, "sub_0x56b0940 rbp+0x18c field");
static_assert(offsetof(sub_56b0940_rbp, f190) == 0x190, "sub_0x56b0940 rbp+0x190 field");
static_assert(offsetof(sub_56b0940_rbp, f1a0) == 0x1a0, "sub_0x56b0940 rbp+0x1a0 field");
static_assert(offsetof(sub_56b0940_rbp, f1e4) == 0x1e4, "sub_0x56b0940 rbp+0x1e4 field");
static_assert(offsetof(sub_56b0940_rbp, f1e8) == 0x1e8, "sub_0x56b0940 rbp+0x1e8 field");
static_assert(offsetof(sub_56b0940_rbp, f1f0) == 0x1f0, "sub_0x56b0940 rbp+0x1f0 field");
static_assert(offsetof(sub_56b0940_rbp, f200) == 0x200, "sub_0x56b0940 rbp+0x200 field");
static_assert(offsetof(sub_56b0940_rbp, f208) == 0x208, "sub_0x56b0940 rbp+0x208 field");
static_assert(offsetof(sub_56b0940_rbp, f210) == 0x210, "sub_0x56b0940 rbp+0x210 field");
static_assert(offsetof(sub_56b0940_rbp, f218) == 0x218, "sub_0x56b0940 rbp+0x218 field");
static_assert(offsetof(sub_56b0940_rbp, f250) == 0x250, "sub_0x56b0940 rbp+0x250 field");
static_assert(offsetof(sub_56b0940_rbp, f258) == 0x258, "sub_0x56b0940 rbp+0x258 field");
static_assert(offsetof(sub_56b0940_rbp, f260) == 0x260, "sub_0x56b0940 rbp+0x260 field");
static_assert(offsetof(sub_56b0940_rbp, f270) == 0x270, "sub_0x56b0940 rbp+0x270 field");
static_assert(offsetof(sub_56b0940_rbp, f278) == 0x278, "sub_0x56b0940 rbp+0x278 field");
static_assert(offsetof(sub_56b0940_rbp, f280) == 0x280, "sub_0x56b0940 rbp+0x280 field");
static_assert(offsetof(sub_56b0940_rbp, f288) == 0x288, "sub_0x56b0940 rbp+0x288 field");
static_assert(offsetof(sub_56b0940_rbp, f2b0) == 0x2b0, "sub_0x56b0940 rbp+0x2b0 field");
static_assert(offsetof(sub_56b0940_rbp, f2c0) == 0x2c0, "sub_0x56b0940 rbp+0x2c0 field");
static_assert(offsetof(sub_56b0940_rbp, f2c8) == 0x2c8, "sub_0x56b0940 rbp+0x2c8 field");
static_assert(offsetof(sub_56b0940_rbp, f2d0) == 0x2d0, "sub_0x56b0940 rbp+0x2d0 field");
static_assert(offsetof(sub_56b0940_rbp, f2e0) == 0x2e0, "sub_0x56b0940 rbp+0x2e0 field");
static_assert(offsetof(sub_56b0940_rbp, f300) == 0x300, "sub_0x56b0940 rbp+0x300 field");
static_assert(offsetof(sub_56b0940_rbp, f308) == 0x308, "sub_0x56b0940 rbp+0x308 field");
static_assert(offsetof(sub_56b0940_rbp, f318) == 0x318, "sub_0x56b0940 rbp+0x318 field");
static_assert(offsetof(sub_56b0940_rbp, f328) == 0x328, "sub_0x56b0940 rbp+0x328 field");
static_assert(offsetof(sub_56b0940_rbp, f330) == 0x330, "sub_0x56b0940 rbp+0x330 field");
static_assert(offsetof(sub_56b0940_rbp, f348) == 0x348, "sub_0x56b0940 rbp+0x348 field");
static_assert(offsetof(sub_56b0940_rbp, f358) == 0x358, "sub_0x56b0940 rbp+0x358 field");
static_assert(offsetof(sub_56b0940_rbp, f368) == 0x368, "sub_0x56b0940 rbp+0x368 field");
static_assert(offsetof(sub_56b0940_rbp, f378) == 0x378, "sub_0x56b0940 rbp+0x378 field");
static_assert(offsetof(sub_56b0940_rbp, f388) == 0x388, "sub_0x56b0940 rbp+0x388 field");
static_assert(offsetof(sub_56b0940_rbp, f398) == 0x398, "sub_0x56b0940 rbp+0x398 field");
static_assert(offsetof(sub_56b0940_rbp, f3a8) == 0x3a8, "sub_0x56b0940 rbp+0x3a8 field");
static_assert(offsetof(sub_56b0940_rbp, f3b8) == 0x3b8, "sub_0x56b0940 rbp+0x3b8 field");
static_assert(offsetof(sub_56b0940_rbp, f3dc) == 0x3dc, "sub_0x56b0940 rbp+0x3dc field");
static_assert(offsetof(sub_56b0940_rbp, f3ec) == 0x3ec, "sub_0x56b0940 rbp+0x3ec field");
static_assert(offsetof(sub_56b0940_rbp, f3fc) == 0x3fc, "sub_0x56b0940 rbp+0x3fc field");
static_assert(offsetof(sub_56b0940_rbp, f40c) == 0x40c, "sub_0x56b0940 rbp+0x40c field");
static_assert(offsetof(sub_56b0940_rbp, f41c) == 0x41c, "sub_0x56b0940 rbp+0x41c field");
static_assert(offsetof(sub_56b0940_rbp, f42c) == 0x42c, "sub_0x56b0940 rbp+0x42c field");
static_assert(offsetof(sub_56b0940_rbp, f43c) == 0x43c, "sub_0x56b0940 rbp+0x43c field");
static_assert(offsetof(sub_56b0940_rbp, f44c) == 0x44c, "sub_0x56b0940 rbp+0x44c field");
static_assert(offsetof(sub_56b0940_rbp, f48c) == 0x48c, "sub_0x56b0940 rbp+0x48c field");
static_assert(offsetof(sub_56b0940_rbp, f490) == 0x490, "sub_0x56b0940 rbp+0x490 field");
static_assert(offsetof(sub_56b0940_rbp, f4a0) == 0x4a0, "sub_0x56b0940 rbp+0x4a0 field");
static_assert(offsetof(sub_56b0940_rbp, f4e4) == 0x4e4, "sub_0x56b0940 rbp+0x4e4 field");
static_assert(offsetof(sub_56b0940_rbp, f4e8) == 0x4e8, "sub_0x56b0940 rbp+0x4e8 field");
static_assert(offsetof(sub_56b0940_rbp, f4f0) == 0x4f0, "sub_0x56b0940 rbp+0x4f0 field");
static_assert(offsetof(sub_56b0940_rbp, f500) == 0x500, "sub_0x56b0940 rbp+0x500 field");
static_assert(offsetof(sub_56b0940_rbp, f508) == 0x508, "sub_0x56b0940 rbp+0x508 field");
static_assert(offsetof(sub_56b0940_rbp, f510) == 0x510, "sub_0x56b0940 rbp+0x510 field");
static_assert(offsetof(sub_56b0940_rbp, f518) == 0x518, "sub_0x56b0940 rbp+0x518 field");
static_assert(offsetof(sub_56b0940_rbp, f550) == 0x550, "sub_0x56b0940 rbp+0x550 field");
static_assert(offsetof(sub_56b0940_rbp, f560) == 0x560, "sub_0x56b0940 rbp+0x560 field");
static_assert(offsetof(sub_56b0940_rbp, f568) == 0x568, "sub_0x56b0940 rbp+0x568 field");
static_assert(offsetof(sub_56b0940_rbp, f598) == 0x598, "sub_0x56b0940 rbp+0x598 field");
static_assert(offsetof(sub_56b0940_rbp, f5a0) == 0x5a0, "sub_0x56b0940 rbp+0x5a0 field");
static_assert(offsetof(sub_56b0940_rbp, f5a8) == 0x5a8, "sub_0x56b0940 rbp+0x5a8 field");
static_assert(offsetof(sub_56b0940_rbp, f5b0) == 0x5b0, "sub_0x56b0940 rbp+0x5b0 field");
static_assert(offsetof(sub_56b0940_rbp, f5d0) == 0x5d0, "sub_0x56b0940 rbp+0x5d0 field");
static_assert(offsetof(sub_56b0940_rbp, f5d8) == 0x5d8, "sub_0x56b0940 rbp+0x5d8 field");
static_assert(offsetof(sub_56b0940_rbp, f5e8) == 0x5e8, "sub_0x56b0940 rbp+0x5e8 field");
static_assert(offsetof(sub_56b0940_rbp, f5f8) == 0x5f8, "sub_0x56b0940 rbp+0x5f8 field");
static_assert(offsetof(sub_56b0940_rbp, f600) == 0x600, "sub_0x56b0940 rbp+0x600 field");
static_assert(offsetof(sub_56b0940_rbp, f608) == 0x608, "sub_0x56b0940 rbp+0x608 field");
static_assert(offsetof(sub_56b0940_rbp, f610) == 0x610, "sub_0x56b0940 rbp+0x610 field");
static_assert(offsetof(sub_56b0940_rbp, f618) == 0x618, "sub_0x56b0940 rbp+0x618 field");
static_assert(offsetof(sub_56b0940_rbp, f628) == 0x628, "sub_0x56b0940 rbp+0x628 field");
static_assert(offsetof(sub_56b0940_rbp, f638) == 0x638, "sub_0x56b0940 rbp+0x638 field");
static_assert(offsetof(sub_56b0940_rbp, f648) == 0x648, "sub_0x56b0940 rbp+0x648 field");
static_assert(offsetof(sub_56b0940_rbp, f658) == 0x658, "sub_0x56b0940 rbp+0x658 field");
static_assert(offsetof(sub_56b0940_rbp, f668) == 0x668, "sub_0x56b0940 rbp+0x668 field");
static_assert(offsetof(sub_56b0940_rbp, f678) == 0x678, "sub_0x56b0940 rbp+0x678 field");
static_assert(offsetof(sub_56b0940_rbp, f688) == 0x688, "sub_0x56b0940 rbp+0x688 field");
static_assert(offsetof(sub_56b0940_rbp, f6ac) == 0x6ac, "sub_0x56b0940 rbp+0x6ac field");
static_assert(offsetof(sub_56b0940_rbp, f6bc) == 0x6bc, "sub_0x56b0940 rbp+0x6bc field");
static_assert(offsetof(sub_56b0940_rbp, f6cc) == 0x6cc, "sub_0x56b0940 rbp+0x6cc field");
static_assert(offsetof(sub_56b0940_rbp, f6dc) == 0x6dc, "sub_0x56b0940 rbp+0x6dc field");
static_assert(offsetof(sub_56b0940_rbp, f6ec) == 0x6ec, "sub_0x56b0940 rbp+0x6ec field");
static_assert(offsetof(sub_56b0940_rbp, f6fc) == 0x6fc, "sub_0x56b0940 rbp+0x6fc field");
static_assert(offsetof(sub_56b0940_rbp, f70c) == 0x70c, "sub_0x56b0940 rbp+0x70c field");
static_assert(offsetof(sub_56b0940_rbp, f71c) == 0x71c, "sub_0x56b0940 rbp+0x71c field");
static_assert(offsetof(sub_56b0940_rbp, f75c) == 0x75c, "sub_0x56b0940 rbp+0x75c field");
static_assert(offsetof(sub_56b0940_rbp, f760) == 0x760, "sub_0x56b0940 rbp+0x760 field");
static_assert(offsetof(sub_56b0940_rbp, f770) == 0x770, "sub_0x56b0940 rbp+0x770 field");
static_assert(offsetof(sub_56b0940_rbp, f7b4) == 0x7b4, "sub_0x56b0940 rbp+0x7b4 field");
static_assert(offsetof(sub_56b0940_rbp, f7b8) == 0x7b8, "sub_0x56b0940 rbp+0x7b8 field");
static_assert(offsetof(sub_56b0940_rbp, f7c0) == 0x7c0, "sub_0x56b0940 rbp+0x7c0 field");
static_assert(offsetof(sub_56b0940_rbp, f7d0) == 0x7d0, "sub_0x56b0940 rbp+0x7d0 field");
static_assert(offsetof(sub_56b0940_rbp, f7d8) == 0x7d8, "sub_0x56b0940 rbp+0x7d8 field");
static_assert(offsetof(sub_56b0940_rbp, f7e0) == 0x7e0, "sub_0x56b0940 rbp+0x7e0 field");
static_assert(offsetof(sub_56b0940_rbp, f7f0) == 0x7f0, "sub_0x56b0940 rbp+0x7f0 field");
static_assert(offsetof(sub_56b0940_rbp, f7f8) == 0x7f8, "sub_0x56b0940 rbp+0x7f8 field");
static_assert(offsetof(sub_56b0940_rbp, f808) == 0x808, "sub_0x56b0940 rbp+0x808 field");
static_assert(offsetof(sub_56b0940_rbp, f810) == 0x810, "sub_0x56b0940 rbp+0x810 field");
static_assert(offsetof(sub_56b0940_rbp, f820) == 0x820, "sub_0x56b0940 rbp+0x820 field");
static_assert(offsetof(sub_56b0940_rbp, f828) == 0x828, "sub_0x56b0940 rbp+0x828 field");
static_assert(offsetof(sub_56b0940_rbp, f830) == 0x830, "sub_0x56b0940 rbp+0x830 field");
static_assert(offsetof(sub_56b0940_rbp, f840) == 0x840, "sub_0x56b0940 rbp+0x840 field");
static_assert(offsetof(sub_56b0940_rbp, f848) == 0x848, "sub_0x56b0940 rbp+0x848 field");
static_assert(offsetof(sub_56b0940_rbp, f850) == 0x850, "sub_0x56b0940 rbp+0x850 field");
static_assert(offsetof(sub_56b0940_rbp, f850_10) == 0x860, "sub_0x56b0940 rbp+0x860 field");
static_assert(offsetof(sub_56b0940_rbp, f850_20) == 0x870, "sub_0x56b0940 rbp+0x870 field");
static_assert(offsetof(sub_56b0940_rbp, f880) == 0x880, "sub_0x56b0940 rbp+0x880 field");
static_assert(offsetof(sub_56b0940_rbp, f888) == 0x888, "sub_0x56b0940 rbp+0x888 field");
static_assert(offsetof(sub_56b0940_rbp, f890) == 0x890, "sub_0x56b0940 rbp+0x890 field");
static_assert(offsetof(sub_56b0940_rbp, f8a0) == 0x8a0, "sub_0x56b0940 rbp+0x8a0 field");
static_assert(offsetof(sub_56b0940_rbp, f8b0) == 0x8b0, "sub_0x56b0940 rbp+0x8b0 field");
static_assert(offsetof(sub_56b0940_rbp, f8b8) == 0x8b8, "sub_0x56b0940 rbp+0x8b8 field");
static_assert(offsetof(sub_56b0940_rbp, f8c0) == 0x8c0, "sub_0x56b0940 rbp+0x8c0 field");
static_assert(offsetof(sub_56b0940_rbp, f8c8) == 0x8c8, "sub_0x56b0940 rbp+0x8c8 field");
static_assert(offsetof(sub_56b0940_rbp, f8d0) == 0x8d0, "sub_0x56b0940 rbp+0x8d0 field");
static_assert(offsetof(sub_56b0940_rbp, f8d8) == 0x8d8, "sub_0x56b0940 rbp+0x8d8 field");
static_assert(offsetof(sub_56b0940_rbp, f8e0) == 0x8e0, "sub_0x56b0940 rbp+0x8e0 field");
static_assert(offsetof(sub_56b0940_rbp, f8e8) == 0x8e8, "sub_0x56b0940 rbp+0x8e8 field");
static_assert(offsetof(sub_56b0940_rbp, f8f0) == 0x8f0, "sub_0x56b0940 rbp+0x8f0 field");
static_assert(offsetof(sub_56b0940_rbp, f900) == 0x900, "sub_0x56b0940 rbp+0x900 field");
static_assert(offsetof(sub_56b0940_rbp, f908) == 0x908, "sub_0x56b0940 rbp+0x908 field");
static_assert(offsetof(sub_56b0940_rbp, f910) == 0x910, "sub_0x56b0940 rbp+0x910 field");
static_assert(offsetof(sub_56b0940_rbp, f918) == 0x918, "sub_0x56b0940 rbp+0x918 field");
static_assert(offsetof(sub_56b0940_rbp, f920) == 0x920, "sub_0x56b0940 rbp+0x920 field");
static_assert(offsetof(sub_56b0940_rbp, f928) == 0x928, "sub_0x56b0940 rbp+0x928 field");
static_assert(offsetof(sub_56b0940_rbp, f930) == 0x930, "sub_0x56b0940 rbp+0x930 field");
static_assert(offsetof(sub_56b0940_rbp, f938) == 0x938, "sub_0x56b0940 rbp+0x938 field");
static_assert(offsetof(sub_56b0940_rbp, f940) == 0x940, "sub_0x56b0940 rbp+0x940 field");
static_assert(offsetof(sub_56b0940_rbp, f948) == 0x948, "sub_0x56b0940 rbp+0x948 field");
static_assert(offsetof(sub_56b0940_rbp, f950) == 0x950, "sub_0x56b0940 rbp+0x950 field");
static_assert(offsetof(sub_56b0940_rbp, f958) == 0x958, "sub_0x56b0940 rbp+0x958 field");
static_assert(offsetof(sub_56b0940_rbp, f964) == 0x964, "sub_0x56b0940 rbp+0x964 field");
static_assert(offsetof(sub_56b0940_rbp, f968) == 0x968, "sub_0x56b0940 rbp+0x968 field");
static_assert(offsetof(sub_56b0940_rbp, f970) == 0x970, "sub_0x56b0940 rbp+0x970 field");
static_assert(offsetof(sub_56b0940_rbp, f980) == 0x980, "sub_0x56b0940 rbp+0x980 field");
static_assert(offsetof(sub_56b0940_rbp, fa00) == 0xa00, "sub_0x56b0940 rbp+0xa00 field");
static_assert(offsetof(sub_56b0940_rbp, fa08) == 0xa08, "sub_0x56b0940 rbp+0xa08 field");
static_assert(offsetof(sub_56b0940_rbp, fa10) == 0xa10, "sub_0x56b0940 rbp+0xa10 field");
static_assert(offsetof(sub_56b0940_rbp, fa18) == 0xa18, "sub_0x56b0940 rbp+0xa18 field");
static_assert(sizeof(sub_56b0940_rbp) >= 0xa20, "sub_0x56b0940 rbp sizeof lower bound");

static_assert(offsetof(sub_56b0940_rbx, f0) == 0x0, "sub_0x56b0940 rbx+0x0 field");
static_assert(offsetof(sub_56b0940_rbx, f10) == 0x10, "sub_0x56b0940 rbx+0x10 field");
static_assert(offsetof(sub_56b0940_rbx, f18) == 0x18, "sub_0x56b0940 rbx+0x18 field");
static_assert(offsetof(sub_56b0940_rbx, f28) == 0x28, "sub_0x56b0940 rbx+0x28 field");
static_assert(sizeof(sub_56b0940_rbx) >= 0x29, "sub_0x56b0940 rbx sizeof lower bound");

static_assert(offsetof(sub_56b0940_rdi, f0) == 0x0, "sub_0x56b0940 rdi+0x0 field");
static_assert(offsetof(sub_56b0940_rdi, f10) == 0x10, "sub_0x56b0940 rdi+0x10 field");
static_assert(offsetof(sub_56b0940_rdi, f20) == 0x20, "sub_0x56b0940 rdi+0x20 field");
static_assert(offsetof(sub_56b0940_rdi, f5c) == 0x5c, "sub_0x56b0940 rdi+0x5c field");
static_assert(offsetof(sub_56b0940_rdi, fa0) == 0xa0, "sub_0x56b0940 rdi+0xa0 field");
static_assert(offsetof(sub_56b0940_rdi, fa10) == 0xa10, "sub_0x56b0940 rdi+0xa10 field");
static_assert(sizeof(sub_56b0940_rdi) >= 0xa18, "sub_0x56b0940 rdi sizeof lower bound");

static_assert(offsetof(sub_56b0940_rsi, f0) == 0x0, "sub_0x56b0940 rsi+0x0 field");
static_assert(offsetof(sub_56b0940_rsi, f10) == 0x10, "sub_0x56b0940 rsi+0x10 field");
static_assert(offsetof(sub_56b0940_rsi, f20) == 0x20, "sub_0x56b0940 rsi+0x20 field");
static_assert(offsetof(sub_56b0940_rsi, f48) == 0x48, "sub_0x56b0940 rsi+0x48 field");
static_assert(offsetof(sub_56b0940_rsi, f4c) == 0x4c, "sub_0x56b0940 rsi+0x4c field");
static_assert(sizeof(sub_56b0940_rsi) >= 0x5c, "sub_0x56b0940 rsi sizeof lower bound");

static_assert(offsetof(sub_56b0940_rsp, f20) == 0x20, "sub_0x56b0940 rsp+0x20 field");
static_assert(offsetof(sub_56b0940_rsp, f80) == 0x80, "sub_0x56b0940 rsp+0x80 field");
static_assert(sizeof(sub_56b0940_rsp) >= 0x81, "sub_0x56b0940 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56b0940  push rbp; 0x56b0941  push r15; 0x56b0943  push r14; 0x56b0945  push r13
void sub_56b0940(void* self, void* frame, std::uint32_t mode, void* name);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
