#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_566b500, reverse-engineered from the disassembly
// of [0x566b500, 0x566c770), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x566b65a:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x566b685:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x566b65d:R)
    std::uint8_t pad0x20[0x230];   // +0x20..+0x24f padding (no observed access)
    std::uint8_t f250;   // // +0x250: std::uint8_t W  (R/W cited: 0x566b564:W)
    std::uint8_t pad0x251[0x7];   // +0x251..+0x257 padding (no observed access)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x566b56e:W)
    std::uint8_t pad0x259[0x3];   // +0x259..+0x25b padding (no observed access)
    std::uint8_t f25c;   // // +0x25c: std::uint8_t W  (R/W cited: 0x566b579:W)
    std::uint8_t pad0x25d[0x3];   // +0x25d..+0x25f padding (no observed access)
    std::uint8_t f260;   // // +0x260: std::uint8_t W  (R/W cited: 0x566b584:W)
    std::uint8_t pad0x261[0x3];   // +0x261..+0x263 padding (no observed access)
    std::uint8_t f264;   // // +0x264: std::uint8_t W  (R/W cited: 0x566b58f:W)
    std::uint8_t pad0x265[0x3];   // +0x265..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t W  (R/W cited: 0x566b5a7:W)
    std::uint8_t pad0x269[0x3];   // +0x269..+0x26b padding (no observed access)
    std::uint8_t f26c;   // // +0x26c: std::uint8_t W  (R/W cited: 0x566b59b:W)
    std::uint8_t pad0x26d[0x3];   // +0x26d..+0x26f padding (no observed access)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x566b5c1:W)
    std::uint64_t f280[2];   // // +0x280: std::uint64_t[2] W  (R/W cited: 0x566b5c9:W)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] W  (R/W cited: 0x566b5d1:W)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x566b5d9:W)
    std::uint64_t f2b0[2];   // // +0x2b0: std::uint64_t[2] W  (R/W cited: 0x566b5e6:W)
    std::uint64_t f2c0[2];   // // +0x2c0: std::uint64_t[2] W  (R/W cited: 0x566b5f3:W)
    // // +0x2cf: std::uint64_t[2] W  (R/W cited: 0x566b600:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2d0[0x10];   // +0x2d0..+0x2df padding (no observed access)
    float f2e0;   // // +0x2e0: float W  (R/W cited: 0x566b60e:W)
    float f2e4;   // // +0x2e4: float W  (R/W cited: 0x566b61d:W)
    float f2e8;   // // +0x2e8: float W  (R/W cited: 0x566b62c:W)
    std::uint64_t f2ec[2];   // // +0x2ec: std::uint64_t[2] W  (R/W cited: 0x566b63a:W)
    std::uint8_t f2fc;   // // +0x2fc: std::uint8_t W  (R/W cited: 0x566b649:W)
    std::uint8_t pad0x2fd[0x3];   // +0x2fd..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t W  (R/W cited: 0x566b653:W)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] W  (R/W cited: 0x566b669:W)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] W  (R/W cited: 0x566b661:W)
    std::uint64_t f328[2];   // // +0x328: std::uint64_t[2] W  (R/W cited: 0x566b674:W, 0x566b6a8:W)
    // // +0x330: std::uint8_t W  (R/W cited: 0x566b6b3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] W  (R/W cited: 0x566b6be:W)
    std::uint8_t f348;   // // +0x348: std::uint8_t W  (R/W cited: 0x566b6c9:W)
    std::uint8_t pad0x349[0x7];   // +0x349..+0x34f padding (no observed access)
    std::uint64_t f350[2];   // // +0x350: std::uint64_t[2] R/W  (R/W cited: 0x566b6d0:R, 0x566b6ea:W)
    std::uint64_t f360[2];   // // +0x360: std::uint64_t[2] W  (R/W cited: 0x566b6f2:W)
    std::uint64_t f370[2];   // // +0x370: std::uint64_t[2] W  (R/W cited: 0x566b6fa:W)
    std::uint64_t f380[2];   // // +0x380: std::uint64_t[2] W  (R/W cited: 0x566b702:W)
    std::uint64_t f390[2];   // // +0x390: std::uint64_t[2] W  (R/W cited: 0x566b70f:W)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R  (R/W cited: 0x566b73b:R)
    std::uint8_t pad0x3a1[0x51f];   // +0x3a1..+0x8bf padding (no observed access)
    std::uint64_t f8c0;   // // +0x8c0: std::uint64_t W  (R/W cited: 0x566b717:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x566b650:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW  (R/W cited: 0x566b6d7:R, 0x566b76c:R, 0x566b80c:RW, 0x566b81d:R, 0x566c5f7:R, 0x566c60d:R, 0x566c622:R, 0x566c634:R, 0x566c67e:R, 0x566c693:R, 0x566c6d0:R, 0x566c6e5:R, 0x566c70b:R, 0x566c720:R)
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x566c33b:R, 0x566c344:RW, 0x566c5e3:R, 0x566c607:RW, 0x566c678:RW, 0x566c6ca:RW, 0x566c705:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x566c61c:RW, 0x566c68d:RW, 0x566c6df:RW, 0x566c71a:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x566b6db:R, 0x566b76f:R, 0x566b820:R)
    void* f20[2];   // // +0x20: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 10,slot 18,slot 430,slot 433,slot 436,slot 439,slot 442,slot 448,slot 459  (R/W cited: 0x566b6e0:R, 0x566b763:R, 0x566b814:R)
    // // +0x28: std::uint64_t[2] R  (R/W cited: 0x566b84d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x566b6e5:R)
    // // +0x38: std::uint64_t[2] R  (R/W cited: 0x566b851:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x566b70a:R)
    // // +0x48: std::uint64_t R  (R/W cited: 0x566b844:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0xf0];   // +0x50..+0x13f padding (no observed access)
    void* f140;   // // +0x140: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 10,slot 18,slot 430,slot 433,slot 436,slot 439,slot 442,slot 448,slot 459  (R/W cited: 0x566b77c:RW, 0x566b7c3:R, 0x566b82f:R, 0x566b839:W, 0x566b860:R, 0x566b86a:W)
    std::uint8_t pad0x148[0x428];   // +0x148..+0x56f padding (no observed access)
    std::uint64_t f570;   // // +0x570: std::uint64_t R  (R/W cited: 0x566b72b:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_r9 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566b5ae:R, 0x566b927:R, 0x566b9c2:R, 0x566b9f7:R, 0x566ba83:R, 0x566be15:R, 0x566bfa7:R, 0x566bfd7:R, 0x566c001:R, 0x566c054:R, 0x566c0bf:R, 0x566c0f2:R, 0x566c12e:R, 0x566c13f:R, 0x566c19b:R, 0x566c1d2:R, 0x566c20f:R, 0x566c24c:R, 0x566c289:R, 0x566c2c6:R, 0x566c303:R, 0x566c35a:R, 0x566c394:R, 0x566c417:R, 0x566c4aa:R, 0x566c4ad:W, 0x566c4b2:R, 0x566c4b6:W, 0x566c4be:W, 0x566c559:R, 0x566c58c:R, 0x566c5a9:R, 0x566c610:R, 0x566c668:R, 0x566c681:R, 0x566c6a5:R, 0x566c6d3:R, 0x566c70e:R)
    // // +0x04: float R  (R/W cited: 0x566be22:R, 0x566c59a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/RW  (R/W cited: 0x566b9c5:R, 0x566b9fa:R, 0x566be30:R, 0x566bfb8:R, 0x566c0d0:R, 0x566c171:R, 0x566c17a:RW, 0x566c1a5:R, 0x566c1ca:R, 0x566c1ce:R, 0x566c207:R, 0x566c20b:R, 0x566c244:R, 0x566c248:R, 0x566c281:R, 0x566c285:R, 0x566c2be:R, 0x566c2c2:R, 0x566c2fb:R, 0x566c2ff:R, 0x566c364:R, 0x566c390:R, 0x566c397:R, 0x566c436:R, 0x566c442:R, 0x566c4ca:RW, 0x566c544:R, 0x566c563:R, 0x566c5b3:R, 0x566c5ec:RW, 0x566c625:R, 0x566c654:R, 0x566c65d:RW, 0x566c696:R, 0x566c6c1:R, 0x566c6e8:R, 0x566c6fc:R, 0x566c723:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: float R  (R/W cited: 0x566be3e:R, 0x566c5bd:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f10[2];   // // +0x10: float[2] R  (R/W cited: 0x566b5b2:R, 0x566b92a:R, 0x566ba86:R, 0x566be4c:R, 0x566bfda:R, 0x566c004:R, 0x566c057:R, 0x566c0fd:R, 0x566c142:R, 0x566c43a:R, 0x566c43e:R, 0x566c5c7:R)
    // // +0x14: float R  (R/W cited: 0x566be5a:R, 0x566c10b:R, 0x566c5d1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float[2] R  (R/W cited: 0x566be68:R, 0x566c119:R, 0x566c3d7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float[2] R  (R/W cited: 0x566be76:R, 0x566bfde:R, 0x566c05b:R, 0x566c146:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x18[0x8];
    float f20[2];   // // +0x20: float[2] R  (R/W cited: 0x566b5b7:R, 0x566b92e:R, 0x566ba9a:R, 0x566be84:R, 0x566c008:R, 0x566c46d:R)
    // // +0x24: float R  (R/W cited: 0x566baa8:R, 0x566be92:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x27: std::uint8_t R  (R/W cited: 0x566b9b7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: float[2] R  (R/W cited: 0x566bab6:R, 0x566bea0:R, 0x566c3db:R, 0x566c495:R, 0x566c4ce:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x566bac4:R, 0x566beae:R, 0x566c077:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x28[0x8];
    float f30[2];   // // +0x30: float[2] R  (R/W cited: 0x566b5bc:R, 0x566b94a:R, 0x566bad2:R, 0x566bebc:R, 0x566c00c:R, 0x566c081:R, 0x566c4c1:R, 0x566c4d9:R)
    // // +0x34: float[2] R  (R/W cited: 0x566bae0:R, 0x566beca:R, 0x566c08b:R, 0x566c3df:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x38: float R  (R/W cited: 0x566baee:R, 0x566bed8:R, 0x566c095:R, 0x566c484:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x3c: float R  (R/W cited: 0x566bafc:R, 0x566bee6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x38[0x8];
    float f40[2];   // // +0x40: float[2] R  (R/W cited: 0x566b5e1:R, 0x566bb0a:R, 0x566bef4:R, 0x566c030:R, 0x566c0a7:R, 0x566c519:R)
    // // +0x44: float R  (R/W cited: 0x566bb18:R, 0x566bf02:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x46: std::uint8_t R  (R/W cited: 0x566bb24:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x48: float R  (R/W cited: 0x566bb2f:R, 0x566bf10:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x4c: float R  (R/W cited: 0x566bb3d:R, 0x566bf1e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x8];
    float f50[2];   // // +0x50: float[2] R  (R/W cited: 0x566b5ee:R, 0x566bb4b:R, 0x566bf2c:R, 0x566c03c:R, 0x566c50e:R)
    // // +0x54: float R  (R/W cited: 0x566bb59:R, 0x566bf3a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x58: float R  (R/W cited: 0x566bb67:R, 0x566bf48:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x5c: float R  (R/W cited: 0x566bb75:R, 0x566bf56:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x5f: std::uint64_t[2] R  (R/W cited: 0x566b5fb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x58[0x8];
    float f60[2];   // // +0x60: float[2] R  (R/W cited: 0x566bb83:R, 0x566bf64:R)
    // // +0x64: float R  (R/W cited: 0x566bb91:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x68: float R  (R/W cited: 0x566bb9f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x6c: float R  (R/W cited: 0x566bbad:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x68[0x8];
    float f70[2];   // // +0x70: float[2] R  (R/W cited: 0x566b608:R, 0x566bbbb:R, 0x566bf68:R)
    // // +0x72: std::uint8_t R  (R/W cited: 0x566bbc7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x74: float R  (R/W cited: 0x566b617:R, 0x566bbd2:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x78: float R  (R/W cited: 0x566b626:R, 0x566bbe0:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x7c: float[2] R  (R/W cited: 0x566b635:R, 0x566bbee:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x78[0x8];
    float f80[2];   // // +0x80: float[2] R  (R/W cited: 0x566bbfc:R, 0x566bf6c:R)
    // // +0x84: float R  (R/W cited: 0x566bc0d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x88: float R  (R/W cited: 0x566bc1e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x8c: float R  (R/W cited: 0x566b642:R, 0x566bc2f:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x88[0x8];
    float f90;   // // +0x90: float R  (R/W cited: 0x566bc40:R, 0x566bf8b:R)
    // // +0x94: float R  (R/W cited: 0x566bc51:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x94[0x4];
    std::uint16_t f98;   // // +0x98: std::uint16_t R  (R/W cited: 0x566bc62:R)
    std::uint8_t f9a;   // // +0x9a: std::uint8_t R  (R/W cited: 0x566bc71:R)
    std::uint8_t pad0x9b[0x1];   // +0x9b..+0x9b padding (no observed access)
    float f9c;   // // +0x9c: float R  (R/W cited: 0x566bc7f:R)
    float fa0;   // // +0xa0: float R  (R/W cited: 0x566bc90:R)
    float fa4;   // // +0xa4: float R  (R/W cited: 0x566bca1:R)
    float fa8;   // // +0xa8: float R  (R/W cited: 0x566bcb2:R)
    float fac;   // // +0xac: float R  (R/W cited: 0x566bcc3:R)
    float fb0;   // // +0xb0: float R  (R/W cited: 0x566bcd4:R)
    float fb4;   // // +0xb4: float R  (R/W cited: 0x566bce5:R)
    float fb8;   // // +0xb8: float R  (R/W cited: 0x566bcf6:R)
    float fbc;   // // +0xbc: float R  (R/W cited: 0x566bd07:R)
    std::uint16_t fc0;   // // +0xc0: std::uint16_t R  (R/W cited: 0x566bd18:R)
    std::uint8_t fc2;   // // +0xc2: std::uint8_t R  (R/W cited: 0x566bd27:R)
    std::uint8_t pad0xc3[0x1];   // +0xc3..+0xc3 padding (no observed access)
    float fc4;   // // +0xc4: float R  (R/W cited: 0x566bd35:R)
    float fc8;   // // +0xc8: float R  (R/W cited: 0x566bd46:R)
    float fcc;   // // +0xcc: float R  (R/W cited: 0x566bd57:R)
    float fd0;   // // +0xd0: float R  (R/W cited: 0x566bd68:R)
    float fd4;   // // +0xd4: float R  (R/W cited: 0x566bd79:R)
    float fd8;   // // +0xd8: float R  (R/W cited: 0x566bd8a:R)
    float fdc;   // // +0xdc: float R  (R/W cited: 0x566bd9b:R)
    float fe0;   // // +0xe0: float R  (R/W cited: 0x566bdac:R)
    float fe4;   // // +0xe4: float R  (R/W cited: 0x566bdbd:R)
    std::uint16_t fe8;   // // +0xe8: std::uint16_t R  (R/W cited: 0x566bddc:R)
    std::uint8_t fea;   // // +0xea: std::uint8_t R  (R/W cited: 0x566bdce:R)
    std::uint8_t pad0xeb[0x1];   // +0xeb..+0xeb padding (no observed access)
    std::uint64_t fec;   // // +0xec: std::uint64_t R  (R/W cited: 0x566bdeb:R)
    // // +0xf2: std::uint64_t R  (R/W cited: 0x566bdf2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xf4[0xc6c];   // +0xf4..+0xd5f padding (no observed access)
    std::uint64_t fd60[2];   // // +0xd60: std::uint64_t[2] R/W  (R/W cited: 0x566c1ee:R, 0x566c1f5:W)
    std::uint64_t fd70;   // // +0xd70: std::uint64_t W  (R/W cited: 0x566c1fc:W)
    std::uint64_t fd78[2];   // // +0xd78: std::uint64_t[2] R/W  (R/W cited: 0x566c22b:R, 0x566c232:W)
    std::uint64_t fd88;   // // +0xd88: std::uint64_t W  (R/W cited: 0x566c239:W)
    std::uint64_t fd90[2];   // // +0xd90: std::uint64_t[2] R/W  (R/W cited: 0x566c268:R, 0x566c26f:W)
    std::uint64_t fda0;   // // +0xda0: std::uint64_t W  (R/W cited: 0x566c276:W)
    std::uint64_t fda8[2];   // // +0xda8: std::uint64_t[2] R/W  (R/W cited: 0x566c2a5:R, 0x566c2ac:W)
    std::uint64_t fdb8;   // // +0xdb8: std::uint64_t W  (R/W cited: 0x566c2b3:W)
    std::uint64_t fdc0[2];   // // +0xdc0: std::uint64_t[2] R/W  (R/W cited: 0x566c2e2:R, 0x566c2e9:W)
    std::uint64_t fdd0;   // // +0xdd0: std::uint64_t W  (R/W cited: 0x566c2f0:W)
    std::uint64_t fdd8[2];   // // +0xdd8: std::uint64_t[2] R/W  (R/W cited: 0x566c32c:W, 0x566c348:R, 0x566c35d:W)
    // // +0xde0: std::uint8_t W  (R/W cited: 0x566c368:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fde8;   // // +0xde8: std::uint8_t W  (R/W cited: 0x566c36f:W)
    std::uint8_t pad0xde9[0x7];   // +0xde9..+0xdef padding (no observed access)
    std::uint64_t fdf0[2];   // // +0xdf0: std::uint64_t[2] R/W  (R/W cited: 0x566c376:R, 0x566c37d:W)
    std::uint64_t fe00;   // // +0xe00: std::uint64_t W  (R/W cited: 0x566c385:W)
    std::uint64_t fe08[2];   // // +0xe08: std::uint64_t[2] W  (R/W cited: 0x566c3f5:W)
    std::uint64_t fe18[2];   // // +0xe18: std::uint64_t[2] W  (R/W cited: 0x566c3ee:W)
    // // +0xe24: std::uint64_t[2] W  (R/W cited: 0x566c3e7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xe28[0x10];   // +0xe28..+0xe37 padding (no observed access)
    std::uint8_t fe38;   // // +0xe38: std::uint8_t W  (R/W cited: 0x566c3fc:W)
    std::uint8_t fe39;   // // +0xe39: std::uint8_t W  (R/W cited: 0x566c402:W)
    std::uint8_t pad0xe3a[0x2];   // +0xe3a..+0xe3b padding (no observed access)
    float fe3c;   // // +0xe3c: float W  (R/W cited: 0x566c408:W)
    std::uint8_t fe40;   // // +0xe40: std::uint8_t R/W  (R/W cited: 0x566c410:R, 0x566c41a:W)
    std::uint8_t pad0xe41[0x7];   // +0xe41..+0xe47 padding (no observed access)
    std::uint64_t fe48[2];   // // +0xe48: std::uint64_t[2] W  (R/W cited: 0x566c424:W)
    std::uint64_t fe58;   // // +0xe58: std::uint64_t W  (R/W cited: 0x566c42b:W)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x566b56b:R, 0x566b8a2:R, 0x566c56e:R)
    // // +0x04: std::uint32_t R  (R/W cited: 0x566b575:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t R  (R/W cited: 0x566b580:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t R  (R/W cited: 0x566b58b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x566b5a3:R, 0x566b8a6:R, 0x566c57a:R)
    // // +0x14: std::uint16_t R  (R/W cited: 0x566b596:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x566b8ab:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x566b8b0:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x566b8d5:R)
    std::uint32_t f50;   // // +0x50: std::uint32_t R  (R/W cited: 0x566b8e2:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_r11 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x566c54d:RW)
    std::uint8_t pad0x0c[0x31c];   // +0x0c..+0x327 padding (no observed access)
    std::uint8_t f328;   // // +0x328: std::uint8_t R  (R/W cited: 0x566b889:R)
    std::uint8_t pad0x329[0x597];   // +0x329..+0x8bf padding (no observed access)
    std::uint64_t f8c0;   // // +0x8c0: std::uint64_t R/W  (R/W cited: 0x566b786:R, 0x566b790:W)
    std::uint8_t f8c8;   // // +0x8c8: std::uint8_t W  (R/W cited: 0x566b89b:W)
    std::uint8_t pad0x8c9[0x3];   // +0x8c9..+0x8cb padding (no observed access)
    std::uint64_t f8cc[2];   // // +0x8cc: std::uint64_t[2] W  (R/W cited: 0x566b8b5:W)
    std::uint64_t f8dc[2];   // // +0x8dc: std::uint64_t[2] W  (R/W cited: 0x566b8bd:W)
    std::uint64_t f8ec[2];   // // +0x8ec: std::uint64_t[2] W  (R/W cited: 0x566b8c5:W)
    std::uint64_t f8fc[2];   // // +0x8fc: std::uint64_t[2] W  (R/W cited: 0x566b8cd:W)
    std::uint64_t f90c[2];   // // +0x90c: std::uint64_t[2] W  (R/W cited: 0x566b8da:W)
    std::uint8_t f91c;   // // +0x91c: std::uint8_t W  (R/W cited: 0x566b8e6:W)
    std::uint8_t pad0x91d[0x3];   // +0x91d..+0x91f padding (no observed access)
    std::uint8_t f920;   // // +0x920: std::uint8_t R  (R/W cited: 0x566b8ed:R)
    std::uint8_t pad0x921[0x8f];   // +0x921..+0x9af padding (no observed access)
    std::uint64_t f9b0[2];   // // +0x9b0: std::uint64_t[2] W  (R/W cited: 0x566b91f:W)
    std::uint64_t f9c0[2];   // // +0x9c0: std::uint64_t[2] W  (R/W cited: 0x566b917:W)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t W  (R/W cited: 0x566b909:W)
    std::uint8_t pad0x9d1[0x3];   // +0x9d1..+0x9d3 padding (no observed access)
    std::uint64_t f9d4[2];   // // +0x9d4: std::uint64_t[2] W  (R/W cited: 0x566b932:W)
    std::uint64_t f9e4[2];   // // +0x9e4: std::uint64_t[2] W  (R/W cited: 0x566b93a:W)
    std::uint64_t f9f4[2];   // // +0x9f4: std::uint64_t[2] W  (R/W cited: 0x566b942:W)
    std::uint8_t fa04;   // // +0xa04: std::uint8_t W  (R/W cited: 0x566b94d:W)
    std::uint8_t pad0xa05[0x3];   // +0xa05..+0xa07 padding (no observed access)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R/W  (R/W cited: 0x566b958:W, 0x566c17e:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    std::uint8_t fa10;   // // +0xa10: std::uint8_t W  (R/W cited: 0x566b964:W)
    std::uint8_t pad0xa11[0x7];   // +0xa11..+0xa17 padding (no observed access)
    std::uint64_t fa18[2];   // // +0xa18: std::uint64_t[2] W  (R/W cited: 0x566b96e:W, 0x566ba18:W)
    // // +0xa20: std::uint8_t W  (R/W cited: 0x566ba1f:W, 0x566ba4b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fa28;   // // +0xa28: std::uint64_t W  (R/W cited: 0x566b976:W, 0x566ba29:W)
    std::uint64_t fa30[2];   // // +0xa30: std::uint64_t[2] W  (R/W cited: 0x566ba7b:W)
    std::uint64_t fa40[2];   // // +0xa40: std::uint64_t[2] W  (R/W cited: 0x566ba73:W)
    std::uint64_t fa50[2];   // // +0xa50: std::uint64_t[2] W  (R/W cited: 0x566ba6b:W)
    std::uint64_t fa60[2];   // // +0xa60: std::uint64_t[2] W  (R/W cited: 0x566ba8a:W)
    std::uint64_t fa70[2];   // // +0xa70: std::uint64_t[2] W  (R/W cited: 0x566ba92:W)
    float fa80;   // // +0xa80: float W  (R/W cited: 0x566ba9f:W)
    float fa84;   // // +0xa84: float W  (R/W cited: 0x566baad:W)
    float fa88;   // // +0xa88: float W  (R/W cited: 0x566babb:W)
    float fa8c;   // // +0xa8c: float W  (R/W cited: 0x566bac9:W)
    float fa90;   // // +0xa90: float W  (R/W cited: 0x566bad7:W)
    float fa94;   // // +0xa94: float W  (R/W cited: 0x566bae5:W)
    float fa98;   // // +0xa98: float W  (R/W cited: 0x566baf3:W)
    float fa9c;   // // +0xa9c: float W  (R/W cited: 0x566bb01:W)
    float faa0;   // // +0xaa0: float W  (R/W cited: 0x566bb0f:W)
    std::uint8_t faa4;   // // +0xaa4: std::uint8_t W  (R/W cited: 0x566bb1c:W)
    std::uint8_t pad0xaa5[0x1];   // +0xaa5..+0xaa5 padding (no observed access)
    std::uint8_t faa6;   // // +0xaa6: std::uint8_t W  (R/W cited: 0x566bb28:W)
    std::uint8_t pad0xaa7[0x1];   // +0xaa7..+0xaa7 padding (no observed access)
    float faa8;   // // +0xaa8: float W  (R/W cited: 0x566bb34:W)
    float faac;   // // +0xaac: float W  (R/W cited: 0x566bb42:W)
    float fab0;   // // +0xab0: float W  (R/W cited: 0x566bb50:W)
    float fab4;   // // +0xab4: float W  (R/W cited: 0x566bb5e:W)
    float fab8;   // // +0xab8: float W  (R/W cited: 0x566bb6c:W)
    float fabc;   // // +0xabc: float W  (R/W cited: 0x566bb7a:W)
    float fac0;   // // +0xac0: float W  (R/W cited: 0x566bb88:W)
    float fac4;   // // +0xac4: float W  (R/W cited: 0x566bb96:W)
    float fac8;   // // +0xac8: float W  (R/W cited: 0x566bba4:W)
    float facc;   // // +0xacc: float W  (R/W cited: 0x566bbb2:W)
    std::uint8_t fad0;   // // +0xad0: std::uint8_t W  (R/W cited: 0x566bbbf:W)
    std::uint8_t pad0xad1[0x1];   // +0xad1..+0xad1 padding (no observed access)
    std::uint8_t fad2;   // // +0xad2: std::uint8_t W  (R/W cited: 0x566bbcb:W)
    std::uint8_t pad0xad3[0x1];   // +0xad3..+0xad3 padding (no observed access)
    float fad4;   // // +0xad4: float W  (R/W cited: 0x566bbd7:W)
    float fad8;   // // +0xad8: float W  (R/W cited: 0x566bbe5:W)
    float fadc;   // // +0xadc: float W  (R/W cited: 0x566bbf3:W)
    float fae0;   // // +0xae0: float W  (R/W cited: 0x566bc04:W)
    float fae4;   // // +0xae4: float W  (R/W cited: 0x566bc15:W)
    float fae8;   // // +0xae8: float W  (R/W cited: 0x566bc26:W)
    float faec;   // // +0xaec: float W  (R/W cited: 0x566bc37:W)
    float faf0;   // // +0xaf0: float W  (R/W cited: 0x566bc48:W)
    float faf4;   // // +0xaf4: float W  (R/W cited: 0x566bc59:W)
    std::uint8_t faf8;   // // +0xaf8: std::uint8_t W  (R/W cited: 0x566bc69:W)
    std::uint8_t pad0xaf9[0x1];   // +0xaf9..+0xaf9 padding (no observed access)
    std::uint8_t fafa;   // // +0xafa: std::uint8_t W  (R/W cited: 0x566bc78:W)
    std::uint8_t pad0xafb[0x1];   // +0xafb..+0xafb padding (no observed access)
    float fafc;   // // +0xafc: float W  (R/W cited: 0x566bc87:W)
    float fb00;   // // +0xb00: float W  (R/W cited: 0x566bc98:W)
    float fb04;   // // +0xb04: float W  (R/W cited: 0x566bca9:W)
    float fb08;   // // +0xb08: float W  (R/W cited: 0x566bcba:W)
    float fb0c;   // // +0xb0c: float W  (R/W cited: 0x566bccb:W)
    float fb10;   // // +0xb10: float W  (R/W cited: 0x566bcdc:W)
    float fb14;   // // +0xb14: float W  (R/W cited: 0x566bced:W)
    float fb18;   // // +0xb18: float W  (R/W cited: 0x566bcfe:W)
    float fb1c;   // // +0xb1c: float W  (R/W cited: 0x566bd0f:W)
    std::uint8_t fb20;   // // +0xb20: std::uint8_t W  (R/W cited: 0x566bd1f:W)
    std::uint8_t pad0xb21[0x1];   // +0xb21..+0xb21 padding (no observed access)
    std::uint8_t fb22;   // // +0xb22: std::uint8_t W  (R/W cited: 0x566bd2e:W)
    std::uint8_t pad0xb23[0x1];   // +0xb23..+0xb23 padding (no observed access)
    float fb24;   // // +0xb24: float W  (R/W cited: 0x566bd3d:W)
    float fb28;   // // +0xb28: float W  (R/W cited: 0x566bd4e:W)
    float fb2c;   // // +0xb2c: float W  (R/W cited: 0x566bd5f:W)
    float fb30;   // // +0xb30: float W  (R/W cited: 0x566bd70:W)
    float fb34;   // // +0xb34: float W  (R/W cited: 0x566bd81:W)
    float fb38;   // // +0xb38: float W  (R/W cited: 0x566bd92:W)
    float fb3c;   // // +0xb3c: float W  (R/W cited: 0x566bda3:W)
    float fb40;   // // +0xb40: float W  (R/W cited: 0x566bdb4:W)
    float fb44;   // // +0xb44: float W  (R/W cited: 0x566bdc5:W)
    std::uint8_t fb48;   // // +0xb48: std::uint8_t W  (R/W cited: 0x566bde3:W)
    std::uint8_t pad0xb49[0x1];   // +0xb49..+0xb49 padding (no observed access)
    std::uint8_t fb4a;   // // +0xb4a: std::uint8_t W  (R/W cited: 0x566bdd5:W)
    std::uint8_t pad0xb4b[0x1];   // +0xb4b..+0xb4b padding (no observed access)
    std::uint8_t fb4c;   // // +0xb4c: std::uint8_t W  (R/W cited: 0x566bdf9:W)
    std::uint8_t pad0xb4d[0x5];   // +0xb4d..+0xb51 padding (no observed access)
    std::uint8_t fb52;   // // +0xb52: std::uint8_t W  (R/W cited: 0x566be07:W)
    std::uint8_t pad0xb53[0x9];   // +0xb53..+0xb5b padding (no observed access)
    float fb5c;   // // +0xb5c: float W  (R/W cited: 0x566be19:W)
    float fb60;   // // +0xb60: float W  (R/W cited: 0x566be27:W)
    float fb64;   // // +0xb64: float W  (R/W cited: 0x566be35:W)
    float fb68;   // // +0xb68: float W  (R/W cited: 0x566be43:W)
    float fb6c;   // // +0xb6c: float W  (R/W cited: 0x566be51:W)
    float fb70;   // // +0xb70: float W  (R/W cited: 0x566be5f:W)
    float fb74;   // // +0xb74: float W  (R/W cited: 0x566be6d:W)
    float fb78;   // // +0xb78: float W  (R/W cited: 0x566be7b:W)
    float fb7c;   // // +0xb7c: float W  (R/W cited: 0x566be89:W)
    float fb80;   // // +0xb80: float W  (R/W cited: 0x566be97:W)
    float fb84;   // // +0xb84: float W  (R/W cited: 0x566bea5:W)
    float fb88;   // // +0xb88: float W  (R/W cited: 0x566beb3:W)
    float fb8c;   // // +0xb8c: float W  (R/W cited: 0x566bec1:W)
    float fb90;   // // +0xb90: float W  (R/W cited: 0x566becf:W)
    float fb94;   // // +0xb94: float W  (R/W cited: 0x566bedd:W)
    float fb98;   // // +0xb98: float W  (R/W cited: 0x566beeb:W)
    float fb9c;   // // +0xb9c: float W  (R/W cited: 0x566bef9:W)
    float fba0;   // // +0xba0: float W  (R/W cited: 0x566bf07:W)
    float fba4;   // // +0xba4: float W  (R/W cited: 0x566bf15:W)
    float fba8;   // // +0xba8: float W  (R/W cited: 0x566bf23:W)
    float fbac;   // // +0xbac: float W  (R/W cited: 0x566bf31:W)
    float fbb0;   // // +0xbb0: float W  (R/W cited: 0x566bf3f:W)
    float fbb4;   // // +0xbb4: float W  (R/W cited: 0x566bf4d:W)
    float fbb8;   // // +0xbb8: float W  (R/W cited: 0x566bf5b:W)
    std::uint64_t fbbc[2];   // // +0xbbc: std::uint64_t[2] W  (R/W cited: 0x566bf73:W)
    std::uint64_t fbcc[2];   // // +0xbcc: std::uint64_t[2] W  (R/W cited: 0x566bf7b:W)
    std::uint64_t fbdc[2];   // // +0xbdc: std::uint64_t[2] W  (R/W cited: 0x566bf83:W)
    std::uint8_t fbec;   // // +0xbec: std::uint8_t W  (R/W cited: 0x566bf92:W)
    std::uint8_t pad0xbed[0x7];   // +0xbed..+0xbf3 padding (no observed access)
    std::uint8_t fbf4;   // // +0xbf4: std::uint8_t W  (R/W cited: 0x566bfa0:W)
    std::uint8_t pad0xbf5[0x3];   // +0xbf5..+0xbf7 padding (no observed access)
    std::uint8_t fbf8;   // // +0xbf8: std::uint8_t W  (R/W cited: 0x566bfaa:W)
    std::uint8_t pad0xbf9[0x7];   // +0xbf9..+0xbff padding (no observed access)
    std::uint8_t fc00;   // // +0xc00: std::uint8_t W  (R/W cited: 0x566bfbb:W)
    std::uint8_t pad0xc01[0x3];   // +0xc01..+0xc03 padding (no observed access)
    std::uint8_t fc04;   // // +0xc04: std::uint8_t W  (R/W cited: 0x566bfc9:W)
    std::uint8_t pad0xc05[0x3];   // +0xc05..+0xc07 padding (no observed access)
    std::uint64_t fc08[2];   // // +0xc08: std::uint64_t[2] W  (R/W cited: 0x566bfe9:W)
    std::uint64_t fc18[2];   // // +0xc18: std::uint64_t[2] W  (R/W cited: 0x566bff1:W)
    // // +0xc24: std::uint64_t[2] W  (R/W cited: 0x566bff9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xc28[0xc];   // +0xc28..+0xc33 padding (no observed access)
    std::uint64_t fc34[2];   // // +0xc34: std::uint64_t[2] W  (R/W cited: 0x566c010:W)
    std::uint64_t fc44[2];   // // +0xc44: std::uint64_t[2] W  (R/W cited: 0x566c018:W)
    std::uint64_t fc54[2];   // // +0xc54: std::uint64_t[2] W  (R/W cited: 0x566c020:W)
    std::uint64_t fc64[2];   // // +0xc64: std::uint64_t[2] W  (R/W cited: 0x566c028:W)
    std::uint64_t fc74[2];   // // +0xc74: std::uint64_t[2] W  (R/W cited: 0x566c034:W)
    std::uint8_t fc84;   // // +0xc84: std::uint8_t W  (R/W cited: 0x566c03f:W)
    std::uint8_t pad0xc85[0x3];   // +0xc85..+0xc87 padding (no observed access)
    std::uint8_t fc88;   // // +0xc88: std::uint8_t W  (R/W cited: 0x566c04d:W)
    std::uint8_t pad0xc89[0x3];   // +0xc89..+0xc8b padding (no observed access)
    std::uint64_t fc8c[2];   // // +0xc8c: std::uint64_t[2] W  (R/W cited: 0x566c06f:W)
    std::uint64_t fc9c[2];   // // +0xc9c: std::uint64_t[2] W  (R/W cited: 0x566c067:W)
    // // +0xca8: std::uint64_t[2] W  (R/W cited: 0x566c05f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcac[0xc];   // +0xcac..+0xcb7 padding (no observed access)
    std::uint8_t fcb8;   // // +0xcb8: std::uint8_t W  (R/W cited: 0x566c07a:W)
    std::uint8_t pad0xcb9[0x3];   // +0xcb9..+0xcbb padding (no observed access)
    std::uint8_t fcbc;   // // +0xcbc: std::uint8_t W  (R/W cited: 0x566c084:W)
    std::uint8_t pad0xcbd[0x3];   // +0xcbd..+0xcbf padding (no observed access)
    std::uint8_t fcc0;   // // +0xcc0: std::uint8_t W  (R/W cited: 0x566c08e:W)
    std::uint8_t pad0xcc1[0x3];   // +0xcc1..+0xcc3 padding (no observed access)
    std::uint8_t fcc4;   // // +0xcc4: std::uint8_t W  (R/W cited: 0x566c099:W)
    std::uint8_t pad0xcc5[0x7];   // +0xcc5..+0xccb padding (no observed access)
    std::uint8_t fccc;   // // +0xccc: std::uint8_t W  (R/W cited: 0x566c0aa:W)
    std::uint8_t pad0xccd[0x3];   // +0xccd..+0xccf padding (no observed access)
    std::uint8_t fcd0;   // // +0xcd0: std::uint8_t W  (R/W cited: 0x566c0b8:W)
    std::uint8_t pad0xcd1[0x3];   // +0xcd1..+0xcd3 padding (no observed access)
    std::uint8_t fcd4;   // // +0xcd4: std::uint8_t W  (R/W cited: 0x566c0c2:W)
    std::uint8_t pad0xcd5[0x7];   // +0xcd5..+0xcdb padding (no observed access)
    std::uint8_t fcdc;   // // +0xcdc: std::uint8_t W  (R/W cited: 0x566c0d3:W)
    std::uint8_t pad0xcdd[0x3];   // +0xcdd..+0xcdf padding (no observed access)
    float fce0;   // // +0xce0: float W  (R/W cited: 0x566c0e9:W)
    std::uint64_t fce4[2];   // // +0xce4: std::uint64_t[2] W  (R/W cited: 0x566c0f5:W)
    float fcf4;   // // +0xcf4: float W  (R/W cited: 0x566c102:W)
    float fcf8;   // // +0xcf8: float W  (R/W cited: 0x566c110:W)
    float fcfc;   // // +0xcfc: float W  (R/W cited: 0x566c125:W)
    std::uint8_t fd00;   // // +0xd00: std::uint8_t W  (R/W cited: 0x566c131:W)
    std::uint8_t pad0xd01[0x7];   // +0xd01..+0xd07 padding (no observed access)
    std::uint64_t fd08[2];   // // +0xd08: std::uint64_t[2] W  (R/W cited: 0x566c14a:W)
    std::uint64_t fd18[2];   // // +0xd18: std::uint64_t[2] W  (R/W cited: 0x566c152:W)
    // // +0xd24: std::uint64_t[2] W  (R/W cited: 0x566c15a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xd28[0x10];   // +0xd28..+0xd37 padding (no observed access)
    std::uint64_t fd38[2];   // // +0xd38: std::uint64_t[2] R/W  (R/W cited: 0x566c162:W, 0x566c189:R, 0x566c19e:W)
    // // +0xd40: std::uint8_t W  (R/W cited: 0x566c1a9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd48[2];   // // +0xd48: std::uint64_t[2] R/W  (R/W cited: 0x566c1b0:R, 0x566c1b7:W)
    std::uint64_t fd58;   // // +0xd58: std::uint64_t W  (R/W cited: 0x566c1bf:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x566b954:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x566b95f:R)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x566b986:R, 0x566ba30:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x566b981:R, 0x566ba35:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x566ba59:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x566ba5f:R)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R  (R/W cited: 0x566ba65:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_r14 {
    std::uint8_t pad0x00[0xe60];   // +0x00..+0xe5f padding (no observed access)
    std::uint8_t fe60;   // // +0xe60: std::uint8_t W  (R/W cited: 0x566c475:W)
    std::uint8_t pad0xe61[0x7];   // +0xe61..+0xe67 padding (no observed access)
    std::uint8_t fe68;   // // +0xe68: std::uint8_t R/W  (R/W cited: 0x566c48e:R, 0x566c4d2:W)
    std::uint8_t pad0xe69[0x7];   // +0xe69..+0xe6f padding (no observed access)
    std::uint8_t fe70;   // // +0xe70: std::uint8_t W  (R/W cited: 0x566c4dd:W)
    std::uint8_t pad0xe71[0x7];   // +0xe71..+0xe77 padding (no observed access)
    std::uint8_t fe78;   // // +0xe78: std::uint8_t W  (R/W cited: 0x566c47c:W, 0x566c4e4:W)
    std::uint8_t pad0xe79[0x7];   // +0xe79..+0xe7f padding (no observed access)
    std::uint64_t fe80[2];   // // +0xe80: std::uint64_t[2] W  (R/W cited: 0x566c51d:W)
    std::uint8_t fe90;   // // +0xe90: std::uint8_t W  (R/W cited: 0x566c512:W)
    std::uint8_t pad0xe91[0x7];   // +0xe91..+0xe97 padding (no observed access)
    std::uint8_t fe98;   // // +0xe98: std::uint8_t W  (R/W cited: 0x566c529:W)
    std::uint8_t pad0xe99[0x7];   // +0xe99..+0xe9f padding (no observed access)
    float fea0;   // // +0xea0: float W  (R/W cited: 0x566c530:W)
    std::uint8_t pad0xea4[0x4];   // +0xea4..+0xea7 padding (no observed access)
    std::uint64_t fea8[2];   // // +0xea8: std::uint64_t[2] W  (R/W cited: 0x566c53c:W, 0x566c55c:W)
    // // +0xeb0: std::uint8_t W  (R/W cited: 0x566c567:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t feb8[2];   // // +0xeb8: std::uint64_t[2] W  (R/W cited: 0x566c572:W)
    std::uint8_t fec8;   // // +0xec8: std::uint8_t W  (R/W cited: 0x566c57e:W)
    std::uint8_t pad0xec9[0x7];   // +0xec9..+0xecf padding (no observed access)
    std::uint8_t fed0;   // // +0xed0: std::uint8_t W  (R/W cited: 0x566c585:W)
    std::uint8_t pad0xed1[0x7];   // +0xed1..+0xed7 padding (no observed access)
    float fed8;   // // +0xed8: float W  (R/W cited: 0x566c591:W)
    float fedc;   // // +0xedc: float W  (R/W cited: 0x566c5a0:W)
    std::uint8_t fee0;   // // +0xee0: std::uint8_t W  (R/W cited: 0x566c5ac:W)
    std::uint8_t pad0xee1[0x7];   // +0xee1..+0xee7 padding (no observed access)
    std::uint8_t fee8;   // // +0xee8: std::uint8_t W  (R/W cited: 0x566c5b6:W)
    std::uint8_t pad0xee9[0x3];   // +0xee9..+0xeeb padding (no observed access)
    std::uint8_t feec;   // // +0xeec: std::uint8_t W  (R/W cited: 0x566c5c0:W)
    std::uint8_t pad0xeed[0x3];   // +0xeed..+0xeef padding (no observed access)
    std::uint8_t fef0;   // // +0xef0: std::uint8_t W  (R/W cited: 0x566c5ca:W)
    std::uint8_t pad0xef1[0x3];   // +0xef1..+0xef3 padding (no observed access)
    std::uint8_t fef4;   // // +0xef4: std::uint8_t W  (R/W cited: 0x566c5d4:W)
    std::uint8_t pad0xef5[0x3];   // +0xef5..+0xef7 padding (no observed access)
    std::uint64_t fef8[2];   // // +0xef8: std::uint64_t[2] W  (R/W cited: 0x566c5db:W, 0x566c5fa:W, 0x566c637:W)
    // // +0xf00: std::uint64_t R/W  (R/W cited: 0x566c5f0:R, 0x566c63e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff08[2];   // // +0xf08: std::uint64_t[2] W  (R/W cited: 0x566c64c:W, 0x566c66b:W, 0x566c6a8:W)
    // // +0xf10: std::uint64_t R/W  (R/W cited: 0x566c661:R, 0x566c6af:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 280  (R/W cited: 0x566b6a5:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 280  (R/W cited: 0x566b67c:R, 0x566b6af:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x566b6ba:R)
    std::uint32_t f20;   // // +0x20: std::uint32_t R  (R/W cited: 0x566b6c6:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_rbp {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 480,slot 482  (R/W cited: 0x566b994:W, 0x566ba14:R, 0x566c1ea:R, 0x566c227:R, 0x566c264:R, 0x566c2a1:R, 0x566c2de:R, 0x566c328:R, 0x566c3e3:R, 0x566c471:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x566b51f:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x566b51b:W, 0x566c733:R)
    std::uint8_t pad0x11[0x7f];   // +0x11..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R  (R/W cited: 0x566c3c9:R)
    std::uint64_t f98;   // // +0x98: std::uint64_t R  (R/W cited: 0x566b55d:R)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 10,slot 18,slot 430,slot 433,slot 436,slot 439,slot 442,slot 448,slot 459  (R/W cited: 0x566b556:R)
    void* fa8;   // // +0xa8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x566b54f:R)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 280  (R/W cited: 0x566b548:R)
    void* fb8;   // // +0xb8: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566b541:R)
    void* fc0;   // // +0xc0: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 40,slot 174  (R/W cited: 0x566b53a:R)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R  (R/W cited: 0x566b894:R)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x566b69e:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x566b8fa:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x566b697:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x566b690:R)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x566b689:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x566ba52:R)
    std::uint64_t f100;   // // +0x100: std::uint64_t R  (R/W cited: 0x566be0e:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x566bf99:R)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    std::uint64_t f110;   // // +0x110: std::uint64_t R  (R/W cited: 0x566be00:R)
    std::uint8_t f118;   // // +0x118: std::uint8_t R  (R/W cited: 0x566bfc2:R)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    std::uint64_t f120;   // // +0x120: std::uint64_t R  (R/W cited: 0x566bfd0:R)
    std::uint64_t f128;   // // +0x128: std::uint64_t R  (R/W cited: 0x566bfe2:R)
    std::uint8_t f130;   // // +0x130: std::uint8_t R  (R/W cited: 0x566c046:R)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding (no observed access)
    std::uint64_t f138;   // // +0x138: std::uint64_t R  (R/W cited: 0x566bfb1:R)
    std::uint8_t f140;   // // +0x140: std::uint8_t R  (R/W cited: 0x566c0b1:R)
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    std::uint64_t f148;   // // +0x148: std::uint64_t R  (R/W cited: 0x566c0a0:R)
    float f150;   // // +0x150: float R  (R/W cited: 0x566c0e1:R)
    std::uint8_t pad0x154[0x4];   // +0x154..+0x157 padding (no observed access)
    std::uint64_t f158;   // // +0x158: std::uint64_t R  (R/W cited: 0x566c0da:R)
    std::uint64_t f160;   // // +0x160: std::uint64_t R  (R/W cited: 0x566c11e:R)
    std::uint64_t f168;   // // +0x168: std::uint64_t R  (R/W cited: 0x566c138:R)
    std::uint64_t f170;   // // +0x170: std::uint64_t R  (R/W cited: 0x566c16a:R, 0x566c194:R, 0x566c6ba:R)
    void* f178;   // // +0x178: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c0c9:R)
    void* f180;   // // +0x180: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c1e3:R)
    void* f188;   // // +0x188: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c220:R)
    void* f190;   // // +0x190: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c25d:R)
    void* f198;   // // +0x198: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c29a:R)
    void* f1a0;   // // +0x1a0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c2d7:R)
    std::uint64_t f1a8;   // // +0x1a8: std::uint64_t R  (R/W cited: 0x566c334:R, 0x566c353:R, 0x566c6f5:R)
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t R  (R/W cited: 0x566c31e:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x566c317:R)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t R  (R/W cited: 0x566c3d0:R)
    std::uint8_t pad0x1c1[0x7];   // +0x1c1..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t R  (R/W cited: 0x566c3c2:R)
    std::uint8_t pad0x1c9[0x7];   // +0x1c9..+0x1cf padding (no observed access)
    float f1d0;   // // +0x1d0: float R  (R/W cited: 0x566c3ba:R)
    std::uint8_t pad0x1d4[0x4];   // +0x1d4..+0x1d7 padding (no observed access)
    float f1d8;   // // +0x1d8: float R  (R/W cited: 0x566c465:R)
    std::uint8_t pad0x1dc[0x4];   // +0x1dc..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R  (R/W cited: 0x566c45e:R)
    void* f1e8;   // // +0x1e8: void* R  (R/W cited: 0x566c507:R)
    void* f1f0;   // // +0x1f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 10  (R/W cited: 0x566c500:R)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t R  (R/W cited: 0x566c4f9:R)
    void* f200;   // // +0x200: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x566c4f2:R)
    std::uint64_t f208;   // // +0x208: std::uint64_t R  (R/W cited: 0x566c4eb:R)
    std::uint64_t f210;   // // +0x210: std::uint64_t R  (R/W cited: 0x566c552:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_rbx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x566b910:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x566b913:R)
    std::uint32_t f20;   // // +0x20: std::uint32_t R  (R/W cited: 0x566b906:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566b500_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x566b513:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_566b500_rcx, f0) == 0x0, "sub_0x566b500 rcx+0x0 field");
static_assert(offsetof(sub_566b500_rcx, f10) == 0x10, "sub_0x566b500 rcx+0x10 field");
static_assert(offsetof(sub_566b500_rcx, f250) == 0x250, "sub_0x566b500 rcx+0x250 field");
static_assert(offsetof(sub_566b500_rcx, f258) == 0x258, "sub_0x566b500 rcx+0x258 field");
static_assert(offsetof(sub_566b500_rcx, f25c) == 0x25c, "sub_0x566b500 rcx+0x25c field");
static_assert(offsetof(sub_566b500_rcx, f260) == 0x260, "sub_0x566b500 rcx+0x260 field");
static_assert(offsetof(sub_566b500_rcx, f264) == 0x264, "sub_0x566b500 rcx+0x264 field");
static_assert(offsetof(sub_566b500_rcx, f268) == 0x268, "sub_0x566b500 rcx+0x268 field");
static_assert(offsetof(sub_566b500_rcx, f26c) == 0x26c, "sub_0x566b500 rcx+0x26c field");
static_assert(offsetof(sub_566b500_rcx, f270) == 0x270, "sub_0x566b500 rcx+0x270 field");
static_assert(offsetof(sub_566b500_rcx, f280) == 0x280, "sub_0x566b500 rcx+0x280 field");
static_assert(offsetof(sub_566b500_rcx, f290) == 0x290, "sub_0x566b500 rcx+0x290 field");
static_assert(offsetof(sub_566b500_rcx, f2a0) == 0x2a0, "sub_0x566b500 rcx+0x2a0 field");
static_assert(offsetof(sub_566b500_rcx, f2b0) == 0x2b0, "sub_0x566b500 rcx+0x2b0 field");
static_assert(offsetof(sub_566b500_rcx, f2c0) == 0x2c0, "sub_0x566b500 rcx+0x2c0 field");
static_assert(offsetof(sub_566b500_rcx, f2e0) == 0x2e0, "sub_0x566b500 rcx+0x2e0 field");
static_assert(offsetof(sub_566b500_rcx, f2e4) == 0x2e4, "sub_0x566b500 rcx+0x2e4 field");
static_assert(offsetof(sub_566b500_rcx, f2e8) == 0x2e8, "sub_0x566b500 rcx+0x2e8 field");
static_assert(offsetof(sub_566b500_rcx, f2ec) == 0x2ec, "sub_0x566b500 rcx+0x2ec field");
static_assert(offsetof(sub_566b500_rcx, f2fc) == 0x2fc, "sub_0x566b500 rcx+0x2fc field");
static_assert(offsetof(sub_566b500_rcx, f300) == 0x300, "sub_0x566b500 rcx+0x300 field");
static_assert(offsetof(sub_566b500_rcx, f308) == 0x308, "sub_0x566b500 rcx+0x308 field");
static_assert(offsetof(sub_566b500_rcx, f318) == 0x318, "sub_0x566b500 rcx+0x318 field");
static_assert(offsetof(sub_566b500_rcx, f328) == 0x328, "sub_0x566b500 rcx+0x328 field");
static_assert(offsetof(sub_566b500_rcx, f338) == 0x338, "sub_0x566b500 rcx+0x338 field");
static_assert(offsetof(sub_566b500_rcx, f348) == 0x348, "sub_0x566b500 rcx+0x348 field");
static_assert(offsetof(sub_566b500_rcx, f350) == 0x350, "sub_0x566b500 rcx+0x350 field");
static_assert(offsetof(sub_566b500_rcx, f360) == 0x360, "sub_0x566b500 rcx+0x360 field");
static_assert(offsetof(sub_566b500_rcx, f370) == 0x370, "sub_0x566b500 rcx+0x370 field");
static_assert(offsetof(sub_566b500_rcx, f380) == 0x380, "sub_0x566b500 rcx+0x380 field");
static_assert(offsetof(sub_566b500_rcx, f390) == 0x390, "sub_0x566b500 rcx+0x390 field");
static_assert(offsetof(sub_566b500_rcx, f3a0) == 0x3a0, "sub_0x566b500 rcx+0x3a0 field");
static_assert(offsetof(sub_566b500_rcx, f8c0) == 0x8c0, "sub_0x566b500 rcx+0x8c0 field");
static_assert(sizeof(sub_566b500_rcx) >= 0x8c8, "sub_0x566b500 rcx sizeof lower bound");

