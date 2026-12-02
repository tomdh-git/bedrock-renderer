#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56a9b00, reverse-engineered from the disassembly
// of [0x56a9b00, 0x56aafc5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x56a9b42:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56a9b46:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56a9b51:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x56a9b78:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56aa735:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56aa72d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56aa722:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56aa739:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56aa731:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56aa26f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56aa320:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56aa25f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56aa264:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56aa2e9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x56aa006:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56aa015:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x56aa024:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x56aa033:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x56aa042:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x56aa051:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x56aa060:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x56aa06f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x56aa07e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x56aa09a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x56aa0a9:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x56aa0b8:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x56aa0c7:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x56aa0d6:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x56aa0e5:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x56aa0f4:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x56aa103:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x56aa112:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x56a9baf:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x56a9e86:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x56a9ec2:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x56a9e9c:R, 0x56a9eb3:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56a9c5c:R, 0x56aa1d5:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56a9c62:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56aa1d0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56a9c7f:R, 0x56a9cb2:R, 0x56a9d32:R, 0x56a9d65:R, 0x56a9d9f:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56a9bca:R, 0x56a9d0a:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x56a9c82:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x56a9cc2:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x56a9d0e:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x56a9d2b:R, 0x56a9d5e:R, 0x56a9d98:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56aa7f5:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56aa821:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x56aa82c:W, 0x56aac07:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56aa830:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56aa7f8:W, 0x56aa834:W, 0x56aac01:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56aa862:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56aa866:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56aa86a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56aa86e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56aa879:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56aa887:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56aa895:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56aa8a3:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56aa8d2:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56aa8d9:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56aa8e7:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56aa8f5:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56aa903:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x56aa911:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x56aa91f:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x56aa92d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x56aa989:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x56aa996:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x56aa972:W, 0x56aa99d:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x56aa942:W, 0x56aa9d0:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x56aaa23:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x56aabac:R, 0x56aabfa:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x56aabe4:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56aab9f:R, 0x56aabef:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x56aa9d7:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x56aaa57:R, 0x56aab7a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x56aaa2a:W, 0x56aaa3f:W, 0x56aaa64:W, 0x56aab6e:R, 0x56aab94:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56aaadb:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x56aab19:R, 0x56aab67:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x56aab51:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56aab0c:R, 0x56aab5c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x56aaa95:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x56aa382:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56a9d24:W, 0x56a9d49:R, 0x56a9d57:W, 0x56a9d7c:R, 0x56a9d91:W, 0x56a9da6:R, 0x56aa3df:W, 0x56aa785:R, 0x56aa7b1:W, 0x56aadde:R, 0x56aae2c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x56aa3e6:W, 0x56aa78c:R, 0x56aa79b:W, 0x56aae16:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x56aa7a6:W, 0x56aadca:R, 0x56aae21:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56aa411:W, 0x56aa7b8:R, 0x56aadbe:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56aa41f:W, 0x56aa7c3:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56aa44e:W, 0x56aa7e7:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56aa480:W, 0x56aa813:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x56aa48e:W, 0x56aa81a:R, 0x56aa825:W, 0x56aada2:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x56aa495:W, 0x56aa801:R, 0x56aa808:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56aa454:W, 0x56aa49c:W, 0x56aa7ee:R, 0x56aad99:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56aa4ce:W, 0x56aa846:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56aa4d5:W, 0x56aa84d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56aa4dc:W, 0x56aa854:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56aa4e3:W, 0x56aa85b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x56aa4f1:W, 0x56aa872:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x56aa4ff:W, 0x56aa880:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x56aa50d:W, 0x56aa88e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x56aa51b:W, 0x56aa89c:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56aa54c:W, 0x56aa8c4:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x56aa553:W, 0x56aa8cb:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x56aa561:W, 0x56aa8e0:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x56aa56f:W, 0x56aa8ee:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x56aa57d:W, 0x56aa8fc:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x56aa58b:W, 0x56aa90a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56aa599:W, 0x56aa918:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x56aa5a7:W, 0x56aa926:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x56aa5fc:W, 0x56aa982:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x56aa609:W, 0x56aa98f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x56aa5e5:W, 0x56aa610:W, 0x56aa979:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x56aa5bd:W, 0x56aa63b:W, 0x56aa949:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x56aa687:W, 0x56aaa15:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x56aaa0e:W, 0x56aad44:R, 0x56aad92:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x56aa9f8:W, 0x56aad7c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x56aaa03:W, 0x56aad37:R, 0x56aad87:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x56aa642:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x56aa37b:R, 0x56aa695:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x56aa69c:W, 0x56aaa1c:R, 0x56aaa6b:R, 0x56aaa8a:W, 0x56aad0d:R, 0x56aad2c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x56a9bd5:W, 0x56a9be3:R, 0x56a9c0d:R, 0x56a9cb5:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x56a9bdc:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x56a9bea:W, 0x56a9c6b:R, 0x56a9c98:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x56a9d39:R, 0x56a9d6c:R, 0x56a9d8a:W, 0x56a9db6:R, 0x56a9e46:R, 0x56a9e8d:W, 0x56aa40a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x56a9ec9:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x56a9ed0:W, 0x56aa418:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x56a9eea:W, 0x56aa440:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56a9ef8:W, 0x56aa472:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x56a9fa3:W, 0x56aa479:R, 0x56aa487:W, 0x56aaee7:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x56a9faa:W, 0x56a9fd5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x56a9fbc:W, 0x56aa460:R, 0x56aa467:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x56a9ef1:W, 0x56a9ff8:W, 0x56aa447:R, 0x56aaeda:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x56a9fff:W, 0x56aa1bf:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x56aa1c9:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x56aa00e:W, 0x56aa4b2:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56aa01d:W, 0x56aa4b9:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56aa02c:W, 0x56aa4c0:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56aa03b:W, 0x56aa4c7:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56aa04a:W, 0x56aa4ea:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x56aa059:W, 0x56aa4f8:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x56aa068:W, 0x56aa506:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x56aa077:W, 0x56aa514:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x56aa0a2:W, 0x56aa53e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x56aa0b1:W, 0x56aa545:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x56aa0c0:W, 0x56aa55a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x56aa0cf:W, 0x56aa568:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x56aa0de:W, 0x56aa576:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x56aa0ed:W, 0x56aa584:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x56aa0fc:W, 0x56aa592:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x56aa10b:W, 0x56aa5a0:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x56aa176:W, 0x56aa5f5:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x56aa180:W, 0x56aa602:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x56aa157:W, 0x56aa187:W, 0x56aa5ec:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x56aa124:W, 0x56aa1b8:W, 0x56aa5c4:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x56a9b5c:R, 0x56a9c17:R, 0x56a9ca2:R, 0x56a9ce2:R, 0x56aa258:W, 0x56aa36d:R, 0x56aa680:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x56aa214:R, 0x56aa237:R, 0x56aa64d:R, 0x56aa679:W, 0x56aae85:R, 0x56aaed3:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x56aa230:W, 0x56aa663:W, 0x56aaebd:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x56aa1d9:W, 0x56aa66e:W, 0x56aae78:R, 0x56aaec8:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x56aa1e4:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x56a9e02:R, 0x56aa251:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56aa1fe:R, 0x56aa207:R, 0x56aaf41:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56aa1ef:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x56aa1f6:R, 0x56aaf30:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x56aa299:W, 0x56aa2ac:R, 0x56aa33b:W, 0x56aa3c3:R, 0x56aa77e:W, 0x56aaad4:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x56aa749:W, 0x56aaacd:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x56aa342:W, 0x56aa3ca:R, 0x56aa770:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x56aa349:W, 0x56aaab7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x56aa777:W, 0x56aaac2:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x56aa73e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x56aa71b:R, 0x56aaaa0:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x56aa6a3:R, 0x56aa6b3:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x56aa6ba:R, 0x56aa6d3:W, 0x56aacd5:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x56aa750:R, 0x56aa757:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x56aa75e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56aa6c1:R, 0x56aa6c8:W, 0x56aacc8:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56a9e18:W, 0x56aac31:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x56a9b34:W, 0x56aaaf8:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x56a9dfb:W, 0x56a9f25:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56a9dce:W, 0x56a9f32:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x56a9b55:W, 0x56aa13f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x56a9b7c:W, 0x56aa18e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x56a9b4a:W, 0x56a9ba2:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x56a9b67:W, 0x56a9e09:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x56aa3d8:W, 0x56aa403:W, 0x56aae40:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x56aa3d1:W, 0x56aa3ed:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x56aa3f8:W, 0x56aae33:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x56aa273:W, 0x56aa38b:R, 0x56aa6ec:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x56aa6e5:W, 0x56aa709:W, 0x56aac90:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x56aa27a:W, 0x56aa769:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x56aa285:W, 0x56aa362:R, 0x56aa6f3:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x56aa6fe:W, 0x56aac83:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56aa6da:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x56a9e3b:R, 0x56a9ea6:W, 0x56a9fdc:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56a9e1f:W, 0x56a9fc6:R, 0x56aadd5:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56a9ddf:W, 0x56a9f46:R, 0x56a9fb1:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56a9b71:W, 0x56a9bc3:R, 0x56a9d03:R, 0x56aa12b:R, 0x56aa15e:R, 0x56aa16b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x56a9b83:W, 0x56a9cd0:R, 0x56a9cf0:R, 0x56a9d15:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x56a9b29:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x56a9b22:W, 0x56aaf77:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x56a9b1b:W, 0x56aaf7e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56a9b3b:R, 0x56a9c1e:R, 0x56a9ca9:R, 0x56a9ce9:R, 0x56aa374:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x56a9bb6:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56aa726:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x56aa710:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56a9c30:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x56a9c3c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56a9c40:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56a9c49:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56a9ebc:RW, 0x56a9f39:R, 0x56a9f5f:R, 0x56a9f6d:R, 0x56a9f70:R, 0x56a9f82:R, 0x56aa119:R, 0x56aa146:R, 0x56aa195:R, 0x56aa654:R, 0x56aaae5:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56aa392:R, 0x56aab20:R, 0x56aabb3:R, 0x56aac3e:R, 0x56aac97:R, 0x56aacdc:R, 0x56aad4b:R, 0x56aade5:R, 0x56aae47:R, 0x56aae8c:R, 0x56aaf48:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x56a9eaf:RW, 0x56a9f67:RW, 0x56a9f85:R, 0x56aa2dc:R, 0x56aaa53:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56a9f7c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56aa149:R, 0x56aa198:R, 0x56aa657:R, 0x56aaaf4:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x56aa19c:R, 0x56aaa80:R, 0x56aaaec:W, 0x56aab8a:R, 0x56aad22:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x56aa1a0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x56aa165:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56aa132:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56a9bf1:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56aa08f:R, 0x56aa2d9:R, 0x56aa717:R, 0x56aaa50:R, 0x56aaa7d:R, 0x56aaae2:R, 0x56aab87:R, 0x56aad1f:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56aa085:R, 0x56aaaf0:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56aaae8:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x56aa172:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x56aa17c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a9b00_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56a9d40:W, 0x56a9d73:W, 0x56a9dad:W, 0x56aaf9e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56a9b13:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56a9b00_rdx, f10) == 0x10, "sub_0x56a9b00 rdx+0x10 field");
static_assert(offsetof(sub_56a9b00_rdx, f18) == 0x18, "sub_0x56a9b00 rdx+0x18 field");
static_assert(offsetof(sub_56a9b00_rdx, f28) == 0x28, "sub_0x56a9b00 rdx+0x28 field");
static_assert(offsetof(sub_56a9b00_rdx, f60) == 0x60, "sub_0x56a9b00 rdx+0x60 field");
static_assert(sizeof(sub_56a9b00_rdx) >= 0x61, "sub_0x56a9b00 rdx sizeof lower bound");

