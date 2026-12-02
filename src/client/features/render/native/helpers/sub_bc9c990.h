#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc9c990, reverse-engineered from the disassembly
// of [0xbc9c990, 0xbc9d157), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbc9d10e:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xbc9d111:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9c9d3:R, 0xbc9cc2b:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0xbc9cc3c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc9c9de:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbc9c9ea:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbc9c9f6:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc9ca02:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbc9ca0e:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbc9ca1a:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbc9ca26:R)
    void* f80[2];   // // +0x80: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbc9ca32:R, 0xbc9cc58:R, 0xbc9cc66:W)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbc9ca41:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbc9ca4e:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbc9ca5d:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbc9ca6c:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbc9ca7b:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbc9ca8a:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbc9ca99:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbc9caa8:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbc9cab7:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbc9cac6:R)
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] R  (R/W cited: 0xbc9cad5:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbc9cae4:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbc9caf1:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbc9caff:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbc9cb0e:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbc9cb16:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbc9cb1e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0xf];   // +0x16c..+0x17a padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc9cbde:W, 0xbc9cbe6:W, 0xbc9cebe:R, 0xbc9d061:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc9cbf2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9ceb3:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9cb3b:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xbc9cb5a:R, 0xbc9cb66:R, 0xbc9cd0f:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9cb5e:R, 0xbc9cb62:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbc9cd09:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9cb97:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc9cbba:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0xbc9cbe9:R, 0xbc9cbf6:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbc9cba9:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc9cc20:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9cc15:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9ccbf:R, 0xbc9cd21:R, 0xbc9cf7b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc9cfee:R, 0xbc9d08e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9ccd4:R, 0xbc9cd36:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc9cf7e:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9cf70:R, 0xbc9d064:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0xbc9cf90:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0xbc9cf94:R)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9cfa6:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbc9cfb1:R)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 4  (R/W cited: 0xbc9cfbc:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_rbp {
    std::uint8_t pad0x00[0x90];   // +0x00..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R  (R/W cited: 0xbc9cd45:R)
    std::uint8_t pad0x98[0x1e0];   // +0x98..+0x277 padding (no observed access)
    void* f278;   // // +0x278: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9d0c8:R, 0xbc9d0ff:R)
    std::uint8_t pad0x280[0x8];   // +0x280..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xbc9d0d4:R)
    std::uint8_t pad0x290[0x28];   // +0x290..+0x2b7 padding (no observed access)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t R  (R/W cited: 0xbc9d0bf:R)
    std::uint8_t pad0x2b9[0x7];   // +0x2b9..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R/W  (R/W cited: 0xbc9cc2e:W, 0xbc9cc86:R, 0xbc9cf10:R, 0xbc9cfc7:R, 0xbc9d03c:R)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0xbc9cc35:R)
    std::uint8_t pad0x2c9[0x77];   // +0x2c9..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t W  (R/W cited: 0xbc9cc5f:W)
    std::uint8_t pad0x341[0x2ef];   // +0x341..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t W  (R/W cited: 0xbc9cf69:W)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    void* f638[2];   // // +0x638: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbc9cf3e:W, 0xbc9cfe7:R, 0xbc9d035:W)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] W  (R/W cited: 0xbc9cf45:W, 0xbc9d01f:W)
    // // +0x650: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc9cfda:R, 0xbc9d02a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f658;   // // +0x658: std::uint64_t W  (R/W cited: 0xbc9cf2b:W)
    std::uint64_t f660[2];   // // +0x660: std::uint64_t[2] W  (R/W cited: 0xbc9cf89:W)
    std::uint64_t f670[2];   // // +0x670: std::uint64_t[2] W  (R/W cited: 0xbc9cf82:W)
    std::uint8_t f680;   // // +0x680: std::uint8_t W  (R/W cited: 0xbc9cf74:W)
    std::uint8_t pad0x681[0x7];   // +0x681..+0x687 padding (no observed access)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] W  (R/W cited: 0xbc9cf98:W)
    std::uint64_t f698[2];   // // +0x698: std::uint64_t[2] W  (R/W cited: 0xbc9cf9f:W)
    std::uint8_t f6a8;   // // +0x6a8: std::uint8_t W  (R/W cited: 0xbc9cfaa:W)
    std::uint8_t pad0x6a9[0x7];   // +0x6a9..+0x6af padding (no observed access)
    std::uint64_t f6b0[2];   // // +0x6b0: std::uint64_t[2] W  (R/W cited: 0xbc9cfb5:W)
    std::uint8_t f6c0;   // // +0x6c0: std::uint8_t W  (R/W cited: 0xbc9cfc0:W)
    std::uint8_t pad0x6c1[0x7];   // +0x6c1..+0x6c7 padding (no observed access)
    std::uint8_t f6c8;   // // +0x6c8: std::uint8_t R/W  (R/W cited: 0xbc9cb3e:W, 0xbc9cb83:R, 0xbc9cc8d:R, 0xbc9cd8f:R, 0xbc9cf17:R, 0xbc9d06e:R)
    std::uint8_t pad0x6c9[0x7];   // +0x6c9..+0x6cf padding (no observed access)
    std::uint64_t f6d0[2];   // // +0x6d0: std::uint64_t[2] R/W  (R/W cited: 0xbc9cb48:W, 0xbc9cce1:R)
    // // +0x6d8: std::uint64_t R  (R/W cited: 0xbc9cced:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t W  (R/W cited: 0xbc9cb4f:W)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t W  (R/W cited: 0xbc9cb9b:W)
    std::uint8_t pad0x6e9[0x7];   // +0x6e9..+0x6ef padding (no observed access)
    std::uint8_t f6f0;   // // +0x6f0: std::uint8_t R/W  (R/W cited: 0xbc9cbb3:R, 0xbc9cbd2:W, 0xbc9cc01:W)
    std::uint8_t pad0x6f1[0x7];   // +0x6f1..+0x6f7 padding (no observed access)
    void* f6f8;   // // +0x6f8: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xbc9cc08:W, 0xbc9ccaa:R)
    std::uint8_t f700;   // // +0x700: std::uint8_t R/W  (R/W cited: 0xbc9cba2:W, 0xbc9cc0f:W, 0xbc9cca1:R)
    std::uint8_t pad0x701[0x7];   // +0x701..+0x707 padding (no observed access)
    std::uint64_t f708[2];   // // +0x708: std::uint64_t[2] W  (R/W cited: 0xbc9cc24:W)
    std::uint8_t f718;   // // +0x718: std::uint8_t W  (R/W cited: 0xbc9cc19:W)
    std::uint8_t pad0x719[0x2df];   // +0x719..+0x9f7 padding (no observed access)
    std::uint8_t f9f8;   // // +0x9f8: std::uint8_t R/W  (R/W cited: 0xbc9cdd1:R, 0xbc9cdd8:W)
    std::uint8_t pad0x9f9[0x37];   // +0x9f9..+0xa2f padding (no observed access)
    std::uint64_t fa30;   // // +0xa30: std::uint64_t R/W  (R/W cited: 0xbc9cdc3:R, 0xbc9cddf:W)
    std::uint8_t fa38;   // // +0xa38: std::uint8_t R  (R/W cited: 0xbc9c9c0:R)
    std::uint8_t pad0xa39[0x3f];   // +0xa39..+0xa77 padding (no observed access)
    std::uint8_t fa78;   // // +0xa78: std::uint8_t W  (R/W cited: 0xbc9c9b9:W)
    std::uint8_t pad0xa79[0x7];   // +0xa79..+0xa7f padding (no observed access)
    std::uint8_t fa80;   // // +0xa80: std::uint8_t R/W  (R/W cited: 0xbc9c9d7:W, 0xbc9cc94:R)
    std::uint8_t pad0xa81[0xf];   // +0xa81..+0xa8f padding (no observed access)
    std::uint8_t fa90;   // // +0xa90: std::uint8_t W  (R/W cited: 0xbc9c9e3:W)
    std::uint8_t pad0xa91[0xf];   // +0xa91..+0xa9f padding (no observed access)
    std::uint8_t faa0;   // // +0xaa0: std::uint8_t W  (R/W cited: 0xbc9c9ef:W)
    std::uint8_t pad0xaa1[0xf];   // +0xaa1..+0xaaf padding (no observed access)
    std::uint8_t fab0;   // // +0xab0: std::uint8_t W  (R/W cited: 0xbc9c9fb:W)
    std::uint8_t pad0xab1[0xf];   // +0xab1..+0xabf padding (no observed access)
    std::uint8_t fac0;   // // +0xac0: std::uint8_t W  (R/W cited: 0xbc9ca07:W)
    std::uint8_t pad0xac1[0xf];   // +0xac1..+0xacf padding (no observed access)
    std::uint8_t fad0;   // // +0xad0: std::uint8_t W  (R/W cited: 0xbc9ca13:W)
    std::uint8_t pad0xad1[0xf];   // +0xad1..+0xadf padding (no observed access)
    std::uint8_t fae0;   // // +0xae0: std::uint8_t W  (R/W cited: 0xbc9ca1f:W)
    std::uint8_t pad0xae1[0xf];   // +0xae1..+0xaef padding (no observed access)
    std::uint8_t faf0;   // // +0xaf0: std::uint8_t W  (R/W cited: 0xbc9ca2b:W)
    std::uint8_t pad0xaf1[0xf];   // +0xaf1..+0xaff padding (no observed access)
    std::uint8_t fb00;   // // +0xb00: std::uint8_t W  (R/W cited: 0xbc9ca3a:W)
    std::uint8_t pad0xb01[0xf];   // +0xb01..+0xb0f padding (no observed access)
    std::uint8_t fb10;   // // +0xb10: std::uint8_t W  (R/W cited: 0xbc9ca48:W)
    std::uint8_t pad0xb11[0x3];   // +0xb11..+0xb13 padding (no observed access)
    std::uint64_t fb14[2];   // // +0xb14: std::uint64_t[2] W  (R/W cited: 0xbc9ca56:W)
    std::uint64_t fb24[2];   // // +0xb24: std::uint64_t[2] W  (R/W cited: 0xbc9ca65:W)
    std::uint64_t fb34[2];   // // +0xb34: std::uint64_t[2] W  (R/W cited: 0xbc9ca74:W)
    std::uint64_t fb44[2];   // // +0xb44: std::uint64_t[2] W  (R/W cited: 0xbc9ca83:W)
    std::uint64_t fb54[2];   // // +0xb54: std::uint64_t[2] W  (R/W cited: 0xbc9ca92:W)
    std::uint64_t fb64[2];   // // +0xb64: std::uint64_t[2] W  (R/W cited: 0xbc9caa1:W)
    std::uint64_t fb74[2];   // // +0xb74: std::uint64_t[2] W  (R/W cited: 0xbc9cab0:W)
    std::uint64_t fb84[2];   // // +0xb84: std::uint64_t[2] W  (R/W cited: 0xbc9cabf:W)
    std::uint64_t fb94[2];   // // +0xb94: std::uint64_t[2] W  (R/W cited: 0xbc9cace:W)
    std::uint64_t fba4[2];   // // +0xba4: std::uint64_t[2] W  (R/W cited: 0xbc9cadd:W)
    std::uint8_t fbb4;   // // +0xbb4: std::uint8_t W  (R/W cited: 0xbc9caeb:W)
    std::uint8_t pad0xbb5[0x3];   // +0xbb5..+0xbb7 padding (no observed access)
    std::uint8_t fbb8;   // // +0xbb8: std::uint8_t W  (R/W cited: 0xbc9caf9:W)
    std::uint8_t pad0xbb9[0x3];   // +0xbb9..+0xbbb padding (no observed access)
    std::uint64_t fbbc[2];   // // +0xbbc: std::uint64_t[2] W  (R/W cited: 0xbc9cb07:W)
    std::uint64_t fbcc[2];   // // +0xbcc: std::uint64_t[2] W  (R/W cited: 0xbc9cb26:W)
    std::uint64_t fbdc[2];   // // +0xbdc: std::uint64_t[2] W  (R/W cited: 0xbc9cb2d:W)
    // // +0xbeb: std::uint64_t[2] W  (R/W cited: 0xbc9cb34:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xbec[0x1c];   // +0xbec..+0xc07 padding (no observed access)
    std::uint8_t fc08;   // // +0xc08: std::uint8_t W  (R/W cited: 0xbc9cf09:W)
    std::uint8_t pad0xc09[0x7];   // +0xc09..+0xc0f padding (no observed access)
    std::uint8_t fc10;   // // +0xc10: std::uint8_t W  (R/W cited: 0xbc9ced4:W, 0xbc9cf62:W)
    std::uint8_t pad0xc11[0x7];   // +0xc11..+0xc17 padding (no observed access)
    std::uint64_t fc18[2];   // // +0xc18: std::uint64_t[2] W  (R/W cited: 0xbc9cefb:W)
    // // +0xc20: std::uint64_t W  (R/W cited: 0xbc9cf4c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc28;   // // +0xc28: std::uint64_t W  (R/W cited: 0xbc9cf02:W, 0xbc9cf57:W)
    std::uint64_t fc30;   // // +0xc30: std::uint64_t W  (R/W cited: 0xbc9cec9:W)
    std::uint64_t fc38[2];   // // +0xc38: std::uint64_t[2] R/W  (R/W cited: 0xbc9ce8c:W, 0xbc9cf24:R)
    std::uint64_t fc48[2];   // // +0xc48: std::uint64_t[2] W  (R/W cited: 0xbc9ce85:W)
    std::uint8_t fc58;   // // +0xc58: std::uint8_t W  (R/W cited: 0xbc9ce77:W)
    std::uint8_t pad0xc59[0x7];   // +0xc59..+0xc5f padding (no observed access)
    std::uint64_t fc60[2];   // // +0xc60: std::uint64_t[2] W  (R/W cited: 0xbc9ceac:W)
    std::uint64_t fc70[2];   // // +0xc70: std::uint64_t[2] W  (R/W cited: 0xbc9cea5:W)
    std::uint8_t fc80;   // // +0xc80: std::uint8_t W  (R/W cited: 0xbc9ce97:W)
    std::uint8_t pad0xc81[0x7];   // +0xc81..+0xc87 padding (no observed access)
    std::uint64_t fc88[2];   // // +0xc88: std::uint64_t[2] W  (R/W cited: 0xbc9cec2:W)
    std::uint8_t fc98;   // // +0xc98: std::uint8_t W  (R/W cited: 0xbc9ceb7:W)
    std::uint8_t pad0xc99[0x7];   // +0xc99..+0xc9f padding (no observed access)
    std::uint8_t fca0;   // // +0xca0: std::uint8_t R/W  (R/W cited: 0xbc9cdae:W, 0xbc9cdb5:R, 0xbc9d054:R)
    std::uint8_t pad0xca1[0x37];   // +0xca1..+0xcd7 padding (no observed access)
    void* fcd8;   // // +0xcd8: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0xbc9cdbc:W, 0xbc9cde6:W, 0xbc9d048:R)
    void* fce0;   // // +0xce0: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9cd7b:R, 0xbc9cd96:R, 0xbc9d087:R)
    std::uint8_t pad0xce8[0x10];   // +0xce8..+0xcf7 padding (no observed access)
    std::uint64_t fcf8;   // // +0xcf8: std::uint64_t R  (R/W cited: 0xbc9d07a:R)
    std::uint8_t fd00;   // // +0xd00: std::uint8_t W  (R/W cited: 0xbc9ce4f:W)
    std::uint8_t pad0xd01[0x7];   // +0xd01..+0xd07 padding (no observed access)
    std::uint8_t fd08;   // // +0xd08: std::uint8_t W  (R/W cited: 0xbc9ce48:W, 0xbc9ce6c:W)
    std::uint8_t pad0xd09[0x7];   // +0xd09..+0xd0f padding (no observed access)
    std::uint8_t fd10;   // // +0xd10: std::uint8_t W  (R/W cited: 0xbc9cef4:W)
    std::uint8_t pad0xd11[0x7];   // +0xd11..+0xd17 padding (no observed access)
    std::uint64_t fd18;   // // +0xd18: std::uint64_t W  (R/W cited: 0xbc9ce56:W)
    std::uint64_t fd20;   // // +0xd20: std::uint64_t W  (R/W cited: 0xbc9ce61:W)
    std::uint64_t fd28;   // // +0xd28: std::uint64_t W  (R/W cited: 0xbc9ce3d:W)
    std::uint8_t fd30;   // // +0xd30: std::uint8_t R/W  (R/W cited: 0xbc9cd6d:W, 0xbc9cd82:R)
    std::uint8_t pad0xd31[0x7];   // +0xd31..+0xd37 padding (no observed access)
    std::uint8_t fd38;   // // +0xd38: std::uint8_t W  (R/W cited: 0xbc9cd74:W)
    std::uint8_t pad0xd39[0x7];   // +0xd39..+0xd3f padding (no observed access)
    void* fd40;   // // +0xd40: void* R // vtable-call slot(s) slot 4  (R/W cited: 0xbc9cdf1:R, 0xbc9ce16:R)
    std::uint64_t fd48;   // // +0xd48: std::uint64_t R/W  (R/W cited: 0xbc9ce1d:R, 0xbc9ce36:W)
    void* fd50[2];   // // +0xd50: void*[2] R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9cedb:R, 0xbc9cee2:R)
    // // +0xd58: std::uint64_t W  (R/W cited: 0xbc9cee9:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* fd60;   // // +0xd60: void* R/W // vtable-call slot(s) slot 4,slot 9,slot 12  (R/W cited: 0xbc9ce24:R, 0xbc9ce2b:W)
    std::uint8_t pad0xd68[0xe];   // +0xd68..+0xd75 padding (no observed access)
    std::uint8_t fd76;   // // +0xd76: std::uint8_t W  (R/W cited: 0xbc9cb7c:W)
    std::uint8_t fd77;   // // +0xd77: std::uint8_t W  (R/W cited: 0xbc9cc40:W, 0xbc9cc71:W)
    std::uint64_t fd78;   // // +0xd78: std::uint64_t W  (R/W cited: 0xbc9c9a5:W)
    std::uint8_t pad0xd80[0x50];   // +0xd80..+0xdcf padding (no observed access)
    std::uint64_t fdd0;   // // +0xdd0: std::uint64_t R  (R/W cited: 0xbc9cb90:R)
    void* fdd8;   // // +0xdd8: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9,slot 12  (R/W cited: 0xbc9cc4d:R)
    void* fde0;   // // +0xde0: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xbc9cd55:R)
    void* fde8;   // // +0xde8: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc9ce0f:R)
    std::uint64_t fdf0;   // // +0xdf0: std::uint64_t R  (R/W cited: 0xbc9ce08:R)
    void* fdf8;   // // +0xdf8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9ce01:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_rdi {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 9,slot 12  (R/W cited: 0xbc9cbcf:R, 0xbc9cbdb:R, 0xbc9cbfe:R, 0xbc9ccbc:R, 0xbc9ccd1:R, 0xbc9cd1e:R, 0xbc9cd33:R, 0xbc9cd6a:R, 0xbc9ce7e:R, 0xbc9ce9e:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc9ccb6:RW, 0xbc9cd18:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc9cccb:RW, 0xbc9cd2d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R // vtable-call slot(s) slot 4,slot 9,slot 12  (R/W cited: 0xbc9cd5c:R, 0xbc9ce81:R, 0xbc9cea1:R)
    // // +0x18: std::uint64_t R  (R/W cited: 0xbc9cd60:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xbc9ce73:R, 0xbc9ce93:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc9c990_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc9cc7d:W, 0xbc9d13d:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbc9cc78:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc9c99d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc9c990_rcx, f0) == 0x0, "sub_0xbc9c990 rcx+0x0 field");
