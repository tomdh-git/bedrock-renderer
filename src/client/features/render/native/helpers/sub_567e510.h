#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_567e510, reverse-engineered from the disassembly
// of [0x567e510, 0x567f9f5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x567e552:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567e556:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x567e561:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x567e588:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x567f165:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x567f15d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x567f152:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x567f169:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x567f161:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x567ec9f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x567ed50:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x567ec8f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x567ec94:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x567ed19:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x567ea36:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x567ea45:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x567ea54:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x567ea63:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x567ea72:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x567ea81:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x567ea90:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x567ea9f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x567eaae:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x567eaca:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x567ead9:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x567eae8:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x567eaf7:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x567eb06:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x567eb15:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x567eb24:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x567eb33:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x567eb42:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x567e5d4:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x567e8b6:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x567e8f2:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x567e8cc:R, 0x567e8e3:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567e67c:R, 0x567ec05:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x567ec00:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567e6a5:R, 0x567e6d8:R, 0x567e75f:R, 0x567e792:R, 0x567e7cc:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x567e5f2:R, 0x567e737:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x567e6a8:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x567e6e8:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x567e73b:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x567e758:R, 0x567e78b:R, 0x567e7c5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x567f225:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x567f251:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x567f25c:W, 0x567f637:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x567f260:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x567f228:W, 0x567f264:W, 0x567f631:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x567f292:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x567f296:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x567f29a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x567f29e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x567f2a9:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x567f2b7:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x567f2c5:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x567f2d3:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x567f302:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x567f309:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x567f317:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x567f325:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x567f333:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x567f341:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x567f34f:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x567f35d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x567f3b9:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x567f3c6:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x567f3a2:W, 0x567f3cd:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x567f372:W, 0x567f400:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x567f453:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x567f5dc:R, 0x567f62a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x567f614:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x567f5cf:R, 0x567f61f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x567f407:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x567f487:R, 0x567f5aa:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x567f45a:W, 0x567f46f:W, 0x567f494:W, 0x567f59e:R, 0x567f5c4:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x567f50b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x567f549:R, 0x567f597:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x567f581:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x567f53c:R, 0x567f58c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x567f4c5:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x567edb2:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x567e751:W, 0x567e776:R, 0x567e784:W, 0x567e7a9:R, 0x567e7be:W, 0x567e7d3:R, 0x567ee0f:W, 0x567f1b5:R, 0x567f1e1:W, 0x567f80e:R, 0x567f85c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x567ee16:W, 0x567f1bc:R, 0x567f1cb:W, 0x567f846:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x567f1d6:W, 0x567f7fa:R, 0x567f851:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x567ee41:W, 0x567f1e8:R, 0x567f7ee:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x567ee4f:W, 0x567f1f3:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x567ee7e:W, 0x567f217:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x567eeb0:W, 0x567f243:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x567eebe:W, 0x567f24a:R, 0x567f255:W, 0x567f7d2:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x567eec5:W, 0x567f231:R, 0x567f238:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x567ee84:W, 0x567eecc:W, 0x567f21e:R, 0x567f7c9:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x567eefe:W, 0x567f276:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x567ef05:W, 0x567f27d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x567ef0c:W, 0x567f284:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x567ef13:W, 0x567f28b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x567ef21:W, 0x567f2a2:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x567ef2f:W, 0x567f2b0:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x567ef3d:W, 0x567f2be:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x567ef4b:W, 0x567f2cc:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x567ef7c:W, 0x567f2f4:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x567ef83:W, 0x567f2fb:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x567ef91:W, 0x567f310:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x567ef9f:W, 0x567f31e:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x567efad:W, 0x567f32c:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x567efbb:W, 0x567f33a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x567efc9:W, 0x567f348:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x567efd7:W, 0x567f356:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x567f02c:W, 0x567f3b2:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x567f039:W, 0x567f3bf:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x567f015:W, 0x567f040:W, 0x567f3a9:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x567efed:W, 0x567f06b:W, 0x567f379:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x567f0b7:W, 0x567f445:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x567f43e:W, 0x567f774:R, 0x567f7c2:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x567f428:W, 0x567f7ac:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x567f433:W, 0x567f767:R, 0x567f7b7:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x567f072:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x567edab:R, 0x567f0c5:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x567f0cc:W, 0x567f44c:R, 0x567f49b:R, 0x567f4ba:W, 0x567f73d:R, 0x567f75c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x567e593:R, 0x567e5c0:R, 0x567e5fd:W, 0x567e62e:R, 0x567e6db:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x567e604:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x567e60b:W, 0x567e691:R, 0x567e6be:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x567e766:R, 0x567e799:R, 0x567e7b7:W, 0x567e7e3:R, 0x567e876:R, 0x567e8bd:W, 0x567ee3a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x567e8f9:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x567e900:W, 0x567ee48:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x567e91a:W, 0x567ee70:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x567e928:W, 0x567eea2:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x567e9d3:W, 0x567eea9:R, 0x567eeb7:W, 0x567f917:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x567e9da:W, 0x567ea05:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x567e9ec:W, 0x567ee90:R, 0x567ee97:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x567e921:W, 0x567ea28:W, 0x567ee77:R, 0x567f90a:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x567ea2f:W, 0x567ebef:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x567ebf9:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x567ea3e:W, 0x567eee2:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x567ea4d:W, 0x567eee9:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x567ea5c:W, 0x567eef0:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x567ea6b:W, 0x567eef7:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x567ea7a:W, 0x567ef1a:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x567ea89:W, 0x567ef28:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x567ea98:W, 0x567ef36:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x567eaa7:W, 0x567ef44:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x567ead2:W, 0x567ef6e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x567eae1:W, 0x567ef75:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x567eaf0:W, 0x567ef8a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x567eaff:W, 0x567ef98:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x567eb0e:W, 0x567efa6:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x567eb1d:W, 0x567efb4:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x567eb2c:W, 0x567efc2:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x567eb3b:W, 0x567efd0:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x567eba6:W, 0x567f025:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x567ebb0:W, 0x567f032:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x567eb87:W, 0x567ebb7:W, 0x567f01c:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x567eb54:W, 0x567ebe8:W, 0x567eff4:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x567e56c:R, 0x567e638:R, 0x567e6c8:R, 0x567e70f:R, 0x567ec88:W, 0x567ed9d:R, 0x567f0b0:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x567ec44:R, 0x567ec67:R, 0x567f07d:R, 0x567f0a9:W, 0x567f8b5:R, 0x567f903:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x567ec60:W, 0x567f093:W, 0x567f8ed:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x567ec09:W, 0x567f09e:W, 0x567f8a8:R, 0x567f8f8:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x567ec14:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x567e82f:R, 0x567ec81:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x567ec2e:R, 0x567ec37:R, 0x567f971:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x567ec1f:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x567ec26:R, 0x567f960:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x567ecc9:W, 0x567ecdc:R, 0x567ed6b:W, 0x567edf3:R, 0x567f1ae:W, 0x567f504:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x567f179:W, 0x567f4fd:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x567ed72:W, 0x567edfa:R, 0x567f1a0:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x567ed79:W, 0x567f4e7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x567f1a7:W, 0x567f4f2:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x567f16e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x567f14b:R, 0x567f4d0:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x567f0d3:R, 0x567f0e3:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x567f0ea:R, 0x567f103:W, 0x567f705:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x567f180:R, 0x567f187:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x567f18e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x567f0f1:R, 0x567f0f8:W, 0x567f6f8:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x567e845:W, 0x567f661:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x567e544:W, 0x567f528:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x567e828:W, 0x567e955:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x567e7fb:W, 0x567e962:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x567e565:W, 0x567eb6f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x567e58c:W, 0x567ebbe:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x567e55a:W, 0x567e5c7:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x567e577:W, 0x567e836:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x567ee08:W, 0x567ee33:W, 0x567f870:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x567ee01:W, 0x567ee1d:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x567ee28:W, 0x567f863:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x567eca3:W, 0x567edbb:R, 0x567f11c:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x567f115:W, 0x567f139:W, 0x567f6c0:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x567ecaa:W, 0x567f199:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x567ecb5:W, 0x567ed92:R, 0x567f123:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x567f12e:W, 0x567f6b3:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x567f10a:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x567e86b:R, 0x567e8d6:W, 0x567ea0c:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x567e84c:W, 0x567e9f6:R, 0x567f805:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x567e80c:W, 0x567e976:R, 0x567e9e1:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567e581:W, 0x567e5eb:R, 0x567e730:R, 0x567eb5b:R, 0x567eb8e:R, 0x567eb9b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x567e59a:W, 0x567e5b9:R, 0x567e71d:R, 0x567e742:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x567e539:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x567e532:W, 0x567f9a7:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x567e52b:W, 0x567f9ae:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x567e54b:R, 0x567e63f:R, 0x567e6cf:R, 0x567e716:R, 0x567eda4:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x567e5db:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x567f156:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x567f140:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x567e650:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x567e65c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x567e660:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x567e669:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x567e8ec:RW, 0x567e969:R, 0x567e98f:R, 0x567e99d:R, 0x567e9a0:R, 0x567e9b2:R, 0x567eb49:R, 0x567eb76:R, 0x567ebc5:R, 0x567f084:R, 0x567f515:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x567edc2:R, 0x567f550:R, 0x567f5e3:R, 0x567f66e:R, 0x567f6c7:R, 0x567f70c:R, 0x567f77b:R, 0x567f815:R, 0x567f877:R, 0x567f8bc:R, 0x567f978:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x567e8df:RW, 0x567e997:RW, 0x567e9b5:R, 0x567ed0c:R, 0x567f483:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x567e9ac:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x567eb79:R, 0x567ebc8:R, 0x567f087:R, 0x567f524:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x567ebcc:R, 0x567f4b0:R, 0x567f51c:W, 0x567f5ba:R, 0x567f752:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x567ebd0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x567eb95:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x567eb62:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x567e612:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x567eabf:R, 0x567ed09:R, 0x567f147:R, 0x567f480:R, 0x567f4ad:R, 0x567f512:R, 0x567f5b7:R, 0x567f74f:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x567eab5:R, 0x567f520:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x567f518:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x567eba2:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x567ebac:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e510_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x567e76d:W, 0x567e7a0:W, 0x567e7da:W, 0x567f9ce:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x567e523:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_567e510_rdx, f10) == 0x10, "sub_0x567e510 rdx+0x10 field");
static_assert(offsetof(sub_567e510_rdx, f18) == 0x18, "sub_0x567e510 rdx+0x18 field");
static_assert(offsetof(sub_567e510_rdx, f28) == 0x28, "sub_0x567e510 rdx+0x28 field");
static_assert(offsetof(sub_567e510_rdx, f60) == 0x60, "sub_0x567e510 rdx+0x60 field");
static_assert(sizeof(sub_567e510_rdx) >= 0x61, "sub_0x567e510 rdx sizeof lower bound");

