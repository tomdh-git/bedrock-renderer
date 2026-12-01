#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67d9080, reverse-engineered from the disassembly
// of [0x67d9080, 0x67d9a9b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 97,slot 130,slot 190,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d9153:R, 0x67d91c9:R, 0x67d925a:R, 0x67d92f0:R, 0x67d9385:R, 0x67d93c7:R, 0x67d9413:R, 0x67d9455:R, 0x67d949f:R, 0x67d94e8:R, 0x67d9534:R, 0x67d9593:R, 0x67d95e9:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_rdx {
    std::uint8_t pad0x00[0x2c];   // +0x00..+0x2b padding (no observed access)
    std::uint8_t f2c;   // // +0x2c: std::uint8_t R  (R/W cited: 0x67d90ee:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 97,slot 130,slot 190,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d9175:R, 0x67d9282:R, 0x67d960e:R, 0x67d9661:R, 0x67d96aa:R, 0x67d96ef:R, 0x67d9731:R, 0x67d9777:R, 0x67d97b9:R, 0x67d97fc:R, 0x67d983e:R, 0x67d9881:R, 0x67d98c3:R, 0x67d990d:R, 0x67d9963:R, 0x67d99a9:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67d917f:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67d927c:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67d9288:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67d928f:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67d9299:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67d92a3:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67d92ad:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67d92b7:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67d92bb:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67d92bf:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x10];   // +0x48..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x67d9249:R)
    std::uint8_t pad0x59[0x27];   // +0x59..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 97,slot 130,slot 190,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d9189:R, 0x67d9197:W)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x67d912e:R, 0x67d913f:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_r9 {
    float f0[2];   // // +0x00: float[2] R/W  (R/W cited: 0x67d9285:W, 0x67d94c1:R, 0x67d94c4:W, 0x67d9556:R, 0x67d955a:W, 0x67d9683:R, 0x67d9686:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67d9374:R, 0x67d993b:R, 0x67d9998:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R  (R/W cited: 0x67d948e:R, 0x67d9650:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: float R/W  (R/W cited: 0x67d955e:R, 0x67d9563:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/W  (R/W cited: 0x67d9568:R, 0x67d956d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t R  (R/W cited: 0x67d9523:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67d927f:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67d928c:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67d9294:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67d929e:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67d92a8:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67d92b2:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67d92c3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67d92c7:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67d92cb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x67d95d5:R)
    std::uint8_t pad0x49[0xf];   // +0x49..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x67d920b:R)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x67d9339:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_r14 {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x67d9178:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x67d917b:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67d9190:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d99ee:R, 0x67d9a2a:R, 0x67d9a79:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67d9406:R, 0x67d96e2:R, 0x67d976a:R, 0x67d97ef:R, 0x67d9874:R, 0x67d9900:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d9a3c:R, 0x67d9a58:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 97,slot 130,slot 190,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d9156:R, 0x67d91cc:R, 0x67d925d:R, 0x67d92f3:R, 0x67d9388:R, 0x67d93ca:R, 0x67d9416:R, 0x67d9458:R, 0x67d94a2:R, 0x67d94eb:R, 0x67d9537:R, 0x67d9596:R, 0x67d95ec:R, 0x67d9611:R, 0x67d9664:R, 0x67d96ad:R, 0x67d96f2:R, 0x67d9734:R, 0x67d977a:R, 0x67d97bc:R, 0x67d97ff:R, 0x67d9841:R, 0x67d9884:R, 0x67d98c6:R, 0x67d9910:R, 0x67d9966:R, 0x67d99ac:R, 0x67d99f1:R, 0x67d9a2d:R, 0x67d9a40:R, 0x67d9a7c:R)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x67d93b3:R, 0x67d93ea:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67d9397:R, 0x67d93aa:W, 0x67d93f2:R)
    void* f2e0;   // // +0x2e0: void* R  (R/W cited: 0x67d939e:R)
    std::uint8_t pad0x2e1[0x1f];   // +0x2e1..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x67d9a11:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x67d99bb:R, 0x67d99ce:W, 0x67d9a19:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x67d99c2:R)
    std::uint8_t pad0x311[0xf7];   // +0x311..+0x407 padding (no observed access)
    std::uint32_t f408;   // // +0x408: std::uint32_t R  (R/W cited: 0x67d994f:R, 0x67d9986:R)
    std::uint8_t pad0x40c[0x4];   // +0x40c..+0x40f padding (no observed access)
    std::uint64_t f410;   // // +0x410: std::uint64_t R/W  (R/W cited: 0x67d991f:R, 0x67d9932:W, 0x67d998e:R)
    std::uint8_t f418;   // // +0x418: std::uint8_t R  (R/W cited: 0x67d9926:R)
    std::uint8_t pad0x419[0x1b7];   // +0x419..+0x5cf padding (no observed access)
    std::uint32_t f5d0;   // // +0x5d0: std::uint32_t R  (R/W cited: 0x67d933f:R, 0x67d935c:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint32_t f5d8;   // // +0x5d8: std::uint32_t R  (R/W cited: 0x67d9356:R)
    std::uint8_t pad0x5dc[0xc];   // +0x5dc..+0x5e7 padding (no observed access)
    std::uint32_t f5e8;   // // +0x5e8: std::uint32_t R  (R/W cited: 0x67d971d:R, 0x67d974e:R)
    std::uint8_t pad0x5ec[0x4];   // +0x5ec..+0x5ef padding (no observed access)
    std::uint64_t f5f0;   // // +0x5f0: std::uint64_t R/W  (R/W cited: 0x67d9701:R, 0x67d9714:W, 0x67d9756:R)
    std::uint8_t f5f8;   // // +0x5f8: std::uint8_t R  (R/W cited: 0x67d9708:R)
    std::uint8_t pad0x5f9[0x4f];   // +0x5f9..+0x647 padding (no observed access)
    std::uint32_t f648;   // // +0x648: std::uint32_t R  (R/W cited: 0x67d95db:R, 0x67d9631:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67d962b:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint32_t f660;   // // +0x660: std::uint32_t R  (R/W cited: 0x67d90f9:R, 0x67d9113:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x67d910d:R)
    std::uint8_t pad0x66c[0xc];   // +0x66c..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R  (R/W cited: 0x67d957c:R, 0x67d95b6:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x67d9546:R, 0x67d9572:RW, 0x67d95b0:R)
    void* f688;   // // +0x688: void* R  (R/W cited: 0x67d954d:R)
    std::uint8_t pad0x689[0x7];   // +0x689..+0x68f padding (no observed access)
    std::uint32_t f690;   // // +0x690: std::uint32_t R  (R/W cited: 0x67d94d1:R, 0x67d950b:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x67d94b1:R, 0x67d94c7:RW, 0x67d9505:R)
    void* f6a0;   // // +0x6a0: void* R  (R/W cited: 0x67d94b8:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x67d9441:R, 0x67d9472:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x67d9425:R, 0x67d9438:W, 0x67d947a:R)
    void* f6e8;   // // +0x6e8: void* R  (R/W cited: 0x67d942c:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint32_t f750;   // // +0x750: std::uint32_t R  (R/W cited: 0x67d92d9:R, 0x67d9313:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67d926c:R, 0x67d92cf:RW, 0x67d930d:R)
    void* f760;   // // +0x760: void* R  (R/W cited: 0x67d9273:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67d91af:R, 0x67d91ec:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x67d9165:R, 0x67d91a2:RW, 0x67d91e6:R)
    void* f778;   // // +0x778: void* R  (R/W cited: 0x67d916c:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67d9211:R, 0x67d9231:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67d922b:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;   // // +0x828: std::uint32_t R  (R/W cited: 0x67d98af:R, 0x67d98dd:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67d9893:R, 0x67d98a6:W, 0x67d98e5:R)
    std::uint8_t f838;   // // +0x838: std::uint8_t R  (R/W cited: 0x67d989a:R)
    std::uint8_t pad0x839[0x1f];   // +0x839..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x67d982a:R, 0x67d9858:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x67d980e:R, 0x67d9821:W, 0x67d9860:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x67d9815:R)
    std::uint8_t pad0x869[0x1f];   // +0x869..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x67d97a5:R, 0x67d97d3:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x67d9789:R, 0x67d979c:W, 0x67d97db:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x67d9790:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint32_t f8a0;   // // +0x8a0: std::uint32_t R  (R/W cited: 0x67d9693:R, 0x67d96ca:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67d9673:R, 0x67d9689:RW, 0x67d96c4:R)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x67d967a:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67d90ca:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67d90c6:W)
    std::uint8_t pad0x11[0x1];   // +0x11..+0x11 padding (no observed access)
    std::uint8_t f12;   // // +0x12: std::uint8_t W  (R/W cited: 0x67d9994:W)
    std::uint8_t pad0x13[0xd];   // +0x13..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67d90c2:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67d9a1f:W)
    std::uint8_t pad0x29[0x3];   // +0x29..+0x2b padding (no observed access)
    std::uint8_t f2c;   // // +0x2c: std::uint8_t W  (R/W cited: 0x67d93f8:W)
    std::uint8_t pad0x2d[0x3];   // +0x2d..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67d90be:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67d90ba:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67d90b6:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t W  (R/W cited: 0x67d90e6:W)
    std::uint8_t pad0x68[0x7];   // +0x68..+0x6e padding (no observed access)
    std::uint8_t f6f;   // // +0x6f: std::uint8_t R/W  (R/W cited: 0x67d9162:W, 0x67d91d0:R, 0x67d9269:W, 0x67d92f7:R, 0x67d9394:W, 0x67d93ce:R, 0x67d9422:W, 0x67d945c:R, 0x67d94ae:W, 0x67d94ef:R, 0x67d9543:W, 0x67d959a:R, 0x67d95f8:W, 0x67d9615:R, 0x67d9670:W, 0x67d96b1:R, 0x67d96fe:W, 0x67d9738:R, 0x67d9786:W, 0x67d97c0:R, 0x67d980b:W, 0x67d9845:R, 0x67d9890:W, 0x67d98ca:R, 0x67d991c:W, 0x67d996a:R, 0x67d99b8:W, 0x67d99f5:R, 0x67d9a39:W, 0x67d9a80:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x67d9097:W)
    std::uint8_t pad0x78[0x58];   // +0x78..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67d9204:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67d9332:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67d932b:R)
    void* fe8;   // // +0xe8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 130,slot 190,slot 208,slot 211,slot 220,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d93ff:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x67d9487:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67d951c:R)
    std::uint64_t f100;   // // +0x100: std::uint64_t R  (R/W cited: 0x67d95ce:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x67d9649:R)
    void* f110;   // // +0x110: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 130,slot 190,slot 262,slot 268,slot 274  (R/W cited: 0x67d96db:R)
    void* f118;   // // +0x118: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 130,slot 262,slot 268,slot 274  (R/W cited: 0x67d9763:R)
    void* f120;   // // +0x120: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 130,slot 262,slot 268  (R/W cited: 0x67d97e8:R)
    void* f128;   // // +0x128: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 130,slot 262  (R/W cited: 0x67d986d:R)
    void* f130;   // // +0x130: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 130  (R/W cited: 0x67d98f9:R)
    std::uint64_t f138;   // // +0x138: std::uint64_t R  (R/W cited: 0x67d98f2:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d9080_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67d908f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d9080_rcx, f0) == 0x0, "sub_0x67d9080 rcx+0x0 field");
static_assert(sizeof(sub_67d9080_rcx) >= 0x8, "sub_0x67d9080 rcx sizeof lower bound");

static_assert(offsetof(sub_67d9080_rdx, f2c) == 0x2c, "sub_0x67d9080 rdx+0x2c field");
static_assert(sizeof(sub_67d9080_rdx) >= 0x2d, "sub_0x67d9080 rdx sizeof lower bound");

static_assert(offsetof(sub_67d9080_r8, f0) == 0x0, "sub_0x67d9080 r8+0x0 field");
static_assert(offsetof(sub_67d9080_r8, f10) == 0x10, "sub_0x67d9080 r8+0x10 field");
static_assert(offsetof(sub_67d9080_r8, f14) == 0x14, "sub_0x67d9080 r8+0x14 field");
static_assert(offsetof(sub_67d9080_r8, f18) == 0x18, "sub_0x67d9080 r8+0x18 field");
static_assert(offsetof(sub_67d9080_r8, f1c) == 0x1c, "sub_0x67d9080 r8+0x1c field");
static_assert(offsetof(sub_67d9080_r8, f20) == 0x20, "sub_0x67d9080 r8+0x20 field");
static_assert(offsetof(sub_67d9080_r8, f24) == 0x24, "sub_0x67d9080 r8+0x24 field");
static_assert(offsetof(sub_67d9080_r8, f28) == 0x28, "sub_0x67d9080 r8+0x28 field");
static_assert(offsetof(sub_67d9080_r8, f38) == 0x38, "sub_0x67d9080 r8+0x38 field");
static_assert(offsetof(sub_67d9080_r8, f58) == 0x58, "sub_0x67d9080 r8+0x58 field");
static_assert(offsetof(sub_67d9080_r8, f80) == 0x80, "sub_0x67d9080 r8+0x80 field");
static_assert(offsetof(sub_67d9080_r8, f88) == 0x88, "sub_0x67d9080 r8+0x88 field");
static_assert(sizeof(sub_67d9080_r8) >= 0x89, "sub_0x67d9080 r8 sizeof lower bound");

