#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e7400, reverse-engineered from the disassembly
// of [0x67e7400, 0x67e7aa9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_rcx {
    void* vtable;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67e74a3:R, 0x67e74ec:R, 0x67e7520:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_rdx {
    std::uint8_t byte0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67e74c8:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_r8 {
    void* vtable[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67e74c5:R, 0x67e7545:R, 0x67e7580:R, 0x67e75a5:W, 0x67e75f6:R, 0x67e7639:R, 0x67e765f:W, 0x67e7698:R, 0x67e76d3:R, 0x67e76fe:W, 0x67e7769:R, 0x67e77a5:R, 0x67e78ad:R, 0x67e78eb:R)
    std::uint8_t byte10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67e76f8:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t byte14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67e7705:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67e770d:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67e7717:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67e7721:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67e772b:W)
    std::uint64_t q28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e773c:W)
    std::uint64_t q38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e7740:W)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t byte80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67e75bd:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_r9 {
    void* vtable[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67e75a2:R, 0x67e765b:R, 0x67e76fb:R)
    std::uint32_t dword10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67e76f5:R)
    std::uint8_t byte14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67e7701:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67e7708:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67e7712:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67e771c:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67e7726:R)
    std::uint64_t q28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67e7730:R)
    std::uint64_t q38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67e7734:R)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* ptr80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67e75b6:R, 0x67e75c4:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_rax {
    void* vtable0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167  (R/W cited: 0x67e77ea:R, 0x67e7815:R, 0x67e79cb:R, 0x67e7a00:R, 0x67e7a4f:R)
    void* vtable8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167  (R/W cited: 0x67e78b0:R, 0x67e78ee:R, 0x67e7a12:R, 0x67e7a2e:RW)
    void* vtable10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 165,slot 166,slot 167,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67e74a6:R, 0x67e74ef:R, 0x67e7523:R, 0x67e7548:R, 0x67e7583:R, 0x67e75f9:R, 0x67e763c:R, 0x67e769b:R, 0x67e76d6:R, 0x67e776c:R, 0x67e77a8:R, 0x67e77ed:R, 0x67e7818:R, 0x67e79ce:R, 0x67e7a03:R, 0x67e7a16:R, 0x67e7a52:R)
    std::uint8_t pad0x18[0x510];   // +0x18..+0x527 padding (no observed access)
    std::uint64_t pool528_begin;   // // +0x528: std::uint64_t R/W  (R/W cited: 0x67e7848:R, 0x67e7914:R, 0x67e7950:R, 0x67e7965:R, 0x67e79a5:W, 0x67e79e7:R)
    std::uint64_t pool530_current;   // // +0x530: std::uint64_t R/W  (R/W cited: 0x67e7826:R, 0x67e7839:W, 0x67e78d9:R, 0x67e7904:R, 0x67e7929:R, 0x67e7947:R, 0x67e79af:W, 0x67e79ef:R)
    std::uint64_t pool538_end;   // // +0x538: std::uint64_t R/W  (R/W cited: 0x67e782d:R, 0x67e7971:R, 0x67e79b9:W)
    std::uint8_t pad0x540[0x108];   // +0x540..+0x647 padding (no observed access)
    std::uint8_t pool648_byte;   // // +0x648: std::uint8_t R  (R/W cited: 0x67e7512:R, 0x67e755d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t pool650_dword;   // // +0x650: std::uint32_t R  (R/W cited: 0x67e7557:R)
    std::uint8_t pad0x654[0x24];   // +0x654..+0x677 padding (no observed access)
    std::uint8_t pool678_byte;   // // +0x678: std::uint8_t R  (R/W cited: 0x67e7681:R, 0x67e76b0:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t pool680_qword;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x67e764b:R, 0x67e7677:RW, 0x67e76aa:R)
    std::uint8_t pool688_byte;   // // +0x688: std::uint8_t R  (R/W cited: 0x67e7652:R)
    std::uint8_t pad0x689[0xc7];   // +0x689..+0x74f padding (no observed access)
    std::uint8_t pool750_byte;   // // +0x750: std::uint8_t R  (R/W cited: 0x67e7752:R, 0x67e7789:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t pool758_qword;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67e76e5:R, 0x67e7748:RW, 0x67e7783:R)
    std::uint8_t pool760_byte;   // // +0x760: std::uint8_t R  (R/W cited: 0x67e76ec:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t pool768_byte;   // // +0x768: std::uint8_t R  (R/W cited: 0x67e75dc:R, 0x67e7616:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t pool770_qword;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67e7592:R, 0x67e75cf:RW, 0x67e7610:R)
    std::uint8_t pool778_byte;   // // +0x778: std::uint8_t R  (R/W cited: 0x67e7599:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t pool780_byte;   // // +0x780: std::uint8_t R  (R/W cited: 0x67e746a:R, 0x67e7487:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t pool788_dword;   // // +0x788: std::uint32_t R  (R/W cited: 0x67e7481:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t pool828_dword;   // // +0x828: std::uint32_t R  (R/W cited: 0x67e77fc:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t pool830_qword;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67e77b7:R, 0x67e77ca:W, 0x67e7804:R)
    std::uint8_t pool838_byte;   // // +0x838: std::uint8_t R  (R/W cited: 0x67e77be:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t pool8a0_byte;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67e74d5:R, 0x67e7504:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t pool8a8_qword;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67e74b5:R, 0x67e74cb:RW, 0x67e74fe:R)
    std::uint8_t pool8b0_byte;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67e74bc:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t q8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x67e7452:W)
    std::uint64_t q18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x67e744e:W)
    std::uint64_t q28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e744a:W)
    std::uint64_t q38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e7446:W)
    std::uint64_t q48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x67e7442:W)
    std::uint64_t q58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x67e743e:W)
    std::uint64_t q68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x67e743a:W)
    std::uint8_t pad0x78[0x7];   // +0x78..+0x7e padding (no observed access)
    std::uint8_t flag7f;   // // +0x7f: std::uint8_t R/W  (R/W cited: 0x67e74b2:W, 0x67e74f3:R, 0x67e752f:W, 0x67e754c:R, 0x67e758f:W, 0x67e75fd:R, 0x67e7648:W, 0x67e769f:R, 0x67e76e2:W, 0x67e7770:R, 0x67e77b4:W, 0x67e77f1:R, 0x67e785c:W, 0x67e79c0:R, 0x67e7a0f:W, 0x67e7a56:R)
    std::uint64_t q80;   // // +0x80: std::uint64_t W  (R/W cited: 0x67e741b:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    std::uint64_t qf0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x67e7563:R)
    std::uint64_t qf8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67e761c:R)
    std::uint64_t q100;   // // +0x100: std::uint64_t R  (R/W cited: 0x67e76b6:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e7400_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t q20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67e7a8f:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t byte80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67e7413:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e7400_rcx, vtable) == 0x0, "sub_0x67e7400 rcx+0x0 field");
static_assert(sizeof(sub_67e7400_rcx) >= 0x8, "sub_0x67e7400 rcx sizeof lower bound");

static_assert(offsetof(sub_67e7400_rdx, byte0) == 0x0, "sub_0x67e7400 rdx+0x0 field");
static_assert(sizeof(sub_67e7400_rdx) >= 0x1, "sub_0x67e7400 rdx sizeof lower bound");

static_assert(offsetof(sub_67e7400_r8, vtable) == 0x0, "sub_0x67e7400 r8+0x0 field");
static_assert(offsetof(sub_67e7400_r8, byte10) == 0x10, "sub_0x67e7400 r8+0x10 field");
static_assert(offsetof(sub_67e7400_r8, byte14) == 0x14, "sub_0x67e7400 r8+0x14 field");
static_assert(offsetof(sub_67e7400_r8, f18) == 0x18, "sub_0x67e7400 r8+0x18 field");
static_assert(offsetof(sub_67e7400_r8, f1c) == 0x1c, "sub_0x67e7400 r8+0x1c field");
static_assert(offsetof(sub_67e7400_r8, f20) == 0x20, "sub_0x67e7400 r8+0x20 field");
static_assert(offsetof(sub_67e7400_r8, f24) == 0x24, "sub_0x67e7400 r8+0x24 field");
static_assert(offsetof(sub_67e7400_r8, q28) == 0x28, "sub_0x67e7400 r8+0x28 field");
static_assert(offsetof(sub_67e7400_r8, q38) == 0x38, "sub_0x67e7400 r8+0x38 field");
static_assert(offsetof(sub_67e7400_r8, byte80) == 0x80, "sub_0x67e7400 r8+0x80 field");
static_assert(sizeof(sub_67e7400_r8) >= 0x81, "sub_0x67e7400 r8 sizeof lower bound");

static_assert(offsetof(sub_67e7400_r9, vtable) == 0x0, "sub_0x67e7400 r9+0x0 field");
static_assert(offsetof(sub_67e7400_r9, dword10) == 0x10, "sub_0x67e7400 r9+0x10 field");
static_assert(offsetof(sub_67e7400_r9, byte14) == 0x14, "sub_0x67e7400 r9+0x14 field");
static_assert(offsetof(sub_67e7400_r9, f18) == 0x18, "sub_0x67e7400 r9+0x18 field");
static_assert(offsetof(sub_67e7400_r9, f1c) == 0x1c, "sub_0x67e7400 r9+0x1c field");
static_assert(offsetof(sub_67e7400_r9, f20) == 0x20, "sub_0x67e7400 r9+0x20 field");
static_assert(offsetof(sub_67e7400_r9, f24) == 0x24, "sub_0x67e7400 r9+0x24 field");
static_assert(offsetof(sub_67e7400_r9, q28) == 0x28, "sub_0x67e7400 r9+0x28 field");
static_assert(offsetof(sub_67e7400_r9, q38) == 0x38, "sub_0x67e7400 r9+0x38 field");
static_assert(offsetof(sub_67e7400_r9, ptr80) == 0x80, "sub_0x67e7400 r9+0x80 field");
static_assert(sizeof(sub_67e7400_r9) >= 0x88, "sub_0x67e7400 r9 sizeof lower bound");

static_assert(offsetof(sub_67e7400_rax, vtable0) == 0x0, "sub_0x67e7400 rax+0x0 field");
static_assert(offsetof(sub_67e7400_rax, vtable8) == 0x8, "sub_0x67e7400 rax+0x8 field");
static_assert(offsetof(sub_67e7400_rax, vtable10) == 0x10, "sub_0x67e7400 rax+0x10 field");
static_assert(offsetof(sub_67e7400_rax, pool528_begin) == 0x528, "sub_0x67e7400 rax+0x528 field");
static_assert(offsetof(sub_67e7400_rax, pool530_current) == 0x530, "sub_0x67e7400 rax+0x530 field");
static_assert(offsetof(sub_67e7400_rax, pool538_end) == 0x538, "sub_0x67e7400 rax+0x538 field");
static_assert(offsetof(sub_67e7400_rax, pool648_byte) == 0x648, "sub_0x67e7400 rax+0x648 field");
static_assert(offsetof(sub_67e7400_rax, pool650_dword) == 0x650, "sub_0x67e7400 rax+0x650 field");
static_assert(offsetof(sub_67e7400_rax, pool678_byte) == 0x678, "sub_0x67e7400 rax+0x678 field");
static_assert(offsetof(sub_67e7400_rax, pool680_qword) == 0x680, "sub_0x67e7400 rax+0x680 field");
static_assert(offsetof(sub_67e7400_rax, pool688_byte) == 0x688, "sub_0x67e7400 rax+0x688 field");
static_assert(offsetof(sub_67e7400_rax, pool750_byte) == 0x750, "sub_0x67e7400 rax+0x750 field");
static_assert(offsetof(sub_67e7400_rax, pool758_qword) == 0x758, "sub_0x67e7400 rax+0x758 field");
static_assert(offsetof(sub_67e7400_rax, pool760_byte) == 0x760, "sub_0x67e7400 rax+0x760 field");
static_assert(offsetof(sub_67e7400_rax, pool768_byte) == 0x768, "sub_0x67e7400 rax+0x768 field");
static_assert(offsetof(sub_67e7400_rax, pool770_qword) == 0x770, "sub_0x67e7400 rax+0x770 field");
static_assert(offsetof(sub_67e7400_rax, pool778_byte) == 0x778, "sub_0x67e7400 rax+0x778 field");
static_assert(offsetof(sub_67e7400_rax, pool780_byte) == 0x780, "sub_0x67e7400 rax+0x780 field");
static_assert(offsetof(sub_67e7400_rax, pool788_dword) == 0x788, "sub_0x67e7400 rax+0x788 field");
static_assert(offsetof(sub_67e7400_rax, pool828_dword) == 0x828, "sub_0x67e7400 rax+0x828 field");
static_assert(offsetof(sub_67e7400_rax, pool830_qword) == 0x830, "sub_0x67e7400 rax+0x830 field");
static_assert(offsetof(sub_67e7400_rax, pool838_byte) == 0x838, "sub_0x67e7400 rax+0x838 field");
static_assert(offsetof(sub_67e7400_rax, pool8a0_byte) == 0x8a0, "sub_0x67e7400 rax+0x8a0 field");
static_assert(offsetof(sub_67e7400_rax, pool8a8_qword) == 0x8a8, "sub_0x67e7400 rax+0x8a8 field");
static_assert(offsetof(sub_67e7400_rax, pool8b0_byte) == 0x8b0, "sub_0x67e7400 rax+0x8b0 field");
static_assert(sizeof(sub_67e7400_rax) >= 0x8b1, "sub_0x67e7400 rax sizeof lower bound");

