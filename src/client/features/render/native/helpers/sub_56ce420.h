#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56ce420, reverse-engineered from the disassembly
// of [0x56ce420, 0x56ceac3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56ce5c2:R, 0x56ce7ca:R)
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56ce5da:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ce5cc:R, 0x56ce7d5:R)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x56ce5f0:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x56ce606:R)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0x56ce611:R, 0x56ce615:W)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ce5fa:R, 0x56ce5fe:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56ce627:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56ce494:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56ce498:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x56ce49d:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x56ce4a2:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56ce4a7:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0x56ce4ac:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56ce4b1:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0x56ce4b6:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x56ce4c8:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0x56ce4bb:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0x56ce4d7:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0x56ce4df:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0x56ce4e7:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0x56ce4f6:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0x56ce505:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0x56ce514:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0x56ce523:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0x56ce532:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0x56ce541:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56ce961:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56ce96c:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56ce978:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ce66a:W, 0x56ce8e9:R, 0x56ce8fd:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56ce9bf:R, 0x56cea04:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ce647:R, 0x56ce66d:W, 0x56ce8ec:R)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56ce671:W)
    // // +0x20: std::uint64_t R  (R/W cited: 0x56ce900:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x56ce675:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x56ce67a:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56ce67f:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56ce684:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56ce689:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56ce68e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56ce69a:W)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x56ce6a7:W)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] W  (R/W cited: 0x56ce6ad:W)
    std::uint64_t fac[2];   // // +0xac: std::uint64_t[2] W  (R/W cited: 0x56ce6b5:W)
    std::uint64_t fbc[2];   // // +0xbc: std::uint64_t[2] W  (R/W cited: 0x56ce6c4:W)
    std::uint64_t fcc[2];   // // +0xcc: std::uint64_t[2] W  (R/W cited: 0x56ce6d2:W)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56ce6e0:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56ce6ee:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56ce6fc:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56ce70a:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56ce718:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56ce894:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56ce8b0:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56ce8c2:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56ce8c6:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x56ce8ce:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x56ce8e5:R)
    std::uint8_t pad0x41[0x37];   // +0x41..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x56ce8d2:W, 0x56ce8df:W, 0x56ce8f9:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x56ce95a:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56ce92f:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56ce936:W)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x56ce91a:W)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x56ce965:W)
    std::uint8_t pad0xb1[0xf];   // +0xb1..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0x56ce971:W)
    std::uint8_t pad0xc1[0xf];   // +0xc1..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0x56ce97c:W)
    std::uint8_t pad0xd1[0xf];   // +0xd1..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t R/W  (R/W cited: 0x56ce549:W, 0x56ce711:R)
    std::uint8_t pad0xe1[0xf];   // +0xe1..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0x56ce4ef:W, 0x56ce6bd:R)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0x56ce4fe:W, 0x56ce6cb:R)
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0x56ce50d:W, 0x56ce6d9:R)
    std::uint8_t pad0x111[0xf];   // +0x111..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R/W  (R/W cited: 0x56ce51c:W, 0x56ce6e7:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0x56ce52b:W, 0x56ce6f5:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R/W  (R/W cited: 0x56ce53a:W, 0x56ce703:R)
    std::uint8_t pad0x141[0x17];   // +0x141..+0x157 padding (no observed access)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x56ce82b:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t W  (R/W cited: 0x56ce7eb:W, 0x56ce953:W)
    std::uint8_t f161;   // // +0x161: std::uint8_t W  (R/W cited: 0x56ce800:W)
    std::uint8_t pad0x162[0x6];   // +0x162..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0x56ce7f2:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] W  (R/W cited: 0x56ce824:W, 0x56ce93d:W)
    // // +0x178: std::uint64_t W  (R/W cited: 0x56ce948:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f180;   // // +0x180: std::uint64_t W  (R/W cited: 0x56ce7e0:W)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R/W  (R/W cited: 0x56ce7b9:R, 0x56ce7c3:W)
    std::uint64_t f198[2];   // // +0x198: std::uint64_t[2] W  (R/W cited: 0x56ce7ce:W)
    std::uint8_t f1a8;   // // +0x1a8: std::uint8_t W  (R/W cited: 0x56ce7d9:W)
    std::uint8_t pad0x1a9[0x7];   // +0x1a9..+0x1af padding (no observed access)
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t R/W  (R/W cited: 0x56ce59e:W, 0x56ce832:R, 0x56ce85e:W, 0x56ce9b8:R)
    std::uint8_t pad0x1b8[0x8];   // +0x1b8..+0x1bf padding (no observed access)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t R/W  (R/W cited: 0x56ce597:W, 0x56ce839:R, 0x56ce848:W)
    std::uint64_t f1c8;   // // +0x1c8: std::uint64_t R/W  (R/W cited: 0x56ce853:W, 0x56ce9ab:R)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t R/W  (R/W cited: 0x56ce5c5:W, 0x56ce865:R, 0x56ce993:R)
    std::uint8_t pad0x1d1[0x7];   // +0x1d1..+0x1d7 padding (no observed access)
    std::uint8_t f1d8;   // // +0x1d8: std::uint8_t R  (R/W cited: 0x56ce752:R)
    std::uint8_t pad0x1d9[0x7];   // +0x1d9..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x56ce5d0:W, 0x56ce870:R)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] W  (R/W cited: 0x56ce5de:W)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t W  (R/W cited: 0x56ce5e5:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t R/W  (R/W cited: 0x56ce5f4:W, 0x56ce88d:R)
    std::uint8_t pad0x201[0x7];   // +0x201..+0x207 padding (no observed access)
    std::uint64_t f208[2];   // // +0x208: std::uint64_t[2] R/W  (R/W cited: 0x56ce60a:W, 0x56ce8a9:R)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x56ce619:W, 0x56ce8b4:R, 0x56ce8bb:W)
    std::uint64_t f228;   // // +0x228: std::uint64_t R/W  (R/W cited: 0x56ce620:W, 0x56ce897:R, 0x56ce89e:W)
    std::uint8_t f230;   // // +0x230: std::uint8_t W  (R/W cited: 0x56ce62b:W)
    std::uint8_t pad0x231[0xf];   // +0x231..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x56ce759:R)
    std::uint8_t pad0x241[0x37];   // +0x241..+0x277 padding (no observed access)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56ce632:W, 0x56ce71f:R, 0x56ce72d:W, 0x56ce90f:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t R/W  (R/W cited: 0x56ce568:W, 0x56ce57d:R)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t W  (R/W cited: 0x56ce56f:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x56ce795:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x56ce787:W, 0x56ce7b2:W)
    std::uint64_t f299;   // // +0x299: std::uint64_t R  (R/W cited: 0x56ce7f9:R)
    // // +0x2a0: std::uint8_t W  (R/W cited: 0x56ce78e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2a1[0x7];   // +0x2a1..+0x2a7 padding (no observed access)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t W  (R/W cited: 0x56ce79c:W)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t W  (R/W cited: 0x56ce7a7:W)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t W  (R/W cited: 0x56ce77c:W)
    void* f2c0;   // // +0x2c0: void* R  (R/W cited: 0x56ce734:R, 0x56ce760:R)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x56ce767:R, 0x56ce775:W)
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t R  (R/W cited: 0x56ce76e:R)
    std::uint64_t f2d8[2];   // // +0x2d8: std::uint64_t[2] R/W  (R/W cited: 0x56ce807:R, 0x56ce80e:W)
    // // +0x2e0: std::uint64_t W  (R/W cited: 0x56ce819:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2e8[0x8];   // +0x2e8..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t R/W  (R/W cited: 0x56ce4d0:W, 0x56ce693:R)
    std::uint8_t pad0x2f1[0xf];   // +0x2f1..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R/W  (R/W cited: 0x56ce4c2:W, 0x56ce6a1:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56ce576:R, 0x56ce589:R, 0x56ce5bb:W, 0x56ce9fd:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x56ce590:R, 0x56ce5a5:W)
    // // +0x320: void* R/W  (R/W cited: 0x56ce5b0:W, 0x56ce9f0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f328;   // // +0x328: std::uint64_t W  (R/W cited: 0x56ce483:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56ce47c:W, 0x56cea37:R)
    std::uint8_t pad0x331[0xf];   // +0x331..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t R/W  (R/W cited: 0x56ce475:W, 0x56cea3e:R)
    std::uint8_t pad0x341[0xf];   // +0x341..+0x34f padding (no observed access)
    std::uint8_t f350;   // // +0x350: std::uint8_t R/W  (R/W cited: 0x56ce46d:W, 0x56cea45:R)
    std::uint8_t pad0x351[0xf];   // +0x351..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t R/W  (R/W cited: 0x56ce465:W, 0x56cea4d:R)
    std::uint8_t pad0x361[0xf];   // +0x361..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t R/W  (R/W cited: 0x56ce45d:W, 0x56cea55:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t R/W  (R/W cited: 0x56ce455:W, 0x56cea5d:R)
    std::uint8_t pad0x381[0xf];   // +0x381..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t R/W  (R/W cited: 0x56ce44d:W, 0x56cea65:R)
    std::uint8_t pad0x391[0xf];   // +0x391..+0x39f padding (no observed access)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R/W  (R/W cited: 0x56ce445:W, 0x56cea6d:R)
    std::uint8_t pad0x3a1[0xf];   // +0x3a1..+0x3af padding (no observed access)
    std::uint8_t f3b0;   // // +0x3b0: std::uint8_t R/W  (R/W cited: 0x56ce43d:W, 0x56cea75:R)
    std::uint8_t pad0x3b1[0xf];   // +0x3b1..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R/W  (R/W cited: 0x56ce435:W, 0x56cea7d:R)
    std::uint8_t pad0x3c1[0x67];   // +0x3c1..+0x427 padding (no observed access)
    void* f428;   // // +0x428: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56ce550:R)
    void* f430;   // // +0x430: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56ce74b:R)
    std::uint64_t f438;   // // +0x438: std::uint64_t R  (R/W cited: 0x56ce744:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ce565:R, 0x56ce644:R, 0x56ce7c0:R, 0x56ce87e:W)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ce557:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56ce55b:R)
    std::uint8_t pad0x20[0x38];   // +0x20..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] R  (R/W cited: 0x56ce8ca:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56ce420_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56ceaa9:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56ce42d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56ce420_r8, f0) == 0x0, "sub_0x56ce420 r8+0x0 field");
