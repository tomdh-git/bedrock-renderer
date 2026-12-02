#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for declareScreenPass (optional ViewSetup -> buildScreenPass), fully reversed, reverse-engineered from the disassembly
// of [0xbbbd3d0, 0xbbbd7b6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbbd3d0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xbbbd572:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbbbd579:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbbbd581:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbbbd589:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbbbd591:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbbbd599:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbbbd5a1:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbbbd5a9:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0xbbbd5be:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbbbd5b4:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbbbd5c9:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbbbd5d7:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbbbd5e5:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbbbd5f3:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbbbd601:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbbbd60f:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbbbd61d:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbbbd62b:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbbbd639:R)
    std::uint32_t f124;   // // +0x124: std::uint32_t R  (R/W cited: 0xbbbd648:R)
    std::uint8_t f128;   // // +0x128: std::uint8_t R  (R/W cited: 0xbbbd64e:R)
    std::uint8_t pad0x129[0x3];   // +0x129..+0x12b padding (no observed access)
    std::uint64_t f12c;   // // +0x12c: std::uint64_t R  (R/W cited: 0xbbbd66b:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbbbd65d:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbbbd679:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbbbd688:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbbbd696:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbbbd69d:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbbbd6a4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0x10];   // +0x16c..+0x17b padding (no observed access)
    std::uint8_t f17c;   // // +0x17c: std::uint8_t R  (R/W cited: 0xbbbd55e:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbbd3d0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbbbd5c5:W, 0xbbbd6dc:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbbbd5ba:W)
    std::uint8_t pad0x11[0x83];   // +0x11..+0x93 padding (no observed access)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] W  (R/W cited: 0xbbbd640:W)
    std::uint8_t pad0xa4[0x8];   // +0xa4..+0xab padding (no observed access)
    std::uint8_t fac;   // // +0xac: std::uint8_t W  (R/W cited: 0xbbbd672:W)
    std::uint8_t pad0xad[0x7];   // +0xad..+0xb3 padding (no observed access)
    std::uint8_t fb4;   // // +0xb4: std::uint8_t W  (R/W cited: 0xbbbd664:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbbd3d0_rbp {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint32_t f4;   // // +0x04: std::uint32_t W  (R/W cited: 0xbbbd71c:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0xbbbd723:W, 0xbbbd751:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0xbbbd416:W, 0xbbbd575:W, 0xbbbd740:R)
    std::uint64_t f14[2];   // // +0x14: std::uint64_t[2] W  (R/W cited: 0xbbbd420:W)
    // // +0x20: std::uint8_t W  (R/W cited: 0xbbbd57d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f24;   // // +0x24: std::uint32_t W  (R/W cited: 0xbbbd424:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0xbbbd42b:W)
    // // +0x30: std::uint8_t W  (R/W cited: 0xbbbd585:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f38;   // // +0x38: std::uint32_t W  (R/W cited: 0xbbbd42f:W)
    std::uint64_t f3c[2];   // // +0x3c: std::uint64_t[2] W  (R/W cited: 0xbbbd436:W)
    // // +0x40: std::uint8_t W  (R/W cited: 0xbbbd58d:W)   [subsumed by earlier field; overlapping access, no separate field]
    double f4c;   // // +0x4c: double W  (R/W cited: 0xbbbd442:W)
    // // +0x50: std::uint8_t W  (R/W cited: 0xbbbd595:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f54[2];   // // +0x54: std::uint64_t[2] W  (R/W cited: 0xbbbd447:W)
    // // +0x60: std::uint8_t W  (R/W cited: 0xbbbd59d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f64;   // // +0x64: std::uint32_t W  (R/W cited: 0xbbbd44b:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0xbbbd452:W)
    // // +0x70: std::uint8_t W  (R/W cited: 0xbbbd5a5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f78;   // // +0x78: std::uint32_t W  (R/W cited: 0xbbbd456:W)
    std::uint64_t f7c[2];   // // +0x7c: std::uint64_t[2] W  (R/W cited: 0xbbbd45d:W)
    // // +0x80: std::uint8_t W  (R/W cited: 0xbbbd5ad:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f8c;   // // +0x8c: std::uint32_t W  (R/W cited: 0xbbbd461:W)
    std::uint8_t f90;   // // +0x90: std::uint8_t R/W  (R/W cited: 0xbbbd46b:W, 0xbbbd56b:R, 0xbbbd6df:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0xbbbd6e6:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0xbbbd47c:W)
    std::uint8_t pad0xa1[0x3];   // +0xa1..+0xa3 padding (no observed access)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] W  (R/W cited: 0xbbbd5d0:W)
    // // +0xa8: std::uint64_t[2] W  (R/W cited: 0xbbbd483:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] W  (R/W cited: 0xbbbd5de:W)
    // // +0xb8: std::uint32_t W  (R/W cited: 0xbbbd48a:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xbc: std::uint64_t[2] W  (R/W cited: 0xbbbd494:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] W  (R/W cited: 0xbbbd5ec:W)
    // // +0xcc: std::uint32_t W  (R/W cited: 0xbbbd49b:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd0: std::uint8_t W  (R/W cited: 0xbbbd4a5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] W  (R/W cited: 0xbbbd5fa:W)
    // // +0xe0: double W  (R/W cited: 0xbbbd4ac:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] W  (R/W cited: 0xbbbd608:W)
    // // +0xe8: std::uint64_t[2] W  (R/W cited: 0xbbbd4b4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] W  (R/W cited: 0xbbbd616:W)
    // // +0xf8: std::uint32_t W  (R/W cited: 0xbbbd4bb:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xfc: std::uint64_t[2] W  (R/W cited: 0xbbbd4c5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] W  (R/W cited: 0xbbbd624:W)
    // // +0x10c: std::uint32_t W  (R/W cited: 0xbbbd4cc:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x110: std::uint8_t W  (R/W cited: 0xbbbd4d6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] W  (R/W cited: 0xbbbd632:W)
    // // +0x120: std::uint32_t W  (R/W cited: 0xbbbd4dd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] W  (R/W cited: 0xbbbd4e7:W)
    std::uint32_t f134;   // // +0x134: std::uint32_t W  (R/W cited: 0xbbbd4ee:W, 0xbbbd6f2:W)
    std::uint8_t f138;   // // +0x138: std::uint8_t W  (R/W cited: 0xbbbd656:W, 0xbbbd6c2:W)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint32_t f13c;   // // +0x13c: std::uint32_t W  (R/W cited: 0xbbbd6d2:W)
    std::uint16_t f140;   // // +0x140: std::uint16_t W  (R/W cited: 0xbbbd6c9:W)
    std::uint8_t f142;   // // +0x142: std::uint8_t W  (R/W cited: 0xbbbd4f8:W)
    std::uint8_t pad0x143[0x1];   // +0x143..+0x143 padding (no observed access)
    std::uint32_t f144;   // // +0x144: std::uint32_t W  (R/W cited: 0xbbbd4ff:W)
    std::uint8_t f148;   // // +0x148: std::uint8_t W  (R/W cited: 0xbbbd509:W, 0xbbbd681:W)
    std::uint8_t pad0x149[0x3];   // +0x149..+0x14b padding (no observed access)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0xbbbd510:W, 0xbbbd68f:W)
    // // +0x158: std::uint64_t[2] W  (R/W cited: 0xbbbd517:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] W  (R/W cited: 0xbbbd6ab:W)
    // // +0x168: std::uint8_t W  (R/W cited: 0xbbbd51e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f16c[2];   // // +0x16c: std::uint64_t[2] W  (R/W cited: 0xbbbd525:W, 0xbbbd6b2:W)
    // // +0x174: std::uint32_t W  (R/W cited: 0xbbbd530:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x178: std::uint8_t W  (R/W cited: 0xbbbd53a:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x17b: std::uint64_t[2] W  (R/W cited: 0xbbbd6b9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f17c;   // // +0x17c: std::uint64_t W  (R/W cited: 0xbbbd541:W)
    // // +0x182: std::uint64_t W  (R/W cited: 0xbbbd54c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x184[0x6];   // +0x184..+0x189 padding (no observed access)
    std::uint8_t f18a;   // // +0x18a: std::uint8_t W  (R/W cited: 0xbbbd557:W)
    std::uint8_t pad0x18b[0xd];   // +0x18b..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0xbbbd3e5:W)
    std::uint8_t pad0x1a0[0x50];   // +0x1a0..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R  (R/W cited: 0xbbbd40f:R)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t R  (R/W cited: 0xbbbd408:R)
    std::uint64_t f200;   // // +0x200: std::uint64_t R  (R/W cited: 0xbbbd401:R)
    std::uint64_t f208;   // // +0x208: std::uint64_t R  (R/W cited: 0xbbbd3fa:R)
    std::uint64_t f210;   // // +0x210: std::uint64_t R  (R/W cited: 0xbbbd3f3:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbbd3d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbbbd73b:W, 0xbbbd79c:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbbbd736:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xbbbd731:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbbbd72c:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xbbbd727:W)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbbbd3dd:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bbbd3d0_rdx, f0) == 0x0, "sub_0xbbbd3d0 rdx+0x0 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f10) == 0x10, "sub_0xbbbd3d0 rdx+0x10 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f20) == 0x20, "sub_0xbbbd3d0 rdx+0x20 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f30) == 0x30, "sub_0xbbbd3d0 rdx+0x30 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f40) == 0x40, "sub_0xbbbd3d0 rdx+0x40 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f50) == 0x50, "sub_0xbbbd3d0 rdx+0x50 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f60) == 0x60, "sub_0xbbbd3d0 rdx+0x60 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f70) == 0x70, "sub_0xbbbd3d0 rdx+0x70 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f80) == 0x80, "sub_0xbbbd3d0 rdx+0x80 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f90) == 0x90, "sub_0xbbbd3d0 rdx+0x90 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f94) == 0x94, "sub_0xbbbd3d0 rdx+0x94 field");
static_assert(offsetof(sub_bbbd3d0_rdx, fa4) == 0xa4, "sub_0xbbbd3d0 rdx+0xa4 field");
static_assert(offsetof(sub_bbbd3d0_rdx, fb4) == 0xb4, "sub_0xbbbd3d0 rdx+0xb4 field");
static_assert(offsetof(sub_bbbd3d0_rdx, fc4) == 0xc4, "sub_0xbbbd3d0 rdx+0xc4 field");
static_assert(offsetof(sub_bbbd3d0_rdx, fd4) == 0xd4, "sub_0xbbbd3d0 rdx+0xd4 field");
static_assert(offsetof(sub_bbbd3d0_rdx, fe4) == 0xe4, "sub_0xbbbd3d0 rdx+0xe4 field");
static_assert(offsetof(sub_bbbd3d0_rdx, ff4) == 0xf4, "sub_0xbbbd3d0 rdx+0xf4 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f104) == 0x104, "sub_0xbbbd3d0 rdx+0x104 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f114) == 0x114, "sub_0xbbbd3d0 rdx+0x114 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f124) == 0x124, "sub_0xbbbd3d0 rdx+0x124 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f128) == 0x128, "sub_0xbbbd3d0 rdx+0x128 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f12c) == 0x12c, "sub_0xbbbd3d0 rdx+0x12c field");
static_assert(offsetof(sub_bbbd3d0_rdx, f134) == 0x134, "sub_0xbbbd3d0 rdx+0x134 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f138) == 0x138, "sub_0xbbbd3d0 rdx+0x138 field");
static_assert(offsetof(sub_bbbd3d0_rdx, f13c) == 0x13c, "sub_0xbbbd3d0 rdx+0x13c field");
static_assert(offsetof(sub_bbbd3d0_rdx, f14c) == 0x14c, "sub_0xbbbd3d0 rdx+0x14c field");
static_assert(offsetof(sub_bbbd3d0_rdx, f15c) == 0x15c, "sub_0xbbbd3d0 rdx+0x15c field");
static_assert(offsetof(sub_bbbd3d0_rdx, f17c) == 0x17c, "sub_0xbbbd3d0 rdx+0x17c field");
static_assert(sizeof(sub_bbbd3d0_rdx) >= 0x17d, "sub_0xbbbd3d0 rdx sizeof lower bound");

static_assert(offsetof(sub_bbbd3d0_r9, f0) == 0x0, "sub_0xbbbd3d0 r9+0x0 field");
static_assert(offsetof(sub_bbbd3d0_r9, f10) == 0x10, "sub_0xbbbd3d0 r9+0x10 field");
static_assert(offsetof(sub_bbbd3d0_r9, f94) == 0x94, "sub_0xbbbd3d0 r9+0x94 field");
static_assert(offsetof(sub_bbbd3d0_r9, fac) == 0xac, "sub_0xbbbd3d0 r9+0xac field");
static_assert(offsetof(sub_bbbd3d0_r9, fb4) == 0xb4, "sub_0xbbbd3d0 r9+0xb4 field");
static_assert(sizeof(sub_bbbd3d0_r9) >= 0xb5, "sub_0xbbbd3d0 r9 sizeof lower bound");

static_assert(offsetof(sub_bbbd3d0_rbp, f4) == 0x4, "sub_0xbbbd3d0 rbp+0x4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f8) == 0x8, "sub_0xbbbd3d0 rbp+0x8 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f10) == 0x10, "sub_0xbbbd3d0 rbp+0x10 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f14) == 0x14, "sub_0xbbbd3d0 rbp+0x14 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f24) == 0x24, "sub_0xbbbd3d0 rbp+0x24 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f28) == 0x28, "sub_0xbbbd3d0 rbp+0x28 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f38) == 0x38, "sub_0xbbbd3d0 rbp+0x38 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f3c) == 0x3c, "sub_0xbbbd3d0 rbp+0x3c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f4c) == 0x4c, "sub_0xbbbd3d0 rbp+0x4c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f54) == 0x54, "sub_0xbbbd3d0 rbp+0x54 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f64) == 0x64, "sub_0xbbbd3d0 rbp+0x64 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f68) == 0x68, "sub_0xbbbd3d0 rbp+0x68 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f78) == 0x78, "sub_0xbbbd3d0 rbp+0x78 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f7c) == 0x7c, "sub_0xbbbd3d0 rbp+0x7c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f8c) == 0x8c, "sub_0xbbbd3d0 rbp+0x8c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f90) == 0x90, "sub_0xbbbd3d0 rbp+0x90 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f98) == 0x98, "sub_0xbbbd3d0 rbp+0x98 field");
static_assert(offsetof(sub_bbbd3d0_rbp, fa0) == 0xa0, "sub_0xbbbd3d0 rbp+0xa0 field");
static_assert(offsetof(sub_bbbd3d0_rbp, fa4) == 0xa4, "sub_0xbbbd3d0 rbp+0xa4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, fb4) == 0xb4, "sub_0xbbbd3d0 rbp+0xb4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, fc4) == 0xc4, "sub_0xbbbd3d0 rbp+0xc4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, fd4) == 0xd4, "sub_0xbbbd3d0 rbp+0xd4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, fe4) == 0xe4, "sub_0xbbbd3d0 rbp+0xe4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, ff4) == 0xf4, "sub_0xbbbd3d0 rbp+0xf4 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f104) == 0x104, "sub_0xbbbd3d0 rbp+0x104 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f114) == 0x114, "sub_0xbbbd3d0 rbp+0x114 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f124) == 0x124, "sub_0xbbbd3d0 rbp+0x124 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f134) == 0x134, "sub_0xbbbd3d0 rbp+0x134 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f138) == 0x138, "sub_0xbbbd3d0 rbp+0x138 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f13c) == 0x13c, "sub_0xbbbd3d0 rbp+0x13c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f140) == 0x140, "sub_0xbbbd3d0 rbp+0x140 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f142) == 0x142, "sub_0xbbbd3d0 rbp+0x142 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f144) == 0x144, "sub_0xbbbd3d0 rbp+0x144 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f148) == 0x148, "sub_0xbbbd3d0 rbp+0x148 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f14c) == 0x14c, "sub_0xbbbd3d0 rbp+0x14c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f15c) == 0x15c, "sub_0xbbbd3d0 rbp+0x15c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f16c) == 0x16c, "sub_0xbbbd3d0 rbp+0x16c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f17c) == 0x17c, "sub_0xbbbd3d0 rbp+0x17c field");
static_assert(offsetof(sub_bbbd3d0_rbp, f18a) == 0x18a, "sub_0xbbbd3d0 rbp+0x18a field");
static_assert(offsetof(sub_bbbd3d0_rbp, f198) == 0x198, "sub_0xbbbd3d0 rbp+0x198 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f1f0) == 0x1f0, "sub_0xbbbd3d0 rbp+0x1f0 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f1f8) == 0x1f8, "sub_0xbbbd3d0 rbp+0x1f8 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f200) == 0x200, "sub_0xbbbd3d0 rbp+0x200 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f208) == 0x208, "sub_0xbbbd3d0 rbp+0x208 field");
static_assert(offsetof(sub_bbbd3d0_rbp, f210) == 0x210, "sub_0xbbbd3d0 rbp+0x210 field");
static_assert(sizeof(sub_bbbd3d0_rbp) >= 0x218, "sub_0xbbbd3d0 rbp sizeof lower bound");

