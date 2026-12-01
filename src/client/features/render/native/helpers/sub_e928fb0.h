#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e928fb0, reverse-engineered from the disassembly
// of [0xe928fb0, 0xe9297f8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xe9290e3:W, 0xe9290f2:W, 0xe9291bd:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe928fed:R, 0xe92912e:R)
    std::uint8_t pad0x31[0x4b];   // +0x31..+0x7b padding (no observed access)
    std::uint32_t f7c;   // // +0x7c: std::uint32_t R/W  (R/W cited: 0xe929001:R, 0xe9297b4:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe9291db:R)
    std::uint8_t pad0x81[0x4b];   // +0x81..+0xcb padding (no observed access)
    std::uint32_t fcc;   // // +0xcc: std::uint32_t R/W  (R/W cited: 0xe9291f2:R, 0xe9297d6:W)
    std::uint8_t pad0xd0[0x48];   // +0xd0..+0x117 padding (no observed access)
    std::uint8_t f118;   // // +0x118: std::uint8_t W  (R/W cited: 0xe929202:W)
    std::uint8_t pad0x119[0x2f];   // +0x119..+0x147 padding (no observed access)
    std::uint64_t f148;   // // +0x148: std::uint64_t R  (R/W cited: 0xe929098:R)
    void* f150;   // // +0x150: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 11,slot 29  (R/W cited: 0xe928fe6:R)
    std::uint8_t pad0x158[0x8];   // +0x158..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t RW  (R/W cited: 0xe9290bf:RW)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t RW  (R/W cited: 0xe929120:RW)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t RW  (R/W cited: 0xe929127:RW)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    void* f178;   // // +0x178: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 15,slot 21,slot 22,slot 23,slot 29  (R/W cited: 0xe929040:R, 0xe929057:R, 0xe929108:R, 0xe9291c7:R)
    void* f180;   // // +0x180: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 15,slot 23,slot 29  (R/W cited: 0xe92905e:R, 0xe9290c6:R, 0xe9290d9:RW, 0xe9291c0:R)
    std::uint8_t f188;   // // +0x188: std::uint8_t R  (R/W cited: 0xe9290cd:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_r10 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xe9295df:W, 0xe9296ba:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 3,slot 23,slot 29  (R/W cited: 0xe929466:R, 0xe9295a8:R, 0xe9295e2:W, 0xe929615:R, 0xe929687:R, 0xe9296be:W)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 3,slot 29  (R/W cited: 0xe9295e6:W, 0xe9296c2:W, 0xe9296e7:R)
    std::uint16_t f18;   // // +0x18: std::uint16_t W  (R/W cited: 0xe9295ea:W, 0xe9296c6:W)
    // // +0x19: std::uint8_t R  (R/W cited: 0xe92956f:R, 0xe92965a:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xe929575:R, 0xe9295cf:W, 0xe929660:R, 0xe9296aa:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe9295d7:W, 0xe9296b2:W)
    std::uint8_t pad0x29[0x2f];   // +0x29..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe9294d1:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_r14 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe929419:R, 0xe929431:W, 0xe9294ce:R, 0xe9294e6:W, 0xe9295a5:R, 0xe929684:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 15,slot 21,slot 23,slot 29  (R/W cited: 0xe929184:R, 0xe929409:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe929505:W, 0xe929519:R)
    // // +0x19: std::uint8_t R  (R/W cited: 0xe92917a:R, 0xe9291a5:R, 0xe929244:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe929515:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R/W  (R/W cited: 0xe9294f3:W, 0xe929538:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_r15 {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe9290d6:W, 0xe929280:R, 0xe92929c:RW, 0xe9292f8:R, 0xe92937b:R, 0xe9294ed:R, 0xe9294fa:W)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe929270:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/RW  (R/W cited: 0xe929253:R, 0xe9294fd:RW)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe929501:R, 0xe92950d:W)
    // // +0x19: std::uint8_t R  (R/W cited: 0xe92923a:R, 0xe929257:R, 0xe929274:R, 0xe929288:R, 0xe9292b4:R, 0xe92946a:R, 0xe92955e:R, 0xe929619:R, 0xe929649:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R  (R/W cited: 0xe9292a2:R, 0xe929547:R, 0xe929632:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe9292c3:R)
    std::uint8_t pad0x30[0x28];   // +0x30..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe92941c:R)
    std::uint8_t pad0x60[0x88];   // +0x60..+0xe7 padding (no observed access)
    void* fe8;   // // +0xe8: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe9292fb:R, 0xe92937e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe929237:R, 0xe9292f1:R, 0xe929374:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 15,slot 23,slot 29,slot 48  (R/W cited: 0xe9291a1:R, 0xe929240:R, 0xe9292f4:R, 0xe929377:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0xe9291ba:R, 0xe9293c4:W)
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 15,slot 21,slot 22,slot 23,slot 29  (R/W cited: 0xe9290bb:R, 0xe929754:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 11,slot 15,slot 21,slot 23,slot 29  (R/W cited: 0xe929158:R, 0xe929188:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xe929137:R, 0xe9293dd:R, 0xe929732:R)
    std::uint8_t pad0x29[0x4b];   // +0x29..+0x73 padding (no observed access)
    std::uint32_t f74;   // // +0x74: std::uint32_t R/W  (R/W cited: 0xe92914b:R, 0xe9297c5:W)
    void* f78;   // // +0x78: void* R // vtable-call slot(s) slot 0,slot 3,slot 5,slot 15,slot 23,slot 29  (R/W cited: 0xe9292c8:R, 0xe929434:R, 0xe929449:R, 0xe929456:R, 0xe929492:R, 0xe929527:R)
    std::uint8_t pad0x80[0x28];   // +0x80..+0xa7 padding (no observed access)
    void* fa8;   // // +0xa8: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 15,slot 23,slot 29,slot 48  (R/W cited: 0xe929173:R, 0xe92919a:R, 0xe9293ed:R, 0xe9296ff:R)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t R  (R/W cited: 0xe929169:R)
    void* fb8;   // // +0xb8: void* R // vtable-call slot(s) slot 1,slot 2,slot 3,slot 11,slot 29  (R/W cited: 0xe92945f:R, 0xe9295c4:R, 0xe92960e:R, 0xe9296a3:R)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R  (R/W cited: 0xe929591:R, 0xe929670:R)
    std::uint8_t pad0xc1[0x1f];   // +0xc1..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t RW  (R/W cited: 0xe929710:RW)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    void* fe8;   // // +0xe8: void* R/W // vtable-call slot(s) slot 3  (R/W cited: 0xe929717:R, 0xe929721:W)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t RW  (R/W cited: 0xe929728:RW)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    float ff8;   // // +0xf8: float W  (R/W cited: 0xe92977d:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xe929371:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 3,slot 5  (R/W cited: 0xe9292e0:W, 0xe929309:R, 0xe92938c:R, 0xe9293cc:R, 0xe9296eb:W, 0xe9296fb:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xe9296f3:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 3,slot 23,slot 29  (R/W cited: 0xe9294c8:W, 0xe9294e9:R, 0xe92957f:W, 0xe9295db:R, 0xe9296e3:R)
    std::uint8_t pad0x28[0x4];   // +0x28..+0x2b padding (no observed access)
    std::uint32_t f2c;   // // +0x2c: std::uint32_t R/W  (R/W cited: 0xe929623:W, 0xe929657:W, 0xe9296d1:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xe92901a:W, 0xe92911c:R, 0xe92944d:R, 0xe9294b2:R, 0xe92970c:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 15,slot 21,slot 22,slot 23,slot 29  (R/W cited: 0xe929016:W, 0xe92915c:R, 0xe9292cc:W, 0xe929438:R, 0xe929511:R, 0xe9295d3:R, 0xe9296ef:R)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 3,slot 15,slot 23,slot 29  (R/W cited: 0xe928fe2:W, 0xe9292e8:R, 0xe92948e:W, 0xe92949e:R, 0xe929509:R, 0xe929583:W, 0xe9295cb:R, 0xe9296ae:R)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 3,slot 29,slot 48  (R/W cited: 0xe92900e:W, 0xe9290f9:R, 0xe9292d8:W, 0xe9293e9:R, 0xe929474:W, 0xe929496:R, 0xe92956c:W, 0xe9295f4:R, 0xe92961d:W, 0xe9296b6:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0xe928fcb:W)
    std::uint8_t pad0x58[0x68];   // +0x58..+0xbf padding (no observed access)
    std::uint32_t fc0;   // // +0xc0: std::uint32_t R  (R/W cited: 0xe92932a:R, 0xe9293ad:R)
    std::uint8_t pad0xc4[0x4];   // +0xc4..+0xc7 padding (no observed access)
    std::uint32_t fc8;   // // +0xc8: std::uint32_t R  (R/W cited: 0xe92936b:R)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0xe92931e:R, 0xe9293a1:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0xe92940f:R, 0xe92942a:R, 0xe9294c0:R, 0xe9294df:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 41,slot 47,slot 48  (R/W cited: 0xe929047:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e928fb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe929331:W, 0xe9293b4:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe929325:W, 0xe9293a8:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xe929319:W, 0xe92939c:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xe92930d:W, 0xe929390:W)
    std::uint8_t pad0x39[0x47];   // +0x39..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe928fc3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e928fb0_rcx, f28) == 0x28, "sub_0xe928fb0 rcx+0x28 field");
static_assert(offsetof(sub_e928fb0_rcx, f30) == 0x30, "sub_0xe928fb0 rcx+0x30 field");
static_assert(offsetof(sub_e928fb0_rcx, f7c) == 0x7c, "sub_0xe928fb0 rcx+0x7c field");
static_assert(offsetof(sub_e928fb0_rcx, f80) == 0x80, "sub_0xe928fb0 rcx+0x80 field");
static_assert(offsetof(sub_e928fb0_rcx, fcc) == 0xcc, "sub_0xe928fb0 rcx+0xcc field");
static_assert(offsetof(sub_e928fb0_rcx, f118) == 0x118, "sub_0xe928fb0 rcx+0x118 field");
static_assert(offsetof(sub_e928fb0_rcx, f148) == 0x148, "sub_0xe928fb0 rcx+0x148 field");
static_assert(offsetof(sub_e928fb0_rcx, f150) == 0x150, "sub_0xe928fb0 rcx+0x150 field");
static_assert(offsetof(sub_e928fb0_rcx, f160) == 0x160, "sub_0xe928fb0 rcx+0x160 field");
static_assert(offsetof(sub_e928fb0_rcx, f168) == 0x168, "sub_0xe928fb0 rcx+0x168 field");
static_assert(offsetof(sub_e928fb0_rcx, f170) == 0x170, "sub_0xe928fb0 rcx+0x170 field");
static_assert(offsetof(sub_e928fb0_rcx, f178) == 0x178, "sub_0xe928fb0 rcx+0x178 field");
static_assert(offsetof(sub_e928fb0_rcx, f180) == 0x180, "sub_0xe928fb0 rcx+0x180 field");
static_assert(offsetof(sub_e928fb0_rcx, f188) == 0x188, "sub_0xe928fb0 rcx+0x188 field");
static_assert(sizeof(sub_e928fb0_rcx) >= 0x189, "sub_0xe928fb0 rcx sizeof lower bound");

static_assert(offsetof(sub_e928fb0_r10, f0) == 0x0, "sub_0xe928fb0 r10+0x0 field");
static_assert(offsetof(sub_e928fb0_r10, f8) == 0x8, "sub_0xe928fb0 r10+0x8 field");
static_assert(offsetof(sub_e928fb0_r10, f10) == 0x10, "sub_0xe928fb0 r10+0x10 field");
static_assert(offsetof(sub_e928fb0_r10, f18) == 0x18, "sub_0xe928fb0 r10+0x18 field");
static_assert(offsetof(sub_e928fb0_r10, f20) == 0x20, "sub_0xe928fb0 r10+0x20 field");
static_assert(offsetof(sub_e928fb0_r10, f28) == 0x28, "sub_0xe928fb0 r10+0x28 field");
static_assert(offsetof(sub_e928fb0_r10, f58) == 0x58, "sub_0xe928fb0 r10+0x58 field");
static_assert(sizeof(sub_e928fb0_r10) >= 0x60, "sub_0xe928fb0 r10 sizeof lower bound");

static_assert(offsetof(sub_e928fb0_r14, f0) == 0x0, "sub_0xe928fb0 r14+0x0 field");
static_assert(offsetof(sub_e928fb0_r14, f10) == 0x10, "sub_0xe928fb0 r14+0x10 field");
static_assert(offsetof(sub_e928fb0_r14, f18) == 0x18, "sub_0xe928fb0 r14+0x18 field");
static_assert(offsetof(sub_e928fb0_r14, f20) == 0x20, "sub_0xe928fb0 r14+0x20 field");
static_assert(offsetof(sub_e928fb0_r14, f28) == 0x28, "sub_0xe928fb0 r14+0x28 field");
static_assert(sizeof(sub_e928fb0_r14) >= 0x30, "sub_0xe928fb0 r14 sizeof lower bound");

static_assert(offsetof(sub_e928fb0_r15, f0) == 0x0, "sub_0xe928fb0 r15+0x0 field");
static_assert(offsetof(sub_e928fb0_r15, f8) == 0x8, "sub_0xe928fb0 r15+0x8 field");
static_assert(offsetof(sub_e928fb0_r15, f10) == 0x10, "sub_0xe928fb0 r15+0x10 field");
static_assert(offsetof(sub_e928fb0_r15, f18) == 0x18, "sub_0xe928fb0 r15+0x18 field");
static_assert(offsetof(sub_e928fb0_r15, f20) == 0x20, "sub_0xe928fb0 r15+0x20 field");
static_assert(offsetof(sub_e928fb0_r15, f28) == 0x28, "sub_0xe928fb0 r15+0x28 field");
static_assert(offsetof(sub_e928fb0_r15, f58) == 0x58, "sub_0xe928fb0 r15+0x58 field");
static_assert(offsetof(sub_e928fb0_r15, fe8) == 0xe8, "sub_0xe928fb0 r15+0xe8 field");
static_assert(sizeof(sub_e928fb0_r15) >= 0xf0, "sub_0xe928fb0 r15 sizeof lower bound");

static_assert(offsetof(sub_e928fb0_rax, f0) == 0x0, "sub_0xe928fb0 rax+0x0 field");
static_assert(offsetof(sub_e928fb0_rax, f8) == 0x8, "sub_0xe928fb0 rax+0x8 field");
static_assert(offsetof(sub_e928fb0_rax, f10) == 0x10, "sub_0xe928fb0 rax+0x10 field");
static_assert(offsetof(sub_e928fb0_rax, f18) == 0x18, "sub_0xe928fb0 rax+0x18 field");
static_assert(offsetof(sub_e928fb0_rax, f20) == 0x20, "sub_0xe928fb0 rax+0x20 field");
static_assert(offsetof(sub_e928fb0_rax, f28) == 0x28, "sub_0xe928fb0 rax+0x28 field");
static_assert(offsetof(sub_e928fb0_rax, f74) == 0x74, "sub_0xe928fb0 rax+0x74 field");
static_assert(offsetof(sub_e928fb0_rax, f78) == 0x78, "sub_0xe928fb0 rax+0x78 field");
static_assert(offsetof(sub_e928fb0_rax, fa8) == 0xa8, "sub_0xe928fb0 rax+0xa8 field");
static_assert(offsetof(sub_e928fb0_rax, fb0) == 0xb0, "sub_0xe928fb0 rax+0xb0 field");
static_assert(offsetof(sub_e928fb0_rax, fb8) == 0xb8, "sub_0xe928fb0 rax+0xb8 field");
static_assert(offsetof(sub_e928fb0_rax, fc0) == 0xc0, "sub_0xe928fb0 rax+0xc0 field");
static_assert(offsetof(sub_e928fb0_rax, fe0) == 0xe0, "sub_0xe928fb0 rax+0xe0 field");
static_assert(offsetof(sub_e928fb0_rax, fe8) == 0xe8, "sub_0xe928fb0 rax+0xe8 field");
static_assert(offsetof(sub_e928fb0_rax, ff0) == 0xf0, "sub_0xe928fb0 rax+0xf0 field");
static_assert(offsetof(sub_e928fb0_rax, ff8) == 0xf8, "sub_0xe928fb0 rax+0xf8 field");
static_assert(sizeof(sub_e928fb0_rax) >= 0xfc, "sub_0xe928fb0 rax sizeof lower bound");

static_assert(offsetof(sub_e928fb0_rbp, f8) == 0x8, "sub_0xe928fb0 rbp+0x8 field");
static_assert(offsetof(sub_e928fb0_rbp, f10) == 0x10, "sub_0xe928fb0 rbp+0x10 field");
static_assert(offsetof(sub_e928fb0_rbp, f18) == 0x18, "sub_0xe928fb0 rbp+0x18 field");
static_assert(offsetof(sub_e928fb0_rbp, f20) == 0x20, "sub_0xe928fb0 rbp+0x20 field");
static_assert(offsetof(sub_e928fb0_rbp, f2c) == 0x2c, "sub_0xe928fb0 rbp+0x2c field");
static_assert(offsetof(sub_e928fb0_rbp, f30) == 0x30, "sub_0xe928fb0 rbp+0x30 field");
static_assert(offsetof(sub_e928fb0_rbp, f38) == 0x38, "sub_0xe928fb0 rbp+0x38 field");
static_assert(offsetof(sub_e928fb0_rbp, f40) == 0x40, "sub_0xe928fb0 rbp+0x40 field");
static_assert(offsetof(sub_e928fb0_rbp, f48) == 0x48, "sub_0xe928fb0 rbp+0x48 field");
static_assert(offsetof(sub_e928fb0_rbp, f50) == 0x50, "sub_0xe928fb0 rbp+0x50 field");
static_assert(offsetof(sub_e928fb0_rbp, fc0) == 0xc0, "sub_0xe928fb0 rbp+0xc0 field");
static_assert(offsetof(sub_e928fb0_rbp, fc8) == 0xc8, "sub_0xe928fb0 rbp+0xc8 field");
static_assert(offsetof(sub_e928fb0_rbp, fd0) == 0xd0, "sub_0xe928fb0 rbp+0xd0 field");
static_assert(offsetof(sub_e928fb0_rbp, fd8) == 0xd8, "sub_0xe928fb0 rbp+0xd8 field");
static_assert(sizeof(sub_e928fb0_rbp) >= 0xe0, "sub_0xe928fb0 rbp sizeof lower bound");

static_assert(offsetof(sub_e928fb0_rbx, f0) == 0x0, "sub_0xe928fb0 rbx+0x0 field");
static_assert(sizeof(sub_e928fb0_rbx) >= 0x8, "sub_0xe928fb0 rbx sizeof lower bound");

static_assert(offsetof(sub_e928fb0_rsp, f20) == 0x20, "sub_0xe928fb0 rsp+0x20 field");
static_assert(offsetof(sub_e928fb0_rsp, f28) == 0x28, "sub_0xe928fb0 rsp+0x28 field");
static_assert(offsetof(sub_e928fb0_rsp, f30) == 0x30, "sub_0xe928fb0 rsp+0x30 field");
static_assert(offsetof(sub_e928fb0_rsp, f38) == 0x38, "sub_0xe928fb0 rsp+0x38 field");
static_assert(offsetof(sub_e928fb0_rsp, f80) == 0x80, "sub_0xe928fb0 rsp+0x80 field");
static_assert(sizeof(sub_e928fb0_rsp) >= 0x81, "sub_0xe928fb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe928fb0  push rbp; 0xe928fb1  push r15; 0xe928fb3  push r14; 0xe928fb5  push r13
uintptr_t sub_e928fb0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
