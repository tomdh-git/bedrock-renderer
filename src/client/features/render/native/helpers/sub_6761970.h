#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6761970, reverse-engineered from the disassembly
// of [0x6761970, 0x6761f03), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 109,slot 199,slot 211,slot 235,slot 238,slot 259,slot 277  (R/W cited: 0x67619d8:R, 0x6761a1a:R, 0x6761a53:R, 0x6761a95:R, 0x6761ac0:R, 0x6761b0a:R, 0x6761b45:R, 0x6761b8e:R, 0x6761bbb:R, 0x6761c02:R, 0x6761c45:R, 0x6761cdb:R, 0x6761d16:R, 0x6761d8c:R, 0x6761dfc:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6761ae2:R, 0x6761ae6:W, 0x6761b6a:W, 0x6761bdf:W, 0x6761c70:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x6761c6a:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x6761c77:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x6761c7f:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x6761c89:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x6761c93:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x6761c9d:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x6761cae:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x6761cb2:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x6761cb6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_r8 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6761b67:R, 0x6761d3b:W, 0x6761e21:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x6761d3e:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x6761d53:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 238  (R/W cited: 0x6761bdd:R, 0x6761c6d:R, 0x6761d38:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x6761d42:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x6761c67:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x6761c73:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x6761c7a:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x6761c84:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x6761c8e:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x6761c98:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x6761ca2:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x6761ca6:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x6761caa:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 238  (R/W cited: 0x6761d4c:R, 0x6761d5a:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6761e94:R, 0x6761ee3:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6761ea6:R, 0x6761ec2:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 109,slot 199,slot 211,slot 235,slot 238,slot 259,slot 277  (R/W cited: 0x67619db:R, 0x6761a1d:R, 0x6761a56:R, 0x6761a98:R, 0x6761ac3:R, 0x6761b0d:R, 0x6761b48:R, 0x6761b91:R, 0x6761bbe:R, 0x6761c05:R, 0x6761c48:R, 0x6761cde:R, 0x6761d19:R, 0x6761d8f:R, 0x6761dff:R, 0x6761e24:R, 0x6761e97:R, 0x6761eaa:R, 0x6761ee6:R)
    std::uint8_t pad0x18[0x348];   // +0x18..+0x35f padding (no observed access)
    std::uint32_t f360;   // // +0x360: std::uint32_t R  (R/W cited: 0x6761a06:R, 0x6761a3a:R)
    std::uint8_t pad0x364[0x4];   // +0x364..+0x367 padding (no observed access)
    std::uint64_t f368;   // // +0x368: std::uint64_t R/W  (R/W cited: 0x67619ea:R, 0x67619fd:W, 0x6761a42:R)
    std::uint8_t f370;   // // +0x370: std::uint8_t R  (R/W cited: 0x67619f1:R)
    std::uint8_t pad0x371[0x2bf];   // +0x371..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t R  (R/W cited: 0x6761beb:R, 0x6761c2f:R)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    std::uint64_t f638;   // // +0x638: std::uint64_t R/RW  (R/W cited: 0x6761bcd:R, 0x6761be1:RW, 0x6761c29:R)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0x6761bd4:R)
    std::uint8_t pad0x641[0x7];   // +0x641..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x6761dee:R, 0x6761e40:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x6761e3a:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x6761dc7:R, 0x6761dd9:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x6761dd3:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x6761b77:R, 0x6761ba6:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x6761b57:R, 0x6761b6d:RW, 0x6761ba0:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x6761b5e:R)
    std::uint8_t pad0x6a1[0xaf];   // +0x6a1..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x6761cc4:R, 0x6761cf3:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x6761c57:R, 0x6761cba:RW, 0x6761ced:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x6761c5e:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x6761d72:R, 0x6761db2:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x6761d28:R, 0x6761d65:RW, 0x6761dac:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x6761d2f:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x6761e78:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x6761e72:R)
    std::uint8_t pad0x78c[0x84];   // +0x78c..+0x80f padding (no observed access)
    std::uint32_t f810;   // // +0x810: std::uint32_t R  (R/W cited: 0x6761a81:R, 0x6761aa7:R)
    std::uint8_t pad0x814[0x4];   // +0x814..+0x817 padding (no observed access)
    std::uint64_t f818;   // // +0x818: std::uint64_t R/W  (R/W cited: 0x6761a65:R, 0x6761a78:W, 0x6761aaf:R)
    std::uint8_t f820;   // // +0x820: std::uint8_t R  (R/W cited: 0x6761a6c:R)
    std::uint8_t pad0x821[0x7f];   // +0x821..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x6761af3:R, 0x6761b30:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x6761ad2:R, 0x6761ae9:RW, 0x6761b2a:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x6761ad9:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67619b9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67619b5:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67619b1:W)
    // // +0x28: std::uint8_t W  (R/W cited: 0x6761a48:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67619ad:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67619a9:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67619a5:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67619a1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67619e7:W, 0x6761a21:R, 0x6761a62:W, 0x6761a9c:R, 0x6761acf:W, 0x6761b11:R, 0x6761b54:W, 0x6761b95:R, 0x6761bca:W, 0x6761c09:R, 0x6761c54:W, 0x6761ce2:R, 0x6761d25:W, 0x6761d93:R, 0x6761e0b:W, 0x6761e28:R, 0x6761ea3:W, 0x6761eea:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x6761985:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x6761c14:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x6761cf9:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x6761da5:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x6761d9e:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x6761e33:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6761970_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x676197d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6761970_rcx, f0) == 0x0, "sub_0x6761970 rcx+0x0 field");
static_assert(sizeof(sub_6761970_rcx) >= 0x8, "sub_0x6761970 rcx sizeof lower bound");

static_assert(offsetof(sub_6761970_rdx, f0) == 0x0, "sub_0x6761970 rdx+0x0 field");
static_assert(offsetof(sub_6761970_rdx, f10) == 0x10, "sub_0x6761970 rdx+0x10 field");
static_assert(offsetof(sub_6761970_rdx, f14) == 0x14, "sub_0x6761970 rdx+0x14 field");
static_assert(offsetof(sub_6761970_rdx, f18) == 0x18, "sub_0x6761970 rdx+0x18 field");
static_assert(offsetof(sub_6761970_rdx, f1c) == 0x1c, "sub_0x6761970 rdx+0x1c field");
static_assert(offsetof(sub_6761970_rdx, f20) == 0x20, "sub_0x6761970 rdx+0x20 field");
static_assert(offsetof(sub_6761970_rdx, f24) == 0x24, "sub_0x6761970 rdx+0x24 field");
static_assert(offsetof(sub_6761970_rdx, f28) == 0x28, "sub_0x6761970 rdx+0x28 field");
static_assert(offsetof(sub_6761970_rdx, f38) == 0x38, "sub_0x6761970 rdx+0x38 field");
static_assert(sizeof(sub_6761970_rdx) >= 0x57, "sub_0x6761970 rdx sizeof lower bound");

static_assert(offsetof(sub_6761970_r8, f0) == 0x0, "sub_0x6761970 r8+0x0 field");
static_assert(offsetof(sub_6761970_r8, f8) == 0x8, "sub_0x6761970 r8+0x8 field");
static_assert(offsetof(sub_6761970_r8, f80) == 0x80, "sub_0x6761970 r8+0x80 field");
static_assert(sizeof(sub_6761970_r8) >= 0x81, "sub_0x6761970 r8 sizeof lower bound");

static_assert(offsetof(sub_6761970_r9, f0) == 0x0, "sub_0x6761970 r9+0x0 field");
static_assert(offsetof(sub_6761970_r9, f10) == 0x10, "sub_0x6761970 r9+0x10 field");
static_assert(offsetof(sub_6761970_r9, f14) == 0x14, "sub_0x6761970 r9+0x14 field");
static_assert(offsetof(sub_6761970_r9, f18) == 0x18, "sub_0x6761970 r9+0x18 field");
static_assert(offsetof(sub_6761970_r9, f1c) == 0x1c, "sub_0x6761970 r9+0x1c field");
static_assert(offsetof(sub_6761970_r9, f20) == 0x20, "sub_0x6761970 r9+0x20 field");
static_assert(offsetof(sub_6761970_r9, f24) == 0x24, "sub_0x6761970 r9+0x24 field");
static_assert(offsetof(sub_6761970_r9, f28) == 0x28, "sub_0x6761970 r9+0x28 field");
static_assert(offsetof(sub_6761970_r9, f38) == 0x38, "sub_0x6761970 r9+0x38 field");
static_assert(offsetof(sub_6761970_r9, f80) == 0x80, "sub_0x6761970 r9+0x80 field");
static_assert(sizeof(sub_6761970_r9) >= 0x88, "sub_0x6761970 r9 sizeof lower bound");

static_assert(offsetof(sub_6761970_rax, f0) == 0x0, "sub_0x6761970 rax+0x0 field");
static_assert(offsetof(sub_6761970_rax, f8) == 0x8, "sub_0x6761970 rax+0x8 field");
static_assert(offsetof(sub_6761970_rax, f10) == 0x10, "sub_0x6761970 rax+0x10 field");
static_assert(offsetof(sub_6761970_rax, f360) == 0x360, "sub_0x6761970 rax+0x360 field");
static_assert(offsetof(sub_6761970_rax, f368) == 0x368, "sub_0x6761970 rax+0x368 field");
static_assert(offsetof(sub_6761970_rax, f370) == 0x370, "sub_0x6761970 rax+0x370 field");
static_assert(offsetof(sub_6761970_rax, f630) == 0x630, "sub_0x6761970 rax+0x630 field");
static_assert(offsetof(sub_6761970_rax, f638) == 0x638, "sub_0x6761970 rax+0x638 field");
static_assert(offsetof(sub_6761970_rax, f640) == 0x640, "sub_0x6761970 rax+0x640 field");
static_assert(offsetof(sub_6761970_rax, f648) == 0x648, "sub_0x6761970 rax+0x648 field");
static_assert(offsetof(sub_6761970_rax, f650) == 0x650, "sub_0x6761970 rax+0x650 field");
static_assert(offsetof(sub_6761970_rax, f660) == 0x660, "sub_0x6761970 rax+0x660 field");
static_assert(offsetof(sub_6761970_rax, f668) == 0x668, "sub_0x6761970 rax+0x668 field");
static_assert(offsetof(sub_6761970_rax, f690) == 0x690, "sub_0x6761970 rax+0x690 field");
static_assert(offsetof(sub_6761970_rax, f698) == 0x698, "sub_0x6761970 rax+0x698 field");
static_assert(offsetof(sub_6761970_rax, f6a0) == 0x6a0, "sub_0x6761970 rax+0x6a0 field");
static_assert(offsetof(sub_6761970_rax, f750) == 0x750, "sub_0x6761970 rax+0x750 field");
static_assert(offsetof(sub_6761970_rax, f758) == 0x758, "sub_0x6761970 rax+0x758 field");
static_assert(offsetof(sub_6761970_rax, f760) == 0x760, "sub_0x6761970 rax+0x760 field");
static_assert(offsetof(sub_6761970_rax, f768) == 0x768, "sub_0x6761970 rax+0x768 field");
static_assert(offsetof(sub_6761970_rax, f770) == 0x770, "sub_0x6761970 rax+0x770 field");
static_assert(offsetof(sub_6761970_rax, f778) == 0x778, "sub_0x6761970 rax+0x778 field");
static_assert(offsetof(sub_6761970_rax, f780) == 0x780, "sub_0x6761970 rax+0x780 field");
static_assert(offsetof(sub_6761970_rax, f788) == 0x788, "sub_0x6761970 rax+0x788 field");
static_assert(offsetof(sub_6761970_rax, f810) == 0x810, "sub_0x6761970 rax+0x810 field");
static_assert(offsetof(sub_6761970_rax, f818) == 0x818, "sub_0x6761970 rax+0x818 field");
static_assert(offsetof(sub_6761970_rax, f820) == 0x820, "sub_0x6761970 rax+0x820 field");
static_assert(offsetof(sub_6761970_rax, f8a0) == 0x8a0, "sub_0x6761970 rax+0x8a0 field");
static_assert(offsetof(sub_6761970_rax, f8a8) == 0x8a8, "sub_0x6761970 rax+0x8a8 field");
static_assert(offsetof(sub_6761970_rax, f8b0) == 0x8b0, "sub_0x6761970 rax+0x8b0 field");
static_assert(sizeof(sub_6761970_rax) >= 0x8b1, "sub_0x6761970 rax sizeof lower bound");

static_assert(offsetof(sub_6761970_rbp, f0) == 0x0, "sub_0x6761970 rbp+0x0 field");
static_assert(offsetof(sub_6761970_rbp, f10) == 0x10, "sub_0x6761970 rbp+0x10 field");
static_assert(offsetof(sub_6761970_rbp, f20) == 0x20, "sub_0x6761970 rbp+0x20 field");
static_assert(offsetof(sub_6761970_rbp, f30) == 0x30, "sub_0x6761970 rbp+0x30 field");
static_assert(offsetof(sub_6761970_rbp, f40) == 0x40, "sub_0x6761970 rbp+0x40 field");
static_assert(offsetof(sub_6761970_rbp, f50) == 0x50, "sub_0x6761970 rbp+0x50 field");
static_assert(offsetof(sub_6761970_rbp, f60) == 0x60, "sub_0x6761970 rbp+0x60 field");
static_assert(offsetof(sub_6761970_rbp, f77) == 0x77, "sub_0x6761970 rbp+0x77 field");
static_assert(offsetof(sub_6761970_rbp, f78) == 0x78, "sub_0x6761970 rbp+0x78 field");
static_assert(offsetof(sub_6761970_rbp, fd0) == 0xd0, "sub_0x6761970 rbp+0xd0 field");
static_assert(offsetof(sub_6761970_rbp, fd8) == 0xd8, "sub_0x6761970 rbp+0xd8 field");
static_assert(offsetof(sub_6761970_rbp, fe0) == 0xe0, "sub_0x6761970 rbp+0xe0 field");
static_assert(offsetof(sub_6761970_rbp, fe8) == 0xe8, "sub_0x6761970 rbp+0xe8 field");
static_assert(offsetof(sub_6761970_rbp, ff0) == 0xf0, "sub_0x6761970 rbp+0xf0 field");
static_assert(sizeof(sub_6761970_rbp) >= 0xf8, "sub_0x6761970 rbp sizeof lower bound");

static_assert(offsetof(sub_6761970_rsp, f80) == 0x80, "sub_0x6761970 rsp+0x80 field");
static_assert(sizeof(sub_6761970_rsp) >= 0x81, "sub_0x6761970 rsp sizeof lower bound");

// Global data RVA constants
static constexpr std::uintptr_t kRvaHeapPtr = 0x1233E1B0;  // allocator object pointer
static constexpr std::uintptr_t kRvaAllocThunkSlot = 0xF99FFA0; // guarded indirect-call slot (sub_eea6040)

// Forward declarations of lift-set callees (native symbols).
void* sub_5aba5c0(void* self); // ThreadLocalObject::get -> FrameData* (rax pool base)
void* sub_675f3b0(void* a0, void* a1); // DrawItem pool +0x780 push (0x58 material record)
void* sub_675fb30(void* a0, void* a1); // DrawItem pool +0x648 push (0x48 transform variant)
void* sub_6760710(void* self, void* a1, void* a2); // vector insert (0x88 stride)
void* sub_6760a80(void* self, void* a1, void* a2); // vector insert 0x58 stride
void* sub_6760e60(void* self); // vector push (0x0C stride)
void* sub_6762270(void* self, void* item); // DrawItem pool +0x660 push (0x2C: optional box + 4 floats)

// Boundary callees (declared as game functions through their RVA).
extern "C" void* sub_14db710(void* a0, void* a1, void* a2); // 0x14DB710 - boundary=stl
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2); // 0x1EF6F90 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 - boundary=stl
extern "C" void* sub_e869ff0(void* dst, void* src); // 0xE869FF0 - element copy
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n); // 0xEEC6EC0 - memcpy thunk

// vtable-slot-2 indirect call: rcx = interface object, dl = 0x4A or flag77, result al.
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

// Signature (x64 Microsoft ABI): RCX = self, RDX = a1, R8 = a2, R9 = a3,
// stack [rbp+0xD0..0xF0] = arg5..arg9.
uintptr_t sub_6761970(void* self, void* frameData, void* sourceItem2, void* sourceItem3,
                      void* arg5, void* arg6, void* arg7, void* arg8, void* arg9);

} // namespace native::helpers