static_assert(offsetof(sub_56a9b00_r9, f0) == 0x0, "sub_0x56a9b00 r9+0x0 field");
static_assert(offsetof(sub_56a9b00_r9, f10) == 0x10, "sub_0x56a9b00 r9+0x10 field");
static_assert(sizeof(sub_56a9b00_r9) >= 0x18, "sub_0x56a9b00 r9 sizeof lower bound");

static_assert(offsetof(sub_56a9b00_r10, f0) == 0x0, "sub_0x56a9b00 r10+0x0 field");
static_assert(offsetof(sub_56a9b00_r10, f10) == 0x10, "sub_0x56a9b00 r10+0x10 field");
static_assert(offsetof(sub_56a9b00_r10, f20) == 0x20, "sub_0x56a9b00 r10+0x20 field");
static_assert(sizeof(sub_56a9b00_r10) >= 0x21, "sub_0x56a9b00 r10 sizeof lower bound");

static_assert(offsetof(sub_56a9b00_r12, f0) == 0x0, "sub_0x56a9b00 r12+0x0 field");
static_assert(offsetof(sub_56a9b00_r12, f10) == 0x10, "sub_0x56a9b00 r12+0x10 field");
static_assert(offsetof(sub_56a9b00_r12, f18) == 0x18, "sub_0x56a9b00 r12+0x18 field");
static_assert(offsetof(sub_56a9b00_r12, f28) == 0x28, "sub_0x56a9b00 r12+0x28 field");
static_assert(sizeof(sub_56a9b00_r12) >= 0x29, "sub_0x56a9b00 r12 sizeof lower bound");

