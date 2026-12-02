#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_1994f90, reverse-engineered from the disassembly
// of [0x1994f90, 0x1995a55), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1994f90_rcx {
    std::uint32_t f0;   // // +0x00: std::uint32_t W  (R/W cited: 0x199545f:W, 0x199563c:W, 0x1995985:W)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x199564b:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x199545a:W, 0x19954fd:W, 0x1995637:W, 0x1995980:W, 0x19959c0:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1994f90_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 3,slot 4,slot 5  (R/W cited: 0x1995480:W, 0x199565b:R, 0x1995817:W)
    // // +0x04: std::uint8_t W  (R/W cited: 0x1995482:W, 0x1995819:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x1995486:W)
    std::uint8_t pad0x09[0x3];   // +0x09..+0x0b padding (no observed access)
    std::uint32_t fc;   // // +0x0c: std::uint32_t W  (R/W cited: 0x199548a:W, 0x199581d:W)
    std::uint16_t f10;   // // +0x10: std::uint16_t W  (R/W cited: 0x199548e:W, 0x1995824:W)
    // // +0x11: std::uint8_t W  (R/W cited: 0x1995827:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x12[0x6];   // +0x12..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x19954a5:R, 0x19954b7:W, 0x1995840:R, 0x1995856:W, 0x1995999:W, 0x19959b4:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x1995494:R, 0x1995498:W, 0x199582b:R, 0x199582f:W, 0x199584b:R, 0x1995869:W, 0x19959ac:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x19954bb:W, 0x199585a:W, 0x199599d:W, 0x19959bc:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1994f90_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 403  (R/W cited: 0x1995010:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x199501b:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1994f90_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x199566a:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x199566d:R)
    std::uint8_t pad0x18[0xc80];   // +0x18..+0xc97 padding (no observed access)
    void* fc98;   // // +0xc98: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x19953c1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1994f90_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x199516d:R)
    std::uint32_t fc;   // // +0x0c: std::uint32_t R  (R/W cited: 0x1995177:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x1995090:W, 0x19950f1:W, 0x199518b:R, 0x1995241:W, 0x19952a8:W)
    std::uint32_t f14;   // // +0x14: std::uint32_t R  (R/W cited: 0x1995181:R)
    std::uint8_t pad0x18[0x80];   // +0x18..+0x97 padding (no observed access)
    std::uint32_t f98;   // // +0x98: std::uint32_t W  (R/W cited: 0x1995097:W, 0x19950f8:W, 0x1995248:W, 0x19952af:W)
    std::uint8_t pad0x9c[0x4];   // +0x9c..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0x19950a8:W, 0x1995109:W, 0x1995259:W, 0x19952c0:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0x19950b9:W, 0x1995117:W, 0x1995267:W, 0x19952ce:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x19950a1:W, 0x1995102:W, 0x1995252:W, 0x19952b9:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x19950b2:W, 0x1995110:W, 0x1995260:W, 0x19952c7:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R/W  (R/W cited: 0x1994fe9:W, 0x199519c:R)
    // // +0xc5: std::uint64_t W  (R/W cited: 0x1994ff4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t fc8;   // // +0xc8: std::uint32_t R  (R/W cited: 0x19951d2:R)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R/W  (R/W cited: 0x1994fd4:W, 0x19951d8:R, 0x1995704:R, 0x199574a:R, 0x1995789:R)
    // // +0xd4: std::uint32_t R  (R/W cited: 0x19951fa:R, 0x1995710:R, 0x1995756:R, 0x1995795:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t fd8;   // // +0xd8: std::uint32_t W  (R/W cited: 0x1994fdf:W)
    std::uint8_t pad0xdc[0x4];   // +0xdc..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R/W  (R/W cited: 0x1994fc9:W, 0x1995195:R, 0x199564f:R, 0x19957cb:R)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R/W  (R/W cited: 0x1995360:R, 0x19953f8:W, 0x1995416:R, 0x1995542:R, 0x19955c1:R, 0x199589e:W, 0x19958bc:R, 0x199591a:R, 0x19959e7:W, 0x1995a05:R)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t W  (R/W cited: 0x19953ff:W, 0x19958a5:W, 0x19959ee:W)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R/W  (R/W cited: 0x1995372:W, 0x1995389:R, 0x19953df:W, 0x199540a:R, 0x1995554:W, 0x199556b:R, 0x19955d3:W, 0x19955ea:R, 0x1995881:W, 0x19958b0:R, 0x199592c:W, 0x1995943:R, 0x19959ca:W, 0x19959f9:R)
    std::uint64_t f100;   // // +0x100: std::uint64_t W  (R/W cited: 0x1995379:W, 0x19953ea:W, 0x199555b:W, 0x19955da:W, 0x1995890:W, 0x1995933:W, 0x19959d9:W)
    std::uint8_t pad0x108[0x4];   // +0x108..+0x10b padding (no observed access)
    std::uint32_t f10c;   // // +0x10c: std::uint32_t R/W  (R/W cited: 0x1995050:W, 0x1995135:R, 0x19951de:W, 0x1995280:R, 0x199528c:R, 0x19952ec:R, 0x199530c:W, 0x19954cf:R, 0x1995507:R, 0x19956e8:W, 0x199572e:W, 0x199576d:W, 0x19957c4:R, 0x19957ea:R)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0x19951e8:W, 0x19956f2:W, 0x1995738:W, 0x1995777:W, 0x1995807:R)
    std::uint8_t pad0x111[0x3];   // +0x111..+0x113 padding (no observed access)
    void* f114;   // // +0x114: void* R/W // vtable-call slot(s) slot 3,slot 4,slot 5  (R/W cited: 0x19951ef:W, 0x19956f9:W, 0x199573f:W, 0x199577e:W, 0x1995810:R)
    std::uint32_t f11c;   // // +0x11c: std::uint32_t R/W  (R/W cited: 0x199505a:W, 0x1995127:R, 0x1995272:R, 0x19952de:R, 0x1995336:R, 0x1995479:R)
    void* f120;   // // +0x120: void* R/W  (R/W cited: 0x199502f:W, 0x1995327:R, 0x1995453:R, 0x19954f6:R, 0x1995515:R, 0x1995627:R, 0x19957d2:W, 0x1995862:R, 0x19958f9:R, 0x19959a5:R)
    std::uint8_t pad0x128[0x4];   // +0x128..+0x12b padding (no observed access)
    std::uint32_t f12c;   // // +0x12c: std::uint32_t R/W  (R/W cited: 0x1995064:W, 0x199512e:R, 0x1995279:R, 0x19952e5:R, 0x1995349:R, 0x199546c:R, 0x19956d9:W)
    std::uint64_t f130;   // // +0x130: std::uint64_t W  (R/W cited: 0x1994fab:W)
    std::uint8_t pad0x138[0x68];   // +0x138..+0x19f padding (no observed access)
    std::uint64_t f1a0;   // // +0x1a0: std::uint64_t R  (R/W cited: 0x1994fc2:R)
    std::uint8_t f1a8;   // // +0x1a8: std::uint8_t R  (R/W cited: 0x1995313:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1994f90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // // +0x20: std::uint32_t W  (R/W cited: 0x199511e:W, 0x19952d5:W, 0x1995436:W, 0x19954de:W, 0x199558b:W, 0x199560a:W, 0x19957bc:W, 0x19958dc:W, 0x1995963:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x199539c:W, 0x1995429:W, 0x19954da:W, 0x199557e:W, 0x19955fd:W, 0x19958cf:W, 0x1995956:W, 0x1995a18:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0x19953a1:W, 0x199542e:W, 0x1995583:W, 0x1995602:W, 0x19958d4:W, 0x199595b:W, 0x1995a1d:W)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x1995390:W, 0x199541d:W, 0x1995572:W, 0x19955f1:W, 0x19958c3:W, 0x199594a:W, 0x1995a0c:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x1995384:W, 0x1995411:W, 0x1995566:W, 0x19955e5:W, 0x19958b7:W, 0x199593e:W, 0x1995a00:W)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x1994fa3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_1994f90_rcx, f0) == 0x0, "sub_0x1994f90 rcx+0x0 field");
