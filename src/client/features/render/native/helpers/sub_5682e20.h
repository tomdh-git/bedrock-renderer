#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5682e20, reverse-engineered from the disassembly
// of [0x5682e20, 0x56842e5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x5682e62:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5682e66:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5682e71:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x5682e98:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x5683a55:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x5683a4d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x5683a42:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5683a59:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x5683a51:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568358f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5683640:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568357f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x5683584:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5683609:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x5683326:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x5683335:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x5683344:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x5683353:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x5683362:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x5683371:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x5683380:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x568338f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x568339e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x56833ba:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x56833c9:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x56833d8:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x56833e7:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x56833f6:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x5683405:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x5683414:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x5683423:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x5683432:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x5682ecf:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x56831a6:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x56831e2:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x56831bc:R, 0x56831d3:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x5682f7c:R, 0x56834f5:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5682f82:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56834f0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5682f9f:R, 0x5682fd2:R, 0x5683052:R, 0x5683085:R, 0x56830bf:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x5682eea:R, 0x568302a:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x5682fa2:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x5682fe2:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x568302e:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x568304b:R, 0x568307e:R, 0x56830b8:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x5683b15:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x5683b41:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x5683b4c:W, 0x5683f27:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x5683b50:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x5683b18:W, 0x5683b54:W, 0x5683f21:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x5683b82:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x5683b86:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x5683b8a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x5683b8e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x5683b99:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x5683ba7:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x5683bb5:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x5683bc3:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x5683bf2:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x5683bf9:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x5683c07:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x5683c15:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x5683c23:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x5683c31:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x5683c3f:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x5683c4d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x5683ca9:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x5683cb6:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x5683c92:W, 0x5683cbd:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x5683c62:W, 0x5683cf0:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x5683d43:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x5683ecc:R, 0x5683f1a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x5683f04:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x5683ebf:R, 0x5683f0f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x5683cf7:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x5683d77:R, 0x5683e9a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x5683d4a:W, 0x5683d5f:W, 0x5683d84:W, 0x5683e8e:R, 0x5683eb4:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x5683dfb:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x5683e39:R, 0x5683e87:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x5683e71:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x5683e2c:R, 0x5683e7c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x5683db5:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x56836a2:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x5683044:W, 0x5683069:R, 0x5683077:W, 0x568309c:R, 0x56830b1:W, 0x56830c6:R, 0x56836ff:W, 0x5683aa5:R, 0x5683ad1:W, 0x56840fe:R, 0x568414c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x5683706:W, 0x5683aac:R, 0x5683abb:W, 0x5684136:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x5683ac6:W, 0x56840ea:R, 0x5684141:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x5683731:W, 0x5683ad8:R, 0x56840de:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x568373f:W, 0x5683ae3:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x568376e:W, 0x5683b07:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56837a0:W, 0x5683b33:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x56837ae:W, 0x5683b3a:R, 0x5683b45:W, 0x56840c2:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x56837b5:W, 0x5683b21:R, 0x5683b28:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x5683774:W, 0x56837bc:W, 0x5683b0e:R, 0x56840b9:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56837ee:W, 0x5683b66:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56837f5:W, 0x5683b6d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56837fc:W, 0x5683b74:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x5683803:W, 0x5683b7b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x5683811:W, 0x5683b92:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x568381f:W, 0x5683ba0:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x568382d:W, 0x5683bae:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x568383b:W, 0x5683bbc:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x568386c:W, 0x5683be4:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x5683873:W, 0x5683beb:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x5683881:W, 0x5683c00:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x568388f:W, 0x5683c0e:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x568389d:W, 0x5683c1c:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x56838ab:W, 0x5683c2a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56838b9:W, 0x5683c38:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x56838c7:W, 0x5683c46:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x568391c:W, 0x5683ca2:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x5683929:W, 0x5683caf:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x5683905:W, 0x5683930:W, 0x5683c99:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x56838dd:W, 0x568395b:W, 0x5683c69:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x56839a7:W, 0x5683d35:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x5683d2e:W, 0x5684064:R, 0x56840b2:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x5683d18:W, 0x568409c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x5683d23:W, 0x5684057:R, 0x56840a7:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x5683962:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x568369b:R, 0x56839b5:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x56839bc:W, 0x5683d3c:R, 0x5683d8b:R, 0x5683daa:W, 0x568402d:R, 0x568404c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x5682ef5:W, 0x5682f03:R, 0x5682f2d:R, 0x5682fd5:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x5682efc:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x5682f0a:W, 0x5682f8b:R, 0x5682fb8:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x5683059:R, 0x568308c:R, 0x56830aa:W, 0x56830d6:R, 0x5683166:R, 0x56831ad:W, 0x568372a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x56831e9:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x56831f0:W, 0x5683738:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x568320a:W, 0x5683760:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x5683218:W, 0x5683792:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x56832c3:W, 0x5683799:R, 0x56837a7:W, 0x5684207:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x56832ca:W, 0x56832f5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x56832dc:W, 0x5683780:R, 0x5683787:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x5683211:W, 0x5683318:W, 0x5683767:R, 0x56841fa:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x568331f:W, 0x56834df:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x56834e9:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x568332e:W, 0x56837d2:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x568333d:W, 0x56837d9:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x568334c:W, 0x56837e0:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x568335b:W, 0x56837e7:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x568336a:W, 0x568380a:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x5683379:W, 0x5683818:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x5683388:W, 0x5683826:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x5683397:W, 0x5683834:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x56833c2:W, 0x568385e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x56833d1:W, 0x5683865:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x56833e0:W, 0x568387a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x56833ef:W, 0x5683888:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x56833fe:W, 0x5683896:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x568340d:W, 0x56838a4:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x568341c:W, 0x56838b2:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x568342b:W, 0x56838c0:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x5683496:W, 0x5683915:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x56834a0:W, 0x5683922:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x5683477:W, 0x56834a7:W, 0x568390c:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x5683444:W, 0x56834d8:W, 0x56838e4:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x5682e7c:R, 0x5682f37:R, 0x5682fc2:R, 0x5683002:R, 0x5683578:W, 0x568368d:R, 0x56839a0:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x5683534:R, 0x5683557:R, 0x568396d:R, 0x5683999:W, 0x56841a5:R, 0x56841f3:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x5683550:W, 0x5683983:W, 0x56841dd:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x56834f9:W, 0x568398e:W, 0x5684198:R, 0x56841e8:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x5683504:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x5683122:R, 0x5683571:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x568351e:R, 0x5683527:R, 0x5684261:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568350f:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x5683516:R, 0x5684250:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x56835b9:W, 0x56835cc:R, 0x568365b:W, 0x56836e3:R, 0x5683a9e:W, 0x5683df4:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x5683a69:W, 0x5683ded:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x5683662:W, 0x56836ea:R, 0x5683a90:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x5683669:W, 0x5683dd7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x5683a97:W, 0x5683de2:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x5683a5e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x5683a3b:R, 0x5683dc0:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x56839c3:R, 0x56839d3:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x56839da:R, 0x56839f3:W, 0x5683ff5:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x5683a70:R, 0x5683a77:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x5683a7e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56839e1:R, 0x56839e8:W, 0x5683fe8:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x5683138:W, 0x5683f51:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x5682e54:W, 0x5683e18:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x568311b:W, 0x5683245:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56830ee:W, 0x5683252:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x5682e75:W, 0x568345f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x5682e9c:W, 0x56834ae:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x5682e6a:W, 0x5682ec2:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x5682e87:W, 0x5683129:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x56836f8:W, 0x5683723:W, 0x5684160:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x56836f1:W, 0x568370d:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x5683718:W, 0x5684153:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x5683593:W, 0x56836ab:R, 0x5683a0c:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x5683a05:W, 0x5683a29:W, 0x5683fb0:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x568359a:W, 0x5683a89:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x56835a5:W, 0x5683682:R, 0x5683a13:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x5683a1e:W, 0x5683fa3:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56839fa:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x568315b:R, 0x56831c6:W, 0x56832fc:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568313f:W, 0x56832e6:R, 0x56840f5:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56830ff:W, 0x5683266:R, 0x56832d1:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5682e91:W, 0x5682ee3:R, 0x5683023:R, 0x568344b:R, 0x568347e:R, 0x568348b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x5682ea3:W, 0x5682ff0:R, 0x5683010:R, 0x5683035:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x5682e49:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x5682e42:W, 0x5684297:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x5682e3b:W, 0x568429e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5682e5b:R, 0x5682f3e:R, 0x5682fc9:R, 0x5683009:R, 0x5683694:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x5682ed6:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x5683a46:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x5683a30:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x5682f50:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x5682f5c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5682f60:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5682f69:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56831dc:RW, 0x5683259:R, 0x568327f:R, 0x568328d:R, 0x5683290:R, 0x56832a2:R, 0x5683439:R, 0x5683466:R, 0x56834b5:R, 0x5683974:R, 0x5683e05:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56836b2:R, 0x5683e40:R, 0x5683ed3:R, 0x5683f5e:R, 0x5683fb7:R, 0x5683ffc:R, 0x568406b:R, 0x5684105:R, 0x5684167:R, 0x56841ac:R, 0x5684268:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x56831cf:RW, 0x5683287:RW, 0x56832a5:R, 0x56835fc:R, 0x5683d73:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568329c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5683469:R, 0x56834b8:R, 0x5683977:R, 0x5683e14:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x56834bc:R, 0x5683da0:R, 0x5683e0c:W, 0x5683eaa:R, 0x5684042:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x56834c0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x5683485:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x5683452:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5682f11:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56833af:R, 0x56835f9:R, 0x5683a37:R, 0x5683d70:R, 0x5683d9d:R, 0x5683e02:R, 0x5683ea7:R, 0x568403f:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56833a5:R, 0x5683e10:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x5683e08:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x5683492:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x568349c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5682e20_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5683060:W, 0x5683093:W, 0x56830cd:W, 0x56842be:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5682e33:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5682e20_rdx, f10) == 0x10, "sub_0x5682e20 rdx+0x10 field");
static_assert(offsetof(sub_5682e20_rdx, f18) == 0x18, "sub_0x5682e20 rdx+0x18 field");
static_assert(offsetof(sub_5682e20_rdx, f28) == 0x28, "sub_0x5682e20 rdx+0x28 field");
static_assert(offsetof(sub_5682e20_rdx, f60) == 0x60, "sub_0x5682e20 rdx+0x60 field");
static_assert(sizeof(sub_5682e20_rdx) >= 0x61, "sub_0x5682e20 rdx sizeof lower bound");