static_assert(offsetof(sub_56a9b00_r14, f118) == 0x118, "sub_0x56a9b00 r14+0x118 field");
static_assert(offsetof(sub_56a9b00_r14, f128) == 0x128, "sub_0x56a9b00 r14+0x128 field");
static_assert(offsetof(sub_56a9b00_r14, f138) == 0x138, "sub_0x56a9b00 r14+0x138 field");
static_assert(offsetof(sub_56a9b00_r14, f148) == 0x148, "sub_0x56a9b00 r14+0x148 field");
static_assert(offsetof(sub_56a9b00_r14, f158) == 0x158, "sub_0x56a9b00 r14+0x158 field");
static_assert(offsetof(sub_56a9b00_r14, f168) == 0x168, "sub_0x56a9b00 r14+0x168 field");
static_assert(offsetof(sub_56a9b00_r14, f178) == 0x178, "sub_0x56a9b00 r14+0x178 field");
static_assert(offsetof(sub_56a9b00_r14, f188) == 0x188, "sub_0x56a9b00 r14+0x188 field");
static_assert(offsetof(sub_56a9b00_r14, f198) == 0x198, "sub_0x56a9b00 r14+0x198 field");
static_assert(offsetof(sub_56a9b00_r14, f1ac) == 0x1ac, "sub_0x56a9b00 r14+0x1ac field");
static_assert(offsetof(sub_56a9b00_r14, f1bc) == 0x1bc, "sub_0x56a9b00 r14+0x1bc field");
static_assert(offsetof(sub_56a9b00_r14, f1cc) == 0x1cc, "sub_0x56a9b00 r14+0x1cc field");
static_assert(offsetof(sub_56a9b00_r14, f1dc) == 0x1dc, "sub_0x56a9b00 r14+0x1dc field");
static_assert(offsetof(sub_56a9b00_r14, f1ec) == 0x1ec, "sub_0x56a9b00 r14+0x1ec field");
static_assert(offsetof(sub_56a9b00_r14, f1fc) == 0x1fc, "sub_0x56a9b00 r14+0x1fc field");
static_assert(offsetof(sub_56a9b00_r14, f20c) == 0x20c, "sub_0x56a9b00 r14+0x20c field");
static_assert(offsetof(sub_56a9b00_r14, f21c) == 0x21c, "sub_0x56a9b00 r14+0x21c field");
static_assert(offsetof(sub_56a9b00_r14, f22c) == 0x22c, "sub_0x56a9b00 r14+0x22c field");
static_assert(offsetof(sub_56a9b00_r14, f240) == 0x240, "sub_0x56a9b00 r14+0x240 field");
static_assert(offsetof(sub_56a9b00_r14, f258) == 0x258, "sub_0x56a9b00 r14+0x258 field");
static_assert(offsetof(sub_56a9b00_r14, f260) == 0x260, "sub_0x56a9b00 r14+0x260 field");
static_assert(offsetof(sub_56a9b00_r14, f268) == 0x268, "sub_0x56a9b00 r14+0x268 field");
static_assert(sizeof(sub_56a9b00_r14) >= 0x270, "sub_0x56a9b00 r14 sizeof lower bound");

