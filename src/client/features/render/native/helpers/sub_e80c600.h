#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80c600, reverse-engineered from the disassembly
// of [0xe80c600, 0xe80d886), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 11,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c647:R, 0xe80c6b9:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 14,slot 15,slot 41,slot 128,slot 1100  (R/W cited: 0xe80c770:R, 0xe80c8c0:R, 0xe80d15d:R, 0xe80d198:R, 0xe80d518:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xe80d29b:W)
    std::uint8_t pad0x09[0x1b];   // +0x09..+0x23 padding (no observed access)
    std::uint16_t f24;   // // +0x24: std::uint16_t W  (R/W cited: 0xe80d29f:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_r8 {
    std::uint8_t pad0x00[0xfb8];   // +0x00..+0xfb7 padding (no observed access)
    std::uint16_t ffb8;   // // +0xfb8: std::uint16_t R/W  (R/W cited: 0xe80d61f:R, 0xe80d631:W)
    std::uint8_t pad0xfba[0x2];   // +0xfba..+0xfbb padding (no observed access)
    std::uint8_t ffbc;   // // +0xfbc: std::uint8_t W  (R/W cited: 0xe80d618:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_r9 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xe80c672:R)
    std::uint8_t pad0x04[0x44];   // +0x04..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c6f1:R, 0xe80c783:R, 0xe80c7d5:W, 0xe80c802:R)
    void* f50;   // // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c6f5:R, 0xe80c80a:W)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xe80c7e0:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0xe80c80e:W)
    // // +0x68: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c84e:R, 0xe80c8d3:R, 0xe80c92a:W, 0xe80c957:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f70[2];   // // +0x70: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c812:W, 0xe80c852:R, 0xe80c95f:W)
    // // +0x78: std::uint8_t W  (R/W cited: 0xe80c935:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x80[0x28];   // +0x80..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0xe80c96a:W)
    std::uint8_t pad0xb0[0x50];   // +0xb0..+0xff padding (no observed access)
    std::uint64_t f100;   // // +0x100: std::uint64_t W  (R/W cited: 0xe80c980:W)
    // // +0x107: std::uint64_t W  (R/W cited: 0xe80c98b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x108[0x8];   // +0x108..+0x10f padding (no observed access)
    std::uint64_t f110;   // // +0x110: std::uint64_t W  (R/W cited: 0xe80c975:W)
    std::uint8_t pad0x118[0x8];   // +0x118..+0x11f padding (no observed access)
    std::uint64_t f120;   // // +0x120: std::uint64_t W  (R/W cited: 0xe80c996:W)
    std::uint8_t pad0x128[0x50];   // +0x128..+0x177 padding (no observed access)
    std::uint64_t f178;   // // +0x178: std::uint64_t W  (R/W cited: 0xe80c9ac:W)
    // // +0x17f: std::uint64_t W  (R/W cited: 0xe80c9b7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x180[0x8];   // +0x180..+0x187 padding (no observed access)
    std::uint64_t f188;   // // +0x188: std::uint64_t W  (R/W cited: 0xe80c9a1:W)
    std::uint8_t pad0x190[0x8];   // +0x190..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0xe80c9c2:W)
    std::uint8_t pad0x1a0[0x50];   // +0x1a0..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t W  (R/W cited: 0xe80c9d8:W)
    // // +0x1f7: std::uint64_t W  (R/W cited: 0xe80c9e3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0xe80c9cd:W)
    std::uint8_t pad0x208[0x8];   // +0x208..+0x20f padding (no observed access)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0xe80c9ee:W)
    std::uint8_t pad0x218[0x50];   // +0x218..+0x267 padding (no observed access)
    std::uint64_t f268;   // // +0x268: std::uint64_t W  (R/W cited: 0xe80ca04:W)
    // // +0x26f: std::uint64_t W  (R/W cited: 0xe80ca0f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x270[0x8];   // +0x270..+0x277 padding (no observed access)
    std::uint64_t f278;   // // +0x278: std::uint64_t W  (R/W cited: 0xe80c9f9:W)
    std::uint8_t pad0x280[0x8];   // +0x280..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t W  (R/W cited: 0xe80ca1a:W)
    std::uint8_t pad0x290[0x50];   // +0x290..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t W  (R/W cited: 0xe80ca30:W)
    // // +0x2e7: std::uint64_t W  (R/W cited: 0xe80ca3b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2e8[0x8];   // +0x2e8..+0x2ef padding (no observed access)
    std::uint64_t f2f0;   // // +0x2f0: std::uint64_t W  (R/W cited: 0xe80ca25:W)
    std::uint8_t pad0x2f8[0x8];   // +0x2f8..+0x2ff padding (no observed access)
    std::uint64_t f300;   // // +0x300: std::uint64_t W  (R/W cited: 0xe80ca46:W)
    std::uint8_t pad0x308[0x50];   // +0x308..+0x357 padding (no observed access)
    std::uint64_t f358;   // // +0x358: std::uint64_t W  (R/W cited: 0xe80ca5c:W)
    // // +0x35f: std::uint64_t W  (R/W cited: 0xe80ca67:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x360[0x8];   // +0x360..+0x367 padding (no observed access)
    std::uint64_t f368;   // // +0x368: std::uint64_t W  (R/W cited: 0xe80ca51:W)
    std::uint8_t pad0x370[0x8];   // +0x370..+0x377 padding (no observed access)
    std::uint64_t f378;   // // +0x378: std::uint64_t W  (R/W cited: 0xe80ca72:W)
    std::uint8_t pad0x380[0x50];   // +0x380..+0x3cf padding (no observed access)
    std::uint64_t f3d0;   // // +0x3d0: std::uint64_t W  (R/W cited: 0xe80ca88:W)
    // // +0x3d7: std::uint64_t W  (R/W cited: 0xe80ca93:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x3d8[0x8];   // +0x3d8..+0x3df padding (no observed access)
    std::uint64_t f3e0;   // // +0x3e0: std::uint64_t W  (R/W cited: 0xe80ca7d:W)
    std::uint8_t pad0x3e8[0x8];   // +0x3e8..+0x3ef padding (no observed access)
    std::uint64_t f3f0;   // // +0x3f0: std::uint64_t W  (R/W cited: 0xe80ca9e:W)
    std::uint8_t pad0x3f8[0x50];   // +0x3f8..+0x447 padding (no observed access)
    std::uint64_t f448;   // // +0x448: std::uint64_t W  (R/W cited: 0xe80cab4:W)
    // // +0x44f: std::uint64_t W  (R/W cited: 0xe80cabf:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x450[0x8];   // +0x450..+0x457 padding (no observed access)
    std::uint64_t f458;   // // +0x458: std::uint64_t W  (R/W cited: 0xe80caa9:W)
    std::uint8_t pad0x460[0x8];   // +0x460..+0x467 padding (no observed access)
    std::uint64_t f468;   // // +0x468: std::uint64_t W  (R/W cited: 0xe80caca:W)
    std::uint8_t pad0x470[0x50];   // +0x470..+0x4bf padding (no observed access)
    std::uint64_t f4c0;   // // +0x4c0: std::uint64_t W  (R/W cited: 0xe80caeb:W)
    // // +0x4c7: std::uint64_t W  (R/W cited: 0xe80cae0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x4c8[0x8];   // +0x4c8..+0x4cf padding (no observed access)
    std::uint64_t f4d0;   // // +0x4d0: std::uint64_t W  (R/W cited: 0xe80cad5:W)
    std::uint8_t pad0x4d8[0x8];   // +0x4d8..+0x4df padding (no observed access)
    std::uint64_t f4e0;   // // +0x4e0: std::uint64_t W  (R/W cited: 0xe80caf6:W)
    std::uint8_t pad0x4e8[0x50];   // +0x4e8..+0x537 padding (no observed access)
    std::uint64_t f538;   // // +0x538: std::uint64_t W  (R/W cited: 0xe80cb17:W)
    // // +0x53f: std::uint64_t W  (R/W cited: 0xe80cb0c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x540[0x8];   // +0x540..+0x547 padding (no observed access)
    std::uint64_t f548;   // // +0x548: std::uint64_t W  (R/W cited: 0xe80cb01:W)
    std::uint8_t pad0x550[0x8];   // +0x550..+0x557 padding (no observed access)
    std::uint64_t f558;   // // +0x558: std::uint64_t W  (R/W cited: 0xe80cb22:W)
    std::uint8_t pad0x560[0x50];   // +0x560..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t W  (R/W cited: 0xe80cb43:W)
    // // +0x5b7: std::uint64_t W  (R/W cited: 0xe80cb38:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x5b8[0x8];   // +0x5b8..+0x5bf padding (no observed access)
    std::uint64_t f5c0;   // // +0x5c0: std::uint64_t W  (R/W cited: 0xe80cb2d:W)
    std::uint8_t pad0x5c8[0x8];   // +0x5c8..+0x5cf padding (no observed access)
    std::uint64_t f5d0;   // // +0x5d0: std::uint64_t W  (R/W cited: 0xe80cb4e:W)
    std::uint8_t pad0x5d8[0x50];   // +0x5d8..+0x627 padding (no observed access)
    std::uint64_t f628;   // // +0x628: std::uint64_t W  (R/W cited: 0xe80cb6f:W)
    // // +0x62f: std::uint64_t W  (R/W cited: 0xe80cb64:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x630[0x8];   // +0x630..+0x637 padding (no observed access)
    std::uint64_t f638;   // // +0x638: std::uint64_t W  (R/W cited: 0xe80cb59:W)
    std::uint8_t pad0x640[0x8];   // +0x640..+0x647 padding (no observed access)
    std::uint64_t f648;   // // +0x648: std::uint64_t W  (R/W cited: 0xe80cb7a:W)
    std::uint8_t pad0x650[0x50];   // +0x650..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t W  (R/W cited: 0xe80cb9b:W)
    // // +0x6a7: std::uint64_t W  (R/W cited: 0xe80cb90:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x6a8[0x8];   // +0x6a8..+0x6af padding (no observed access)
    std::uint64_t f6b0;   // // +0x6b0: std::uint64_t W  (R/W cited: 0xe80cb85:W)
    std::uint8_t pad0x6b8[0x8];   // +0x6b8..+0x6bf padding (no observed access)
    std::uint64_t f6c0;   // // +0x6c0: std::uint64_t W  (R/W cited: 0xe80cba6:W)
    std::uint8_t pad0x6c8[0x50];   // +0x6c8..+0x717 padding (no observed access)
    std::uint64_t f718;   // // +0x718: std::uint64_t W  (R/W cited: 0xe80cbc7:W)
    // // +0x71f: std::uint64_t W  (R/W cited: 0xe80cbbc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x720[0x8];   // +0x720..+0x727 padding (no observed access)
    std::uint64_t f728;   // // +0x728: std::uint64_t W  (R/W cited: 0xe80cbb1:W)
    std::uint8_t pad0x730[0x8];   // +0x730..+0x737 padding (no observed access)
    std::uint64_t f738;   // // +0x738: std::uint64_t W  (R/W cited: 0xe80cbd2:W)
    std::uint8_t pad0x740[0x50];   // +0x740..+0x78f padding (no observed access)
    std::uint64_t f790;   // // +0x790: std::uint64_t W  (R/W cited: 0xe80cbf3:W)
    // // +0x797: std::uint64_t W  (R/W cited: 0xe80cbe8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x798[0x8];   // +0x798..+0x79f padding (no observed access)
    std::uint64_t f7a0;   // // +0x7a0: std::uint64_t W  (R/W cited: 0xe80cbdd:W)
    std::uint8_t pad0x7a8[0x8];   // +0x7a8..+0x7af padding (no observed access)
    std::uint64_t f7b0;   // // +0x7b0: std::uint64_t W  (R/W cited: 0xe80cbfe:W)
    std::uint8_t pad0x7b8[0x50];   // +0x7b8..+0x807 padding (no observed access)
    std::uint64_t f808;   // // +0x808: std::uint64_t W  (R/W cited: 0xe80cc1f:W)
    // // +0x80f: std::uint64_t W  (R/W cited: 0xe80cc14:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x810[0x8];   // +0x810..+0x817 padding (no observed access)
    std::uint64_t f818;   // // +0x818: std::uint64_t W  (R/W cited: 0xe80cc09:W)
    std::uint8_t pad0x820[0x8];   // +0x820..+0x827 padding (no observed access)
    std::uint64_t f828;   // // +0x828: std::uint64_t W  (R/W cited: 0xe80cc2a:W)
    std::uint8_t pad0x830[0x50];   // +0x830..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t W  (R/W cited: 0xe80cc4b:W)
    // // +0x887: std::uint64_t W  (R/W cited: 0xe80cc40:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x888[0x8];   // +0x888..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t W  (R/W cited: 0xe80cc35:W)
    std::uint8_t pad0x898[0x8];   // +0x898..+0x89f padding (no observed access)
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t W  (R/W cited: 0xe80cc56:W)
    std::uint8_t pad0x8a8[0x50];   // +0x8a8..+0x8f7 padding (no observed access)
    std::uint64_t f8f8;   // // +0x8f8: std::uint64_t W  (R/W cited: 0xe80cc77:W)
    // // +0x8ff: std::uint64_t W  (R/W cited: 0xe80cc6c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x900[0x8];   // +0x900..+0x907 padding (no observed access)
    std::uint64_t f908;   // // +0x908: std::uint64_t W  (R/W cited: 0xe80cc61:W)
    std::uint8_t pad0x910[0x8];   // +0x910..+0x917 padding (no observed access)
    std::uint64_t f918;   // // +0x918: std::uint64_t W  (R/W cited: 0xe80cc82:W)
    std::uint8_t pad0x920[0x50];   // +0x920..+0x96f padding (no observed access)
    std::uint64_t f970;   // // +0x970: std::uint64_t W  (R/W cited: 0xe80cca3:W)
    // // +0x977: std::uint64_t W  (R/W cited: 0xe80cc98:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x978[0x8];   // +0x978..+0x97f padding (no observed access)
    std::uint64_t f980;   // // +0x980: std::uint64_t W  (R/W cited: 0xe80cc8d:W)
    std::uint8_t pad0x988[0x8];   // +0x988..+0x98f padding (no observed access)
    std::uint64_t f990;   // // +0x990: std::uint64_t W  (R/W cited: 0xe80ccae:W)
    std::uint8_t pad0x998[0x50];   // +0x998..+0x9e7 padding (no observed access)
    std::uint64_t f9e8;   // // +0x9e8: std::uint64_t W  (R/W cited: 0xe80cccf:W)
    // // +0x9ef: std::uint64_t W  (R/W cited: 0xe80ccc4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x9f0[0x8];   // +0x9f0..+0x9f7 padding (no observed access)
    std::uint64_t f9f8;   // // +0x9f8: std::uint64_t W  (R/W cited: 0xe80ccb9:W)
    std::uint8_t pad0xa00[0x8];   // +0xa00..+0xa07 padding (no observed access)
    std::uint64_t fa08;   // // +0xa08: std::uint64_t W  (R/W cited: 0xe80ccda:W)
    std::uint8_t pad0xa10[0x50];   // +0xa10..+0xa5f padding (no observed access)
    std::uint64_t fa60;   // // +0xa60: std::uint64_t W  (R/W cited: 0xe80ccfb:W)
    // // +0xa67: std::uint64_t W  (R/W cited: 0xe80ccf0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xa68[0x8];   // +0xa68..+0xa6f padding (no observed access)
    std::uint64_t fa70;   // // +0xa70: std::uint64_t W  (R/W cited: 0xe80cce5:W)
    std::uint8_t pad0xa78[0x8];   // +0xa78..+0xa7f padding (no observed access)
    std::uint64_t fa80;   // // +0xa80: std::uint64_t W  (R/W cited: 0xe80cd06:W)
    std::uint8_t pad0xa88[0x50];   // +0xa88..+0xad7 padding (no observed access)
    std::uint64_t fad8;   // // +0xad8: std::uint64_t W  (R/W cited: 0xe80cd27:W)
    // // +0xadf: std::uint64_t W  (R/W cited: 0xe80cd1c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xae0[0x8];   // +0xae0..+0xae7 padding (no observed access)
    std::uint64_t fae8;   // // +0xae8: std::uint64_t W  (R/W cited: 0xe80cd11:W)
    std::uint8_t pad0xaf0[0x8];   // +0xaf0..+0xaf7 padding (no observed access)
    std::uint64_t faf8;   // // +0xaf8: std::uint64_t W  (R/W cited: 0xe80cd32:W)
    std::uint8_t pad0xb00[0x50];   // +0xb00..+0xb4f padding (no observed access)
    std::uint64_t fb50;   // // +0xb50: std::uint64_t W  (R/W cited: 0xe80cd53:W)
    // // +0xb57: std::uint64_t W  (R/W cited: 0xe80cd48:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xb58[0x8];   // +0xb58..+0xb5f padding (no observed access)
    std::uint64_t fb60;   // // +0xb60: std::uint64_t W  (R/W cited: 0xe80cd3d:W)
    std::uint8_t pad0xb68[0x8];   // +0xb68..+0xb6f padding (no observed access)
    std::uint64_t fb70;   // // +0xb70: std::uint64_t W  (R/W cited: 0xe80cd5e:W)
    std::uint8_t pad0xb78[0x50];   // +0xb78..+0xbc7 padding (no observed access)
    std::uint64_t fbc8;   // // +0xbc8: std::uint64_t W  (R/W cited: 0xe80cd7f:W)
    // // +0xbcf: std::uint64_t W  (R/W cited: 0xe80cd74:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xbd0[0x8];   // +0xbd0..+0xbd7 padding (no observed access)
    std::uint64_t fbd8;   // // +0xbd8: std::uint64_t W  (R/W cited: 0xe80cd69:W)
    std::uint8_t pad0xbe0[0x8];   // +0xbe0..+0xbe7 padding (no observed access)
    std::uint64_t fbe8;   // // +0xbe8: std::uint64_t W  (R/W cited: 0xe80cd8a:W)
    std::uint8_t pad0xbf0[0x50];   // +0xbf0..+0xc3f padding (no observed access)
    std::uint64_t fc40;   // // +0xc40: std::uint64_t W  (R/W cited: 0xe80cdab:W)
    // // +0xc47: std::uint64_t W  (R/W cited: 0xe80cda0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xc48[0x8];   // +0xc48..+0xc4f padding (no observed access)
    std::uint64_t fc50;   // // +0xc50: std::uint64_t W  (R/W cited: 0xe80cd95:W)
    std::uint8_t pad0xc58[0x8];   // +0xc58..+0xc5f padding (no observed access)
    std::uint64_t fc60;   // // +0xc60: std::uint64_t W  (R/W cited: 0xe80cdb6:W)
    std::uint8_t pad0xc68[0x50];   // +0xc68..+0xcb7 padding (no observed access)
    std::uint64_t fcb8;   // // +0xcb8: std::uint64_t W  (R/W cited: 0xe80cdd7:W)
    // // +0xcbf: std::uint64_t W  (R/W cited: 0xe80cdcc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcc0[0x8];   // +0xcc0..+0xcc7 padding (no observed access)
    std::uint64_t fcc8;   // // +0xcc8: std::uint64_t W  (R/W cited: 0xe80cdc1:W)
    std::uint8_t pad0xcd0[0x8];   // +0xcd0..+0xcd7 padding (no observed access)
    std::uint64_t fcd8;   // // +0xcd8: std::uint64_t W  (R/W cited: 0xe80cde2:W)
    std::uint8_t pad0xce0[0x50];   // +0xce0..+0xd2f padding (no observed access)
    std::uint64_t fd30;   // // +0xd30: std::uint64_t W  (R/W cited: 0xe80ce03:W)
    // // +0xd37: std::uint64_t W  (R/W cited: 0xe80cdf8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xd38[0x8];   // +0xd38..+0xd3f padding (no observed access)
    std::uint64_t fd40;   // // +0xd40: std::uint64_t W  (R/W cited: 0xe80cded:W)
    std::uint8_t pad0xd48[0x8];   // +0xd48..+0xd4f padding (no observed access)
    std::uint64_t fd50;   // // +0xd50: std::uint64_t W  (R/W cited: 0xe80ce0e:W)
    std::uint8_t pad0xd58[0x50];   // +0xd58..+0xda7 padding (no observed access)
    std::uint64_t fda8;   // // +0xda8: std::uint64_t W  (R/W cited: 0xe80ce2f:W)
    // // +0xdaf: std::uint64_t W  (R/W cited: 0xe80ce24:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xdb0[0x8];   // +0xdb0..+0xdb7 padding (no observed access)
    std::uint64_t fdb8;   // // +0xdb8: std::uint64_t W  (R/W cited: 0xe80ce19:W)
    std::uint8_t pad0xdc0[0x8];   // +0xdc0..+0xdc7 padding (no observed access)
    std::uint64_t fdc8;   // // +0xdc8: std::uint64_t W  (R/W cited: 0xe80ce3a:W)
    std::uint8_t pad0xdd0[0x50];   // +0xdd0..+0xe1f padding (no observed access)
    std::uint64_t fe20;   // // +0xe20: std::uint64_t W  (R/W cited: 0xe80ce5b:W)
    // // +0xe27: std::uint64_t W  (R/W cited: 0xe80ce50:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xe28[0x8];   // +0xe28..+0xe2f padding (no observed access)
    std::uint64_t fe30;   // // +0xe30: std::uint64_t W  (R/W cited: 0xe80ce45:W)
    std::uint8_t pad0xe38[0x8];   // +0xe38..+0xe3f padding (no observed access)
    std::uint64_t fe40;   // // +0xe40: std::uint64_t W  (R/W cited: 0xe80ce66:W)
    std::uint8_t pad0xe48[0x50];   // +0xe48..+0xe97 padding (no observed access)
    std::uint64_t fe98;   // // +0xe98: std::uint64_t W  (R/W cited: 0xe80ce87:W)
    // // +0xe9f: std::uint64_t W  (R/W cited: 0xe80ce7c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xea0[0x8];   // +0xea0..+0xea7 padding (no observed access)
    std::uint64_t fea8;   // // +0xea8: std::uint64_t W  (R/W cited: 0xe80ce71:W)
    std::uint8_t pad0xeb0[0x8];   // +0xeb0..+0xeb7 padding (no observed access)
    std::uint64_t feb8;   // // +0xeb8: std::uint64_t W  (R/W cited: 0xe80ce92:W)
    std::uint8_t pad0xec0[0x50];   // +0xec0..+0xf0f padding (no observed access)
    std::uint64_t ff10;   // // +0xf10: std::uint64_t W  (R/W cited: 0xe80ceb3:W)
    // // +0xf17: std::uint64_t W  (R/W cited: 0xe80cea8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xf18[0x8];   // +0xf18..+0xf1f padding (no observed access)
    std::uint64_t ff20;   // // +0xf20: std::uint64_t W  (R/W cited: 0xe80ce9d:W)
    std::uint8_t pad0xf28[0x8];   // +0xf28..+0xf2f padding (no observed access)
    std::uint64_t ff30;   // // +0xf30: std::uint64_t W  (R/W cited: 0xe80cebe:W)
    std::uint8_t pad0xf38[0x50];   // +0xf38..+0xf87 padding (no observed access)
    std::uint64_t ff88;   // // +0xf88: std::uint64_t W  (R/W cited: 0xe80cedf:W)
    // // +0xf8f: std::uint64_t W  (R/W cited: 0xe80ced4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xf90[0x8];   // +0xf90..+0xf97 padding (no observed access)
    std::uint64_t ff98;   // // +0xf98: std::uint64_t W  (R/W cited: 0xe80cec9:W)
    std::uint8_t pad0xfa0[0x8];   // +0xfa0..+0xfa7 padding (no observed access)
    std::uint32_t ffa8;   // // +0xfa8: std::uint32_t W  (R/W cited: 0xe80ceea:W)
    std::uint8_t pad0xfac[0x4];   // +0xfac..+0xfaf padding (no observed access)
    std::uint8_t ffb0;   // // +0xfb0: std::uint8_t W  (R/W cited: 0xe80cef4:W)
    std::uint8_t pad0xfb1[0x7];   // +0xfb1..+0xfb7 padding (no observed access)
    std::uint16_t ffb8;   // // +0xfb8: std::uint16_t W  (R/W cited: 0xe80cefb:W)
    std::uint8_t pad0xfba[0x21e];   // +0xfba..+0x11d7 padding (no observed access)
    std::uint64_t f11d8;   // // +0x11d8: std::uint64_t W  (R/W cited: 0xe80cf22:W)
    // // +0x11dd: std::uint64_t W  (R/W cited: 0xe80cf2d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x11e0[0x5];   // +0x11e0..+0x11e4 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_r15 {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0xe80c668:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c76c:RW, 0xe80c773:W, 0xe80c793:R, 0xe80c7f6:W, 0xe80c816:R, 0xe80c8bc:RW, 0xe80c8c3:W, 0xe80c8e8:R, 0xe80c94b:W, 0xe80d130:R, 0xe80d148:R, 0xe80d1c6:W, 0xe80d2b3:R, 0xe80d2df:R, 0xe80d305:R, 0xe80d32c:R, 0xe80d34e:R, 0xe80d424:R, 0xe80d498:R, 0xe80d4da:R, 0xe80d4e2:R, 0xe80d520:R, 0xe80d52f:R, 0xe80d560:W, 0xe80d5b9:R, 0xe80d5fb:R, 0xe80d68d:RW, 0xe80d6b2:R, 0xe80d6d7:R, 0xe80d6f2:R, 0xe80d70e:R, 0xe80d796:R, 0xe80d7dc:W, 0xe80d83c:W)
    // // +0x04: std::uint64_t[2] W  (R/W cited: 0xe80d1d3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 11,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c64a:R, 0xe80c6bc:R, 0xe80c796:R, 0xe80c819:R, 0xe80c8eb:R, 0xe80d19b:R, 0xe80d4e5:R, 0xe80d532:R, 0xe80d70a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xe80c7f1:W, 0xe80c946:W, 0xe80d328:W, 0xe80d697:W, 0xe80d7df:W)
    // // +0x14: std::uint64_t[2] W  (R/W cited: 0xe80d1de:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 14,slot 15,slot 16,slot 41,slot 128,slot 1100  (R/W cited: 0xe80d14b:R, 0xe80d34a:W, 0xe80d6d0:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20[2];   // // +0x20: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 14,slot 15,slot 16,slot 41,slot 128,slot 1100  (R/W cited: 0xe80c7ec:W, 0xe80c941:W, 0xe80d133:R, 0xe80d2d0:W)
    // // +0x24: std::uint64_t[2] W  (R/W cited: 0xe80c67a:W, 0xe80d1e9:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0xe80c682:R, 0xe80c690:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0xe80c7e7:W, 0xe80c93c:W)
    // // +0x34: std::uint64_t[2] W  (R/W cited: 0xe80d1f4:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x38: std::uint64_t[2] W  (R/W cited: 0xe80c696:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xe80c7ca:R, 0xe80c7fa:W, 0xe80c94f:W)
    // // +0x44: std::uint64_t[2] W  (R/W cited: 0xe80d1ff:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0xe80c69c:W)
    // // +0x54: std::uint64_t[2] W  (R/W cited: 0xe80d20a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0xe80c6a9:W)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0xe80c918:R)
    std::uint8_t pad0x61[0x3];   // +0x61..+0x63 padding (no observed access)
    std::uint64_t f64[2];   // // +0x64: std::uint64_t[2] W  (R/W cited: 0xe80d215:W)
    // // +0x70: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 14,slot 15,slot 41,slot 128,slot 1100  (R/W cited: 0xe80d2e2:R, 0xe80d6db:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f74[2];   // // +0x74: std::uint64_t[2] W  (R/W cited: 0xe80d220:W)
    // // +0x78: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 14,slot 15,slot 41,slot 128,slot 1100  (R/W cited: 0xe80d2b6:R, 0xe80d6b6:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x80: std::uint64_t R  (R/W cited: 0xe80cf5b:R, 0xe80d160:R, 0xe80d436:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f84[2];   // // +0x84: std::uint64_t[2] W  (R/W cited: 0xe80d22b:W)
    // // +0x88: std::uint8_t R  (R/W cited: 0xe80d491:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x90: std::uint8_t R  (R/W cited: 0xe80cf1b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] W  (R/W cited: 0xe80d239:W)
    // // +0x98: std::uint8_t R  (R/W cited: 0xe80cf46:R, 0xe80d511:R, 0xe80d559:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xa0: std::uint8_t W  (R/W cited: 0xe80d570:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] W  (R/W cited: 0xe80d247:W)
    // // +0xa8: std::uint8_t R  (R/W cited: 0xe80c963:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] W  (R/W cited: 0xe80d255:W)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] W  (R/W cited: 0xe80d263:W)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] W  (R/W cited: 0xe80d271:W)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] W  (R/W cited: 0xe80d27f:W)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] W  (R/W cited: 0xe80d28d:W)
    std::uint8_t pad0x104[0x44];   // +0x104..+0x147 padding (no observed access)
    void* f148;   // // +0x148: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 14,slot 15,slot 41,slot 128,slot 1100  (R/W cited: 0xe80d428:R, 0xe80d49c:R)
    std::uint8_t pad0x150[0x2b0];   // +0x150..+0x3ff padding (no observed access)
    std::uint64_t f400;   // // +0x400: std::uint64_t R  (R/W cited: 0xe80d2ac:R, 0xe80d384:R, 0xe80d6ab:R)
    std::uint8_t pad0x408[0xbb4];   // +0x408..+0xfbb padding (no observed access)
    std::uint8_t ffbc;   // // +0xfbc: std::uint8_t R  (R/W cited: 0xe80cf04:R)
    std::uint8_t pad0xfbd[0x21b];   // +0xfbd..+0x11d7 padding (no observed access)
    std::uint8_t f11d8;   // // +0x11d8: std::uint8_t R/W  (R/W cited: 0xe80d36c:W, 0xe80d4c7:R)
    std::uint8_t pad0x11d9[0x3];   // +0x11d9..+0x11db padding (no observed access)
    std::uint8_t f11dc;   // // +0x11dc: std::uint8_t W  (R/W cited: 0xe80d651:W)
    std::uint8_t pad0x11dd[0x3];   // +0x11dd..+0x11df padding (no observed access)
    std::uint32_t f11e0;   // // +0x11e0: std::uint32_t W  (R/W cited: 0xe80d373:W)
    std::uint8_t f11e4;   // // +0x11e4: std::uint8_t RW  (R/W cited: 0xe80d661:RW)
    std::uint8_t pad0x11e5[0x63];   // +0x11e5..+0x1247 padding (no observed access)
    std::uint64_t f1248;   // // +0x1248: std::uint64_t R/W  (R/W cited: 0xe80cf77:W, 0xe80d156:R)
    std::uint8_t f1250;   // // +0x1250: std::uint8_t R  (R/W cited: 0xe80cfa5:R)
    std::uint8_t pad0x1251[0xfff];   // +0x1251..+0x224f padding (no observed access)
    std::uint64_t f2250[2];   // // +0x2250: std::uint64_t[2] R/W  (R/W cited: 0xe80cf82:R, 0xe80cf93:W, 0xe80d738:R, 0xe80d745:R, 0xe80d74c:W, 0xe80d7eb:W)
    void* f2260;   // // +0x2260: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 1100  (R/W cited: 0xe80cf9a:W, 0xe80d726:R, 0xe80d72d:W, 0xe80d7a5:R, 0xe80d7f6:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_rbp {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0xe80d004:W, 0xe80d02d:R)
    std::uint8_t pad0x61[0xf];   // +0x61..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xe80cff9:W)
    std::uint8_t pad0x71[0x3];   // +0x71..+0x73 padding (no observed access)
    std::uint8_t f74;   // // +0x74: std::uint8_t R  (R/W cited: 0xe80d056:R)
    std::uint8_t pad0x75[0xb];   // +0x75..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xe80cfeb:W)
    std::uint8_t pad0x81[0xf];   // +0x81..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0xe80cfdd:W)
    std::uint8_t pad0x91[0xf];   // +0x91..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0xe80cfcf:W)
    std::uint8_t pad0xa1[0xf];   // +0xa1..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t R/W  (R/W cited: 0xe80cfc1:W, 0xe80d012:R)
    std::uint8_t pad0xb1[0xf];   // +0xb1..+0xbf padding (no observed access)
    std::uint32_t fc0;   // // +0xc0: std::uint32_t W  (R/W cited: 0xe80d008:W)
    std::uint8_t pad0xc4[0x4];   // +0xc4..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R  (R/W cited: 0xe80d116:R)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint32_t fd0;   // // +0xd0: std::uint32_t R/W  (R/W cited: 0xe80d019:W, 0xe80d0d4:R)
    std::uint8_t pad0xd4[0x4];   // +0xd4..+0xd7 padding (no observed access)
    std::uint32_t fd8;   // // +0xd8: std::uint32_t W  (R/W cited: 0xe80d023:W)
    std::uint8_t pad0xdc[0x4];   // +0xdc..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0xe80d031:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint32_t fe8;   // // +0xe8: std::uint32_t W  (R/W cited: 0xe80d038:W)
    std::uint8_t pad0xec[0x4];   // +0xec..+0xef padding (no observed access)
    std::uint32_t ff0;   // // +0xf0: std::uint32_t W  (R/W cited: 0xe80d042:W)
    std::uint8_t pad0xf4[0x4];   // +0xf4..+0xf7 padding (no observed access)
    std::uint32_t ff8;   // // +0xf8: std::uint32_t W  (R/W cited: 0xe80d04c:W)
    std::uint8_t pad0xfc[0x4];   // +0xfc..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0xe80d05a:W)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint32_t f108;   // // +0x108: std::uint32_t W  (R/W cited: 0xe80d061:W)
    std::uint8_t pad0x10c[0x4];   // +0x10c..+0x10f padding (no observed access)
    std::uint32_t f110;   // // +0x110: std::uint32_t W  (R/W cited: 0xe80d06b:W, 0xe80d079:W)
    std::uint8_t pad0x114[0xc];   // +0x114..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t W  (R/W cited: 0xe80d072:W)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint32_t f130;   // // +0x130: std::uint32_t W  (R/W cited: 0xe80d083:W, 0xe80d091:W)
    std::uint8_t pad0x134[0x4];   // +0x134..+0x137 padding (no observed access)
    std::uint32_t f138;   // // +0x138: std::uint32_t W  (R/W cited: 0xe80d0c0:W)
    std::uint8_t pad0x13c[0x4];   // +0x13c..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t W  (R/W cited: 0xe80d08a:W)
    std::uint8_t pad0x141[0xf];   // +0x141..+0x14f padding (no observed access)
    std::uint32_t f150;   // // +0x150: std::uint32_t W  (R/W cited: 0xe80d09b:W)
    std::uint8_t pad0x154[0x4];   // +0x154..+0x157 padding (no observed access)
    std::uint32_t f158;   // // +0x158: std::uint32_t W  (R/W cited: 0xe80d0a5:W)
    std::uint8_t pad0x15c[0x4];   // +0x15c..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t W  (R/W cited: 0xe80d0af:W)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint32_t f168;   // // +0x168: std::uint32_t W  (R/W cited: 0xe80d0b6:W)
    std::uint8_t pad0x16c[0x4];   // +0x16c..+0x16f padding (no observed access)
    void* f170;   // // +0x170: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 14,slot 15,slot 41,slot 128,slot 1100  (R/W cited: 0xe80d30d:R, 0xe80d31a:R, 0xe80d32f:R, 0xe80d33c:R, 0xe80d3f4:W, 0xe80d40c:R, 0xe80d684:R, 0xe80d690:R, 0xe80d703:R, 0xe80d75b:W, 0xe80d773:R)
    std::uint8_t pad0x178[0x8];   // +0x178..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0xe80d3e6:W)
    std::uint8_t pad0x181[0xf];   // +0x181..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0xe80d3d8:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0xe80d3ca:W)
    std::uint8_t pad0x1a1[0xf];   // +0x1a1..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0xe80d3bc:W)
    std::uint8_t pad0x1b1[0xf];   // +0x1b1..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0xe80d3ae:W)
    std::uint8_t pad0x1c1[0xf];   // +0x1c1..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t W  (R/W cited: 0xe80d3a0:W)
    std::uint8_t pad0x1d1[0xf];   // +0x1d1..+0x1df padding (no observed access)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t W  (R/W cited: 0xe80d392:W)
    std::uint8_t pad0x1e1[0xf];   // +0x1e1..+0x1ef padding (no observed access)
    std::uint32_t f1f0;   // // +0x1f0: std::uint32_t R/W  (R/W cited: 0xe80d0ca:W, 0xe80d108:R)
    std::uint8_t pad0x1f4[0x4];   // +0x1f4..+0x1f7 padding (no observed access)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t W  (R/W cited: 0xe80d0db:W)
    std::uint8_t pad0x1f9[0x7];   // +0x1f9..+0x1ff padding (no observed access)
    std::uint32_t f200;   // // +0x200: std::uint32_t W  (R/W cited: 0xe80d0e2:W)
    std::uint8_t pad0x204[0x4];   // +0x204..+0x207 padding (no observed access)
    std::uint64_t f208;   // // +0x208: std::uint64_t W  (R/W cited: 0xe80d0ec:W)
    std::uint32_t f210;   // // +0x210: std::uint32_t W  (R/W cited: 0xe80d0f7:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint8_t f218;   // // +0x218: std::uint8_t R/W  (R/W cited: 0xe80d405:W, 0xe80d449:R)
    std::uint8_t pad0x219[0x7];   // +0x219..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t W  (R/W cited: 0xe80d413:W)
    std::uint8_t pad0x221[0x7];   // +0x221..+0x227 padding (no observed access)
    std::uint32_t f228;   // // +0x228: std::uint32_t W  (R/W cited: 0xe80d41a:W)
    std::uint8_t pad0x22c[0x4];   // +0x22c..+0x22f padding (no observed access)
    std::uint8_t f230;   // // +0x230: std::uint8_t R/W  (R/W cited: 0xe80d479:W, 0xe80d4b6:R)
    std::uint8_t pad0x231[0x7];   // +0x231..+0x237 padding (no observed access)
    std::uint8_t f238;   // // +0x238: std::uint8_t W  (R/W cited: 0xe80d480:W)
    std::uint8_t pad0x239[0x7];   // +0x239..+0x23f padding (no observed access)
    std::uint32_t f240;   // // +0x240: std::uint32_t W  (R/W cited: 0xe80d487:W)
    std::uint8_t pad0x244[0x4];   // +0x244..+0x247 padding (no observed access)
    std::uint64_t f248;   // // +0x248: std::uint64_t R/W  (R/W cited: 0xe80c911:W, 0xe80d78a:R)
    std::uint8_t f250;   // // +0x250: std::uint8_t W  (R/W cited: 0xe80c686:W)
    std::uint8_t pad0x251[0x7];   // +0x251..+0x257 padding (no observed access)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0xe80c7ce:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint8_t f260;   // // +0x260: std::uint8_t W  (R/W cited: 0xe80c91c:W)
    std::uint8_t pad0x261[0x7];   // +0x261..+0x267 padding (no observed access)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0xe80d10f:R, 0xe80d129:R, 0xe80d141:R)
    void* f270;   // // +0x270: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 1100  (R/W cited: 0xe80cf89:W, 0xe80d780:R)
    std::uint32_t f278;   // // +0x278: std::uint32_t R/W  (R/W cited: 0xe80c674:W, 0xe80d657:R)
    std::uint8_t pad0x27c[0x3];   // +0x27c..+0x27e padding (no observed access)
    std::uint8_t f27f;   // // +0x27f: std::uint8_t R/W  (R/W cited: 0xe80c66c:W, 0xe80d63e:R)
    void* f280;   // // +0x280: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 14,slot 15,slot 16,slot 41,slot 128,slot 585,slot 1100  (R/W cited: 0xe80c6a2:W, 0xe80c6ea:R, 0xe80c7c3:R, 0xe80c847:R, 0xe80c923:R, 0xe80cf70:R, 0xe80d294:R, 0xe80d2c9:R, 0xe80d2fe:R, 0xe80d321:R, 0xe80d343:R, 0xe80d365:R, 0xe80d569:R, 0xe80d590:R, 0xe80d611:R, 0xe80d64a:R, 0xe80d71f:R, 0xe80d79c:R, 0xe80d806:R)
    std::uint64_t f288;   // // +0x288: std::uint64_t W  (R/W cited: 0xe80c622:W)
    std::uint8_t f290;   // // +0x290: std::uint8_t R/W  (R/W cited: 0xe80c61b:W, 0xe80d842:R)
    std::uint8_t pad0x291[0x7f];   // +0x291..+0x30f padding (no observed access)
    void* f310;   // // +0x310: void* R  (R/W cited: 0xe80c639:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80c600_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe80c6cf:W, 0xe80c7a9:W, 0xe80c82c:W, 0xe80c8fe:W, 0xe80d17a:W, 0xe80d1ae:W, 0xe80d43d:W, 0xe80d4aa:W, 0xe80d4f8:W, 0xe80d545:W, 0xe80d5e6:W, 0xe80d86c:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xe80c6c7:W, 0xe80c7a1:W, 0xe80c824:W, 0xe80c8f6:W, 0xe80d16e:W, 0xe80d1a6:W, 0xe80d4f0:W, 0xe80d53d:W, 0xe80d5df:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0xe80d5d7:W)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    std::uint32_t f38;   // // +0x38: std::uint32_t W  (R/W cited: 0xe80d5cf:W)
    std::uint8_t pad0x3c[0x4];   // +0x3c..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xe80d5c6:W)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe80c613:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80c600_rcx, f0) == 0x0, "sub_0xe80c600 rcx+0x0 field");