static_assert(offsetof(sub_567e510_r9, f0) == 0x0, "sub_0x567e510 r9+0x0 field");
static_assert(offsetof(sub_567e510_r9, f10) == 0x10, "sub_0x567e510 r9+0x10 field");
static_assert(sizeof(sub_567e510_r9) >= 0x18, "sub_0x567e510 r9 sizeof lower bound");

static_assert(offsetof(sub_567e510_r10, f0) == 0x0, "sub_0x567e510 r10+0x0 field");
static_assert(offsetof(sub_567e510_r10, f10) == 0x10, "sub_0x567e510 r10+0x10 field");
static_assert(offsetof(sub_567e510_r10, f20) == 0x20, "sub_0x567e510 r10+0x20 field");
static_assert(sizeof(sub_567e510_r10) >= 0x21, "sub_0x567e510 r10 sizeof lower bound");

static_assert(offsetof(sub_567e510_r12, f0) == 0x0, "sub_0x567e510 r12+0x0 field");
static_assert(offsetof(sub_567e510_r12, f10) == 0x10, "sub_0x567e510 r12+0x10 field");
static_assert(offsetof(sub_567e510_r12, f18) == 0x18, "sub_0x567e510 r12+0x18 field");
static_assert(offsetof(sub_567e510_r12, f28) == 0x28, "sub_0x567e510 r12+0x28 field");
static_assert(sizeof(sub_567e510_r12) >= 0x29, "sub_0x567e510 r12 sizeof lower bound");