static_assert(offsetof(sub_56a9b00_r15, f0) == 0x0, "sub_0x56a9b00 r15+0x0 field");
static_assert(offsetof(sub_56a9b00_r15, f10) == 0x10, "sub_0x56a9b00 r15+0x10 field");
static_assert(sizeof(sub_56a9b00_r15) >= 0x20, "sub_0x56a9b00 r15 sizeof lower bound");

static_assert(offsetof(sub_56a9b00_rax, f0) == 0x0, "sub_0x56a9b00 rax+0x0 field");
static_assert(offsetof(sub_56a9b00_rax, f8) == 0x8, "sub_0x56a9b00 rax+0x8 field");
static_assert(offsetof(sub_56a9b00_rax, f10) == 0x10, "sub_0x56a9b00 rax+0x10 field");
static_assert(offsetof(sub_56a9b00_rax, f20) == 0x20, "sub_0x56a9b00 rax+0x20 field");
static_assert(offsetof(sub_56a9b00_rax, f9d0) == 0x9d0, "sub_0x56a9b00 rax+0x9d0 field");
static_assert(offsetof(sub_56a9b00_rax, fa78) == 0xa78, "sub_0x56a9b00 rax+0xa78 field");
static_assert(sizeof(sub_56a9b00_rax) >= 0xa80, "sub_0x56a9b00 rax sizeof lower bound");

