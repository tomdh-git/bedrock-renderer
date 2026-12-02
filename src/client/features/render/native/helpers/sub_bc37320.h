#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for buildScreenPass (packet, std::function execute 0xF440710, registerPass), reverse-engineered from the disassembly
// of [0xbc37320, 0xbc37aa4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbc37a5b:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xbc37a5e:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc37363:R, 0xbc375bb:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0xbc375cc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc3736e:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbc3737a:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbc37386:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc37392:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbc3739e:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbc373aa:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbc373b6:R)
    void* f80[2];   // // +0x80: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbc373c2:R, 0xbc375e8:R, 0xbc375f6:W)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbc373d1:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbc373de:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbc373ed:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbc373fc:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbc3740b:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbc3741a:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbc37429:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbc37438:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbc37447:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbc37456:R)
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] R  (R/W cited: 0xbc37465:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbc37474:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbc37481:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbc3748f:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbc3749e:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbc374a6:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbc374ae:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0xf];   // +0x16c..+0x17a padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc3756e:W, 0xbc37576:W, 0xbc379ae:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc37582:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc374cb:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc374ea:R, 0xbc374f6:R, 0xbc3769f:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc374ee:R, 0xbc374f2:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbc37699:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc37527:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc3754a:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0xbc37579:R, 0xbc37586:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbc37539:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc375b0:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc375a5:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc3764f:R, 0xbc376b1:R, 0xbc377f8:R, 0xbc378de:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc3793b:R, 0xbc379db:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc37664:R, 0xbc376c6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc377fb:R, 0xbc378e1:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 2,slot 4,slot 7  (R/W cited: 0xbc3780d:R, 0xbc378f3:R, 0xbc379b1:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0xbc378fe:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 4  (R/W cited: 0xbc37909:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_rbp {
    std::uint8_t pad0x00[0x98];   // +0x00..+0x97 padding (no observed access)
    std::uint64_t f98;   // // +0x98: std::uint64_t R  (R/W cited: 0xbc376d5:R)
    std::uint8_t pad0xa0[0x1e0];   // +0xa0..+0x27f padding (no observed access)
    void* f280;   // // +0x280: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc37a15:R, 0xbc37a4c:R)
    std::uint8_t pad0x288[0x8];   // +0x288..+0x28f padding (no observed access)
    std::uint64_t f290;   // // +0x290: std::uint64_t R  (R/W cited: 0xbc37a21:R)
    std::uint8_t pad0x298[0x28];   // +0x298..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R  (R/W cited: 0xbc37a0c:R)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R/W  (R/W cited: 0xbc375be:W, 0xbc37616:R, 0xbc3787e:R, 0xbc37914:R, 0xbc37989:R)
    std::uint8_t pad0x2c9[0x7];   // +0x2c9..+0x2cf padding (no observed access)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R  (R/W cited: 0xbc375c5:R)
    std::uint8_t pad0x2d1[0x77];   // +0x2d1..+0x347 padding (no observed access)
    std::uint8_t f348;   // // +0x348: std::uint8_t W  (R/W cited: 0xbc375ef:W)
    std::uint8_t pad0x349[0x2ef];   // +0x349..+0x637 padding (no observed access)
    std::uint8_t f638;   // // +0x638: std::uint8_t W  (R/W cited: 0xbc378d7:W)
    std::uint8_t pad0x639[0x7];   // +0x639..+0x63f padding (no observed access)
    void* f640[2];   // // +0x640: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbc378ac:W, 0xbc37934:R, 0xbc37982:W)
    std::uint64_t f650[2];   // // +0x650: std::uint64_t[2] W  (R/W cited: 0xbc378b3:W, 0xbc3796c:W)
    // // +0x658: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc37927:R, 0xbc37977:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f660;   // // +0x660: std::uint64_t W  (R/W cited: 0xbc37899:W)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] W  (R/W cited: 0xbc378e5:W)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] W  (R/W cited: 0xbc378ec:W)
    std::uint8_t f688;   // // +0x688: std::uint8_t W  (R/W cited: 0xbc378f7:W)
    std::uint8_t pad0x689[0x7];   // +0x689..+0x68f padding (no observed access)
    std::uint64_t f690[2];   // // +0x690: std::uint64_t[2] W  (R/W cited: 0xbc37902:W)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t W  (R/W cited: 0xbc3790d:W)
    std::uint8_t pad0x6a1[0x7];   // +0x6a1..+0x6a7 padding (no observed access)
    std::uint8_t f6a8;   // // +0x6a8: std::uint8_t R/W  (R/W cited: 0xbc374ce:W, 0xbc37513:R, 0xbc3761d:R, 0xbc3771f:R, 0xbc37885:R, 0xbc379bb:R)
    std::uint8_t pad0x6a9[0x7];   // +0x6a9..+0x6af padding (no observed access)
    std::uint64_t f6b0[2];   // // +0x6b0: std::uint64_t[2] R/W  (R/W cited: 0xbc374d8:W, 0xbc37671:R)
    // // +0x6b8: std::uint64_t R  (R/W cited: 0xbc3767d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f6c0;   // // +0x6c0: std::uint64_t W  (R/W cited: 0xbc374df:W)
    std::uint8_t f6c8;   // // +0x6c8: std::uint8_t W  (R/W cited: 0xbc3752b:W)
    std::uint8_t pad0x6c9[0x7];   // +0x6c9..+0x6cf padding (no observed access)
    std::uint8_t f6d0;   // // +0x6d0: std::uint8_t R/W  (R/W cited: 0xbc37543:R, 0xbc37562:W, 0xbc37591:W)
    std::uint8_t pad0x6d1[0x7];   // +0x6d1..+0x6d7 padding (no observed access)
    void* f6d8;   // // +0x6d8: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc37598:W, 0xbc3763a:R)
    std::uint8_t f6e0;   // // +0x6e0: std::uint8_t R/W  (R/W cited: 0xbc37532:W, 0xbc3759f:W, 0xbc37631:R)
    std::uint8_t pad0x6e1[0x7];   // +0x6e1..+0x6e7 padding (no observed access)
    std::uint64_t f6e8[2];   // // +0x6e8: std::uint64_t[2] W  (R/W cited: 0xbc375b4:W)
    std::uint8_t f6f8;   // // +0x6f8: std::uint8_t W  (R/W cited: 0xbc375a9:W)
    std::uint8_t pad0x6f9[0x2df];   // +0x6f9..+0x9d7 padding (no observed access)
    std::uint8_t f9d8;   // // +0x9d8: std::uint8_t R/W  (R/W cited: 0xbc37761:R, 0xbc37768:W)
    std::uint8_t pad0x9d9[0x37];   // +0x9d9..+0xa0f padding (no observed access)
    std::uint64_t fa10;   // // +0xa10: std::uint64_t R/W  (R/W cited: 0xbc37753:R, 0xbc3776f:W)
    std::uint8_t fa18;   // // +0xa18: std::uint8_t R  (R/W cited: 0xbc37350:R)
    std::uint8_t pad0xa19[0x3f];   // +0xa19..+0xa57 padding (no observed access)
    std::uint8_t fa58;   // // +0xa58: std::uint8_t W  (R/W cited: 0xbc37349:W)
    std::uint8_t pad0xa59[0x7];   // +0xa59..+0xa5f padding (no observed access)
    std::uint8_t fa60;   // // +0xa60: std::uint8_t R/W  (R/W cited: 0xbc37367:W, 0xbc37624:R)
    std::uint8_t pad0xa61[0xf];   // +0xa61..+0xa6f padding (no observed access)
    std::uint8_t fa70;   // // +0xa70: std::uint8_t W  (R/W cited: 0xbc37373:W)
    std::uint8_t pad0xa71[0xf];   // +0xa71..+0xa7f padding (no observed access)
    std::uint8_t fa80;   // // +0xa80: std::uint8_t W  (R/W cited: 0xbc3737f:W)
    std::uint8_t pad0xa81[0xf];   // +0xa81..+0xa8f padding (no observed access)
    std::uint8_t fa90;   // // +0xa90: std::uint8_t W  (R/W cited: 0xbc3738b:W)
    std::uint8_t pad0xa91[0xf];   // +0xa91..+0xa9f padding (no observed access)
    std::uint8_t faa0;   // // +0xaa0: std::uint8_t W  (R/W cited: 0xbc37397:W)
    std::uint8_t pad0xaa1[0xf];   // +0xaa1..+0xaaf padding (no observed access)
    std::uint8_t fab0;   // // +0xab0: std::uint8_t W  (R/W cited: 0xbc373a3:W)
    std::uint8_t pad0xab1[0xf];   // +0xab1..+0xabf padding (no observed access)
    std::uint8_t fac0;   // // +0xac0: std::uint8_t W  (R/W cited: 0xbc373af:W)
    std::uint8_t pad0xac1[0xf];   // +0xac1..+0xacf padding (no observed access)
    std::uint8_t fad0;   // // +0xad0: std::uint8_t W  (R/W cited: 0xbc373bb:W)
    std::uint8_t pad0xad1[0xf];   // +0xad1..+0xadf padding (no observed access)
    std::uint8_t fae0;   // // +0xae0: std::uint8_t W  (R/W cited: 0xbc373ca:W)
    std::uint8_t pad0xae1[0xf];   // +0xae1..+0xaef padding (no observed access)
    std::uint8_t faf0;   // // +0xaf0: std::uint8_t W  (R/W cited: 0xbc373d8:W)
    std::uint8_t pad0xaf1[0x3];   // +0xaf1..+0xaf3 padding (no observed access)
    std::uint64_t faf4[2];   // // +0xaf4: std::uint64_t[2] W  (R/W cited: 0xbc373e6:W)
    std::uint64_t fb04[2];   // // +0xb04: std::uint64_t[2] W  (R/W cited: 0xbc373f5:W)
    std::uint64_t fb14[2];   // // +0xb14: std::uint64_t[2] W  (R/W cited: 0xbc37404:W)
    std::uint64_t fb24[2];   // // +0xb24: std::uint64_t[2] W  (R/W cited: 0xbc37413:W)
    std::uint64_t fb34[2];   // // +0xb34: std::uint64_t[2] W  (R/W cited: 0xbc37422:W)
    std::uint64_t fb44[2];   // // +0xb44: std::uint64_t[2] W  (R/W cited: 0xbc37431:W)
    std::uint64_t fb54[2];   // // +0xb54: std::uint64_t[2] W  (R/W cited: 0xbc37440:W)
    std::uint64_t fb64[2];   // // +0xb64: std::uint64_t[2] W  (R/W cited: 0xbc3744f:W)
    std::uint64_t fb74[2];   // // +0xb74: std::uint64_t[2] W  (R/W cited: 0xbc3745e:W)
    std::uint64_t fb84[2];   // // +0xb84: std::uint64_t[2] W  (R/W cited: 0xbc3746d:W)
    std::uint8_t fb94;   // // +0xb94: std::uint8_t W  (R/W cited: 0xbc3747b:W)
    std::uint8_t pad0xb95[0x3];   // +0xb95..+0xb97 padding (no observed access)
    std::uint8_t fb98;   // // +0xb98: std::uint8_t W  (R/W cited: 0xbc37489:W)
    std::uint8_t pad0xb99[0x3];   // +0xb99..+0xb9b padding (no observed access)
    std::uint64_t fb9c[2];   // // +0xb9c: std::uint64_t[2] W  (R/W cited: 0xbc37497:W)
    std::uint64_t fbac[2];   // // +0xbac: std::uint64_t[2] W  (R/W cited: 0xbc374b6:W)
    std::uint64_t fbbc[2];   // // +0xbbc: std::uint64_t[2] W  (R/W cited: 0xbc374bd:W)
    // // +0xbcb: std::uint64_t[2] W  (R/W cited: 0xbc374c4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xbcc[0x14];   // +0xbcc..+0xbdf padding (no observed access)
    std::uint8_t fbe0;   // // +0xbe0: std::uint8_t R/W  (R/W cited: 0xbc3773e:W, 0xbc37745:R, 0xbc379a1:R)
    std::uint8_t pad0xbe1[0x37];   // +0xbe1..+0xc17 padding (no observed access)
    void* fc18;   // // +0xc18: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbc3774c:W, 0xbc37776:W, 0xbc37995:R)
    std::uint8_t fc20;   // // +0xc20: std::uint8_t W  (R/W cited: 0xbc37877:W)
    std::uint8_t pad0xc21[0x7];   // +0xc21..+0xc27 padding (no observed access)
    std::uint8_t fc28;   // // +0xc28: std::uint8_t W  (R/W cited: 0xbc37838:W, 0xbc378d0:W)
    std::uint8_t fc29;   // // +0xc29: std::uint8_t W  (R/W cited: 0xbc37845:W)
    std::uint8_t pad0xc2a[0x6];   // +0xc2a..+0xc2f padding (no observed access)
    std::uint8_t fc30;   // // +0xc30: std::uint8_t W  (R/W cited: 0xbc3784c:W)
    std::uint8_t pad0xc31[0x7];   // +0xc31..+0xc37 padding (no observed access)
    std::uint64_t fc38[2];   // // +0xc38: std::uint64_t[2] W  (R/W cited: 0xbc37870:W, 0xbc378ba:W)
    // // +0xc40: std::uint64_t W  (R/W cited: 0xbc378c5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc48;   // // +0xc48: std::uint64_t W  (R/W cited: 0xbc3782d:W)
    std::uint64_t fc50[2];   // // +0xc50: std::uint64_t[2] R/W  (R/W cited: 0xbc377ff:W, 0xbc37892:R)
    std::uint64_t fc60[2];   // // +0xc60: std::uint64_t[2] W  (R/W cited: 0xbc37806:W)
    std::uint8_t fc70;   // // +0xc70: std::uint8_t W  (R/W cited: 0xbc37811:W)
    std::uint8_t pad0xc71[0x7];   // +0xc71..+0xc77 padding (no observed access)
    std::uint64_t fc78[2];   // // +0xc78: std::uint64_t[2] W  (R/W cited: 0xbc3781b:W)
    std::uint8_t fc88;   // // +0xc88: std::uint8_t W  (R/W cited: 0xbc37826:W)
    std::uint8_t pad0xc89[0x7];   // +0xc89..+0xc8f padding (no observed access)
    void* fc90;   // // +0xc90: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc3770b:R, 0xbc37726:R, 0xbc379d4:R)
    std::uint8_t pad0xc98[0x10];   // +0xc98..+0xca7 padding (no observed access)
    std::uint64_t fca8;   // // +0xca8: std::uint64_t R  (R/W cited: 0xbc379c7:R)
    std::uint8_t fcb0;   // // +0xcb0: std::uint8_t R/W  (R/W cited: 0xbc376fd:W, 0xbc37712:R)
    std::uint8_t pad0xcb1[0x7];   // +0xcb1..+0xcb7 padding (no observed access)
    std::uint8_t fcb8;   // // +0xcb8: std::uint8_t W  (R/W cited: 0xbc37704:W)
    std::uint8_t pad0xcb9[0x7];   // +0xcb9..+0xcbf padding (no observed access)
    std::uint8_t fcc0;   // // +0xcc0: std::uint8_t W  (R/W cited: 0xbc377d4:W)
    std::uint8_t pad0xcc1[0x7];   // +0xcc1..+0xcc7 padding (no observed access)
    std::uint8_t fcc8;   // // +0xcc8: std::uint8_t W  (R/W cited: 0xbc377c6:W, 0xbc377f1:W)
    void* fcc9;   // // +0xcc9: void* R // vtable-call slot(s) slot 4,slot 7  (R/W cited: 0xbc3783e:R)
    // // +0xcd0: std::uint8_t W  (R/W cited: 0xbc377cd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcd1[0x7];   // +0xcd1..+0xcd7 padding (no observed access)
    std::uint64_t fcd8;   // // +0xcd8: std::uint64_t W  (R/W cited: 0xbc377db:W)
    std::uint64_t fce0;   // // +0xce0: std::uint64_t W  (R/W cited: 0xbc377e6:W)
    std::uint64_t fce8;   // // +0xce8: std::uint64_t W  (R/W cited: 0xbc377bb:W)
    void* fcf0;   // // +0xcf0: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc37781:R, 0xbc3779f:R)
    std::uint64_t fcf8;   // // +0xcf8: std::uint64_t R/W  (R/W cited: 0xbc377a6:R, 0xbc377b4:W)
    void* fd00;   // // +0xd00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc377ad:R)
    std::uint64_t fd08[2];   // // +0xd08: std::uint64_t[2] R/W  (R/W cited: 0xbc37853:R, 0xbc3785a:W)
    // // +0xd10: std::uint64_t W  (R/W cited: 0xbc37865:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xd18[0xe];   // +0xd18..+0xd25 padding (no observed access)
    std::uint8_t fd26;   // // +0xd26: std::uint8_t W  (R/W cited: 0xbc3750c:W)
    std::uint8_t fd27;   // // +0xd27: std::uint8_t W  (R/W cited: 0xbc375d0:W, 0xbc37601:W)
    std::uint64_t fd28;   // // +0xd28: std::uint64_t W  (R/W cited: 0xbc37335:W)
    std::uint8_t pad0xd30[0x50];   // +0xd30..+0xd7f padding (no observed access)
    std::uint64_t fd80;   // // +0xd80: std::uint64_t R  (R/W cited: 0xbc37520:R)
    void* fd88;   // // +0xd88: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0xbc375dd:R)
    void* fd90;   // // +0xd90: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc376e5:R)
    void* fd98;   // // +0xd98: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc37798:R)
    void* fda0;   // // +0xda0: void* R // vtable-call slot(s) slot 4,slot 7  (R/W cited: 0xbc37791:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_rdi {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7  (R/W cited: 0xbc3755f:R, 0xbc3756b:R, 0xbc3758e:R, 0xbc3764c:R, 0xbc37661:R, 0xbc376ae:R, 0xbc376c3:R, 0xbc376fa:R, 0xbc37818:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc37646:RW, 0xbc376a8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc3765b:RW, 0xbc376bd:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 4,slot 7  (R/W cited: 0xbc376ec:R, 0xbc37822:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbc376f0:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc37320_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc3760d:W, 0xbc37a8a:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbc37608:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc3732d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc37320_rcx, f0) == 0x0, "sub_0xbc37320 rcx+0x0 field");
