#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c267b90, reverse-engineered from the disassembly
// of [0xc267b90, 0xc2690dd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc267bdd:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xc267bc9:R)
    std::uint8_t pad0x09[0x4bf];   // +0x09..+0x4c7 padding (no observed access)
    std::uint8_t f4c8;   // // +0x4c8: std::uint8_t R  (R/W cited: 0xc2686b3:R)
    std::uint8_t pad0x4c9[0x227];   // +0x4c9..+0x6ef padding (no observed access)
    std::uint8_t f6f0;   // // +0x6f0: std::uint8_t R  (R/W cited: 0xc2685d5:R)
    std::uint8_t pad0x6f1[0x17];   // +0x6f1..+0x707 padding (no observed access)
    std::uint8_t f708;   // // +0x708: std::uint8_t R  (R/W cited: 0xc267d6d:R)
    std::uint8_t pad0x709[0x247];   // +0x709..+0x94f padding (no observed access)
    std::uint8_t f950;   // // +0x950: std::uint8_t R  (R/W cited: 0xc268791:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_r9 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xc26850f:R, 0xc26856d:R)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0xc268504:R, 0xc268562:R)
    std::uint32_t f6;   // // +0x06: std::uint32_t R  (R/W cited: 0xc268536:R)
    std::uint16_t fa;   // // +0x0a: std::uint16_t R  (R/W cited: 0xc26852b:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xc268a12:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xc2689e6:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_r13 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xc2681e3:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xc2681b8:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267cc8:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xc267ccf:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267c21:W, 0xc267c59:R, 0xc267d8c:R, 0xc267dd8:W, 0xc267e40:R, 0xc267e74:W, 0xc267e9e:R, 0xc267ec0:W, 0xc267edb:W, 0xc267f18:R, 0xc267f1b:R, 0xc267f2d:R, 0xc267f44:R, 0xc267f8a:R, 0xc267fc4:W, 0xc267fcb:R, 0xc2681a8:R, 0xc2682d1:R, 0xc2682f6:W, 0xc2684fc:RW, 0xc2685b9:W, 0xc2685ca:W, 0xc2685f7:R, 0xc2686a3:R, 0xc268711:R, 0xc268714:R, 0xc2687ad:R, 0xc2687f0:W, 0xc268858:R, 0xc26888c:W, 0xc2688b6:R, 0xc2688ed:W, 0xc268924:R, 0xc268927:R, 0xc268939:R, 0xc26895e:R, 0xc2689a5:W, 0xc2689d6:R, 0xc268b01:R, 0xc268b26:W, 0xc268d36:R, 0xc268d39:R, 0xc268d4f:R, 0xc268d6b:W, 0xc268d93:R, 0xc268de9:R, 0xc268e48:R, 0xc268e4b:R, 0xc268ea6:R, 0xc268ea9:R, 0xc268ebb:R, 0xc268edd:R, 0xc268ee0:R, 0xc268ef2:R, 0xc268f95:R, 0xc268f98:R, 0xc268fae:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc268324:R, 0xc268386:R, 0xc2683e8:R, 0xc26842d:R, 0xc268472:R, 0xc2684b1:R, 0xc268b55:R, 0xc268bb7:R, 0xc268c19:R, 0xc268c5e:R, 0xc268c9d:R, 0xc268ce2:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R/W  (R/W cited: 0xc2682ab:R, 0xc2688d5:W, 0xc268adb:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint64_t W  (R/W cited: 0xc2688e1:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267bea:R, 0xc267c5c:R, 0xc267cab:R, 0xc267d8f:R, 0xc267e43:R, 0xc267e69:W, 0xc267ea1:R, 0xc267f12:RW, 0xc267f30:R, 0xc267f47:R, 0xc267f8d:R, 0xc267fd2:R, 0xc2681ab:R, 0xc2685bc:W, 0xc2685d0:W, 0xc2686a6:R, 0xc2686c6:R, 0xc2687b0:R, 0xc26885b:R, 0xc268881:W, 0xc2688b9:R, 0xc26891e:RW, 0xc26893c:R, 0xc268961:R, 0xc2689a8:W, 0xc2689d9:R, 0xc268d2c:RW, 0xc268d52:R, 0xc268d71:W, 0xc268dec:R, 0xc268e09:R, 0xc268ea0:RW, 0xc268ebe:R, 0xc268ed7:RW, 0xc268ef5:R, 0xc268f8b:RW, 0xc268fb1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW/W  (R/W cited: 0xc267ee0:W, 0xc267f27:RW, 0xc2685b5:RW, 0xc2685c4:RW, 0xc26869d:RW, 0xc2688e9:W, 0xc268933:RW, 0xc268999:RW, 0xc2689b0:RW, 0xc268d45:RW, 0xc268de2:RW, 0xc268eb5:RW, 0xc268eec:RW, 0xc268fa4:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint8_t W  (R/W cited: 0xc267dce:W, 0xc2687e6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xc267e88:W, 0xc267ed7:W, 0xc267fc7:W, 0xc2682d4:R, 0xc2682e6:W, 0xc2685c0:W, 0xc268732:W, 0xc2688a0:W, 0xc2688d9:W, 0xc2689ac:W, 0xc268b04:R, 0xc268b16:W, 0xc268e69:W)
    // // +0x13: std::uint8_t W  (R/W cited: 0xc267ddb:W, 0xc2687f3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint64_t[2] W  (R/W cited: 0xc267fce:W, 0xc2682ee:W, 0xc2685df:W, 0xc26861d:W, 0xc268b1e:W, 0xc268d7f:W, 0xc268db0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xc267e93:W, 0xc267ed3:W, 0xc267fd5:W, 0xc2688ab:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    float f28;   // // +0x28: float W  (R/W cited: 0xc267eed:W, 0xc267fdd:W, 0xc2688f9:W)
    float f2c;   // // +0x2c: float W  (R/W cited: 0xc267fe7:W)
    float f30;   // // +0x30: float W  (R/W cited: 0xc267ecf:W, 0xc267ff1:W)
    float f34;   // // +0x34: float W  (R/W cited: 0xc267ffb:W)
    float f38;   // // +0x38: float W  (R/W cited: 0xc268005:W)
    float f3c;   // // +0x3c: float W  (R/W cited: 0xc26800f:W)
    float f40;   // // +0x40: float W  (R/W cited: 0xc267ecb:W, 0xc268019:W)
    float f44;   // // +0x44: float W  (R/W cited: 0xc268023:W)
    float f48;   // // +0x48: float W  (R/W cited: 0xc26802d:W)
    float f4c;   // // +0x4c: float W  (R/W cited: 0xc268037:W)
    float f50;   // // +0x50: float W  (R/W cited: 0xc267ec7:W, 0xc268041:W)
    float f54;   // // +0x54: float W  (R/W cited: 0xc26804b:W)
    float f58[2];
    std::uint8_t pad0x60[0x8];   // // +0x58: float[2] W  (R/W cited: 0xc268055:W, 0xc268621:W, 0xc268db4:W)
    // // +0x5c: float W  (R/W cited: 0xc26805f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x60: float W  (R/W cited: 0xc267ec3:W, 0xc26806c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x64: float W  (R/W cited: 0xc268079:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f68[2];
    std::uint8_t pad0x70[0x8];   // // +0x68: float[2] W  (R/W cited: 0xc268086:W, 0xc268626:W, 0xc268db8:W)
    // // +0x6c: float W  (R/W cited: 0xc268093:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x70: float W  (R/W cited: 0xc2680a0:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x74: float W  (R/W cited: 0xc2680ad:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f78[2];
    std::uint8_t pad0x80[0x8];   // // +0x78: float[2] W  (R/W cited: 0xc2680ba:W, 0xc26862b:W, 0xc268dbc:W)
    // // +0x7c: float W  (R/W cited: 0xc2680c7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x80: float W  (R/W cited: 0xc2680d4:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x84: float W  (R/W cited: 0xc2680e4:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f88;   // // +0x88: float W  (R/W cited: 0xc2680f4:W, 0xc268630:W, 0xc268dc0:W)
    std::uint8_t pad0x8c[0x4];
    float f90;
    std::uint8_t pad0x94[0x4];   // // +0x90: float W  (R/W cited: 0xc268114:W, 0xc26863b:W, 0xc268dcb:W)
    // // +0x94: float W  (R/W cited: 0xc268124:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f98[2];
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0xc26864e:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0xc268656:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0xc26865e:W)
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0xc268666:W)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0xc26866e:W)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0xc268676:W)
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] W  (R/W cited: 0xc26867e:W)
    // // +0x110: std::uint64_t R/RW/W  (R/W cited: 0xc26812c:W, 0xc268516:R, 0xc268520:W, 0xc26853e:R, 0xc268548:W, 0xc268574:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f118;   // // +0x118: std::uint64_t W  (R/W cited: 0xc26858d:W, 0xc268686:W)
    std::uint8_t f120;   // // +0x120: std::uint8_t W  (R/W cited: 0xc268691:W)
    std::uint8_t pad0x121[0x817];   // +0x121..+0x937 padding (no observed access)
    std::uint8_t f938;   // // +0x938: std::uint8_t R  (R/W cited: 0xc268d75:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xc2684ad:R, 0xc268e74:W)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0xc268e78:W, 0xc268e97:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc2684a3:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 17,slot 18  (R/W cited: 0xc267c46:W, 0xc267ca7:W, 0xc267fb9:R, 0xc267fc0:W, 0xc268757:R, 0xc2687cc:W, 0xc26898c:W, 0xc268b37:R, 0xc268c99:R, 0xc268d83:R, 0xc268d96:R, 0xc268da0:R, 0xc268da8:W, 0xc268e00:R, 0xc268e0d:R, 0xc268e17:W, 0xc268e32:R, 0xc268e3f:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xc267cc4:W, 0xc26879e:W, 0xc26897d:W)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xc267c4a:W, 0xc267caf:W, 0xc267fad:R, 0xc267fb1:W, 0xc268760:R, 0xc2687d0:W)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 17,slot 18  (R/W cited: 0xc267ccb:W, 0xc267fa9:R, 0xc2687d8:W, 0xc268c8f:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xc267cd3:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    float f48[2];
    std::uint8_t pad0x50[0x8];   // // +0x48: float[2] R/W  (R/W cited: 0xc267cdd:W, 0xc267fd8:R)
    // // +0x4c: float R  (R/W cited: 0xc267fe2:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x50: float R  (R/W cited: 0xc267fec:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x54: float R  (R/W cited: 0xc267ff6:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f58;   // // +0x58: float R/W  (R/W cited: 0xc267ce1:W, 0xc268000:R)
    float f5c;   // // +0x5c: float R/W  (R/W cited: 0xc267ce8:W, 0xc26800a:R)
    float f60;   // // +0x60: float R/W  (R/W cited: 0xc267cf5:W, 0xc268014:R)
    float f64;   // // +0x64: float R  (R/W cited: 0xc26801e:R)
    float f68;   // // +0x68: float R  (R/W cited: 0xc268028:R)
    float f6c;   // // +0x6c: float R  (R/W cited: 0xc268032:R)
    float f70;
    std::uint8_t pad0x74[0x4];   // // +0x70: float R/W  (R/W cited: 0xc267d01:W, 0xc26803c:R)
    // // +0x74: float R  (R/W cited: 0xc268046:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f78;   // // +0x78: float R/W  (R/W cited: 0xc267d06:W, 0xc268050:R)
    float f7c[2];   // // +0x7c: float[2] R/W  (R/W cited: 0xc267d12:W, 0xc26805a:R)
    std::uint8_t pad0x84[0x8];
    // // +0x80: float R  (R/W cited: 0xc268064:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x84: float R  (R/W cited: 0xc268071:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x88: float R  (R/W cited: 0xc26807e:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f8c;   // // +0x8c: float R/W  (R/W cited: 0xc267d16:W, 0xc26808b:R)
    std::uint8_t pad0x90[0x4];
    float f94;   // // +0x94: float R/W
    float f98[2];
    std::uint8_t pada0[0x8];   // // +0x98: float[2] R/W  (R/W cited: 0xc267d2d:W, 0xc2680b2:R)
    // // +0x9c: float R  (R/W cited: 0xc2680bf:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xa0: float R  (R/W cited: 0xc2680cc:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xa4: float R  (R/W cited: 0xc2680dc:R)   [subsumed by earlier field; overlapping access, no separate field]
    float fa8;   // // +0xa8: float R/W  (R/W cited: 0xc267d3c:W, 0xc2680ec:R)
    float fac;   // // +0xac: float R  (R/W cited: 0xc2680fc:R)
    float fb0;   // // +0xb0: float R/W  (R/W cited: 0xc267d43:W, 0xc26810c:R)
    float fb4[2];   // // +0xb4: float[2] R/W  (R/W cited: 0xc267d52:W, 0xc26811c:R)
    // // +0xb8: std::uint8_t R  (R/W cited: 0xc26814e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xbc[0x8];
    std::uint8_t pad0xc4[0x6c];   // +0xc4..+0x12f padding (no observed access)
    void* f130;   // // +0x130: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267d59:W, 0xc268137:R, 0xc26857b:W, 0xc26874c:W)
    std::uint16_t f138;   // // +0x138: std::uint16_t R/W  (R/W cited: 0xc267d64:W, 0xc268586:R)
    std::uint8_t pad0x13a[0xe];   // +0x13a..+0x147 padding (no observed access)
    std::uint64_t f148;   // // +0x148: std::uint64_t R/W  (R/W cited: 0xc267c02:W, 0xc267c99:R, 0xc268e80:R, 0xc268f02:R)
    std::uint64_t f150;   // // +0x150: std::uint64_t R/W  (R/W cited: 0xc267c24:W, 0xc267ca0:R)
    std::uint64_t f158;   // // +0x158: std::uint64_t R/W  (R/W cited: 0xc267c10:W, 0xc268f0e:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R/W  (R/W cited: 0xc267c35:W, 0xc267c78:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0xc267c3c:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t R/W  (R/W cited: 0xc26873e:W, 0xc268e87:R)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint64_t f178;   // // +0x178: std::uint64_t R/W  (R/W cited: 0xc268745:W, 0xc268ecb:R)
    std::uint64_t f180;   // // +0x180: std::uint64_t R/W  (R/W cited: 0xc268228:W, 0xc268245:W, 0xc268253:R, 0xc2683e1:R, 0xc268b29:R, 0xc268cdb:R)
    std::uint8_t pad0x188[0x8];   // +0x188..+0x18f padding (no observed access)
    std::uint64_t f190;   // // +0x190: std::uint64_t W  (R/W cited: 0xc26822f:W)
    void* f198;   // // +0x198: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc26823a:W, 0xc2683d4:R, 0xc268cce:R)
    std::uint64_t f1a0;   // // +0x1a0: std::uint64_t R/W  (R/W cited: 0xc267df8:W, 0xc267e1d:R, 0xc2681fd:W, 0xc26825a:R, 0xc268426:R, 0xc268a58:W, 0xc268a75:W, 0xc268a83:R, 0xc268c12:R)
    std::uint8_t pad0x1a8[0x8];   // +0x1a8..+0x1af padding (no observed access)
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t W  (R/W cited: 0xc268204:W, 0xc268a5f:W)
    void* f1b8;   // // +0x1b8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc26820b:W, 0xc268419:R, 0xc268a6a:W, 0xc268c05:R)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t R/W  (R/W cited: 0xc26824c:R, 0xc268294:R, 0xc2682bf:R, 0xc26837f:R, 0xc2683cd:W, 0xc268810:W, 0xc268835:R, 0xc268a2d:W, 0xc268a8a:R, 0xc268c57:R)
    std::uint8_t pad0x1c8[0x8];   // +0x1c8..+0x1cf padding (no observed access)
    void* f1d0;   // // +0x1d0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc26826a:R, 0xc2682af:W, 0xc2683b7:W, 0xc268a34:W)
    void* f1d8;   // // +0x1d8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc268271:R, 0xc268372:R, 0xc2683c2:W, 0xc268a3b:W, 0xc268c4a:R)
    void* f1e0;   // // +0x1e0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 35  (R/W cited: 0xc267dab:W, 0xc267f7c:W, 0xc268303:R, 0xc26846b:R, 0xc2685e4:R, 0xc2685fa:R, 0xc268607:R, 0xc268612:W, 0xc2686ba:R, 0xc2686ca:R, 0xc2686d7:W, 0xc2686f5:R, 0xc268705:R, 0xc26884a:W, 0xc268904:W, 0xc268949:R, 0xc268b0f:W, 0xc268b30:R, 0xc268b4e:R, 0xc268b9c:W, 0xc268e1b:R, 0xc268e2b:R, 0xc268e59:R)
    void* f1e8;   // // +0x1e8: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc267d7a:W, 0xc267f6a:W, 0xc268594:W, 0xc26890b:R, 0xc268912:W, 0xc268950:R, 0xc268e6d:R, 0xc268f7b:R)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t W  (R/W cited: 0xc267db2:W, 0xc268b08:W, 0xc268b86:W)
    void* f1f8;   // // +0x1f8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267dbd:W, 0xc26845e:R, 0xc268b41:R, 0xc268b91:W)
    std::uint8_t pad0x200[0x28];   // +0x200..+0x227 padding (no observed access)
    std::uint64_t f228;   // // +0x228: std::uint64_t R/W  (R/W cited: 0xc267e7e:W, 0xc267ef1:R, 0xc268896:W, 0xc2688fd:R)
    std::uint64_t f230;   // // +0x230: std::uint64_t R/W  (R/W cited: 0xc267e32:W, 0xc267ef8:W, 0xc2682df:W, 0xc2682fc:R, 0xc26831d:R, 0xc26836b:W, 0xc2685ae:R, 0xc2686de:R, 0xc2686ee:R, 0xc268722:R, 0xc268a7c:R, 0xc268ac4:R, 0xc268aef:R, 0xc268bb0:R, 0xc268bfe:W)
    void* f238;   // // +0x238: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18  (R/W cited: 0xc267eff:R, 0xc267f06:W, 0xc26859b:R, 0xc268737:R, 0xc268d1c:R)
    void* f240;   // // +0x240: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18  (R/W cited: 0xc2682d8:W, 0xc268355:W, 0xc268a9a:R, 0xc268adf:W, 0xc268be8:W)
    void* f248;   // // +0x248: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc268310:R, 0xc268360:W, 0xc268aa1:R, 0xc268ba3:R, 0xc268bf3:W)
    void* f250;   // // +0x250: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267e8c:W, 0xc267ee6:R, 0xc267f63:W, 0xc268141:R, 0xc2688a4:W, 0xc2688f2:R)
    std::uint64_t f258;   // // +0x258: std::uint64_t W  (R/W cited: 0xc267bb9:W)
    std::uint8_t f260;   // // +0x260: std::uint8_t R/W  (R/W cited: 0xc267bb2:W, 0xc268f59:R)
    std::uint8_t pad0x261[0xf];   // +0x261..+0x26f padding (no observed access)
    std::uint8_t f270;   // // +0x270: std::uint8_t R/W  (R/W cited: 0xc267bab:W, 0xc268f60:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_rsi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 17,slot 18,slot 34,slot 35  (R/W cited: 0xc267be7:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c267b90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc268284:W, 0xc268ab4:W, 0xc2690b6:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc267ba3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c267b90_rcx, f0) == 0x0, "sub_0xc267b90 rcx+0x0 field");
static_assert(offsetof(sub_c267b90_rcx, f8) == 0x8, "sub_0xc267b90 rcx+0x8 field");
static_assert(offsetof(sub_c267b90_rcx, f4c8) == 0x4c8, "sub_0xc267b90 rcx+0x4c8 field");
static_assert(offsetof(sub_c267b90_rcx, f6f0) == 0x6f0, "sub_0xc267b90 rcx+0x6f0 field");
static_assert(offsetof(sub_c267b90_rcx, f708) == 0x708, "sub_0xc267b90 rcx+0x708 field");
static_assert(offsetof(sub_c267b90_rcx, f950) == 0x950, "sub_0xc267b90 rcx+0x950 field");
static_assert(sizeof(sub_c267b90_rcx) >= 0x951, "sub_0xc267b90 rcx sizeof lower bound");

static_assert(offsetof(sub_c267b90_r9, f0) == 0x0, "sub_0xc267b90 r9+0x0 field");
static_assert(offsetof(sub_c267b90_r9, f4) == 0x4, "sub_0xc267b90 r9+0x4 field");
static_assert(offsetof(sub_c267b90_r9, f6) == 0x6, "sub_0xc267b90 r9+0x6 field");
static_assert(offsetof(sub_c267b90_r9, fa) == 0xa, "sub_0xc267b90 r9+0xa field");
static_assert(sizeof(sub_c267b90_r9) >= 0xc, "sub_0xc267b90 r9 sizeof lower bound");

static_assert(offsetof(sub_c267b90_r12, f1) == 0x1, "sub_0xc267b90 r12+0x1 field");
static_assert(offsetof(sub_c267b90_r12, f28) == 0x28, "sub_0xc267b90 r12+0x28 field");
static_assert(sizeof(sub_c267b90_r12) >= 0x29, "sub_0xc267b90 r12 sizeof lower bound");

static_assert(offsetof(sub_c267b90_r13, f1) == 0x1, "sub_0xc267b90 r13+0x1 field");
static_assert(offsetof(sub_c267b90_r13, f28) == 0x28, "sub_0xc267b90 r13+0x28 field");
static_assert(sizeof(sub_c267b90_r13) >= 0x29, "sub_0xc267b90 r13 sizeof lower bound");

static_assert(offsetof(sub_c267b90_r15, f0) == 0x0, "sub_0xc267b90 r15+0x0 field");
static_assert(offsetof(sub_c267b90_r15, f8) == 0x8, "sub_0xc267b90 r15+0x8 field");
static_assert(sizeof(sub_c267b90_r15) >= 0xc, "sub_0xc267b90 r15 sizeof lower bound");

static_assert(offsetof(sub_c267b90_rax, f0) == 0x0, "sub_0xc267b90 rax+0x0 field");
static_assert(offsetof(sub_c267b90_rax, f10) == 0x10, "sub_0xc267b90 rax+0x10 field");
static_assert(offsetof(sub_c267b90_rax, f20) == 0x20, "sub_0xc267b90 rax+0x20 field");
static_assert(offsetof(sub_c267b90_rax, f28) == 0x28, "sub_0xc267b90 rax+0x28 field");
static_assert(offsetof(sub_c267b90_rax, f2c) == 0x2c, "sub_0xc267b90 rax+0x2c field");
static_assert(offsetof(sub_c267b90_rax, f30) == 0x30, "sub_0xc267b90 rax+0x30 field");
static_assert(offsetof(sub_c267b90_rax, f34) == 0x34, "sub_0xc267b90 rax+0x34 field");
static_assert(offsetof(sub_c267b90_rax, f38) == 0x38, "sub_0xc267b90 rax+0x38 field");
static_assert(offsetof(sub_c267b90_rax, f3c) == 0x3c, "sub_0xc267b90 rax+0x3c field");
static_assert(offsetof(sub_c267b90_rax, f40) == 0x40, "sub_0xc267b90 rax+0x40 field");
static_assert(offsetof(sub_c267b90_rax, f44) == 0x44, "sub_0xc267b90 rax+0x44 field");
static_assert(offsetof(sub_c267b90_rax, f48) == 0x48, "sub_0xc267b90 rax+0x48 field");
static_assert(offsetof(sub_c267b90_rax, f4c) == 0x4c, "sub_0xc267b90 rax+0x4c field");
static_assert(offsetof(sub_c267b90_rax, f50) == 0x50, "sub_0xc267b90 rax+0x50 field");
static_assert(offsetof(sub_c267b90_rax, f54) == 0x54, "sub_0xc267b90 rax+0x54 field");
static_assert(offsetof(sub_c267b90_rax, f58) == 0x58, "sub_0xc267b90 rax+0x58 field");
static_assert(offsetof(sub_c267b90_rax, f68) == 0x68, "sub_0xc267b90 rax+0x68 field");
static_assert(offsetof(sub_c267b90_rax, f78) == 0x78, "sub_0xc267b90 rax+0x78 field");
static_assert(offsetof(sub_c267b90_rax, f88) == 0x88, "sub_0xc267b90 rax+0x88 field");
static_assert(offsetof(sub_c267b90_rax, f90) == 0x90, "sub_0xc267b90 rax+0x90 field");
static_assert(offsetof(sub_c267b90_rax, f98) == 0x98, "sub_0xc267b90 rax+0x98 field");
static_assert(offsetof(sub_c267b90_rax, fa8) == 0xa8, "sub_0xc267b90 rax+0xa8 field");
static_assert(offsetof(sub_c267b90_rax, fb8) == 0xb8, "sub_0xc267b90 rax+0xb8 field");
static_assert(offsetof(sub_c267b90_rax, fc8) == 0xc8, "sub_0xc267b90 rax+0xc8 field");
static_assert(offsetof(sub_c267b90_rax, fd8) == 0xd8, "sub_0xc267b90 rax+0xd8 field");
static_assert(offsetof(sub_c267b90_rax, fe8) == 0xe8, "sub_0xc267b90 rax+0xe8 field");
static_assert(offsetof(sub_c267b90_rax, ff8) == 0xf8, "sub_0xc267b90 rax+0xf8 field");
static_assert(offsetof(sub_c267b90_rax, f108) == 0x108, "sub_0xc267b90 rax+0x108 field");
static_assert(offsetof(sub_c267b90_rax, f118) == 0x118, "sub_0xc267b90 rax+0x118 field");
static_assert(offsetof(sub_c267b90_rax, f120) == 0x120, "sub_0xc267b90 rax+0x120 field");
static_assert(offsetof(sub_c267b90_rax, f938) == 0x938, "sub_0xc267b90 rax+0x938 field");
static_assert(sizeof(sub_c267b90_rax) >= 0x939, "sub_0xc267b90 rax sizeof lower bound");

