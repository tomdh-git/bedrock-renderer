#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bcdd3c0, reverse-engineered from the disassembly
// of [0xbcdd3c0, 0xbcddafc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are undocumented.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbcddab3:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xbcddab6:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd403:R, 0xbcdd65b:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0xbcdd66c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbcdd40e:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbcdd41a:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbcdd426:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbcdd432:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbcdd43e:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbcdd44a:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbcdd456:R)
    void* f80[2];   // // +0x80: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbcdd462:R, 0xbcdd688:R, 0xbcdd696:W)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbcdd471:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbcdd47e:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbcdd48d:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbcdd49c:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbcdd4ab:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbcdd4ba:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbcdd4c9:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbcdd4d8:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbcdd4e7:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbcdd4f6:R)
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] R  (R/W cited: 0xbcdd505:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbcdd514:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbcdd521:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbcdd52f:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbcdd53e:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbcdd546:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbcdd54e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0xf];   // +0x16c..+0x17a padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbcdd60e:W, 0xbcdd616:W, 0xbcdda06:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbcdd622:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd56b:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbcdd58a:R, 0xbcdd596:R, 0xbcdd73f:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd58e:R, 0xbcdd592:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbcdd739:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd5c7:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbcdd5ea:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0xbcdd619:R, 0xbcdd626:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbcdd5d9:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbcdd650:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd645:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd6ef:R, 0xbcdd751:R, 0xbcdd874:R, 0xbcdd957:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbcdd993:R, 0xbcdda33:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd704:R, 0xbcdd766:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 2,slot 4  (R/W cited: 0xbcdd87e:R, 0xbcdd961:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbcdda09:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_rbp {
    std::uint8_t pad0x00[0x90];   // +0x00..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R  (R/W cited: 0xbcdd775:R)
    std::uint8_t pad0x98[0x1e0];   // +0x98..+0x277 padding (no observed access)
    void* f278;   // // +0x278: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbcdda6d:R, 0xbcddaa4:R)
    std::uint8_t pad0x280[0x8];   // +0x280..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xbcdda79:R)
    std::uint8_t pad0x290[0x28];   // +0x290..+0x2b7 padding (no observed access)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t R  (R/W cited: 0xbcdda64:R)
    std::uint8_t pad0x2b9[0x7];   // +0x2b9..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R/W  (R/W cited: 0xbcdd65e:W, 0xbcdd6b6:R, 0xbcdd8f7:R, 0xbcdd96c:R, 0xbcdd9e1:R)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0xbcdd665:R)
    std::uint8_t pad0x2c9[0x77];   // +0x2c9..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t W  (R/W cited: 0xbcdd68f:W)
    std::uint8_t pad0x341[0x2ef];   // +0x341..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t W  (R/W cited: 0xbcdd950:W)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    void* f638[2];   // // +0x638: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbcdd925:W, 0xbcdd98c:R, 0xbcdd9da:W)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] W  (R/W cited: 0xbcdd92c:W, 0xbcdd9c4:W)
    // // +0x650: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbcdd97f:R, 0xbcdd9cf:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f658;   // // +0x658: std::uint64_t W  (R/W cited: 0xbcdd912:W)
    std::uint64_t f660[2];   // // +0x660: std::uint64_t[2] W  (R/W cited: 0xbcdd95a:W)
    std::uint8_t f670;   // // +0x670: std::uint8_t W  (R/W cited: 0xbcdd965:W)
    std::uint8_t pad0x671[0x7];   // +0x671..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R/W  (R/W cited: 0xbcdd56e:W, 0xbcdd5b3:R, 0xbcdd6bd:R, 0xbcdd7bf:R, 0xbcdd8fe:R, 0xbcdda13:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680[2];   // // +0x680: std::uint64_t[2] R/W  (R/W cited: 0xbcdd578:W, 0xbcdd711:R)
    // // +0x688: std::uint64_t R  (R/W cited: 0xbcdd71d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f690;   // // +0x690: std::uint64_t W  (R/W cited: 0xbcdd57f:W)
    std::uint8_t f698;   // // +0x698: std::uint8_t W  (R/W cited: 0xbcdd5cb:W)
    std::uint8_t pad0x699[0x7];   // +0x699..+0x69f padding (no observed access)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R/W  (R/W cited: 0xbcdd5e3:R, 0xbcdd602:W, 0xbcdd631:W)
    std::uint8_t pad0x6a1[0x7];   // +0x6a1..+0x6a7 padding (no observed access)
    void* f6a8;   // // +0x6a8: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbcdd638:W, 0xbcdd6da:R)
    std::uint8_t f6b0;   // // +0x6b0: std::uint8_t R/W  (R/W cited: 0xbcdd5d2:W, 0xbcdd63f:W, 0xbcdd6d1:R)
    std::uint8_t pad0x6b1[0x7];   // +0x6b1..+0x6b7 padding (no observed access)
    std::uint64_t f6b8[2];   // // +0x6b8: std::uint64_t[2] W  (R/W cited: 0xbcdd654:W)
    std::uint8_t f6c8;   // // +0x6c8: std::uint8_t W  (R/W cited: 0xbcdd649:W)
    std::uint8_t pad0x6c9[0x2df];   // +0x6c9..+0x9a7 padding (no observed access)
    std::uint8_t f9a8;   // // +0x9a8: std::uint8_t R/W  (R/W cited: 0xbcdd801:R, 0xbcdd808:W)
    std::uint8_t pad0x9a9[0x37];   // +0x9a9..+0x9df padding (no observed access)
    std::uint64_t f9e0;   // // +0x9e0: std::uint64_t R/W  (R/W cited: 0xbcdd7f3:R, 0xbcdd80f:W)
    std::uint8_t f9e8;   // // +0x9e8: std::uint8_t R  (R/W cited: 0xbcdd3f0:R)
    std::uint8_t pad0x9e9[0x3f];   // +0x9e9..+0xa27 padding (no observed access)
    std::uint8_t fa28;   // // +0xa28: std::uint8_t W  (R/W cited: 0xbcdd3e9:W)
    std::uint8_t pad0xa29[0x7];   // +0xa29..+0xa2f padding (no observed access)
    std::uint8_t fa30;   // // +0xa30: std::uint8_t R/W  (R/W cited: 0xbcdd407:W, 0xbcdd6c4:R)
    std::uint8_t pad0xa31[0xf];   // +0xa31..+0xa3f padding (no observed access)
    std::uint8_t fa40;   // // +0xa40: std::uint8_t W  (R/W cited: 0xbcdd413:W)
    std::uint8_t pad0xa41[0xf];   // +0xa41..+0xa4f padding (no observed access)
    std::uint8_t fa50;   // // +0xa50: std::uint8_t W  (R/W cited: 0xbcdd41f:W)
    std::uint8_t pad0xa51[0xf];   // +0xa51..+0xa5f padding (no observed access)
    std::uint8_t fa60;   // // +0xa60: std::uint8_t W  (R/W cited: 0xbcdd42b:W)
    std::uint8_t pad0xa61[0xf];   // +0xa61..+0xa6f padding (no observed access)
    std::uint8_t fa70;   // // +0xa70: std::uint8_t W  (R/W cited: 0xbcdd437:W)
    std::uint8_t pad0xa71[0xf];   // +0xa71..+0xa7f padding (no observed access)
    std::uint8_t fa80;   // // +0xa80: std::uint8_t W  (R/W cited: 0xbcdd443:W)
    std::uint8_t pad0xa81[0xf];   // +0xa81..+0xa8f padding (no observed access)
    std::uint8_t fa90;   // // +0xa90: std::uint8_t W  (R/W cited: 0xbcdd44f:W)
    std::uint8_t pad0xa91[0xf];   // +0xa91..+0xa9f padding (no observed access)
    std::uint8_t faa0;   // // +0xaa0: std::uint8_t W  (R/W cited: 0xbcdd45b:W)
    std::uint8_t pad0xaa1[0xf];   // +0xaa1..+0xaaf padding (no observed access)
    std::uint8_t fab0;   // // +0xab0: std::uint8_t W  (R/W cited: 0xbcdd46a:W)
    std::uint8_t pad0xab1[0xf];   // +0xab1..+0xabf padding (no observed access)
    std::uint8_t fac0;   // // +0xac0: std::uint8_t W  (R/W cited: 0xbcdd478:W)
    std::uint8_t pad0xac1[0x3];   // +0xac1..+0xac3 padding (no observed access)
    std::uint64_t fac4[2];   // // +0xac4: std::uint64_t[2] W  (R/W cited: 0xbcdd486:W)
    std::uint64_t fad4[2];   // // +0xad4: std::uint64_t[2] W  (R/W cited: 0xbcdd495:W)
    std::uint64_t fae4[2];   // // +0xae4: std::uint64_t[2] W  (R/W cited: 0xbcdd4a4:W)
    std::uint64_t faf4[2];   // // +0xaf4: std::uint64_t[2] W  (R/W cited: 0xbcdd4b3:W)
    std::uint64_t fb04[2];   // // +0xb04: std::uint64_t[2] W  (R/W cited: 0xbcdd4c2:W)
    std::uint64_t fb14[2];   // // +0xb14: std::uint64_t[2] W  (R/W cited: 0xbcdd4d1:W)
    std::uint64_t fb24[2];   // // +0xb24: std::uint64_t[2] W  (R/W cited: 0xbcdd4e0:W)
    std::uint64_t fb34[2];   // // +0xb34: std::uint64_t[2] W  (R/W cited: 0xbcdd4ef:W)
    std::uint64_t fb44[2];   // // +0xb44: std::uint64_t[2] W  (R/W cited: 0xbcdd4fe:W)
    std::uint64_t fb54[2];   // // +0xb54: std::uint64_t[2] W  (R/W cited: 0xbcdd50d:W)
    std::uint8_t fb64;   // // +0xb64: std::uint8_t W  (R/W cited: 0xbcdd51b:W)
    std::uint8_t pad0xb65[0x3];   // +0xb65..+0xb67 padding (no observed access)
    std::uint8_t fb68;   // // +0xb68: std::uint8_t W  (R/W cited: 0xbcdd529:W)
    std::uint8_t pad0xb69[0x3];   // +0xb69..+0xb6b padding (no observed access)
    std::uint64_t fb6c[2];   // // +0xb6c: std::uint64_t[2] W  (R/W cited: 0xbcdd537:W)
    std::uint64_t fb7c[2];   // // +0xb7c: std::uint64_t[2] W  (R/W cited: 0xbcdd556:W)
    std::uint64_t fb8c[2];   // // +0xb8c: std::uint64_t[2] W  (R/W cited: 0xbcdd55d:W)
    // // +0xb9b: std::uint64_t[2] W  (R/W cited: 0xbcdd564:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xb9c[0x1c];   // +0xb9c..+0xbb7 padding (no observed access)
    std::uint8_t fbb8;   // // +0xbb8: std::uint8_t R/W  (R/W cited: 0xbcdd7de:W, 0xbcdd7e5:R, 0xbcdd9f9:R)
    std::uint8_t pad0xbb9[0x37];   // +0xbb9..+0xbef padding (no observed access)
    void* fbf0;   // // +0xbf0: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbcdd7ec:W, 0xbcdd816:W, 0xbcdd9ed:R)
    void* fbf8;   // // +0xbf8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbcdd7ab:R, 0xbcdd7c6:R, 0xbcdda2c:R)
    std::uint8_t pad0xc00[0x10];   // +0xc00..+0xc0f padding (no observed access)
    std::uint64_t fc10;   // // +0xc10: std::uint64_t R  (R/W cited: 0xbcdda1f:R)
    std::uint8_t fc18;   // // +0xc18: std::uint8_t W  (R/W cited: 0xbcdd8f0:W)
    std::uint8_t pad0xc19[0x7];   // +0xc19..+0xc1f padding (no observed access)
    std::uint8_t fc20;   // // +0xc20: std::uint8_t W  (R/W cited: 0xbcdd8b1:W, 0xbcdd949:W)
    std::uint8_t fc21;   // // +0xc21: std::uint8_t W  (R/W cited: 0xbcdd8be:W)
    std::uint8_t pad0xc22[0x6];   // +0xc22..+0xc27 padding (no observed access)
    std::uint8_t fc28;   // // +0xc28: std::uint8_t W  (R/W cited: 0xbcdd8c5:W)
    std::uint8_t pad0xc29[0x7];   // +0xc29..+0xc2f padding (no observed access)
    std::uint64_t fc30[2];   // // +0xc30: std::uint64_t[2] W  (R/W cited: 0xbcdd8e9:W, 0xbcdd933:W)
    // // +0xc38: std::uint64_t W  (R/W cited: 0xbcdd93e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc40;   // // +0xc40: std::uint64_t W  (R/W cited: 0xbcdd8a6:W)
    std::uint64_t fc48[2];   // // +0xc48: std::uint64_t[2] R/W  (R/W cited: 0xbcdd877:W, 0xbcdd90b:R)
    std::uint8_t fc58;   // // +0xc58: std::uint8_t W  (R/W cited: 0xbcdd882:W)
    std::uint8_t pad0xc59[0x7];   // +0xc59..+0xc5f padding (no observed access)
    std::uint8_t fc60;   // // +0xc60: std::uint8_t R/W  (R/W cited: 0xbcdd79d:W, 0xbcdd7b2:R)
    std::uint8_t pad0xc61[0x7];   // +0xc61..+0xc67 padding (no observed access)
    std::uint8_t fc68;   // // +0xc68: std::uint8_t W  (R/W cited: 0xbcdd7a4:W)
    std::uint8_t pad0xc69[0x7];   // +0xc69..+0xc6f padding (no observed access)
    std::uint8_t fc70;   // // +0xc70: std::uint8_t W  (R/W cited: 0xbcdd86d:W)
    std::uint8_t pad0xc71[0x7];   // +0xc71..+0xc77 padding (no observed access)
    std::uint8_t fc78;   // // +0xc78: std::uint8_t W  (R/W cited: 0xbcdd85f:W, 0xbcdd89f:W)
    void* fc79;   // // +0xc79: void* R // vtable-call slot(s) slot 2,slot 4  (R/W cited: 0xbcdd8b7:R)
    // // +0xc80: std::uint8_t W  (R/W cited: 0xbcdd866:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xc81[0x7];   // +0xc81..+0xc87 padding (no observed access)
    std::uint64_t fc88;   // // +0xc88: std::uint64_t W  (R/W cited: 0xbcdd889:W)
    std::uint64_t fc90;   // // +0xc90: std::uint64_t W  (R/W cited: 0xbcdd894:W)
    std::uint64_t fc98;   // // +0xc98: std::uint64_t W  (R/W cited: 0xbcdd854:W)
    std::uint64_t fca0;   // // +0xca0: std::uint64_t R  (R/W cited: 0xbcdd821:R, 0xbcdd838:R)
    void* fca8;   // // +0xca8: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbcdd83f:R, 0xbcdd84d:W)
    std::uint64_t fcb0;   // // +0xcb0: std::uint64_t R  (R/W cited: 0xbcdd846:R)
    std::uint64_t fcb8[2];   // // +0xcb8: std::uint64_t[2] R/W  (R/W cited: 0xbcdd8cc:R, 0xbcdd8d3:W)
    // // +0xcc0: std::uint64_t W  (R/W cited: 0xbcdd8de:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcc8[0xe];   // +0xcc8..+0xcd5 padding (no observed access)
    std::uint8_t fcd6;   // // +0xcd6: std::uint8_t W  (R/W cited: 0xbcdd5ac:W)
    std::uint8_t fcd7;   // // +0xcd7: std::uint8_t W  (R/W cited: 0xbcdd670:W, 0xbcdd6a1:W)
    std::uint64_t fcd8;   // // +0xcd8: std::uint64_t W  (R/W cited: 0xbcdd3d5:W)
    std::uint8_t pad0xce0[0x50];   // +0xce0..+0xd2f padding (no observed access)
    std::uint64_t fd30;   // // +0xd30: std::uint64_t R  (R/W cited: 0xbcdd5c0:R)
    void* fd38;   // // +0xd38: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd67d:R)
    void* fd40;   // // +0xd40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbcdd785:R)
    void* fd48;   // // +0xd48: void* R // vtable-call slot(s) slot 2,slot 4  (R/W cited: 0xbcdd831:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_rdi {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4  (R/W cited: 0xbcdd5ff:R, 0xbcdd60b:R, 0xbcdd62e:R, 0xbcdd6ec:R, 0xbcdd701:R, 0xbcdd74e:R, 0xbcdd763:R, 0xbcdd79a:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbcdd6e6:RW, 0xbcdd748:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbcdd6fb:RW, 0xbcdd75d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 2,slot 4  (R/W cited: 0xbcdd78c:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbcdd790:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, undocumented name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. undocumented field meanings.
#pragma pack(push, 1)
struct sub_bcdd3c0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbcdd6ad:W, 0xbcddae2:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbcdd6a8:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbcdd3cd:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcdd3c0_rcx, f0) == 0x0, "sub_0xbcdd3c0 rcx+0x0 field");
static_assert(offsetof(sub_bcdd3c0_rcx, f10) == 0x10, "sub_0xbcdd3c0 rcx+0x10 field");
static_assert(sizeof(sub_bcdd3c0_rcx) >= 0x18, "sub_0xbcdd3c0 rcx sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_rdx, f0) == 0x0, "sub_0xbcdd3c0 rdx+0x0 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f10) == 0x10, "sub_0xbcdd3c0 rdx+0x10 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f20) == 0x20, "sub_0xbcdd3c0 rdx+0x20 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f30) == 0x30, "sub_0xbcdd3c0 rdx+0x30 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f40) == 0x40, "sub_0xbcdd3c0 rdx+0x40 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f50) == 0x50, "sub_0xbcdd3c0 rdx+0x50 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f60) == 0x60, "sub_0xbcdd3c0 rdx+0x60 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f70) == 0x70, "sub_0xbcdd3c0 rdx+0x70 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f80) == 0x80, "sub_0xbcdd3c0 rdx+0x80 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f90) == 0x90, "sub_0xbcdd3c0 rdx+0x90 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f94) == 0x94, "sub_0xbcdd3c0 rdx+0x94 field");
static_assert(offsetof(sub_bcdd3c0_rdx, fa4) == 0xa4, "sub_0xbcdd3c0 rdx+0xa4 field");
static_assert(offsetof(sub_bcdd3c0_rdx, fb4) == 0xb4, "sub_0xbcdd3c0 rdx+0xb4 field");
static_assert(offsetof(sub_bcdd3c0_rdx, fc4) == 0xc4, "sub_0xbcdd3c0 rdx+0xc4 field");
static_assert(offsetof(sub_bcdd3c0_rdx, fd4) == 0xd4, "sub_0xbcdd3c0 rdx+0xd4 field");
static_assert(offsetof(sub_bcdd3c0_rdx, fe4) == 0xe4, "sub_0xbcdd3c0 rdx+0xe4 field");
static_assert(offsetof(sub_bcdd3c0_rdx, ff4) == 0xf4, "sub_0xbcdd3c0 rdx+0xf4 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f104) == 0x104, "sub_0xbcdd3c0 rdx+0x104 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f114) == 0x114, "sub_0xbcdd3c0 rdx+0x114 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f124) == 0x124, "sub_0xbcdd3c0 rdx+0x124 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f134) == 0x134, "sub_0xbcdd3c0 rdx+0x134 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f138) == 0x138, "sub_0xbcdd3c0 rdx+0x138 field");
static_assert(offsetof(sub_bcdd3c0_rdx, f13c) == 0x13c, "sub_0xbcdd3c0 rdx+0x13c field");
static_assert(offsetof(sub_bcdd3c0_rdx, f14c) == 0x14c, "sub_0xbcdd3c0 rdx+0x14c field");
static_assert(offsetof(sub_bcdd3c0_rdx, f15c) == 0x15c, "sub_0xbcdd3c0 rdx+0x15c field");
static_assert(sizeof(sub_bcdd3c0_rdx) >= 0x17b, "sub_0xbcdd3c0 rdx sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_r8, f0) == 0x0, "sub_0xbcdd3c0 r8+0x0 field");
static_assert(sizeof(sub_bcdd3c0_r8) >= 0x10, "sub_0xbcdd3c0 r8 sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_r9, f0) == 0x0, "sub_0xbcdd3c0 r9+0x0 field");
static_assert(offsetof(sub_bcdd3c0_r9, f8) == 0x8, "sub_0xbcdd3c0 r9+0x8 field");
static_assert(offsetof(sub_bcdd3c0_r9, f10) == 0x10, "sub_0xbcdd3c0 r9+0x10 field");
static_assert(offsetof(sub_bcdd3c0_r9, f18) == 0x18, "sub_0xbcdd3c0 r9+0x18 field");
static_assert(offsetof(sub_bcdd3c0_r9, f20) == 0x20, "sub_0xbcdd3c0 r9+0x20 field");
static_assert(offsetof(sub_bcdd3c0_r9, f28) == 0x28, "sub_0xbcdd3c0 r9+0x28 field");
static_assert(offsetof(sub_bcdd3c0_r9, f30) == 0x30, "sub_0xbcdd3c0 r9+0x30 field");
static_assert(offsetof(sub_bcdd3c0_r9, f38) == 0x38, "sub_0xbcdd3c0 r9+0x38 field");
static_assert(offsetof(sub_bcdd3c0_r9, f40) == 0x40, "sub_0xbcdd3c0 r9+0x40 field");
static_assert(offsetof(sub_bcdd3c0_r9, f50) == 0x50, "sub_0xbcdd3c0 r9+0x50 field");
static_assert(sizeof(sub_bcdd3c0_r9) >= 0x58, "sub_0xbcdd3c0 r9 sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_rax, f0) == 0x0, "sub_0xbcdd3c0 rax+0x0 field");
static_assert(offsetof(sub_bcdd3c0_rax, f10) == 0x10, "sub_0xbcdd3c0 rax+0x10 field");
static_assert(offsetof(sub_bcdd3c0_rax, f20) == 0x20, "sub_0xbcdd3c0 rax+0x20 field");
static_assert(sizeof(sub_bcdd3c0_rax) >= 0x28, "sub_0xbcdd3c0 rax sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_rbp, f90) == 0x90, "sub_0xbcdd3c0 rbp+0x90 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f278) == 0x278, "sub_0xbcdd3c0 rbp+0x278 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f288) == 0x288, "sub_0xbcdd3c0 rbp+0x288 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f2b8) == 0x2b8, "sub_0xbcdd3c0 rbp+0x2b8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f2c0) == 0x2c0, "sub_0xbcdd3c0 rbp+0x2c0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f2c8) == 0x2c8, "sub_0xbcdd3c0 rbp+0x2c8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f340) == 0x340, "sub_0xbcdd3c0 rbp+0x340 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f630) == 0x630, "sub_0xbcdd3c0 rbp+0x630 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f638) == 0x638, "sub_0xbcdd3c0 rbp+0x638 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f648) == 0x648, "sub_0xbcdd3c0 rbp+0x648 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f658) == 0x658, "sub_0xbcdd3c0 rbp+0x658 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f660) == 0x660, "sub_0xbcdd3c0 rbp+0x660 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f670) == 0x670, "sub_0xbcdd3c0 rbp+0x670 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f678) == 0x678, "sub_0xbcdd3c0 rbp+0x678 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f680) == 0x680, "sub_0xbcdd3c0 rbp+0x680 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f690) == 0x690, "sub_0xbcdd3c0 rbp+0x690 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f698) == 0x698, "sub_0xbcdd3c0 rbp+0x698 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f6a0) == 0x6a0, "sub_0xbcdd3c0 rbp+0x6a0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f6a8) == 0x6a8, "sub_0xbcdd3c0 rbp+0x6a8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f6b0) == 0x6b0, "sub_0xbcdd3c0 rbp+0x6b0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f6b8) == 0x6b8, "sub_0xbcdd3c0 rbp+0x6b8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f6c8) == 0x6c8, "sub_0xbcdd3c0 rbp+0x6c8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f9a8) == 0x9a8, "sub_0xbcdd3c0 rbp+0x9a8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f9e0) == 0x9e0, "sub_0xbcdd3c0 rbp+0x9e0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, f9e8) == 0x9e8, "sub_0xbcdd3c0 rbp+0x9e8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa28) == 0xa28, "sub_0xbcdd3c0 rbp+0xa28 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa30) == 0xa30, "sub_0xbcdd3c0 rbp+0xa30 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa40) == 0xa40, "sub_0xbcdd3c0 rbp+0xa40 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa50) == 0xa50, "sub_0xbcdd3c0 rbp+0xa50 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa60) == 0xa60, "sub_0xbcdd3c0 rbp+0xa60 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa70) == 0xa70, "sub_0xbcdd3c0 rbp+0xa70 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa80) == 0xa80, "sub_0xbcdd3c0 rbp+0xa80 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fa90) == 0xa90, "sub_0xbcdd3c0 rbp+0xa90 field");
static_assert(offsetof(sub_bcdd3c0_rbp, faa0) == 0xaa0, "sub_0xbcdd3c0 rbp+0xaa0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fab0) == 0xab0, "sub_0xbcdd3c0 rbp+0xab0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fac0) == 0xac0, "sub_0xbcdd3c0 rbp+0xac0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fac4) == 0xac4, "sub_0xbcdd3c0 rbp+0xac4 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fad4) == 0xad4, "sub_0xbcdd3c0 rbp+0xad4 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fae4) == 0xae4, "sub_0xbcdd3c0 rbp+0xae4 field");
static_assert(offsetof(sub_bcdd3c0_rbp, faf4) == 0xaf4, "sub_0xbcdd3c0 rbp+0xaf4 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb04) == 0xb04, "sub_0xbcdd3c0 rbp+0xb04 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb14) == 0xb14, "sub_0xbcdd3c0 rbp+0xb14 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb24) == 0xb24, "sub_0xbcdd3c0 rbp+0xb24 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb34) == 0xb34, "sub_0xbcdd3c0 rbp+0xb34 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb44) == 0xb44, "sub_0xbcdd3c0 rbp+0xb44 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb54) == 0xb54, "sub_0xbcdd3c0 rbp+0xb54 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb64) == 0xb64, "sub_0xbcdd3c0 rbp+0xb64 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb68) == 0xb68, "sub_0xbcdd3c0 rbp+0xb68 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb6c) == 0xb6c, "sub_0xbcdd3c0 rbp+0xb6c field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb7c) == 0xb7c, "sub_0xbcdd3c0 rbp+0xb7c field");
static_assert(offsetof(sub_bcdd3c0_rbp, fb8c) == 0xb8c, "sub_0xbcdd3c0 rbp+0xb8c field");
static_assert(offsetof(sub_bcdd3c0_rbp, fbb8) == 0xbb8, "sub_0xbcdd3c0 rbp+0xbb8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fbf0) == 0xbf0, "sub_0xbcdd3c0 rbp+0xbf0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fbf8) == 0xbf8, "sub_0xbcdd3c0 rbp+0xbf8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc10) == 0xc10, "sub_0xbcdd3c0 rbp+0xc10 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc18) == 0xc18, "sub_0xbcdd3c0 rbp+0xc18 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc20) == 0xc20, "sub_0xbcdd3c0 rbp+0xc20 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc21) == 0xc21, "sub_0xbcdd3c0 rbp+0xc21 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc28) == 0xc28, "sub_0xbcdd3c0 rbp+0xc28 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc30) == 0xc30, "sub_0xbcdd3c0 rbp+0xc30 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc40) == 0xc40, "sub_0xbcdd3c0 rbp+0xc40 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc48) == 0xc48, "sub_0xbcdd3c0 rbp+0xc48 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc58) == 0xc58, "sub_0xbcdd3c0 rbp+0xc58 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc60) == 0xc60, "sub_0xbcdd3c0 rbp+0xc60 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc68) == 0xc68, "sub_0xbcdd3c0 rbp+0xc68 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc70) == 0xc70, "sub_0xbcdd3c0 rbp+0xc70 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc78) == 0xc78, "sub_0xbcdd3c0 rbp+0xc78 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc79) == 0xc79, "sub_0xbcdd3c0 rbp+0xc79 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc88) == 0xc88, "sub_0xbcdd3c0 rbp+0xc88 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc90) == 0xc90, "sub_0xbcdd3c0 rbp+0xc90 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fc98) == 0xc98, "sub_0xbcdd3c0 rbp+0xc98 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fca0) == 0xca0, "sub_0xbcdd3c0 rbp+0xca0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fca8) == 0xca8, "sub_0xbcdd3c0 rbp+0xca8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fcb0) == 0xcb0, "sub_0xbcdd3c0 rbp+0xcb0 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fcb8) == 0xcb8, "sub_0xbcdd3c0 rbp+0xcb8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fcd6) == 0xcd6, "sub_0xbcdd3c0 rbp+0xcd6 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fcd7) == 0xcd7, "sub_0xbcdd3c0 rbp+0xcd7 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fcd8) == 0xcd8, "sub_0xbcdd3c0 rbp+0xcd8 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fd30) == 0xd30, "sub_0xbcdd3c0 rbp+0xd30 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fd38) == 0xd38, "sub_0xbcdd3c0 rbp+0xd38 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fd40) == 0xd40, "sub_0xbcdd3c0 rbp+0xd40 field");
static_assert(offsetof(sub_bcdd3c0_rbp, fd48) == 0xd48, "sub_0xbcdd3c0 rbp+0xd48 field");
static_assert(sizeof(sub_bcdd3c0_rbp) >= 0xd50, "sub_0xbcdd3c0 rbp sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_rdi, f0) == 0x0, "sub_0xbcdd3c0 rdi+0x0 field");
static_assert(offsetof(sub_bcdd3c0_rdi, f10) == 0x10, "sub_0xbcdd3c0 rdi+0x10 field");
static_assert(offsetof(sub_bcdd3c0_rdi, f18) == 0x18, "sub_0xbcdd3c0 rdi+0x18 field");
static_assert(sizeof(sub_bcdd3c0_rdi) >= 0x20, "sub_0xbcdd3c0 rdi sizeof lower bound");

static_assert(offsetof(sub_bcdd3c0_rsp, f20) == 0x20, "sub_0xbcdd3c0 rsp+0x20 field");
static_assert(offsetof(sub_bcdd3c0_rsp, f28) == 0x28, "sub_0xbcdd3c0 rsp+0x28 field");
static_assert(offsetof(sub_bcdd3c0_rsp, f80) == 0x80, "sub_0xbcdd3c0 rsp+0x80 field");
static_assert(sizeof(sub_bcdd3c0_rsp) >= 0x81, "sub_0xbcdd3c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). The eight argument positions are proven by the
// prologue: rcx->self (used at 0xbcdd973), rdx->a1 (0xbcdd3e3), r8->a2 (0xbcdd3fa),
// r9->a3 (0xbcdd3e0), and stack slots p5..p8 read at 0xbcdd5c0/0xbcdd67d/0xbcdd785/0xbcdd831.
// Return is the 0/1 byte produced by `test rbx,rbx; setne bl; mov eax,ebx` at 0xbcddabe.
bool sub_bcdd3c0(void* self, void* a1, void* a2, void* a3,
                 void* p5, void* p6, void* p7, void* p8);

} // namespace native::helpers