static_assert(offsetof(sub_56a9b00_rbp, f0) == 0x0, "sub_0x56a9b00 rbp+0x0 field");
static_assert(offsetof(sub_56a9b00_rbp, f8) == 0x8, "sub_0x56a9b00 rbp+0x8 field");
static_assert(offsetof(sub_56a9b00_rbp, f18) == 0x18, "sub_0x56a9b00 rbp+0x18 field");
static_assert(offsetof(sub_56a9b00_rbp, f28) == 0x28, "sub_0x56a9b00 rbp+0x28 field");
static_assert(offsetof(sub_56a9b00_rbp, f30) == 0x30, "sub_0x56a9b00 rbp+0x30 field");
static_assert(offsetof(sub_56a9b00_rbp, f48) == 0x48, "sub_0x56a9b00 rbp+0x48 field");
static_assert(offsetof(sub_56a9b00_rbp, f58) == 0x58, "sub_0x56a9b00 rbp+0x58 field");
static_assert(offsetof(sub_56a9b00_rbp, f68) == 0x68, "sub_0x56a9b00 rbp+0x68 field");
static_assert(offsetof(sub_56a9b00_rbp, f78) == 0x78, "sub_0x56a9b00 rbp+0x78 field");
static_assert(offsetof(sub_56a9b00_rbp, f88) == 0x88, "sub_0x56a9b00 rbp+0x88 field");
static_assert(offsetof(sub_56a9b00_rbp, f98) == 0x98, "sub_0x56a9b00 rbp+0x98 field");
static_assert(offsetof(sub_56a9b00_rbp, fa8) == 0xa8, "sub_0x56a9b00 rbp+0xa8 field");
static_assert(offsetof(sub_56a9b00_rbp, fb8) == 0xb8, "sub_0x56a9b00 rbp+0xb8 field");
static_assert(offsetof(sub_56a9b00_rbp, fdc) == 0xdc, "sub_0x56a9b00 rbp+0xdc field");
static_assert(offsetof(sub_56a9b00_rbp, fec) == 0xec, "sub_0x56a9b00 rbp+0xec field");
static_assert(offsetof(sub_56a9b00_rbp, ffc) == 0xfc, "sub_0x56a9b00 rbp+0xfc field");
static_assert(offsetof(sub_56a9b00_rbp, f10c) == 0x10c, "sub_0x56a9b00 rbp+0x10c field");
static_assert(offsetof(sub_56a9b00_rbp, f11c) == 0x11c, "sub_0x56a9b00 rbp+0x11c field");
static_assert(offsetof(sub_56a9b00_rbp, f12c) == 0x12c, "sub_0x56a9b00 rbp+0x12c field");
static_assert(offsetof(sub_56a9b00_rbp, f13c) == 0x13c, "sub_0x56a9b00 rbp+0x13c field");
static_assert(offsetof(sub_56a9b00_rbp, f14c) == 0x14c, "sub_0x56a9b00 rbp+0x14c field");
static_assert(offsetof(sub_56a9b00_rbp, f18c) == 0x18c, "sub_0x56a9b00 rbp+0x18c field");
static_assert(offsetof(sub_56a9b00_rbp, f190) == 0x190, "sub_0x56a9b00 rbp+0x190 field");
static_assert(offsetof(sub_56a9b00_rbp, f1a0) == 0x1a0, "sub_0x56a9b00 rbp+0x1a0 field");
static_assert(offsetof(sub_56a9b00_rbp, f1e4) == 0x1e4, "sub_0x56a9b00 rbp+0x1e4 field");
static_assert(offsetof(sub_56a9b00_rbp, f1e8) == 0x1e8, "sub_0x56a9b00 rbp+0x1e8 field");
static_assert(offsetof(sub_56a9b00_rbp, f1f0) == 0x1f0, "sub_0x56a9b00 rbp+0x1f0 field");
static_assert(offsetof(sub_56a9b00_rbp, f200) == 0x200, "sub_0x56a9b00 rbp+0x200 field");
static_assert(offsetof(sub_56a9b00_rbp, f208) == 0x208, "sub_0x56a9b00 rbp+0x208 field");
static_assert(offsetof(sub_56a9b00_rbp, f210) == 0x210, "sub_0x56a9b00 rbp+0x210 field");
static_assert(offsetof(sub_56a9b00_rbp, f218) == 0x218, "sub_0x56a9b00 rbp+0x218 field");
static_assert(offsetof(sub_56a9b00_rbp, f250) == 0x250, "sub_0x56a9b00 rbp+0x250 field");
static_assert(offsetof(sub_56a9b00_rbp, f258) == 0x258, "sub_0x56a9b00 rbp+0x258 field");
static_assert(offsetof(sub_56a9b00_rbp, f260) == 0x260, "sub_0x56a9b00 rbp+0x260 field");
static_assert(offsetof(sub_56a9b00_rbp, f270) == 0x270, "sub_0x56a9b00 rbp+0x270 field");
static_assert(offsetof(sub_56a9b00_rbp, f278) == 0x278, "sub_0x56a9b00 rbp+0x278 field");
static_assert(offsetof(sub_56a9b00_rbp, f280) == 0x280, "sub_0x56a9b00 rbp+0x280 field");
static_assert(offsetof(sub_56a9b00_rbp, f288) == 0x288, "sub_0x56a9b00 rbp+0x288 field");
static_assert(offsetof(sub_56a9b00_rbp, f2b0) == 0x2b0, "sub_0x56a9b00 rbp+0x2b0 field");
static_assert(offsetof(sub_56a9b00_rbp, f2c0) == 0x2c0, "sub_0x56a9b00 rbp+0x2c0 field");
static_assert(offsetof(sub_56a9b00_rbp, f2c8) == 0x2c8, "sub_0x56a9b00 rbp+0x2c8 field");
static_assert(offsetof(sub_56a9b00_rbp, f2d0) == 0x2d0, "sub_0x56a9b00 rbp+0x2d0 field");
static_assert(offsetof(sub_56a9b00_rbp, f2e0) == 0x2e0, "sub_0x56a9b00 rbp+0x2e0 field");
static_assert(offsetof(sub_56a9b00_rbp, f300) == 0x300, "sub_0x56a9b00 rbp+0x300 field");
static_assert(offsetof(sub_56a9b00_rbp, f308) == 0x308, "sub_0x56a9b00 rbp+0x308 field");
static_assert(offsetof(sub_56a9b00_rbp, f318) == 0x318, "sub_0x56a9b00 rbp+0x318 field");
static_assert(offsetof(sub_56a9b00_rbp, f328) == 0x328, "sub_0x56a9b00 rbp+0x328 field");
static_assert(offsetof(sub_56a9b00_rbp, f330) == 0x330, "sub_0x56a9b00 rbp+0x330 field");
static_assert(offsetof(sub_56a9b00_rbp, f348) == 0x348, "sub_0x56a9b00 rbp+0x348 field");
static_assert(offsetof(sub_56a9b00_rbp, f358) == 0x358, "sub_0x56a9b00 rbp+0x358 field");
static_assert(offsetof(sub_56a9b00_rbp, f368) == 0x368, "sub_0x56a9b00 rbp+0x368 field");
static_assert(offsetof(sub_56a9b00_rbp, f378) == 0x378, "sub_0x56a9b00 rbp+0x378 field");
static_assert(offsetof(sub_56a9b00_rbp, f388) == 0x388, "sub_0x56a9b00 rbp+0x388 field");
static_assert(offsetof(sub_56a9b00_rbp, f398) == 0x398, "sub_0x56a9b00 rbp+0x398 field");
static_assert(offsetof(sub_56a9b00_rbp, f3a8) == 0x3a8, "sub_0x56a9b00 rbp+0x3a8 field");
static_assert(offsetof(sub_56a9b00_rbp, f3b8) == 0x3b8, "sub_0x56a9b00 rbp+0x3b8 field");
static_assert(offsetof(sub_56a9b00_rbp, f3dc) == 0x3dc, "sub_0x56a9b00 rbp+0x3dc field");
static_assert(offsetof(sub_56a9b00_rbp, f3ec) == 0x3ec, "sub_0x56a9b00 rbp+0x3ec field");
static_assert(offsetof(sub_56a9b00_rbp, f3fc) == 0x3fc, "sub_0x56a9b00 rbp+0x3fc field");
static_assert(offsetof(sub_56a9b00_rbp, f40c) == 0x40c, "sub_0x56a9b00 rbp+0x40c field");
static_assert(offsetof(sub_56a9b00_rbp, f41c) == 0x41c, "sub_0x56a9b00 rbp+0x41c field");
static_assert(offsetof(sub_56a9b00_rbp, f42c) == 0x42c, "sub_0x56a9b00 rbp+0x42c field");
static_assert(offsetof(sub_56a9b00_rbp, f43c) == 0x43c, "sub_0x56a9b00 rbp+0x43c field");
static_assert(offsetof(sub_56a9b00_rbp, f44c) == 0x44c, "sub_0x56a9b00 rbp+0x44c field");
static_assert(offsetof(sub_56a9b00_rbp, f48c) == 0x48c, "sub_0x56a9b00 rbp+0x48c field");
static_assert(offsetof(sub_56a9b00_rbp, f490) == 0x490, "sub_0x56a9b00 rbp+0x490 field");
static_assert(offsetof(sub_56a9b00_rbp, f4a0) == 0x4a0, "sub_0x56a9b00 rbp+0x4a0 field");
static_assert(offsetof(sub_56a9b00_rbp, f4e4) == 0x4e4, "sub_0x56a9b00 rbp+0x4e4 field");
static_assert(offsetof(sub_56a9b00_rbp, f4e8) == 0x4e8, "sub_0x56a9b00 rbp+0x4e8 field");
static_assert(offsetof(sub_56a9b00_rbp, f4f0) == 0x4f0, "sub_0x56a9b00 rbp+0x4f0 field");
static_assert(offsetof(sub_56a9b00_rbp, f500) == 0x500, "sub_0x56a9b00 rbp+0x500 field");
static_assert(offsetof(sub_56a9b00_rbp, f508) == 0x508, "sub_0x56a9b00 rbp+0x508 field");
static_assert(offsetof(sub_56a9b00_rbp, f510) == 0x510, "sub_0x56a9b00 rbp+0x510 field");
static_assert(offsetof(sub_56a9b00_rbp, f518) == 0x518, "sub_0x56a9b00 rbp+0x518 field");
static_assert(offsetof(sub_56a9b00_rbp, f550) == 0x550, "sub_0x56a9b00 rbp+0x550 field");
static_assert(offsetof(sub_56a9b00_rbp, f560) == 0x560, "sub_0x56a9b00 rbp+0x560 field");
static_assert(offsetof(sub_56a9b00_rbp, f568) == 0x568, "sub_0x56a9b00 rbp+0x568 field");
static_assert(offsetof(sub_56a9b00_rbp, f598) == 0x598, "sub_0x56a9b00 rbp+0x598 field");
static_assert(offsetof(sub_56a9b00_rbp, f5a0) == 0x5a0, "sub_0x56a9b00 rbp+0x5a0 field");
static_assert(offsetof(sub_56a9b00_rbp, f5a8) == 0x5a8, "sub_0x56a9b00 rbp+0x5a8 field");
static_assert(offsetof(sub_56a9b00_rbp, f5b0) == 0x5b0, "sub_0x56a9b00 rbp+0x5b0 field");
static_assert(offsetof(sub_56a9b00_rbp, f5d0) == 0x5d0, "sub_0x56a9b00 rbp+0x5d0 field");
static_assert(offsetof(sub_56a9b00_rbp, f5d8) == 0x5d8, "sub_0x56a9b00 rbp+0x5d8 field");
static_assert(offsetof(sub_56a9b00_rbp, f5e8) == 0x5e8, "sub_0x56a9b00 rbp+0x5e8 field");
static_assert(offsetof(sub_56a9b00_rbp, f5f8) == 0x5f8, "sub_0x56a9b00 rbp+0x5f8 field");
static_assert(offsetof(sub_56a9b00_rbp, f600) == 0x600, "sub_0x56a9b00 rbp+0x600 field");
static_assert(offsetof(sub_56a9b00_rbp, f608) == 0x608, "sub_0x56a9b00 rbp+0x608 field");
static_assert(offsetof(sub_56a9b00_rbp, f610) == 0x610, "sub_0x56a9b00 rbp+0x610 field");
static_assert(offsetof(sub_56a9b00_rbp, f618) == 0x618, "sub_0x56a9b00 rbp+0x618 field");
static_assert(offsetof(sub_56a9b00_rbp, f628) == 0x628, "sub_0x56a9b00 rbp+0x628 field");
static_assert(offsetof(sub_56a9b00_rbp, f638) == 0x638, "sub_0x56a9b00 rbp+0x638 field");
static_assert(offsetof(sub_56a9b00_rbp, f648) == 0x648, "sub_0x56a9b00 rbp+0x648 field");
static_assert(offsetof(sub_56a9b00_rbp, f658) == 0x658, "sub_0x56a9b00 rbp+0x658 field");
static_assert(offsetof(sub_56a9b00_rbp, f668) == 0x668, "sub_0x56a9b00 rbp+0x668 field");
static_assert(offsetof(sub_56a9b00_rbp, f678) == 0x678, "sub_0x56a9b00 rbp+0x678 field");
static_assert(offsetof(sub_56a9b00_rbp, f688) == 0x688, "sub_0x56a9b00 rbp+0x688 field");
static_assert(offsetof(sub_56a9b00_rbp, f6ac) == 0x6ac, "sub_0x56a9b00 rbp+0x6ac field");
static_assert(offsetof(sub_56a9b00_rbp, f6bc) == 0x6bc, "sub_0x56a9b00 rbp+0x6bc field");
static_assert(offsetof(sub_56a9b00_rbp, f6cc) == 0x6cc, "sub_0x56a9b00 rbp+0x6cc field");
static_assert(offsetof(sub_56a9b00_rbp, f6dc) == 0x6dc, "sub_0x56a9b00 rbp+0x6dc field");
static_assert(offsetof(sub_56a9b00_rbp, f6ec) == 0x6ec, "sub_0x56a9b00 rbp+0x6ec field");
static_assert(offsetof(sub_56a9b00_rbp, f6fc) == 0x6fc, "sub_0x56a9b00 rbp+0x6fc field");
static_assert(offsetof(sub_56a9b00_rbp, f70c) == 0x70c, "sub_0x56a9b00 rbp+0x70c field");
static_assert(offsetof(sub_56a9b00_rbp, f71c) == 0x71c, "sub_0x56a9b00 rbp+0x71c field");
static_assert(offsetof(sub_56a9b00_rbp, f75c) == 0x75c, "sub_0x56a9b00 rbp+0x75c field");
static_assert(offsetof(sub_56a9b00_rbp, f760) == 0x760, "sub_0x56a9b00 rbp+0x760 field");
static_assert(offsetof(sub_56a9b00_rbp, f770) == 0x770, "sub_0x56a9b00 rbp+0x770 field");
static_assert(offsetof(sub_56a9b00_rbp, f7b4) == 0x7b4, "sub_0x56a9b00 rbp+0x7b4 field");
static_assert(offsetof(sub_56a9b00_rbp, f7b8) == 0x7b8, "sub_0x56a9b00 rbp+0x7b8 field");
static_assert(offsetof(sub_56a9b00_rbp, f7c0) == 0x7c0, "sub_0x56a9b00 rbp+0x7c0 field");
static_assert(offsetof(sub_56a9b00_rbp, f7d0) == 0x7d0, "sub_0x56a9b00 rbp+0x7d0 field");
static_assert(offsetof(sub_56a9b00_rbp, f7d8) == 0x7d8, "sub_0x56a9b00 rbp+0x7d8 field");
static_assert(offsetof(sub_56a9b00_rbp, f7e0) == 0x7e0, "sub_0x56a9b00 rbp+0x7e0 field");
static_assert(offsetof(sub_56a9b00_rbp, f7f0) == 0x7f0, "sub_0x56a9b00 rbp+0x7f0 field");
static_assert(offsetof(sub_56a9b00_rbp, f7f8) == 0x7f8, "sub_0x56a9b00 rbp+0x7f8 field");
static_assert(offsetof(sub_56a9b00_rbp, f808) == 0x808, "sub_0x56a9b00 rbp+0x808 field");
static_assert(offsetof(sub_56a9b00_rbp, f810) == 0x810, "sub_0x56a9b00 rbp+0x810 field");
static_assert(offsetof(sub_56a9b00_rbp, f820) == 0x820, "sub_0x56a9b00 rbp+0x820 field");
static_assert(offsetof(sub_56a9b00_rbp, f828) == 0x828, "sub_0x56a9b00 rbp+0x828 field");
static_assert(offsetof(sub_56a9b00_rbp, f830) == 0x830, "sub_0x56a9b00 rbp+0x830 field");
static_assert(offsetof(sub_56a9b00_rbp, f840) == 0x840, "sub_0x56a9b00 rbp+0x840 field");
static_assert(offsetof(sub_56a9b00_rbp, f848) == 0x848, "sub_0x56a9b00 rbp+0x848 field");
static_assert(offsetof(sub_56a9b00_rbp, f850) == 0x850, "sub_0x56a9b00 rbp+0x850 field");
static_assert(offsetof(sub_56a9b00_rbp, f880) == 0x880, "sub_0x56a9b00 rbp+0x880 field");
static_assert(offsetof(sub_56a9b00_rbp, f888) == 0x888, "sub_0x56a9b00 rbp+0x888 field");
static_assert(offsetof(sub_56a9b00_rbp, f890) == 0x890, "sub_0x56a9b00 rbp+0x890 field");
static_assert(offsetof(sub_56a9b00_rbp, f8a0) == 0x8a0, "sub_0x56a9b00 rbp+0x8a0 field");
static_assert(offsetof(sub_56a9b00_rbp, f8b0) == 0x8b0, "sub_0x56a9b00 rbp+0x8b0 field");
static_assert(offsetof(sub_56a9b00_rbp, f8b8) == 0x8b8, "sub_0x56a9b00 rbp+0x8b8 field");
static_assert(offsetof(sub_56a9b00_rbp, f8c0) == 0x8c0, "sub_0x56a9b00 rbp+0x8c0 field");
static_assert(offsetof(sub_56a9b00_rbp, f8c8) == 0x8c8, "sub_0x56a9b00 rbp+0x8c8 field");
static_assert(offsetof(sub_56a9b00_rbp, f8d0) == 0x8d0, "sub_0x56a9b00 rbp+0x8d0 field");
static_assert(offsetof(sub_56a9b00_rbp, f8d8) == 0x8d8, "sub_0x56a9b00 rbp+0x8d8 field");
static_assert(offsetof(sub_56a9b00_rbp, f8e0) == 0x8e0, "sub_0x56a9b00 rbp+0x8e0 field");
static_assert(offsetof(sub_56a9b00_rbp, f8e8) == 0x8e8, "sub_0x56a9b00 rbp+0x8e8 field");
static_assert(offsetof(sub_56a9b00_rbp, f8f0) == 0x8f0, "sub_0x56a9b00 rbp+0x8f0 field");
static_assert(offsetof(sub_56a9b00_rbp, f900) == 0x900, "sub_0x56a9b00 rbp+0x900 field");
static_assert(offsetof(sub_56a9b00_rbp, f908) == 0x908, "sub_0x56a9b00 rbp+0x908 field");
static_assert(offsetof(sub_56a9b00_rbp, f910) == 0x910, "sub_0x56a9b00 rbp+0x910 field");
static_assert(offsetof(sub_56a9b00_rbp, f918) == 0x918, "sub_0x56a9b00 rbp+0x918 field");
static_assert(offsetof(sub_56a9b00_rbp, f920) == 0x920, "sub_0x56a9b00 rbp+0x920 field");
static_assert(offsetof(sub_56a9b00_rbp, f928) == 0x928, "sub_0x56a9b00 rbp+0x928 field");
static_assert(offsetof(sub_56a9b00_rbp, f930) == 0x930, "sub_0x56a9b00 rbp+0x930 field");
static_assert(offsetof(sub_56a9b00_rbp, f938) == 0x938, "sub_0x56a9b00 rbp+0x938 field");
static_assert(offsetof(sub_56a9b00_rbp, f940) == 0x940, "sub_0x56a9b00 rbp+0x940 field");
static_assert(offsetof(sub_56a9b00_rbp, f948) == 0x948, "sub_0x56a9b00 rbp+0x948 field");
static_assert(offsetof(sub_56a9b00_rbp, f950) == 0x950, "sub_0x56a9b00 rbp+0x950 field");
static_assert(offsetof(sub_56a9b00_rbp, f958) == 0x958, "sub_0x56a9b00 rbp+0x958 field");
static_assert(offsetof(sub_56a9b00_rbp, f964) == 0x964, "sub_0x56a9b00 rbp+0x964 field");
static_assert(offsetof(sub_56a9b00_rbp, f968) == 0x968, "sub_0x56a9b00 rbp+0x968 field");
static_assert(offsetof(sub_56a9b00_rbp, f970) == 0x970, "sub_0x56a9b00 rbp+0x970 field");
static_assert(offsetof(sub_56a9b00_rbp, f980) == 0x980, "sub_0x56a9b00 rbp+0x980 field");
static_assert(offsetof(sub_56a9b00_rbp, fa00) == 0xa00, "sub_0x56a9b00 rbp+0xa00 field");
static_assert(offsetof(sub_56a9b00_rbp, fa08) == 0xa08, "sub_0x56a9b00 rbp+0xa08 field");
static_assert(offsetof(sub_56a9b00_rbp, fa10) == 0xa10, "sub_0x56a9b00 rbp+0xa10 field");
static_assert(offsetof(sub_56a9b00_rbp, fa18) == 0xa18, "sub_0x56a9b00 rbp+0xa18 field");
static_assert(sizeof(sub_56a9b00_rbp) >= 0xa20, "sub_0x56a9b00 rbp sizeof lower bound");

static_assert(offsetof(sub_56a9b00_rbx, f0) == 0x0, "sub_0x56a9b00 rbx+0x0 field");
static_assert(offsetof(sub_56a9b00_rbx, f10) == 0x10, "sub_0x56a9b00 rbx+0x10 field");
static_assert(offsetof(sub_56a9b00_rbx, f18) == 0x18, "sub_0x56a9b00 rbx+0x18 field");
static_assert(offsetof(sub_56a9b00_rbx, f28) == 0x28, "sub_0x56a9b00 rbx+0x28 field");
static_assert(sizeof(sub_56a9b00_rbx) >= 0x29, "sub_0x56a9b00 rbx sizeof lower bound");

static_assert(offsetof(sub_56a9b00_rdi, f0) == 0x0, "sub_0x56a9b00 rdi+0x0 field");
static_assert(offsetof(sub_56a9b00_rdi, f10) == 0x10, "sub_0x56a9b00 rdi+0x10 field");
static_assert(offsetof(sub_56a9b00_rdi, f20) == 0x20, "sub_0x56a9b00 rdi+0x20 field");
static_assert(offsetof(sub_56a9b00_rdi, f5c) == 0x5c, "sub_0x56a9b00 rdi+0x5c field");
static_assert(offsetof(sub_56a9b00_rdi, fa0) == 0xa0, "sub_0x56a9b00 rdi+0xa0 field");
static_assert(offsetof(sub_56a9b00_rdi, fa10) == 0xa10, "sub_0x56a9b00 rdi+0xa10 field");
static_assert(sizeof(sub_56a9b00_rdi) >= 0xa18, "sub_0x56a9b00 rdi sizeof lower bound");