static_assert(offsetof(sub_566b500_rdx, f0) == 0x0, "sub_0x566b500 rdx+0x0 field");
static_assert(sizeof(sub_566b500_rdx) >= 0x8, "sub_0x566b500 rdx sizeof lower bound");

static_assert(offsetof(sub_566b500_r8, f0) == 0x0, "sub_0x566b500 r8+0x0 field");
static_assert(offsetof(sub_566b500_r8, f10) == 0x10, "sub_0x566b500 r8+0x10 field");
static_assert(offsetof(sub_566b500_r8, f20) == 0x20, "sub_0x566b500 r8+0x20 field");
static_assert(offsetof(sub_566b500_r8, f30) == 0x30, "sub_0x566b500 r8+0x30 field");
static_assert(offsetof(sub_566b500_r8, f40) == 0x40, "sub_0x566b500 r8+0x40 field");
static_assert(offsetof(sub_566b500_r8, f140) == 0x140, "sub_0x566b500 r8+0x140 field");
static_assert(offsetof(sub_566b500_r8, f570) == 0x570, "sub_0x566b500 r8+0x570 field");
static_assert(sizeof(sub_566b500_r8) >= 0x578, "sub_0x566b500 r8 sizeof lower bound");

static_assert(offsetof(sub_566b500_r9, f0) == 0x0, "sub_0x566b500 r9+0x0 field");
static_assert(offsetof(sub_566b500_r9, f10) == 0x10, "sub_0x566b500 r9+0x10 field");
static_assert(offsetof(sub_566b500_r9, f20) == 0x20, "sub_0x566b500 r9+0x20 field");
static_assert(offsetof(sub_566b500_r9, f30) == 0x30, "sub_0x566b500 r9+0x30 field");
static_assert(offsetof(sub_566b500_r9, f40) == 0x40, "sub_0x566b500 r9+0x40 field");
static_assert(offsetof(sub_566b500_r9, f50) == 0x50, "sub_0x566b500 r9+0x50 field");
static_assert(offsetof(sub_566b500_r9, f60) == 0x60, "sub_0x566b500 r9+0x60 field");
static_assert(offsetof(sub_566b500_r9, f70) == 0x70, "sub_0x566b500 r9+0x70 field");
static_assert(offsetof(sub_566b500_r9, f80) == 0x80, "sub_0x566b500 r9+0x80 field");
static_assert(offsetof(sub_566b500_r9, f90) == 0x90, "sub_0x566b500 r9+0x90 field");
static_assert(offsetof(sub_566b500_r9, f98) == 0x98, "sub_0x566b500 r9+0x98 field");
static_assert(offsetof(sub_566b500_r9, f9a) == 0x9a, "sub_0x566b500 r9+0x9a field");
static_assert(offsetof(sub_566b500_r9, f9c) == 0x9c, "sub_0x566b500 r9+0x9c field");
static_assert(offsetof(sub_566b500_r9, fa0) == 0xa0, "sub_0x566b500 r9+0xa0 field");
static_assert(offsetof(sub_566b500_r9, fa4) == 0xa4, "sub_0x566b500 r9+0xa4 field");
static_assert(offsetof(sub_566b500_r9, fa8) == 0xa8, "sub_0x566b500 r9+0xa8 field");
static_assert(offsetof(sub_566b500_r9, fac) == 0xac, "sub_0x566b500 r9+0xac field");
static_assert(offsetof(sub_566b500_r9, fb0) == 0xb0, "sub_0x566b500 r9+0xb0 field");
static_assert(offsetof(sub_566b500_r9, fb4) == 0xb4, "sub_0x566b500 r9+0xb4 field");
static_assert(offsetof(sub_566b500_r9, fb8) == 0xb8, "sub_0x566b500 r9+0xb8 field");
static_assert(offsetof(sub_566b500_r9, fbc) == 0xbc, "sub_0x566b500 r9+0xbc field");
static_assert(offsetof(sub_566b500_r9, fc0) == 0xc0, "sub_0x566b500 r9+0xc0 field");
static_assert(offsetof(sub_566b500_r9, fc2) == 0xc2, "sub_0x566b500 r9+0xc2 field");
static_assert(offsetof(sub_566b500_r9, fc4) == 0xc4, "sub_0x566b500 r9+0xc4 field");
static_assert(offsetof(sub_566b500_r9, fc8) == 0xc8, "sub_0x566b500 r9+0xc8 field");
static_assert(offsetof(sub_566b500_r9, fcc) == 0xcc, "sub_0x566b500 r9+0xcc field");
static_assert(offsetof(sub_566b500_r9, fd0) == 0xd0, "sub_0x566b500 r9+0xd0 field");
static_assert(offsetof(sub_566b500_r9, fd4) == 0xd4, "sub_0x566b500 r9+0xd4 field");
static_assert(offsetof(sub_566b500_r9, fd8) == 0xd8, "sub_0x566b500 r9+0xd8 field");
static_assert(offsetof(sub_566b500_r9, fdc) == 0xdc, "sub_0x566b500 r9+0xdc field");
static_assert(offsetof(sub_566b500_r9, fe0) == 0xe0, "sub_0x566b500 r9+0xe0 field");
static_assert(offsetof(sub_566b500_r9, fe4) == 0xe4, "sub_0x566b500 r9+0xe4 field");
static_assert(offsetof(sub_566b500_r9, fe8) == 0xe8, "sub_0x566b500 r9+0xe8 field");
static_assert(offsetof(sub_566b500_r9, fea) == 0xea, "sub_0x566b500 r9+0xea field");
static_assert(offsetof(sub_566b500_r9, fec) == 0xec, "sub_0x566b500 r9+0xec field");
static_assert(offsetof(sub_566b500_r9, fd60) == 0xd60, "sub_0x566b500 r9+0xd60 field");
static_assert(offsetof(sub_566b500_r9, fd70) == 0xd70, "sub_0x566b500 r9+0xd70 field");
static_assert(offsetof(sub_566b500_r9, fd78) == 0xd78, "sub_0x566b500 r9+0xd78 field");
static_assert(offsetof(sub_566b500_r9, fd88) == 0xd88, "sub_0x566b500 r9+0xd88 field");
static_assert(offsetof(sub_566b500_r9, fd90) == 0xd90, "sub_0x566b500 r9+0xd90 field");
static_assert(offsetof(sub_566b500_r9, fda0) == 0xda0, "sub_0x566b500 r9+0xda0 field");
static_assert(offsetof(sub_566b500_r9, fda8) == 0xda8, "sub_0x566b500 r9+0xda8 field");
static_assert(offsetof(sub_566b500_r9, fdb8) == 0xdb8, "sub_0x566b500 r9+0xdb8 field");
static_assert(offsetof(sub_566b500_r9, fdc0) == 0xdc0, "sub_0x566b500 r9+0xdc0 field");
static_assert(offsetof(sub_566b500_r9, fdd0) == 0xdd0, "sub_0x566b500 r9+0xdd0 field");
static_assert(offsetof(sub_566b500_r9, fdd8) == 0xdd8, "sub_0x566b500 r9+0xdd8 field");
static_assert(offsetof(sub_566b500_r9, fde8) == 0xde8, "sub_0x566b500 r9+0xde8 field");
static_assert(offsetof(sub_566b500_r9, fdf0) == 0xdf0, "sub_0x566b500 r9+0xdf0 field");
static_assert(offsetof(sub_566b500_r9, fe00) == 0xe00, "sub_0x566b500 r9+0xe00 field");
static_assert(offsetof(sub_566b500_r9, fe08) == 0xe08, "sub_0x566b500 r9+0xe08 field");
static_assert(offsetof(sub_566b500_r9, fe18) == 0xe18, "sub_0x566b500 r9+0xe18 field");
static_assert(offsetof(sub_566b500_r9, fe38) == 0xe38, "sub_0x566b500 r9+0xe38 field");
static_assert(offsetof(sub_566b500_r9, fe39) == 0xe39, "sub_0x566b500 r9+0xe39 field");
static_assert(offsetof(sub_566b500_r9, fe3c) == 0xe3c, "sub_0x566b500 r9+0xe3c field");
static_assert(offsetof(sub_566b500_r9, fe40) == 0xe40, "sub_0x566b500 r9+0xe40 field");
static_assert(offsetof(sub_566b500_r9, fe48) == 0xe48, "sub_0x566b500 r9+0xe48 field");
static_assert(offsetof(sub_566b500_r9, fe58) == 0xe58, "sub_0x566b500 r9+0xe58 field");
static_assert(sizeof(sub_566b500_r9) >= 0xe60, "sub_0x566b500 r9 sizeof lower bound");

static_assert(offsetof(sub_566b500_r10, f0) == 0x0, "sub_0x566b500 r10+0x0 field");
static_assert(offsetof(sub_566b500_r10, f10) == 0x10, "sub_0x566b500 r10+0x10 field");
static_assert(offsetof(sub_566b500_r10, f20) == 0x20, "sub_0x566b500 r10+0x20 field");
static_assert(offsetof(sub_566b500_r10, f30) == 0x30, "sub_0x566b500 r10+0x30 field");
static_assert(offsetof(sub_566b500_r10, f40) == 0x40, "sub_0x566b500 r10+0x40 field");
static_assert(offsetof(sub_566b500_r10, f50) == 0x50, "sub_0x566b500 r10+0x50 field");
static_assert(sizeof(sub_566b500_r10) >= 0x54, "sub_0x566b500 r10 sizeof lower bound");

static_assert(offsetof(sub_566b500_r11, f8) == 0x8, "sub_0x566b500 r11+0x8 field");
static_assert(offsetof(sub_566b500_r11, f328) == 0x328, "sub_0x566b500 r11+0x328 field");
static_assert(offsetof(sub_566b500_r11, f8c0) == 0x8c0, "sub_0x566b500 r11+0x8c0 field");
static_assert(offsetof(sub_566b500_r11, f8c8) == 0x8c8, "sub_0x566b500 r11+0x8c8 field");
static_assert(offsetof(sub_566b500_r11, f8cc) == 0x8cc, "sub_0x566b500 r11+0x8cc field");
static_assert(offsetof(sub_566b500_r11, f8dc) == 0x8dc, "sub_0x566b500 r11+0x8dc field");
static_assert(offsetof(sub_566b500_r11, f8ec) == 0x8ec, "sub_0x566b500 r11+0x8ec field");
static_assert(offsetof(sub_566b500_r11, f8fc) == 0x8fc, "sub_0x566b500 r11+0x8fc field");
static_assert(offsetof(sub_566b500_r11, f90c) == 0x90c, "sub_0x566b500 r11+0x90c field");
static_assert(offsetof(sub_566b500_r11, f91c) == 0x91c, "sub_0x566b500 r11+0x91c field");
static_assert(offsetof(sub_566b500_r11, f920) == 0x920, "sub_0x566b500 r11+0x920 field");
static_assert(offsetof(sub_566b500_r11, f9b0) == 0x9b0, "sub_0x566b500 r11+0x9b0 field");
static_assert(offsetof(sub_566b500_r11, f9c0) == 0x9c0, "sub_0x566b500 r11+0x9c0 field");
static_assert(offsetof(sub_566b500_r11, f9d0) == 0x9d0, "sub_0x566b500 r11+0x9d0 field");
static_assert(offsetof(sub_566b500_r11, f9d4) == 0x9d4, "sub_0x566b500 r11+0x9d4 field");
static_assert(offsetof(sub_566b500_r11, f9e4) == 0x9e4, "sub_0x566b500 r11+0x9e4 field");
static_assert(offsetof(sub_566b500_r11, f9f4) == 0x9f4, "sub_0x566b500 r11+0x9f4 field");
static_assert(offsetof(sub_566b500_r11, fa04) == 0xa04, "sub_0x566b500 r11+0xa04 field");
static_assert(offsetof(sub_566b500_r11, fa08) == 0xa08, "sub_0x566b500 r11+0xa08 field");
static_assert(offsetof(sub_566b500_r11, fa10) == 0xa10, "sub_0x566b500 r11+0xa10 field");
static_assert(offsetof(sub_566b500_r11, fa18) == 0xa18, "sub_0x566b500 r11+0xa18 field");
static_assert(offsetof(sub_566b500_r11, fa28) == 0xa28, "sub_0x566b500 r11+0xa28 field");
static_assert(offsetof(sub_566b500_r11, fa30) == 0xa30, "sub_0x566b500 r11+0xa30 field");
static_assert(offsetof(sub_566b500_r11, fa40) == 0xa40, "sub_0x566b500 r11+0xa40 field");
static_assert(offsetof(sub_566b500_r11, fa50) == 0xa50, "sub_0x566b500 r11+0xa50 field");
static_assert(offsetof(sub_566b500_r11, fa60) == 0xa60, "sub_0x566b500 r11+0xa60 field");
static_assert(offsetof(sub_566b500_r11, fa70) == 0xa70, "sub_0x566b500 r11+0xa70 field");
static_assert(offsetof(sub_566b500_r11, fa80) == 0xa80, "sub_0x566b500 r11+0xa80 field");
static_assert(offsetof(sub_566b500_r11, fa84) == 0xa84, "sub_0x566b500 r11+0xa84 field");
static_assert(offsetof(sub_566b500_r11, fa88) == 0xa88, "sub_0x566b500 r11+0xa88 field");
static_assert(offsetof(sub_566b500_r11, fa8c) == 0xa8c, "sub_0x566b500 r11+0xa8c field");
static_assert(offsetof(sub_566b500_r11, fa90) == 0xa90, "sub_0x566b500 r11+0xa90 field");
static_assert(offsetof(sub_566b500_r11, fa94) == 0xa94, "sub_0x566b500 r11+0xa94 field");
static_assert(offsetof(sub_566b500_r11, fa98) == 0xa98, "sub_0x566b500 r11+0xa98 field");
static_assert(offsetof(sub_566b500_r11, fa9c) == 0xa9c, "sub_0x566b500 r11+0xa9c field");
static_assert(offsetof(sub_566b500_r11, faa0) == 0xaa0, "sub_0x566b500 r11+0xaa0 field");
static_assert(offsetof(sub_566b500_r11, faa4) == 0xaa4, "sub_0x566b500 r11+0xaa4 field");
static_assert(offsetof(sub_566b500_r11, faa6) == 0xaa6, "sub_0x566b500 r11+0xaa6 field");
static_assert(offsetof(sub_566b500_r11, faa8) == 0xaa8, "sub_0x566b500 r11+0xaa8 field");
static_assert(offsetof(sub_566b500_r11, faac) == 0xaac, "sub_0x566b500 r11+0xaac field");
static_assert(offsetof(sub_566b500_r11, fab0) == 0xab0, "sub_0x566b500 r11+0xab0 field");
static_assert(offsetof(sub_566b500_r11, fab4) == 0xab4, "sub_0x566b500 r11+0xab4 field");
static_assert(offsetof(sub_566b500_r11, fab8) == 0xab8, "sub_0x566b500 r11+0xab8 field");
static_assert(offsetof(sub_566b500_r11, fabc) == 0xabc, "sub_0x566b500 r11+0xabc field");
static_assert(offsetof(sub_566b500_r11, fac0) == 0xac0, "sub_0x566b500 r11+0xac0 field");
static_assert(offsetof(sub_566b500_r11, fac4) == 0xac4, "sub_0x566b500 r11+0xac4 field");
static_assert(offsetof(sub_566b500_r11, fac8) == 0xac8, "sub_0x566b500 r11+0xac8 field");
static_assert(offsetof(sub_566b500_r11, facc) == 0xacc, "sub_0x566b500 r11+0xacc field");
static_assert(offsetof(sub_566b500_r11, fad0) == 0xad0, "sub_0x566b500 r11+0xad0 field");
static_assert(offsetof(sub_566b500_r11, fad2) == 0xad2, "sub_0x566b500 r11+0xad2 field");
static_assert(offsetof(sub_566b500_r11, fad4) == 0xad4, "sub_0x566b500 r11+0xad4 field");
static_assert(offsetof(sub_566b500_r11, fad8) == 0xad8, "sub_0x566b500 r11+0xad8 field");
static_assert(offsetof(sub_566b500_r11, fadc) == 0xadc, "sub_0x566b500 r11+0xadc field");
static_assert(offsetof(sub_566b500_r11, fae0) == 0xae0, "sub_0x566b500 r11+0xae0 field");
static_assert(offsetof(sub_566b500_r11, fae4) == 0xae4, "sub_0x566b500 r11+0xae4 field");
static_assert(offsetof(sub_566b500_r11, fae8) == 0xae8, "sub_0x566b500 r11+0xae8 field");
static_assert(offsetof(sub_566b500_r11, faec) == 0xaec, "sub_0x566b500 r11+0xaec field");
static_assert(offsetof(sub_566b500_r11, faf0) == 0xaf0, "sub_0x566b500 r11+0xaf0 field");
static_assert(offsetof(sub_566b500_r11, faf4) == 0xaf4, "sub_0x566b500 r11+0xaf4 field");
static_assert(offsetof(sub_566b500_r11, faf8) == 0xaf8, "sub_0x566b500 r11+0xaf8 field");
static_assert(offsetof(sub_566b500_r11, fafa) == 0xafa, "sub_0x566b500 r11+0xafa field");
static_assert(offsetof(sub_566b500_r11, fafc) == 0xafc, "sub_0x566b500 r11+0xafc field");
static_assert(offsetof(sub_566b500_r11, fb00) == 0xb00, "sub_0x566b500 r11+0xb00 field");
static_assert(offsetof(sub_566b500_r11, fb04) == 0xb04, "sub_0x566b500 r11+0xb04 field");
static_assert(offsetof(sub_566b500_r11, fb08) == 0xb08, "sub_0x566b500 r11+0xb08 field");
static_assert(offsetof(sub_566b500_r11, fb0c) == 0xb0c, "sub_0x566b500 r11+0xb0c field");
static_assert(offsetof(sub_566b500_r11, fb10) == 0xb10, "sub_0x566b500 r11+0xb10 field");
static_assert(offsetof(sub_566b500_r11, fb14) == 0xb14, "sub_0x566b500 r11+0xb14 field");
static_assert(offsetof(sub_566b500_r11, fb18) == 0xb18, "sub_0x566b500 r11+0xb18 field");
static_assert(offsetof(sub_566b500_r11, fb1c) == 0xb1c, "sub_0x566b500 r11+0xb1c field");
static_assert(offsetof(sub_566b500_r11, fb20) == 0xb20, "sub_0x566b500 r11+0xb20 field");
static_assert(offsetof(sub_566b500_r11, fb22) == 0xb22, "sub_0x566b500 r11+0xb22 field");
static_assert(offsetof(sub_566b500_r11, fb24) == 0xb24, "sub_0x566b500 r11+0xb24 field");
static_assert(offsetof(sub_566b500_r11, fb28) == 0xb28, "sub_0x566b500 r11+0xb28 field");
static_assert(offsetof(sub_566b500_r11, fb2c) == 0xb2c, "sub_0x566b500 r11+0xb2c field");
static_assert(offsetof(sub_566b500_r11, fb30) == 0xb30, "sub_0x566b500 r11+0xb30 field");
static_assert(offsetof(sub_566b500_r11, fb34) == 0xb34, "sub_0x566b500 r11+0xb34 field");
static_assert(offsetof(sub_566b500_r11, fb38) == 0xb38, "sub_0x566b500 r11+0xb38 field");
static_assert(offsetof(sub_566b500_r11, fb3c) == 0xb3c, "sub_0x566b500 r11+0xb3c field");
static_assert(offsetof(sub_566b500_r11, fb40) == 0xb40, "sub_0x566b500 r11+0xb40 field");
static_assert(offsetof(sub_566b500_r11, fb44) == 0xb44, "sub_0x566b500 r11+0xb44 field");
static_assert(offsetof(sub_566b500_r11, fb48) == 0xb48, "sub_0x566b500 r11+0xb48 field");
static_assert(offsetof(sub_566b500_r11, fb4a) == 0xb4a, "sub_0x566b500 r11+0xb4a field");
static_assert(offsetof(sub_566b500_r11, fb4c) == 0xb4c, "sub_0x566b500 r11+0xb4c field");
static_assert(offsetof(sub_566b500_r11, fb52) == 0xb52, "sub_0x566b500 r11+0xb52 field");
static_assert(offsetof(sub_566b500_r11, fb5c) == 0xb5c, "sub_0x566b500 r11+0xb5c field");
static_assert(offsetof(sub_566b500_r11, fb60) == 0xb60, "sub_0x566b500 r11+0xb60 field");
static_assert(offsetof(sub_566b500_r11, fb64) == 0xb64, "sub_0x566b500 r11+0xb64 field");
static_assert(offsetof(sub_566b500_r11, fb68) == 0xb68, "sub_0x566b500 r11+0xb68 field");
static_assert(offsetof(sub_566b500_r11, fb6c) == 0xb6c, "sub_0x566b500 r11+0xb6c field");
static_assert(offsetof(sub_566b500_r11, fb70) == 0xb70, "sub_0x566b500 r11+0xb70 field");
static_assert(offsetof(sub_566b500_r11, fb74) == 0xb74, "sub_0x566b500 r11+0xb74 field");
static_assert(offsetof(sub_566b500_r11, fb78) == 0xb78, "sub_0x566b500 r11+0xb78 field");
static_assert(offsetof(sub_566b500_r11, fb7c) == 0xb7c, "sub_0x566b500 r11+0xb7c field");
static_assert(offsetof(sub_566b500_r11, fb80) == 0xb80, "sub_0x566b500 r11+0xb80 field");
static_assert(offsetof(sub_566b500_r11, fb84) == 0xb84, "sub_0x566b500 r11+0xb84 field");
static_assert(offsetof(sub_566b500_r11, fb88) == 0xb88, "sub_0x566b500 r11+0xb88 field");
static_assert(offsetof(sub_566b500_r11, fb8c) == 0xb8c, "sub_0x566b500 r11+0xb8c field");
static_assert(offsetof(sub_566b500_r11, fb90) == 0xb90, "sub_0x566b500 r11+0xb90 field");
static_assert(offsetof(sub_566b500_r11, fb94) == 0xb94, "sub_0x566b500 r11+0xb94 field");
static_assert(offsetof(sub_566b500_r11, fb98) == 0xb98, "sub_0x566b500 r11+0xb98 field");
static_assert(offsetof(sub_566b500_r11, fb9c) == 0xb9c, "sub_0x566b500 r11+0xb9c field");
static_assert(offsetof(sub_566b500_r11, fba0) == 0xba0, "sub_0x566b500 r11+0xba0 field");
static_assert(offsetof(sub_566b500_r11, fba4) == 0xba4, "sub_0x566b500 r11+0xba4 field");
static_assert(offsetof(sub_566b500_r11, fba8) == 0xba8, "sub_0x566b500 r11+0xba8 field");
static_assert(offsetof(sub_566b500_r11, fbac) == 0xbac, "sub_0x566b500 r11+0xbac field");
static_assert(offsetof(sub_566b500_r11, fbb0) == 0xbb0, "sub_0x566b500 r11+0xbb0 field");
static_assert(offsetof(sub_566b500_r11, fbb4) == 0xbb4, "sub_0x566b500 r11+0xbb4 field");
static_assert(offsetof(sub_566b500_r11, fbb8) == 0xbb8, "sub_0x566b500 r11+0xbb8 field");
static_assert(offsetof(sub_566b500_r11, fbbc) == 0xbbc, "sub_0x566b500 r11+0xbbc field");
static_assert(offsetof(sub_566b500_r11, fbcc) == 0xbcc, "sub_0x566b500 r11+0xbcc field");
static_assert(offsetof(sub_566b500_r11, fbdc) == 0xbdc, "sub_0x566b500 r11+0xbdc field");
static_assert(offsetof(sub_566b500_r11, fbec) == 0xbec, "sub_0x566b500 r11+0xbec field");
static_assert(offsetof(sub_566b500_r11, fbf4) == 0xbf4, "sub_0x566b500 r11+0xbf4 field");
static_assert(offsetof(sub_566b500_r11, fbf8) == 0xbf8, "sub_0x566b500 r11+0xbf8 field");
static_assert(offsetof(sub_566b500_r11, fc00) == 0xc00, "sub_0x566b500 r11+0xc00 field");
static_assert(offsetof(sub_566b500_r11, fc04) == 0xc04, "sub_0x566b500 r11+0xc04 field");
static_assert(offsetof(sub_566b500_r11, fc08) == 0xc08, "sub_0x566b500 r11+0xc08 field");
static_assert(offsetof(sub_566b500_r11, fc18) == 0xc18, "sub_0x566b500 r11+0xc18 field");
static_assert(offsetof(sub_566b500_r11, fc34) == 0xc34, "sub_0x566b500 r11+0xc34 field");
static_assert(offsetof(sub_566b500_r11, fc44) == 0xc44, "sub_0x566b500 r11+0xc44 field");
static_assert(offsetof(sub_566b500_r11, fc54) == 0xc54, "sub_0x566b500 r11+0xc54 field");
static_assert(offsetof(sub_566b500_r11, fc64) == 0xc64, "sub_0x566b500 r11+0xc64 field");
static_assert(offsetof(sub_566b500_r11, fc74) == 0xc74, "sub_0x566b500 r11+0xc74 field");
static_assert(offsetof(sub_566b500_r11, fc84) == 0xc84, "sub_0x566b500 r11+0xc84 field");
static_assert(offsetof(sub_566b500_r11, fc88) == 0xc88, "sub_0x566b500 r11+0xc88 field");
static_assert(offsetof(sub_566b500_r11, fc8c) == 0xc8c, "sub_0x566b500 r11+0xc8c field");
static_assert(offsetof(sub_566b500_r11, fc9c) == 0xc9c, "sub_0x566b500 r11+0xc9c field");
static_assert(offsetof(sub_566b500_r11, fcb8) == 0xcb8, "sub_0x566b500 r11+0xcb8 field");
static_assert(offsetof(sub_566b500_r11, fcbc) == 0xcbc, "sub_0x566b500 r11+0xcbc field");
static_assert(offsetof(sub_566b500_r11, fcc0) == 0xcc0, "sub_0x566b500 r11+0xcc0 field");
static_assert(offsetof(sub_566b500_r11, fcc4) == 0xcc4, "sub_0x566b500 r11+0xcc4 field");
static_assert(offsetof(sub_566b500_r11, fccc) == 0xccc, "sub_0x566b500 r11+0xccc field");
static_assert(offsetof(sub_566b500_r11, fcd0) == 0xcd0, "sub_0x566b500 r11+0xcd0 field");
static_assert(offsetof(sub_566b500_r11, fcd4) == 0xcd4, "sub_0x566b500 r11+0xcd4 field");
static_assert(offsetof(sub_566b500_r11, fcdc) == 0xcdc, "sub_0x566b500 r11+0xcdc field");
static_assert(offsetof(sub_566b500_r11, fce0) == 0xce0, "sub_0x566b500 r11+0xce0 field");
static_assert(offsetof(sub_566b500_r11, fce4) == 0xce4, "sub_0x566b500 r11+0xce4 field");
static_assert(offsetof(sub_566b500_r11, fcf4) == 0xcf4, "sub_0x566b500 r11+0xcf4 field");
static_assert(offsetof(sub_566b500_r11, fcf8) == 0xcf8, "sub_0x566b500 r11+0xcf8 field");
static_assert(offsetof(sub_566b500_r11, fcfc) == 0xcfc, "sub_0x566b500 r11+0xcfc field");
static_assert(offsetof(sub_566b500_r11, fd00) == 0xd00, "sub_0x566b500 r11+0xd00 field");
static_assert(offsetof(sub_566b500_r11, fd08) == 0xd08, "sub_0x566b500 r11+0xd08 field");
static_assert(offsetof(sub_566b500_r11, fd18) == 0xd18, "sub_0x566b500 r11+0xd18 field");
static_assert(offsetof(sub_566b500_r11, fd38) == 0xd38, "sub_0x566b500 r11+0xd38 field");
static_assert(offsetof(sub_566b500_r11, fd48) == 0xd48, "sub_0x566b500 r11+0xd48 field");
static_assert(offsetof(sub_566b500_r11, fd58) == 0xd58, "sub_0x566b500 r11+0xd58 field");
static_assert(sizeof(sub_566b500_r11) >= 0xd60, "sub_0x566b500 r11 sizeof lower bound");

static_assert(offsetof(sub_566b500_r12, f0) == 0x0, "sub_0x566b500 r12+0x0 field");
static_assert(offsetof(sub_566b500_r12, f8) == 0x8, "sub_0x566b500 r12+0x8 field");
static_assert(offsetof(sub_566b500_r12, f10) == 0x10, "sub_0x566b500 r12+0x10 field");
static_assert(offsetof(sub_566b500_r12, f18) == 0x18, "sub_0x566b500 r12+0x18 field");
static_assert(offsetof(sub_566b500_r12, f28) == 0x28, "sub_0x566b500 r12+0x28 field");
static_assert(offsetof(sub_566b500_r12, f38) == 0x38, "sub_0x566b500 r12+0x38 field");
static_assert(offsetof(sub_566b500_r12, f48) == 0x48, "sub_0x566b500 r12+0x48 field");
static_assert(sizeof(sub_566b500_r12) >= 0x58, "sub_0x566b500 r12 sizeof lower bound");

static_assert(offsetof(sub_566b500_r14, fe60) == 0xe60, "sub_0x566b500 r14+0xe60 field");
static_assert(offsetof(sub_566b500_r14, fe68) == 0xe68, "sub_0x566b500 r14+0xe68 field");
static_assert(offsetof(sub_566b500_r14, fe70) == 0xe70, "sub_0x566b500 r14+0xe70 field");
static_assert(offsetof(sub_566b500_r14, fe78) == 0xe78, "sub_0x566b500 r14+0xe78 field");
static_assert(offsetof(sub_566b500_r14, fe80) == 0xe80, "sub_0x566b500 r14+0xe80 field");
static_assert(offsetof(sub_566b500_r14, fe90) == 0xe90, "sub_0x566b500 r14+0xe90 field");
static_assert(offsetof(sub_566b500_r14, fe98) == 0xe98, "sub_0x566b500 r14+0xe98 field");
static_assert(offsetof(sub_566b500_r14, fea0) == 0xea0, "sub_0x566b500 r14+0xea0 field");
static_assert(offsetof(sub_566b500_r14, fea8) == 0xea8, "sub_0x566b500 r14+0xea8 field");
static_assert(offsetof(sub_566b500_r14, feb8) == 0xeb8, "sub_0x566b500 r14+0xeb8 field");
static_assert(offsetof(sub_566b500_r14, fec8) == 0xec8, "sub_0x566b500 r14+0xec8 field");
static_assert(offsetof(sub_566b500_r14, fed0) == 0xed0, "sub_0x566b500 r14+0xed0 field");
static_assert(offsetof(sub_566b500_r14, fed8) == 0xed8, "sub_0x566b500 r14+0xed8 field");
static_assert(offsetof(sub_566b500_r14, fedc) == 0xedc, "sub_0x566b500 r14+0xedc field");
static_assert(offsetof(sub_566b500_r14, fee0) == 0xee0, "sub_0x566b500 r14+0xee0 field");
static_assert(offsetof(sub_566b500_r14, fee8) == 0xee8, "sub_0x566b500 r14+0xee8 field");
static_assert(offsetof(sub_566b500_r14, feec) == 0xeec, "sub_0x566b500 r14+0xeec field");
static_assert(offsetof(sub_566b500_r14, fef0) == 0xef0, "sub_0x566b500 r14+0xef0 field");
static_assert(offsetof(sub_566b500_r14, fef4) == 0xef4, "sub_0x566b500 r14+0xef4 field");
static_assert(offsetof(sub_566b500_r14, fef8) == 0xef8, "sub_0x566b500 r14+0xef8 field");
static_assert(offsetof(sub_566b500_r14, ff08) == 0xf08, "sub_0x566b500 r14+0xf08 field");
static_assert(sizeof(sub_566b500_r14) >= 0xf18, "sub_0x566b500 r14 sizeof lower bound");

static_assert(offsetof(sub_566b500_rax, f0) == 0x0, "sub_0x566b500 rax+0x0 field");
static_assert(offsetof(sub_566b500_rax, f8) == 0x8, "sub_0x566b500 rax+0x8 field");
static_assert(offsetof(sub_566b500_rax, f10) == 0x10, "sub_0x566b500 rax+0x10 field");
static_assert(offsetof(sub_566b500_rax, f20) == 0x20, "sub_0x566b500 rax+0x20 field");
static_assert(sizeof(sub_566b500_rax) >= 0x24, "sub_0x566b500 rax sizeof lower bound");

static_assert(offsetof(sub_566b500_rbp, f0) == 0x0, "sub_0x566b500 rbp+0x0 field");
static_assert(offsetof(sub_566b500_rbp, f8) == 0x8, "sub_0x566b500 rbp+0x8 field");
static_assert(offsetof(sub_566b500_rbp, f10) == 0x10, "sub_0x566b500 rbp+0x10 field");
static_assert(offsetof(sub_566b500_rbp, f90) == 0x90, "sub_0x566b500 rbp+0x90 field");
static_assert(offsetof(sub_566b500_rbp, f98) == 0x98, "sub_0x566b500 rbp+0x98 field");
static_assert(offsetof(sub_566b500_rbp, fa0) == 0xa0, "sub_0x566b500 rbp+0xa0 field");
static_assert(offsetof(sub_566b500_rbp, fa8) == 0xa8, "sub_0x566b500 rbp+0xa8 field");
static_assert(offsetof(sub_566b500_rbp, fb0) == 0xb0, "sub_0x566b500 rbp+0xb0 field");
static_assert(offsetof(sub_566b500_rbp, fb8) == 0xb8, "sub_0x566b500 rbp+0xb8 field");
static_assert(offsetof(sub_566b500_rbp, fc0) == 0xc0, "sub_0x566b500 rbp+0xc0 field");
static_assert(offsetof(sub_566b500_rbp, fc8) == 0xc8, "sub_0x566b500 rbp+0xc8 field");
static_assert(offsetof(sub_566b500_rbp, fd0) == 0xd0, "sub_0x566b500 rbp+0xd0 field");
static_assert(offsetof(sub_566b500_rbp, fd8) == 0xd8, "sub_0x566b500 rbp+0xd8 field");
static_assert(offsetof(sub_566b500_rbp, fe0) == 0xe0, "sub_0x566b500 rbp+0xe0 field");
static_assert(offsetof(sub_566b500_rbp, fe8) == 0xe8, "sub_0x566b500 rbp+0xe8 field");
static_assert(offsetof(sub_566b500_rbp, ff0) == 0xf0, "sub_0x566b500 rbp+0xf0 field");
static_assert(offsetof(sub_566b500_rbp, ff8) == 0xf8, "sub_0x566b500 rbp+0xf8 field");
static_assert(offsetof(sub_566b500_rbp, f100) == 0x100, "sub_0x566b500 rbp+0x100 field");
static_assert(offsetof(sub_566b500_rbp, f108) == 0x108, "sub_0x566b500 rbp+0x108 field");
static_assert(offsetof(sub_566b500_rbp, f110) == 0x110, "sub_0x566b500 rbp+0x110 field");
static_assert(offsetof(sub_566b500_rbp, f118) == 0x118, "sub_0x566b500 rbp+0x118 field");
static_assert(offsetof(sub_566b500_rbp, f120) == 0x120, "sub_0x566b500 rbp+0x120 field");
static_assert(offsetof(sub_566b500_rbp, f128) == 0x128, "sub_0x566b500 rbp+0x128 field");
static_assert(offsetof(sub_566b500_rbp, f130) == 0x130, "sub_0x566b500 rbp+0x130 field");
static_assert(offsetof(sub_566b500_rbp, f138) == 0x138, "sub_0x566b500 rbp+0x138 field");
static_assert(offsetof(sub_566b500_rbp, f140) == 0x140, "sub_0x566b500 rbp+0x140 field");
static_assert(offsetof(sub_566b500_rbp, f148) == 0x148, "sub_0x566b500 rbp+0x148 field");
static_assert(offsetof(sub_566b500_rbp, f150) == 0x150, "sub_0x566b500 rbp+0x150 field");
static_assert(offsetof(sub_566b500_rbp, f158) == 0x158, "sub_0x566b500 rbp+0x158 field");
static_assert(offsetof(sub_566b500_rbp, f160) == 0x160, "sub_0x566b500 rbp+0x160 field");
static_assert(offsetof(sub_566b500_rbp, f168) == 0x168, "sub_0x566b500 rbp+0x168 field");
static_assert(offsetof(sub_566b500_rbp, f170) == 0x170, "sub_0x566b500 rbp+0x170 field");
static_assert(offsetof(sub_566b500_rbp, f178) == 0x178, "sub_0x566b500 rbp+0x178 field");
static_assert(offsetof(sub_566b500_rbp, f180) == 0x180, "sub_0x566b500 rbp+0x180 field");
static_assert(offsetof(sub_566b500_rbp, f188) == 0x188, "sub_0x566b500 rbp+0x188 field");
static_assert(offsetof(sub_566b500_rbp, f190) == 0x190, "sub_0x566b500 rbp+0x190 field");
static_assert(offsetof(sub_566b500_rbp, f198) == 0x198, "sub_0x566b500 rbp+0x198 field");
static_assert(offsetof(sub_566b500_rbp, f1a0) == 0x1a0, "sub_0x566b500 rbp+0x1a0 field");
static_assert(offsetof(sub_566b500_rbp, f1a8) == 0x1a8, "sub_0x566b500 rbp+0x1a8 field");
static_assert(offsetof(sub_566b500_rbp, f1b0) == 0x1b0, "sub_0x566b500 rbp+0x1b0 field");
static_assert(offsetof(sub_566b500_rbp, f1b8) == 0x1b8, "sub_0x566b500 rbp+0x1b8 field");
static_assert(offsetof(sub_566b500_rbp, f1c0) == 0x1c0, "sub_0x566b500 rbp+0x1c0 field");
static_assert(offsetof(sub_566b500_rbp, f1c8) == 0x1c8, "sub_0x566b500 rbp+0x1c8 field");
static_assert(offsetof(sub_566b500_rbp, f1d0) == 0x1d0, "sub_0x566b500 rbp+0x1d0 field");
static_assert(offsetof(sub_566b500_rbp, f1d8) == 0x1d8, "sub_0x566b500 rbp+0x1d8 field");
static_assert(offsetof(sub_566b500_rbp, f1e0) == 0x1e0, "sub_0x566b500 rbp+0x1e0 field");
static_assert(offsetof(sub_566b500_rbp, f1e8) == 0x1e8, "sub_0x566b500 rbp+0x1e8 field");
static_assert(offsetof(sub_566b500_rbp, f1f0) == 0x1f0, "sub_0x566b500 rbp+0x1f0 field");
static_assert(offsetof(sub_566b500_rbp, f1f8) == 0x1f8, "sub_0x566b500 rbp+0x1f8 field");
static_assert(offsetof(sub_566b500_rbp, f200) == 0x200, "sub_0x566b500 rbp+0x200 field");
static_assert(offsetof(sub_566b500_rbp, f208) == 0x208, "sub_0x566b500 rbp+0x208 field");
static_assert(offsetof(sub_566b500_rbp, f210) == 0x210, "sub_0x566b500 rbp+0x210 field");
static_assert(sizeof(sub_566b500_rbp) >= 0x218, "sub_0x566b500 rbp sizeof lower bound");

static_assert(offsetof(sub_566b500_rbx, f0) == 0x0, "sub_0x566b500 rbx+0x0 field");
static_assert(offsetof(sub_566b500_rbx, f10) == 0x10, "sub_0x566b500 rbx+0x10 field");
static_assert(offsetof(sub_566b500_rbx, f20) == 0x20, "sub_0x566b500 rbx+0x20 field");
static_assert(sizeof(sub_566b500_rbx) >= 0x24, "sub_0x566b500 rbx sizeof lower bound");

static_assert(offsetof(sub_566b500_rsp, f80) == 0x80, "sub_0x566b500 rsp+0x80 field");
static_assert(sizeof(sub_566b500_rsp) >= 0x81, "sub_0x566b500 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x566b500  push rbp; 0x566b501  push r15; 0x566b503  push r14; 0x566b505  push r13
uintptr_t sub_566b500(
    void* a0, void* a1, void* a2, void* a3,
    void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11,
    unsigned char a12, void* a13, void* a14, void* a15, void* a16, void* a17,
    void* a18, void* a19, unsigned char a20, void* a21, unsigned char a22,
    void* a23, void* a24, unsigned char a25, void* a26, unsigned char a27,
    void* a28, float a29, void* a30, void* a31, void* a32, void* a33,
    void* a34, void* a35, void* a36, void* a37, void* a38, void* a39,
    void* a40, void* a41, void* a42, unsigned char a43, unsigned char a44,
    float a45, float a46, void* a47, void* a48, void* a49, void* a50,
    void* a51, void* a52, void* a53);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