static_assert(offsetof(sub_67e7400_rbp, q8) == 0x8, "sub_0x67e7400 rbp+0x8 field");
static_assert(offsetof(sub_67e7400_rbp, q18) == 0x18, "sub_0x67e7400 rbp+0x18 field");
static_assert(offsetof(sub_67e7400_rbp, q28) == 0x28, "sub_0x67e7400 rbp+0x28 field");
static_assert(offsetof(sub_67e7400_rbp, q38) == 0x38, "sub_0x67e7400 rbp+0x38 field");
static_assert(offsetof(sub_67e7400_rbp, q48) == 0x48, "sub_0x67e7400 rbp+0x48 field");
static_assert(offsetof(sub_67e7400_rbp, q58) == 0x58, "sub_0x67e7400 rbp+0x58 field");
static_assert(offsetof(sub_67e7400_rbp, q68) == 0x68, "sub_0x67e7400 rbp+0x68 field");
static_assert(offsetof(sub_67e7400_rbp, flag7f) == 0x7f, "sub_0x67e7400 rbp+0x7f field");
static_assert(offsetof(sub_67e7400_rbp, q80) == 0x80, "sub_0x67e7400 rbp+0x80 field");
static_assert(offsetof(sub_67e7400_rbp, qf0) == 0xf0, "sub_0x67e7400 rbp+0xf0 field");
static_assert(offsetof(sub_67e7400_rbp, qf8) == 0xf8, "sub_0x67e7400 rbp+0xf8 field");
static_assert(offsetof(sub_67e7400_rbp, q100) == 0x100, "sub_0x67e7400 rbp+0x100 field");
static_assert(sizeof(sub_67e7400_rbp) >= 0x108, "sub_0x67e7400 rbp sizeof lower bound");

static_assert(offsetof(sub_67e7400_rsp, q20) == 0x20, "sub_0x67e7400 rsp+0x20 field");
static_assert(offsetof(sub_67e7400_rsp, byte80) == 0x80, "sub_0x67e7400 rsp+0x80 field");
static_assert(sizeof(sub_67e7400_rsp) >= 0x81, "sub_0x67e7400 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67e7400  push rbp; 0x67e7401  push r15; 0x67e7403  push r14; 0x67e7405  push r13
uintptr_t sub_67e7400(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers