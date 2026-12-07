#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bbb4ab0, reverse-engineered from the disassembly
// of [0xbbb4ab0, 0xbbb5ede), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbbb4c05:R, 0xbbb4c27:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0xbbb4af2:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbbb4af6:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbbb4b01:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0xbbb4b21:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_r8 {
    std::uint8_t pad0x00[0xa78];   // +0x00..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbbb4c5a:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xbbb55fa:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xbbb55f2:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbbb55e7:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xbbb55fe:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbbb55f6:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 11  (R/W cited: 0xbbb4bb0:R, 0xbbb4df9:R, 0xbbb4e22:R, 0xbbb4e33:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0xbbb4d67:RW, 0xbbb4e48:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbbb4bbc:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbbb4bc0:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbbb4bc9:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbbb4bdc:R, 0xbbb5084:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbbb51d0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xbbb507f:W)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbbb51a4:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbbb4c68:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 322,slot 335  (R/W cited: 0xbbb4b52:R, 0xbbb4c48:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xbbb4c08:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbbb4c37:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xbbb56b1:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0xbbb56dd:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0xbbb56e8:W, 0xbbb5aee:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbbb56ec:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0xbbb56b4:W, 0xbbb56f0:W, 0xbbb5ae8:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0xbbb5718:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0xbbb571c:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0xbbb5720:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0xbbb5724:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0xbbb572f:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0xbbb573d:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0xbbb574b:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0xbbb5759:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0xbbb5788:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0xbbb578f:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0xbbb579d:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0xbbb57ab:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0xbbb57b9:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0xbbb57c7:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0xbbb57d5:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0xbbb57e3:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0xbbb583f:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0xbbb584c:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0xbbb5828:W, 0xbbb5853:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0xbbb57f8:W, 0xbbb5892:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0xbbb58eb:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0xbbb5a93:R, 0xbbb5ae1:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0xbbb5acb:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0xbbb5a86:R, 0xbbb5ad6:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0xbbb5899:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0xbbb5927:R, 0xbbb5a61:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0xbbb58f2:W, 0xbbb590e:W, 0xbbb5934:W, 0xbbb5a55:R, 0xbbb5a7b:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0xbbb59b8:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0xbbb5a00:R, 0xbbb5a4e:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0xbbb5a38:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0xbbb59f3:R, 0xbbb5a43:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0xbbb596c:W)
    std::uint8_t pad0x288[0x28];   // +0x288..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0xbbb4c53:W, 0xbbb4c6f:R, 0xbbb528c:W, 0xbbb564a:R, 0xbbb5676:W, 0xbbb5cbb:R, 0xbbb5d09:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0xbbb5293:W, 0xbbb5651:R, 0xbbb5660:W, 0xbbb5cf3:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0xbbb566b:W, 0xbbb5ca7:R, 0xbbb5cfe:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0xbbb5224:R, 0xbbb52be:W, 0xbbb567d:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0xbbb52cc:W, 0xbbb5688:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0xbbb52f5:W, 0xbbb56a3:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0xbbb5327:W, 0xbbb56cf:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0xbbb5335:W, 0xbbb56d6:R, 0xbbb56e1:W, 0xbbb5c89:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0xbbb533c:W, 0xbbb56bd:R, 0xbbb56c4:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0xbbb52fb:W, 0xbbb5343:W, 0xbbb56aa:R, 0xbbb5c80:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0xbbb5372:W, 0xbbb56fc:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0xbbb5379:W, 0xbbb5703:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0xbbb5380:W, 0xbbb570a:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0xbbb5387:W, 0xbbb5711:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0xbbb5395:W, 0xbbb5728:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0xbbb53a3:W, 0xbbb5736:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0xbbb53b1:W, 0xbbb5744:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0xbbb53bf:W, 0xbbb5752:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0xbbb53f0:W, 0xbbb577a:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0xbbb53f7:W, 0xbbb5781:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0xbbb5405:W, 0xbbb5796:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0xbbb5413:W, 0xbbb57a4:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0xbbb5421:W, 0xbbb57b2:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0xbbb542f:W, 0xbbb57c0:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0xbbb543d:W, 0xbbb57ce:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0xbbb544b:W, 0xbbb57dc:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0xbbb54a4:W, 0xbbb5838:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0xbbb54b1:W, 0xbbb5845:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0xbbb548d:W, 0xbbb54b8:W, 0xbbb582f:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0xbbb5461:W, 0xbbb54ef:W, 0xbbb57ff:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0xbbb5541:W, 0xbbb58dd:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0xbbb58d6:W, 0xbbb5c2b:R, 0xbbb5c79:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0xbbb58c0:W, 0xbbb5c63:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0xbbb58cb:W, 0xbbb5c1e:R, 0xbbb5c6e:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0xbbb54f6:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0xbbb554f:W, 0xbbb5556:R, 0xbbb5902:R, 0xbbb5947:R, 0xbbb5bf9:R)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0xbbb555d:W, 0xbbb58e4:R, 0xbbb593b:R, 0xbbb5961:W, 0xbbb5bed:R, 0xbbb5c13:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0xbbb4c4c:W, 0xbbb4c7f:R, 0xbbb4d08:R, 0xbbb4d4c:W, 0xbbb52b7:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0xbbb4d89:W)
    std::uint8_t pad0x569[0x7];   // +0x569..+0x56f padding (no observed access)
    std::uint64_t f570;   // // +0x570: std::uint64_t R/W  (R/W cited: 0xbbb4d90:W, 0xbbb52c5:R)
    std::uint8_t pad0x578[0x18];   // +0x578..+0x58f padding (no observed access)
    std::uint8_t f590;   // // +0x590: std::uint8_t R/W  (R/W cited: 0xbbb4daa:W, 0xbbb52e7:R)
    std::uint8_t pad0x591[0x7];   // +0x591..+0x597 padding (no observed access)
    std::uint64_t f598[2];   // // +0x598: std::uint64_t[2] R/W  (R/W cited: 0xbbb4db8:W, 0xbbb5319:R)
    std::uint64_t f5a8[2];   // // +0x5a8: std::uint64_t[2] R/W  (R/W cited: 0xbbb4e63:W, 0xbbb5320:R, 0xbbb532e:W, 0xbbb5dc4:R)
    // // +0x5b0: std::uint8_t W  (R/W cited: 0xbbb4e6a:W, 0xbbb4e95:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5b8;   // // +0x5b8: std::uint64_t R/W  (R/W cited: 0xbbb4e7c:W, 0xbbb5307:R, 0xbbb530e:W)
    std::uint8_t f5c0;   // // +0x5c0: std::uint8_t R/W  (R/W cited: 0xbbb4db1:W, 0xbbb4eb7:W, 0xbbb52ee:R, 0xbbb5db7:R)
    std::uint8_t pad0x5c1[0x7];   // +0x5c1..+0x5c7 padding (no observed access)
    std::uint64_t f5c8;   // // +0x5c8: std::uint64_t R/W  (R/W cited: 0xbbb4ebe:W, 0xbbb506e:R)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t W  (R/W cited: 0xbbb5078:W)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0xbbb4ecc:W, 0xbbb5356:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0xbbb4eda:W, 0xbbb535d:R)
    std::uint64_t f5f8[2];   // // +0x5f8: std::uint64_t[2] R/W  (R/W cited: 0xbbb4ee8:W, 0xbbb5364:R)
    std::uint64_t f608[2];   // // +0x608: std::uint64_t[2] R/W  (R/W cited: 0xbbb4ef6:W, 0xbbb536b:R)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f04:W, 0xbbb538e:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f12:W, 0xbbb539c:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f20:W, 0xbbb53aa:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f2e:W, 0xbbb53b8:R)
    std::uint8_t pad0x658[0x14];   // +0x658..+0x66b padding (no observed access)
    std::uint64_t f66c[2];   // // +0x66c: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f58:W, 0xbbb53e2:R)
    std::uint64_t f67c[2];   // // +0x67c: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f66:W, 0xbbb53e9:R)
    std::uint64_t f68c[2];   // // +0x68c: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f74:W, 0xbbb53fe:R)
    std::uint64_t f69c[2];   // // +0x69c: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f82:W, 0xbbb540c:R)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f90:W, 0xbbb541a:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0xbbb4f9e:W, 0xbbb5428:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0xbbb4fac:W, 0xbbb5436:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0xbbb4fba:W, 0xbbb5444:R)
    std::uint8_t pad0x6ec[0x30];   // +0x6ec..+0x71b padding (no observed access)
    std::uint8_t f71c;   // // +0x71c: std::uint8_t R/W  (R/W cited: 0xbbb5025:W, 0xbbb549d:R)
    std::uint8_t pad0x71d[0x3];   // +0x71d..+0x71f padding (no observed access)
    std::uint8_t f720;   // // +0x720: std::uint8_t R/W  (R/W cited: 0xbbb502f:W, 0xbbb54aa:R)
    std::uint8_t pad0x721[0xf];   // +0x721..+0x72f padding (no observed access)
    std::uint8_t f730;   // // +0x730: std::uint8_t R/W  (R/W cited: 0xbbb5006:W, 0xbbb5036:W, 0xbbb5494:R)
    std::uint8_t pad0x731[0x43];   // +0x731..+0x773 padding (no observed access)
    std::uint8_t f774;   // // +0x774: std::uint8_t R/W  (R/W cited: 0xbbb4fd3:W, 0xbbb5067:W, 0xbbb5468:R)
    std::uint8_t pad0x775[0x3];   // +0x775..+0x777 padding (no observed access)
    std::uint64_t f778;   // // +0x778: std::uint64_t R/W  (R/W cited: 0xbbb4ce1:R, 0xbbb510f:W, 0xbbb521d:R, 0xbbb553a:R)
    std::uint64_t f780;   // // +0x780: std::uint64_t R/W  (R/W cited: 0xbbb50c3:R, 0xbbb50e7:R, 0xbbb5501:R, 0xbbb5533:W, 0xbbb5d62:R, 0xbbb5db0:W)
    std::uint8_t pad0x788[0x8];   // +0x788..+0x78f padding (no observed access)
    std::uint64_t f790;   // // +0x790: std::uint64_t W  (R/W cited: 0xbbb50e0:W, 0xbbb551d:W, 0xbbb5d9a:W)
    std::uint64_t f798;   // // +0x798: std::uint64_t R/W  (R/W cited: 0xbbb5088:W, 0xbbb5528:W, 0xbbb5d55:R, 0xbbb5da5:W)
    std::uint64_t f7a0;   // // +0x7a0: std::uint64_t W  (R/W cited: 0xbbb5093:W)
    std::uint8_t pad0x7a8[0x8];   // +0x7a8..+0x7af padding (no observed access)
    std::uint64_t f7b0;   // // +0x7b0: std::uint64_t R  (R/W cited: 0xbbb4ccb:R, 0xbbb5108:R)
    void* f7b8;   // // +0x7b8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbbb50ad:R, 0xbbb50b6:R, 0xbbb5e21:R)
    std::uint8_t pad0x7c0[0x8];   // +0x7c0..+0x7c7 padding (no observed access)
    void* f7c8;   // // +0x7c8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 11  (R/W cited: 0xbbb509e:R)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t R  (R/W cited: 0xbbb50a5:R, 0xbbb5e10:R)
    std::uint8_t pad0x7d8[0x8];   // +0x7d8..+0x7df padding (no observed access)
    std::uint8_t f7e0;   // // +0x7e0: std::uint8_t R/W  (R/W cited: 0xbbb4b5d:W, 0xbbb4b6b:R, 0xbbb4b8c:R, 0xbbb4c2a:R, 0xbbb5e74:R)
    std::uint8_t pad0x7e1[0x7];   // +0x7e1..+0x7e7 padding (no observed access)
    std::uint8_t f7e8;   // // +0x7e8: std::uint8_t W  (R/W cited: 0xbbb4b64:W)
    std::uint8_t pad0x7e9[0x2f];   // +0x7e9..+0x817 padding (no observed access)
    void* f818;   // // +0x818: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbbb4b72:W, 0xbbb4bf1:R, 0xbbb4c1b:R, 0xbbb5e61:R)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0xbbb5158:W, 0xbbb516b:R, 0xbbb51ea:W, 0xbbb5270:R, 0xbbb5643:W, 0xbbb59b1:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0xbbb560e:W, 0xbbb59aa:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0xbbb51f1:W, 0xbbb5277:R, 0xbbb5635:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0xbbb51f8:W, 0xbbb5994:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0xbbb563c:W, 0xbbb599f:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0xbbb5603:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0xbbb55e0:R, 0xbbb5977:R)
    std::uint8_t pad0x851[0x27];   // +0x851..+0x877 padding (no observed access)
    std::uint64_t f878;   // // +0x878: std::uint64_t R  (R/W cited: 0xbbb5564:R, 0xbbb5578:R)
    std::uint64_t f880;   // // +0x880: std::uint64_t R/W  (R/W cited: 0xbbb557f:R, 0xbbb5598:W, 0xbbb5bb5:R)
    std::uint64_t f888[2];   // // +0x888: std::uint64_t[2] R  (R/W cited: 0xbbb5615:R, 0xbbb561c:R)
    // // +0x890: std::uint64_t W  (R/W cited: 0xbbb5623:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f898;   // // +0x898: std::uint64_t R/W  (R/W cited: 0xbbb5586:R, 0xbbb558d:W, 0xbbb5ba8:R)
    std::uint8_t pad0x8a0[0x8];   // +0x8a0..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/W  (R/W cited: 0xbbb5101:W, 0xbbb5b11:R)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R/W  (R/W cited: 0xbbb4ce8:W, 0xbbb522f:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0xbbb4aeb:W, 0xbbb59df:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0xbbb4cc4:W, 0xbbb4de5:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0xbbb4c97:W, 0xbbb4df2:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0xbbb4b05:W, 0xbbb4fee:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0xbbb4b25:W, 0xbbb503d:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0xbbb4afa:W, 0xbbb4b37:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0xbbb4b10:W, 0xbbb4cd2:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0xbbb5285:W, 0xbbb52b0:W, 0xbbb5d1d:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0xbbb527e:W, 0xbbb529a:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0xbbb52a5:W, 0xbbb5d10:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0xbbb5132:W, 0xbbb5238:R, 0xbbb55b1:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0xbbb55aa:W, 0xbbb55ce:W, 0xbbb5b70:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0xbbb5139:W, 0xbbb562e:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0xbbb5144:W, 0xbbb5212:R, 0xbbb55b8:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0xbbb55c3:W, 0xbbb5b63:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0xbbb559f:W)
    std::uint8_t pad0x940[0x8];   // +0x940..+0x947 padding (no observed access)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 11  (R/W cited: 0xbbb4cef:W, 0xbbb4e86:R, 0xbbb5cb2:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0xbbb4ca8:W, 0xbbb4e06:R, 0xbbb4e71:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 11  (R/W cited: 0xbbb4ae4:W, 0xbbb5116:R, 0xbbb5128:R, 0xbbb556b:R)
    void* f960;   // // +0x960: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbbb4b1a:W, 0xbbb4b4b:R, 0xbbb4c41:R, 0xbbb4fda:R, 0xbbb500d:R, 0xbbb501a:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0xbbb4ad9:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0xbbb4ad2:W, 0xbbb5e90:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0xbbb4acb:W, 0xbbb5e97:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbbb55eb:R)
    std::uint64_t fa08;   // // +0xa08: std::uint64_t R  (R/W cited: 0xbbb55d5:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rbx {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0xbbb4ec5:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0xbbb4ed3:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0xbbb4ee1:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0xbbb4eef:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0xbbb4efd:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0xbbb4f0b:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0xbbb4f19:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0xbbb4f27:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0xbbb4f35:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0xbbb4f51:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0xbbb4f5f:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0xbbb4f6d:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0xbbb4f7b:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0xbbb4f89:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0xbbb4f97:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0xbbb4fa5:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0xbbb4fb3:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0xbbb4fc1:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0xbbb4b44:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0xbbb4d45:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0xbbb4d82:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0xbbb4d5b:R, 0xbbb4d6b:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rdi {
    std::uint8_t pad0x00[0xa10];   // +0x00..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0xbbb4b79:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rsi {
    void* f0[2];   // // +0x00: void*[2] R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 11  (R/W cited: 0xbbb4e30:R, 0xbbb4e45:R, 0xbbb4f46:R, 0xbbb4fc8:R, 0xbbb4ff5:R, 0xbbb5044:R, 0xbbb512f:R, 0xbbb5194:R, 0xbbb5508:R, 0xbbb55dc:R, 0xbbb5920:R, 0xbbb5954:R, 0xbbb59bf:R, 0xbbb5a6e:R, 0xbbb5c06:R, 0xbbb5e09:RW, 0xbbb5e71:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbbb523f:R, 0xbbb5a07:R, 0xbbb5a9a:R, 0xbbb5b1e:R, 0xbbb5b77:R, 0xbbb5bbc:R, 0xbbb5c32:R, 0xbbb5cc2:R, 0xbbb5d24:R, 0xbbb5d69:R, 0xbbb5e28:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t[2] R/RW/W  (R/W cited: 0xbbb4e2a:RW, 0xbbb5197:R, 0xbbb5693:W, 0xbbb5923:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbbb4e3f:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbbb4f3c:R, 0xbbb4ff8:R, 0xbbb5047:R, 0xbbb511d:R, 0xbbb550b:R, 0xbbb59d4:R)
    // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0xbbb5121:R, 0xbbb52db:W, 0xbbb5697:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbbb504b:R, 0xbbb5957:R, 0xbbb59c9:R, 0xbbb5a71:R, 0xbbb5c09:R, 0xbbb5e81:R)
    // // +0x28: std::uint64_t W  (R/W cited: 0xbbb52df:W, 0xbbb569b:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0xbbb504f:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x18];   // +0x30..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0xbbb5021:R, 0xbbb5af5:W, 0xbbb5c93:W)
    // // +0x4c: std::uint64_t[2] R  (R/W cited: 0xbbb502b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0xbbb5af9:W, 0xbbb5c97:W)
    // // +0x5c: std::uint8_t R  (R/W cited: 0xbbb5014:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x60[0x8];   // +0x60..+0x67 padding (no observed access)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] R/W  (R/W cited: 0xbbb5352:W, 0xbbb56f4:R, 0xbbb56f8:W)
    std::uint8_t pad0x78[0x28];   // +0x78..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0xbbb4fe1:R)
    std::uint8_t pad0xa1[0x57];   // +0xa1..+0xf7 padding (no observed access)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] R/W  (R/W cited: 0xbbb53db:W, 0xbbb576c:R, 0xbbb5773:W)
    std::uint32_t f108;   // // +0x108: std::uint32_t R/W  (R/W cited: 0xbbb53cd:W, 0xbbb5760:R, 0xbbb5766:W)
    std::uint8_t pad0x10c[0x80];   // +0x10c..+0x18b padding (no observed access)
    std::uint64_t f18c[2];   // // +0x18c: std::uint64_t[2] R/W  (R/W cited: 0xbbb545a:W, 0xbbb57ea:R, 0xbbb57f1:W)
    std::uint64_t f19c[2];   // // +0x19c: std::uint64_t[2] R/W  (R/W cited: 0xbbb5486:W, 0xbbb580c:R, 0xbbb5821:W)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R/W  (R/W cited: 0xbbb547f:W, 0xbbb5813:R, 0xbbb581a:W)
    std::uint8_t pad0x1bc[0x18];   // +0x1bc..+0x1d3 padding (no observed access)
    std::uint64_t f1d4[2];   // // +0x1d4: std::uint64_t[2] R/W  (R/W cited: 0xbbb54e8:W, 0xbbb585a:R, 0xbbb588b:W)
    std::uint64_t f1e4[2];   // // +0x1e4: std::uint64_t[2] R/W  (R/W cited: 0xbbb54e1:W, 0xbbb5861:R, 0xbbb5884:W)
    std::uint64_t f1f4[2];   // // +0x1f4: std::uint64_t[2] R/W  (R/W cited: 0xbbb54da:W, 0xbbb5868:R, 0xbbb587d:W)
    // // +0x202: std::uint64_t[2] R/W  (R/W cited: 0xbbb54d3:W, 0xbbb586f:R, 0xbbb5876:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x204[0x1c];   // +0x204..+0x21f padding (no observed access)
    std::uint64_t f220[2];   // // +0x220: std::uint64_t[2] R/W  (R/W cited: 0xbbb5516:W, 0xbbb58a4:R, 0xbbb58b9:W)
    std::uint64_t f230[2];   // // +0x230: std::uint64_t[2] R/W  (R/W cited: 0xbbb550f:W, 0xbbb58ab:R, 0xbbb58b2:W)
    std::uint8_t pad0x240[0x50];   // +0x240..+0x28f padding (no observed access)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] W  (R/W cited: 0xbbb598d:W)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0xbbb5986:W)
    std::uint8_t pad0x2b0[0x8];   // +0x2b0..+0x2b7 padding (no observed access)
    std::uint64_t f2b8[2];   // // +0x2b8: std::uint64_t[2] W  (R/W cited: 0xbbb59c2:W)
    std::uint64_t f2c8[2];   // // +0x2c8: std::uint64_t[2] W  (R/W cited: 0xbbb59d8:W)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t W  (R/W cited: 0xbbb59cd:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbb4ab0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbbb4c76:W, 0xbbb5eb7:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbbb4ac3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bbb4ab0_rcx, f0) == 0x0, "sub_0xbbb4ab0 rcx+0x0 field");
static_assert(sizeof(sub_bbb4ab0_rcx) >= 0x8, "sub_0xbbb4ab0 rcx sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rdx, f10) == 0x10, "sub_0xbbb4ab0 rdx+0x10 field");
static_assert(offsetof(sub_bbb4ab0_rdx, f18) == 0x18, "sub_0xbbb4ab0 rdx+0x18 field");
static_assert(offsetof(sub_bbb4ab0_rdx, f28) == 0x28, "sub_0xbbb4ab0 rdx+0x28 field");
static_assert(offsetof(sub_bbb4ab0_rdx, f60) == 0x60, "sub_0xbbb4ab0 rdx+0x60 field");
static_assert(sizeof(sub_bbb4ab0_rdx) >= 0x61, "sub_0xbbb4ab0 rdx sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_r8, fa78) == 0xa78, "sub_0xbbb4ab0 r8+0xa78 field");
static_assert(sizeof(sub_bbb4ab0_r8) >= 0xa80, "sub_0xbbb4ab0 r8 sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_r9, f0) == 0x0, "sub_0xbbb4ab0 r9+0x0 field");
static_assert(offsetof(sub_bbb4ab0_r9, f10) == 0x10, "sub_0xbbb4ab0 r9+0x10 field");
static_assert(sizeof(sub_bbb4ab0_r9) >= 0x18, "sub_0xbbb4ab0 r9 sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_r10, f0) == 0x0, "sub_0xbbb4ab0 r10+0x0 field");
static_assert(offsetof(sub_bbb4ab0_r10, f10) == 0x10, "sub_0xbbb4ab0 r10+0x10 field");
static_assert(offsetof(sub_bbb4ab0_r10, f20) == 0x20, "sub_0xbbb4ab0 r10+0x20 field");
static_assert(sizeof(sub_bbb4ab0_r10) >= 0x21, "sub_0xbbb4ab0 r10 sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_r14, f0) == 0x0, "sub_0xbbb4ab0 r14+0x0 field");
static_assert(offsetof(sub_bbb4ab0_r14, f8) == 0x8, "sub_0xbbb4ab0 r14+0x8 field");
static_assert(offsetof(sub_bbb4ab0_r14, f10) == 0x10, "sub_0xbbb4ab0 r14+0x10 field");
static_assert(offsetof(sub_bbb4ab0_r14, f18) == 0x18, "sub_0xbbb4ab0 r14+0x18 field");
static_assert(offsetof(sub_bbb4ab0_r14, f28) == 0x28, "sub_0xbbb4ab0 r14+0x28 field");
static_assert(sizeof(sub_bbb4ab0_r14) >= 0x29, "sub_0xbbb4ab0 r14 sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_r15, f0) == 0x0, "sub_0xbbb4ab0 r15+0x0 field");
static_assert(offsetof(sub_bbb4ab0_r15, f10) == 0x10, "sub_0xbbb4ab0 r15+0x10 field");
static_assert(offsetof(sub_bbb4ab0_r15, f28) == 0x28, "sub_0xbbb4ab0 r15+0x28 field");
static_assert(sizeof(sub_bbb4ab0_r15) >= 0x29, "sub_0xbbb4ab0 r15 sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rax, f0) == 0x0, "sub_0xbbb4ab0 rax+0x0 field");
static_assert(offsetof(sub_bbb4ab0_rax, f8) == 0x8, "sub_0xbbb4ab0 rax+0x8 field");
static_assert(offsetof(sub_bbb4ab0_rax, f10) == 0x10, "sub_0xbbb4ab0 rax+0x10 field");
static_assert(offsetof(sub_bbb4ab0_rax, f20) == 0x20, "sub_0xbbb4ab0 rax+0x20 field");
static_assert(sizeof(sub_bbb4ab0_rax) >= 0x28, "sub_0xbbb4ab0 rax sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rbp, f0) == 0x0, "sub_0xbbb4ab0 rbp+0x0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8) == 0x8, "sub_0xbbb4ab0 rbp+0x8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f18) == 0x18, "sub_0xbbb4ab0 rbp+0x18 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f28) == 0x28, "sub_0xbbb4ab0 rbp+0x28 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f30) == 0x30, "sub_0xbbb4ab0 rbp+0x30 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f48) == 0x48, "sub_0xbbb4ab0 rbp+0x48 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f58) == 0x58, "sub_0xbbb4ab0 rbp+0x58 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f68) == 0x68, "sub_0xbbb4ab0 rbp+0x68 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f78) == 0x78, "sub_0xbbb4ab0 rbp+0x78 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f88) == 0x88, "sub_0xbbb4ab0 rbp+0x88 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f98) == 0x98, "sub_0xbbb4ab0 rbp+0x98 field");
static_assert(offsetof(sub_bbb4ab0_rbp, fa8) == 0xa8, "sub_0xbbb4ab0 rbp+0xa8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, fb8) == 0xb8, "sub_0xbbb4ab0 rbp+0xb8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, fdc) == 0xdc, "sub_0xbbb4ab0 rbp+0xdc field");
static_assert(offsetof(sub_bbb4ab0_rbp, fec) == 0xec, "sub_0xbbb4ab0 rbp+0xec field");
static_assert(offsetof(sub_bbb4ab0_rbp, ffc) == 0xfc, "sub_0xbbb4ab0 rbp+0xfc field");
static_assert(offsetof(sub_bbb4ab0_rbp, f10c) == 0x10c, "sub_0xbbb4ab0 rbp+0x10c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f11c) == 0x11c, "sub_0xbbb4ab0 rbp+0x11c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f12c) == 0x12c, "sub_0xbbb4ab0 rbp+0x12c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f13c) == 0x13c, "sub_0xbbb4ab0 rbp+0x13c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f14c) == 0x14c, "sub_0xbbb4ab0 rbp+0x14c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f18c) == 0x18c, "sub_0xbbb4ab0 rbp+0x18c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f190) == 0x190, "sub_0xbbb4ab0 rbp+0x190 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f1a0) == 0x1a0, "sub_0xbbb4ab0 rbp+0x1a0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f1e4) == 0x1e4, "sub_0xbbb4ab0 rbp+0x1e4 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f1e8) == 0x1e8, "sub_0xbbb4ab0 rbp+0x1e8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f1f0) == 0x1f0, "sub_0xbbb4ab0 rbp+0x1f0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f200) == 0x200, "sub_0xbbb4ab0 rbp+0x200 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f208) == 0x208, "sub_0xbbb4ab0 rbp+0x208 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f210) == 0x210, "sub_0xbbb4ab0 rbp+0x210 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f218) == 0x218, "sub_0xbbb4ab0 rbp+0x218 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f250) == 0x250, "sub_0xbbb4ab0 rbp+0x250 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f258) == 0x258, "sub_0xbbb4ab0 rbp+0x258 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f260) == 0x260, "sub_0xbbb4ab0 rbp+0x260 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f270) == 0x270, "sub_0xbbb4ab0 rbp+0x270 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f278) == 0x278, "sub_0xbbb4ab0 rbp+0x278 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f280) == 0x280, "sub_0xbbb4ab0 rbp+0x280 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f2b0) == 0x2b0, "sub_0xbbb4ab0 rbp+0x2b0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f2c0) == 0x2c0, "sub_0xbbb4ab0 rbp+0x2c0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f2c8) == 0x2c8, "sub_0xbbb4ab0 rbp+0x2c8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f2d0) == 0x2d0, "sub_0xbbb4ab0 rbp+0x2d0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f2e0) == 0x2e0, "sub_0xbbb4ab0 rbp+0x2e0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f300) == 0x300, "sub_0xbbb4ab0 rbp+0x300 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f308) == 0x308, "sub_0xbbb4ab0 rbp+0x308 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f318) == 0x318, "sub_0xbbb4ab0 rbp+0x318 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f328) == 0x328, "sub_0xbbb4ab0 rbp+0x328 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f330) == 0x330, "sub_0xbbb4ab0 rbp+0x330 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f348) == 0x348, "sub_0xbbb4ab0 rbp+0x348 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f358) == 0x358, "sub_0xbbb4ab0 rbp+0x358 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f368) == 0x368, "sub_0xbbb4ab0 rbp+0x368 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f378) == 0x378, "sub_0xbbb4ab0 rbp+0x378 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f388) == 0x388, "sub_0xbbb4ab0 rbp+0x388 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f398) == 0x398, "sub_0xbbb4ab0 rbp+0x398 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f3a8) == 0x3a8, "sub_0xbbb4ab0 rbp+0x3a8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f3b8) == 0x3b8, "sub_0xbbb4ab0 rbp+0x3b8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f3dc) == 0x3dc, "sub_0xbbb4ab0 rbp+0x3dc field");
static_assert(offsetof(sub_bbb4ab0_rbp, f3ec) == 0x3ec, "sub_0xbbb4ab0 rbp+0x3ec field");
static_assert(offsetof(sub_bbb4ab0_rbp, f3fc) == 0x3fc, "sub_0xbbb4ab0 rbp+0x3fc field");
static_assert(offsetof(sub_bbb4ab0_rbp, f40c) == 0x40c, "sub_0xbbb4ab0 rbp+0x40c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f41c) == 0x41c, "sub_0xbbb4ab0 rbp+0x41c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f42c) == 0x42c, "sub_0xbbb4ab0 rbp+0x42c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f43c) == 0x43c, "sub_0xbbb4ab0 rbp+0x43c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f44c) == 0x44c, "sub_0xbbb4ab0 rbp+0x44c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f48c) == 0x48c, "sub_0xbbb4ab0 rbp+0x48c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f490) == 0x490, "sub_0xbbb4ab0 rbp+0x490 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f4a0) == 0x4a0, "sub_0xbbb4ab0 rbp+0x4a0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f4e4) == 0x4e4, "sub_0xbbb4ab0 rbp+0x4e4 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f4e8) == 0x4e8, "sub_0xbbb4ab0 rbp+0x4e8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f4f0) == 0x4f0, "sub_0xbbb4ab0 rbp+0x4f0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f500) == 0x500, "sub_0xbbb4ab0 rbp+0x500 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f508) == 0x508, "sub_0xbbb4ab0 rbp+0x508 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f510) == 0x510, "sub_0xbbb4ab0 rbp+0x510 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f518) == 0x518, "sub_0xbbb4ab0 rbp+0x518 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f550) == 0x550, "sub_0xbbb4ab0 rbp+0x550 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f560) == 0x560, "sub_0xbbb4ab0 rbp+0x560 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f568) == 0x568, "sub_0xbbb4ab0 rbp+0x568 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f570) == 0x570, "sub_0xbbb4ab0 rbp+0x570 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f590) == 0x590, "sub_0xbbb4ab0 rbp+0x590 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f598) == 0x598, "sub_0xbbb4ab0 rbp+0x598 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5a8) == 0x5a8, "sub_0xbbb4ab0 rbp+0x5a8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5b8) == 0x5b8, "sub_0xbbb4ab0 rbp+0x5b8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5c0) == 0x5c0, "sub_0xbbb4ab0 rbp+0x5c0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5c8) == 0x5c8, "sub_0xbbb4ab0 rbp+0x5c8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5d0) == 0x5d0, "sub_0xbbb4ab0 rbp+0x5d0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5d8) == 0x5d8, "sub_0xbbb4ab0 rbp+0x5d8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5e8) == 0x5e8, "sub_0xbbb4ab0 rbp+0x5e8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f5f8) == 0x5f8, "sub_0xbbb4ab0 rbp+0x5f8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f608) == 0x608, "sub_0xbbb4ab0 rbp+0x608 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f618) == 0x618, "sub_0xbbb4ab0 rbp+0x618 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f628) == 0x628, "sub_0xbbb4ab0 rbp+0x628 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f638) == 0x638, "sub_0xbbb4ab0 rbp+0x638 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f648) == 0x648, "sub_0xbbb4ab0 rbp+0x648 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f66c) == 0x66c, "sub_0xbbb4ab0 rbp+0x66c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f67c) == 0x67c, "sub_0xbbb4ab0 rbp+0x67c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f68c) == 0x68c, "sub_0xbbb4ab0 rbp+0x68c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f69c) == 0x69c, "sub_0xbbb4ab0 rbp+0x69c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f6ac) == 0x6ac, "sub_0xbbb4ab0 rbp+0x6ac field");
static_assert(offsetof(sub_bbb4ab0_rbp, f6bc) == 0x6bc, "sub_0xbbb4ab0 rbp+0x6bc field");
static_assert(offsetof(sub_bbb4ab0_rbp, f6cc) == 0x6cc, "sub_0xbbb4ab0 rbp+0x6cc field");
static_assert(offsetof(sub_bbb4ab0_rbp, f6dc) == 0x6dc, "sub_0xbbb4ab0 rbp+0x6dc field");
static_assert(offsetof(sub_bbb4ab0_rbp, f71c) == 0x71c, "sub_0xbbb4ab0 rbp+0x71c field");
static_assert(offsetof(sub_bbb4ab0_rbp, f720) == 0x720, "sub_0xbbb4ab0 rbp+0x720 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f730) == 0x730, "sub_0xbbb4ab0 rbp+0x730 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f774) == 0x774, "sub_0xbbb4ab0 rbp+0x774 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f778) == 0x778, "sub_0xbbb4ab0 rbp+0x778 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f780) == 0x780, "sub_0xbbb4ab0 rbp+0x780 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f790) == 0x790, "sub_0xbbb4ab0 rbp+0x790 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f798) == 0x798, "sub_0xbbb4ab0 rbp+0x798 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7a0) == 0x7a0, "sub_0xbbb4ab0 rbp+0x7a0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7b0) == 0x7b0, "sub_0xbbb4ab0 rbp+0x7b0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7b8) == 0x7b8, "sub_0xbbb4ab0 rbp+0x7b8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7c8) == 0x7c8, "sub_0xbbb4ab0 rbp+0x7c8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7d0) == 0x7d0, "sub_0xbbb4ab0 rbp+0x7d0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7e0) == 0x7e0, "sub_0xbbb4ab0 rbp+0x7e0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f7e8) == 0x7e8, "sub_0xbbb4ab0 rbp+0x7e8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f818) == 0x818, "sub_0xbbb4ab0 rbp+0x818 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f820) == 0x820, "sub_0xbbb4ab0 rbp+0x820 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f828) == 0x828, "sub_0xbbb4ab0 rbp+0x828 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f830) == 0x830, "sub_0xbbb4ab0 rbp+0x830 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f840) == 0x840, "sub_0xbbb4ab0 rbp+0x840 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f848) == 0x848, "sub_0xbbb4ab0 rbp+0x848 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f850) == 0x850, "sub_0xbbb4ab0 rbp+0x850 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f878) == 0x878, "sub_0xbbb4ab0 rbp+0x878 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f880) == 0x880, "sub_0xbbb4ab0 rbp+0x880 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f888) == 0x888, "sub_0xbbb4ab0 rbp+0x888 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f898) == 0x898, "sub_0xbbb4ab0 rbp+0x898 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8a8) == 0x8a8, "sub_0xbbb4ab0 rbp+0x8a8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8b0) == 0x8b0, "sub_0xbbb4ab0 rbp+0x8b0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8b8) == 0x8b8, "sub_0xbbb4ab0 rbp+0x8b8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8c0) == 0x8c0, "sub_0xbbb4ab0 rbp+0x8c0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8c8) == 0x8c8, "sub_0xbbb4ab0 rbp+0x8c8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8d0) == 0x8d0, "sub_0xbbb4ab0 rbp+0x8d0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8d8) == 0x8d8, "sub_0xbbb4ab0 rbp+0x8d8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8e0) == 0x8e0, "sub_0xbbb4ab0 rbp+0x8e0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8e8) == 0x8e8, "sub_0xbbb4ab0 rbp+0x8e8 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f8f0) == 0x8f0, "sub_0xbbb4ab0 rbp+0x8f0 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f900) == 0x900, "sub_0xbbb4ab0 rbp+0x900 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f908) == 0x908, "sub_0xbbb4ab0 rbp+0x908 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f910) == 0x910, "sub_0xbbb4ab0 rbp+0x910 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f918) == 0x918, "sub_0xbbb4ab0 rbp+0x918 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f920) == 0x920, "sub_0xbbb4ab0 rbp+0x920 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f928) == 0x928, "sub_0xbbb4ab0 rbp+0x928 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f930) == 0x930, "sub_0xbbb4ab0 rbp+0x930 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f938) == 0x938, "sub_0xbbb4ab0 rbp+0x938 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f948) == 0x948, "sub_0xbbb4ab0 rbp+0x948 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f950) == 0x950, "sub_0xbbb4ab0 rbp+0x950 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f958) == 0x958, "sub_0xbbb4ab0 rbp+0x958 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f960) == 0x960, "sub_0xbbb4ab0 rbp+0x960 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f968) == 0x968, "sub_0xbbb4ab0 rbp+0x968 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f970) == 0x970, "sub_0xbbb4ab0 rbp+0x970 field");
static_assert(offsetof(sub_bbb4ab0_rbp, f980) == 0x980, "sub_0xbbb4ab0 rbp+0x980 field");
static_assert(offsetof(sub_bbb4ab0_rbp, fa00) == 0xa00, "sub_0xbbb4ab0 rbp+0xa00 field");
static_assert(offsetof(sub_bbb4ab0_rbp, fa08) == 0xa08, "sub_0xbbb4ab0 rbp+0xa08 field");
static_assert(sizeof(sub_bbb4ab0_rbp) >= 0xa10, "sub_0xbbb4ab0 rbp sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rbx, f118) == 0x118, "sub_0xbbb4ab0 rbx+0x118 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f128) == 0x128, "sub_0xbbb4ab0 rbx+0x128 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f138) == 0x138, "sub_0xbbb4ab0 rbx+0x138 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f148) == 0x148, "sub_0xbbb4ab0 rbx+0x148 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f158) == 0x158, "sub_0xbbb4ab0 rbx+0x158 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f168) == 0x168, "sub_0xbbb4ab0 rbx+0x168 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f178) == 0x178, "sub_0xbbb4ab0 rbx+0x178 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f188) == 0x188, "sub_0xbbb4ab0 rbx+0x188 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f198) == 0x198, "sub_0xbbb4ab0 rbx+0x198 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f1ac) == 0x1ac, "sub_0xbbb4ab0 rbx+0x1ac field");
static_assert(offsetof(sub_bbb4ab0_rbx, f1bc) == 0x1bc, "sub_0xbbb4ab0 rbx+0x1bc field");
static_assert(offsetof(sub_bbb4ab0_rbx, f1cc) == 0x1cc, "sub_0xbbb4ab0 rbx+0x1cc field");
static_assert(offsetof(sub_bbb4ab0_rbx, f1dc) == 0x1dc, "sub_0xbbb4ab0 rbx+0x1dc field");
static_assert(offsetof(sub_bbb4ab0_rbx, f1ec) == 0x1ec, "sub_0xbbb4ab0 rbx+0x1ec field");
static_assert(offsetof(sub_bbb4ab0_rbx, f1fc) == 0x1fc, "sub_0xbbb4ab0 rbx+0x1fc field");
static_assert(offsetof(sub_bbb4ab0_rbx, f20c) == 0x20c, "sub_0xbbb4ab0 rbx+0x20c field");
static_assert(offsetof(sub_bbb4ab0_rbx, f21c) == 0x21c, "sub_0xbbb4ab0 rbx+0x21c field");
static_assert(offsetof(sub_bbb4ab0_rbx, f22c) == 0x22c, "sub_0xbbb4ab0 rbx+0x22c field");
static_assert(offsetof(sub_bbb4ab0_rbx, f240) == 0x240, "sub_0xbbb4ab0 rbx+0x240 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f258) == 0x258, "sub_0xbbb4ab0 rbx+0x258 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f260) == 0x260, "sub_0xbbb4ab0 rbx+0x260 field");
static_assert(offsetof(sub_bbb4ab0_rbx, f268) == 0x268, "sub_0xbbb4ab0 rbx+0x268 field");
static_assert(sizeof(sub_bbb4ab0_rbx) >= 0x270, "sub_0xbbb4ab0 rbx sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rdi, fa10) == 0xa10, "sub_0xbbb4ab0 rdi+0xa10 field");
static_assert(sizeof(sub_bbb4ab0_rdi) >= 0xa18, "sub_0xbbb4ab0 rdi sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rsi, f0) == 0x0, "sub_0xbbb4ab0 rsi+0x0 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f10) == 0x10, "sub_0xbbb4ab0 rsi+0x10 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f20) == 0x20, "sub_0xbbb4ab0 rsi+0x20 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f48) == 0x48, "sub_0xbbb4ab0 rsi+0x48 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f58) == 0x58, "sub_0xbbb4ab0 rsi+0x58 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f68) == 0x68, "sub_0xbbb4ab0 rsi+0x68 field");
static_assert(offsetof(sub_bbb4ab0_rsi, fa0) == 0xa0, "sub_0xbbb4ab0 rsi+0xa0 field");
static_assert(offsetof(sub_bbb4ab0_rsi, ff8) == 0xf8, "sub_0xbbb4ab0 rsi+0xf8 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f108) == 0x108, "sub_0xbbb4ab0 rsi+0x108 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f18c) == 0x18c, "sub_0xbbb4ab0 rsi+0x18c field");
static_assert(offsetof(sub_bbb4ab0_rsi, f19c) == 0x19c, "sub_0xbbb4ab0 rsi+0x19c field");
static_assert(offsetof(sub_bbb4ab0_rsi, f1ac) == 0x1ac, "sub_0xbbb4ab0 rsi+0x1ac field");
static_assert(offsetof(sub_bbb4ab0_rsi, f1d4) == 0x1d4, "sub_0xbbb4ab0 rsi+0x1d4 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f1e4) == 0x1e4, "sub_0xbbb4ab0 rsi+0x1e4 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f1f4) == 0x1f4, "sub_0xbbb4ab0 rsi+0x1f4 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f220) == 0x220, "sub_0xbbb4ab0 rsi+0x220 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f230) == 0x230, "sub_0xbbb4ab0 rsi+0x230 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f290) == 0x290, "sub_0xbbb4ab0 rsi+0x290 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f2a0) == 0x2a0, "sub_0xbbb4ab0 rsi+0x2a0 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f2b8) == 0x2b8, "sub_0xbbb4ab0 rsi+0x2b8 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f2c8) == 0x2c8, "sub_0xbbb4ab0 rsi+0x2c8 field");
static_assert(offsetof(sub_bbb4ab0_rsi, f2d8) == 0x2d8, "sub_0xbbb4ab0 rsi+0x2d8 field");
static_assert(sizeof(sub_bbb4ab0_rsi) >= 0x2d9, "sub_0xbbb4ab0 rsi sizeof lower bound");

static_assert(offsetof(sub_bbb4ab0_rsp, f20) == 0x20, "sub_0xbbb4ab0 rsp+0x20 field");
static_assert(offsetof(sub_bbb4ab0_rsp, f80) == 0x80, "sub_0xbbb4ab0 rsp+0x80 field");
static_assert(sizeof(sub_bbb4ab0_rsp) >= 0x81, "sub_0xbbb4ab0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=arg2, r8=arg3, r9=arg4, [rsp+0x28]=arg5, [rsp+0x30]=arg6.
// 0xbbb4ab0  push rbp; 0xbbb4ab1  push r15; 0xbbb4ab3  push r14; 0xbbb4ab5  push r13
uintptr_t sub_bbb4ab0(void* self, void* arg2, std::uintptr_t arg3, void* arg4, void* arg5, void* arg6);

} // namespace native::helpers