static_assert(offsetof(sub_bbbd3d0_rsp, f20) == 0x20, "sub_0xbbbd3d0 rsp+0x20 field");
static_assert(offsetof(sub_bbbd3d0_rsp, f28) == 0x28, "sub_0xbbbd3d0 rsp+0x28 field");
static_assert(offsetof(sub_bbbd3d0_rsp, f30) == 0x30, "sub_0xbbbd3d0 rsp+0x30 field");
static_assert(offsetof(sub_bbbd3d0_rsp, f38) == 0x38, "sub_0xbbbd3d0 rsp+0x38 field");
static_assert(offsetof(sub_bbbd3d0_rsp, f40) == 0x40, "sub_0xbbbd3d0 rsp+0x40 field");
static_assert(offsetof(sub_bbbd3d0_rsp, f80) == 0x80, "sub_0xbbbd3d0 rsp+0x80 field");
static_assert(sizeof(sub_bbbd3d0_rsp) >= 0x81, "sub_0xbbbd3d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): context in rcx, view-setup state in rdx, third argument
// value in r8, a receiver/value pointer in r9, and arguments 5..9 on the stack. No value is
// returned (the final rax is whatever the callee left there).
void sub_bbbd3d0(void* context, sub_bbbd3d0_rdx* setup, void* arg3, const std::uint64_t* arg4,
                 void* arg5, void* arg6, void* arg7, void* arg8, void* arg9);

} // namespace native::helpers
