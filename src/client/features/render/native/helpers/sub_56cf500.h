#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cf500, reverse-engineered from the disassembly
// of [0x56cf500, 0x56cfb85), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56cf6a2:R)
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56cf6ba:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cf6ac:R)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x56cf6d0:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x56cf6e6:R)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0x56cf6f1:R, 0x56cf6f5:W)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cf6da:R, 0x56cf6de:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56cf707:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56cf574:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56cf578:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x56cf57d:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x56cf582:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56cf587:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0x56cf58c:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56cf591:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0x56cf596:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x56cf5a8:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0x56cf59b:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0x56cf5b7:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0x56cf5bf:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0x56cf5c7:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0x56cf5d6:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0x56cf5e5:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0x56cf5f4:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0x56cf603:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0x56cf612:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0x56cf621:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56cfa2f:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56cfa3a:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cf74a:W, 0x56cf9b7:R, 0x56cf9cb:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56cfa81:R, 0x56cfac6:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cf727:R, 0x56cf74d:W, 0x56cf9ba:R)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56cf751:W)
    // // +0x20: std::uint64_t R  (R/W cited: 0x56cf9ce:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x56cf755:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x56cf75a:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56cf75f:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56cf764:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56cf769:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56cf76e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56cf77a:W)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x56cf787:W)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] W  (R/W cited: 0x56cf78d:W)
    std::uint64_t fac[2];   // // +0xac: std::uint64_t[2] W  (R/W cited: 0x56cf795:W)
    std::uint64_t fbc[2];   // // +0xbc: std::uint64_t[2] W  (R/W cited: 0x56cf7a4:W)
    std::uint64_t fcc[2];   // // +0xcc: std::uint64_t[2] W  (R/W cited: 0x56cf7b2:W)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56cf7c0:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56cf7ce:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56cf7dc:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56cf7ea:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56cf7f8:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56cf962:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56cf97e:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56cf990:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56cf994:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x56cf99c:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x56cf9b3:R)
    std::uint8_t pad0x41[0x37];   // +0x41..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x56cf9a0:W, 0x56cf9ad:W, 0x56cf9c7:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x56cfa28:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56cf9fd:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56cfa04:W)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x56cf9e8:W)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x56cfa33:W)
    std::uint8_t pad0xb1[0xf];   // +0xb1..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0x56cfa3e:W)
    std::uint8_t pad0xc1[0xf];   // +0xc1..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t R/W  (R/W cited: 0x56cf629:W, 0x56cf7f1:R)
    std::uint8_t pad0xd1[0xf];   // +0xd1..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t R/W  (R/W cited: 0x56cf5cf:W, 0x56cf79d:R)
    std::uint8_t pad0xe1[0xf];   // +0xe1..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0x56cf5de:W, 0x56cf7ab:R)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0x56cf5ed:W, 0x56cf7b9:R)
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0x56cf5fc:W, 0x56cf7c7:R)
    std::uint8_t pad0x111[0xf];   // +0x111..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R/W  (R/W cited: 0x56cf60b:W, 0x56cf7d5:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0x56cf61a:W, 0x56cf7e3:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint64_t f140;   // // +0x140: std::uint64_t R/W  (R/W cited: 0x56cf67e:W, 0x56cf900:R, 0x56cf92c:W, 0x56cfa7a:R)
    std::uint8_t pad0x148[0x8];   // +0x148..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t R/W  (R/W cited: 0x56cf677:W, 0x56cf907:R, 0x56cf916:W)
    std::uint64_t f158;   // // +0x158: std::uint64_t R/W  (R/W cited: 0x56cf921:W, 0x56cfa6d:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R/W  (R/W cited: 0x56cf6a5:W, 0x56cf933:R, 0x56cfa55:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0x56cf82b:R)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t R/W  (R/W cited: 0x56cf6b0:W, 0x56cf93e:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] W  (R/W cited: 0x56cf6be:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t W  (R/W cited: 0x56cf6c5:W)
    std::uint8_t f190;   // // +0x190: std::uint8_t R/W  (R/W cited: 0x56cf6d4:W, 0x56cf95b:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198[2];   // // +0x198: std::uint64_t[2] R/W  (R/W cited: 0x56cf6ea:W, 0x56cf977:R)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R/W  (R/W cited: 0x56cf6f9:W, 0x56cf982:R, 0x56cf989:W)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R/W  (R/W cited: 0x56cf700:W, 0x56cf965:R, 0x56cf96c:W)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0x56cf70b:W)
    std::uint8_t pad0x1c1[0xf];   // +0x1c1..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t R  (R/W cited: 0x56cf832:R)
    std::uint8_t pad0x1d1[0x37];   // +0x1d1..+0x207 padding (no observed access)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56cf712:W, 0x56cf7ff:R, 0x56cf80d:W, 0x56cf9dd:W)
    std::uint8_t pad0x210[0x8];   // +0x210..+0x217 padding (no observed access)
    std::uint8_t f218;   // // +0x218: std::uint8_t W  (R/W cited: 0x56cf8f9:W)
    std::uint8_t pad0x219[0x7];   // +0x219..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t W  (R/W cited: 0x56cf8b9:W, 0x56cfa21:W)
    std::uint8_t f221;   // // +0x221: std::uint8_t W  (R/W cited: 0x56cf8c7:W)
    std::uint8_t pad0x222[0x6];   // +0x222..+0x227 padding (no observed access)
    std::uint8_t f228;   // // +0x228: std::uint8_t W  (R/W cited: 0x56cf8ce:W)
    std::uint8_t pad0x229[0x7];   // +0x229..+0x22f padding (no observed access)
    std::uint64_t f230[2];   // // +0x230: std::uint64_t[2] W  (R/W cited: 0x56cf8f2:W, 0x56cfa0b:W)
    // // +0x238: std::uint64_t W  (R/W cited: 0x56cfa16:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f240;   // // +0x240: std::uint64_t W  (R/W cited: 0x56cf8ae:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] R/W  (R/W cited: 0x56cf875:R, 0x56cf87f:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56cf88a:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint8_t f260;   // // +0x260: std::uint8_t R/W  (R/W cited: 0x56cf648:W, 0x56cf65d:R)
    std::uint8_t pad0x261[0x7];   // +0x261..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t W  (R/W cited: 0x56cf64f:W)
    std::uint8_t pad0x269[0x7];   // +0x269..+0x26f padding (no observed access)
    std::uint8_t f270;   // // +0x270: std::uint8_t W  (R/W cited: 0x56cf86e:W)
    std::uint8_t pad0x271[0x7];   // +0x271..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t W  (R/W cited: 0x56cf860:W, 0x56cf8a7:W)
    std::uint64_t f279;   // // +0x279: std::uint64_t R  (R/W cited: 0x56cf8c0:R)
    // // +0x280: std::uint8_t W  (R/W cited: 0x56cf867:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t W  (R/W cited: 0x56cf891:W)
    std::uint64_t f290;   // // +0x290: std::uint64_t W  (R/W cited: 0x56cf89c:W)
    std::uint64_t f298;   // // +0x298: std::uint64_t W  (R/W cited: 0x56cf855:W)
    void* f2a0;   // // +0x2a0: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56cf814:R, 0x56cf839:R)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t R/W  (R/W cited: 0x56cf840:R, 0x56cf84e:W)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R  (R/W cited: 0x56cf847:R)
    std::uint64_t f2b8[2];   // // +0x2b8: std::uint64_t[2] R/W  (R/W cited: 0x56cf8d5:R, 0x56cf8dc:W)
    // // +0x2c0: std::uint64_t W  (R/W cited: 0x56cf8e7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2c8[0x8];   // +0x2c8..+0x2cf padding (no observed access)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56cf5b0:W, 0x56cf773:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint32_t f2e0;   // // +0x2e0: std::uint32_t R/W  (R/W cited: 0x56cf5a2:W, 0x56cf781:R)
    std::uint8_t pad0x2e4[0x4];   // +0x2e4..+0x2e7 padding (no observed access)
    std::uint64_t f2e8[2];   // // +0x2e8: std::uint64_t[2] R/W  (R/W cited: 0x56cf656:R, 0x56cf669:R, 0x56cf69b:W, 0x56cfabf:R)
    std::uint64_t f2f8[2];   // // +0x2f8: std::uint64_t[2] R/W  (R/W cited: 0x56cf670:R, 0x56cf685:W)
    // // +0x300: void* R/W  (R/W cited: 0x56cf690:W, 0x56cfab2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f308;   // // +0x308: std::uint64_t W  (R/W cited: 0x56cf563:W)
    std::uint8_t f310;   // // +0x310: std::uint8_t R/W  (R/W cited: 0x56cf55c:W, 0x56cfaf9:R)
    std::uint8_t pad0x311[0xf];   // +0x311..+0x31f padding (no observed access)
    std::uint8_t f320;   // // +0x320: std::uint8_t R/W  (R/W cited: 0x56cf555:W, 0x56cfb00:R)
    std::uint8_t pad0x321[0xf];   // +0x321..+0x32f padding (no observed access)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56cf54d:W, 0x56cfb07:R)
    std::uint8_t pad0x331[0xf];   // +0x331..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t R/W  (R/W cited: 0x56cf545:W, 0x56cfb0f:R)
    std::uint8_t pad0x341[0xf];   // +0x341..+0x34f padding (no observed access)
    std::uint8_t f350;   // // +0x350: std::uint8_t R/W  (R/W cited: 0x56cf53d:W, 0x56cfb17:R)
    std::uint8_t pad0x351[0xf];   // +0x351..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t R/W  (R/W cited: 0x56cf535:W, 0x56cfb1f:R)
    std::uint8_t pad0x361[0xf];   // +0x361..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t R/W  (R/W cited: 0x56cf52d:W, 0x56cfb27:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t R/W  (R/W cited: 0x56cf525:W, 0x56cfb2f:R)
    std::uint8_t pad0x381[0xf];   // +0x381..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t R/W  (R/W cited: 0x56cf51d:W, 0x56cfb37:R)
    std::uint8_t pad0x391[0xf];   // +0x391..+0x39f padding (no observed access)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R/W  (R/W cited: 0x56cf515:W, 0x56cfb3f:R)
    std::uint8_t pad0x3a1[0x67];   // +0x3a1..+0x407 padding (no observed access)
    void* f408;   // // +0x408: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56cf630:R)
    std::uint64_t f410;   // // +0x410: std::uint64_t R  (R/W cited: 0x56cf824:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cf645:R, 0x56cf724:R, 0x56cf87c:R, 0x56cf94c:W)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cf637:R, 0x56cf886:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56cf63b:R)
    std::uint8_t pad0x20[0x38];   // +0x20..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] R  (R/W cited: 0x56cf998:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cf500_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56cfb6b:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56cf50d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cf500_r8, f0) == 0x0, "sub_0x56cf500 r8+0x0 field");