static_assert(offsetof(sub_bc37320_rcx, f10) == 0x10, "sub_0xbc37320 rcx+0x10 field");
static_assert(sizeof(sub_bc37320_rcx) >= 0x18, "sub_0xbc37320 rcx sizeof lower bound");

static_assert(offsetof(sub_bc37320_rdx, f0) == 0x0, "sub_0xbc37320 rdx+0x0 field");
static_assert(offsetof(sub_bc37320_rdx, f10) == 0x10, "sub_0xbc37320 rdx+0x10 field");
static_assert(offsetof(sub_bc37320_rdx, f20) == 0x20, "sub_0xbc37320 rdx+0x20 field");
static_assert(offsetof(sub_bc37320_rdx, f30) == 0x30, "sub_0xbc37320 rdx+0x30 field");
static_assert(offsetof(sub_bc37320_rdx, f40) == 0x40, "sub_0xbc37320 rdx+0x40 field");
static_assert(offsetof(sub_bc37320_rdx, f50) == 0x50, "sub_0xbc37320 rdx+0x50 field");
static_assert(offsetof(sub_bc37320_rdx, f60) == 0x60, "sub_0xbc37320 rdx+0x60 field");
static_assert(offsetof(sub_bc37320_rdx, f70) == 0x70, "sub_0xbc37320 rdx+0x70 field");
static_assert(offsetof(sub_bc37320_rdx, f80) == 0x80, "sub_0xbc37320 rdx+0x80 field");
static_assert(offsetof(sub_bc37320_rdx, f90) == 0x90, "sub_0xbc37320 rdx+0x90 field");
static_assert(offsetof(sub_bc37320_rdx, f94) == 0x94, "sub_0xbc37320 rdx+0x94 field");
static_assert(offsetof(sub_bc37320_rdx, fa4) == 0xa4, "sub_0xbc37320 rdx+0xa4 field");
static_assert(offsetof(sub_bc37320_rdx, fb4) == 0xb4, "sub_0xbc37320 rdx+0xb4 field");
static_assert(offsetof(sub_bc37320_rdx, fc4) == 0xc4, "sub_0xbc37320 rdx+0xc4 field");
static_assert(offsetof(sub_bc37320_rdx, fd4) == 0xd4, "sub_0xbc37320 rdx+0xd4 field");
static_assert(offsetof(sub_bc37320_rdx, fe4) == 0xe4, "sub_0xbc37320 rdx+0xe4 field");
static_assert(offsetof(sub_bc37320_rdx, ff4) == 0xf4, "sub_0xbc37320 rdx+0xf4 field");
static_assert(offsetof(sub_bc37320_rdx, f104) == 0x104, "sub_0xbc37320 rdx+0x104 field");
static_assert(offsetof(sub_bc37320_rdx, f114) == 0x114, "sub_0xbc37320 rdx+0x114 field");
static_assert(offsetof(sub_bc37320_rdx, f124) == 0x124, "sub_0xbc37320 rdx+0x124 field");
static_assert(offsetof(sub_bc37320_rdx, f134) == 0x134, "sub_0xbc37320 rdx+0x134 field");
static_assert(offsetof(sub_bc37320_rdx, f138) == 0x138, "sub_0xbc37320 rdx+0x138 field");
static_assert(offsetof(sub_bc37320_rdx, f13c) == 0x13c, "sub_0xbc37320 rdx+0x13c field");
static_assert(offsetof(sub_bc37320_rdx, f14c) == 0x14c, "sub_0xbc37320 rdx+0x14c field");
static_assert(offsetof(sub_bc37320_rdx, f15c) == 0x15c, "sub_0xbc37320 rdx+0x15c field");
static_assert(sizeof(sub_bc37320_rdx) >= 0x17b, "sub_0xbc37320 rdx sizeof lower bound");

static_assert(offsetof(sub_bc37320_r8, f0) == 0x0, "sub_0xbc37320 r8+0x0 field");
static_assert(sizeof(sub_bc37320_r8) >= 0x10, "sub_0xbc37320 r8 sizeof lower bound");

static_assert(offsetof(sub_bc37320_r9, f0) == 0x0, "sub_0xbc37320 r9+0x0 field");
static_assert(offsetof(sub_bc37320_r9, f8) == 0x8, "sub_0xbc37320 r9+0x8 field");
static_assert(offsetof(sub_bc37320_r9, f10) == 0x10, "sub_0xbc37320 r9+0x10 field");
static_assert(offsetof(sub_bc37320_r9, f18) == 0x18, "sub_0xbc37320 r9+0x18 field");
static_assert(offsetof(sub_bc37320_r9, f20) == 0x20, "sub_0xbc37320 r9+0x20 field");
static_assert(offsetof(sub_bc37320_r9, f28) == 0x28, "sub_0xbc37320 r9+0x28 field");
static_assert(offsetof(sub_bc37320_r9, f30) == 0x30, "sub_0xbc37320 r9+0x30 field");
static_assert(offsetof(sub_bc37320_r9, f38) == 0x38, "sub_0xbc37320 r9+0x38 field");
static_assert(offsetof(sub_bc37320_r9, f40) == 0x40, "sub_0xbc37320 r9+0x40 field");
static_assert(offsetof(sub_bc37320_r9, f50) == 0x50, "sub_0xbc37320 r9+0x50 field");
static_assert(sizeof(sub_bc37320_r9) >= 0x58, "sub_0xbc37320 r9 sizeof lower bound");

static_assert(offsetof(sub_bc37320_rax, f0) == 0x0, "sub_0xbc37320 rax+0x0 field");
static_assert(offsetof(sub_bc37320_rax, f10) == 0x10, "sub_0xbc37320 rax+0x10 field");
static_assert(offsetof(sub_bc37320_rax, f20) == 0x20, "sub_0xbc37320 rax+0x20 field");
static_assert(offsetof(sub_bc37320_rax, f28) == 0x28, "sub_0xbc37320 rax+0x28 field");
static_assert(offsetof(sub_bc37320_rax, f38) == 0x38, "sub_0xbc37320 rax+0x38 field");
static_assert(sizeof(sub_bc37320_rax) >= 0x40, "sub_0xbc37320 rax sizeof lower bound");

static_assert(offsetof(sub_bc37320_rbp, f98) == 0x98, "sub_0xbc37320 rbp+0x98 field");
static_assert(offsetof(sub_bc37320_rbp, f280) == 0x280, "sub_0xbc37320 rbp+0x280 field");
static_assert(offsetof(sub_bc37320_rbp, f290) == 0x290, "sub_0xbc37320 rbp+0x290 field");
static_assert(offsetof(sub_bc37320_rbp, f2c0) == 0x2c0, "sub_0xbc37320 rbp+0x2c0 field");
static_assert(offsetof(sub_bc37320_rbp, f2c8) == 0x2c8, "sub_0xbc37320 rbp+0x2c8 field");
static_assert(offsetof(sub_bc37320_rbp, f2d0) == 0x2d0, "sub_0xbc37320 rbp+0x2d0 field");
static_assert(offsetof(sub_bc37320_rbp, f348) == 0x348, "sub_0xbc37320 rbp+0x348 field");
static_assert(offsetof(sub_bc37320_rbp, f638) == 0x638, "sub_0xbc37320 rbp+0x638 field");
static_assert(offsetof(sub_bc37320_rbp, f640) == 0x640, "sub_0xbc37320 rbp+0x640 field");
static_assert(offsetof(sub_bc37320_rbp, f650) == 0x650, "sub_0xbc37320 rbp+0x650 field");
static_assert(offsetof(sub_bc37320_rbp, f660) == 0x660, "sub_0xbc37320 rbp+0x660 field");
static_assert(offsetof(sub_bc37320_rbp, f668) == 0x668, "sub_0xbc37320 rbp+0x668 field");
static_assert(offsetof(sub_bc37320_rbp, f678) == 0x678, "sub_0xbc37320 rbp+0x678 field");
static_assert(offsetof(sub_bc37320_rbp, f688) == 0x688, "sub_0xbc37320 rbp+0x688 field");
static_assert(offsetof(sub_bc37320_rbp, f690) == 0x690, "sub_0xbc37320 rbp+0x690 field");
static_assert(offsetof(sub_bc37320_rbp, f6a0) == 0x6a0, "sub_0xbc37320 rbp+0x6a0 field");
static_assert(offsetof(sub_bc37320_rbp, f6a8) == 0x6a8, "sub_0xbc37320 rbp+0x6a8 field");
static_assert(offsetof(sub_bc37320_rbp, f6b0) == 0x6b0, "sub_0xbc37320 rbp+0x6b0 field");
static_assert(offsetof(sub_bc37320_rbp, f6c0) == 0x6c0, "sub_0xbc37320 rbp+0x6c0 field");
static_assert(offsetof(sub_bc37320_rbp, f6c8) == 0x6c8, "sub_0xbc37320 rbp+0x6c8 field");
static_assert(offsetof(sub_bc37320_rbp, f6d0) == 0x6d0, "sub_0xbc37320 rbp+0x6d0 field");
static_assert(offsetof(sub_bc37320_rbp, f6d8) == 0x6d8, "sub_0xbc37320 rbp+0x6d8 field");
static_assert(offsetof(sub_bc37320_rbp, f6e0) == 0x6e0, "sub_0xbc37320 rbp+0x6e0 field");
static_assert(offsetof(sub_bc37320_rbp, f6e8) == 0x6e8, "sub_0xbc37320 rbp+0x6e8 field");
static_assert(offsetof(sub_bc37320_rbp, f6f8) == 0x6f8, "sub_0xbc37320 rbp+0x6f8 field");
static_assert(offsetof(sub_bc37320_rbp, f9d8) == 0x9d8, "sub_0xbc37320 rbp+0x9d8 field");
static_assert(offsetof(sub_bc37320_rbp, fa10) == 0xa10, "sub_0xbc37320 rbp+0xa10 field");
static_assert(offsetof(sub_bc37320_rbp, fa18) == 0xa18, "sub_0xbc37320 rbp+0xa18 field");
static_assert(offsetof(sub_bc37320_rbp, fa58) == 0xa58, "sub_0xbc37320 rbp+0xa58 field");
static_assert(offsetof(sub_bc37320_rbp, fa60) == 0xa60, "sub_0xbc37320 rbp+0xa60 field");
static_assert(offsetof(sub_bc37320_rbp, fa70) == 0xa70, "sub_0xbc37320 rbp+0xa70 field");
static_assert(offsetof(sub_bc37320_rbp, fa80) == 0xa80, "sub_0xbc37320 rbp+0xa80 field");
static_assert(offsetof(sub_bc37320_rbp, fa90) == 0xa90, "sub_0xbc37320 rbp+0xa90 field");
static_assert(offsetof(sub_bc37320_rbp, faa0) == 0xaa0, "sub_0xbc37320 rbp+0xaa0 field");
static_assert(offsetof(sub_bc37320_rbp, fab0) == 0xab0, "sub_0xbc37320 rbp+0xab0 field");
static_assert(offsetof(sub_bc37320_rbp, fac0) == 0xac0, "sub_0xbc37320 rbp+0xac0 field");
static_assert(offsetof(sub_bc37320_rbp, fad0) == 0xad0, "sub_0xbc37320 rbp+0xad0 field");
static_assert(offsetof(sub_bc37320_rbp, fae0) == 0xae0, "sub_0xbc37320 rbp+0xae0 field");
static_assert(offsetof(sub_bc37320_rbp, faf0) == 0xaf0, "sub_0xbc37320 rbp+0xaf0 field");
static_assert(offsetof(sub_bc37320_rbp, faf4) == 0xaf4, "sub_0xbc37320 rbp+0xaf4 field");
static_assert(offsetof(sub_bc37320_rbp, fb04) == 0xb04, "sub_0xbc37320 rbp+0xb04 field");
static_assert(offsetof(sub_bc37320_rbp, fb14) == 0xb14, "sub_0xbc37320 rbp+0xb14 field");
static_assert(offsetof(sub_bc37320_rbp, fb24) == 0xb24, "sub_0xbc37320 rbp+0xb24 field");
static_assert(offsetof(sub_bc37320_rbp, fb34) == 0xb34, "sub_0xbc37320 rbp+0xb34 field");
static_assert(offsetof(sub_bc37320_rbp, fb44) == 0xb44, "sub_0xbc37320 rbp+0xb44 field");
static_assert(offsetof(sub_bc37320_rbp, fb54) == 0xb54, "sub_0xbc37320 rbp+0xb54 field");
static_assert(offsetof(sub_bc37320_rbp, fb64) == 0xb64, "sub_0xbc37320 rbp+0xb64 field");
static_assert(offsetof(sub_bc37320_rbp, fb74) == 0xb74, "sub_0xbc37320 rbp+0xb74 field");
static_assert(offsetof(sub_bc37320_rbp, fb84) == 0xb84, "sub_0xbc37320 rbp+0xb84 field");
static_assert(offsetof(sub_bc37320_rbp, fb94) == 0xb94, "sub_0xbc37320 rbp+0xb94 field");
static_assert(offsetof(sub_bc37320_rbp, fb98) == 0xb98, "sub_0xbc37320 rbp+0xb98 field");
static_assert(offsetof(sub_bc37320_rbp, fb9c) == 0xb9c, "sub_0xbc37320 rbp+0xb9c field");
static_assert(offsetof(sub_bc37320_rbp, fbac) == 0xbac, "sub_0xbc37320 rbp+0xbac field");
static_assert(offsetof(sub_bc37320_rbp, fbbc) == 0xbbc, "sub_0xbc37320 rbp+0xbbc field");
static_assert(offsetof(sub_bc37320_rbp, fbe0) == 0xbe0, "sub_0xbc37320 rbp+0xbe0 field");
static_assert(offsetof(sub_bc37320_rbp, fc18) == 0xc18, "sub_0xbc37320 rbp+0xc18 field");
static_assert(offsetof(sub_bc37320_rbp, fc20) == 0xc20, "sub_0xbc37320 rbp+0xc20 field");
static_assert(offsetof(sub_bc37320_rbp, fc28) == 0xc28, "sub_0xbc37320 rbp+0xc28 field");
static_assert(offsetof(sub_bc37320_rbp, fc29) == 0xc29, "sub_0xbc37320 rbp+0xc29 field");
static_assert(offsetof(sub_bc37320_rbp, fc30) == 0xc30, "sub_0xbc37320 rbp+0xc30 field");
static_assert(offsetof(sub_bc37320_rbp, fc38) == 0xc38, "sub_0xbc37320 rbp+0xc38 field");
static_assert(offsetof(sub_bc37320_rbp, fc48) == 0xc48, "sub_0xbc37320 rbp+0xc48 field");
static_assert(offsetof(sub_bc37320_rbp, fc50) == 0xc50, "sub_0xbc37320 rbp+0xc50 field");
static_assert(offsetof(sub_bc37320_rbp, fc60) == 0xc60, "sub_0xbc37320 rbp+0xc60 field");
static_assert(offsetof(sub_bc37320_rbp, fc70) == 0xc70, "sub_0xbc37320 rbp+0xc70 field");
static_assert(offsetof(sub_bc37320_rbp, fc78) == 0xc78, "sub_0xbc37320 rbp+0xc78 field");
static_assert(offsetof(sub_bc37320_rbp, fc88) == 0xc88, "sub_0xbc37320 rbp+0xc88 field");
static_assert(offsetof(sub_bc37320_rbp, fc90) == 0xc90, "sub_0xbc37320 rbp+0xc90 field");
static_assert(offsetof(sub_bc37320_rbp, fca8) == 0xca8, "sub_0xbc37320 rbp+0xca8 field");
static_assert(offsetof(sub_bc37320_rbp, fcb0) == 0xcb0, "sub_0xbc37320 rbp+0xcb0 field");
static_assert(offsetof(sub_bc37320_rbp, fcb8) == 0xcb8, "sub_0xbc37320 rbp+0xcb8 field");
static_assert(offsetof(sub_bc37320_rbp, fcc0) == 0xcc0, "sub_0xbc37320 rbp+0xcc0 field");
static_assert(offsetof(sub_bc37320_rbp, fcc8) == 0xcc8, "sub_0xbc37320 rbp+0xcc8 field");
static_assert(offsetof(sub_bc37320_rbp, fcc9) == 0xcc9, "sub_0xbc37320 rbp+0xcc9 field");
static_assert(offsetof(sub_bc37320_rbp, fcd8) == 0xcd8, "sub_0xbc37320 rbp+0xcd8 field");
static_assert(offsetof(sub_bc37320_rbp, fce0) == 0xce0, "sub_0xbc37320 rbp+0xce0 field");
static_assert(offsetof(sub_bc37320_rbp, fce8) == 0xce8, "sub_0xbc37320 rbp+0xce8 field");
static_assert(offsetof(sub_bc37320_rbp, fcf0) == 0xcf0, "sub_0xbc37320 rbp+0xcf0 field");
static_assert(offsetof(sub_bc37320_rbp, fcf8) == 0xcf8, "sub_0xbc37320 rbp+0xcf8 field");
static_assert(offsetof(sub_bc37320_rbp, fd00) == 0xd00, "sub_0xbc37320 rbp+0xd00 field");
static_assert(offsetof(sub_bc37320_rbp, fd08) == 0xd08, "sub_0xbc37320 rbp+0xd08 field");
static_assert(offsetof(sub_bc37320_rbp, fd26) == 0xd26, "sub_0xbc37320 rbp+0xd26 field");
static_assert(offsetof(sub_bc37320_rbp, fd27) == 0xd27, "sub_0xbc37320 rbp+0xd27 field");
static_assert(offsetof(sub_bc37320_rbp, fd28) == 0xd28, "sub_0xbc37320 rbp+0xd28 field");
static_assert(offsetof(sub_bc37320_rbp, fd80) == 0xd80, "sub_0xbc37320 rbp+0xd80 field");
static_assert(offsetof(sub_bc37320_rbp, fd88) == 0xd88, "sub_0xbc37320 rbp+0xd88 field");
static_assert(offsetof(sub_bc37320_rbp, fd90) == 0xd90, "sub_0xbc37320 rbp+0xd90 field");
static_assert(offsetof(sub_bc37320_rbp, fd98) == 0xd98, "sub_0xbc37320 rbp+0xd98 field");
static_assert(offsetof(sub_bc37320_rbp, fda0) == 0xda0, "sub_0xbc37320 rbp+0xda0 field");
static_assert(sizeof(sub_bc37320_rbp) >= 0xda8, "sub_0xbc37320 rbp sizeof lower bound");

static_assert(offsetof(sub_bc37320_rdi, f0) == 0x0, "sub_0xbc37320 rdi+0x0 field");
static_assert(offsetof(sub_bc37320_rdi, f10) == 0x10, "sub_0xbc37320 rdi+0x10 field");
static_assert(offsetof(sub_bc37320_rdi, f18) == 0x18, "sub_0xbc37320 rdi+0x18 field");
static_assert(sizeof(sub_bc37320_rdi) >= 0x20, "sub_0xbc37320 rdi sizeof lower bound");

static_assert(offsetof(sub_bc37320_rsp, f20) == 0x20, "sub_0xbc37320 rsp+0x20 field");
static_assert(offsetof(sub_bc37320_rsp, f28) == 0x28, "sub_0xbc37320 rsp+0x28 field");
static_assert(offsetof(sub_bc37320_rsp, f80) == 0x80, "sub_0xbc37320 rsp+0x80 field");
static_assert(sizeof(sub_bc37320_rsp) >= 0x81, "sub_0xbc37320 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc37320  push rbp; 0xbc37321  push r14; 0xbc37323  push rsi; 0xbc37324  push rdi
uintptr_t sub_bc37320(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
