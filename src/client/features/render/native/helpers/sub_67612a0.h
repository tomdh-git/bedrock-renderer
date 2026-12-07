#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67612a0, reverse-engineered from the disassembly
// of [0x67612a0, 0x6761453), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67612a0_rdx {
    std::uint8_t pad0x00[0x1b0];   // +0x00..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0x67613ea:W)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding (no observed access)
    std::uint8_t f1b8;   // // +0x1b8: std::uint8_t W  (R/W cited: 0x67613f7:W)
    std::uint8_t pad0x1b9[0x7];   // +0x1b9..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0x6761405:W)
    std::uint8_t pad0x1c1[0x7];   // +0x1c1..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t W  (R/W cited: 0x6761413:W)
    std::uint8_t pad0x1c9[0x7];   // +0x1c9..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t W  (R/W cited: 0x6761420:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67612a0_rbp {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67612de:R)
    std::uint8_t pad0x11[0x47];   // +0x11..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x67612da:R)
    std::uint8_t pad0x59[0x2f];   // +0x59..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x67612d3:R)
    std::uint8_t pad0x89[0x87];   // +0x89..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R  (R/W cited: 0x67612cc:R)
    std::uint8_t pad0x111[0x57];   // +0x111..+0x167 padding (no observed access)
    std::uint32_t f168;   // // +0x168: std::uint32_t R  (R/W cited: 0x67612f9:R)
    std::uint8_t pad0x16c[0x4];   // +0x16c..+0x16f padding (no observed access)
    std::uint16_t f170;   // // +0x170: std::uint16_t R  (R/W cited: 0x6761305:R)
    std::uint8_t pad0x172[0x6];   // +0x172..+0x177 padding (no observed access)
    std::uint16_t f178;   // // +0x178: std::uint16_t R  (R/W cited: 0x6761313:R)
    std::uint8_t pad0x17a[0x6];   // +0x17a..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t R  (R/W cited: 0x6761321:R, 0x6761432:R)
    std::uint8_t pad0x181[0x57];   // +0x181..+0x1d7 padding (no observed access)
    std::uint8_t f1d8;   // // +0x1d8: std::uint8_t R  (R/W cited: 0x676138e:R)
    std::uint8_t pad0x1d9[0x47];   // +0x1d9..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t R  (R/W cited: 0x6761387:R)
    std::uint8_t pad0x221[0x2f];   // +0x221..+0x24f padding (no observed access)
    std::uint8_t f250;   // // +0x250: std::uint8_t R  (R/W cited: 0x6761380:R)
    std::uint8_t pad0x251[0x87];   // +0x251..+0x2d7 padding (no observed access)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t R  (R/W cited: 0x6761379:R)
    std::uint8_t pad0x2d9[0x57];   // +0x2d9..+0x32f padding (no observed access)
    std::uint32_t f330;   // // +0x330: std::uint32_t R/W  (R/W cited: 0x676133e:W, 0x67613ac:R)
    std::uint8_t pad0x334[0x4];   // +0x334..+0x337 padding (no observed access)
    std::uint16_t f338;   // // +0x338: std::uint16_t R/W  (R/W cited: 0x676134b:W, 0x67613b8:R)
    std::uint8_t pad0x33a[0x6];   // +0x33a..+0x33f padding (no observed access)
    std::uint16_t f340;   // // +0x340: std::uint16_t R/W  (R/W cited: 0x6761359:W, 0x67613c6:R)
    std::uint8_t pad0x342[0x6];   // +0x342..+0x347 padding (no observed access)
    std::uint8_t f348;   // // +0x348: std::uint8_t W  (R/W cited: 0x6761367:W)
    std::uint8_t pad0x349[0x7];   // +0x349..+0x34f padding (no observed access)
    std::uint8_t f350;   // // +0x350: std::uint8_t R  (R/W cited: 0x67612ec:R, 0x6761328:R, 0x676136d:R, 0x676139f:R, 0x67613d4:R, 0x6761426:R)
    std::uint8_t pad0x351[0x1af];   // +0x351..+0x4ff padding (no observed access)
    std::uint32_t f500;   // // +0x500: std::uint32_t R/W  (R/W cited: 0x67612ff:W, 0x6761338:R, 0x67613b2:W, 0x67613e4:R)
    std::uint8_t pad0x504[0x4];   // +0x504..+0x507 padding (no observed access)
    std::uint16_t f508;   // // +0x508: std::uint16_t R/W  (R/W cited: 0x676130c:W, 0x6761344:R, 0x67613bf:W, 0x67613f0:R)
    std::uint8_t pad0x50a[0x6];   // +0x50a..+0x50f padding (no observed access)
    std::uint16_t f510;   // // +0x510: std::uint16_t R/W  (R/W cited: 0x676131a:W, 0x6761352:R, 0x67613cd:W, 0x67613fe:R)
    std::uint8_t pad0x512[0x6];   // +0x512..+0x517 padding (no observed access)
    std::uint8_t f518;   // // +0x518: std::uint8_t R  (R/W cited: 0x6761360:R, 0x676140c:R)
    std::uint8_t pad0x519[0x7];   // +0x519..+0x51f padding (no observed access)
    std::uint8_t f520;   // // +0x520: std::uint8_t R  (R/W cited: 0x6761419:R)
    std::uint8_t pad0x521[0x7];   // +0x521..+0x527 padding (no observed access)
    std::uint64_t f528;   // // +0x528: std::uint64_t W  (R/W cited: 0x67612b2:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67612a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67612e7:W, 0x676139a:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67612e2:W, 0x6761395:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67612aa:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67612a0_rdx, f1b0) == 0x1b0, "sub_0x67612a0 rdx+0x1b0 field");
static_assert(offsetof(sub_67612a0_rdx, f1b8) == 0x1b8, "sub_0x67612a0 rdx+0x1b8 field");
static_assert(offsetof(sub_67612a0_rdx, f1c0) == 0x1c0, "sub_0x67612a0 rdx+0x1c0 field");
static_assert(offsetof(sub_67612a0_rdx, f1c8) == 0x1c8, "sub_0x67612a0 rdx+0x1c8 field");
static_assert(offsetof(sub_67612a0_rdx, f1d0) == 0x1d0, "sub_0x67612a0 rdx+0x1d0 field");
static_assert(sizeof(sub_67612a0_rdx) >= 0x1d1, "sub_0x67612a0 rdx sizeof lower bound");

static_assert(offsetof(sub_67612a0_rbp, f10) == 0x10, "sub_0x67612a0 rbp+0x10 field");
static_assert(offsetof(sub_67612a0_rbp, f58) == 0x58, "sub_0x67612a0 rbp+0x58 field");
static_assert(offsetof(sub_67612a0_rbp, f88) == 0x88, "sub_0x67612a0 rbp+0x88 field");
static_assert(offsetof(sub_67612a0_rbp, f110) == 0x110, "sub_0x67612a0 rbp+0x110 field");
static_assert(offsetof(sub_67612a0_rbp, f168) == 0x168, "sub_0x67612a0 rbp+0x168 field");
static_assert(offsetof(sub_67612a0_rbp, f170) == 0x170, "sub_0x67612a0 rbp+0x170 field");
static_assert(offsetof(sub_67612a0_rbp, f178) == 0x178, "sub_0x67612a0 rbp+0x178 field");
static_assert(offsetof(sub_67612a0_rbp, f180) == 0x180, "sub_0x67612a0 rbp+0x180 field");
static_assert(offsetof(sub_67612a0_rbp, f1d8) == 0x1d8, "sub_0x67612a0 rbp+0x1d8 field");
static_assert(offsetof(sub_67612a0_rbp, f220) == 0x220, "sub_0x67612a0 rbp+0x220 field");
static_assert(offsetof(sub_67612a0_rbp, f250) == 0x250, "sub_0x67612a0 rbp+0x250 field");
static_assert(offsetof(sub_67612a0_rbp, f2d8) == 0x2d8, "sub_0x67612a0 rbp+0x2d8 field");
static_assert(offsetof(sub_67612a0_rbp, f330) == 0x330, "sub_0x67612a0 rbp+0x330 field");
static_assert(offsetof(sub_67612a0_rbp, f338) == 0x338, "sub_0x67612a0 rbp+0x338 field");
static_assert(offsetof(sub_67612a0_rbp, f340) == 0x340, "sub_0x67612a0 rbp+0x340 field");
static_assert(offsetof(sub_67612a0_rbp, f348) == 0x348, "sub_0x67612a0 rbp+0x348 field");
static_assert(offsetof(sub_67612a0_rbp, f350) == 0x350, "sub_0x67612a0 rbp+0x350 field");
static_assert(offsetof(sub_67612a0_rbp, f500) == 0x500, "sub_0x67612a0 rbp+0x500 field");
static_assert(offsetof(sub_67612a0_rbp, f508) == 0x508, "sub_0x67612a0 rbp+0x508 field");
static_assert(offsetof(sub_67612a0_rbp, f510) == 0x510, "sub_0x67612a0 rbp+0x510 field");
static_assert(offsetof(sub_67612a0_rbp, f518) == 0x518, "sub_0x67612a0 rbp+0x518 field");
static_assert(offsetof(sub_67612a0_rbp, f520) == 0x520, "sub_0x67612a0 rbp+0x520 field");
static_assert(offsetof(sub_67612a0_rbp, f528) == 0x528, "sub_0x67612a0 rbp+0x528 field");
static_assert(sizeof(sub_67612a0_rbp) >= 0x530, "sub_0x67612a0 rbp sizeof lower bound");

static_assert(offsetof(sub_67612a0_rsp, f20) == 0x20, "sub_0x67612a0 rsp+0x20 field");
static_assert(offsetof(sub_67612a0_rsp, f28) == 0x28, "sub_0x67612a0 rsp+0x28 field");
static_assert(offsetof(sub_67612a0_rsp, f80) == 0x80, "sub_0x67612a0 rsp+0x80 field");
static_assert(sizeof(sub_67612a0_rsp) >= 0x81, "sub_0x67612a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67612a0  push rbp; 0x67612a1  push rsi; 0x67612a2  push rdi; 0x67612a3  sub rsp,0x5B0
uintptr_t sub_67612a0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