static_assert(offsetof(sub_1994f90_rcx, f8) == 0x8, "sub_0x1994f90 rcx+0x8 field");
static_assert(offsetof(sub_1994f90_rcx, f10) == 0x10, "sub_0x1994f90 rcx+0x10 field");
static_assert(sizeof(sub_1994f90_rcx) >= 0x11, "sub_0x1994f90 rcx sizeof lower bound");

static_assert(offsetof(sub_1994f90_rdx, f0) == 0x0, "sub_0x1994f90 rdx+0x0 field");
static_assert(offsetof(sub_1994f90_rdx, f8) == 0x8, "sub_0x1994f90 rdx+0x8 field");
static_assert(offsetof(sub_1994f90_rdx, fc) == 0xc, "sub_0x1994f90 rdx+0xc field");
static_assert(offsetof(sub_1994f90_rdx, f10) == 0x10, "sub_0x1994f90 rdx+0x10 field");
static_assert(offsetof(sub_1994f90_rdx, f18) == 0x18, "sub_0x1994f90 rdx+0x18 field");
static_assert(offsetof(sub_1994f90_rdx, f20) == 0x20, "sub_0x1994f90 rdx+0x20 field");
static_assert(offsetof(sub_1994f90_rdx, f28) == 0x28, "sub_0x1994f90 rdx+0x28 field");
static_assert(sizeof(sub_1994f90_rdx) >= 0x30, "sub_0x1994f90 rdx sizeof lower bound");