static_assert(offsetof(sub_bc9c990_rcx, f10) == 0x10, "sub_0xbc9c990 rcx+0x10 field");
static_assert(sizeof(sub_bc9c990_rcx) >= 0x18, "sub_0xbc9c990 rcx sizeof lower bound");

static_assert(offsetof(sub_bc9c990_rdx, f0) == 0x0, "sub_0xbc9c990 rdx+0x0 field");
static_assert(offsetof(sub_bc9c990_rdx, f10) == 0x10, "sub_0xbc9c990 rdx+0x10 field");
static_assert(offsetof(sub_bc9c990_rdx, f20) == 0x20, "sub_0xbc9c990 rdx+0x20 field");
static_assert(offsetof(sub_bc9c990_rdx, f30) == 0x30, "sub_0xbc9c990 rdx+0x30 field");
static_assert(offsetof(sub_bc9c990_rdx, f40) == 0x40, "sub_0xbc9c990 rdx+0x40 field");
static_assert(offsetof(sub_bc9c990_rdx, f50) == 0x50, "sub_0xbc9c990 rdx+0x50 field");
static_assert(offsetof(sub_bc9c990_rdx, f60) == 0x60, "sub_0xbc9c990 rdx+0x60 field");
static_assert(offsetof(sub_bc9c990_rdx, f70) == 0x70, "sub_0xbc9c990 rdx+0x70 field");
static_assert(offsetof(sub_bc9c990_rdx, f80) == 0x80, "sub_0xbc9c990 rdx+0x80 field");
static_assert(offsetof(sub_bc9c990_rdx, f90) == 0x90, "sub_0xbc9c990 rdx+0x90 field");
static_assert(offsetof(sub_bc9c990_rdx, f94) == 0x94, "sub_0xbc9c990 rdx+0x94 field");
static_assert(offsetof(sub_bc9c990_rdx, fa4) == 0xa4, "sub_0xbc9c990 rdx+0xa4 field");
static_assert(offsetof(sub_bc9c990_rdx, fb4) == 0xb4, "sub_0xbc9c990 rdx+0xb4 field");
static_assert(offsetof(sub_bc9c990_rdx, fc4) == 0xc4, "sub_0xbc9c990 rdx+0xc4 field");
static_assert(offsetof(sub_bc9c990_rdx, fd4) == 0xd4, "sub_0xbc9c990 rdx+0xd4 field");
static_assert(offsetof(sub_bc9c990_rdx, fe4) == 0xe4, "sub_0xbc9c990 rdx+0xe4 field");
static_assert(offsetof(sub_bc9c990_rdx, ff4) == 0xf4, "sub_0xbc9c990 rdx+0xf4 field");
static_assert(offsetof(sub_bc9c990_rdx, f104) == 0x104, "sub_0xbc9c990 rdx+0x104 field");
static_assert(offsetof(sub_bc9c990_rdx, f114) == 0x114, "sub_0xbc9c990 rdx+0x114 field");
static_assert(offsetof(sub_bc9c990_rdx, f124) == 0x124, "sub_0xbc9c990 rdx+0x124 field");
static_assert(offsetof(sub_bc9c990_rdx, f134) == 0x134, "sub_0xbc9c990 rdx+0x134 field");
static_assert(offsetof(sub_bc9c990_rdx, f138) == 0x138, "sub_0xbc9c990 rdx+0x138 field");
static_assert(offsetof(sub_bc9c990_rdx, f13c) == 0x13c, "sub_0xbc9c990 rdx+0x13c field");
static_assert(offsetof(sub_bc9c990_rdx, f14c) == 0x14c, "sub_0xbc9c990 rdx+0x14c field");
static_assert(offsetof(sub_bc9c990_rdx, f15c) == 0x15c, "sub_0xbc9c990 rdx+0x15c field");
static_assert(sizeof(sub_bc9c990_rdx) >= 0x17b, "sub_0xbc9c990 rdx sizeof lower bound");