static_assert(offsetof(sub_5682e20_r9, f0) == 0x0, "sub_0x5682e20 r9+0x0 field");
static_assert(offsetof(sub_5682e20_r9, f10) == 0x10, "sub_0x5682e20 r9+0x10 field");
static_assert(sizeof(sub_5682e20_r9) >= 0x18, "sub_0x5682e20 r9 sizeof lower bound");

static_assert(offsetof(sub_5682e20_r10, f0) == 0x0, "sub_0x5682e20 r10+0x0 field");
static_assert(offsetof(sub_5682e20_r10, f10) == 0x10, "sub_0x5682e20 r10+0x10 field");
static_assert(offsetof(sub_5682e20_r10, f20) == 0x20, "sub_0x5682e20 r10+0x20 field");
static_assert(sizeof(sub_5682e20_r10) >= 0x21, "sub_0x5682e20 r10 sizeof lower bound");

static_assert(offsetof(sub_5682e20_r12, f0) == 0x0, "sub_0x5682e20 r12+0x0 field");
static_assert(offsetof(sub_5682e20_r12, f10) == 0x10, "sub_0x5682e20 r12+0x10 field");
static_assert(offsetof(sub_5682e20_r12, f18) == 0x18, "sub_0x5682e20 r12+0x18 field");
static_assert(offsetof(sub_5682e20_r12, f28) == 0x28, "sub_0x5682e20 r12+0x28 field");
static_assert(sizeof(sub_5682e20_r12) >= 0x29, "sub_0x5682e20 r12 sizeof lower bound");