static_assert(offsetof(sub_567e510_r14, f118) == 0x118, "sub_0x567e510 r14+0x118 field");
static_assert(offsetof(sub_567e510_r14, f128) == 0x128, "sub_0x567e510 r14+0x128 field");
static_assert(offsetof(sub_567e510_r14, f138) == 0x138, "sub_0x567e510 r14+0x138 field");
static_assert(offsetof(sub_567e510_r14, f148) == 0x148, "sub_0x567e510 r14+0x148 field");
static_assert(offsetof(sub_567e510_r14, f158) == 0x158, "sub_0x567e510 r14+0x158 field");
static_assert(offsetof(sub_567e510_r14, f168) == 0x168, "sub_0x567e510 r14+0x168 field");
static_assert(offsetof(sub_567e510_r14, f178) == 0x178, "sub_0x567e510 r14+0x178 field");
static_assert(offsetof(sub_567e510_r14, f188) == 0x188, "sub_0x567e510 r14+0x188 field");
static_assert(offsetof(sub_567e510_r14, f198) == 0x198, "sub_0x567e510 r14+0x198 field");
static_assert(offsetof(sub_567e510_r14, f1ac) == 0x1ac, "sub_0x567e510 r14+0x1ac field");
static_assert(offsetof(sub_567e510_r14, f1bc) == 0x1bc, "sub_0x567e510 r14+0x1bc field");
static_assert(offsetof(sub_567e510_r14, f1cc) == 0x1cc, "sub_0x567e510 r14+0x1cc field");
static_assert(offsetof(sub_567e510_r14, f1dc) == 0x1dc, "sub_0x567e510 r14+0x1dc field");
static_assert(offsetof(sub_567e510_r14, f1ec) == 0x1ec, "sub_0x567e510 r14+0x1ec field");
static_assert(offsetof(sub_567e510_r14, f1fc) == 0x1fc, "sub_0x567e510 r14+0x1fc field");
static_assert(offsetof(sub_567e510_r14, f20c) == 0x20c, "sub_0x567e510 r14+0x20c field");
static_assert(offsetof(sub_567e510_r14, f21c) == 0x21c, "sub_0x567e510 r14+0x21c field");
static_assert(offsetof(sub_567e510_r14, f22c) == 0x22c, "sub_0x567e510 r14+0x22c field");
static_assert(offsetof(sub_567e510_r14, f240) == 0x240, "sub_0x567e510 r14+0x240 field");
static_assert(offsetof(sub_567e510_r14, f258) == 0x258, "sub_0x567e510 r14+0x258 field");
static_assert(offsetof(sub_567e510_r14, f260) == 0x260, "sub_0x567e510 r14+0x260 field");
static_assert(offsetof(sub_567e510_r14, f268) == 0x268, "sub_0x567e510 r14+0x268 field");
static_assert(sizeof(sub_567e510_r14) >= 0x270, "sub_0x567e510 r14 sizeof lower bound");