static_assert(offsetof(sub_c267b90_rbp, f0) == 0x0, "sub_0xc267b90 rbp+0x0 field");
static_assert(offsetof(sub_c267b90_rbp, f8) == 0x8, "sub_0xc267b90 rbp+0x8 field");
static_assert(offsetof(sub_c267b90_rbp, f18) == 0x18, "sub_0xc267b90 rbp+0x18 field");
static_assert(offsetof(sub_c267b90_rbp, f20) == 0x20, "sub_0xc267b90 rbp+0x20 field");
static_assert(offsetof(sub_c267b90_rbp, f28) == 0x28, "sub_0xc267b90 rbp+0x28 field");
static_assert(offsetof(sub_c267b90_rbp, f30) == 0x30, "sub_0xc267b90 rbp+0x30 field");
static_assert(offsetof(sub_c267b90_rbp, f38) == 0x38, "sub_0xc267b90 rbp+0x38 field");
static_assert(offsetof(sub_c267b90_rbp, f40) == 0x40, "sub_0xc267b90 rbp+0x40 field");
static_assert(offsetof(sub_c267b90_rbp, f48) == 0x48, "sub_0xc267b90 rbp+0x48 field");
static_assert(offsetof(sub_c267b90_rbp, f58) == 0x58, "sub_0xc267b90 rbp+0x58 field");
static_assert(offsetof(sub_c267b90_rbp, f5c) == 0x5c, "sub_0xc267b90 rbp+0x5c field");
static_assert(offsetof(sub_c267b90_rbp, f60) == 0x60, "sub_0xc267b90 rbp+0x60 field");
static_assert(offsetof(sub_c267b90_rbp, f64) == 0x64, "sub_0xc267b90 rbp+0x64 field");
static_assert(offsetof(sub_c267b90_rbp, f68) == 0x68, "sub_0xc267b90 rbp+0x68 field");
static_assert(offsetof(sub_c267b90_rbp, f6c) == 0x6c, "sub_0xc267b90 rbp+0x6c field");
static_assert(offsetof(sub_c267b90_rbp, f70) == 0x70, "sub_0xc267b90 rbp+0x70 field");
static_assert(offsetof(sub_c267b90_rbp, f78) == 0x78, "sub_0xc267b90 rbp+0x78 field");
static_assert(offsetof(sub_c267b90_rbp, f7c) == 0x7c, "sub_0xc267b90 rbp+0x7c field");
static_assert(offsetof(sub_c267b90_rbp, f8c) == 0x8c, "sub_0xc267b90 rbp+0x8c field");
static_assert(offsetof(sub_c267b90_rbp, f94) == 0x94, "sub_0xc267b90 rbp+0x94 field");
static_assert(offsetof(sub_c267b90_rbp, f98) == 0x98, "sub_0xc267b90 rbp+0x98 field");
static_assert(offsetof(sub_c267b90_rbp, fa8) == 0xa8, "sub_0xc267b90 rbp+0xa8 field");
static_assert(offsetof(sub_c267b90_rbp, fac) == 0xac, "sub_0xc267b90 rbp+0xac field");
static_assert(offsetof(sub_c267b90_rbp, fb0) == 0xb0, "sub_0xc267b90 rbp+0xb0 field");
static_assert(offsetof(sub_c267b90_rbp, fb4) == 0xb4, "sub_0xc267b90 rbp+0xb4 field");
static_assert(offsetof(sub_c267b90_rbp, f130) == 0x130, "sub_0xc267b90 rbp+0x130 field");
static_assert(offsetof(sub_c267b90_rbp, f138) == 0x138, "sub_0xc267b90 rbp+0x138 field");
static_assert(offsetof(sub_c267b90_rbp, f148) == 0x148, "sub_0xc267b90 rbp+0x148 field");
static_assert(offsetof(sub_c267b90_rbp, f150) == 0x150, "sub_0xc267b90 rbp+0x150 field");
static_assert(offsetof(sub_c267b90_rbp, f158) == 0x158, "sub_0xc267b90 rbp+0x158 field");
static_assert(offsetof(sub_c267b90_rbp, f160) == 0x160, "sub_0xc267b90 rbp+0x160 field");
static_assert(offsetof(sub_c267b90_rbp, f168) == 0x168, "sub_0xc267b90 rbp+0x168 field");
static_assert(offsetof(sub_c267b90_rbp, f170) == 0x170, "sub_0xc267b90 rbp+0x170 field");
static_assert(offsetof(sub_c267b90_rbp, f178) == 0x178, "sub_0xc267b90 rbp+0x178 field");
static_assert(offsetof(sub_c267b90_rbp, f180) == 0x180, "sub_0xc267b90 rbp+0x180 field");
static_assert(offsetof(sub_c267b90_rbp, f190) == 0x190, "sub_0xc267b90 rbp+0x190 field");
static_assert(offsetof(sub_c267b90_rbp, f198) == 0x198, "sub_0xc267b90 rbp+0x198 field");
static_assert(offsetof(sub_c267b90_rbp, f1a0) == 0x1a0, "sub_0xc267b90 rbp+0x1a0 field");
static_assert(offsetof(sub_c267b90_rbp, f1b0) == 0x1b0, "sub_0xc267b90 rbp+0x1b0 field");
static_assert(offsetof(sub_c267b90_rbp, f1b8) == 0x1b8, "sub_0xc267b90 rbp+0x1b8 field");
static_assert(offsetof(sub_c267b90_rbp, f1c0) == 0x1c0, "sub_0xc267b90 rbp+0x1c0 field");
static_assert(offsetof(sub_c267b90_rbp, f1d0) == 0x1d0, "sub_0xc267b90 rbp+0x1d0 field");
static_assert(offsetof(sub_c267b90_rbp, f1d8) == 0x1d8, "sub_0xc267b90 rbp+0x1d8 field");
static_assert(offsetof(sub_c267b90_rbp, f1e0) == 0x1e0, "sub_0xc267b90 rbp+0x1e0 field");
static_assert(offsetof(sub_c267b90_rbp, f1e8) == 0x1e8, "sub_0xc267b90 rbp+0x1e8 field");
static_assert(offsetof(sub_c267b90_rbp, f1f0) == 0x1f0, "sub_0xc267b90 rbp+0x1f0 field");
static_assert(offsetof(sub_c267b90_rbp, f1f8) == 0x1f8, "sub_0xc267b90 rbp+0x1f8 field");
static_assert(offsetof(sub_c267b90_rbp, f228) == 0x228, "sub_0xc267b90 rbp+0x228 field");
static_assert(offsetof(sub_c267b90_rbp, f230) == 0x230, "sub_0xc267b90 rbp+0x230 field");
static_assert(offsetof(sub_c267b90_rbp, f238) == 0x238, "sub_0xc267b90 rbp+0x238 field");
static_assert(offsetof(sub_c267b90_rbp, f240) == 0x240, "sub_0xc267b90 rbp+0x240 field");
static_assert(offsetof(sub_c267b90_rbp, f248) == 0x248, "sub_0xc267b90 rbp+0x248 field");
static_assert(offsetof(sub_c267b90_rbp, f250) == 0x250, "sub_0xc267b90 rbp+0x250 field");
static_assert(offsetof(sub_c267b90_rbp, f258) == 0x258, "sub_0xc267b90 rbp+0x258 field");
static_assert(offsetof(sub_c267b90_rbp, f260) == 0x260, "sub_0xc267b90 rbp+0x260 field");
static_assert(offsetof(sub_c267b90_rbp, f270) == 0x270, "sub_0xc267b90 rbp+0x270 field");
static_assert(sizeof(sub_c267b90_rbp) >= 0x271, "sub_0xc267b90 rbp sizeof lower bound");

static_assert(offsetof(sub_c267b90_rsi, f0) == 0x0, "sub_0xc267b90 rsi+0x0 field");
static_assert(sizeof(sub_c267b90_rsi) >= 0x8, "sub_0xc267b90 rsi sizeof lower bound");

static_assert(offsetof(sub_c267b90_rsp, f20) == 0x20, "sub_0xc267b90 rsp+0x20 field");
static_assert(offsetof(sub_c267b90_rsp, f80) == 0x80, "sub_0xc267b90 rsp+0x80 field");
static_assert(sizeof(sub_c267b90_rsp) >= 0x81, "sub_0xc267b90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc267b90  push rbp; 0xc267b91  push r15; 0xc267b93  push r14; 0xc267b95  push r13
void sub_c267b90(void* self, std::uint32_t flag);

} // namespace native::helpers