static_assert(offsetof(sub_56ce420_r8, f10) == 0x10, "sub_0x56ce420 r8+0x10 field");
static_assert(offsetof(sub_56ce420_r8, f30) == 0x30, "sub_0x56ce420 r8+0x30 field");
static_assert(offsetof(sub_56ce420_r8, f38) == 0x38, "sub_0x56ce420 r8+0x38 field");
static_assert(offsetof(sub_56ce420_r8, f48) == 0x48, "sub_0x56ce420 r8+0x48 field");
static_assert(offsetof(sub_56ce420_r8, f58) == 0x58, "sub_0x56ce420 r8+0x58 field");
static_assert(offsetof(sub_56ce420_r8, f60) == 0x60, "sub_0x56ce420 r8+0x60 field");
static_assert(sizeof(sub_56ce420_r8) >= 0x70, "sub_0x56ce420 r8 sizeof lower bound");

static_assert(offsetof(sub_56ce420_r9, f0) == 0x0, "sub_0x56ce420 r9+0x0 field");
static_assert(offsetof(sub_56ce420_r9, f10) == 0x10, "sub_0x56ce420 r9+0x10 field");
static_assert(offsetof(sub_56ce420_r9, f20) == 0x20, "sub_0x56ce420 r9+0x20 field");
static_assert(offsetof(sub_56ce420_r9, f30) == 0x30, "sub_0x56ce420 r9+0x30 field");
static_assert(offsetof(sub_56ce420_r9, f40) == 0x40, "sub_0x56ce420 r9+0x40 field");
static_assert(offsetof(sub_56ce420_r9, f50) == 0x50, "sub_0x56ce420 r9+0x50 field");
static_assert(offsetof(sub_56ce420_r9, f60) == 0x60, "sub_0x56ce420 r9+0x60 field");
static_assert(offsetof(sub_56ce420_r9, f70) == 0x70, "sub_0x56ce420 r9+0x70 field");
static_assert(offsetof(sub_56ce420_r9, f80) == 0x80, "sub_0x56ce420 r9+0x80 field");
static_assert(offsetof(sub_56ce420_r9, f90) == 0x90, "sub_0x56ce420 r9+0x90 field");
static_assert(offsetof(sub_56ce420_r9, f94) == 0x94, "sub_0x56ce420 r9+0x94 field");
static_assert(offsetof(sub_56ce420_r9, fa4) == 0xa4, "sub_0x56ce420 r9+0xa4 field");
static_assert(offsetof(sub_56ce420_r9, fb4) == 0xb4, "sub_0x56ce420 r9+0xb4 field");
static_assert(offsetof(sub_56ce420_r9, fc4) == 0xc4, "sub_0x56ce420 r9+0xc4 field");
static_assert(offsetof(sub_56ce420_r9, fd4) == 0xd4, "sub_0x56ce420 r9+0xd4 field");
static_assert(offsetof(sub_56ce420_r9, fe4) == 0xe4, "sub_0x56ce420 r9+0xe4 field");
static_assert(offsetof(sub_56ce420_r9, ff4) == 0xf4, "sub_0x56ce420 r9+0xf4 field");
static_assert(offsetof(sub_56ce420_r9, f104) == 0x104, "sub_0x56ce420 r9+0x104 field");
static_assert(offsetof(sub_56ce420_r9, f114) == 0x114, "sub_0x56ce420 r9+0x114 field");
static_assert(sizeof(sub_56ce420_r9) >= 0x124, "sub_0x56ce420 r9 sizeof lower bound");