static_assert(offsetof(sub_67d9080_r9, f0) == 0x0, "sub_0x67d9080 r9+0x0 field");
static_assert(offsetof(sub_67d9080_r9, f10) == 0x10, "sub_0x67d9080 r9+0x10 field");
static_assert(offsetof(sub_67d9080_r9, f14) == 0x14, "sub_0x67d9080 r9+0x14 field");
static_assert(offsetof(sub_67d9080_r9, f18) == 0x18, "sub_0x67d9080 r9+0x18 field");
static_assert(offsetof(sub_67d9080_r9, f1c) == 0x1c, "sub_0x67d9080 r9+0x1c field");
static_assert(offsetof(sub_67d9080_r9, f20) == 0x20, "sub_0x67d9080 r9+0x20 field");
static_assert(offsetof(sub_67d9080_r9, f24) == 0x24, "sub_0x67d9080 r9+0x24 field");
static_assert(offsetof(sub_67d9080_r9, f28) == 0x28, "sub_0x67d9080 r9+0x28 field");
static_assert(offsetof(sub_67d9080_r9, f38) == 0x38, "sub_0x67d9080 r9+0x38 field");
static_assert(offsetof(sub_67d9080_r9, f48) == 0x48, "sub_0x67d9080 r9+0x48 field");
static_assert(offsetof(sub_67d9080_r9, f58) == 0x58, "sub_0x67d9080 r9+0x58 field");
static_assert(offsetof(sub_67d9080_r9, f60) == 0x60, "sub_0x67d9080 r9+0x60 field");
static_assert(sizeof(sub_67d9080_r9) >= 0x61, "sub_0x67d9080 r9 sizeof lower bound");