static_assert(offsetof(sub_5682e20_r14, f118) == 0x118, "sub_0x5682e20 r14+0x118 field");
static_assert(offsetof(sub_5682e20_r14, f128) == 0x128, "sub_0x5682e20 r14+0x128 field");
static_assert(offsetof(sub_5682e20_r14, f138) == 0x138, "sub_0x5682e20 r14+0x138 field");
static_assert(offsetof(sub_5682e20_r14, f148) == 0x148, "sub_0x5682e20 r14+0x148 field");
static_assert(offsetof(sub_5682e20_r14, f158) == 0x158, "sub_0x5682e20 r14+0x158 field");
static_assert(offsetof(sub_5682e20_r14, f168) == 0x168, "sub_0x5682e20 r14+0x168 field");
static_assert(offsetof(sub_5682e20_r14, f178) == 0x178, "sub_0x5682e20 r14+0x178 field");
static_assert(offsetof(sub_5682e20_r14, f188) == 0x188, "sub_0x5682e20 r14+0x188 field");
static_assert(offsetof(sub_5682e20_r14, f198) == 0x198, "sub_0x5682e20 r14+0x198 field");
static_assert(offsetof(sub_5682e20_r14, f1ac) == 0x1ac, "sub_0x5682e20 r14+0x1ac field");
static_assert(offsetof(sub_5682e20_r14, f1bc) == 0x1bc, "sub_0x5682e20 r14+0x1bc field");
static_assert(offsetof(sub_5682e20_r14, f1cc) == 0x1cc, "sub_0x5682e20 r14+0x1cc field");
static_assert(offsetof(sub_5682e20_r14, f1dc) == 0x1dc, "sub_0x5682e20 r14+0x1dc field");
static_assert(offsetof(sub_5682e20_r14, f1ec) == 0x1ec, "sub_0x5682e20 r14+0x1ec field");
static_assert(offsetof(sub_5682e20_r14, f1fc) == 0x1fc, "sub_0x5682e20 r14+0x1fc field");
static_assert(offsetof(sub_5682e20_r14, f20c) == 0x20c, "sub_0x5682e20 r14+0x20c field");
static_assert(offsetof(sub_5682e20_r14, f21c) == 0x21c, "sub_0x5682e20 r14+0x21c field");
static_assert(offsetof(sub_5682e20_r14, f22c) == 0x22c, "sub_0x5682e20 r14+0x22c field");
static_assert(offsetof(sub_5682e20_r14, f240) == 0x240, "sub_0x5682e20 r14+0x240 field");
static_assert(offsetof(sub_5682e20_r14, f258) == 0x258, "sub_0x5682e20 r14+0x258 field");
static_assert(offsetof(sub_5682e20_r14, f260) == 0x260, "sub_0x5682e20 r14+0x260 field");
static_assert(offsetof(sub_5682e20_r14, f268) == 0x268, "sub_0x5682e20 r14+0x268 field");
static_assert(sizeof(sub_5682e20_r14) >= 0x270, "sub_0x5682e20 r14 sizeof lower bound");

static_assert(offsetof(sub_5682e20_r15, f0) == 0x0, "sub_0x5682e20 r15+0x0 field");
static_assert(offsetof(sub_5682e20_r15, f10) == 0x10, "sub_0x5682e20 r15+0x10 field");
static_assert(sizeof(sub_5682e20_r15) >= 0x20, "sub_0x5682e20 r15 sizeof lower bound");