static_assert(offsetof(sub_56a9b00_rsi, f0) == 0x0, "sub_0x56a9b00 rsi+0x0 field");
static_assert(offsetof(sub_56a9b00_rsi, f10) == 0x10, "sub_0x56a9b00 rsi+0x10 field");
static_assert(offsetof(sub_56a9b00_rsi, f20) == 0x20, "sub_0x56a9b00 rsi+0x20 field");
static_assert(offsetof(sub_56a9b00_rsi, f48) == 0x48, "sub_0x56a9b00 rsi+0x48 field");
static_assert(offsetof(sub_56a9b00_rsi, f4c) == 0x4c, "sub_0x56a9b00 rsi+0x4c field");
static_assert(sizeof(sub_56a9b00_rsi) >= 0x5c, "sub_0x56a9b00 rsi sizeof lower bound");

static_assert(offsetof(sub_56a9b00_rsp, f20) == 0x20, "sub_0x56a9b00 rsp+0x20 field");
static_assert(offsetof(sub_56a9b00_rsp, f80) == 0x80, "sub_0x56a9b00 rsp+0x80 field");
static_assert(sizeof(sub_56a9b00_rsp) >= 0x81, "sub_0x56a9b00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), derived from the prologue and the argument uses:
// 0x56a9b00  push rbp; 0x56a9b01  push r15; 0x56a9b03  push r14; 0x56a9b05  push r13
// rcx = self (stored at frame+0x8B8), rdx = a1 (element range descriptor),
// r8d = mode (stored at frame+0x964), r9 = a3 (incremented by 8 and stored),
// [rbp+0xA00] = a5 (string pointer, r12), [rbp+0xA08] = a6 (byte flag),
// [rbp+0xA10] = a7 (string pointer), [rbp+0xA18] = a8 (16-byte value pointer).
// rax on return is the value left by the epilogue at 0x56aaf77.
void* sub_56a9b00(void* self, const void* a1, std::uint32_t mode, std::uint64_t a3,
                  const void* a5, std::uint8_t a6, const void* a7, const void* a8);

} // namespace native::helpers