static_assert(offsetof(sub_56ce420_r14, f0) == 0x0, "sub_0x56ce420 r14+0x0 field");
static_assert(offsetof(sub_56ce420_r14, f10) == 0x10, "sub_0x56ce420 r14+0x10 field");
static_assert(offsetof(sub_56ce420_r14, f20) == 0x20, "sub_0x56ce420 r14+0x20 field");
static_assert(sizeof(sub_56ce420_r14) >= 0x28, "sub_0x56ce420 r14 sizeof lower bound");

static_assert(offsetof(sub_56ce420_rax, f0) == 0x0, "sub_0x56ce420 rax+0x0 field");
static_assert(offsetof(sub_56ce420_rax, f8) == 0x8, "sub_0x56ce420 rax+0x8 field");
static_assert(offsetof(sub_56ce420_rax, f18) == 0x18, "sub_0x56ce420 rax+0x18 field");
static_assert(offsetof(sub_56ce420_rax, f28) == 0x28, "sub_0x56ce420 rax+0x28 field");
static_assert(offsetof(sub_56ce420_rax, f38) == 0x38, "sub_0x56ce420 rax+0x38 field");
static_assert(offsetof(sub_56ce420_rax, f48) == 0x48, "sub_0x56ce420 rax+0x48 field");
static_assert(offsetof(sub_56ce420_rax, f58) == 0x58, "sub_0x56ce420 rax+0x58 field");
static_assert(offsetof(sub_56ce420_rax, f68) == 0x68, "sub_0x56ce420 rax+0x68 field");
static_assert(offsetof(sub_56ce420_rax, f78) == 0x78, "sub_0x56ce420 rax+0x78 field");
static_assert(offsetof(sub_56ce420_rax, f88) == 0x88, "sub_0x56ce420 rax+0x88 field");
static_assert(offsetof(sub_56ce420_rax, f98) == 0x98, "sub_0x56ce420 rax+0x98 field");
static_assert(offsetof(sub_56ce420_rax, f9c) == 0x9c, "sub_0x56ce420 rax+0x9c field");
static_assert(offsetof(sub_56ce420_rax, fac) == 0xac, "sub_0x56ce420 rax+0xac field");
static_assert(offsetof(sub_56ce420_rax, fbc) == 0xbc, "sub_0x56ce420 rax+0xbc field");
static_assert(offsetof(sub_56ce420_rax, fcc) == 0xcc, "sub_0x56ce420 rax+0xcc field");
static_assert(offsetof(sub_56ce420_rax, fdc) == 0xdc, "sub_0x56ce420 rax+0xdc field");
static_assert(offsetof(sub_56ce420_rax, fec) == 0xec, "sub_0x56ce420 rax+0xec field");
static_assert(offsetof(sub_56ce420_rax, ffc) == 0xfc, "sub_0x56ce420 rax+0xfc field");
static_assert(offsetof(sub_56ce420_rax, f10c) == 0x10c, "sub_0x56ce420 rax+0x10c field");
static_assert(offsetof(sub_56ce420_rax, f11c) == 0x11c, "sub_0x56ce420 rax+0x11c field");
static_assert(sizeof(sub_56ce420_rax) >= 0x12c, "sub_0x56ce420 rax sizeof lower bound");