static_assert(offsetof(sub_5682e20_rax, f0) == 0x0, "sub_0x5682e20 rax+0x0 field");
static_assert(offsetof(sub_5682e20_rax, f8) == 0x8, "sub_0x5682e20 rax+0x8 field");
static_assert(offsetof(sub_5682e20_rax, f10) == 0x10, "sub_0x5682e20 rax+0x10 field");
static_assert(offsetof(sub_5682e20_rax, f20) == 0x20, "sub_0x5682e20 rax+0x20 field");
static_assert(offsetof(sub_5682e20_rax, f9d0) == 0x9d0, "sub_0x5682e20 rax+0x9d0 field");
static_assert(offsetof(sub_5682e20_rax, fa78) == 0xa78, "sub_0x5682e20 rax+0xa78 field");
static_assert(sizeof(sub_5682e20_rax) >= 0xa80, "sub_0x5682e20 rax sizeof lower bound");

static_assert(offsetof(sub_5682e20_rbp, f0) == 0x0, "sub_0x5682e20 rbp+0x0 field");
static_assert(offsetof(sub_5682e20_rbp, f8) == 0x8, "sub_0x5682e20 rbp+0x8 field");
static_assert(offsetof(sub_5682e20_rbp, f18) == 0x18, "sub_0x5682e20 rbp+0x18 field");
static_assert(offsetof(sub_5682e20_rbp, f28) == 0x28, "sub_0x5682e20 rbp+0x28 field");
static_assert(offsetof(sub_5682e20_rbp, f30) == 0x30, "sub_0x5682e20 rbp+0x30 field");
static_assert(offsetof(sub_5682e20_rbp, f48) == 0x48, "sub_0x5682e20 rbp+0x48 field");
static_assert(offsetof(sub_5682e20_rbp, f58) == 0x58, "sub_0x5682e20 rbp+0x58 field");
static_assert(offsetof(sub_5682e20_rbp, f68) == 0x68, "sub_0x5682e20 rbp+0x68 field");
static_assert(offsetof(sub_5682e20_rbp, f78) == 0x78, "sub_0x5682e20 rbp+0x78 field");
static_assert(offsetof(sub_5682e20_rbp, f88) == 0x88, "sub_0x5682e20 rbp+0x88 field");
static_assert(offsetof(sub_5682e20_rbp, f98) == 0x98, "sub_0x5682e20 rbp+0x98 field");
static_assert(offsetof(sub_5682e20_rbp, fa8) == 0xa8, "sub_0x5682e20 rbp+0xa8 field");
static_assert(offsetof(sub_5682e20_rbp, fb8) == 0xb8, "sub_0x5682e20 rbp+0xb8 field");
static_assert(offsetof(sub_5682e20_rbp, fdc) == 0xdc, "sub_0x5682e20 rbp+0xdc field");
static_assert(offsetof(sub_5682e20_rbp, fec) == 0xec, "sub_0x5682e20 rbp+0xec field");
static_assert(offsetof(sub_5682e20_rbp, ffc) == 0xfc, "sub_0x5682e20 rbp+0xfc field");
static_assert(offsetof(sub_5682e20_rbp, f10c) == 0x10c, "sub_0x5682e20 rbp+0x10c field");
static_assert(offsetof(sub_5682e20_rbp, f11c) == 0x11c, "sub_0x5682e20 rbp+0x11c field");
static_assert(offsetof(sub_5682e20_rbp, f12c) == 0x12c, "sub_0x5682e20 rbp+0x12c field");
static_assert(offsetof(sub_5682e20_rbp, f13c) == 0x13c, "sub_0x5682e20 rbp+0x13c field");
static_assert(offsetof(sub_5682e20_rbp, f14c) == 0x14c, "sub_0x5682e20 rbp+0x14c field");
static_assert(offsetof(sub_5682e20_rbp, f18c) == 0x18c, "sub_0x5682e20 rbp+0x18c field");
static_assert(offsetof(sub_5682e20_rbp, f190) == 0x190, "sub_0x5682e20 rbp+0x190 field");
static_assert(offsetof(sub_5682e20_rbp, f1a0) == 0x1a0, "sub_0x5682e20 rbp+0x1a0 field");
static_assert(offsetof(sub_5682e20_rbp, f1e4) == 0x1e4, "sub_0x5682e20 rbp+0x1e4 field");
static_assert(offsetof(sub_5682e20_rbp, f1e8) == 0x1e8, "sub_0x5682e20 rbp+0x1e8 field");
static_assert(offsetof(sub_5682e20_rbp, f1f0) == 0x1f0, "sub_0x5682e20 rbp+0x1f0 field");
static_assert(offsetof(sub_5682e20_rbp, f200) == 0x200, "sub_0x5682e20 rbp+0x200 field");
static_assert(offsetof(sub_5682e20_rbp, f208) == 0x208, "sub_0x5682e20 rbp+0x208 field");
static_assert(offsetof(sub_5682e20_rbp, f210) == 0x210, "sub_0x5682e20 rbp+0x210 field");
static_assert(offsetof(sub_5682e20_rbp, f218) == 0x218, "sub_0x5682e20 rbp+0x218 field");
static_assert(offsetof(sub_5682e20_rbp, f250) == 0x250, "sub_0x5682e20 rbp+0x250 field");
static_assert(offsetof(sub_5682e20_rbp, f258) == 0x258, "sub_0x5682e20 rbp+0x258 field");
static_assert(offsetof(sub_5682e20_rbp, f260) == 0x260, "sub_0x5682e20 rbp+0x260 field");
static_assert(offsetof(sub_5682e20_rbp, f270) == 0x270, "sub_0x5682e20 rbp+0x270 field");
static_assert(offsetof(sub_5682e20_rbp, f278) == 0x278, "sub_0x5682e20 rbp+0x278 field");
static_assert(offsetof(sub_5682e20_rbp, f280) == 0x280, "sub_0x5682e20 rbp+0x280 field");
static_assert(offsetof(sub_5682e20_rbp, f288) == 0x288, "sub_0x5682e20 rbp+0x288 field");
static_assert(offsetof(sub_5682e20_rbp, f2b0) == 0x2b0, "sub_0x5682e20 rbp+0x2b0 field");
static_assert(offsetof(sub_5682e20_rbp, f2c0) == 0x2c0, "sub_0x5682e20 rbp+0x2c0 field");
static_assert(offsetof(sub_5682e20_rbp, f2c8) == 0x2c8, "sub_0x5682e20 rbp+0x2c8 field");
static_assert(offsetof(sub_5682e20_rbp, f2d0) == 0x2d0, "sub_0x5682e20 rbp+0x2d0 field");
static_assert(offsetof(sub_5682e20_rbp, f2e0) == 0x2e0, "sub_0x5682e20 rbp+0x2e0 field");
static_assert(offsetof(sub_5682e20_rbp, f300) == 0x300, "sub_0x5682e20 rbp+0x300 field");
static_assert(offsetof(sub_5682e20_rbp, f308) == 0x308, "sub_0x5682e20 rbp+0x308 field");
static_assert(offsetof(sub_5682e20_rbp, f318) == 0x318, "sub_0x5682e20 rbp+0x318 field");
static_assert(offsetof(sub_5682e20_rbp, f328) == 0x328, "sub_0x5682e20 rbp+0x328 field");
static_assert(offsetof(sub_5682e20_rbp, f330) == 0x330, "sub_0x5682e20 rbp+0x330 field");
static_assert(offsetof(sub_5682e20_rbp, f348) == 0x348, "sub_0x5682e20 rbp+0x348 field");
static_assert(offsetof(sub_5682e20_rbp, f358) == 0x358, "sub_0x5682e20 rbp+0x358 field");
static_assert(offsetof(sub_5682e20_rbp, f368) == 0x368, "sub_0x5682e20 rbp+0x368 field");
static_assert(offsetof(sub_5682e20_rbp, f378) == 0x378, "sub_0x5682e20 rbp+0x378 field");
static_assert(offsetof(sub_5682e20_rbp, f388) == 0x388, "sub_0x5682e20 rbp+0x388 field");
static_assert(offsetof(sub_5682e20_rbp, f398) == 0x398, "sub_0x5682e20 rbp+0x398 field");
static_assert(offsetof(sub_5682e20_rbp, f3a8) == 0x3a8, "sub_0x5682e20 rbp+0x3a8 field");
static_assert(offsetof(sub_5682e20_rbp, f3b8) == 0x3b8, "sub_0x5682e20 rbp+0x3b8 field");
static_assert(offsetof(sub_5682e20_rbp, f3dc) == 0x3dc, "sub_0x5682e20 rbp+0x3dc field");
static_assert(offsetof(sub_5682e20_rbp, f3ec) == 0x3ec, "sub_0x5682e20 rbp+0x3ec field");
static_assert(offsetof(sub_5682e20_rbp, f3fc) == 0x3fc, "sub_0x5682e20 rbp+0x3fc field");
static_assert(offsetof(sub_5682e20_rbp, f40c) == 0x40c, "sub_0x5682e20 rbp+0x40c field");
static_assert(offsetof(sub_5682e20_rbp, f41c) == 0x41c, "sub_0x5682e20 rbp+0x41c field");
static_assert(offsetof(sub_5682e20_rbp, f42c) == 0x42c, "sub_0x5682e20 rbp+0x42c field");
static_assert(offsetof(sub_5682e20_rbp, f43c) == 0x43c, "sub_0x5682e20 rbp+0x43c field");
static_assert(offsetof(sub_5682e20_rbp, f44c) == 0x44c, "sub_0x5682e20 rbp+0x44c field");
static_assert(offsetof(sub_5682e20_rbp, f48c) == 0x48c, "sub_0x5682e20 rbp+0x48c field");
static_assert(offsetof(sub_5682e20_rbp, f490) == 0x490, "sub_0x5682e20 rbp+0x490 field");
static_assert(offsetof(sub_5682e20_rbp, f4a0) == 0x4a0, "sub_0x5682e20 rbp+0x4a0 field");
static_assert(offsetof(sub_5682e20_rbp, f4e4) == 0x4e4, "sub_0x5682e20 rbp+0x4e4 field");
static_assert(offsetof(sub_5682e20_rbp, f4e8) == 0x4e8, "sub_0x5682e20 rbp+0x4e8 field");
static_assert(offsetof(sub_5682e20_rbp, f4f0) == 0x4f0, "sub_0x5682e20 rbp+0x4f0 field");
static_assert(offsetof(sub_5682e20_rbp, f500) == 0x500, "sub_0x5682e20 rbp+0x500 field");
static_assert(offsetof(sub_5682e20_rbp, f508) == 0x508, "sub_0x5682e20 rbp+0x508 field");
static_assert(offsetof(sub_5682e20_rbp, f510) == 0x510, "sub_0x5682e20 rbp+0x510 field");
static_assert(offsetof(sub_5682e20_rbp, f518) == 0x518, "sub_0x5682e20 rbp+0x518 field");
static_assert(offsetof(sub_5682e20_rbp, f550) == 0x550, "sub_0x5682e20 rbp+0x550 field");
static_assert(offsetof(sub_5682e20_rbp, f560) == 0x560, "sub_0x5682e20 rbp+0x560 field");
static_assert(offsetof(sub_5682e20_rbp, f568) == 0x568, "sub_0x5682e20 rbp+0x568 field");
static_assert(offsetof(sub_5682e20_rbp, f598) == 0x598, "sub_0x5682e20 rbp+0x598 field");
static_assert(offsetof(sub_5682e20_rbp, f5a0) == 0x5a0, "sub_0x5682e20 rbp+0x5a0 field");
static_assert(offsetof(sub_5682e20_rbp, f5a8) == 0x5a8, "sub_0x5682e20 rbp+0x5a8 field");
static_assert(offsetof(sub_5682e20_rbp, f5b0) == 0x5b0, "sub_0x5682e20 rbp+0x5b0 field");
static_assert(offsetof(sub_5682e20_rbp, f5d0) == 0x5d0, "sub_0x5682e20 rbp+0x5d0 field");
static_assert(offsetof(sub_5682e20_rbp, f5d8) == 0x5d8, "sub_0x5682e20 rbp+0x5d8 field");
static_assert(offsetof(sub_5682e20_rbp, f5e8) == 0x5e8, "sub_0x5682e20 rbp+0x5e8 field");
static_assert(offsetof(sub_5682e20_rbp, f5f8) == 0x5f8, "sub_0x5682e20 rbp+0x5f8 field");
static_assert(offsetof(sub_5682e20_rbp, f600) == 0x600, "sub_0x5682e20 rbp+0x600 field");
static_assert(offsetof(sub_5682e20_rbp, f608) == 0x608, "sub_0x5682e20 rbp+0x608 field");
static_assert(offsetof(sub_5682e20_rbp, f610) == 0x610, "sub_0x5682e20 rbp+0x610 field");
static_assert(offsetof(sub_5682e20_rbp, f618) == 0x618, "sub_0x5682e20 rbp+0x618 field");
static_assert(offsetof(sub_5682e20_rbp, f628) == 0x628, "sub_0x5682e20 rbp+0x628 field");
static_assert(offsetof(sub_5682e20_rbp, f638) == 0x638, "sub_0x5682e20 rbp+0x638 field");
static_assert(offsetof(sub_5682e20_rbp, f648) == 0x648, "sub_0x5682e20 rbp+0x648 field");
static_assert(offsetof(sub_5682e20_rbp, f658) == 0x658, "sub_0x5682e20 rbp+0x658 field");
static_assert(offsetof(sub_5682e20_rbp, f668) == 0x668, "sub_0x5682e20 rbp+0x668 field");
static_assert(offsetof(sub_5682e20_rbp, f678) == 0x678, "sub_0x5682e20 rbp+0x678 field");
static_assert(offsetof(sub_5682e20_rbp, f688) == 0x688, "sub_0x5682e20 rbp+0x688 field");
static_assert(offsetof(sub_5682e20_rbp, f6ac) == 0x6ac, "sub_0x5682e20 rbp+0x6ac field");
static_assert(offsetof(sub_5682e20_rbp, f6bc) == 0x6bc, "sub_0x5682e20 rbp+0x6bc field");
static_assert(offsetof(sub_5682e20_rbp, f6cc) == 0x6cc, "sub_0x5682e20 rbp+0x6cc field");
static_assert(offsetof(sub_5682e20_rbp, f6dc) == 0x6dc, "sub_0x5682e20 rbp+0x6dc field");
static_assert(offsetof(sub_5682e20_rbp, f6ec) == 0x6ec, "sub_0x5682e20 rbp+0x6ec field");
static_assert(offsetof(sub_5682e20_rbp, f6fc) == 0x6fc, "sub_0x5682e20 rbp+0x6fc field");
static_assert(offsetof(sub_5682e20_rbp, f70c) == 0x70c, "sub_0x5682e20 rbp+0x70c field");
static_assert(offsetof(sub_5682e20_rbp, f71c) == 0x71c, "sub_0x5682e20 rbp+0x71c field");
static_assert(offsetof(sub_5682e20_rbp, f75c) == 0x75c, "sub_0x5682e20 rbp+0x75c field");
static_assert(offsetof(sub_5682e20_rbp, f760) == 0x760, "sub_0x5682e20 rbp+0x760 field");
static_assert(offsetof(sub_5682e20_rbp, f770) == 0x770, "sub_0x5682e20 rbp+0x770 field");
static_assert(offsetof(sub_5682e20_rbp, f7b4) == 0x7b4, "sub_0x5682e20 rbp+0x7b4 field");
static_assert(offsetof(sub_5682e20_rbp, f7b8) == 0x7b8, "sub_0x5682e20 rbp+0x7b8 field");
static_assert(offsetof(sub_5682e20_rbp, f7c0) == 0x7c0, "sub_0x5682e20 rbp+0x7c0 field");
static_assert(offsetof(sub_5682e20_rbp, f7d0) == 0x7d0, "sub_0x5682e20 rbp+0x7d0 field");
static_assert(offsetof(sub_5682e20_rbp, f7d8) == 0x7d8, "sub_0x5682e20 rbp+0x7d8 field");
static_assert(offsetof(sub_5682e20_rbp, f7e0) == 0x7e0, "sub_0x5682e20 rbp+0x7e0 field");
static_assert(offsetof(sub_5682e20_rbp, f7f0) == 0x7f0, "sub_0x5682e20 rbp+0x7f0 field");
static_assert(offsetof(sub_5682e20_rbp, f7f8) == 0x7f8, "sub_0x5682e20 rbp+0x7f8 field");
static_assert(offsetof(sub_5682e20_rbp, f808) == 0x808, "sub_0x5682e20 rbp+0x808 field");
static_assert(offsetof(sub_5682e20_rbp, f810) == 0x810, "sub_0x5682e20 rbp+0x810 field");
static_assert(offsetof(sub_5682e20_rbp, f820) == 0x820, "sub_0x5682e20 rbp+0x820 field");
static_assert(offsetof(sub_5682e20_rbp, f828) == 0x828, "sub_0x5682e20 rbp+0x828 field");
static_assert(offsetof(sub_5682e20_rbp, f830) == 0x830, "sub_0x5682e20 rbp+0x830 field");
static_assert(offsetof(sub_5682e20_rbp, f840) == 0x840, "sub_0x5682e20 rbp+0x840 field");
static_assert(offsetof(sub_5682e20_rbp, f848) == 0x848, "sub_0x5682e20 rbp+0x848 field");
static_assert(offsetof(sub_5682e20_rbp, f850) == 0x850, "sub_0x5682e20 rbp+0x850 field");
static_assert(offsetof(sub_5682e20_rbp, f880) == 0x880, "sub_0x5682e20 rbp+0x880 field");
static_assert(offsetof(sub_5682e20_rbp, f888) == 0x888, "sub_0x5682e20 rbp+0x888 field");
static_assert(offsetof(sub_5682e20_rbp, f890) == 0x890, "sub_0x5682e20 rbp+0x890 field");
static_assert(offsetof(sub_5682e20_rbp, f8a0) == 0x8a0, "sub_0x5682e20 rbp+0x8a0 field");
static_assert(offsetof(sub_5682e20_rbp, f8b0) == 0x8b0, "sub_0x5682e20 rbp+0x8b0 field");
static_assert(offsetof(sub_5682e20_rbp, f8b8) == 0x8b8, "sub_0x5682e20 rbp+0x8b8 field");
static_assert(offsetof(sub_5682e20_rbp, f8c0) == 0x8c0, "sub_0x5682e20 rbp+0x8c0 field");
static_assert(offsetof(sub_5682e20_rbp, f8c8) == 0x8c8, "sub_0x5682e20 rbp+0x8c8 field");
static_assert(offsetof(sub_5682e20_rbp, f8d0) == 0x8d0, "sub_0x5682e20 rbp+0x8d0 field");
static_assert(offsetof(sub_5682e20_rbp, f8d8) == 0x8d8, "sub_0x5682e20 rbp+0x8d8 field");
static_assert(offsetof(sub_5682e20_rbp, f8e0) == 0x8e0, "sub_0x5682e20 rbp+0x8e0 field");
static_assert(offsetof(sub_5682e20_rbp, f8e8) == 0x8e8, "sub_0x5682e20 rbp+0x8e8 field");
static_assert(offsetof(sub_5682e20_rbp, f8f0) == 0x8f0, "sub_0x5682e20 rbp+0x8f0 field");
static_assert(offsetof(sub_5682e20_rbp, f900) == 0x900, "sub_0x5682e20 rbp+0x900 field");
static_assert(offsetof(sub_5682e20_rbp, f908) == 0x908, "sub_0x5682e20 rbp+0x908 field");
static_assert(offsetof(sub_5682e20_rbp, f910) == 0x910, "sub_0x5682e20 rbp+0x910 field");
static_assert(offsetof(sub_5682e20_rbp, f918) == 0x918, "sub_0x5682e20 rbp+0x918 field");
static_assert(offsetof(sub_5682e20_rbp, f920) == 0x920, "sub_0x5682e20 rbp+0x920 field");
static_assert(offsetof(sub_5682e20_rbp, f928) == 0x928, "sub_0x5682e20 rbp+0x928 field");
static_assert(offsetof(sub_5682e20_rbp, f930) == 0x930, "sub_0x5682e20 rbp+0x930 field");
static_assert(offsetof(sub_5682e20_rbp, f938) == 0x938, "sub_0x5682e20 rbp+0x938 field");
static_assert(offsetof(sub_5682e20_rbp, f940) == 0x940, "sub_0x5682e20 rbp+0x940 field");
static_assert(offsetof(sub_5682e20_rbp, f948) == 0x948, "sub_0x5682e20 rbp+0x948 field");
static_assert(offsetof(sub_5682e20_rbp, f950) == 0x950, "sub_0x5682e20 rbp+0x950 field");
static_assert(offsetof(sub_5682e20_rbp, f958) == 0x958, "sub_0x5682e20 rbp+0x958 field");
static_assert(offsetof(sub_5682e20_rbp, f964) == 0x964, "sub_0x5682e20 rbp+0x964 field");
static_assert(offsetof(sub_5682e20_rbp, f968) == 0x968, "sub_0x5682e20 rbp+0x968 field");
static_assert(offsetof(sub_5682e20_rbp, f970) == 0x970, "sub_0x5682e20 rbp+0x970 field");
static_assert(offsetof(sub_5682e20_rbp, f980) == 0x980, "sub_0x5682e20 rbp+0x980 field");
static_assert(offsetof(sub_5682e20_rbp, fa00) == 0xa00, "sub_0x5682e20 rbp+0xa00 field");
static_assert(offsetof(sub_5682e20_rbp, fa08) == 0xa08, "sub_0x5682e20 rbp+0xa08 field");
static_assert(offsetof(sub_5682e20_rbp, fa10) == 0xa10, "sub_0x5682e20 rbp+0xa10 field");
static_assert(offsetof(sub_5682e20_rbp, fa18) == 0xa18, "sub_0x5682e20 rbp+0xa18 field");
static_assert(sizeof(sub_5682e20_rbp) >= 0xa20, "sub_0x5682e20 rbp sizeof lower bound");

static_assert(offsetof(sub_5682e20_rbx, f0) == 0x0, "sub_0x5682e20 rbx+0x0 field");
static_assert(offsetof(sub_5682e20_rbx, f10) == 0x10, "sub_0x5682e20 rbx+0x10 field");
static_assert(offsetof(sub_5682e20_rbx, f18) == 0x18, "sub_0x5682e20 rbx+0x18 field");
static_assert(offsetof(sub_5682e20_rbx, f28) == 0x28, "sub_0x5682e20 rbx+0x28 field");
static_assert(sizeof(sub_5682e20_rbx) >= 0x29, "sub_0x5682e20 rbx sizeof lower bound");

static_assert(offsetof(sub_5682e20_rdi, f0) == 0x0, "sub_0x5682e20 rdi+0x0 field");
static_assert(offsetof(sub_5682e20_rdi, f10) == 0x10, "sub_0x5682e20 rdi+0x10 field");
static_assert(offsetof(sub_5682e20_rdi, f20) == 0x20, "sub_0x5682e20 rdi+0x20 field");
static_assert(offsetof(sub_5682e20_rdi, f5c) == 0x5c, "sub_0x5682e20 rdi+0x5c field");
static_assert(offsetof(sub_5682e20_rdi, fa0) == 0xa0, "sub_0x5682e20 rdi+0xa0 field");
static_assert(offsetof(sub_5682e20_rdi, fa10) == 0xa10, "sub_0x5682e20 rdi+0xa10 field");
static_assert(sizeof(sub_5682e20_rdi) >= 0xa18, "sub_0x5682e20 rdi sizeof lower bound");