static_assert(offsetof(sub_567e510_r15, f0) == 0x0, "sub_0x567e510 r15+0x0 field");
static_assert(offsetof(sub_567e510_r15, f10) == 0x10, "sub_0x567e510 r15+0x10 field");
static_assert(sizeof(sub_567e510_r15) >= 0x20, "sub_0x567e510 r15 sizeof lower bound");

static_assert(offsetof(sub_567e510_rax, f0) == 0x0, "sub_0x567e510 rax+0x0 field");
static_assert(offsetof(sub_567e510_rax, f8) == 0x8, "sub_0x567e510 rax+0x8 field");
static_assert(offsetof(sub_567e510_rax, f10) == 0x10, "sub_0x567e510 rax+0x10 field");
static_assert(offsetof(sub_567e510_rax, f20) == 0x20, "sub_0x567e510 rax+0x20 field");
static_assert(offsetof(sub_567e510_rax, f9d0) == 0x9d0, "sub_0x567e510 rax+0x9d0 field");
static_assert(offsetof(sub_567e510_rax, fa78) == 0xa78, "sub_0x567e510 rax+0xa78 field");
static_assert(sizeof(sub_567e510_rax) >= 0xa80, "sub_0x567e510 rax sizeof lower bound");

static_assert(offsetof(sub_567e510_rbp, f0) == 0x0, "sub_0x567e510 rbp+0x0 field");
static_assert(offsetof(sub_567e510_rbp, f8) == 0x8, "sub_0x567e510 rbp+0x8 field");
static_assert(offsetof(sub_567e510_rbp, f18) == 0x18, "sub_0x567e510 rbp+0x18 field");
static_assert(offsetof(sub_567e510_rbp, f28) == 0x28, "sub_0x567e510 rbp+0x28 field");
static_assert(offsetof(sub_567e510_rbp, f30) == 0x30, "sub_0x567e510 rbp+0x30 field");
static_assert(offsetof(sub_567e510_rbp, f48) == 0x48, "sub_0x567e510 rbp+0x48 field");
static_assert(offsetof(sub_567e510_rbp, f58) == 0x58, "sub_0x567e510 rbp+0x58 field");
static_assert(offsetof(sub_567e510_rbp, f68) == 0x68, "sub_0x567e510 rbp+0x68 field");
static_assert(offsetof(sub_567e510_rbp, f78) == 0x78, "sub_0x567e510 rbp+0x78 field");
static_assert(offsetof(sub_567e510_rbp, f88) == 0x88, "sub_0x567e510 rbp+0x88 field");
static_assert(offsetof(sub_567e510_rbp, f98) == 0x98, "sub_0x567e510 rbp+0x98 field");
static_assert(offsetof(sub_567e510_rbp, fa8) == 0xa8, "sub_0x567e510 rbp+0xa8 field");
static_assert(offsetof(sub_567e510_rbp, fb8) == 0xb8, "sub_0x567e510 rbp+0xb8 field");
static_assert(offsetof(sub_567e510_rbp, fdc) == 0xdc, "sub_0x567e510 rbp+0xdc field");
static_assert(offsetof(sub_567e510_rbp, fec) == 0xec, "sub_0x567e510 rbp+0xec field");
static_assert(offsetof(sub_567e510_rbp, ffc) == 0xfc, "sub_0x567e510 rbp+0xfc field");
static_assert(offsetof(sub_567e510_rbp, f10c) == 0x10c, "sub_0x567e510 rbp+0x10c field");
static_assert(offsetof(sub_567e510_rbp, f11c) == 0x11c, "sub_0x567e510 rbp+0x11c field");
static_assert(offsetof(sub_567e510_rbp, f12c) == 0x12c, "sub_0x567e510 rbp+0x12c field");
static_assert(offsetof(sub_567e510_rbp, f13c) == 0x13c, "sub_0x567e510 rbp+0x13c field");
static_assert(offsetof(sub_567e510_rbp, f14c) == 0x14c, "sub_0x567e510 rbp+0x14c field");
static_assert(offsetof(sub_567e510_rbp, f18c) == 0x18c, "sub_0x567e510 rbp+0x18c field");
static_assert(offsetof(sub_567e510_rbp, f190) == 0x190, "sub_0x567e510 rbp+0x190 field");
static_assert(offsetof(sub_567e510_rbp, f1a0) == 0x1a0, "sub_0x567e510 rbp+0x1a0 field");
static_assert(offsetof(sub_567e510_rbp, f1e4) == 0x1e4, "sub_0x567e510 rbp+0x1e4 field");
static_assert(offsetof(sub_567e510_rbp, f1e8) == 0x1e8, "sub_0x567e510 rbp+0x1e8 field");
static_assert(offsetof(sub_567e510_rbp, f1f0) == 0x1f0, "sub_0x567e510 rbp+0x1f0 field");
static_assert(offsetof(sub_567e510_rbp, f200) == 0x200, "sub_0x567e510 rbp+0x200 field");
static_assert(offsetof(sub_567e510_rbp, f208) == 0x208, "sub_0x567e510 rbp+0x208 field");
static_assert(offsetof(sub_567e510_rbp, f210) == 0x210, "sub_0x567e510 rbp+0x210 field");
static_assert(offsetof(sub_567e510_rbp, f218) == 0x218, "sub_0x567e510 rbp+0x218 field");
static_assert(offsetof(sub_567e510_rbp, f250) == 0x250, "sub_0x567e510 rbp+0x250 field");
static_assert(offsetof(sub_567e510_rbp, f258) == 0x258, "sub_0x567e510 rbp+0x258 field");
static_assert(offsetof(sub_567e510_rbp, f260) == 0x260, "sub_0x567e510 rbp+0x260 field");
static_assert(offsetof(sub_567e510_rbp, f270) == 0x270, "sub_0x567e510 rbp+0x270 field");
static_assert(offsetof(sub_567e510_rbp, f278) == 0x278, "sub_0x567e510 rbp+0x278 field");
static_assert(offsetof(sub_567e510_rbp, f280) == 0x280, "sub_0x567e510 rbp+0x280 field");
static_assert(offsetof(sub_567e510_rbp, f288) == 0x288, "sub_0x567e510 rbp+0x288 field");
static_assert(offsetof(sub_567e510_rbp, f2b0) == 0x2b0, "sub_0x567e510 rbp+0x2b0 field");
static_assert(offsetof(sub_567e510_rbp, f2c0) == 0x2c0, "sub_0x567e510 rbp+0x2c0 field");
static_assert(offsetof(sub_567e510_rbp, f2c8) == 0x2c8, "sub_0x567e510 rbp+0x2c8 field");
static_assert(offsetof(sub_567e510_rbp, f2d0) == 0x2d0, "sub_0x567e510 rbp+0x2d0 field");
static_assert(offsetof(sub_567e510_rbp, f2e0) == 0x2e0, "sub_0x567e510 rbp+0x2e0 field");
static_assert(offsetof(sub_567e510_rbp, f300) == 0x300, "sub_0x567e510 rbp+0x300 field");
static_assert(offsetof(sub_567e510_rbp, f308) == 0x308, "sub_0x567e510 rbp+0x308 field");
static_assert(offsetof(sub_567e510_rbp, f318) == 0x318, "sub_0x567e510 rbp+0x318 field");
static_assert(offsetof(sub_567e510_rbp, f328) == 0x328, "sub_0x567e510 rbp+0x328 field");
static_assert(offsetof(sub_567e510_rbp, f330) == 0x330, "sub_0x567e510 rbp+0x330 field");
static_assert(offsetof(sub_567e510_rbp, f348) == 0x348, "sub_0x567e510 rbp+0x348 field");
static_assert(offsetof(sub_567e510_rbp, f358) == 0x358, "sub_0x567e510 rbp+0x358 field");
static_assert(offsetof(sub_567e510_rbp, f368) == 0x368, "sub_0x567e510 rbp+0x368 field");
static_assert(offsetof(sub_567e510_rbp, f378) == 0x378, "sub_0x567e510 rbp+0x378 field");
static_assert(offsetof(sub_567e510_rbp, f388) == 0x388, "sub_0x567e510 rbp+0x388 field");
static_assert(offsetof(sub_567e510_rbp, f398) == 0x398, "sub_0x567e510 rbp+0x398 field");
static_assert(offsetof(sub_567e510_rbp, f3a8) == 0x3a8, "sub_0x567e510 rbp+0x3a8 field");
static_assert(offsetof(sub_567e510_rbp, f3b8) == 0x3b8, "sub_0x567e510 rbp+0x3b8 field");
static_assert(offsetof(sub_567e510_rbp, f3dc) == 0x3dc, "sub_0x567e510 rbp+0x3dc field");
static_assert(offsetof(sub_567e510_rbp, f3ec) == 0x3ec, "sub_0x567e510 rbp+0x3ec field");
static_assert(offsetof(sub_567e510_rbp, f3fc) == 0x3fc, "sub_0x567e510 rbp+0x3fc field");
static_assert(offsetof(sub_567e510_rbp, f40c) == 0x40c, "sub_0x567e510 rbp+0x40c field");
static_assert(offsetof(sub_567e510_rbp, f41c) == 0x41c, "sub_0x567e510 rbp+0x41c field");
static_assert(offsetof(sub_567e510_rbp, f42c) == 0x42c, "sub_0x567e510 rbp+0x42c field");
static_assert(offsetof(sub_567e510_rbp, f43c) == 0x43c, "sub_0x567e510 rbp+0x43c field");
static_assert(offsetof(sub_567e510_rbp, f44c) == 0x44c, "sub_0x567e510 rbp+0x44c field");
static_assert(offsetof(sub_567e510_rbp, f48c) == 0x48c, "sub_0x567e510 rbp+0x48c field");
static_assert(offsetof(sub_567e510_rbp, f490) == 0x490, "sub_0x567e510 rbp+0x490 field");
static_assert(offsetof(sub_567e510_rbp, f4a0) == 0x4a0, "sub_0x567e510 rbp+0x4a0 field");
static_assert(offsetof(sub_567e510_rbp, f4e4) == 0x4e4, "sub_0x567e510 rbp+0x4e4 field");
static_assert(offsetof(sub_567e510_rbp, f4e8) == 0x4e8, "sub_0x567e510 rbp+0x4e8 field");
static_assert(offsetof(sub_567e510_rbp, f4f0) == 0x4f0, "sub_0x567e510 rbp+0x4f0 field");
static_assert(offsetof(sub_567e510_rbp, f500) == 0x500, "sub_0x567e510 rbp+0x500 field");
static_assert(offsetof(sub_567e510_rbp, f508) == 0x508, "sub_0x567e510 rbp+0x508 field");
static_assert(offsetof(sub_567e510_rbp, f510) == 0x510, "sub_0x567e510 rbp+0x510 field");
static_assert(offsetof(sub_567e510_rbp, f518) == 0x518, "sub_0x567e510 rbp+0x518 field");
static_assert(offsetof(sub_567e510_rbp, f550) == 0x550, "sub_0x567e510 rbp+0x550 field");
static_assert(offsetof(sub_567e510_rbp, f560) == 0x560, "sub_0x567e510 rbp+0x560 field");
static_assert(offsetof(sub_567e510_rbp, f568) == 0x568, "sub_0x567e510 rbp+0x568 field");
static_assert(offsetof(sub_567e510_rbp, f598) == 0x598, "sub_0x567e510 rbp+0x598 field");
static_assert(offsetof(sub_567e510_rbp, f5a0) == 0x5a0, "sub_0x567e510 rbp+0x5a0 field");
static_assert(offsetof(sub_567e510_rbp, f5a8) == 0x5a8, "sub_0x567e510 rbp+0x5a8 field");
static_assert(offsetof(sub_567e510_rbp, f5b0) == 0x5b0, "sub_0x567e510 rbp+0x5b0 field");
static_assert(offsetof(sub_567e510_rbp, f5d0) == 0x5d0, "sub_0x567e510 rbp+0x5d0 field");
static_assert(offsetof(sub_567e510_rbp, f5d8) == 0x5d8, "sub_0x567e510 rbp+0x5d8 field");
static_assert(offsetof(sub_567e510_rbp, f5e8) == 0x5e8, "sub_0x567e510 rbp+0x5e8 field");
static_assert(offsetof(sub_567e510_rbp, f5f8) == 0x5f8, "sub_0x567e510 rbp+0x5f8 field");
static_assert(offsetof(sub_567e510_rbp, f600) == 0x600, "sub_0x567e510 rbp+0x600 field");
static_assert(offsetof(sub_567e510_rbp, f608) == 0x608, "sub_0x567e510 rbp+0x608 field");
static_assert(offsetof(sub_567e510_rbp, f610) == 0x610, "sub_0x567e510 rbp+0x610 field");
static_assert(offsetof(sub_567e510_rbp, f618) == 0x618, "sub_0x567e510 rbp+0x618 field");
static_assert(offsetof(sub_567e510_rbp, f628) == 0x628, "sub_0x567e510 rbp+0x628 field");
static_assert(offsetof(sub_567e510_rbp, f638) == 0x638, "sub_0x567e510 rbp+0x638 field");
static_assert(offsetof(sub_567e510_rbp, f648) == 0x648, "sub_0x567e510 rbp+0x648 field");
static_assert(offsetof(sub_567e510_rbp, f658) == 0x658, "sub_0x567e510 rbp+0x658 field");
static_assert(offsetof(sub_567e510_rbp, f668) == 0x668, "sub_0x567e510 rbp+0x668 field");
static_assert(offsetof(sub_567e510_rbp, f678) == 0x678, "sub_0x567e510 rbp+0x678 field");
static_assert(offsetof(sub_567e510_rbp, f688) == 0x688, "sub_0x567e510 rbp+0x688 field");
static_assert(offsetof(sub_567e510_rbp, f6ac) == 0x6ac, "sub_0x567e510 rbp+0x6ac field");
static_assert(offsetof(sub_567e510_rbp, f6bc) == 0x6bc, "sub_0x567e510 rbp+0x6bc field");
static_assert(offsetof(sub_567e510_rbp, f6cc) == 0x6cc, "sub_0x567e510 rbp+0x6cc field");
static_assert(offsetof(sub_567e510_rbp, f6dc) == 0x6dc, "sub_0x567e510 rbp+0x6dc field");
static_assert(offsetof(sub_567e510_rbp, f6ec) == 0x6ec, "sub_0x567e510 rbp+0x6ec field");
static_assert(offsetof(sub_567e510_rbp, f6fc) == 0x6fc, "sub_0x567e510 rbp+0x6fc field");
static_assert(offsetof(sub_567e510_rbp, f70c) == 0x70c, "sub_0x567e510 rbp+0x70c field");
static_assert(offsetof(sub_567e510_rbp, f71c) == 0x71c, "sub_0x567e510 rbp+0x71c field");
static_assert(offsetof(sub_567e510_rbp, f75c) == 0x75c, "sub_0x567e510 rbp+0x75c field");
static_assert(offsetof(sub_567e510_rbp, f760) == 0x760, "sub_0x567e510 rbp+0x760 field");
static_assert(offsetof(sub_567e510_rbp, f770) == 0x770, "sub_0x567e510 rbp+0x770 field");
static_assert(offsetof(sub_567e510_rbp, f7b4) == 0x7b4, "sub_0x567e510 rbp+0x7b4 field");
static_assert(offsetof(sub_567e510_rbp, f7b8) == 0x7b8, "sub_0x567e510 rbp+0x7b8 field");
static_assert(offsetof(sub_567e510_rbp, f7c0) == 0x7c0, "sub_0x567e510 rbp+0x7c0 field");
static_assert(offsetof(sub_567e510_rbp, f7d0) == 0x7d0, "sub_0x567e510 rbp+0x7d0 field");
static_assert(offsetof(sub_567e510_rbp, f7d8) == 0x7d8, "sub_0x567e510 rbp+0x7d8 field");
static_assert(offsetof(sub_567e510_rbp, f7e0) == 0x7e0, "sub_0x567e510 rbp+0x7e0 field");
static_assert(offsetof(sub_567e510_rbp, f7f0) == 0x7f0, "sub_0x567e510 rbp+0x7f0 field");
static_assert(offsetof(sub_567e510_rbp, f7f8) == 0x7f8, "sub_0x567e510 rbp+0x7f8 field");
static_assert(offsetof(sub_567e510_rbp, f808) == 0x808, "sub_0x567e510 rbp+0x808 field");
static_assert(offsetof(sub_567e510_rbp, f810) == 0x810, "sub_0x567e510 rbp+0x810 field");
static_assert(offsetof(sub_567e510_rbp, f820) == 0x820, "sub_0x567e510 rbp+0x820 field");
static_assert(offsetof(sub_567e510_rbp, f828) == 0x828, "sub_0x567e510 rbp+0x828 field");
static_assert(offsetof(sub_567e510_rbp, f830) == 0x830, "sub_0x567e510 rbp+0x830 field");
static_assert(offsetof(sub_567e510_rbp, f840) == 0x840, "sub_0x567e510 rbp+0x840 field");
static_assert(offsetof(sub_567e510_rbp, f848) == 0x848, "sub_0x567e510 rbp+0x848 field");
static_assert(offsetof(sub_567e510_rbp, f850) == 0x850, "sub_0x567e510 rbp+0x850 field");
static_assert(offsetof(sub_567e510_rbp, f880) == 0x880, "sub_0x567e510 rbp+0x880 field");
static_assert(offsetof(sub_567e510_rbp, f888) == 0x888, "sub_0x567e510 rbp+0x888 field");
static_assert(offsetof(sub_567e510_rbp, f890) == 0x890, "sub_0x567e510 rbp+0x890 field");
static_assert(offsetof(sub_567e510_rbp, f8a0) == 0x8a0, "sub_0x567e510 rbp+0x8a0 field");
static_assert(offsetof(sub_567e510_rbp, f8b0) == 0x8b0, "sub_0x567e510 rbp+0x8b0 field");
static_assert(offsetof(sub_567e510_rbp, f8b8) == 0x8b8, "sub_0x567e510 rbp+0x8b8 field");
static_assert(offsetof(sub_567e510_rbp, f8c0) == 0x8c0, "sub_0x567e510 rbp+0x8c0 field");
static_assert(offsetof(sub_567e510_rbp, f8c8) == 0x8c8, "sub_0x567e510 rbp+0x8c8 field");
static_assert(offsetof(sub_567e510_rbp, f8d0) == 0x8d0, "sub_0x567e510 rbp+0x8d0 field");
static_assert(offsetof(sub_567e510_rbp, f8d8) == 0x8d8, "sub_0x567e510 rbp+0x8d8 field");
static_assert(offsetof(sub_567e510_rbp, f8e0) == 0x8e0, "sub_0x567e510 rbp+0x8e0 field");
static_assert(offsetof(sub_567e510_rbp, f8e8) == 0x8e8, "sub_0x567e510 rbp+0x8e8 field");
static_assert(offsetof(sub_567e510_rbp, f8f0) == 0x8f0, "sub_0x567e510 rbp+0x8f0 field");
static_assert(offsetof(sub_567e510_rbp, f900) == 0x900, "sub_0x567e510 rbp+0x900 field");
static_assert(offsetof(sub_567e510_rbp, f908) == 0x908, "sub_0x567e510 rbp+0x908 field");
static_assert(offsetof(sub_567e510_rbp, f910) == 0x910, "sub_0x567e510 rbp+0x910 field");
static_assert(offsetof(sub_567e510_rbp, f918) == 0x918, "sub_0x567e510 rbp+0x918 field");
static_assert(offsetof(sub_567e510_rbp, f920) == 0x920, "sub_0x567e510 rbp+0x920 field");
static_assert(offsetof(sub_567e510_rbp, f928) == 0x928, "sub_0x567e510 rbp+0x928 field");
static_assert(offsetof(sub_567e510_rbp, f930) == 0x930, "sub_0x567e510 rbp+0x930 field");
static_assert(offsetof(sub_567e510_rbp, f938) == 0x938, "sub_0x567e510 rbp+0x938 field");
static_assert(offsetof(sub_567e510_rbp, f940) == 0x940, "sub_0x567e510 rbp+0x940 field");
static_assert(offsetof(sub_567e510_rbp, f948) == 0x948, "sub_0x567e510 rbp+0x948 field");
static_assert(offsetof(sub_567e510_rbp, f950) == 0x950, "sub_0x567e510 rbp+0x950 field");
static_assert(offsetof(sub_567e510_rbp, f958) == 0x958, "sub_0x567e510 rbp+0x958 field");
static_assert(offsetof(sub_567e510_rbp, f964) == 0x964, "sub_0x567e510 rbp+0x964 field");
static_assert(offsetof(sub_567e510_rbp, f968) == 0x968, "sub_0x567e510 rbp+0x968 field");
static_assert(offsetof(sub_567e510_rbp, f970) == 0x970, "sub_0x567e510 rbp+0x970 field");
static_assert(offsetof(sub_567e510_rbp, f980) == 0x980, "sub_0x567e510 rbp+0x980 field");
static_assert(offsetof(sub_567e510_rbp, fa00) == 0xa00, "sub_0x567e510 rbp+0xa00 field");
static_assert(offsetof(sub_567e510_rbp, fa08) == 0xa08, "sub_0x567e510 rbp+0xa08 field");
static_assert(offsetof(sub_567e510_rbp, fa10) == 0xa10, "sub_0x567e510 rbp+0xa10 field");
static_assert(offsetof(sub_567e510_rbp, fa18) == 0xa18, "sub_0x567e510 rbp+0xa18 field");
static_assert(sizeof(sub_567e510_rbp) >= 0xa20, "sub_0x567e510 rbp sizeof lower bound");

static_assert(offsetof(sub_567e510_rbx, f0) == 0x0, "sub_0x567e510 rbx+0x0 field");
static_assert(offsetof(sub_567e510_rbx, f10) == 0x10, "sub_0x567e510 rbx+0x10 field");
static_assert(offsetof(sub_567e510_rbx, f18) == 0x18, "sub_0x567e510 rbx+0x18 field");
static_assert(offsetof(sub_567e510_rbx, f28) == 0x28, "sub_0x567e510 rbx+0x28 field");
static_assert(sizeof(sub_567e510_rbx) >= 0x29, "sub_0x567e510 rbx sizeof lower bound");

static_assert(offsetof(sub_567e510_rdi, f0) == 0x0, "sub_0x567e510 rdi+0x0 field");
static_assert(offsetof(sub_567e510_rdi, f10) == 0x10, "sub_0x567e510 rdi+0x10 field");
static_assert(offsetof(sub_567e510_rdi, f20) == 0x20, "sub_0x567e510 rdi+0x20 field");
static_assert(offsetof(sub_567e510_rdi, f5c) == 0x5c, "sub_0x567e510 rdi+0x5c field");
static_assert(offsetof(sub_567e510_rdi, fa0) == 0xa0, "sub_0x567e510 rdi+0xa0 field");
static_assert(offsetof(sub_567e510_rdi, fa10) == 0xa10, "sub_0x567e510 rdi+0xa10 field");
static_assert(sizeof(sub_567e510_rdi) >= 0xa18, "sub_0x567e510 rdi sizeof lower bound");

static_assert(offsetof(sub_567e510_rsi, f0) == 0x0, "sub_0x567e510 rsi+0x0 field");
static_assert(offsetof(sub_567e510_rsi, f10) == 0x10, "sub_0x567e510 rsi+0x10 field");
static_assert(offsetof(sub_567e510_rsi, f20) == 0x20, "sub_0x567e510 rsi+0x20 field");
static_assert(offsetof(sub_567e510_rsi, f48) == 0x48, "sub_0x567e510 rsi+0x48 field");
static_assert(offsetof(sub_567e510_rsi, f4c) == 0x4c, "sub_0x567e510 rsi+0x4c field");
static_assert(sizeof(sub_567e510_rsi) >= 0x5c, "sub_0x567e510 rsi sizeof lower bound");

static_assert(offsetof(sub_567e510_rsp, f20) == 0x20, "sub_0x567e510 rsp+0x20 field");
static_assert(offsetof(sub_567e510_rsp, f80) == 0x80, "sub_0x567e510 rsp+0x80 field");
static_assert(sizeof(sub_567e510_rsp) >= 0x81, "sub_0x567e510 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x567e510  push rbp; 0x567e511  push r15; 0x567e513  push r14; 0x567e515  push r13
void sub_567e510(void* self, void* a1, std::uint32_t mode, void* a3, void* arg5, std::uint8_t arg6, void* arg7, void* arg8);

} // namespace native::helpers
