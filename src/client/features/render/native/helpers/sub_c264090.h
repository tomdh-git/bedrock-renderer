#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c264090, reverse-engineered from the disassembly
// of [0xc264090, 0xc2656da), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xc2640c0:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xc2640ce:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc2641ca:R, 0xc26420c:R, 0xc264315:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc2641bf:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xc2641c3:R)
    std::uint8_t pad0x20[0x70];   // +0x20..+0x8f padding (no observed access)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0xc264635:W)
    std::uint32_t fa0;   // // +0xa0: std::uint32_t W  (R/W cited: 0xc26463c:W)
    std::uint8_t pad0xa4[0x4];   // +0xa4..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0xc2644af:W)
    std::uint8_t pad0xb0[0x8];   // +0xb0..+0xb7 padding (no observed access)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t W  (R/W cited: 0xc2647c6:W)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t W  (R/W cited: 0xc264616:W)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0xc2647bf:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t W  (R/W cited: 0xc264650:W)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R/W  (R/W cited: 0xc26465b:R, 0xc264662:W)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0xc26466d:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t W  (R/W cited: 0xc2647b4:W)
    std::uint32_t ff0;   // // +0xf0: std::uint32_t R/W  (R/W cited: 0xc2644ba:R, 0xc264674:W)
    std::uint8_t pad0xf4[0x4];   // +0xf4..+0xf7 padding (no observed access)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t W  (R/W cited: 0xc2644c1:W)
    std::uint32_t f100;   // // +0x100: std::uint32_t W  (R/W cited: 0xc26467e:W)
    std::uint8_t pad0x104[0x4];   // +0x104..+0x107 padding (no observed access)
    std::uint64_t f108;   // // +0x108: std::uint64_t W  (R/W cited: 0xc2644cc:W)
    std::uint32_t f110;   // // +0x110: std::uint32_t W  (R/W cited: 0xc264688:W)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint64_t f118;   // // +0x118: std::uint64_t W  (R/W cited: 0xc2644d7:W)
    std::uint32_t f120;   // // +0x120: std::uint32_t W  (R/W cited: 0xc264692:W)
    std::uint8_t pad0x124[0x4];   // +0x124..+0x127 padding (no observed access)
    std::uint64_t f128;   // // +0x128: std::uint64_t W  (R/W cited: 0xc2644e2:W)
    std::uint32_t f130;   // // +0x130: std::uint32_t W  (R/W cited: 0xc26469c:W)
    std::uint8_t pad0x134[0x4];   // +0x134..+0x137 padding (no observed access)
    std::uint64_t f138;   // // +0x138: std::uint64_t W  (R/W cited: 0xc2644ed:W)
    std::uint32_t f140;   // // +0x140: std::uint32_t W  (R/W cited: 0xc2646a6:W)
    std::uint8_t pad0x144[0x4];   // +0x144..+0x147 padding (no observed access)
    std::uint64_t f148;   // // +0x148: std::uint64_t W  (R/W cited: 0xc2644f8:W)
    std::uint32_t f150;   // // +0x150: std::uint32_t W  (R/W cited: 0xc2646b0:W)
    std::uint8_t pad0x154[0x4];   // +0x154..+0x157 padding (no observed access)
    std::uint64_t f158;   // // +0x158: std::uint64_t W  (R/W cited: 0xc264503:W)
    std::uint32_t f160;   // // +0x160: std::uint32_t W  (R/W cited: 0xc2646ba:W)
    std::uint8_t pad0x164[0x4];   // +0x164..+0x167 padding (no observed access)
    std::uint64_t f168;   // // +0x168: std::uint64_t W  (R/W cited: 0xc26450e:W)
    std::uint32_t f170;   // // +0x170: std::uint32_t W  (R/W cited: 0xc2646c4:W)
    std::uint8_t pad0x174[0x4];   // +0x174..+0x177 padding (no observed access)
    std::uint64_t f178;   // // +0x178: std::uint64_t W  (R/W cited: 0xc264519:W)
    std::uint32_t f180;   // // +0x180: std::uint32_t W  (R/W cited: 0xc2646ce:W)
    std::uint8_t pad0x184[0x4];   // +0x184..+0x187 padding (no observed access)
    std::uint64_t f188;   // // +0x188: std::uint64_t W  (R/W cited: 0xc264524:W)
    std::uint32_t f190;   // // +0x190: std::uint32_t W  (R/W cited: 0xc2646d8:W)
    std::uint8_t pad0x194[0x4];   // +0x194..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0xc26452f:W)
    std::uint32_t f1a0;   // // +0x1a0: std::uint32_t W  (R/W cited: 0xc2646e2:W)
    std::uint8_t pad0x1a4[0x4];   // +0x1a4..+0x1a7 padding (no observed access)
    std::uint64_t f1a8;   // // +0x1a8: std::uint64_t W  (R/W cited: 0xc26453a:W)
    std::uint32_t f1b0;   // // +0x1b0: std::uint32_t W  (R/W cited: 0xc2646ec:W)
    std::uint8_t pad0x1b4[0x4];   // +0x1b4..+0x1b7 padding (no observed access)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t W  (R/W cited: 0xc264545:W)
    std::uint32_t f1c0;   // // +0x1c0: std::uint32_t W  (R/W cited: 0xc2646f6:W)
    std::uint8_t pad0x1c4[0x4];   // +0x1c4..+0x1c7 padding (no observed access)
    std::uint64_t f1c8;   // // +0x1c8: std::uint64_t W  (R/W cited: 0xc264550:W)
    std::uint32_t f1d0;   // // +0x1d0: std::uint32_t W  (R/W cited: 0xc264700:W)
    std::uint8_t pad0x1d4[0x4];   // +0x1d4..+0x1d7 padding (no observed access)
    std::uint64_t f1d8;   // // +0x1d8: std::uint64_t W  (R/W cited: 0xc26455b:W)
    std::uint32_t f1e0;   // // +0x1e0: std::uint32_t W  (R/W cited: 0xc26470a:W)
    std::uint8_t pad0x1e4[0x4];   // +0x1e4..+0x1e7 padding (no observed access)
    std::uint64_t f1e8;   // // +0x1e8: std::uint64_t W  (R/W cited: 0xc264566:W)
    std::uint32_t f1f0;   // // +0x1f0: std::uint32_t W  (R/W cited: 0xc264714:W)
    std::uint8_t pad0x1f4[0x4];   // +0x1f4..+0x1f7 padding (no observed access)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t W  (R/W cited: 0xc264571:W)
    std::uint32_t f200;   // // +0x200: std::uint32_t W  (R/W cited: 0xc26471e:W)
    std::uint8_t pad0x204[0x4];   // +0x204..+0x207 padding (no observed access)
    std::uint64_t f208;   // // +0x208: std::uint64_t W  (R/W cited: 0xc26457c:W)
    std::uint32_t f210;   // // +0x210: std::uint32_t W  (R/W cited: 0xc264728:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218;   // // +0x218: std::uint64_t W  (R/W cited: 0xc264587:W)
    std::uint32_t f220;   // // +0x220: std::uint32_t W  (R/W cited: 0xc264732:W)
    std::uint8_t pad0x224[0x4];   // +0x224..+0x227 padding (no observed access)
    std::uint64_t f228;   // // +0x228: std::uint64_t W  (R/W cited: 0xc264592:W)
    std::uint32_t f230;   // // +0x230: std::uint32_t W  (R/W cited: 0xc26473c:W)
    std::uint8_t pad0x234[0x4];   // +0x234..+0x237 padding (no observed access)
    std::uint64_t f238;   // // +0x238: std::uint64_t W  (R/W cited: 0xc26459d:W)
    std::uint32_t f240;   // // +0x240: std::uint32_t W  (R/W cited: 0xc264746:W)
    std::uint8_t pad0x244[0x4];   // +0x244..+0x247 padding (no observed access)
    std::uint64_t f248;   // // +0x248: std::uint64_t W  (R/W cited: 0xc2645a8:W)
    std::uint32_t f250;   // // +0x250: std::uint32_t W  (R/W cited: 0xc264750:W)
    std::uint8_t pad0x254[0x4];   // +0x254..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t W  (R/W cited: 0xc2645b3:W)
    std::uint32_t f260;   // // +0x260: std::uint32_t W  (R/W cited: 0xc26475a:W)
    std::uint8_t pad0x264[0x4];   // +0x264..+0x267 padding (no observed access)
    std::uint64_t f268;   // // +0x268: std::uint64_t W  (R/W cited: 0xc2645be:W)
    std::uint32_t f270;   // // +0x270: std::uint32_t W  (R/W cited: 0xc264764:W)
    std::uint8_t pad0x274[0x4];   // +0x274..+0x277 padding (no observed access)
    std::uint64_t f278;   // // +0x278: std::uint64_t W  (R/W cited: 0xc2645c9:W)
    std::uint32_t f280;   // // +0x280: std::uint32_t W  (R/W cited: 0xc26476e:W)
    std::uint8_t pad0x284[0x4];   // +0x284..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t W  (R/W cited: 0xc2645d4:W)
    std::uint32_t f290;   // // +0x290: std::uint32_t W  (R/W cited: 0xc264778:W)
    std::uint8_t pad0x294[0x4];   // +0x294..+0x297 padding (no observed access)
    std::uint64_t f298;   // // +0x298: std::uint64_t W  (R/W cited: 0xc2645df:W)
    std::uint32_t f2a0;   // // +0x2a0: std::uint32_t W  (R/W cited: 0xc264782:W)
    std::uint8_t pad0x2a4[0x4];   // +0x2a4..+0x2a7 padding (no observed access)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t W  (R/W cited: 0xc2645ea:W)
    std::uint32_t f2b0;   // // +0x2b0: std::uint32_t W  (R/W cited: 0xc26478c:W)
    std::uint8_t pad0x2b4[0x4];   // +0x2b4..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t W  (R/W cited: 0xc2645f5:W)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t W  (R/W cited: 0xc264796:W)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t W  (R/W cited: 0xc264600:W)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t W  (R/W cited: 0xc2647a0:W)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t W  (R/W cited: 0xc26460b:W)
    std::uint32_t f2e0;   // // +0x2e0: std::uint32_t W  (R/W cited: 0xc2647aa:W)
    std::uint8_t pad0x2e4[0x4];   // +0x2e4..+0x2e7 padding (no observed access)
    std::uint64_t f2e8[2];   // // +0x2e8: std::uint64_t[2] W  (R/W cited: 0xc264624:W)
    // // +0x2f0: std::uint32_t W  (R/W cited: 0xc264646:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f2f8;   // // +0x2f8: std::uint32_t W  (R/W cited: 0xc26462b:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2640e7:R, 0xc26412d:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 4,slot 117,slot 118  (R/W cited: 0xc2640ea:R, 0xc264130:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0xc26428a:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xc264286:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_r12 {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 4,slot 117,slot 118  (R/W cited: 0xc265230:R, 0xc265233:W, 0xc265320:R, 0xc265323:W, 0xc265341:R, 0xc265369:RW, 0xc265379:R, 0xc2653a0:R, 0xc265499:RW, 0xc265587:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc26558a:R)
    std::uint8_t pad0x28[0x378];   // +0x28..+0x39f padding (no observed access)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t W  (R/W cited: 0xc2653f0:W)
    std::uint8_t pad0x3a1[0x7];   // +0x3a1..+0x3a7 padding (no observed access)
    void* f3a8;   // // +0x3a8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc265251:R, 0xc26535b:R, 0xc265402:W)
    std::uint64_t f3b0;   // // +0x3b0: std::uint64_t R/W  (R/W cited: 0xc2653b1:R, 0xc26540d:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_r13 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc264159:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc26415d:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xc2642e0:R)
    std::uint8_t pad0x11[0x17];   // +0x11..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0xc2642f4:R, 0xc264406:W)
    std::uint8_t pad0x29[0xf];   // +0x29..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xc264309:W, 0xc26440a:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xc26430d:W, 0xc26440e:W)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0xc264429:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0xc26442d:R)
    std::uint8_t pad0x51[0x37];   // +0x51..+0x87 padding (no observed access)
    std::uint64_t f88;   // // +0x88: std::uint64_t W  (R/W cited: 0xc264431:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 17,slot 21,slot 23,slot 24,slot 26,slot 27,slot 29,slot 31,slot 33,slot 35,slot 37,slot 39,slot 41,slot 43,slot 45,slot 47,slot 49,slot 51,slot 53,slot 55,slot 57,slot 59,slot 61,slot 63,slot 65,slot 67,slot 69,slot 71,slot 73,slot 75,slot 77,slot 79,slot 81,slot 83,slot 85,slot 87,slot 89,slot 91  (R/W cited: 0xc26433d:R, 0xc264375:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc2643e5:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xc264378:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xc264336:R)
    std::uint8_t pad0x11[0x17];   // +0x11..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xc2643ba:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc264263:W, 0xc264283:R, 0xc264318:W, 0xc264369:RW, 0xc26445e:R, 0xc26448f:R, 0xc2647d8:R, 0xc264a22:R, 0xc264a57:R, 0xc264b51:R, 0xc264c36:R, 0xc264c40:W, 0xc264cc1:W, 0xc264ced:RW, 0xc264cf0:W, 0xc264db1:R, 0xc264dec:RW, 0xc264ee3:R, 0xc26508e:W, 0xc2650d6:R, 0xc265161:R, 0xc265196:R, 0xc26523a:W, 0xc2652c0:R, 0xc2652c3:W, 0xc2652ca:W, 0xc26532a:W, 0xc2655e4:R, 0xc2655ee:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc264c71:R, 0xc264df0:R, 0xc264fe3:R, 0xc265045:R, 0xc2650e6:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc26420f:R, 0xc2642a9:W, 0xc2643ad:R, 0xc264461:R, 0xc2647db:R, 0xc264a25:R, 0xc264a5a:R, 0xc264b54:R, 0xc264db4:R, 0xc264ee6:R, 0xc265164:R, 0xc265199:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xc2642b0:W)
    // // +0x18: std::uint64_t R/RW  (R/W cited: 0xc264cb7:R, 0xc264cc4:RW, 0xc265084:R, 0xc265091:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20[2];   // // +0x20: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc264254:R, 0xc2642b4:W, 0xc264492:R, 0xc264cbb:R, 0xc265088:R)
    // // +0x27: std::uint8_t R  (R/W cited: 0xc264a17:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: std::uint64_t R  (R/W cited: 0xc264250:R, 0xc264ad2:R, 0xc264dc1:R, 0xc264e52:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0xc2642b8:W)
    // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 7,slot 8,slot 115,slot 116,slot 117  (R/W cited: 0xc264ac0:R, 0xc264e39:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xc2642bc:W, 0xc264ac4:R, 0xc264e3d:R)
    std::uint8_t pad0x48[0x40];   // +0x48..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xc264455:W, 0xc264475:W)
    std::uint8_t pad0x89[0x27];   // +0x89..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t R/W  (R/W cited: 0xc2648f2:W, 0xc264910:R)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R  (R/W cited: 0xc2648f9:R, 0xc264924:R)
    std::uint8_t pad0xc0[0x240];   // +0xc0..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R/W  (R/W cited: 0xc26492d:R, 0xc264934:W)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] W  (R/W cited: 0xc264941:W)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] W  (R/W cited: 0xc264948:W)
    std::uint64_t f328[2];   // // +0x328: std::uint64_t[2] W  (R/W cited: 0xc26494f:W)
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] W  (R/W cited: 0xc264956:W)
    std::uint64_t f348;   // // +0x348: std::uint64_t W  (R/W cited: 0xc26495d:W)
    std::uint64_t f350[2];   // // +0x350: std::uint64_t[2] R/W  (R/W cited: 0xc264972:R, 0xc26498e:W)
    std::uint64_t f360[2];   // // +0x360: std::uint64_t[2] W  (R/W cited: 0xc264987:W)
    std::uint64_t f370[2];   // // +0x370: std::uint64_t[2] W  (R/W cited: 0xc264980:W)
    std::uint64_t f380[2];   // // +0x380: std::uint64_t[2] W  (R/W cited: 0xc264979:W)
    std::uint64_t f390;   // // +0x390: std::uint64_t W  (R/W cited: 0xc264995:W)
    void* f398[2];   // // +0x398: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 7,slot 8,slot 116,slot 117  (R/W cited: 0xc2649a5:R, 0xc2649cf:W, 0xc264ca9:R)
    // // +0x3a0: void* R // vtable-call slot(s) slot 0,slot 4,slot 117,slot 118  (R/W cited: 0xc2649b3:R, 0xc2651d1:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f3a8[2];   // // +0x3a8: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xc2649c8:W, 0xc264cf3:RW, 0xc2650bb:R, 0xc2651d8:R)
    // // +0x3b0: std::uint8_t R  (R/W cited: 0xc2650c2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] W  (R/W cited: 0xc2649c1:W, 0xc264a7b:W)
    // // +0x3c0: std::uint8_t W  (R/W cited: 0xc264a82:W, 0xc264ab2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f3c8;   // // +0x3c8: std::uint64_t W  (R/W cited: 0xc2649d6:W, 0xc264a8c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc2641cd:W, 0xc264350:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xc2641d1:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xc264232:W, 0xc264241:R, 0xc264445:R, 0xc264485:R, 0xc26557d:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xc26423d:W)
    std::uint8_t pad0x19[0x2f];   // +0x19..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xc264245:W, 0xc26443c:R, 0xc26447c:R, 0xc26449c:W, 0xc265574:R)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0xc265128:W, 0xc265280:R)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xc264804:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0xc264add:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0xc2644a4:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0xc264106:W, 0xc264123:R, 0xc2641ec:R, 0xc2642d5:R, 0xc265594:R)
    std::uint8_t pad0x78[0x8];   // +0x78..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R  (R/W cited: 0xc2642c4:R)
    std::uint64_t f88;   // // +0x88: std::uint64_t R  (R/W cited: 0xc2642cb:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xc264423:R, 0xc264bb7:R, 0xc264f49:R)
    std::uint8_t pad0x94[0x4];   // +0x94..+0x97 padding (no observed access)
    void* f98;   // // +0x98: void* R // vtable-call slot(s) slot 0,slot 4,slot 117,slot 118  (R/W cited: 0xc264b3c:R, 0xc264ed5:R)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc264249:R, 0xc264b43:R)
    void* fa8;   // // +0xa8: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc264266:R, 0xc264d05:R)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t R  (R/W cited: 0xc26426d:R, 0xc264d0c:R)
    std::uint8_t pad0xb8[0x8];   // +0xb8..+0xbf padding (no observed access)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R  (R/W cited: 0xc2649e8:R, 0xc264a93:R, 0xc264b70:R, 0xc264f02:R)
    void* fc8;   // // +0xc8: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 7,slot 8,slot 115,slot 116,slot 117  (R/W cited: 0xc2649e1:R, 0xc264a9a:R, 0xc264b77:R, 0xc264f09:R)
    std::uint8_t pad0xd0[0x8];   // +0xd0..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R/W  (R/W cited: 0xc264ab9:W, 0xc264bf6:R, 0xc264f88:R)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t W  (R/W cited: 0xc264fc8:W, 0xc2651bb:W)
    void* fe8;   // // +0xe8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 7,slot 8,slot 115,slot 116,slot 117  (R/W cited: 0xc2649ac:W, 0xc264c2f:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R/W  (R/W cited: 0xc2642fc:W, 0xc264ac9:R, 0xc264e42:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R/W  (R/W cited: 0xc2642e4:W, 0xc264cd2:R, 0xc2650a0:R)
    std::uint64_t f100;   // // +0x100: std::uint64_t R/W  (R/W cited: 0xc264b0f:W, 0xc264b28:R, 0xc264e91:W, 0xc264ec8:R, 0xc264f1d:W, 0xc264f94:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t W  (R/W cited: 0xc264b16:W, 0xc264ea3:W, 0xc264f2e:W)
    std::uint64_t f110;   // // +0x110: std::uint64_t R/W  (R/W cited: 0xc264ae1:W, 0xc264afa:R, 0xc264b8b:W, 0xc264c02:R, 0xc264d74:W, 0xc264d89:R, 0xc264e0a:W, 0xc264e73:R, 0xc264e7c:R, 0xc26503e:R)
    std::uint8_t f118;   // // +0x118: std::uint8_t W  (R/W cited: 0xc264ae8:W, 0xc264b9c:W)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    void* f120;   // // +0x120: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 116,slot 117  (R/W cited: 0xc264e11:W, 0xc264e64:R)
    void* f128;   // // +0x128: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 116,slot 117  (R/W cited: 0xc264e18:W, 0xc264e6b:R, 0xc265031:R)
    std::uint64_t f130;   // // +0x130: std::uint64_t R/W  (R/W cited: 0xc2640d5:W, 0xc26411c:R, 0xc26413d:R, 0xc2641a6:R, 0xc2641b0:W, 0xc2655a4:R)
    std::uint64_t f138;   // // +0x138: std::uint64_t R/RW  (R/W cited: 0xc264340:R, 0xc264353:RW)
    void* f140;   // // +0x140: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc2640dc:W, 0xc264194:R, 0xc26419b:W, 0xc264347:R, 0xc2655b0:R)
    std::uint8_t pad0x148[0x8];   // +0x148..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t R/W  (R/W cited: 0xc264aef:W, 0xc264b2f:R, 0xc264bcb:W, 0xc264c12:R, 0xc264cb0:W, 0xc264ccb:R, 0xc264e56:W, 0xc264e9c:R, 0xc264f5d:W, 0xc264fb4:R, 0xc265076:W, 0xc2650a7:R)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0xc264b01:W, 0xc264e5d:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t W  (R/W cited: 0xc264bd2:W, 0xc264e83:W, 0xc264f64:W)
    std::uint8_t pad0x161[0x4];   // +0x161..+0x164 padding (no observed access)
    std::uint8_t f165;   // // +0x165: std::uint8_t R  (R/W cited: 0xc264d2a:R)
    std::uint8_t pad0x166[0x2];   // +0x166..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0xc264e8a:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    void* f170;   // // +0x170: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 116,slot 117  (R/W cited: 0xc264fa7:W, 0xc264fc1:R, 0xc265121:W, 0xc2653f7:R)
    void* f178;   // // +0x178: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 116,slot 117  (R/W cited: 0xc2649ba:W, 0xc2650cf:R, 0xc26533a:R, 0xc265399:R)
    void* f180;   // // +0x180: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc2640c7:W, 0xc264236:R, 0xc26559d:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R/W  (R/W cited: 0xc264b21:R, 0xc264bbd:R, 0xc264bef:W, 0xc264c6a:R, 0xc264ebd:R, 0xc264f4f:R, 0xc264f81:W, 0xc264fdc:R, 0xc26502a:W)
    std::uint64_t f198[2];   // // +0x198: std::uint64_t[2] R/W  (R/W cited: 0xc264bc4:R, 0xc264bd9:W, 0xc264f56:R, 0xc264f6b:W, 0xc265014:W)
    // // +0x1a0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 7,slot 8,slot 115,slot 116,slot 117  (R/W cited: 0xc264be4:W, 0xc264c5d:R, 0xc264f76:W, 0xc264fcf:R, 0xc26501f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f1a8;   // // +0x1a8: std::uint64_t R/W  (R/W cited: 0xc264c22:W, 0xc264c39:R, 0xc264cfb:R, 0xc264d6d:W, 0xc265347:R, 0xc2653a3:R)
    void* f1b0;   // // +0x1b0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 17,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc26425c:W, 0xc2642a2:R, 0xc2642d9:R, 0xc26437e:W, 0xc2643ff:R, 0xc26444e:R, 0xc26446e:R, 0xc2644a8:R, 0xc2647f7:R, 0xc2648eb:R, 0xc264a74:R, 0xc264ca2:R, 0xc264e32:R, 0xc264e4b:R, 0xc26507d:R, 0xc2650b4:R, 0xc2651ca:R, 0xc26524a:R, 0xc265354:R, 0xc2653aa:R, 0xc2653e9:R, 0xc2655e7:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t W  (R/W cited: 0xc2640b2:W)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t R/W  (R/W cited: 0xc2640ab:W, 0xc26560e:R)
    std::uint8_t pad0x1c1[0x7f];   // +0x1c1..+0x23f padding (no observed access)
    void* f240;   // // +0x240: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc264134:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5,slot 7,slot 8,slot 22,slot 23,slot 105,slot 114,slot 115,slot 116,slot 117,slot 121  (R/W cited: 0xc2643aa:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c264090_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc2641e7:W, 0xc264c0e:W, 0xc264fa0:W, 0xc2656a1:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xc2641e2:W, 0xc264c09:W, 0xc264f9b:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xc2641d9:W, 0xc264bfd:W, 0xc264f8f:W)
    std::uint8_t pad0x31[0x4f];   // +0x31..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc2640a3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c264090_rcx, f0) == 0x0, "sub_0xc264090 rcx+0x0 field");
static_assert(offsetof(sub_c264090_rcx, f8) == 0x8, "sub_0xc264090 rcx+0x8 field");
static_assert(sizeof(sub_c264090_rcx) >= 0x9, "sub_0xc264090 rcx sizeof lower bound");

static_assert(offsetof(sub_c264090_r8, f0) == 0x0, "sub_0xc264090 r8+0x0 field");
static_assert(offsetof(sub_c264090_r8, f10) == 0x10, "sub_0xc264090 r8+0x10 field");
static_assert(offsetof(sub_c264090_r8, f18) == 0x18, "sub_0xc264090 r8+0x18 field");
static_assert(offsetof(sub_c264090_r8, f90) == 0x90, "sub_0xc264090 r8+0x90 field");
static_assert(offsetof(sub_c264090_r8, fa0) == 0xa0, "sub_0xc264090 r8+0xa0 field");
static_assert(offsetof(sub_c264090_r8, fa8) == 0xa8, "sub_0xc264090 r8+0xa8 field");
static_assert(offsetof(sub_c264090_r8, fb8) == 0xb8, "sub_0xc264090 r8+0xb8 field");
static_assert(offsetof(sub_c264090_r8, fc0) == 0xc0, "sub_0xc264090 r8+0xc0 field");
static_assert(offsetof(sub_c264090_r8, fc8) == 0xc8, "sub_0xc264090 r8+0xc8 field");
static_assert(offsetof(sub_c264090_r8, fd0) == 0xd0, "sub_0xc264090 r8+0xd0 field");
static_assert(offsetof(sub_c264090_r8, fd8) == 0xd8, "sub_0xc264090 r8+0xd8 field");
static_assert(offsetof(sub_c264090_r8, fe0) == 0xe0, "sub_0xc264090 r8+0xe0 field");
static_assert(offsetof(sub_c264090_r8, fe8) == 0xe8, "sub_0xc264090 r8+0xe8 field");
static_assert(offsetof(sub_c264090_r8, ff0) == 0xf0, "sub_0xc264090 r8+0xf0 field");
static_assert(offsetof(sub_c264090_r8, ff8) == 0xf8, "sub_0xc264090 r8+0xf8 field");
static_assert(offsetof(sub_c264090_r8, f100) == 0x100, "sub_0xc264090 r8+0x100 field");
static_assert(offsetof(sub_c264090_r8, f108) == 0x108, "sub_0xc264090 r8+0x108 field");
static_assert(offsetof(sub_c264090_r8, f110) == 0x110, "sub_0xc264090 r8+0x110 field");
static_assert(offsetof(sub_c264090_r8, f118) == 0x118, "sub_0xc264090 r8+0x118 field");
static_assert(offsetof(sub_c264090_r8, f120) == 0x120, "sub_0xc264090 r8+0x120 field");
static_assert(offsetof(sub_c264090_r8, f128) == 0x128, "sub_0xc264090 r8+0x128 field");
static_assert(offsetof(sub_c264090_r8, f130) == 0x130, "sub_0xc264090 r8+0x130 field");
static_assert(offsetof(sub_c264090_r8, f138) == 0x138, "sub_0xc264090 r8+0x138 field");
static_assert(offsetof(sub_c264090_r8, f140) == 0x140, "sub_0xc264090 r8+0x140 field");
static_assert(offsetof(sub_c264090_r8, f148) == 0x148, "sub_0xc264090 r8+0x148 field");
static_assert(offsetof(sub_c264090_r8, f150) == 0x150, "sub_0xc264090 r8+0x150 field");
static_assert(offsetof(sub_c264090_r8, f158) == 0x158, "sub_0xc264090 r8+0x158 field");
static_assert(offsetof(sub_c264090_r8, f160) == 0x160, "sub_0xc264090 r8+0x160 field");
static_assert(offsetof(sub_c264090_r8, f168) == 0x168, "sub_0xc264090 r8+0x168 field");
static_assert(offsetof(sub_c264090_r8, f170) == 0x170, "sub_0xc264090 r8+0x170 field");
static_assert(offsetof(sub_c264090_r8, f178) == 0x178, "sub_0xc264090 r8+0x178 field");
static_assert(offsetof(sub_c264090_r8, f180) == 0x180, "sub_0xc264090 r8+0x180 field");
static_assert(offsetof(sub_c264090_r8, f188) == 0x188, "sub_0xc264090 r8+0x188 field");
static_assert(offsetof(sub_c264090_r8, f190) == 0x190, "sub_0xc264090 r8+0x190 field");
static_assert(offsetof(sub_c264090_r8, f198) == 0x198, "sub_0xc264090 r8+0x198 field");
static_assert(offsetof(sub_c264090_r8, f1a0) == 0x1a0, "sub_0xc264090 r8+0x1a0 field");
static_assert(offsetof(sub_c264090_r8, f1a8) == 0x1a8, "sub_0xc264090 r8+0x1a8 field");
static_assert(offsetof(sub_c264090_r8, f1b0) == 0x1b0, "sub_0xc264090 r8+0x1b0 field");
static_assert(offsetof(sub_c264090_r8, f1b8) == 0x1b8, "sub_0xc264090 r8+0x1b8 field");
static_assert(offsetof(sub_c264090_r8, f1c0) == 0x1c0, "sub_0xc264090 r8+0x1c0 field");
static_assert(offsetof(sub_c264090_r8, f1c8) == 0x1c8, "sub_0xc264090 r8+0x1c8 field");
static_assert(offsetof(sub_c264090_r8, f1d0) == 0x1d0, "sub_0xc264090 r8+0x1d0 field");
static_assert(offsetof(sub_c264090_r8, f1d8) == 0x1d8, "sub_0xc264090 r8+0x1d8 field");
static_assert(offsetof(sub_c264090_r8, f1e0) == 0x1e0, "sub_0xc264090 r8+0x1e0 field");
static_assert(offsetof(sub_c264090_r8, f1e8) == 0x1e8, "sub_0xc264090 r8+0x1e8 field");
static_assert(offsetof(sub_c264090_r8, f1f0) == 0x1f0, "sub_0xc264090 r8+0x1f0 field");
static_assert(offsetof(sub_c264090_r8, f1f8) == 0x1f8, "sub_0xc264090 r8+0x1f8 field");
static_assert(offsetof(sub_c264090_r8, f200) == 0x200, "sub_0xc264090 r8+0x200 field");
static_assert(offsetof(sub_c264090_r8, f208) == 0x208, "sub_0xc264090 r8+0x208 field");
static_assert(offsetof(sub_c264090_r8, f210) == 0x210, "sub_0xc264090 r8+0x210 field");
static_assert(offsetof(sub_c264090_r8, f218) == 0x218, "sub_0xc264090 r8+0x218 field");
static_assert(offsetof(sub_c264090_r8, f220) == 0x220, "sub_0xc264090 r8+0x220 field");
static_assert(offsetof(sub_c264090_r8, f228) == 0x228, "sub_0xc264090 r8+0x228 field");
static_assert(offsetof(sub_c264090_r8, f230) == 0x230, "sub_0xc264090 r8+0x230 field");
static_assert(offsetof(sub_c264090_r8, f238) == 0x238, "sub_0xc264090 r8+0x238 field");
static_assert(offsetof(sub_c264090_r8, f240) == 0x240, "sub_0xc264090 r8+0x240 field");
static_assert(offsetof(sub_c264090_r8, f248) == 0x248, "sub_0xc264090 r8+0x248 field");
static_assert(offsetof(sub_c264090_r8, f250) == 0x250, "sub_0xc264090 r8+0x250 field");
static_assert(offsetof(sub_c264090_r8, f258) == 0x258, "sub_0xc264090 r8+0x258 field");
static_assert(offsetof(sub_c264090_r8, f260) == 0x260, "sub_0xc264090 r8+0x260 field");
static_assert(offsetof(sub_c264090_r8, f268) == 0x268, "sub_0xc264090 r8+0x268 field");
static_assert(offsetof(sub_c264090_r8, f270) == 0x270, "sub_0xc264090 r8+0x270 field");
static_assert(offsetof(sub_c264090_r8, f278) == 0x278, "sub_0xc264090 r8+0x278 field");
static_assert(offsetof(sub_c264090_r8, f280) == 0x280, "sub_0xc264090 r8+0x280 field");
static_assert(offsetof(sub_c264090_r8, f288) == 0x288, "sub_0xc264090 r8+0x288 field");
static_assert(offsetof(sub_c264090_r8, f290) == 0x290, "sub_0xc264090 r8+0x290 field");
static_assert(offsetof(sub_c264090_r8, f298) == 0x298, "sub_0xc264090 r8+0x298 field");
static_assert(offsetof(sub_c264090_r8, f2a0) == 0x2a0, "sub_0xc264090 r8+0x2a0 field");
static_assert(offsetof(sub_c264090_r8, f2a8) == 0x2a8, "sub_0xc264090 r8+0x2a8 field");
static_assert(offsetof(sub_c264090_r8, f2b0) == 0x2b0, "sub_0xc264090 r8+0x2b0 field");
static_assert(offsetof(sub_c264090_r8, f2b8) == 0x2b8, "sub_0xc264090 r8+0x2b8 field");
static_assert(offsetof(sub_c264090_r8, f2c0) == 0x2c0, "sub_0xc264090 r8+0x2c0 field");
static_assert(offsetof(sub_c264090_r8, f2c8) == 0x2c8, "sub_0xc264090 r8+0x2c8 field");
static_assert(offsetof(sub_c264090_r8, f2d0) == 0x2d0, "sub_0xc264090 r8+0x2d0 field");
static_assert(offsetof(sub_c264090_r8, f2d8) == 0x2d8, "sub_0xc264090 r8+0x2d8 field");
static_assert(offsetof(sub_c264090_r8, f2e0) == 0x2e0, "sub_0xc264090 r8+0x2e0 field");
static_assert(offsetof(sub_c264090_r8, f2e8) == 0x2e8, "sub_0xc264090 r8+0x2e8 field");
static_assert(offsetof(sub_c264090_r8, f2f8) == 0x2f8, "sub_0xc264090 r8+0x2f8 field");
static_assert(sizeof(sub_c264090_r8) >= 0x2fc, "sub_0xc264090 r8 sizeof lower bound");

static_assert(offsetof(sub_c264090_r9, f0) == 0x0, "sub_0xc264090 r9+0x0 field");
static_assert(offsetof(sub_c264090_r9, f8) == 0x8, "sub_0xc264090 r9+0x8 field");
static_assert(offsetof(sub_c264090_r9, f20) == 0x20, "sub_0xc264090 r9+0x20 field");
static_assert(offsetof(sub_c264090_r9, f28) == 0x28, "sub_0xc264090 r9+0x28 field");
static_assert(sizeof(sub_c264090_r9) >= 0x30, "sub_0xc264090 r9 sizeof lower bound");

static_assert(offsetof(sub_c264090_r12, f0) == 0x0, "sub_0xc264090 r12+0x0 field");
static_assert(offsetof(sub_c264090_r12, f20) == 0x20, "sub_0xc264090 r12+0x20 field");
static_assert(offsetof(sub_c264090_r12, f3a0) == 0x3a0, "sub_0xc264090 r12+0x3a0 field");
static_assert(offsetof(sub_c264090_r12, f3a8) == 0x3a8, "sub_0xc264090 r12+0x3a8 field");
static_assert(offsetof(sub_c264090_r12, f3b0) == 0x3b0, "sub_0xc264090 r12+0x3b0 field");
static_assert(sizeof(sub_c264090_r12) >= 0x3b8, "sub_0xc264090 r12 sizeof lower bound");

static_assert(offsetof(sub_c264090_r13, f0) == 0x0, "sub_0xc264090 r13+0x0 field");
static_assert(offsetof(sub_c264090_r13, f8) == 0x8, "sub_0xc264090 r13+0x8 field");
static_assert(sizeof(sub_c264090_r13) >= 0x10, "sub_0xc264090 r13 sizeof lower bound");

static_assert(offsetof(sub_c264090_r14, f10) == 0x10, "sub_0xc264090 r14+0x10 field");
static_assert(offsetof(sub_c264090_r14, f28) == 0x28, "sub_0xc264090 r14+0x28 field");
static_assert(offsetof(sub_c264090_r14, f38) == 0x38, "sub_0xc264090 r14+0x38 field");
static_assert(offsetof(sub_c264090_r14, f40) == 0x40, "sub_0xc264090 r14+0x40 field");
static_assert(offsetof(sub_c264090_r14, f48) == 0x48, "sub_0xc264090 r14+0x48 field");
static_assert(offsetof(sub_c264090_r14, f50) == 0x50, "sub_0xc264090 r14+0x50 field");
static_assert(offsetof(sub_c264090_r14, f88) == 0x88, "sub_0xc264090 r14+0x88 field");
static_assert(sizeof(sub_c264090_r14) >= 0x90, "sub_0xc264090 r14 sizeof lower bound");

static_assert(offsetof(sub_c264090_r15, f0) == 0x0, "sub_0xc264090 r15+0x0 field");
static_assert(offsetof(sub_c264090_r15, f8) == 0x8, "sub_0xc264090 r15+0x8 field");
static_assert(offsetof(sub_c264090_r15, f10) == 0x10, "sub_0xc264090 r15+0x10 field");
static_assert(offsetof(sub_c264090_r15, f28) == 0x28, "sub_0xc264090 r15+0x28 field");
static_assert(sizeof(sub_c264090_r15) >= 0x29, "sub_0xc264090 r15 sizeof lower bound");

static_assert(offsetof(sub_c264090_rax, f0) == 0x0, "sub_0xc264090 rax+0x0 field");
static_assert(offsetof(sub_c264090_rax, f10) == 0x10, "sub_0xc264090 rax+0x10 field");
static_assert(offsetof(sub_c264090_rax, f20) == 0x20, "sub_0xc264090 rax+0x20 field");
static_assert(offsetof(sub_c264090_rax, f30) == 0x30, "sub_0xc264090 rax+0x30 field");
static_assert(offsetof(sub_c264090_rax, f40) == 0x40, "sub_0xc264090 rax+0x40 field");
static_assert(offsetof(sub_c264090_rax, f88) == 0x88, "sub_0xc264090 rax+0x88 field");
static_assert(offsetof(sub_c264090_rax, fb0) == 0xb0, "sub_0xc264090 rax+0xb0 field");
static_assert(offsetof(sub_c264090_rax, fb8) == 0xb8, "sub_0xc264090 rax+0xb8 field");
static_assert(offsetof(sub_c264090_rax, f300) == 0x300, "sub_0xc264090 rax+0x300 field");
static_assert(offsetof(sub_c264090_rax, f308) == 0x308, "sub_0xc264090 rax+0x308 field");
static_assert(offsetof(sub_c264090_rax, f318) == 0x318, "sub_0xc264090 rax+0x318 field");
static_assert(offsetof(sub_c264090_rax, f328) == 0x328, "sub_0xc264090 rax+0x328 field");
static_assert(offsetof(sub_c264090_rax, f338) == 0x338, "sub_0xc264090 rax+0x338 field");
static_assert(offsetof(sub_c264090_rax, f348) == 0x348, "sub_0xc264090 rax+0x348 field");
static_assert(offsetof(sub_c264090_rax, f350) == 0x350, "sub_0xc264090 rax+0x350 field");
static_assert(offsetof(sub_c264090_rax, f360) == 0x360, "sub_0xc264090 rax+0x360 field");
static_assert(offsetof(sub_c264090_rax, f370) == 0x370, "sub_0xc264090 rax+0x370 field");
static_assert(offsetof(sub_c264090_rax, f380) == 0x380, "sub_0xc264090 rax+0x380 field");
static_assert(offsetof(sub_c264090_rax, f390) == 0x390, "sub_0xc264090 rax+0x390 field");
static_assert(offsetof(sub_c264090_rax, f398) == 0x398, "sub_0xc264090 rax+0x398 field");
static_assert(offsetof(sub_c264090_rax, f3a8) == 0x3a8, "sub_0xc264090 rax+0x3a8 field");
static_assert(offsetof(sub_c264090_rax, f3b8) == 0x3b8, "sub_0xc264090 rax+0x3b8 field");
static_assert(offsetof(sub_c264090_rax, f3c8) == 0x3c8, "sub_0xc264090 rax+0x3c8 field");
static_assert(sizeof(sub_c264090_rax) >= 0x3d0, "sub_0xc264090 rax sizeof lower bound");

static_assert(offsetof(sub_c264090_rbp, f0) == 0x0, "sub_0xc264090 rbp+0x0 field");
static_assert(offsetof(sub_c264090_rbp, f8) == 0x8, "sub_0xc264090 rbp+0x8 field");
static_assert(offsetof(sub_c264090_rbp, f10) == 0x10, "sub_0xc264090 rbp+0x10 field");
static_assert(offsetof(sub_c264090_rbp, f18) == 0x18, "sub_0xc264090 rbp+0x18 field");
static_assert(offsetof(sub_c264090_rbp, f48) == 0x48, "sub_0xc264090 rbp+0x48 field");
static_assert(offsetof(sub_c264090_rbp, f50) == 0x50, "sub_0xc264090 rbp+0x50 field");
static_assert(offsetof(sub_c264090_rbp, f58) == 0x58, "sub_0xc264090 rbp+0x58 field");
static_assert(offsetof(sub_c264090_rbp, f60) == 0x60, "sub_0xc264090 rbp+0x60 field");
static_assert(offsetof(sub_c264090_rbp, f68) == 0x68, "sub_0xc264090 rbp+0x68 field");
static_assert(offsetof(sub_c264090_rbp, f70) == 0x70, "sub_0xc264090 rbp+0x70 field");
static_assert(offsetof(sub_c264090_rbp, f80) == 0x80, "sub_0xc264090 rbp+0x80 field");
static_assert(offsetof(sub_c264090_rbp, f88) == 0x88, "sub_0xc264090 rbp+0x88 field");
static_assert(offsetof(sub_c264090_rbp, f90) == 0x90, "sub_0xc264090 rbp+0x90 field");
static_assert(offsetof(sub_c264090_rbp, f98) == 0x98, "sub_0xc264090 rbp+0x98 field");
static_assert(offsetof(sub_c264090_rbp, fa0) == 0xa0, "sub_0xc264090 rbp+0xa0 field");
static_assert(offsetof(sub_c264090_rbp, fa8) == 0xa8, "sub_0xc264090 rbp+0xa8 field");
static_assert(offsetof(sub_c264090_rbp, fb0) == 0xb0, "sub_0xc264090 rbp+0xb0 field");
static_assert(offsetof(sub_c264090_rbp, fc0) == 0xc0, "sub_0xc264090 rbp+0xc0 field");
static_assert(offsetof(sub_c264090_rbp, fc8) == 0xc8, "sub_0xc264090 rbp+0xc8 field");
static_assert(offsetof(sub_c264090_rbp, fd8) == 0xd8, "sub_0xc264090 rbp+0xd8 field");
static_assert(offsetof(sub_c264090_rbp, fe0) == 0xe0, "sub_0xc264090 rbp+0xe0 field");
static_assert(offsetof(sub_c264090_rbp, fe8) == 0xe8, "sub_0xc264090 rbp+0xe8 field");
static_assert(offsetof(sub_c264090_rbp, ff0) == 0xf0, "sub_0xc264090 rbp+0xf0 field");
static_assert(offsetof(sub_c264090_rbp, ff8) == 0xf8, "sub_0xc264090 rbp+0xf8 field");
static_assert(offsetof(sub_c264090_rbp, f100) == 0x100, "sub_0xc264090 rbp+0x100 field");
static_assert(offsetof(sub_c264090_rbp, f108) == 0x108, "sub_0xc264090 rbp+0x108 field");
static_assert(offsetof(sub_c264090_rbp, f110) == 0x110, "sub_0xc264090 rbp+0x110 field");
static_assert(offsetof(sub_c264090_rbp, f118) == 0x118, "sub_0xc264090 rbp+0x118 field");
static_assert(offsetof(sub_c264090_rbp, f120) == 0x120, "sub_0xc264090 rbp+0x120 field");
static_assert(offsetof(sub_c264090_rbp, f128) == 0x128, "sub_0xc264090 rbp+0x128 field");
static_assert(offsetof(sub_c264090_rbp, f130) == 0x130, "sub_0xc264090 rbp+0x130 field");
static_assert(offsetof(sub_c264090_rbp, f138) == 0x138, "sub_0xc264090 rbp+0x138 field");
static_assert(offsetof(sub_c264090_rbp, f140) == 0x140, "sub_0xc264090 rbp+0x140 field");
static_assert(offsetof(sub_c264090_rbp, f150) == 0x150, "sub_0xc264090 rbp+0x150 field");
static_assert(offsetof(sub_c264090_rbp, f158) == 0x158, "sub_0xc264090 rbp+0x158 field");
static_assert(offsetof(sub_c264090_rbp, f160) == 0x160, "sub_0xc264090 rbp+0x160 field");
static_assert(offsetof(sub_c264090_rbp, f165) == 0x165, "sub_0xc264090 rbp+0x165 field");
static_assert(offsetof(sub_c264090_rbp, f168) == 0x168, "sub_0xc264090 rbp+0x168 field");
static_assert(offsetof(sub_c264090_rbp, f170) == 0x170, "sub_0xc264090 rbp+0x170 field");
static_assert(offsetof(sub_c264090_rbp, f178) == 0x178, "sub_0xc264090 rbp+0x178 field");
static_assert(offsetof(sub_c264090_rbp, f180) == 0x180, "sub_0xc264090 rbp+0x180 field");
static_assert(offsetof(sub_c264090_rbp, f188) == 0x188, "sub_0xc264090 rbp+0x188 field");
static_assert(offsetof(sub_c264090_rbp, f198) == 0x198, "sub_0xc264090 rbp+0x198 field");
static_assert(offsetof(sub_c264090_rbp, f1a8) == 0x1a8, "sub_0xc264090 rbp+0x1a8 field");
static_assert(offsetof(sub_c264090_rbp, f1b0) == 0x1b0, "sub_0xc264090 rbp+0x1b0 field");
static_assert(offsetof(sub_c264090_rbp, f1b8) == 0x1b8, "sub_0xc264090 rbp+0x1b8 field");
static_assert(offsetof(sub_c264090_rbp, f1c0) == 0x1c0, "sub_0xc264090 rbp+0x1c0 field");
static_assert(offsetof(sub_c264090_rbp, f240) == 0x240, "sub_0xc264090 rbp+0x240 field");
static_assert(sizeof(sub_c264090_rbp) >= 0x248, "sub_0xc264090 rbp sizeof lower bound");

static_assert(offsetof(sub_c264090_rbx, f0) == 0x0, "sub_0xc264090 rbx+0x0 field");
static_assert(sizeof(sub_c264090_rbx) >= 0x8, "sub_0xc264090 rbx sizeof lower bound");

static_assert(offsetof(sub_c264090_rsp, f20) == 0x20, "sub_0xc264090 rsp+0x20 field");
static_assert(offsetof(sub_c264090_rsp, f28) == 0x28, "sub_0xc264090 rsp+0x28 field");
static_assert(offsetof(sub_c264090_rsp, f30) == 0x30, "sub_0xc264090 rsp+0x30 field");
static_assert(offsetof(sub_c264090_rsp, f80) == 0x80, "sub_0xc264090 rsp+0x80 field");
static_assert(sizeof(sub_c264090_rsp) >= 0x81, "sub_0xc264090 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc264090  push rbp; 0xc264091  push r15; 0xc264093  push r14; 0xc264095  push r13
void* sub_c264090(void* self, void* second, const void* text, const void* range, const void* a4);

} // namespace native::helpers