static_assert(offsetof(sub_bc9c990_r8, f0) == 0x0, "sub_0xbc9c990 r8+0x0 field");
static_assert(offsetof(sub_bc9c990_r8, f10) == 0x10, "sub_0xbc9c990 r8+0x10 field");
static_assert(sizeof(sub_bc9c990_r8) >= 0x18, "sub_0xbc9c990 r8 sizeof lower bound");

static_assert(offsetof(sub_bc9c990_r9, f0) == 0x0, "sub_0xbc9c990 r9+0x0 field");
static_assert(offsetof(sub_bc9c990_r9, f8) == 0x8, "sub_0xbc9c990 r9+0x8 field");
static_assert(offsetof(sub_bc9c990_r9, f10) == 0x10, "sub_0xbc9c990 r9+0x10 field");
static_assert(offsetof(sub_bc9c990_r9, f18) == 0x18, "sub_0xbc9c990 r9+0x18 field");
static_assert(offsetof(sub_bc9c990_r9, f20) == 0x20, "sub_0xbc9c990 r9+0x20 field");
static_assert(offsetof(sub_bc9c990_r9, f28) == 0x28, "sub_0xbc9c990 r9+0x28 field");
static_assert(offsetof(sub_bc9c990_r9, f30) == 0x30, "sub_0xbc9c990 r9+0x30 field");
static_assert(offsetof(sub_bc9c990_r9, f38) == 0x38, "sub_0xbc9c990 r9+0x38 field");
static_assert(offsetof(sub_bc9c990_r9, f40) == 0x40, "sub_0xbc9c990 r9+0x40 field");
static_assert(offsetof(sub_bc9c990_r9, f50) == 0x50, "sub_0xbc9c990 r9+0x50 field");
static_assert(sizeof(sub_bc9c990_r9) >= 0x58, "sub_0xbc9c990 r9 sizeof lower bound");

static_assert(offsetof(sub_bc9c990_rax, f0) == 0x0, "sub_0xbc9c990 rax+0x0 field");
static_assert(offsetof(sub_bc9c990_rax, f10) == 0x10, "sub_0xbc9c990 rax+0x10 field");
static_assert(offsetof(sub_bc9c990_rax, f20) == 0x20, "sub_0xbc9c990 rax+0x20 field");
static_assert(offsetof(sub_bc9c990_rax, f28) == 0x28, "sub_0xbc9c990 rax+0x28 field");
static_assert(offsetof(sub_bc9c990_rax, f38) == 0x38, "sub_0xbc9c990 rax+0x38 field");
static_assert(offsetof(sub_bc9c990_rax, f48) == 0x48, "sub_0xbc9c990 rax+0x48 field");
static_assert(offsetof(sub_bc9c990_rax, f50) == 0x50, "sub_0xbc9c990 rax+0x50 field");
static_assert(offsetof(sub_bc9c990_rax, f60) == 0x60, "sub_0xbc9c990 rax+0x60 field");
static_assert(sizeof(sub_bc9c990_rax) >= 0x68, "sub_0xbc9c990 rax sizeof lower bound");

static_assert(offsetof(sub_bc9c990_rbp, f90) == 0x90, "sub_0xbc9c990 rbp+0x90 field");
static_assert(offsetof(sub_bc9c990_rbp, f278) == 0x278, "sub_0xbc9c990 rbp+0x278 field");
static_assert(offsetof(sub_bc9c990_rbp, f288) == 0x288, "sub_0xbc9c990 rbp+0x288 field");
static_assert(offsetof(sub_bc9c990_rbp, f2b8) == 0x2b8, "sub_0xbc9c990 rbp+0x2b8 field");
static_assert(offsetof(sub_bc9c990_rbp, f2c0) == 0x2c0, "sub_0xbc9c990 rbp+0x2c0 field");
static_assert(offsetof(sub_bc9c990_rbp, f2c8) == 0x2c8, "sub_0xbc9c990 rbp+0x2c8 field");
static_assert(offsetof(sub_bc9c990_rbp, f340) == 0x340, "sub_0xbc9c990 rbp+0x340 field");
static_assert(offsetof(sub_bc9c990_rbp, f630) == 0x630, "sub_0xbc9c990 rbp+0x630 field");
static_assert(offsetof(sub_bc9c990_rbp, f638) == 0x638, "sub_0xbc9c990 rbp+0x638 field");
static_assert(offsetof(sub_bc9c990_rbp, f648) == 0x648, "sub_0xbc9c990 rbp+0x648 field");
static_assert(offsetof(sub_bc9c990_rbp, f658) == 0x658, "sub_0xbc9c990 rbp+0x658 field");
static_assert(offsetof(sub_bc9c990_rbp, f660) == 0x660, "sub_0xbc9c990 rbp+0x660 field");
static_assert(offsetof(sub_bc9c990_rbp, f670) == 0x670, "sub_0xbc9c990 rbp+0x670 field");
static_assert(offsetof(sub_bc9c990_rbp, f680) == 0x680, "sub_0xbc9c990 rbp+0x680 field");
static_assert(offsetof(sub_bc9c990_rbp, f688) == 0x688, "sub_0xbc9c990 rbp+0x688 field");
static_assert(offsetof(sub_bc9c990_rbp, f698) == 0x698, "sub_0xbc9c990 rbp+0x698 field");
static_assert(offsetof(sub_bc9c990_rbp, f6a8) == 0x6a8, "sub_0xbc9c990 rbp+0x6a8 field");
static_assert(offsetof(sub_bc9c990_rbp, f6b0) == 0x6b0, "sub_0xbc9c990 rbp+0x6b0 field");
static_assert(offsetof(sub_bc9c990_rbp, f6c0) == 0x6c0, "sub_0xbc9c990 rbp+0x6c0 field");
static_assert(offsetof(sub_bc9c990_rbp, f6c8) == 0x6c8, "sub_0xbc9c990 rbp+0x6c8 field");
static_assert(offsetof(sub_bc9c990_rbp, f6d0) == 0x6d0, "sub_0xbc9c990 rbp+0x6d0 field");
static_assert(offsetof(sub_bc9c990_rbp, f6e0) == 0x6e0, "sub_0xbc9c990 rbp+0x6e0 field");
static_assert(offsetof(sub_bc9c990_rbp, f6e8) == 0x6e8, "sub_0xbc9c990 rbp+0x6e8 field");
static_assert(offsetof(sub_bc9c990_rbp, f6f0) == 0x6f0, "sub_0xbc9c990 rbp+0x6f0 field");
static_assert(offsetof(sub_bc9c990_rbp, f6f8) == 0x6f8, "sub_0xbc9c990 rbp+0x6f8 field");
static_assert(offsetof(sub_bc9c990_rbp, f700) == 0x700, "sub_0xbc9c990 rbp+0x700 field");
static_assert(offsetof(sub_bc9c990_rbp, f708) == 0x708, "sub_0xbc9c990 rbp+0x708 field");
static_assert(offsetof(sub_bc9c990_rbp, f718) == 0x718, "sub_0xbc9c990 rbp+0x718 field");
static_assert(offsetof(sub_bc9c990_rbp, f9f8) == 0x9f8, "sub_0xbc9c990 rbp+0x9f8 field");
static_assert(offsetof(sub_bc9c990_rbp, fa30) == 0xa30, "sub_0xbc9c990 rbp+0xa30 field");
static_assert(offsetof(sub_bc9c990_rbp, fa38) == 0xa38, "sub_0xbc9c990 rbp+0xa38 field");
static_assert(offsetof(sub_bc9c990_rbp, fa78) == 0xa78, "sub_0xbc9c990 rbp+0xa78 field");
static_assert(offsetof(sub_bc9c990_rbp, fa80) == 0xa80, "sub_0xbc9c990 rbp+0xa80 field");
static_assert(offsetof(sub_bc9c990_rbp, fa90) == 0xa90, "sub_0xbc9c990 rbp+0xa90 field");
static_assert(offsetof(sub_bc9c990_rbp, faa0) == 0xaa0, "sub_0xbc9c990 rbp+0xaa0 field");
static_assert(offsetof(sub_bc9c990_rbp, fab0) == 0xab0, "sub_0xbc9c990 rbp+0xab0 field");
static_assert(offsetof(sub_bc9c990_rbp, fac0) == 0xac0, "sub_0xbc9c990 rbp+0xac0 field");
static_assert(offsetof(sub_bc9c990_rbp, fad0) == 0xad0, "sub_0xbc9c990 rbp+0xad0 field");
static_assert(offsetof(sub_bc9c990_rbp, fae0) == 0xae0, "sub_0xbc9c990 rbp+0xae0 field");
static_assert(offsetof(sub_bc9c990_rbp, faf0) == 0xaf0, "sub_0xbc9c990 rbp+0xaf0 field");
static_assert(offsetof(sub_bc9c990_rbp, fb00) == 0xb00, "sub_0xbc9c990 rbp+0xb00 field");
static_assert(offsetof(sub_bc9c990_rbp, fb10) == 0xb10, "sub_0xbc9c990 rbp+0xb10 field");
static_assert(offsetof(sub_bc9c990_rbp, fb14) == 0xb14, "sub_0xbc9c990 rbp+0xb14 field");
static_assert(offsetof(sub_bc9c990_rbp, fb24) == 0xb24, "sub_0xbc9c990 rbp+0xb24 field");
static_assert(offsetof(sub_bc9c990_rbp, fb34) == 0xb34, "sub_0xbc9c990 rbp+0xb34 field");
static_assert(offsetof(sub_bc9c990_rbp, fb44) == 0xb44, "sub_0xbc9c990 rbp+0xb44 field");
static_assert(offsetof(sub_bc9c990_rbp, fb54) == 0xb54, "sub_0xbc9c990 rbp+0xb54 field");
static_assert(offsetof(sub_bc9c990_rbp, fb64) == 0xb64, "sub_0xbc9c990 rbp+0xb64 field");
static_assert(offsetof(sub_bc9c990_rbp, fb74) == 0xb74, "sub_0xbc9c990 rbp+0xb74 field");
static_assert(offsetof(sub_bc9c990_rbp, fb84) == 0xb84, "sub_0xbc9c990 rbp+0xb84 field");
static_assert(offsetof(sub_bc9c990_rbp, fb94) == 0xb94, "sub_0xbc9c990 rbp+0xb94 field");
static_assert(offsetof(sub_bc9c990_rbp, fba4) == 0xba4, "sub_0xbc9c990 rbp+0xba4 field");
static_assert(offsetof(sub_bc9c990_rbp, fbb4) == 0xbb4, "sub_0xbc9c990 rbp+0xbb4 field");
static_assert(offsetof(sub_bc9c990_rbp, fbb8) == 0xbb8, "sub_0xbc9c990 rbp+0xbb8 field");
static_assert(offsetof(sub_bc9c990_rbp, fbbc) == 0xbbc, "sub_0xbc9c990 rbp+0xbbc field");
static_assert(offsetof(sub_bc9c990_rbp, fbcc) == 0xbcc, "sub_0xbc9c990 rbp+0xbcc field");
static_assert(offsetof(sub_bc9c990_rbp, fbdc) == 0xbdc, "sub_0xbc9c990 rbp+0xbdc field");
static_assert(offsetof(sub_bc9c990_rbp, fc08) == 0xc08, "sub_0xbc9c990 rbp+0xc08 field");
static_assert(offsetof(sub_bc9c990_rbp, fc10) == 0xc10, "sub_0xbc9c990 rbp+0xc10 field");
static_assert(offsetof(sub_bc9c990_rbp, fc18) == 0xc18, "sub_0xbc9c990 rbp+0xc18 field");
static_assert(offsetof(sub_bc9c990_rbp, fc28) == 0xc28, "sub_0xbc9c990 rbp+0xc28 field");
static_assert(offsetof(sub_bc9c990_rbp, fc30) == 0xc30, "sub_0xbc9c990 rbp+0xc30 field");
static_assert(offsetof(sub_bc9c990_rbp, fc38) == 0xc38, "sub_0xbc9c990 rbp+0xc38 field");
static_assert(offsetof(sub_bc9c990_rbp, fc48) == 0xc48, "sub_0xbc9c990 rbp+0xc48 field");
static_assert(offsetof(sub_bc9c990_rbp, fc58) == 0xc58, "sub_0xbc9c990 rbp+0xc58 field");
static_assert(offsetof(sub_bc9c990_rbp, fc60) == 0xc60, "sub_0xbc9c990 rbp+0xc60 field");
static_assert(offsetof(sub_bc9c990_rbp, fc70) == 0xc70, "sub_0xbc9c990 rbp+0xc70 field");
static_assert(offsetof(sub_bc9c990_rbp, fc80) == 0xc80, "sub_0xbc9c990 rbp+0xc80 field");
static_assert(offsetof(sub_bc9c990_rbp, fc88) == 0xc88, "sub_0xbc9c990 rbp+0xc88 field");
static_assert(offsetof(sub_bc9c990_rbp, fc98) == 0xc98, "sub_0xbc9c990 rbp+0xc98 field");
static_assert(offsetof(sub_bc9c990_rbp, fca0) == 0xca0, "sub_0xbc9c990 rbp+0xca0 field");
static_assert(offsetof(sub_bc9c990_rbp, fcd8) == 0xcd8, "sub_0xbc9c990 rbp+0xcd8 field");
static_assert(offsetof(sub_bc9c990_rbp, fce0) == 0xce0, "sub_0xbc9c990 rbp+0xce0 field");
static_assert(offsetof(sub_bc9c990_rbp, fcf8) == 0xcf8, "sub_0xbc9c990 rbp+0xcf8 field");
static_assert(offsetof(sub_bc9c990_rbp, fd00) == 0xd00, "sub_0xbc9c990 rbp+0xd00 field");
static_assert(offsetof(sub_bc9c990_rbp, fd08) == 0xd08, "sub_0xbc9c990 rbp+0xd08 field");
static_assert(offsetof(sub_bc9c990_rbp, fd10) == 0xd10, "sub_0xbc9c990 rbp+0xd10 field");
static_assert(offsetof(sub_bc9c990_rbp, fd18) == 0xd18, "sub_0xbc9c990 rbp+0xd18 field");
static_assert(offsetof(sub_bc9c990_rbp, fd20) == 0xd20, "sub_0xbc9c990 rbp+0xd20 field");
static_assert(offsetof(sub_bc9c990_rbp, fd28) == 0xd28, "sub_0xbc9c990 rbp+0xd28 field");
static_assert(offsetof(sub_bc9c990_rbp, fd30) == 0xd30, "sub_0xbc9c990 rbp+0xd30 field");
static_assert(offsetof(sub_bc9c990_rbp, fd38) == 0xd38, "sub_0xbc9c990 rbp+0xd38 field");
static_assert(offsetof(sub_bc9c990_rbp, fd40) == 0xd40, "sub_0xbc9c990 rbp+0xd40 field");
static_assert(offsetof(sub_bc9c990_rbp, fd48) == 0xd48, "sub_0xbc9c990 rbp+0xd48 field");
static_assert(offsetof(sub_bc9c990_rbp, fd50) == 0xd50, "sub_0xbc9c990 rbp+0xd50 field");
static_assert(offsetof(sub_bc9c990_rbp, fd60) == 0xd60, "sub_0xbc9c990 rbp+0xd60 field");
static_assert(offsetof(sub_bc9c990_rbp, fd76) == 0xd76, "sub_0xbc9c990 rbp+0xd76 field");
static_assert(offsetof(sub_bc9c990_rbp, fd77) == 0xd77, "sub_0xbc9c990 rbp+0xd77 field");
static_assert(offsetof(sub_bc9c990_rbp, fd78) == 0xd78, "sub_0xbc9c990 rbp+0xd78 field");
static_assert(offsetof(sub_bc9c990_rbp, fdd0) == 0xdd0, "sub_0xbc9c990 rbp+0xdd0 field");
static_assert(offsetof(sub_bc9c990_rbp, fdd8) == 0xdd8, "sub_0xbc9c990 rbp+0xdd8 field");
static_assert(offsetof(sub_bc9c990_rbp, fde0) == 0xde0, "sub_0xbc9c990 rbp+0xde0 field");
static_assert(offsetof(sub_bc9c990_rbp, fde8) == 0xde8, "sub_0xbc9c990 rbp+0xde8 field");
static_assert(offsetof(sub_bc9c990_rbp, fdf0) == 0xdf0, "sub_0xbc9c990 rbp+0xdf0 field");
static_assert(offsetof(sub_bc9c990_rbp, fdf8) == 0xdf8, "sub_0xbc9c990 rbp+0xdf8 field");
static_assert(sizeof(sub_bc9c990_rbp) >= 0xe00, "sub_0xbc9c990 rbp sizeof lower bound");