static_assert(offsetof(sub_56ce420_rbp, f0) == 0x0, "sub_0x56ce420 rbp+0x0 field");
static_assert(offsetof(sub_56ce420_rbp, f8) == 0x8, "sub_0x56ce420 rbp+0x8 field");
static_assert(offsetof(sub_56ce420_rbp, f18) == 0x18, "sub_0x56ce420 rbp+0x18 field");
static_assert(offsetof(sub_56ce420_rbp, f28) == 0x28, "sub_0x56ce420 rbp+0x28 field");
static_assert(offsetof(sub_56ce420_rbp, f30) == 0x30, "sub_0x56ce420 rbp+0x30 field");
static_assert(offsetof(sub_56ce420_rbp, f40) == 0x40, "sub_0x56ce420 rbp+0x40 field");
static_assert(offsetof(sub_56ce420_rbp, f78) == 0x78, "sub_0x56ce420 rbp+0x78 field");
static_assert(offsetof(sub_56ce420_rbp, f80) == 0x80, "sub_0x56ce420 rbp+0x80 field");
static_assert(offsetof(sub_56ce420_rbp, f88) == 0x88, "sub_0x56ce420 rbp+0x88 field");
static_assert(offsetof(sub_56ce420_rbp, f98) == 0x98, "sub_0x56ce420 rbp+0x98 field");
static_assert(offsetof(sub_56ce420_rbp, fa8) == 0xa8, "sub_0x56ce420 rbp+0xa8 field");
static_assert(offsetof(sub_56ce420_rbp, fb0) == 0xb0, "sub_0x56ce420 rbp+0xb0 field");
static_assert(offsetof(sub_56ce420_rbp, fc0) == 0xc0, "sub_0x56ce420 rbp+0xc0 field");
static_assert(offsetof(sub_56ce420_rbp, fd0) == 0xd0, "sub_0x56ce420 rbp+0xd0 field");
static_assert(offsetof(sub_56ce420_rbp, fe0) == 0xe0, "sub_0x56ce420 rbp+0xe0 field");
static_assert(offsetof(sub_56ce420_rbp, ff0) == 0xf0, "sub_0x56ce420 rbp+0xf0 field");
static_assert(offsetof(sub_56ce420_rbp, f100) == 0x100, "sub_0x56ce420 rbp+0x100 field");
static_assert(offsetof(sub_56ce420_rbp, f110) == 0x110, "sub_0x56ce420 rbp+0x110 field");
static_assert(offsetof(sub_56ce420_rbp, f120) == 0x120, "sub_0x56ce420 rbp+0x120 field");
static_assert(offsetof(sub_56ce420_rbp, f130) == 0x130, "sub_0x56ce420 rbp+0x130 field");
static_assert(offsetof(sub_56ce420_rbp, f140) == 0x140, "sub_0x56ce420 rbp+0x140 field");
static_assert(offsetof(sub_56ce420_rbp, f158) == 0x158, "sub_0x56ce420 rbp+0x158 field");
static_assert(offsetof(sub_56ce420_rbp, f160) == 0x160, "sub_0x56ce420 rbp+0x160 field");
static_assert(offsetof(sub_56ce420_rbp, f161) == 0x161, "sub_0x56ce420 rbp+0x161 field");
static_assert(offsetof(sub_56ce420_rbp, f168) == 0x168, "sub_0x56ce420 rbp+0x168 field");
static_assert(offsetof(sub_56ce420_rbp, f170) == 0x170, "sub_0x56ce420 rbp+0x170 field");
static_assert(offsetof(sub_56ce420_rbp, f180) == 0x180, "sub_0x56ce420 rbp+0x180 field");
static_assert(offsetof(sub_56ce420_rbp, f188) == 0x188, "sub_0x56ce420 rbp+0x188 field");
static_assert(offsetof(sub_56ce420_rbp, f198) == 0x198, "sub_0x56ce420 rbp+0x198 field");
static_assert(offsetof(sub_56ce420_rbp, f1a8) == 0x1a8, "sub_0x56ce420 rbp+0x1a8 field");
static_assert(offsetof(sub_56ce420_rbp, f1b0) == 0x1b0, "sub_0x56ce420 rbp+0x1b0 field");
static_assert(offsetof(sub_56ce420_rbp, f1c0) == 0x1c0, "sub_0x56ce420 rbp+0x1c0 field");
static_assert(offsetof(sub_56ce420_rbp, f1c8) == 0x1c8, "sub_0x56ce420 rbp+0x1c8 field");
static_assert(offsetof(sub_56ce420_rbp, f1d0) == 0x1d0, "sub_0x56ce420 rbp+0x1d0 field");
static_assert(offsetof(sub_56ce420_rbp, f1d8) == 0x1d8, "sub_0x56ce420 rbp+0x1d8 field");
static_assert(offsetof(sub_56ce420_rbp, f1e0) == 0x1e0, "sub_0x56ce420 rbp+0x1e0 field");
static_assert(offsetof(sub_56ce420_rbp, f1e8) == 0x1e8, "sub_0x56ce420 rbp+0x1e8 field");
static_assert(offsetof(sub_56ce420_rbp, f1f8) == 0x1f8, "sub_0x56ce420 rbp+0x1f8 field");
static_assert(offsetof(sub_56ce420_rbp, f200) == 0x200, "sub_0x56ce420 rbp+0x200 field");
static_assert(offsetof(sub_56ce420_rbp, f208) == 0x208, "sub_0x56ce420 rbp+0x208 field");
static_assert(offsetof(sub_56ce420_rbp, f218) == 0x218, "sub_0x56ce420 rbp+0x218 field");
static_assert(offsetof(sub_56ce420_rbp, f228) == 0x228, "sub_0x56ce420 rbp+0x228 field");
static_assert(offsetof(sub_56ce420_rbp, f230) == 0x230, "sub_0x56ce420 rbp+0x230 field");
static_assert(offsetof(sub_56ce420_rbp, f240) == 0x240, "sub_0x56ce420 rbp+0x240 field");
static_assert(offsetof(sub_56ce420_rbp, f278) == 0x278, "sub_0x56ce420 rbp+0x278 field");
static_assert(offsetof(sub_56ce420_rbp, f280) == 0x280, "sub_0x56ce420 rbp+0x280 field");
static_assert(offsetof(sub_56ce420_rbp, f288) == 0x288, "sub_0x56ce420 rbp+0x288 field");
static_assert(offsetof(sub_56ce420_rbp, f290) == 0x290, "sub_0x56ce420 rbp+0x290 field");
static_assert(offsetof(sub_56ce420_rbp, f298) == 0x298, "sub_0x56ce420 rbp+0x298 field");
static_assert(offsetof(sub_56ce420_rbp, f299) == 0x299, "sub_0x56ce420 rbp+0x299 field");
static_assert(offsetof(sub_56ce420_rbp, f2a8) == 0x2a8, "sub_0x56ce420 rbp+0x2a8 field");
static_assert(offsetof(sub_56ce420_rbp, f2b0) == 0x2b0, "sub_0x56ce420 rbp+0x2b0 field");
static_assert(offsetof(sub_56ce420_rbp, f2b8) == 0x2b8, "sub_0x56ce420 rbp+0x2b8 field");
static_assert(offsetof(sub_56ce420_rbp, f2c0) == 0x2c0, "sub_0x56ce420 rbp+0x2c0 field");
static_assert(offsetof(sub_56ce420_rbp, f2c8) == 0x2c8, "sub_0x56ce420 rbp+0x2c8 field");
static_assert(offsetof(sub_56ce420_rbp, f2d0) == 0x2d0, "sub_0x56ce420 rbp+0x2d0 field");
static_assert(offsetof(sub_56ce420_rbp, f2d8) == 0x2d8, "sub_0x56ce420 rbp+0x2d8 field");
static_assert(offsetof(sub_56ce420_rbp, f2f0) == 0x2f0, "sub_0x56ce420 rbp+0x2f0 field");
static_assert(offsetof(sub_56ce420_rbp, f300) == 0x300, "sub_0x56ce420 rbp+0x300 field");
static_assert(offsetof(sub_56ce420_rbp, f308) == 0x308, "sub_0x56ce420 rbp+0x308 field");
static_assert(offsetof(sub_56ce420_rbp, f318) == 0x318, "sub_0x56ce420 rbp+0x318 field");
static_assert(offsetof(sub_56ce420_rbp, f328) == 0x328, "sub_0x56ce420 rbp+0x328 field");
static_assert(offsetof(sub_56ce420_rbp, f330) == 0x330, "sub_0x56ce420 rbp+0x330 field");
static_assert(offsetof(sub_56ce420_rbp, f340) == 0x340, "sub_0x56ce420 rbp+0x340 field");
static_assert(offsetof(sub_56ce420_rbp, f350) == 0x350, "sub_0x56ce420 rbp+0x350 field");
static_assert(offsetof(sub_56ce420_rbp, f360) == 0x360, "sub_0x56ce420 rbp+0x360 field");
static_assert(offsetof(sub_56ce420_rbp, f370) == 0x370, "sub_0x56ce420 rbp+0x370 field");
static_assert(offsetof(sub_56ce420_rbp, f380) == 0x380, "sub_0x56ce420 rbp+0x380 field");
static_assert(offsetof(sub_56ce420_rbp, f390) == 0x390, "sub_0x56ce420 rbp+0x390 field");
static_assert(offsetof(sub_56ce420_rbp, f3a0) == 0x3a0, "sub_0x56ce420 rbp+0x3a0 field");
static_assert(offsetof(sub_56ce420_rbp, f3b0) == 0x3b0, "sub_0x56ce420 rbp+0x3b0 field");
static_assert(offsetof(sub_56ce420_rbp, f3c0) == 0x3c0, "sub_0x56ce420 rbp+0x3c0 field");
static_assert(offsetof(sub_56ce420_rbp, f428) == 0x428, "sub_0x56ce420 rbp+0x428 field");
static_assert(offsetof(sub_56ce420_rbp, f430) == 0x430, "sub_0x56ce420 rbp+0x430 field");
static_assert(offsetof(sub_56ce420_rbp, f438) == 0x438, "sub_0x56ce420 rbp+0x438 field");
static_assert(sizeof(sub_56ce420_rbp) >= 0x440, "sub_0x56ce420 rbp sizeof lower bound");