static_assert(offsetof(sub_5682e20_rsi, f0) == 0x0, "sub_0x5682e20 rsi+0x0 field");
static_assert(offsetof(sub_5682e20_rsi, f10) == 0x10, "sub_0x5682e20 rsi+0x10 field");
static_assert(offsetof(sub_5682e20_rsi, f20) == 0x20, "sub_0x5682e20 rsi+0x20 field");
static_assert(offsetof(sub_5682e20_rsi, f48) == 0x48, "sub_0x5682e20 rsi+0x48 field");
static_assert(offsetof(sub_5682e20_rsi, f4c) == 0x4c, "sub_0x5682e20 rsi+0x4c field");
static_assert(sizeof(sub_5682e20_rsi) >= 0x5c, "sub_0x5682e20 rsi sizeof lower bound");

static_assert(offsetof(sub_5682e20_rsp, f20) == 0x20, "sub_0x5682e20 rsp+0x20 field");
static_assert(offsetof(sub_5682e20_rsp, f80) == 0x80, "sub_0x5682e20 rsp+0x80 field");
static_assert(sizeof(sub_5682e20_rsp) >= 0x81, "sub_0x5682e20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5682e20  push rbp; 0x5682e21  push r15; 0x5682e23  push r14; 0x5682e25  push r13
void sub_5682e20(void* self, void* a1, std::uint32_t a2, void* a3,
                 void* a4, std::uint8_t a5, void* a6, void* a7);

} // namespace native::helpers
