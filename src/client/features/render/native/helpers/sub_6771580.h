#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6771580, reverse-engineered from the disassembly
// of [0x6771580, 0x6771c8d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x6771619:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x677163e:R, 0x67716ab:R, 0x6771721:R, 0x677175c:R, 0x67717f2:R, 0x6771835:R, 0x677187e:R, 0x67718ab:R, 0x67718ed:R, 0x6771920:R, 0x6771962:R, 0x677199c:R, 0x67719e5:R, 0x6771a1a:R, 0x6771a5c:R, 0x6771a87:R, 0x6771ac9:R, 0x6771b02:R, 0x6771b44:R, 0x6771b76:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67716cd:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x67716d7:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67716e1:R, 0x67716ef:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67716d0:W, 0x6771784:R, 0x6771787:W, 0x6771857:R, 0x677185a:W, 0x67719be:R, 0x67719c1:W, 0x6771b9c:W)
    // // +0x08: std::uint8_t R/W  (R/W cited: 0x67716d3:R, 0x6771ba9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x677177e:R, 0x6771781:W, 0x6771b98:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R/W  (R/W cited: 0x677178a:R, 0x677178e:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R/W  (R/W cited: 0x6771791:R, 0x6771796:W)
    float f1c;   // // +0x1c: float R/W  (R/W cited: 0x677179b:R, 0x67717a0:W)
    float f20;   // // +0x20: float R/W  (R/W cited: 0x67717a5:R, 0x67717aa:W)
    float f24;   // // +0x24: float R/W  (R/W cited: 0x67717af:R, 0x67717b4:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x67717b9:R, 0x67717c5:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x67717bd:R, 0x67717c9:W)
    // // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x67717c1:R, 0x67717cd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67716e8:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6771bdc:R, 0x6771c1e:R, 0x6771c6d:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6771c30:R, 0x6771c4c:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x677161c:R, 0x6771641:R, 0x67716ae:R, 0x6771724:R, 0x677175f:R, 0x67717f5:R, 0x6771838:R, 0x6771881:R, 0x67718ae:R, 0x67718f0:R, 0x6771923:R, 0x6771965:R, 0x677199f:R, 0x67719e8:R, 0x6771a1d:R, 0x6771a5f:R, 0x6771a8a:R, 0x6771acc:R, 0x6771b05:R, 0x6771b47:R, 0x6771b79:R, 0x6771bdf:R, 0x6771c21:R, 0x6771c34:R, 0x6771c70:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x677194e:R, 0x6771983:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6771932:R, 0x6771945:W, 0x677198b:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x6771939:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x6771a48:R, 0x6771a6e:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    void* f308;   // // +0x308: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6771a2c:R, 0x6771a3f:W, 0x6771a76:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x6771a33:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x6771b30:R, 0x6771b5d:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    void* f3f8;   // // +0x3f8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6771b14:R, 0x6771b27:W, 0x6771b65:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x6771b1b:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x6771c02:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x6771b88:R, 0x6771bb8:RW, 0x6771bfc:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x6771b8f:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x677160b:R, 0x677165d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x6771657:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x6771672:R, 0x677168f:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x6771689:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x67719ce:R, 0x6771a05:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    void* f698;   // // +0x698: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67719ae:R, 0x67719c4:RW, 0x67719ff:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x67719b5:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x67718d9:R, 0x6771907:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    void* f6e0;   // // +0x6e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67718bd:R, 0x67718d0:W, 0x677190f:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x67718c4:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67717db:R, 0x6771812:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    void* f758;   // // +0x758: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x677176e:R, 0x67717d1:RW, 0x677180c:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x6771775:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x6771707:R, 0x6771739:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67716bd:R, 0x67716fa:RW, 0x6771733:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67716c4:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67715e1:R, 0x67715f6:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67715f0:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x6771ab5:R, 0x6771ae9:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    void* f890;   // // +0x890: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6771a99:R, 0x6771aac:W, 0x6771af1:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x6771aa0:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x6771867:R, 0x6771896:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* f8a8;   // // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x6771847:R, 0x677185d:RW, 0x6771890:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x677184e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67715c9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67715c5:W)
    // // +0x1c: std::uint8_t W  (R/W cited: 0x6771b6b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67715c1:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67715bd:W, 0x6771a7c:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67715b9:W)
    // // +0x46: std::uint8_t W  (R/W cited: 0x6771991:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67715b5:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67715b1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x6771628:W, 0x6771645:R, 0x67716ba:W, 0x6771728:R, 0x677176b:W, 0x67717f9:R, 0x6771844:W, 0x6771885:R, 0x67718ba:W, 0x67718f4:R, 0x677192f:W, 0x6771969:R, 0x67719ab:W, 0x67719ec:R, 0x6771a29:W, 0x6771a63:R, 0x6771a96:W, 0x6771ad0:R, 0x6771b11:W, 0x6771b4b:R, 0x6771b85:W, 0x6771be3:R, 0x6771c2d:W, 0x6771c74:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x6771595:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x6771650:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x677173f:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x6771818:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x6771974:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x6771b56:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6771580_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x677158d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6771580_rcx, f0) == 0x0, "sub_0x6771580 rcx+0x0 field");
static_assert(sizeof(sub_6771580_rcx) >= 0x8, "sub_0x6771580 rcx sizeof lower bound");

static_assert(offsetof(sub_6771580_rdx, f0) == 0x0, "sub_0x6771580 rdx+0x0 field");
static_assert(sizeof(sub_6771580_rdx) >= 0x8, "sub_0x6771580 rdx sizeof lower bound");

static_assert(offsetof(sub_6771580_r8, f0) == 0x0, "sub_0x6771580 r8+0x0 field");
static_assert(offsetof(sub_6771580_r8, f8) == 0x8, "sub_0x6771580 r8+0x8 field");
static_assert(offsetof(sub_6771580_r8, f80) == 0x80, "sub_0x6771580 r8+0x80 field");
static_assert(sizeof(sub_6771580_r8) >= 0x88, "sub_0x6771580 r8 sizeof lower bound");

static_assert(offsetof(sub_6771580_r9, f0) == 0x0, "sub_0x6771580 r9+0x0 field");
static_assert(offsetof(sub_6771580_r9, f10) == 0x10, "sub_0x6771580 r9+0x10 field");
static_assert(offsetof(sub_6771580_r9, f14) == 0x14, "sub_0x6771580 r9+0x14 field");
static_assert(offsetof(sub_6771580_r9, f18) == 0x18, "sub_0x6771580 r9+0x18 field");
static_assert(offsetof(sub_6771580_r9, f1c) == 0x1c, "sub_0x6771580 r9+0x1c field");
static_assert(offsetof(sub_6771580_r9, f20) == 0x20, "sub_0x6771580 r9+0x20 field");
static_assert(offsetof(sub_6771580_r9, f24) == 0x24, "sub_0x6771580 r9+0x24 field");
static_assert(offsetof(sub_6771580_r9, f28) == 0x28, "sub_0x6771580 r9+0x28 field");
static_assert(offsetof(sub_6771580_r9, f38) == 0x38, "sub_0x6771580 r9+0x38 field");
static_assert(offsetof(sub_6771580_r9, f80) == 0x80, "sub_0x6771580 r9+0x80 field");
static_assert(sizeof(sub_6771580_r9) >= 0x81, "sub_0x6771580 r9 sizeof lower bound");

static_assert(offsetof(sub_6771580_rax, f0) == 0x0, "sub_0x6771580 rax+0x0 field");
static_assert(offsetof(sub_6771580_rax, f8) == 0x8, "sub_0x6771580 rax+0x8 field");
static_assert(offsetof(sub_6771580_rax, f10) == 0x10, "sub_0x6771580 rax+0x10 field");
static_assert(offsetof(sub_6771580_rax, f1f8) == 0x1f8, "sub_0x6771580 rax+0x1f8 field");
static_assert(offsetof(sub_6771580_rax, f200) == 0x200, "sub_0x6771580 rax+0x200 field");
static_assert(offsetof(sub_6771580_rax, f208) == 0x208, "sub_0x6771580 rax+0x208 field");
static_assert(offsetof(sub_6771580_rax, f300) == 0x300, "sub_0x6771580 rax+0x300 field");
static_assert(offsetof(sub_6771580_rax, f308) == 0x308, "sub_0x6771580 rax+0x308 field");
static_assert(offsetof(sub_6771580_rax, f310) == 0x310, "sub_0x6771580 rax+0x310 field");
static_assert(offsetof(sub_6771580_rax, f3f0) == 0x3f0, "sub_0x6771580 rax+0x3f0 field");
static_assert(offsetof(sub_6771580_rax, f3f8) == 0x3f8, "sub_0x6771580 rax+0x3f8 field");
static_assert(offsetof(sub_6771580_rax, f400) == 0x400, "sub_0x6771580 rax+0x400 field");
static_assert(offsetof(sub_6771580_rax, f588) == 0x588, "sub_0x6771580 rax+0x588 field");
static_assert(offsetof(sub_6771580_rax, f590) == 0x590, "sub_0x6771580 rax+0x590 field");
static_assert(offsetof(sub_6771580_rax, f598) == 0x598, "sub_0x6771580 rax+0x598 field");
static_assert(offsetof(sub_6771580_rax, f648) == 0x648, "sub_0x6771580 rax+0x648 field");
static_assert(offsetof(sub_6771580_rax, f650) == 0x650, "sub_0x6771580 rax+0x650 field");
static_assert(offsetof(sub_6771580_rax, f660) == 0x660, "sub_0x6771580 rax+0x660 field");
static_assert(offsetof(sub_6771580_rax, f668) == 0x668, "sub_0x6771580 rax+0x668 field");
static_assert(offsetof(sub_6771580_rax, f690) == 0x690, "sub_0x6771580 rax+0x690 field");
static_assert(offsetof(sub_6771580_rax, f698) == 0x698, "sub_0x6771580 rax+0x698 field");
static_assert(offsetof(sub_6771580_rax, f6a0) == 0x6a0, "sub_0x6771580 rax+0x6a0 field");
static_assert(offsetof(sub_6771580_rax, f6d8) == 0x6d8, "sub_0x6771580 rax+0x6d8 field");
static_assert(offsetof(sub_6771580_rax, f6e0) == 0x6e0, "sub_0x6771580 rax+0x6e0 field");
static_assert(offsetof(sub_6771580_rax, f6e8) == 0x6e8, "sub_0x6771580 rax+0x6e8 field");
static_assert(offsetof(sub_6771580_rax, f750) == 0x750, "sub_0x6771580 rax+0x750 field");
static_assert(offsetof(sub_6771580_rax, f758) == 0x758, "sub_0x6771580 rax+0x758 field");
static_assert(offsetof(sub_6771580_rax, f760) == 0x760, "sub_0x6771580 rax+0x760 field");
static_assert(offsetof(sub_6771580_rax, f768) == 0x768, "sub_0x6771580 rax+0x768 field");
static_assert(offsetof(sub_6771580_rax, f770) == 0x770, "sub_0x6771580 rax+0x770 field");
static_assert(offsetof(sub_6771580_rax, f778) == 0x778, "sub_0x6771580 rax+0x778 field");
static_assert(offsetof(sub_6771580_rax, f780) == 0x780, "sub_0x6771580 rax+0x780 field");
static_assert(offsetof(sub_6771580_rax, f788) == 0x788, "sub_0x6771580 rax+0x788 field");
static_assert(offsetof(sub_6771580_rax, f888) == 0x888, "sub_0x6771580 rax+0x888 field");
static_assert(offsetof(sub_6771580_rax, f890) == 0x890, "sub_0x6771580 rax+0x890 field");
static_assert(offsetof(sub_6771580_rax, f898) == 0x898, "sub_0x6771580 rax+0x898 field");
static_assert(offsetof(sub_6771580_rax, f8a0) == 0x8a0, "sub_0x6771580 rax+0x8a0 field");
static_assert(offsetof(sub_6771580_rax, f8a8) == 0x8a8, "sub_0x6771580 rax+0x8a8 field");
static_assert(offsetof(sub_6771580_rax, f8b0) == 0x8b0, "sub_0x6771580 rax+0x8b0 field");
static_assert(sizeof(sub_6771580_rax) >= 0x8b1, "sub_0x6771580 rax sizeof lower bound");

static_assert(offsetof(sub_6771580_rbp, f0) == 0x0, "sub_0x6771580 rbp+0x0 field");
static_assert(offsetof(sub_6771580_rbp, f10) == 0x10, "sub_0x6771580 rbp+0x10 field");
static_assert(offsetof(sub_6771580_rbp, f20) == 0x20, "sub_0x6771580 rbp+0x20 field");
static_assert(offsetof(sub_6771580_rbp, f30) == 0x30, "sub_0x6771580 rbp+0x30 field");
static_assert(offsetof(sub_6771580_rbp, f40) == 0x40, "sub_0x6771580 rbp+0x40 field");
static_assert(offsetof(sub_6771580_rbp, f50) == 0x50, "sub_0x6771580 rbp+0x50 field");
static_assert(offsetof(sub_6771580_rbp, f60) == 0x60, "sub_0x6771580 rbp+0x60 field");
static_assert(offsetof(sub_6771580_rbp, f77) == 0x77, "sub_0x6771580 rbp+0x77 field");
static_assert(offsetof(sub_6771580_rbp, f78) == 0x78, "sub_0x6771580 rbp+0x78 field");
static_assert(offsetof(sub_6771580_rbp, fd0) == 0xd0, "sub_0x6771580 rbp+0xd0 field");
static_assert(offsetof(sub_6771580_rbp, fd8) == 0xd8, "sub_0x6771580 rbp+0xd8 field");
static_assert(offsetof(sub_6771580_rbp, fe0) == 0xe0, "sub_0x6771580 rbp+0xe0 field");
static_assert(offsetof(sub_6771580_rbp, fe8) == 0xe8, "sub_0x6771580 rbp+0xe8 field");
static_assert(offsetof(sub_6771580_rbp, ff0) == 0xf0, "sub_0x6771580 rbp+0xf0 field");
static_assert(sizeof(sub_6771580_rbp) >= 0xf8, "sub_0x6771580 rbp sizeof lower bound");

static_assert(offsetof(sub_6771580_rsp, f80) == 0x80, "sub_0x6771580 rsp+0x80 field");
static_assert(sizeof(sub_6771580_rsp) >= 0x81, "sub_0x6771580 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue:
//   rcx = self   -> passed to sub_5aba5c0
//   rdx = a2     -> copied to r14
//   r8  = a3     -> copied to rbx
//   r9  = a4     -> copied to rdi
//   return       -> RAX (pointer returned by the final memcpy/sub_5aba6d0 path)
void* sub_6771580(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers