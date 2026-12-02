#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_68bb9a0, reverse-engineered from the disassembly
// of [0x68bb9a0, 0x68bccd4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 4,slot 5,slot 13,slot 14  (R/W cited: 0x68bba05:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1,slot 2,slot 3,slot 19,slot 20,slot 37,slot 40,slot 41  (R/W cited: 0x68bb9ee:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bb9f2:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_r9 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 6,slot 28,slot 29,slot 35  (R/W cited: 0x68bb9bb:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 14,slot 34,slot 35  (R/W cited: 0x68bb9bf:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_r11 {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bc2e9:RW, 0x68bc572:R, 0x68bc66c:R, 0x68bc749:RW, 0x68bc88b:R, 0x68bc959:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bc575:R, 0x68bc66f:R, 0x68bc88e:R, 0x68bc95c:R)
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x68bc567:R, 0x68bc94e:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x68bc387:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x68bc393:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 4,slot 6,slot 28,slot 29,slot 35  (R/W cited: 0x68bc4a2:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 34,slot 35  (R/W cited: 0x68bc4a6:R)
    std::uint8_t pad0x30[0x38];   // +0x30..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x68bc48a:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x68bc48e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bbab6:R, 0x68bbb8c:R, 0x68bbd8d:RW, 0x68bbda5:R, 0x68bbdc4:R, 0x68bbe16:R, 0x68bbe24:R, 0x68bbf9a:R, 0x68bc8c1:R, 0x68bc9f3:R, 0x68bca2d:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bbab9:R, 0x68bbb8f:R, 0x68bbd9c:R, 0x68bbdbb:R, 0x68bbf9d:R, 0x68bbfe3:W, 0x68bc8a6:R, 0x68bc98f:W, 0x68bca38:W)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bbed6:R, 0x68bc8aa:R, 0x68bc9fc:R, 0x68bca3f:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_rbp {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bc024:W, 0x68bc0d3:R)
    // // +0x04: float W  (R/W cited: 0x68bc02d:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x68bc9aa:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x68bc4d4:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x68bc4bd:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bc4c1:R)
    std::uint8_t pad0x38[0x30];   // +0x38..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x68bc481:R)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x68bc492:R)
    std::uint8_t pad0x78[0x98];   // +0x78..+0x10f padding (no observed access)
    std::uint64_t f110;   // // +0x110: std::uint64_t R  (R/W cited: 0x68bca54:R)
    std::uint64_t f118;   // // +0x118: std::uint64_t R  (R/W cited: 0x68bca5b:R)
    std::uint8_t pad0x120[0x30];   // +0x120..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t R  (R/W cited: 0x68bca71:R)
    std::uint8_t f151;   // // +0x151: std::uint8_t R  (R/W cited: 0x68bca7e:R, 0x68bcb52:R)
    std::uint8_t f152;   // // +0x152: std::uint8_t R  (R/W cited: 0x68bca8b:R, 0x68bcb66:R)
    std::uint8_t f153;   // // +0x153: std::uint8_t R  (R/W cited: 0x68bca98:R, 0x68bcb7a:R)
    std::uint8_t f154;   // // +0x154: std::uint8_t R  (R/W cited: 0x68bcaa5:R, 0x68bcb8e:R)
    std::uint8_t f155;   // // +0x155: std::uint8_t R  (R/W cited: 0x68bcab2:R, 0x68bcba2:R)
    std::uint8_t f156;   // // +0x156: std::uint8_t R  (R/W cited: 0x68bcabf:R, 0x68bcbb6:R)
    std::uint8_t f157;   // // +0x157: std::uint8_t R  (R/W cited: 0x68bcacc:R, 0x68bcbca:R)
    std::uint8_t f158;   // // +0x158: std::uint8_t R  (R/W cited: 0x68bcad9:R, 0x68bcbde:R)
    std::uint8_t f159;   // // +0x159: std::uint8_t R  (R/W cited: 0x68bcae6:R, 0x68bcbf2:R)
    std::uint8_t f15a;   // // +0x15a: std::uint8_t R  (R/W cited: 0x68bcaf3:R, 0x68bcc06:R)
    std::uint8_t f15b;   // // +0x15b: std::uint8_t R  (R/W cited: 0x68bcb00:R, 0x68bcc1a:R)
    std::uint8_t f15c;   // // +0x15c: std::uint8_t R  (R/W cited: 0x68bcb0d:R, 0x68bcc2e:R)
    std::uint8_t f15d;   // // +0x15d: std::uint8_t R  (R/W cited: 0x68bcb1a:R, 0x68bcc42:R)
    std::uint8_t f15e;   // // +0x15e: std::uint8_t R  (R/W cited: 0x68bcb27:R, 0x68bcc56:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_rbx {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x68bbaf1:R, 0x68bbbb8:R, 0x68bc020:R, 0x68bc05c:RW, 0x68bc149:RW, 0x68bc150:R, 0x68bc154:W, 0x68bc18c:RW, 0x68bc5ad:R, 0x68bc5b1:W, 0x68bc697:R, 0x68bc69b:W, 0x68bc9a7:R)
    // // +0x04: float R/W  (R/W cited: 0x68bbaf9:R, 0x68bbbc0:R, 0x68bc028:R, 0x68bc158:R, 0x68bc15d:W, 0x68bc5b6:R, 0x68bc5bb:W, 0x68bc69f:R, 0x68bc6a4:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bbb03:R, 0x68bbbca:R, 0x68bc0d6:R, 0x68bc5c1:R, 0x68bc5c6:W, 0x68bc6a9:R, 0x68bc6ae:W)
    // // +0x0c: float R/W  (R/W cited: 0x68bc5cc:R, 0x68bc5d1:W, 0x68bc6b3:R, 0x68bc6b8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x68bc7fd:R, 0x68bc83c:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x68bc5a3:W, 0x68bc847:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0x68bc806:R, 0x68bc853:W)
    std::uint8_t pad0x38[0xa8];   // +0x38..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x68bc85c:R, 0x68bc863:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x68bc86a:R, 0x68bc871:R)
    std::uint8_t pad0xf0[0x20];   // +0xf0..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R  (R/W cited: 0x68bca4d:R)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding (no observed access)
    std::uint64_t f118;   // // +0x118: std::uint64_t R  (R/W cited: 0x68bca62:R)
    std::uint8_t pad0x120[0x30];   // +0x120..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t W  (R/W cited: 0x68bcb4b:W)
    std::uint8_t f151;   // // +0x151: std::uint8_t W  (R/W cited: 0x68bcb5f:W)
    std::uint8_t f152;   // // +0x152: std::uint8_t W  (R/W cited: 0x68bcb73:W)
    std::uint8_t f153;   // // +0x153: std::uint8_t W  (R/W cited: 0x68bcb87:W)
    std::uint8_t f154;   // // +0x154: std::uint8_t W  (R/W cited: 0x68bcb9b:W)
    std::uint8_t f155;   // // +0x155: std::uint8_t W  (R/W cited: 0x68bcbaf:W)
    std::uint8_t f156;   // // +0x156: std::uint8_t W  (R/W cited: 0x68bcbc3:W)
    std::uint8_t f157;   // // +0x157: std::uint8_t W  (R/W cited: 0x68bcbd7:W)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x68bcbeb:W)
    std::uint8_t f159;   // // +0x159: std::uint8_t W  (R/W cited: 0x68bcbff:W)
    std::uint8_t f15a;   // // +0x15a: std::uint8_t W  (R/W cited: 0x68bcc13:W)
    std::uint8_t f15b;   // // +0x15b: std::uint8_t W  (R/W cited: 0x68bcc27:W)
    std::uint8_t f15c;   // // +0x15c: std::uint8_t W  (R/W cited: 0x68bcc3b:W)
    std::uint8_t f15d;   // // +0x15d: std::uint8_t W  (R/W cited: 0x68bcc4f:W)
    std::uint8_t f15e;   // // +0x15e: std::uint8_t W  (R/W cited: 0x68bcb30:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_rdi {
    float f0;   // // +0x00: float W  (R/W cited: 0x68bbaf5:W, 0x68bbbbc:W, 0x68bbe70:W)
    float f4;   // // +0x04: float W  (R/W cited: 0x68bbafe:W, 0x68bbbc5:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bbb08:W, 0x68bbbcf:W, 0x68bbcee:R, 0x68bbd38:W, 0x68bbd60:R, 0x68bbe77:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x68bbae7:W, 0x68bbd49:W, 0x68bbd64:R, 0x68bbe7f:W)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x68bbcfc:R, 0x68bbd5c:W)
    std::uint8_t pad0x20[0x78];   // +0x20..+0x97 padding (no observed access)
    std::uint64_t f98;   // // +0x98: std::uint64_t R  (R/W cited: 0x68bbdeb:R, 0x68bbe3b:R)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x68bbdf2:R)
    std::uint8_t pad0xa8[0x80];   // +0xa8..+0x127 padding (no observed access)
    double f128;   // // +0x128: double R/W  (R/W cited: 0x68bbd75:R, 0x68bbdac:W)
    float f130;   // // +0x130: float R/W  (R/W cited: 0x68bbd6d:R, 0x68bbdb3:W)
    double f134;   // // +0x134: double R/W  (R/W cited: 0x68bbd85:R, 0x68bbdcb:W)
    float f13c;   // // +0x13c: float R/W  (R/W cited: 0x68bbd7d:R, 0x68bbdd2:W)
    double f140;   // // +0x140: double R/W  (R/W cited: 0x68bbdfe:R, 0x68bbe1d:W)
    double f148;   // // +0x148: double R/W  (R/W cited: 0x68bbe06:R, 0x68bbe2b:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_68bb9a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x68bccab:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bba74:W, 0x68bbd3c:R, 0x68bbee9:W, 0x68bc138:R, 0x68bc292:R, 0x68bc53c:W, 0x68bc681:R, 0x68bc84b:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0x68bb9cc:W, 0x68bbce9:R, 0x68bc47c:R, 0x68bc7f8:R, 0x68bc837:R, 0x68bca43:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0x68bb9d1:W, 0x68bbcf5:R, 0x68bc485:R, 0x68bc857:R, 0x68bca48:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0x68bbf71:W, 0x68bbfcc:R, 0x68bc0e0:R, 0x68bc0ff:R)
    void* f50;   // // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x68bbf6c:W, 0x68bbfc7:R, 0x68bc0e5:R, 0x68bc104:R)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 1,slot 34,slot 35  (R/W cited: 0x68bb9b3:W, 0x68bc8a1:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t R/W  (R/W cited: 0x68bbfa1:W, 0x68bc46d:R)
    std::uint64_t f68;   // // +0x68: std::uint64_t R/W  (R/W cited: 0x68bbe5e:W, 0x68bbe8d:R)
    void* f70;   // // +0x70: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x68bbe59:W, 0x68bbe88:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x68bbe54:W, 0x68bbe83:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x68bbe92:R, 0x68bbf4f:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x68bc883:R)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t R  (R/W cited: 0x68bbde3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_68bb9a0_rdx, f8) == 0x8, "sub_0x68bb9a0 rdx+0x8 field");
static_assert(offsetof(sub_68bb9a0_rdx, f10) == 0x10, "sub_0x68bb9a0 rdx+0x10 field");
static_assert(offsetof(sub_68bb9a0_rdx, f18) == 0x18, "sub_0x68bb9a0 rdx+0x18 field");
static_assert(sizeof(sub_68bb9a0_rdx) >= 0x20, "sub_0x68bb9a0 rdx sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_r9, f8) == 0x8, "sub_0x68bb9a0 r9+0x8 field");
static_assert(offsetof(sub_68bb9a0_r9, f10) == 0x10, "sub_0x68bb9a0 r9+0x10 field");
static_assert(sizeof(sub_68bb9a0_r9) >= 0x18, "sub_0x68bb9a0 r9 sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_r11, f0) == 0x0, "sub_0x68bb9a0 r11+0x0 field");
static_assert(offsetof(sub_68bb9a0_r11, f8) == 0x8, "sub_0x68bb9a0 r11+0x8 field");
static_assert(offsetof(sub_68bb9a0_r11, f27) == 0x27, "sub_0x68bb9a0 r11+0x27 field");
static_assert(sizeof(sub_68bb9a0_r11) >= 0x28, "sub_0x68bb9a0 r11 sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_r15, f0) == 0x0, "sub_0x68bb9a0 r15+0x0 field");
static_assert(offsetof(sub_68bb9a0_r15, f10) == 0x10, "sub_0x68bb9a0 r15+0x10 field");
static_assert(offsetof(sub_68bb9a0_r15, f20) == 0x20, "sub_0x68bb9a0 r15+0x20 field");
static_assert(offsetof(sub_68bb9a0_r15, f28) == 0x28, "sub_0x68bb9a0 r15+0x28 field");
static_assert(offsetof(sub_68bb9a0_r15, f68) == 0x68, "sub_0x68bb9a0 r15+0x68 field");
static_assert(offsetof(sub_68bb9a0_r15, f70) == 0x70, "sub_0x68bb9a0 r15+0x70 field");
static_assert(sizeof(sub_68bb9a0_r15) >= 0x78, "sub_0x68bb9a0 r15 sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_rax, f0) == 0x0, "sub_0x68bb9a0 rax+0x0 field");
static_assert(offsetof(sub_68bb9a0_rax, f8) == 0x8, "sub_0x68bb9a0 rax+0x8 field");
static_assert(offsetof(sub_68bb9a0_rax, f10) == 0x10, "sub_0x68bb9a0 rax+0x10 field");
static_assert(sizeof(sub_68bb9a0_rax) >= 0x18, "sub_0x68bb9a0 rax sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_rbp, f0) == 0x0, "sub_0x68bb9a0 rbp+0x0 field");
static_assert(offsetof(sub_68bb9a0_rbp, f8) == 0x8, "sub_0x68bb9a0 rbp+0x8 field");
static_assert(offsetof(sub_68bb9a0_rbp, f20) == 0x20, "sub_0x68bb9a0 rbp+0x20 field");
static_assert(offsetof(sub_68bb9a0_rbp, f28) == 0x28, "sub_0x68bb9a0 rbp+0x28 field");
static_assert(offsetof(sub_68bb9a0_rbp, f30) == 0x30, "sub_0x68bb9a0 rbp+0x30 field");
static_assert(offsetof(sub_68bb9a0_rbp, f68) == 0x68, "sub_0x68bb9a0 rbp+0x68 field");
static_assert(offsetof(sub_68bb9a0_rbp, f70) == 0x70, "sub_0x68bb9a0 rbp+0x70 field");
static_assert(offsetof(sub_68bb9a0_rbp, f110) == 0x110, "sub_0x68bb9a0 rbp+0x110 field");
static_assert(offsetof(sub_68bb9a0_rbp, f118) == 0x118, "sub_0x68bb9a0 rbp+0x118 field");
static_assert(offsetof(sub_68bb9a0_rbp, f150) == 0x150, "sub_0x68bb9a0 rbp+0x150 field");
static_assert(offsetof(sub_68bb9a0_rbp, f151) == 0x151, "sub_0x68bb9a0 rbp+0x151 field");
static_assert(offsetof(sub_68bb9a0_rbp, f152) == 0x152, "sub_0x68bb9a0 rbp+0x152 field");
static_assert(offsetof(sub_68bb9a0_rbp, f153) == 0x153, "sub_0x68bb9a0 rbp+0x153 field");
static_assert(offsetof(sub_68bb9a0_rbp, f154) == 0x154, "sub_0x68bb9a0 rbp+0x154 field");
static_assert(offsetof(sub_68bb9a0_rbp, f155) == 0x155, "sub_0x68bb9a0 rbp+0x155 field");
static_assert(offsetof(sub_68bb9a0_rbp, f156) == 0x156, "sub_0x68bb9a0 rbp+0x156 field");
static_assert(offsetof(sub_68bb9a0_rbp, f157) == 0x157, "sub_0x68bb9a0 rbp+0x157 field");
static_assert(offsetof(sub_68bb9a0_rbp, f158) == 0x158, "sub_0x68bb9a0 rbp+0x158 field");
static_assert(offsetof(sub_68bb9a0_rbp, f159) == 0x159, "sub_0x68bb9a0 rbp+0x159 field");
static_assert(offsetof(sub_68bb9a0_rbp, f15a) == 0x15a, "sub_0x68bb9a0 rbp+0x15a field");
static_assert(offsetof(sub_68bb9a0_rbp, f15b) == 0x15b, "sub_0x68bb9a0 rbp+0x15b field");
static_assert(offsetof(sub_68bb9a0_rbp, f15c) == 0x15c, "sub_0x68bb9a0 rbp+0x15c field");
static_assert(offsetof(sub_68bb9a0_rbp, f15d) == 0x15d, "sub_0x68bb9a0 rbp+0x15d field");
static_assert(offsetof(sub_68bb9a0_rbp, f15e) == 0x15e, "sub_0x68bb9a0 rbp+0x15e field");
static_assert(sizeof(sub_68bb9a0_rbp) >= 0x15f, "sub_0x68bb9a0 rbp sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_rbx, f0) == 0x0, "sub_0x68bb9a0 rbx+0x0 field");
static_assert(offsetof(sub_68bb9a0_rbx, f8) == 0x8, "sub_0x68bb9a0 rbx+0x8 field");
static_assert(offsetof(sub_68bb9a0_rbx, f20) == 0x20, "sub_0x68bb9a0 rbx+0x20 field");
static_assert(offsetof(sub_68bb9a0_rbx, f28) == 0x28, "sub_0x68bb9a0 rbx+0x28 field");
static_assert(offsetof(sub_68bb9a0_rbx, f30) == 0x30, "sub_0x68bb9a0 rbx+0x30 field");
static_assert(offsetof(sub_68bb9a0_rbx, fe0) == 0xe0, "sub_0x68bb9a0 rbx+0xe0 field");
static_assert(offsetof(sub_68bb9a0_rbx, fe8) == 0xe8, "sub_0x68bb9a0 rbx+0xe8 field");
static_assert(offsetof(sub_68bb9a0_rbx, f110) == 0x110, "sub_0x68bb9a0 rbx+0x110 field");
static_assert(offsetof(sub_68bb9a0_rbx, f118) == 0x118, "sub_0x68bb9a0 rbx+0x118 field");
static_assert(offsetof(sub_68bb9a0_rbx, f150) == 0x150, "sub_0x68bb9a0 rbx+0x150 field");
static_assert(offsetof(sub_68bb9a0_rbx, f151) == 0x151, "sub_0x68bb9a0 rbx+0x151 field");
static_assert(offsetof(sub_68bb9a0_rbx, f152) == 0x152, "sub_0x68bb9a0 rbx+0x152 field");
static_assert(offsetof(sub_68bb9a0_rbx, f153) == 0x153, "sub_0x68bb9a0 rbx+0x153 field");
static_assert(offsetof(sub_68bb9a0_rbx, f154) == 0x154, "sub_0x68bb9a0 rbx+0x154 field");
static_assert(offsetof(sub_68bb9a0_rbx, f155) == 0x155, "sub_0x68bb9a0 rbx+0x155 field");
static_assert(offsetof(sub_68bb9a0_rbx, f156) == 0x156, "sub_0x68bb9a0 rbx+0x156 field");
static_assert(offsetof(sub_68bb9a0_rbx, f157) == 0x157, "sub_0x68bb9a0 rbx+0x157 field");
static_assert(offsetof(sub_68bb9a0_rbx, f158) == 0x158, "sub_0x68bb9a0 rbx+0x158 field");
static_assert(offsetof(sub_68bb9a0_rbx, f159) == 0x159, "sub_0x68bb9a0 rbx+0x159 field");
static_assert(offsetof(sub_68bb9a0_rbx, f15a) == 0x15a, "sub_0x68bb9a0 rbx+0x15a field");
static_assert(offsetof(sub_68bb9a0_rbx, f15b) == 0x15b, "sub_0x68bb9a0 rbx+0x15b field");
static_assert(offsetof(sub_68bb9a0_rbx, f15c) == 0x15c, "sub_0x68bb9a0 rbx+0x15c field");
static_assert(offsetof(sub_68bb9a0_rbx, f15d) == 0x15d, "sub_0x68bb9a0 rbx+0x15d field");
static_assert(offsetof(sub_68bb9a0_rbx, f15e) == 0x15e, "sub_0x68bb9a0 rbx+0x15e field");
static_assert(sizeof(sub_68bb9a0_rbx) >= 0x15f, "sub_0x68bb9a0 rbx sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_rdi, f0) == 0x0, "sub_0x68bb9a0 rdi+0x0 field");
static_assert(offsetof(sub_68bb9a0_rdi, f4) == 0x4, "sub_0x68bb9a0 rdi+0x4 field");
static_assert(offsetof(sub_68bb9a0_rdi, f8) == 0x8, "sub_0x68bb9a0 rdi+0x8 field");
static_assert(offsetof(sub_68bb9a0_rdi, f10) == 0x10, "sub_0x68bb9a0 rdi+0x10 field");
static_assert(offsetof(sub_68bb9a0_rdi, f18) == 0x18, "sub_0x68bb9a0 rdi+0x18 field");
static_assert(offsetof(sub_68bb9a0_rdi, f98) == 0x98, "sub_0x68bb9a0 rdi+0x98 field");
static_assert(offsetof(sub_68bb9a0_rdi, fa0) == 0xa0, "sub_0x68bb9a0 rdi+0xa0 field");
static_assert(offsetof(sub_68bb9a0_rdi, f128) == 0x128, "sub_0x68bb9a0 rdi+0x128 field");
static_assert(offsetof(sub_68bb9a0_rdi, f130) == 0x130, "sub_0x68bb9a0 rdi+0x130 field");
static_assert(offsetof(sub_68bb9a0_rdi, f134) == 0x134, "sub_0x68bb9a0 rdi+0x134 field");
static_assert(offsetof(sub_68bb9a0_rdi, f13c) == 0x13c, "sub_0x68bb9a0 rdi+0x13c field");
static_assert(offsetof(sub_68bb9a0_rdi, f140) == 0x140, "sub_0x68bb9a0 rdi+0x140 field");
static_assert(offsetof(sub_68bb9a0_rdi, f148) == 0x148, "sub_0x68bb9a0 rdi+0x148 field");
static_assert(sizeof(sub_68bb9a0_rdi) >= 0x150, "sub_0x68bb9a0 rdi sizeof lower bound");

static_assert(offsetof(sub_68bb9a0_rsp, f20) == 0x20, "sub_0x68bb9a0 rsp+0x20 field");
static_assert(offsetof(sub_68bb9a0_rsp, f30) == 0x30, "sub_0x68bb9a0 rsp+0x30 field");
static_assert(offsetof(sub_68bb9a0_rsp, f38) == 0x38, "sub_0x68bb9a0 rsp+0x38 field");
static_assert(offsetof(sub_68bb9a0_rsp, f40) == 0x40, "sub_0x68bb9a0 rsp+0x40 field");
static_assert(offsetof(sub_68bb9a0_rsp, f48) == 0x48, "sub_0x68bb9a0 rsp+0x48 field");
static_assert(offsetof(sub_68bb9a0_rsp, f50) == 0x50, "sub_0x68bb9a0 rsp+0x50 field");
static_assert(offsetof(sub_68bb9a0_rsp, f58) == 0x58, "sub_0x68bb9a0 rsp+0x58 field");
static_assert(offsetof(sub_68bb9a0_rsp, f60) == 0x60, "sub_0x68bb9a0 rsp+0x60 field");
static_assert(offsetof(sub_68bb9a0_rsp, f68) == 0x68, "sub_0x68bb9a0 rsp+0x68 field");
static_assert(offsetof(sub_68bb9a0_rsp, f70) == 0x70, "sub_0x68bb9a0 rsp+0x70 field");
static_assert(offsetof(sub_68bb9a0_rsp, f78) == 0x78, "sub_0x68bb9a0 rsp+0x78 field");
static_assert(offsetof(sub_68bb9a0_rsp, f80) == 0x80, "sub_0x68bb9a0 rsp+0x80 field");
static_assert(offsetof(sub_68bb9a0_rsp, ff0) == 0xf0, "sub_0x68bb9a0 rsp+0xf0 field");
static_assert(offsetof(sub_68bb9a0_rsp, ff8) == 0xf8, "sub_0x68bb9a0 rsp+0xf8 field");
static_assert(sizeof(sub_68bb9a0_rsp) >= 0xf9, "sub_0x68bb9a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): 6 parameters (rcx unused, rdx dst, r8 a2, r9 src, [rsp+0x28] a4, [rsp+0x30] a5), returns void.
// 0x68bb9a0  push r15; 0x68bb9a2  push r14; 0x68bb9a4  push r13; 0x68bb9a6  push r12
void sub_68bb9a0(void* self, void* dst, void* a2, const void* src, const void* a4, std::uint8_t a5);

} // namespace native::helpers