static_assert(sizeof(sub_e80c600_rcx) >= 0x8, "sub_0xe80c600 rcx sizeof lower bound");

static_assert(offsetof(sub_e80c600_rdx, f0) == 0x0, "sub_0xe80c600 rdx+0x0 field");
static_assert(offsetof(sub_e80c600_rdx, f8) == 0x8, "sub_0xe80c600 rdx+0x8 field");
static_assert(offsetof(sub_e80c600_rdx, f24) == 0x24, "sub_0xe80c600 rdx+0x24 field");
static_assert(sizeof(sub_e80c600_rdx) >= 0x26, "sub_0xe80c600 rdx sizeof lower bound");

static_assert(offsetof(sub_e80c600_r8, ffb8) == 0xfb8, "sub_0xe80c600 r8+0xfb8 field");
static_assert(offsetof(sub_e80c600_r8, ffbc) == 0xfbc, "sub_0xe80c600 r8+0xfbc field");
static_assert(sizeof(sub_e80c600_r8) >= 0xfbd, "sub_0xe80c600 r8 sizeof lower bound");

static_assert(offsetof(sub_e80c600_r9, f0) == 0x0, "sub_0xe80c600 r9+0x0 field");
static_assert(offsetof(sub_e80c600_r9, f48) == 0x48, "sub_0xe80c600 r9+0x48 field");
static_assert(offsetof(sub_e80c600_r9, f50) == 0x50, "sub_0xe80c600 r9+0x50 field");
static_assert(offsetof(sub_e80c600_r9, f58) == 0x58, "sub_0xe80c600 r9+0x58 field");
static_assert(offsetof(sub_e80c600_r9, f60) == 0x60, "sub_0xe80c600 r9+0x60 field");
static_assert(offsetof(sub_e80c600_r9, f70) == 0x70, "sub_0xe80c600 r9+0x70 field");
static_assert(offsetof(sub_e80c600_r9, fa8) == 0xa8, "sub_0xe80c600 r9+0xa8 field");
static_assert(offsetof(sub_e80c600_r9, f100) == 0x100, "sub_0xe80c600 r9+0x100 field");
static_assert(offsetof(sub_e80c600_r9, f110) == 0x110, "sub_0xe80c600 r9+0x110 field");
static_assert(offsetof(sub_e80c600_r9, f120) == 0x120, "sub_0xe80c600 r9+0x120 field");
static_assert(offsetof(sub_e80c600_r9, f178) == 0x178, "sub_0xe80c600 r9+0x178 field");
static_assert(offsetof(sub_e80c600_r9, f188) == 0x188, "sub_0xe80c600 r9+0x188 field");
static_assert(offsetof(sub_e80c600_r9, f198) == 0x198, "sub_0xe80c600 r9+0x198 field");
static_assert(offsetof(sub_e80c600_r9, f1f0) == 0x1f0, "sub_0xe80c600 r9+0x1f0 field");
static_assert(offsetof(sub_e80c600_r9, f200) == 0x200, "sub_0xe80c600 r9+0x200 field");
static_assert(offsetof(sub_e80c600_r9, f210) == 0x210, "sub_0xe80c600 r9+0x210 field");
static_assert(offsetof(sub_e80c600_r9, f268) == 0x268, "sub_0xe80c600 r9+0x268 field");
static_assert(offsetof(sub_e80c600_r9, f278) == 0x278, "sub_0xe80c600 r9+0x278 field");
static_assert(offsetof(sub_e80c600_r9, f288) == 0x288, "sub_0xe80c600 r9+0x288 field");
static_assert(offsetof(sub_e80c600_r9, f2e0) == 0x2e0, "sub_0xe80c600 r9+0x2e0 field");
static_assert(offsetof(sub_e80c600_r9, f2f0) == 0x2f0, "sub_0xe80c600 r9+0x2f0 field");
static_assert(offsetof(sub_e80c600_r9, f300) == 0x300, "sub_0xe80c600 r9+0x300 field");
static_assert(offsetof(sub_e80c600_r9, f358) == 0x358, "sub_0xe80c600 r9+0x358 field");
static_assert(offsetof(sub_e80c600_r9, f368) == 0x368, "sub_0xe80c600 r9+0x368 field");
static_assert(offsetof(sub_e80c600_r9, f378) == 0x378, "sub_0xe80c600 r9+0x378 field");
static_assert(offsetof(sub_e80c600_r9, f3d0) == 0x3d0, "sub_0xe80c600 r9+0x3d0 field");
static_assert(offsetof(sub_e80c600_r9, f3e0) == 0x3e0, "sub_0xe80c600 r9+0x3e0 field");
static_assert(offsetof(sub_e80c600_r9, f3f0) == 0x3f0, "sub_0xe80c600 r9+0x3f0 field");
static_assert(offsetof(sub_e80c600_r9, f448) == 0x448, "sub_0xe80c600 r9+0x448 field");
static_assert(offsetof(sub_e80c600_r9, f458) == 0x458, "sub_0xe80c600 r9+0x458 field");
static_assert(offsetof(sub_e80c600_r9, f468) == 0x468, "sub_0xe80c600 r9+0x468 field");
static_assert(offsetof(sub_e80c600_r9, f4c0) == 0x4c0, "sub_0xe80c600 r9+0x4c0 field");
static_assert(offsetof(sub_e80c600_r9, f4d0) == 0x4d0, "sub_0xe80c600 r9+0x4d0 field");
static_assert(offsetof(sub_e80c600_r9, f4e0) == 0x4e0, "sub_0xe80c600 r9+0x4e0 field");
static_assert(offsetof(sub_e80c600_r9, f538) == 0x538, "sub_0xe80c600 r9+0x538 field");
static_assert(offsetof(sub_e80c600_r9, f548) == 0x548, "sub_0xe80c600 r9+0x548 field");
static_assert(offsetof(sub_e80c600_r9, f558) == 0x558, "sub_0xe80c600 r9+0x558 field");
static_assert(offsetof(sub_e80c600_r9, f5b0) == 0x5b0, "sub_0xe80c600 r9+0x5b0 field");
static_assert(offsetof(sub_e80c600_r9, f5c0) == 0x5c0, "sub_0xe80c600 r9+0x5c0 field");
static_assert(offsetof(sub_e80c600_r9, f5d0) == 0x5d0, "sub_0xe80c600 r9+0x5d0 field");
static_assert(offsetof(sub_e80c600_r9, f628) == 0x628, "sub_0xe80c600 r9+0x628 field");
static_assert(offsetof(sub_e80c600_r9, f638) == 0x638, "sub_0xe80c600 r9+0x638 field");
static_assert(offsetof(sub_e80c600_r9, f648) == 0x648, "sub_0xe80c600 r9+0x648 field");
static_assert(offsetof(sub_e80c600_r9, f6a0) == 0x6a0, "sub_0xe80c600 r9+0x6a0 field");
static_assert(offsetof(sub_e80c600_r9, f6b0) == 0x6b0, "sub_0xe80c600 r9+0x6b0 field");
static_assert(offsetof(sub_e80c600_r9, f6c0) == 0x6c0, "sub_0xe80c600 r9+0x6c0 field");
static_assert(offsetof(sub_e80c600_r9, f718) == 0x718, "sub_0xe80c600 r9+0x718 field");
static_assert(offsetof(sub_e80c600_r9, f728) == 0x728, "sub_0xe80c600 r9+0x728 field");
static_assert(offsetof(sub_e80c600_r9, f738) == 0x738, "sub_0xe80c600 r9+0x738 field");
static_assert(offsetof(sub_e80c600_r9, f790) == 0x790, "sub_0xe80c600 r9+0x790 field");
static_assert(offsetof(sub_e80c600_r9, f7a0) == 0x7a0, "sub_0xe80c600 r9+0x7a0 field");
static_assert(offsetof(sub_e80c600_r9, f7b0) == 0x7b0, "sub_0xe80c600 r9+0x7b0 field");
static_assert(offsetof(sub_e80c600_r9, f808) == 0x808, "sub_0xe80c600 r9+0x808 field");
static_assert(offsetof(sub_e80c600_r9, f818) == 0x818, "sub_0xe80c600 r9+0x818 field");
static_assert(offsetof(sub_e80c600_r9, f828) == 0x828, "sub_0xe80c600 r9+0x828 field");
static_assert(offsetof(sub_e80c600_r9, f880) == 0x880, "sub_0xe80c600 r9+0x880 field");
static_assert(offsetof(sub_e80c600_r9, f890) == 0x890, "sub_0xe80c600 r9+0x890 field");
static_assert(offsetof(sub_e80c600_r9, f8a0) == 0x8a0, "sub_0xe80c600 r9+0x8a0 field");
static_assert(offsetof(sub_e80c600_r9, f8f8) == 0x8f8, "sub_0xe80c600 r9+0x8f8 field");
static_assert(offsetof(sub_e80c600_r9, f908) == 0x908, "sub_0xe80c600 r9+0x908 field");
static_assert(offsetof(sub_e80c600_r9, f918) == 0x918, "sub_0xe80c600 r9+0x918 field");
static_assert(offsetof(sub_e80c600_r9, f970) == 0x970, "sub_0xe80c600 r9+0x970 field");
static_assert(offsetof(sub_e80c600_r9, f980) == 0x980, "sub_0xe80c600 r9+0x980 field");
static_assert(offsetof(sub_e80c600_r9, f990) == 0x990, "sub_0xe80c600 r9+0x990 field");
static_assert(offsetof(sub_e80c600_r9, f9e8) == 0x9e8, "sub_0xe80c600 r9+0x9e8 field");
static_assert(offsetof(sub_e80c600_r9, f9f8) == 0x9f8, "sub_0xe80c600 r9+0x9f8 field");
static_assert(offsetof(sub_e80c600_r9, fa08) == 0xa08, "sub_0xe80c600 r9+0xa08 field");
static_assert(offsetof(sub_e80c600_r9, fa60) == 0xa60, "sub_0xe80c600 r9+0xa60 field");
static_assert(offsetof(sub_e80c600_r9, fa70) == 0xa70, "sub_0xe80c600 r9+0xa70 field");
static_assert(offsetof(sub_e80c600_r9, fa80) == 0xa80, "sub_0xe80c600 r9+0xa80 field");
static_assert(offsetof(sub_e80c600_r9, fad8) == 0xad8, "sub_0xe80c600 r9+0xad8 field");
static_assert(offsetof(sub_e80c600_r9, fae8) == 0xae8, "sub_0xe80c600 r9+0xae8 field");
static_assert(offsetof(sub_e80c600_r9, faf8) == 0xaf8, "sub_0xe80c600 r9+0xaf8 field");
static_assert(offsetof(sub_e80c600_r9, fb50) == 0xb50, "sub_0xe80c600 r9+0xb50 field");
static_assert(offsetof(sub_e80c600_r9, fb60) == 0xb60, "sub_0xe80c600 r9+0xb60 field");
static_assert(offsetof(sub_e80c600_r9, fb70) == 0xb70, "sub_0xe80c600 r9+0xb70 field");
static_assert(offsetof(sub_e80c600_r9, fbc8) == 0xbc8, "sub_0xe80c600 r9+0xbc8 field");
static_assert(offsetof(sub_e80c600_r9, fbd8) == 0xbd8, "sub_0xe80c600 r9+0xbd8 field");
static_assert(offsetof(sub_e80c600_r9, fbe8) == 0xbe8, "sub_0xe80c600 r9+0xbe8 field");
static_assert(offsetof(sub_e80c600_r9, fc40) == 0xc40, "sub_0xe80c600 r9+0xc40 field");
static_assert(offsetof(sub_e80c600_r9, fc50) == 0xc50, "sub_0xe80c600 r9+0xc50 field");
static_assert(offsetof(sub_e80c600_r9, fc60) == 0xc60, "sub_0xe80c600 r9+0xc60 field");
static_assert(offsetof(sub_e80c600_r9, fcb8) == 0xcb8, "sub_0xe80c600 r9+0xcb8 field");
static_assert(offsetof(sub_e80c600_r9, fcc8) == 0xcc8, "sub_0xe80c600 r9+0xcc8 field");
static_assert(offsetof(sub_e80c600_r9, fcd8) == 0xcd8, "sub_0xe80c600 r9+0xcd8 field");
static_assert(offsetof(sub_e80c600_r9, fd30) == 0xd30, "sub_0xe80c600 r9+0xd30 field");
static_assert(offsetof(sub_e80c600_r9, fd40) == 0xd40, "sub_0xe80c600 r9+0xd40 field");
static_assert(offsetof(sub_e80c600_r9, fd50) == 0xd50, "sub_0xe80c600 r9+0xd50 field");
static_assert(offsetof(sub_e80c600_r9, fda8) == 0xda8, "sub_0xe80c600 r9+0xda8 field");
static_assert(offsetof(sub_e80c600_r9, fdb8) == 0xdb8, "sub_0xe80c600 r9+0xdb8 field");
static_assert(offsetof(sub_e80c600_r9, fdc8) == 0xdc8, "sub_0xe80c600 r9+0xdc8 field");
static_assert(offsetof(sub_e80c600_r9, fe20) == 0xe20, "sub_0xe80c600 r9+0xe20 field");
static_assert(offsetof(sub_e80c600_r9, fe30) == 0xe30, "sub_0xe80c600 r9+0xe30 field");
static_assert(offsetof(sub_e80c600_r9, fe40) == 0xe40, "sub_0xe80c600 r9+0xe40 field");
static_assert(offsetof(sub_e80c600_r9, fe98) == 0xe98, "sub_0xe80c600 r9+0xe98 field");
static_assert(offsetof(sub_e80c600_r9, fea8) == 0xea8, "sub_0xe80c600 r9+0xea8 field");
static_assert(offsetof(sub_e80c600_r9, feb8) == 0xeb8, "sub_0xe80c600 r9+0xeb8 field");
static_assert(offsetof(sub_e80c600_r9, ff10) == 0xf10, "sub_0xe80c600 r9+0xf10 field");
static_assert(offsetof(sub_e80c600_r9, ff20) == 0xf20, "sub_0xe80c600 r9+0xf20 field");
static_assert(offsetof(sub_e80c600_r9, ff30) == 0xf30, "sub_0xe80c600 r9+0xf30 field");
static_assert(offsetof(sub_e80c600_r9, ff88) == 0xf88, "sub_0xe80c600 r9+0xf88 field");
static_assert(offsetof(sub_e80c600_r9, ff98) == 0xf98, "sub_0xe80c600 r9+0xf98 field");
static_assert(offsetof(sub_e80c600_r9, ffa8) == 0xfa8, "sub_0xe80c600 r9+0xfa8 field");
static_assert(offsetof(sub_e80c600_r9, ffb0) == 0xfb0, "sub_0xe80c600 r9+0xfb0 field");
static_assert(offsetof(sub_e80c600_r9, ffb8) == 0xfb8, "sub_0xe80c600 r9+0xfb8 field");
static_assert(offsetof(sub_e80c600_r9, f11d8) == 0x11d8, "sub_0xe80c600 r9+0x11d8 field");
static_assert(sizeof(sub_e80c600_r9) >= 0x11e5, "sub_0xe80c600 r9 sizeof lower bound");

static_assert(offsetof(sub_e80c600_r15, f0) == 0x0, "sub_0xe80c600 r15+0x0 field");
static_assert(sizeof(sub_e80c600_r15) >= 0x1, "sub_0xe80c600 r15 sizeof lower bound");

static_assert(offsetof(sub_e80c600_rax, f0) == 0x0, "sub_0xe80c600 rax+0x0 field");
static_assert(offsetof(sub_e80c600_rax, f10) == 0x10, "sub_0xe80c600 rax+0x10 field");
static_assert(offsetof(sub_e80c600_rax, f20) == 0x20, "sub_0xe80c600 rax+0x20 field");
static_assert(offsetof(sub_e80c600_rax, f30) == 0x30, "sub_0xe80c600 rax+0x30 field");
static_assert(offsetof(sub_e80c600_rax, f40) == 0x40, "sub_0xe80c600 rax+0x40 field");
static_assert(offsetof(sub_e80c600_rax, f48) == 0x48, "sub_0xe80c600 rax+0x48 field");
static_assert(offsetof(sub_e80c600_rax, f58) == 0x58, "sub_0xe80c600 rax+0x58 field");
static_assert(offsetof(sub_e80c600_rax, f60) == 0x60, "sub_0xe80c600 rax+0x60 field");
static_assert(offsetof(sub_e80c600_rax, f64) == 0x64, "sub_0xe80c600 rax+0x64 field");
static_assert(offsetof(sub_e80c600_rax, f74) == 0x74, "sub_0xe80c600 rax+0x74 field");
static_assert(offsetof(sub_e80c600_rax, f84) == 0x84, "sub_0xe80c600 rax+0x84 field");
static_assert(offsetof(sub_e80c600_rax, f94) == 0x94, "sub_0xe80c600 rax+0x94 field");
static_assert(offsetof(sub_e80c600_rax, fa4) == 0xa4, "sub_0xe80c600 rax+0xa4 field");
static_assert(offsetof(sub_e80c600_rax, fb4) == 0xb4, "sub_0xe80c600 rax+0xb4 field");
static_assert(offsetof(sub_e80c600_rax, fc4) == 0xc4, "sub_0xe80c600 rax+0xc4 field");
static_assert(offsetof(sub_e80c600_rax, fd4) == 0xd4, "sub_0xe80c600 rax+0xd4 field");
static_assert(offsetof(sub_e80c600_rax, fe4) == 0xe4, "sub_0xe80c600 rax+0xe4 field");
static_assert(offsetof(sub_e80c600_rax, ff4) == 0xf4, "sub_0xe80c600 rax+0xf4 field");
static_assert(offsetof(sub_e80c600_rax, f148) == 0x148, "sub_0xe80c600 rax+0x148 field");
static_assert(offsetof(sub_e80c600_rax, f400) == 0x400, "sub_0xe80c600 rax+0x400 field");
static_assert(offsetof(sub_e80c600_rax, ffbc) == 0xfbc, "sub_0xe80c600 rax+0xfbc field");
static_assert(offsetof(sub_e80c600_rax, f11d8) == 0x11d8, "sub_0xe80c600 rax+0x11d8 field");
static_assert(offsetof(sub_e80c600_rax, f11dc) == 0x11dc, "sub_0xe80c600 rax+0x11dc field");
static_assert(offsetof(sub_e80c600_rax, f11e0) == 0x11e0, "sub_0xe80c600 rax+0x11e0 field");
static_assert(offsetof(sub_e80c600_rax, f11e4) == 0x11e4, "sub_0xe80c600 rax+0x11e4 field");
static_assert(offsetof(sub_e80c600_rax, f1248) == 0x1248, "sub_0xe80c600 rax+0x1248 field");
static_assert(offsetof(sub_e80c600_rax, f1250) == 0x1250, "sub_0xe80c600 rax+0x1250 field");
static_assert(offsetof(sub_e80c600_rax, f2250) == 0x2250, "sub_0xe80c600 rax+0x2250 field");
static_assert(offsetof(sub_e80c600_rax, f2260) == 0x2260, "sub_0xe80c600 rax+0x2260 field");
static_assert(sizeof(sub_e80c600_rax) >= 0x2268, "sub_0xe80c600 rax sizeof lower bound");