static_assert(offsetof(sub_56ce420_rbx, f0) == 0x0, "sub_0x56ce420 rbx+0x0 field");
static_assert(offsetof(sub_56ce420_rbx, f10) == 0x10, "sub_0x56ce420 rbx+0x10 field");
static_assert(offsetof(sub_56ce420_rbx, f18) == 0x18, "sub_0x56ce420 rbx+0x18 field");
static_assert(offsetof(sub_56ce420_rbx, f58) == 0x58, "sub_0x56ce420 rbx+0x58 field");
static_assert(sizeof(sub_56ce420_rbx) >= 0x68, "sub_0x56ce420 rbx sizeof lower bound");

static_assert(offsetof(sub_56ce420_rsp, f20) == 0x20, "sub_0x56ce420 rsp+0x20 field");
static_assert(offsetof(sub_56ce420_rsp, f80) == 0x80, "sub_0x56ce420 rsp+0x80 field");
static_assert(sizeof(sub_56ce420_rsp) >= 0x81, "sub_0x56ce420 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). The AL byte written at 0x56cea35 is the return value (1).
// 0x56ce420  push rbp; 0x56ce421  push r14; 0x56ce423  push rsi; 0x56ce424  push rdi
bool sub_56ce420(void* self, void* arg1, void* arg2, const void* arg3,
                 std::uint64_t arg4, const void* arg5, const void* arg6, const void* arg7);

} // namespace native::helpers
