#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc353b0, reverse-engineered from the disassembly
// of [0xbc353b0, 0xbc3579e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc353e2:W, 0xbc35497:W, 0xbc3549f:W, 0xbc354a7:W, 0xbc35604:R, 0xbc35698:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc354b3:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xbc353f9:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R/W  (R/W cited: 0xbc3540b:R, 0xbc35415:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0xbc3541f:W)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t W  (R/W cited: 0xbc35426:W)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0xbc35460:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t R/W  (R/W cited: 0xbc35478:R, 0xbc354bb:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0xbc354c6:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0xbc35467:W, 0xbc354cd:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0xbc354e2:W)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0xbc354d7:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0xbc35706:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R  (R/W cited: 0xbc354e9:R)
    std::uint8_t pad0xe9[0x123];   // +0xe9..+0x20b padding (no observed access)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] W  (R/W cited: 0xbc35510:W)
    std::uint8_t f21c;   // // +0x21c: std::uint8_t W  (R/W cited: 0xbc35503:W)
    std::uint8_t pad0x21d[0x3];   // +0x21d..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t W  (R/W cited: 0xbc3551e:W)
    std::uint8_t pad0x221[0x3];   // +0x221..+0x223 padding (no observed access)
    float f224;   // // +0x224: float W  (R/W cited: 0xbc3552c:W)
    float f228;   // // +0x228: float W  (R/W cited: 0xbc3553c:W)
    float f22c;   // // +0x22c: float W  (R/W cited: 0xbc3554c:W)
    float f230;   // // +0x230: float W  (R/W cited: 0xbc3555c:W)
    std::uint64_t f234[2];   // // +0x234: std::uint64_t[2] W  (R/W cited: 0xbc35579:W)
    std::uint64_t f244[2];   // // +0x244: std::uint64_t[2] W  (R/W cited: 0xbc35580:W)
    // // +0x253: std::uint64_t[2] W  (R/W cited: 0xbc35587:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x254[0x14];   // +0x254..+0x267 padding (no observed access)
    std::uint64_t f268[2];   // // +0x268: std::uint64_t[2] R/W  (R/W cited: 0xbc35591:W, 0xbc355b9:R, 0xbc35659:W)
    std::uint64_t f278[2];   // // +0x278: std::uint64_t[2] W  (R/W cited: 0xbc35598:W, 0xbc355ca:W, 0xbc35660:W)
    // // +0x280: std::uint64_t W  (R/W cited: 0xbc355d1:W, 0xbc35667:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0xbc35683:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc353df:R, 0xbc35494:R, 0xbc3549c:R)
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc353f2:R, 0xbc35400:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc35412:R, 0xbc355ad:R, 0xbc355dc:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0xbc35431:R, 0xbc35439:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc35435:R, 0xbc3543d:R, 0xbc3559f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbc355a3:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc3545c:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 80  (R/W cited: 0xbc3547f:R, 0xbc354b7:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 80  (R/W cited: 0xbc354aa:R, 0xbc354c2:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbc3546e:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc354de:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc354d3:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_r9 {
    std::uint8_t pad0x00[0x124];   // +0x00..+0x123 padding (no observed access)
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] R  (R/W cited: 0xbc35509:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbc354fd:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbc35517:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    float f13c;   // // +0x13c: float R  (R/W cited: 0xbc35524:R)
    float f140;   // // +0x140: float R  (R/W cited: 0xbc35534:R)
    float f144;   // // +0x144: float R  (R/W cited: 0xbc35544:R)
    float f148;   // // +0x148: float R  (R/W cited: 0xbc35554:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbc35564:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbc3556b:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbc35572:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0x18c];   // +0x16c..+0x2f7 padding (no observed access)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0xbc356a8:R, 0xbc356d1:R)
    std::uint64_t f300;   // // +0x300: std::uint64_t R  (R/W cited: 0xbc356af:R, 0xbc356ed:R)
    std::uint8_t pad0x308[0x8];   // +0x308..+0x30f padding (no observed access)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0xbc356e6:R)
    std::uint8_t pad0x311[0x7];   // +0x311..+0x317 padding (no observed access)
    std::uint8_t f318;   // // +0x318: std::uint8_t R  (R/W cited: 0xbc356f6:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_r13 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xbc3563f:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc35614:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc355e0:W, 0xbc35703:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc3571b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc35607:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xbc353cb:W)
    std::uint8_t pad0x08[0x68];   // +0x08..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0xbc354f9:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t R  (R/W cited: 0xbc3567f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc353b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc35784:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc353c3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc353b0_rcx, f0) == 0x0, "sub_0xbc353b0 rcx+0x0 field");
static_assert(offsetof(sub_bc353b0_rcx, f80) == 0x80, "sub_0xbc353b0 rcx+0x80 field");
static_assert(offsetof(sub_bc353b0_rcx, f88) == 0x88, "sub_0xbc353b0 rcx+0x88 field");
static_assert(offsetof(sub_bc353b0_rcx, f90) == 0x90, "sub_0xbc353b0 rcx+0x90 field");
static_assert(offsetof(sub_bc353b0_rcx, fa0) == 0xa0, "sub_0xbc353b0 rcx+0xa0 field");
static_assert(offsetof(sub_bc353b0_rcx, fa8) == 0xa8, "sub_0xbc353b0 rcx+0xa8 field");
static_assert(offsetof(sub_bc353b0_rcx, fb0) == 0xb0, "sub_0xbc353b0 rcx+0xb0 field");
static_assert(offsetof(sub_bc353b0_rcx, fb8) == 0xb8, "sub_0xbc353b0 rcx+0xb8 field");
static_assert(offsetof(sub_bc353b0_rcx, fc0) == 0xc0, "sub_0xbc353b0 rcx+0xc0 field");
static_assert(offsetof(sub_bc353b0_rcx, fc8) == 0xc8, "sub_0xbc353b0 rcx+0xc8 field");
static_assert(offsetof(sub_bc353b0_rcx, fd8) == 0xd8, "sub_0xbc353b0 rcx+0xd8 field");
static_assert(offsetof(sub_bc353b0_rcx, fe0) == 0xe0, "sub_0xbc353b0 rcx+0xe0 field");
static_assert(offsetof(sub_bc353b0_rcx, fe8) == 0xe8, "sub_0xbc353b0 rcx+0xe8 field");
static_assert(offsetof(sub_bc353b0_rcx, f20c) == 0x20c, "sub_0xbc353b0 rcx+0x20c field");
static_assert(offsetof(sub_bc353b0_rcx, f21c) == 0x21c, "sub_0xbc353b0 rcx+0x21c field");
static_assert(offsetof(sub_bc353b0_rcx, f220) == 0x220, "sub_0xbc353b0 rcx+0x220 field");
static_assert(offsetof(sub_bc353b0_rcx, f224) == 0x224, "sub_0xbc353b0 rcx+0x224 field");
static_assert(offsetof(sub_bc353b0_rcx, f228) == 0x228, "sub_0xbc353b0 rcx+0x228 field");
static_assert(offsetof(sub_bc353b0_rcx, f22c) == 0x22c, "sub_0xbc353b0 rcx+0x22c field");
static_assert(offsetof(sub_bc353b0_rcx, f230) == 0x230, "sub_0xbc353b0 rcx+0x230 field");
static_assert(offsetof(sub_bc353b0_rcx, f234) == 0x234, "sub_0xbc353b0 rcx+0x234 field");
static_assert(offsetof(sub_bc353b0_rcx, f244) == 0x244, "sub_0xbc353b0 rcx+0x244 field");
static_assert(offsetof(sub_bc353b0_rcx, f268) == 0x268, "sub_0xbc353b0 rcx+0x268 field");
static_assert(offsetof(sub_bc353b0_rcx, f278) == 0x278, "sub_0xbc353b0 rcx+0x278 field");
static_assert(offsetof(sub_bc353b0_rcx, f288) == 0x288, "sub_0xbc353b0 rcx+0x288 field");
static_assert(sizeof(sub_bc353b0_rcx) >= 0x289, "sub_0xbc353b0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc353b0_rdx, f0) == 0x0, "sub_0xbc353b0 rdx+0x0 field");
static_assert(offsetof(sub_bc353b0_rdx, f80) == 0x80, "sub_0xbc353b0 rdx+0x80 field");
static_assert(sizeof(sub_bc353b0_rdx) >= 0x88, "sub_0xbc353b0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc353b0_r8, f0) == 0x0, "sub_0xbc353b0 r8+0x0 field");
static_assert(offsetof(sub_bc353b0_r8, f10) == 0x10, "sub_0xbc353b0 r8+0x10 field");
static_assert(offsetof(sub_bc353b0_r8, f18) == 0x18, "sub_0xbc353b0 r8+0x18 field");
static_assert(offsetof(sub_bc353b0_r8, f20) == 0x20, "sub_0xbc353b0 r8+0x20 field");
static_assert(offsetof(sub_bc353b0_r8, f28) == 0x28, "sub_0xbc353b0 r8+0x28 field");
static_assert(offsetof(sub_bc353b0_r8, f30) == 0x30, "sub_0xbc353b0 r8+0x30 field");
static_assert(offsetof(sub_bc353b0_r8, f38) == 0x38, "sub_0xbc353b0 r8+0x38 field");
static_assert(offsetof(sub_bc353b0_r8, f40) == 0x40, "sub_0xbc353b0 r8+0x40 field");
static_assert(offsetof(sub_bc353b0_r8, f50) == 0x50, "sub_0xbc353b0 r8+0x50 field");
static_assert(sizeof(sub_bc353b0_r8) >= 0x58, "sub_0xbc353b0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc353b0_r9, f124) == 0x124, "sub_0xbc353b0 r9+0x124 field");
static_assert(offsetof(sub_bc353b0_r9, f134) == 0x134, "sub_0xbc353b0 r9+0x134 field");
static_assert(offsetof(sub_bc353b0_r9, f138) == 0x138, "sub_0xbc353b0 r9+0x138 field");
static_assert(offsetof(sub_bc353b0_r9, f13c) == 0x13c, "sub_0xbc353b0 r9+0x13c field");
static_assert(offsetof(sub_bc353b0_r9, f140) == 0x140, "sub_0xbc353b0 r9+0x140 field");
static_assert(offsetof(sub_bc353b0_r9, f144) == 0x144, "sub_0xbc353b0 r9+0x144 field");
static_assert(offsetof(sub_bc353b0_r9, f148) == 0x148, "sub_0xbc353b0 r9+0x148 field");
static_assert(offsetof(sub_bc353b0_r9, f14c) == 0x14c, "sub_0xbc353b0 r9+0x14c field");
static_assert(offsetof(sub_bc353b0_r9, f15c) == 0x15c, "sub_0xbc353b0 r9+0x15c field");
static_assert(offsetof(sub_bc353b0_r9, f2f8) == 0x2f8, "sub_0xbc353b0 r9+0x2f8 field");
static_assert(offsetof(sub_bc353b0_r9, f300) == 0x300, "sub_0xbc353b0 r9+0x300 field");
static_assert(offsetof(sub_bc353b0_r9, f310) == 0x310, "sub_0xbc353b0 r9+0x310 field");
static_assert(offsetof(sub_bc353b0_r9, f318) == 0x318, "sub_0xbc353b0 r9+0x318 field");
static_assert(sizeof(sub_bc353b0_r9) >= 0x319, "sub_0xbc353b0 r9 sizeof lower bound");

static_assert(offsetof(sub_bc353b0_r13, f1) == 0x1, "sub_0xbc353b0 r13+0x1 field");
static_assert(offsetof(sub_bc353b0_r13, f28) == 0x28, "sub_0xbc353b0 r13+0x28 field");
static_assert(sizeof(sub_bc353b0_r13) >= 0x29, "sub_0xbc353b0 r13 sizeof lower bound");

static_assert(offsetof(sub_bc353b0_rax, f0) == 0x0, "sub_0xbc353b0 rax+0x0 field");
static_assert(sizeof(sub_bc353b0_rax) >= 0x10, "sub_0xbc353b0 rax sizeof lower bound");

static_assert(offsetof(sub_bc353b0_rbp, f0) == 0x0, "sub_0xbc353b0 rbp+0x0 field");
static_assert(offsetof(sub_bc353b0_rbp, f70) == 0x70, "sub_0xbc353b0 rbp+0x70 field");
static_assert(offsetof(sub_bc353b0_rbp, f78) == 0x78, "sub_0xbc353b0 rbp+0x78 field");
static_assert(sizeof(sub_bc353b0_rbp) >= 0x80, "sub_0xbc353b0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc353b0_rsp, f20) == 0x20, "sub_0xbc353b0 rsp+0x20 field");
static_assert(offsetof(sub_bc353b0_rsp, f80) == 0x80, "sub_0xbc353b0 rsp+0x80 field");
static_assert(sizeof(sub_bc353b0_rsp) >= 0x81, "sub_0xbc353b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis
// rcx = destination (RenderCommand*), rdx = source1 (Source1*), r8 = source2 (Source2*), r9 = source3 (Source3*)
// Returns destination pointer (rax = rsi = rcx)
using sub_bc353b0_rcx_t = sub_bc353b0_rcx;
using sub_bc353b0_rdx_t = sub_bc353b0_rdx;
using sub_bc353b0_r8_t = sub_bc353b0_r8;
using sub_bc353b0_r9_t = sub_bc353b0_r9;

sub_bc353b0_rcx* sub_bc353b0(sub_bc353b0_rcx* dst, sub_bc353b0_rdx* src1, sub_bc353b0_r8* src2, sub_bc353b0_r9* src3);

} // namespace native::helpers