static_assert(offsetof(sub_67d9080_r14, f0) == 0x0, "sub_0x67d9080 r14+0x0 field");
static_assert(offsetof(sub_67d9080_r14, f8) == 0x8, "sub_0x67d9080 r14+0x8 field");
static_assert(offsetof(sub_67d9080_r14, f80) == 0x80, "sub_0x67d9080 r14+0x80 field");
static_assert(sizeof(sub_67d9080_r14) >= 0x81, "sub_0x67d9080 r14 sizeof lower bound");

static_assert(offsetof(sub_67d9080_rax, f0) == 0x0, "sub_0x67d9080 rax+0x0 field");
static_assert(offsetof(sub_67d9080_rax, f8) == 0x8, "sub_0x67d9080 rax+0x8 field");
static_assert(offsetof(sub_67d9080_rax, f10) == 0x10, "sub_0x67d9080 rax+0x10 field");
static_assert(offsetof(sub_67d9080_rax, f2d0) == 0x2d0, "sub_0x67d9080 rax+0x2d0 field");
static_assert(offsetof(sub_67d9080_rax, f2d8) == 0x2d8, "sub_0x67d9080 rax+0x2d8 field");
static_assert(offsetof(sub_67d9080_rax, f2e0) == 0x2e0, "sub_0x67d9080 rax+0x2e0 field");
static_assert(offsetof(sub_67d9080_rax, f300) == 0x300, "sub_0x67d9080 rax+0x300 field");
static_assert(offsetof(sub_67d9080_rax, f308) == 0x308, "sub_0x67d9080 rax+0x308 field");
static_assert(offsetof(sub_67d9080_rax, f310) == 0x310, "sub_0x67d9080 rax+0x310 field");
static_assert(offsetof(sub_67d9080_rax, f408) == 0x408, "sub_0x67d9080 rax+0x408 field");
static_assert(offsetof(sub_67d9080_rax, f410) == 0x410, "sub_0x67d9080 rax+0x410 field");
static_assert(offsetof(sub_67d9080_rax, f418) == 0x418, "sub_0x67d9080 rax+0x418 field");
static_assert(offsetof(sub_67d9080_rax, f5d0) == 0x5d0, "sub_0x67d9080 rax+0x5d0 field");
static_assert(offsetof(sub_67d9080_rax, f5d8) == 0x5d8, "sub_0x67d9080 rax+0x5d8 field");
static_assert(offsetof(sub_67d9080_rax, f5e8) == 0x5e8, "sub_0x67d9080 rax+0x5e8 field");
static_assert(offsetof(sub_67d9080_rax, f5f0) == 0x5f0, "sub_0x67d9080 rax+0x5f0 field");
static_assert(offsetof(sub_67d9080_rax, f5f8) == 0x5f8, "sub_0x67d9080 rax+0x5f8 field");
static_assert(offsetof(sub_67d9080_rax, f648) == 0x648, "sub_0x67d9080 rax+0x648 field");
static_assert(offsetof(sub_67d9080_rax, f650) == 0x650, "sub_0x67d9080 rax+0x650 field");
static_assert(offsetof(sub_67d9080_rax, f660) == 0x660, "sub_0x67d9080 rax+0x660 field");
static_assert(offsetof(sub_67d9080_rax, f668) == 0x668, "sub_0x67d9080 rax+0x668 field");
static_assert(offsetof(sub_67d9080_rax, f678) == 0x678, "sub_0x67d9080 rax+0x678 field");
static_assert(offsetof(sub_67d9080_rax, f680) == 0x680, "sub_0x67d9080 rax+0x680 field");
static_assert(offsetof(sub_67d9080_rax, f688) == 0x688, "sub_0x67d9080 rax+0x688 field");
static_assert(offsetof(sub_67d9080_rax, f690) == 0x690, "sub_0x67d9080 rax+0x690 field");
static_assert(offsetof(sub_67d9080_rax, f698) == 0x698, "sub_0x67d9080 rax+0x698 field");
static_assert(offsetof(sub_67d9080_rax, f6a0) == 0x6a0, "sub_0x67d9080 rax+0x6a0 field");
static_assert(offsetof(sub_67d9080_rax, f6d8) == 0x6d8, "sub_0x67d9080 rax+0x6d8 field");
static_assert(offsetof(sub_67d9080_rax, f6e0) == 0x6e0, "sub_0x67d9080 rax+0x6e0 field");
static_assert(offsetof(sub_67d9080_rax, f6e8) == 0x6e8, "sub_0x67d9080 rax+0x6e8 field");
static_assert(offsetof(sub_67d9080_rax, f750) == 0x750, "sub_0x67d9080 rax+0x750 field");
static_assert(offsetof(sub_67d9080_rax, f758) == 0x758, "sub_0x67d9080 rax+0x758 field");
static_assert(offsetof(sub_67d9080_rax, f760) == 0x760, "sub_0x67d9080 rax+0x760 field");
static_assert(offsetof(sub_67d9080_rax, f768) == 0x768, "sub_0x67d9080 rax+0x768 field");
static_assert(offsetof(sub_67d9080_rax, f770) == 0x770, "sub_0x67d9080 rax+0x770 field");
static_assert(offsetof(sub_67d9080_rax, f778) == 0x778, "sub_0x67d9080 rax+0x778 field");
static_assert(offsetof(sub_67d9080_rax, f780) == 0x780, "sub_0x67d9080 rax+0x780 field");
static_assert(offsetof(sub_67d9080_rax, f788) == 0x788, "sub_0x67d9080 rax+0x788 field");
static_assert(offsetof(sub_67d9080_rax, f828) == 0x828, "sub_0x67d9080 rax+0x828 field");
static_assert(offsetof(sub_67d9080_rax, f830) == 0x830, "sub_0x67d9080 rax+0x830 field");
static_assert(offsetof(sub_67d9080_rax, f838) == 0x838, "sub_0x67d9080 rax+0x838 field");
static_assert(offsetof(sub_67d9080_rax, f858) == 0x858, "sub_0x67d9080 rax+0x858 field");
static_assert(offsetof(sub_67d9080_rax, f860) == 0x860, "sub_0x67d9080 rax+0x860 field");
static_assert(offsetof(sub_67d9080_rax, f868) == 0x868, "sub_0x67d9080 rax+0x868 field");
static_assert(offsetof(sub_67d9080_rax, f888) == 0x888, "sub_0x67d9080 rax+0x888 field");
static_assert(offsetof(sub_67d9080_rax, f890) == 0x890, "sub_0x67d9080 rax+0x890 field");
static_assert(offsetof(sub_67d9080_rax, f898) == 0x898, "sub_0x67d9080 rax+0x898 field");
static_assert(offsetof(sub_67d9080_rax, f8a0) == 0x8a0, "sub_0x67d9080 rax+0x8a0 field");
static_assert(offsetof(sub_67d9080_rax, f8a8) == 0x8a8, "sub_0x67d9080 rax+0x8a8 field");
static_assert(offsetof(sub_67d9080_rax, f8b0) == 0x8b0, "sub_0x67d9080 rax+0x8b0 field");
static_assert(sizeof(sub_67d9080_rax) >= 0x8b1, "sub_0x67d9080 rax sizeof lower bound");

static_assert(offsetof(sub_67d9080_rbp, f0) == 0x0, "sub_0x67d9080 rbp+0x0 field");
static_assert(offsetof(sub_67d9080_rbp, f10) == 0x10, "sub_0x67d9080 rbp+0x10 field");
static_assert(offsetof(sub_67d9080_rbp, f12) == 0x12, "sub_0x67d9080 rbp+0x12 field");
static_assert(offsetof(sub_67d9080_rbp, f20) == 0x20, "sub_0x67d9080 rbp+0x20 field");
static_assert(offsetof(sub_67d9080_rbp, f28) == 0x28, "sub_0x67d9080 rbp+0x28 field");
static_assert(offsetof(sub_67d9080_rbp, f2c) == 0x2c, "sub_0x67d9080 rbp+0x2c field");
static_assert(offsetof(sub_67d9080_rbp, f30) == 0x30, "sub_0x67d9080 rbp+0x30 field");
static_assert(offsetof(sub_67d9080_rbp, f40) == 0x40, "sub_0x67d9080 rbp+0x40 field");
static_assert(offsetof(sub_67d9080_rbp, f50) == 0x50, "sub_0x67d9080 rbp+0x50 field");
static_assert(offsetof(sub_67d9080_rbp, f60) == 0x60, "sub_0x67d9080 rbp+0x60 field");
static_assert(offsetof(sub_67d9080_rbp, f6f) == 0x6f, "sub_0x67d9080 rbp+0x6f field");
static_assert(offsetof(sub_67d9080_rbp, f70) == 0x70, "sub_0x67d9080 rbp+0x70 field");
static_assert(offsetof(sub_67d9080_rbp, fd0) == 0xd0, "sub_0x67d9080 rbp+0xd0 field");
static_assert(offsetof(sub_67d9080_rbp, fd8) == 0xd8, "sub_0x67d9080 rbp+0xd8 field");
static_assert(offsetof(sub_67d9080_rbp, fe0) == 0xe0, "sub_0x67d9080 rbp+0xe0 field");
static_assert(offsetof(sub_67d9080_rbp, fe8) == 0xe8, "sub_0x67d9080 rbp+0xe8 field");
static_assert(offsetof(sub_67d9080_rbp, ff0) == 0xf0, "sub_0x67d9080 rbp+0xf0 field");
static_assert(offsetof(sub_67d9080_rbp, ff8) == 0xf8, "sub_0x67d9080 rbp+0xf8 field");
static_assert(offsetof(sub_67d9080_rbp, f100) == 0x100, "sub_0x67d9080 rbp+0x100 field");
static_assert(offsetof(sub_67d9080_rbp, f108) == 0x108, "sub_0x67d9080 rbp+0x108 field");
static_assert(offsetof(sub_67d9080_rbp, f110) == 0x110, "sub_0x67d9080 rbp+0x110 field");
static_assert(offsetof(sub_67d9080_rbp, f118) == 0x118, "sub_0x67d9080 rbp+0x118 field");
static_assert(offsetof(sub_67d9080_rbp, f120) == 0x120, "sub_0x67d9080 rbp+0x120 field");
static_assert(offsetof(sub_67d9080_rbp, f128) == 0x128, "sub_0x67d9080 rbp+0x128 field");
static_assert(offsetof(sub_67d9080_rbp, f130) == 0x130, "sub_0x67d9080 rbp+0x130 field");
static_assert(offsetof(sub_67d9080_rbp, f138) == 0x138, "sub_0x67d9080 rbp+0x138 field");
static_assert(sizeof(sub_67d9080_rbp) >= 0x140, "sub_0x67d9080 rbp sizeof lower bound");

static_assert(offsetof(sub_67d9080_rsp, f80) == 0x80, "sub_0x67d9080 rsp+0x80 field");
static_assert(sizeof(sub_67d9080_rsp) >= 0x81, "sub_0x67d9080 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67d9080  push rbp; 0x67d9081  push r15; 0x67d9083  push r14; 0x67d9085  push rsi
void sub_67d9080(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11, void* a12, void* a13, void* a14, void* a15, void* a16, void* a17, void* a18);

} // namespace native::helpers