static_assert(offsetof(sub_bc9c990_rdi, f0) == 0x0, "sub_0xbc9c990 rdi+0x0 field");
static_assert(offsetof(sub_bc9c990_rdi, f10) == 0x10, "sub_0xbc9c990 rdi+0x10 field");
static_assert(offsetof(sub_bc9c990_rdi, f20) == 0x20, "sub_0xbc9c990 rdi+0x20 field");
static_assert(sizeof(sub_bc9c990_rdi) >= 0x28, "sub_0xbc9c990 rdi sizeof lower bound");

static_assert(offsetof(sub_bc9c990_rsp, f20) == 0x20, "sub_0xbc9c990 rsp+0x20 field");
static_assert(offsetof(sub_bc9c990_rsp, f28) == 0x28, "sub_0xbc9c990 rsp+0x28 field");
static_assert(offsetof(sub_bc9c990_rsp, f80) == 0x80, "sub_0xbc9c990 rsp+0x80 field");
static_assert(sizeof(sub_bc9c990_rsp) >= 0x81, "sub_0xbc9c990 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) recovered from the prologue and the argument
// registers: rcx=a0, rdx=a1, r8=a2, r9=a3, then stack arguments a4..a9 read from
// [rbp+0xDD0], [rbp+0xDD8], [rbp+0xDE0], [rbp+0xDE8], [rbp+0xDF0], [rbp+0xDF8].
// 0xbc9c990  push rbp; 0xbc9c991  push r14; 0xbc9c993  push rsi; 0xbc9c994  push rdi
std::uintptr_t sub_bc9c990(void* a0, const void* a1, void* a2, void* a3,
                           void* a4, void* a5, void* a6, void* a7,
                           void* a8, void* a9);

} // namespace native::helpers