static_assert(offsetof(sub_56cf500_r8, f10) == 0x10, "sub_0x56cf500 r8+0x10 field");
static_assert(offsetof(sub_56cf500_r8, f30) == 0x30, "sub_0x56cf500 r8+0x30 field");
static_assert(offsetof(sub_56cf500_r8, f38) == 0x38, "sub_0x56cf500 r8+0x38 field");
static_assert(offsetof(sub_56cf500_r8, f48) == 0x48, "sub_0x56cf500 r8+0x48 field");
static_assert(offsetof(sub_56cf500_r8, f58) == 0x58, "sub_0x56cf500 r8+0x58 field");
static_assert(offsetof(sub_56cf500_r8, f60) == 0x60, "sub_0x56cf500 r8+0x60 field");
static_assert(sizeof(sub_56cf500_r8) >= 0x70, "sub_0x56cf500 r8 sizeof lower bound");

static_assert(offsetof(sub_56cf500_r9, f0) == 0x0, "sub_0x56cf500 r9+0x0 field");
static_assert(offsetof(sub_56cf500_r9, f10) == 0x10, "sub_0x56cf500 r9+0x10 field");
static_assert(offsetof(sub_56cf500_r9, f20) == 0x20, "sub_0x56cf500 r9+0x20 field");
static_assert(offsetof(sub_56cf500_r9, f30) == 0x30, "sub_0x56cf500 r9+0x30 field");
static_assert(offsetof(sub_56cf500_r9, f40) == 0x40, "sub_0x56cf500 r9+0x40 field");
static_assert(offsetof(sub_56cf500_r9, f50) == 0x50, "sub_0x56cf500 r9+0x50 field");
static_assert(offsetof(sub_56cf500_r9, f60) == 0x60, "sub_0x56cf500 r9+0x60 field");
static_assert(offsetof(sub_56cf500_r9, f70) == 0x70, "sub_0x56cf500 r9+0x70 field");
static_assert(offsetof(sub_56cf500_r9, f80) == 0x80, "sub_0x56cf500 r9+0x80 field");
static_assert(offsetof(sub_56cf500_r9, f90) == 0x90, "sub_0x56cf500 r9+0x90 field");
static_assert(offsetof(sub_56cf500_r9, f94) == 0x94, "sub_0x56cf500 r9+0x94 field");
static_assert(offsetof(sub_56cf500_r9, fa4) == 0xa4, "sub_0x56cf500 r9+0xa4 field");
static_assert(offsetof(sub_56cf500_r9, fb4) == 0xb4, "sub_0x56cf500 r9+0xb4 field");
static_assert(offsetof(sub_56cf500_r9, fc4) == 0xc4, "sub_0x56cf500 r9+0xc4 field");
static_assert(offsetof(sub_56cf500_r9, fd4) == 0xd4, "sub_0x56cf500 r9+0xd4 field");
static_assert(offsetof(sub_56cf500_r9, fe4) == 0xe4, "sub_0x56cf500 r9+0xe4 field");
static_assert(offsetof(sub_56cf500_r9, ff4) == 0xf4, "sub_0x56cf500 r9+0xf4 field");
static_assert(offsetof(sub_56cf500_r9, f104) == 0x104, "sub_0x56cf500 r9+0x104 field");
static_assert(offsetof(sub_56cf500_r9, f114) == 0x114, "sub_0x56cf500 r9+0x114 field");
static_assert(sizeof(sub_56cf500_r9) >= 0x124, "sub_0x56cf500 r9 sizeof lower bound");

static_assert(offsetof(sub_56cf500_r14, f0) == 0x0, "sub_0x56cf500 r14+0x0 field");
static_assert(offsetof(sub_56cf500_r14, f10) == 0x10, "sub_0x56cf500 r14+0x10 field");
static_assert(sizeof(sub_56cf500_r14) >= 0x18, "sub_0x56cf500 r14 sizeof lower bound");

static_assert(offsetof(sub_56cf500_rax, f0) == 0x0, "sub_0x56cf500 rax+0x0 field");
static_assert(offsetof(sub_56cf500_rax, f8) == 0x8, "sub_0x56cf500 rax+0x8 field");
static_assert(offsetof(sub_56cf500_rax, f18) == 0x18, "sub_0x56cf500 rax+0x18 field");
static_assert(offsetof(sub_56cf500_rax, f28) == 0x28, "sub_0x56cf500 rax+0x28 field");
static_assert(offsetof(sub_56cf500_rax, f38) == 0x38, "sub_0x56cf500 rax+0x38 field");
static_assert(offsetof(sub_56cf500_rax, f48) == 0x48, "sub_0x56cf500 rax+0x48 field");
static_assert(offsetof(sub_56cf500_rax, f58) == 0x58, "sub_0x56cf500 rax+0x58 field");
static_assert(offsetof(sub_56cf500_rax, f68) == 0x68, "sub_0x56cf500 rax+0x68 field");
static_assert(offsetof(sub_56cf500_rax, f78) == 0x78, "sub_0x56cf500 rax+0x78 field");
static_assert(offsetof(sub_56cf500_rax, f88) == 0x88, "sub_0x56cf500 rax+0x88 field");
static_assert(offsetof(sub_56cf500_rax, f98) == 0x98, "sub_0x56cf500 rax+0x98 field");
static_assert(offsetof(sub_56cf500_rax, f9c) == 0x9c, "sub_0x56cf500 rax+0x9c field");
static_assert(offsetof(sub_56cf500_rax, fac) == 0xac, "sub_0x56cf500 rax+0xac field");
static_assert(offsetof(sub_56cf500_rax, fbc) == 0xbc, "sub_0x56cf500 rax+0xbc field");
static_assert(offsetof(sub_56cf500_rax, fcc) == 0xcc, "sub_0x56cf500 rax+0xcc field");
static_assert(offsetof(sub_56cf500_rax, fdc) == 0xdc, "sub_0x56cf500 rax+0xdc field");
static_assert(offsetof(sub_56cf500_rax, fec) == 0xec, "sub_0x56cf500 rax+0xec field");
static_assert(offsetof(sub_56cf500_rax, ffc) == 0xfc, "sub_0x56cf500 rax+0xfc field");
static_assert(offsetof(sub_56cf500_rax, f10c) == 0x10c, "sub_0x56cf500 rax+0x10c field");
static_assert(offsetof(sub_56cf500_rax, f11c) == 0x11c, "sub_0x56cf500 rax+0x11c field");
static_assert(sizeof(sub_56cf500_rax) >= 0x12c, "sub_0x56cf500 rax sizeof lower bound");

static_assert(offsetof(sub_56cf500_rbp, f0) == 0x0, "sub_0x56cf500 rbp+0x0 field");
static_assert(offsetof(sub_56cf500_rbp, f8) == 0x8, "sub_0x56cf500 rbp+0x8 field");
static_assert(offsetof(sub_56cf500_rbp, f18) == 0x18, "sub_0x56cf500 rbp+0x18 field");
static_assert(offsetof(sub_56cf500_rbp, f28) == 0x28, "sub_0x56cf500 rbp+0x28 field");
static_assert(offsetof(sub_56cf500_rbp, f30) == 0x30, "sub_0x56cf500 rbp+0x30 field");
static_assert(offsetof(sub_56cf500_rbp, f40) == 0x40, "sub_0x56cf500 rbp+0x40 field");
static_assert(offsetof(sub_56cf500_rbp, f78) == 0x78, "sub_0x56cf500 rbp+0x78 field");
static_assert(offsetof(sub_56cf500_rbp, f80) == 0x80, "sub_0x56cf500 rbp+0x80 field");
static_assert(offsetof(sub_56cf500_rbp, f88) == 0x88, "sub_0x56cf500 rbp+0x88 field");
static_assert(offsetof(sub_56cf500_rbp, f98) == 0x98, "sub_0x56cf500 rbp+0x98 field");
static_assert(offsetof(sub_56cf500_rbp, fa8) == 0xa8, "sub_0x56cf500 rbp+0xa8 field");
static_assert(offsetof(sub_56cf500_rbp, fb0) == 0xb0, "sub_0x56cf500 rbp+0xb0 field");
static_assert(offsetof(sub_56cf500_rbp, fc0) == 0xc0, "sub_0x56cf500 rbp+0xc0 field");
static_assert(offsetof(sub_56cf500_rbp, fd0) == 0xd0, "sub_0x56cf500 rbp+0xd0 field");
static_assert(offsetof(sub_56cf500_rbp, fe0) == 0xe0, "sub_0x56cf500 rbp+0xe0 field");
static_assert(offsetof(sub_56cf500_rbp, ff0) == 0xf0, "sub_0x56cf500 rbp+0xf0 field");
static_assert(offsetof(sub_56cf500_rbp, f100) == 0x100, "sub_0x56cf500 rbp+0x100 field");
static_assert(offsetof(sub_56cf500_rbp, f110) == 0x110, "sub_0x56cf500 rbp+0x110 field");
static_assert(offsetof(sub_56cf500_rbp, f120) == 0x120, "sub_0x56cf500 rbp+0x120 field");
static_assert(offsetof(sub_56cf500_rbp, f130) == 0x130, "sub_0x56cf500 rbp+0x130 field");
static_assert(offsetof(sub_56cf500_rbp, f140) == 0x140, "sub_0x56cf500 rbp+0x140 field");
static_assert(offsetof(sub_56cf500_rbp, f150) == 0x150, "sub_0x56cf500 rbp+0x150 field");
static_assert(offsetof(sub_56cf500_rbp, f158) == 0x158, "sub_0x56cf500 rbp+0x158 field");
static_assert(offsetof(sub_56cf500_rbp, f160) == 0x160, "sub_0x56cf500 rbp+0x160 field");
static_assert(offsetof(sub_56cf500_rbp, f168) == 0x168, "sub_0x56cf500 rbp+0x168 field");
static_assert(offsetof(sub_56cf500_rbp, f170) == 0x170, "sub_0x56cf500 rbp+0x170 field");
static_assert(offsetof(sub_56cf500_rbp, f178) == 0x178, "sub_0x56cf500 rbp+0x178 field");
static_assert(offsetof(sub_56cf500_rbp, f188) == 0x188, "sub_0x56cf500 rbp+0x188 field");
static_assert(offsetof(sub_56cf500_rbp, f190) == 0x190, "sub_0x56cf500 rbp+0x190 field");
static_assert(offsetof(sub_56cf500_rbp, f198) == 0x198, "sub_0x56cf500 rbp+0x198 field");
static_assert(offsetof(sub_56cf500_rbp, f1a8) == 0x1a8, "sub_0x56cf500 rbp+0x1a8 field");
static_assert(offsetof(sub_56cf500_rbp, f1b8) == 0x1b8, "sub_0x56cf500 rbp+0x1b8 field");
static_assert(offsetof(sub_56cf500_rbp, f1c0) == 0x1c0, "sub_0x56cf500 rbp+0x1c0 field");
static_assert(offsetof(sub_56cf500_rbp, f1d0) == 0x1d0, "sub_0x56cf500 rbp+0x1d0 field");
static_assert(offsetof(sub_56cf500_rbp, f208) == 0x208, "sub_0x56cf500 rbp+0x208 field");
static_assert(offsetof(sub_56cf500_rbp, f218) == 0x218, "sub_0x56cf500 rbp+0x218 field");
static_assert(offsetof(sub_56cf500_rbp, f220) == 0x220, "sub_0x56cf500 rbp+0x220 field");
static_assert(offsetof(sub_56cf500_rbp, f221) == 0x221, "sub_0x56cf500 rbp+0x221 field");
static_assert(offsetof(sub_56cf500_rbp, f228) == 0x228, "sub_0x56cf500 rbp+0x228 field");
static_assert(offsetof(sub_56cf500_rbp, f230) == 0x230, "sub_0x56cf500 rbp+0x230 field");
static_assert(offsetof(sub_56cf500_rbp, f240) == 0x240, "sub_0x56cf500 rbp+0x240 field");
static_assert(offsetof(sub_56cf500_rbp, f248) == 0x248, "sub_0x56cf500 rbp+0x248 field");
static_assert(offsetof(sub_56cf500_rbp, f258) == 0x258, "sub_0x56cf500 rbp+0x258 field");
static_assert(offsetof(sub_56cf500_rbp, f260) == 0x260, "sub_0x56cf500 rbp+0x260 field");
static_assert(offsetof(sub_56cf500_rbp, f268) == 0x268, "sub_0x56cf500 rbp+0x268 field");
static_assert(offsetof(sub_56cf500_rbp, f270) == 0x270, "sub_0x56cf500 rbp+0x270 field");
static_assert(offsetof(sub_56cf500_rbp, f278) == 0x278, "sub_0x56cf500 rbp+0x278 field");
static_assert(offsetof(sub_56cf500_rbp, f279) == 0x279, "sub_0x56cf500 rbp+0x279 field");
static_assert(offsetof(sub_56cf500_rbp, f288) == 0x288, "sub_0x56cf500 rbp+0x288 field");
static_assert(offsetof(sub_56cf500_rbp, f290) == 0x290, "sub_0x56cf500 rbp+0x290 field");
static_assert(offsetof(sub_56cf500_rbp, f298) == 0x298, "sub_0x56cf500 rbp+0x298 field");
static_assert(offsetof(sub_56cf500_rbp, f2a0) == 0x2a0, "sub_0x56cf500 rbp+0x2a0 field");
static_assert(offsetof(sub_56cf500_rbp, f2a8) == 0x2a8, "sub_0x56cf500 rbp+0x2a8 field");
static_assert(offsetof(sub_56cf500_rbp, f2b0) == 0x2b0, "sub_0x56cf500 rbp+0x2b0 field");
static_assert(offsetof(sub_56cf500_rbp, f2b8) == 0x2b8, "sub_0x56cf500 rbp+0x2b8 field");
static_assert(offsetof(sub_56cf500_rbp, f2d0) == 0x2d0, "sub_0x56cf500 rbp+0x2d0 field");
static_assert(offsetof(sub_56cf500_rbp, f2e0) == 0x2e0, "sub_0x56cf500 rbp+0x2e0 field");
static_assert(offsetof(sub_56cf500_rbp, f2e8) == 0x2e8, "sub_0x56cf500 rbp+0x2e8 field");
static_assert(offsetof(sub_56cf500_rbp, f2f8) == 0x2f8, "sub_0x56cf500 rbp+0x2f8 field");
static_assert(offsetof(sub_56cf500_rbp, f308) == 0x308, "sub_0x56cf500 rbp+0x308 field");
static_assert(offsetof(sub_56cf500_rbp, f310) == 0x310, "sub_0x56cf500 rbp+0x310 field");
static_assert(offsetof(sub_56cf500_rbp, f320) == 0x320, "sub_0x56cf500 rbp+0x320 field");
static_assert(offsetof(sub_56cf500_rbp, f330) == 0x330, "sub_0x56cf500 rbp+0x330 field");
static_assert(offsetof(sub_56cf500_rbp, f340) == 0x340, "sub_0x56cf500 rbp+0x340 field");
static_assert(offsetof(sub_56cf500_rbp, f350) == 0x350, "sub_0x56cf500 rbp+0x350 field");
static_assert(offsetof(sub_56cf500_rbp, f360) == 0x360, "sub_0x56cf500 rbp+0x360 field");
static_assert(offsetof(sub_56cf500_rbp, f370) == 0x370, "sub_0x56cf500 rbp+0x370 field");
static_assert(offsetof(sub_56cf500_rbp, f380) == 0x380, "sub_0x56cf500 rbp+0x380 field");
static_assert(offsetof(sub_56cf500_rbp, f390) == 0x390, "sub_0x56cf500 rbp+0x390 field");
static_assert(offsetof(sub_56cf500_rbp, f3a0) == 0x3a0, "sub_0x56cf500 rbp+0x3a0 field");
static_assert(offsetof(sub_56cf500_rbp, f408) == 0x408, "sub_0x56cf500 rbp+0x408 field");
static_assert(offsetof(sub_56cf500_rbp, f410) == 0x410, "sub_0x56cf500 rbp+0x410 field");
static_assert(sizeof(sub_56cf500_rbp) >= 0x418, "sub_0x56cf500 rbp sizeof lower bound");

static_assert(offsetof(sub_56cf500_rbx, f0) == 0x0, "sub_0x56cf500 rbx+0x0 field");
static_assert(offsetof(sub_56cf500_rbx, f10) == 0x10, "sub_0x56cf500 rbx+0x10 field");
static_assert(offsetof(sub_56cf500_rbx, f18) == 0x18, "sub_0x56cf500 rbx+0x18 field");
static_assert(offsetof(sub_56cf500_rbx, f58) == 0x58, "sub_0x56cf500 rbx+0x58 field");
static_assert(sizeof(sub_56cf500_rbx) >= 0x68, "sub_0x56cf500 rbx sizeof lower bound");

static_assert(offsetof(sub_56cf500_rsp, f20) == 0x20, "sub_0x56cf500 rsp+0x20 field");
static_assert(offsetof(sub_56cf500_rsp, f80) == 0x80, "sub_0x56cf500 rsp+0x80 field");
static_assert(sizeof(sub_56cf500_rsp) >= 0x81, "sub_0x56cf500 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) reconstructed from the prologue and the argument
// registers/stack slots the body reads: a1=RCX, a2=RDX, a3=R8, a4=R9; a10 and a11
// are the two stack arguments at [rbp+0x408]/[rbp+0x410]. The body never reads a2,
// a5..a9. Result is returned in AL (1). The layout asserts above are the
// compile-time check for every field read or written.
// 0x56cf500  push rbp; 0x56cf501  push r14; 0x56cf503  push rsi; 0x56cf504  push rdi
bool sub_56cf500(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11);

} // namespace native::helpers