static_assert(offsetof(sub_e80c600_rbp, f60) == 0x60, "sub_0xe80c600 rbp+0x60 field");
static_assert(offsetof(sub_e80c600_rbp, f70) == 0x70, "sub_0xe80c600 rbp+0x70 field");
static_assert(offsetof(sub_e80c600_rbp, f74) == 0x74, "sub_0xe80c600 rbp+0x74 field");
static_assert(offsetof(sub_e80c600_rbp, f80) == 0x80, "sub_0xe80c600 rbp+0x80 field");
static_assert(offsetof(sub_e80c600_rbp, f90) == 0x90, "sub_0xe80c600 rbp+0x90 field");
static_assert(offsetof(sub_e80c600_rbp, fa0) == 0xa0, "sub_0xe80c600 rbp+0xa0 field");
static_assert(offsetof(sub_e80c600_rbp, fb0) == 0xb0, "sub_0xe80c600 rbp+0xb0 field");
static_assert(offsetof(sub_e80c600_rbp, fc0) == 0xc0, "sub_0xe80c600 rbp+0xc0 field");
static_assert(offsetof(sub_e80c600_rbp, fc8) == 0xc8, "sub_0xe80c600 rbp+0xc8 field");
static_assert(offsetof(sub_e80c600_rbp, fd0) == 0xd0, "sub_0xe80c600 rbp+0xd0 field");
static_assert(offsetof(sub_e80c600_rbp, fd8) == 0xd8, "sub_0xe80c600 rbp+0xd8 field");
static_assert(offsetof(sub_e80c600_rbp, fe0) == 0xe0, "sub_0xe80c600 rbp+0xe0 field");
static_assert(offsetof(sub_e80c600_rbp, fe8) == 0xe8, "sub_0xe80c600 rbp+0xe8 field");
static_assert(offsetof(sub_e80c600_rbp, ff0) == 0xf0, "sub_0xe80c600 rbp+0xf0 field");
static_assert(offsetof(sub_e80c600_rbp, ff8) == 0xf8, "sub_0xe80c600 rbp+0xf8 field");
static_assert(offsetof(sub_e80c600_rbp, f100) == 0x100, "sub_0xe80c600 rbp+0x100 field");
static_assert(offsetof(sub_e80c600_rbp, f108) == 0x108, "sub_0xe80c600 rbp+0x108 field");
static_assert(offsetof(sub_e80c600_rbp, f110) == 0x110, "sub_0xe80c600 rbp+0x110 field");
static_assert(offsetof(sub_e80c600_rbp, f120) == 0x120, "sub_0xe80c600 rbp+0x120 field");
static_assert(offsetof(sub_e80c600_rbp, f130) == 0x130, "sub_0xe80c600 rbp+0x130 field");
static_assert(offsetof(sub_e80c600_rbp, f138) == 0x138, "sub_0xe80c600 rbp+0x138 field");
static_assert(offsetof(sub_e80c600_rbp, f140) == 0x140, "sub_0xe80c600 rbp+0x140 field");
static_assert(offsetof(sub_e80c600_rbp, f150) == 0x150, "sub_0xe80c600 rbp+0x150 field");
static_assert(offsetof(sub_e80c600_rbp, f158) == 0x158, "sub_0xe80c600 rbp+0x158 field");
static_assert(offsetof(sub_e80c600_rbp, f160) == 0x160, "sub_0xe80c600 rbp+0x160 field");
static_assert(offsetof(sub_e80c600_rbp, f168) == 0x168, "sub_0xe80c600 rbp+0x168 field");
static_assert(offsetof(sub_e80c600_rbp, f170) == 0x170, "sub_0xe80c600 rbp+0x170 field");
static_assert(offsetof(sub_e80c600_rbp, f180) == 0x180, "sub_0xe80c600 rbp+0x180 field");
static_assert(offsetof(sub_e80c600_rbp, f190) == 0x190, "sub_0xe80c600 rbp+0x190 field");
static_assert(offsetof(sub_e80c600_rbp, f1a0) == 0x1a0, "sub_0xe80c600 rbp+0x1a0 field");
static_assert(offsetof(sub_e80c600_rbp, f1b0) == 0x1b0, "sub_0xe80c600 rbp+0x1b0 field");
static_assert(offsetof(sub_e80c600_rbp, f1c0) == 0x1c0, "sub_0xe80c600 rbp+0x1c0 field");
static_assert(offsetof(sub_e80c600_rbp, f1d0) == 0x1d0, "sub_0xe80c600 rbp+0x1d0 field");
static_assert(offsetof(sub_e80c600_rbp, f1e0) == 0x1e0, "sub_0xe80c600 rbp+0x1e0 field");
static_assert(offsetof(sub_e80c600_rbp, f1f0) == 0x1f0, "sub_0xe80c600 rbp+0x1f0 field");
static_assert(offsetof(sub_e80c600_rbp, f1f8) == 0x1f8, "sub_0xe80c600 rbp+0x1f8 field");
static_assert(offsetof(sub_e80c600_rbp, f200) == 0x200, "sub_0xe80c600 rbp+0x200 field");
static_assert(offsetof(sub_e80c600_rbp, f208) == 0x208, "sub_0xe80c600 rbp+0x208 field");
static_assert(offsetof(sub_e80c600_rbp, f210) == 0x210, "sub_0xe80c600 rbp+0x210 field");
static_assert(offsetof(sub_e80c600_rbp, f218) == 0x218, "sub_0xe80c600 rbp+0x218 field");
static_assert(offsetof(sub_e80c600_rbp, f220) == 0x220, "sub_0xe80c600 rbp+0x220 field");
static_assert(offsetof(sub_e80c600_rbp, f228) == 0x228, "sub_0xe80c600 rbp+0x228 field");
static_assert(offsetof(sub_e80c600_rbp, f230) == 0x230, "sub_0xe80c600 rbp+0x230 field");
static_assert(offsetof(sub_e80c600_rbp, f238) == 0x238, "sub_0xe80c600 rbp+0x238 field");
static_assert(offsetof(sub_e80c600_rbp, f240) == 0x240, "sub_0xe80c600 rbp+0x240 field");
static_assert(offsetof(sub_e80c600_rbp, f248) == 0x248, "sub_0xe80c600 rbp+0x248 field");
static_assert(offsetof(sub_e80c600_rbp, f250) == 0x250, "sub_0xe80c600 rbp+0x250 field");
static_assert(offsetof(sub_e80c600_rbp, f258) == 0x258, "sub_0xe80c600 rbp+0x258 field");
static_assert(offsetof(sub_e80c600_rbp, f260) == 0x260, "sub_0xe80c600 rbp+0x260 field");
static_assert(offsetof(sub_e80c600_rbp, f268) == 0x268, "sub_0xe80c600 rbp+0x268 field");
static_assert(offsetof(sub_e80c600_rbp, f270) == 0x270, "sub_0xe80c600 rbp+0x270 field");
static_assert(offsetof(sub_e80c600_rbp, f278) == 0x278, "sub_0xe80c600 rbp+0x278 field");
static_assert(offsetof(sub_e80c600_rbp, f27f) == 0x27f, "sub_0xe80c600 rbp+0x27f field");
static_assert(offsetof(sub_e80c600_rbp, f280) == 0x280, "sub_0xe80c600 rbp+0x280 field");
static_assert(offsetof(sub_e80c600_rbp, f288) == 0x288, "sub_0xe80c600 rbp+0x288 field");
static_assert(offsetof(sub_e80c600_rbp, f290) == 0x290, "sub_0xe80c600 rbp+0x290 field");
static_assert(offsetof(sub_e80c600_rbp, f310) == 0x310, "sub_0xe80c600 rbp+0x310 field");
static_assert(sizeof(sub_e80c600_rbp) >= 0x318, "sub_0xe80c600 rbp sizeof lower bound");

static_assert(offsetof(sub_e80c600_rsp, f20) == 0x20, "sub_0xe80c600 rsp+0x20 field");
static_assert(offsetof(sub_e80c600_rsp, f28) == 0x28, "sub_0xe80c600 rsp+0x28 field");
static_assert(offsetof(sub_e80c600_rsp, f30) == 0x30, "sub_0xe80c600 rsp+0x30 field");
static_assert(offsetof(sub_e80c600_rsp, f38) == 0x38, "sub_0xe80c600 rsp+0x38 field");
static_assert(offsetof(sub_e80c600_rsp, f40) == 0x40, "sub_0xe80c600 rsp+0x40 field");
static_assert(offsetof(sub_e80c600_rsp, f80) == 0x80, "sub_0xe80c600 rsp+0x80 field");
static_assert(sizeof(sub_e80c600_rsp) >= 0x81, "sub_0xe80c600 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe80c600  push rbp; 0xe80c601  push r15; 0xe80c603  push r14; 0xe80c605  push r13
uintptr_t sub_e80c600(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