static_assert(offsetof(sub_1994f90_r9, f0) == 0x0, "sub_0x1994f90 r9+0x0 field");
static_assert(offsetof(sub_1994f90_r9, f8) == 0x8, "sub_0x1994f90 r9+0x8 field");
static_assert(sizeof(sub_1994f90_r9) >= 0xc, "sub_0x1994f90 r9 sizeof lower bound");

static_assert(offsetof(sub_1994f90_rax, f0) == 0x0, "sub_0x1994f90 rax+0x0 field");
static_assert(offsetof(sub_1994f90_rax, f10) == 0x10, "sub_0x1994f90 rax+0x10 field");
static_assert(offsetof(sub_1994f90_rax, fc98) == 0xc98, "sub_0x1994f90 rax+0xc98 field");
static_assert(sizeof(sub_1994f90_rax) >= 0xca0, "sub_0x1994f90 rax sizeof lower bound");

static_assert(offsetof(sub_1994f90_rbp, f8) == 0x8, "sub_0x1994f90 rbp+0x8 field");
static_assert(offsetof(sub_1994f90_rbp, fc) == 0xc, "sub_0x1994f90 rbp+0xc field");
static_assert(offsetof(sub_1994f90_rbp, f10) == 0x10, "sub_0x1994f90 rbp+0x10 field");
static_assert(offsetof(sub_1994f90_rbp, f14) == 0x14, "sub_0x1994f90 rbp+0x14 field");
static_assert(offsetof(sub_1994f90_rbp, f98) == 0x98, "sub_0x1994f90 rbp+0x98 field");
static_assert(offsetof(sub_1994f90_rbp, fa0) == 0xa0, "sub_0x1994f90 rbp+0xa0 field");
static_assert(offsetof(sub_1994f90_rbp, fa8) == 0xa8, "sub_0x1994f90 rbp+0xa8 field");
static_assert(offsetof(sub_1994f90_rbp, fb0) == 0xb0, "sub_0x1994f90 rbp+0xb0 field");
static_assert(offsetof(sub_1994f90_rbp, fb8) == 0xb8, "sub_0x1994f90 rbp+0xb8 field");
static_assert(offsetof(sub_1994f90_rbp, fc0) == 0xc0, "sub_0x1994f90 rbp+0xc0 field");
static_assert(offsetof(sub_1994f90_rbp, fc8) == 0xc8, "sub_0x1994f90 rbp+0xc8 field");
static_assert(offsetof(sub_1994f90_rbp, fd0) == 0xd0, "sub_0x1994f90 rbp+0xd0 field");
static_assert(offsetof(sub_1994f90_rbp, fd8) == 0xd8, "sub_0x1994f90 rbp+0xd8 field");
static_assert(offsetof(sub_1994f90_rbp, fe0) == 0xe0, "sub_0x1994f90 rbp+0xe0 field");
static_assert(offsetof(sub_1994f90_rbp, fe8) == 0xe8, "sub_0x1994f90 rbp+0xe8 field");
static_assert(offsetof(sub_1994f90_rbp, ff0) == 0xf0, "sub_0x1994f90 rbp+0xf0 field");
static_assert(offsetof(sub_1994f90_rbp, ff8) == 0xf8, "sub_0x1994f90 rbp+0xf8 field");
static_assert(offsetof(sub_1994f90_rbp, f100) == 0x100, "sub_0x1994f90 rbp+0x100 field");
static_assert(offsetof(sub_1994f90_rbp, f10c) == 0x10c, "sub_0x1994f90 rbp+0x10c field");
static_assert(offsetof(sub_1994f90_rbp, f110) == 0x110, "sub_0x1994f90 rbp+0x110 field");
static_assert(offsetof(sub_1994f90_rbp, f114) == 0x114, "sub_0x1994f90 rbp+0x114 field");
static_assert(offsetof(sub_1994f90_rbp, f11c) == 0x11c, "sub_0x1994f90 rbp+0x11c field");
static_assert(offsetof(sub_1994f90_rbp, f120) == 0x120, "sub_0x1994f90 rbp+0x120 field");
static_assert(offsetof(sub_1994f90_rbp, f12c) == 0x12c, "sub_0x1994f90 rbp+0x12c field");
static_assert(offsetof(sub_1994f90_rbp, f130) == 0x130, "sub_0x1994f90 rbp+0x130 field");
static_assert(offsetof(sub_1994f90_rbp, f1a0) == 0x1a0, "sub_0x1994f90 rbp+0x1a0 field");
static_assert(offsetof(sub_1994f90_rbp, f1a8) == 0x1a8, "sub_0x1994f90 rbp+0x1a8 field");
static_assert(sizeof(sub_1994f90_rbp) >= 0x1a9, "sub_0x1994f90 rbp sizeof lower bound");

static_assert(offsetof(sub_1994f90_rsp, f20) == 0x20, "sub_0x1994f90 rsp+0x20 field");
static_assert(offsetof(sub_1994f90_rsp, f28) == 0x28, "sub_0x1994f90 rsp+0x28 field");
static_assert(offsetof(sub_1994f90_rsp, f30) == 0x30, "sub_0x1994f90 rsp+0x30 field");
static_assert(offsetof(sub_1994f90_rsp, f38) == 0x38, "sub_0x1994f90 rsp+0x38 field");
static_assert(offsetof(sub_1994f90_rsp, f40) == 0x40, "sub_0x1994f90 rsp+0x40 field");
static_assert(offsetof(sub_1994f90_rsp, f80) == 0x80, "sub_0x1994f90 rsp+0x80 field");
static_assert(sizeof(sub_1994f90_rsp) >= 0x81, "sub_0x1994f90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x1994f90  push rbp; 0x1994f91  push r15; 0x1994f93  push r14; 0x1994f95  push r13
void* sub_1994f90(void* output, const void* data, std::uint32_t format, const void* metadata);

} // namespace native::helpers
