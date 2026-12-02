#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_567fd70, reverse-engineered from the disassembly
// of [0x567fd70, 0x5681255), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x567fdb2:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567fdb6:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x567fdc1:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x567fde8:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56809c5:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56809bd:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56809b2:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56809c9:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56809c1:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56804ff:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56805b0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56804ef:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56804f4:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5680579:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x5680296:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56802a5:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x56802b4:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x56802c3:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x56802d2:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x56802e1:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x56802f0:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x56802ff:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x568030e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x568032a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x5680339:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x5680348:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x5680357:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x5680366:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x5680375:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x5680384:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x5680393:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x56803a2:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x567fe34:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x5680116:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x5680152:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x568012c:R, 0x5680143:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567fedc:R, 0x5680465:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5680460:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567ff05:R, 0x567ff38:R, 0x567ffbf:R, 0x567fff2:R, 0x568002c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x567fe52:R, 0x567ff97:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x567ff08:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x567ff48:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x567ff9b:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x567ffb8:R, 0x567ffeb:R, 0x5680025:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x5680a85:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x5680ab1:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x5680abc:W, 0x5680e97:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x5680ac0:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x5680a88:W, 0x5680ac4:W, 0x5680e91:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x5680af2:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x5680af6:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x5680afa:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x5680afe:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x5680b09:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x5680b17:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x5680b25:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x5680b33:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x5680b62:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x5680b69:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x5680b77:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x5680b85:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x5680b93:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x5680ba1:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x5680baf:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x5680bbd:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x5680c19:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x5680c26:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x5680c02:W, 0x5680c2d:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x5680bd2:W, 0x5680c60:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x5680cb3:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x5680e3c:R, 0x5680e8a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x5680e74:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x5680e2f:R, 0x5680e7f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x5680c67:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x5680ce7:R, 0x5680e0a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x5680cba:W, 0x5680ccf:W, 0x5680cf4:W, 0x5680dfe:R, 0x5680e24:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x5680d6b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x5680da9:R, 0x5680df7:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x5680de1:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x5680d9c:R, 0x5680dec:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x5680d25:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x5680612:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x567ffb1:W, 0x567ffd6:R, 0x567ffe4:W, 0x5680009:R, 0x568001e:W, 0x5680033:R, 0x568066f:W, 0x5680a15:R, 0x5680a41:W, 0x568106e:R, 0x56810bc:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x5680676:W, 0x5680a1c:R, 0x5680a2b:W, 0x56810a6:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x5680a36:W, 0x568105a:R, 0x56810b1:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56806a1:W, 0x5680a48:R, 0x568104e:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56806af:W, 0x5680a53:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56806de:W, 0x5680a77:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x5680710:W, 0x5680aa3:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x568071e:W, 0x5680aaa:R, 0x5680ab5:W, 0x5681032:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x5680725:W, 0x5680a91:R, 0x5680a98:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56806e4:W, 0x568072c:W, 0x5680a7e:R, 0x5681029:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x568075e:W, 0x5680ad6:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x5680765:W, 0x5680add:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x568076c:W, 0x5680ae4:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x5680773:W, 0x5680aeb:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x5680781:W, 0x5680b02:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x568078f:W, 0x5680b10:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x568079d:W, 0x5680b1e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x56807ab:W, 0x5680b2c:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56807dc:W, 0x5680b54:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x56807e3:W, 0x5680b5b:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x56807f1:W, 0x5680b70:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x56807ff:W, 0x5680b7e:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x568080d:W, 0x5680b8c:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x568081b:W, 0x5680b9a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x5680829:W, 0x5680ba8:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x5680837:W, 0x5680bb6:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x568088c:W, 0x5680c12:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x5680899:W, 0x5680c1f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x5680875:W, 0x56808a0:W, 0x5680c09:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x568084d:W, 0x56808cb:W, 0x5680bd9:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x5680917:W, 0x5680ca5:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x5680c9e:W, 0x5680fd4:R, 0x5681022:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x5680c88:W, 0x568100c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x5680c93:W, 0x5680fc7:R, 0x5681017:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x56808d2:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x568060b:R, 0x5680925:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x568092c:W, 0x5680cac:R, 0x5680cfb:R, 0x5680d1a:W, 0x5680f9d:R, 0x5680fbc:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x567fdf3:R, 0x567fe20:R, 0x567fe5d:W, 0x567fe8e:R, 0x567ff3b:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x567fe64:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x567fe6b:W, 0x567fef1:R, 0x567ff1e:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x567ffc6:R, 0x567fff9:R, 0x5680017:W, 0x5680043:R, 0x56800d6:R, 0x568011d:W, 0x568069a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x5680159:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x5680160:W, 0x56806a8:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x568017a:W, 0x56806d0:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x5680188:W, 0x5680702:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x5680233:W, 0x5680709:R, 0x5680717:W, 0x5681177:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x568023a:W, 0x5680265:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x568024c:W, 0x56806f0:R, 0x56806f7:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x5680181:W, 0x5680288:W, 0x56806d7:R, 0x568116a:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x568028f:W, 0x568044f:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x5680459:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x568029e:W, 0x5680742:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56802ad:W, 0x5680749:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56802bc:W, 0x5680750:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56802cb:W, 0x5680757:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56802da:W, 0x568077a:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x56802e9:W, 0x5680788:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x56802f8:W, 0x5680796:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x5680307:W, 0x56807a4:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x5680332:W, 0x56807ce:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x5680341:W, 0x56807d5:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x5680350:W, 0x56807ea:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x568035f:W, 0x56807f8:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x568036e:W, 0x5680806:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x568037d:W, 0x5680814:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x568038c:W, 0x5680822:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x568039b:W, 0x5680830:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x5680406:W, 0x5680885:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x5680410:W, 0x5680892:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x56803e7:W, 0x5680417:W, 0x568087c:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x56803b4:W, 0x5680448:W, 0x5680854:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x567fdcc:R, 0x567fe98:R, 0x567ff28:R, 0x567ff6f:R, 0x56804e8:W, 0x56805fd:R, 0x5680910:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x56804a4:R, 0x56804c7:R, 0x56808dd:R, 0x5680909:W, 0x5681115:R, 0x5681163:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x56804c0:W, 0x56808f3:W, 0x568114d:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x5680469:W, 0x56808fe:W, 0x5681108:R, 0x5681158:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x5680474:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x568008f:R, 0x56804e1:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x568048e:R, 0x5680497:R, 0x56811d1:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568047f:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x5680486:R, 0x56811c0:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x5680529:W, 0x568053c:R, 0x56805cb:W, 0x5680653:R, 0x5680a0e:W, 0x5680d64:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x56809d9:W, 0x5680d5d:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x56805d2:W, 0x568065a:R, 0x5680a00:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x56805d9:W, 0x5680d47:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x5680a07:W, 0x5680d52:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x56809ce:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x56809ab:R, 0x5680d30:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x5680933:R, 0x5680943:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x568094a:R, 0x5680963:W, 0x5680f65:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x56809e0:R, 0x56809e7:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x56809ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x5680951:R, 0x5680958:W, 0x5680f58:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56800a5:W, 0x5680ec1:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x567fda4:W, 0x5680d88:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x5680088:W, 0x56801b5:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x568005b:W, 0x56801c2:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x567fdc5:W, 0x56803cf:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x567fdec:W, 0x568041e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x567fdba:W, 0x567fe27:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x567fdd7:W, 0x5680096:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x5680668:W, 0x5680693:W, 0x56810d0:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x5680661:W, 0x568067d:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x5680688:W, 0x56810c3:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x5680503:W, 0x568061b:R, 0x568097c:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x5680975:W, 0x5680999:W, 0x5680f20:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x568050a:W, 0x56809f9:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x5680515:W, 0x56805f2:R, 0x5680983:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x568098e:W, 0x5680f13:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x568096a:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x56800cb:R, 0x5680136:W, 0x568026c:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56800ac:W, 0x5680256:R, 0x5681065:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x568006c:W, 0x56801d6:R, 0x5680241:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x567fde1:W, 0x567fe4b:R, 0x567ff90:R, 0x56803bb:R, 0x56803ee:R, 0x56803fb:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x567fdfa:W, 0x567fe19:R, 0x567ff7d:R, 0x567ffa2:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x567fd99:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x567fd92:W, 0x5681207:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x567fd8b:W, 0x568120e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x567fdab:R, 0x567fe9f:R, 0x567ff2f:R, 0x567ff76:R, 0x5680604:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x567fe3b:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56809b6:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x56809a0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x567feb0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x567febc:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x567fec0:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x567fec9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568014c:RW, 0x56801c9:R, 0x56801ef:R, 0x56801fd:R, 0x5680200:R, 0x5680212:R, 0x56803a9:R, 0x56803d6:R, 0x5680425:R, 0x56808e4:R, 0x5680d75:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5680622:R, 0x5680db0:R, 0x5680e43:R, 0x5680ece:R, 0x5680f27:R, 0x5680f6c:R, 0x5680fdb:R, 0x5681075:R, 0x56810d7:R, 0x568111c:R, 0x56811d8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x568013f:RW, 0x56801f7:RW, 0x5680215:R, 0x568056c:R, 0x5680ce3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568020c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56803d9:R, 0x5680428:R, 0x56808e7:R, 0x5680d84:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x568042c:R, 0x5680d10:R, 0x5680d7c:W, 0x5680e1a:R, 0x5680fb2:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x5680430:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x56803f5:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56803c2:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x567fe72:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x568031f:R, 0x5680569:R, 0x56809a7:R, 0x5680ce0:R, 0x5680d0d:R, 0x5680d72:R, 0x5680e17:R, 0x5680faf:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x5680315:R, 0x5680d80:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x5680d78:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x5680402:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x568040c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567fd70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x567ffcd:W, 0x5680000:W, 0x568003a:W, 0x568122e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x567fd83:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_567fd70_rdx, f10) == 0x10, "sub_0x567fd70 rdx+0x10 field");
static_assert(offsetof(sub_567fd70_rdx, f18) == 0x18, "sub_0x567fd70 rdx+0x18 field");
static_assert(offsetof(sub_567fd70_rdx, f28) == 0x28, "sub_0x567fd70 rdx+0x28 field");
static_assert(offsetof(sub_567fd70_rdx, f60) == 0x60, "sub_0x567fd70 rdx+0x60 field");
static_assert(sizeof(sub_567fd70_rdx) >= 0x61, "sub_0x567fd70 rdx sizeof lower bound");

static_assert(offsetof(sub_567fd70_r9, f0) == 0x0, "sub_0x567fd70 r9+0x0 field");
static_assert(offsetof(sub_567fd70_r9, f10) == 0x10, "sub_0x567fd70 r9+0x10 field");
static_assert(sizeof(sub_567fd70_r9) >= 0x18, "sub_0x567fd70 r9 sizeof lower bound");

static_assert(offsetof(sub_567fd70_r10, f0) == 0x0, "sub_0x567fd70 r10+0x0 field");
static_assert(offsetof(sub_567fd70_r10, f10) == 0x10, "sub_0x567fd70 r10+0x10 field");
static_assert(offsetof(sub_567fd70_r10, f20) == 0x20, "sub_0x567fd70 r10+0x20 field");
static_assert(sizeof(sub_567fd70_r10) >= 0x21, "sub_0x567fd70 r10 sizeof lower bound");

static_assert(offsetof(sub_567fd70_r12, f0) == 0x0, "sub_0x567fd70 r12+0x0 field");
static_assert(offsetof(sub_567fd70_r12, f10) == 0x10, "sub_0x567fd70 r12+0x10 field");
static_assert(offsetof(sub_567fd70_r12, f18) == 0x18, "sub_0x567fd70 r12+0x18 field");
static_assert(offsetof(sub_567fd70_r12, f28) == 0x28, "sub_0x567fd70 r12+0x28 field");
static_assert(sizeof(sub_567fd70_r12) >= 0x29, "sub_0x567fd70 r12 sizeof lower bound");

static_assert(offsetof(sub_567fd70_r14, f118) == 0x118, "sub_0x567fd70 r14+0x118 field");
static_assert(offsetof(sub_567fd70_r14, f128) == 0x128, "sub_0x567fd70 r14+0x128 field");
static_assert(offsetof(sub_567fd70_r14, f138) == 0x138, "sub_0x567fd70 r14+0x138 field");
static_assert(offsetof(sub_567fd70_r14, f148) == 0x148, "sub_0x567fd70 r14+0x148 field");
static_assert(offsetof(sub_567fd70_r14, f158) == 0x158, "sub_0x567fd70 r14+0x158 field");
static_assert(offsetof(sub_567fd70_r14, f168) == 0x168, "sub_0x567fd70 r14+0x168 field");
static_assert(offsetof(sub_567fd70_r14, f178) == 0x178, "sub_0x567fd70 r14+0x178 field");
static_assert(offsetof(sub_567fd70_r14, f188) == 0x188, "sub_0x567fd70 r14+0x188 field");
static_assert(offsetof(sub_567fd70_r14, f198) == 0x198, "sub_0x567fd70 r14+0x198 field");
static_assert(offsetof(sub_567fd70_r14, f1ac) == 0x1ac, "sub_0x567fd70 r14+0x1ac field");
static_assert(offsetof(sub_567fd70_r14, f1bc) == 0x1bc, "sub_0x567fd70 r14+0x1bc field");
static_assert(offsetof(sub_567fd70_r14, f1cc) == 0x1cc, "sub_0x567fd70 r14+0x1cc field");
static_assert(offsetof(sub_567fd70_r14, f1dc) == 0x1dc, "sub_0x567fd70 r14+0x1dc field");
static_assert(offsetof(sub_567fd70_r14, f1ec) == 0x1ec, "sub_0x567fd70 r14+0x1ec field");
static_assert(offsetof(sub_567fd70_r14, f1fc) == 0x1fc, "sub_0x567fd70 r14+0x1fc field");
static_assert(offsetof(sub_567fd70_r14, f20c) == 0x20c, "sub_0x567fd70 r14+0x20c field");
static_assert(offsetof(sub_567fd70_r14, f21c) == 0x21c, "sub_0x567fd70 r14+0x21c field");
static_assert(offsetof(sub_567fd70_r14, f22c) == 0x22c, "sub_0x567fd70 r14+0x22c field");
static_assert(offsetof(sub_567fd70_r14, f240) == 0x240, "sub_0x567fd70 r14+0x240 field");
static_assert(offsetof(sub_567fd70_r14, f258) == 0x258, "sub_0x567fd70 r14+0x258 field");
static_assert(offsetof(sub_567fd70_r14, f260) == 0x260, "sub_0x567fd70 r14+0x260 field");
static_assert(offsetof(sub_567fd70_r14, f268) == 0x268, "sub_0x567fd70 r14+0x268 field");
static_assert(sizeof(sub_567fd70_r14) >= 0x270, "sub_0x567fd70 r14 sizeof lower bound");

static_assert(offsetof(sub_567fd70_r15, f0) == 0x0, "sub_0x567fd70 r15+0x0 field");
static_assert(offsetof(sub_567fd70_r15, f10) == 0x10, "sub_0x567fd70 r15+0x10 field");
static_assert(sizeof(sub_567fd70_r15) >= 0x20, "sub_0x567fd70 r15 sizeof lower bound");

static_assert(offsetof(sub_567fd70_rax, f0) == 0x0, "sub_0x567fd70 rax+0x0 field");
static_assert(offsetof(sub_567fd70_rax, f8) == 0x8, "sub_0x567fd70 rax+0x8 field");
static_assert(offsetof(sub_567fd70_rax, f10) == 0x10, "sub_0x567fd70 rax+0x10 field");
static_assert(offsetof(sub_567fd70_rax, f20) == 0x20, "sub_0x567fd70 rax+0x20 field");
static_assert(offsetof(sub_567fd70_rax, f9d0) == 0x9d0, "sub_0x567fd70 rax+0x9d0 field");
static_assert(offsetof(sub_567fd70_rax, fa78) == 0xa78, "sub_0x567fd70 rax+0xa78 field");
static_assert(sizeof(sub_567fd70_rax) >= 0xa80, "sub_0x567fd70 rax sizeof lower bound");

static_assert(offsetof(sub_567fd70_rbp, f0) == 0x0, "sub_0x567fd70 rbp+0x0 field");
static_assert(offsetof(sub_567fd70_rbp, f8) == 0x8, "sub_0x567fd70 rbp+0x8 field");
static_assert(offsetof(sub_567fd70_rbp, f18) == 0x18, "sub_0x567fd70 rbp+0x18 field");
static_assert(offsetof(sub_567fd70_rbp, f28) == 0x28, "sub_0x567fd70 rbp+0x28 field");
static_assert(offsetof(sub_567fd70_rbp, f30) == 0x30, "sub_0x567fd70 rbp+0x30 field");
static_assert(offsetof(sub_567fd70_rbp, f48) == 0x48, "sub_0x567fd70 rbp+0x48 field");
static_assert(offsetof(sub_567fd70_rbp, f58) == 0x58, "sub_0x567fd70 rbp+0x58 field");
static_assert(offsetof(sub_567fd70_rbp, f68) == 0x68, "sub_0x567fd70 rbp+0x68 field");
static_assert(offsetof(sub_567fd70_rbp, f78) == 0x78, "sub_0x567fd70 rbp+0x78 field");
static_assert(offsetof(sub_567fd70_rbp, f88) == 0x88, "sub_0x567fd70 rbp+0x88 field");
static_assert(offsetof(sub_567fd70_rbp, f98) == 0x98, "sub_0x567fd70 rbp+0x98 field");
static_assert(offsetof(sub_567fd70_rbp, fa8) == 0xa8, "sub_0x567fd70 rbp+0xa8 field");
static_assert(offsetof(sub_567fd70_rbp, fb8) == 0xb8, "sub_0x567fd70 rbp+0xb8 field");
static_assert(offsetof(sub_567fd70_rbp, fdc) == 0xdc, "sub_0x567fd70 rbp+0xdc field");
static_assert(offsetof(sub_567fd70_rbp, fec) == 0xec, "sub_0x567fd70 rbp+0xec field");
static_assert(offsetof(sub_567fd70_rbp, ffc) == 0xfc, "sub_0x567fd70 rbp+0xfc field");
static_assert(offsetof(sub_567fd70_rbp, f10c) == 0x10c, "sub_0x567fd70 rbp+0x10c field");
static_assert(offsetof(sub_567fd70_rbp, f11c) == 0x11c, "sub_0x567fd70 rbp+0x11c field");
static_assert(offsetof(sub_567fd70_rbp, f12c) == 0x12c, "sub_0x567fd70 rbp+0x12c field");
static_assert(offsetof(sub_567fd70_rbp, f13c) == 0x13c, "sub_0x567fd70 rbp+0x13c field");
static_assert(offsetof(sub_567fd70_rbp, f14c) == 0x14c, "sub_0x567fd70 rbp+0x14c field");
static_assert(offsetof(sub_567fd70_rbp, f18c) == 0x18c, "sub_0x567fd70 rbp+0x18c field");
static_assert(offsetof(sub_567fd70_rbp, f190) == 0x190, "sub_0x567fd70 rbp+0x190 field");
static_assert(offsetof(sub_567fd70_rbp, f1a0) == 0x1a0, "sub_0x567fd70 rbp+0x1a0 field");
static_assert(offsetof(sub_567fd70_rbp, f1e4) == 0x1e4, "sub_0x567fd70 rbp+0x1e4 field");
static_assert(offsetof(sub_567fd70_rbp, f1e8) == 0x1e8, "sub_0x567fd70 rbp+0x1e8 field");
static_assert(offsetof(sub_567fd70_rbp, f1f0) == 0x1f0, "sub_0x567fd70 rbp+0x1f0 field");
static_assert(offsetof(sub_567fd70_rbp, f200) == 0x200, "sub_0x567fd70 rbp+0x200 field");
static_assert(offsetof(sub_567fd70_rbp, f208) == 0x208, "sub_0x567fd70 rbp+0x208 field");
static_assert(offsetof(sub_567fd70_rbp, f210) == 0x210, "sub_0x567fd70 rbp+0x210 field");
static_assert(offsetof(sub_567fd70_rbp, f218) == 0x218, "sub_0x567fd70 rbp+0x218 field");
static_assert(offsetof(sub_567fd70_rbp, f250) == 0x250, "sub_0x567fd70 rbp+0x250 field");
static_assert(offsetof(sub_567fd70_rbp, f258) == 0x258, "sub_0x567fd70 rbp+0x258 field");
static_assert(offsetof(sub_567fd70_rbp, f260) == 0x260, "sub_0x567fd70 rbp+0x260 field");
static_assert(offsetof(sub_567fd70_rbp, f270) == 0x270, "sub_0x567fd70 rbp+0x270 field");
static_assert(offsetof(sub_567fd70_rbp, f278) == 0x278, "sub_0x567fd70 rbp+0x278 field");
static_assert(offsetof(sub_567fd70_rbp, f280) == 0x280, "sub_0x567fd70 rbp+0x280 field");
static_assert(offsetof(sub_567fd70_rbp, f288) == 0x288, "sub_0x567fd70 rbp+0x288 field");
static_assert(offsetof(sub_567fd70_rbp, f2b0) == 0x2b0, "sub_0x567fd70 rbp+0x2b0 field");
static_assert(offsetof(sub_567fd70_rbp, f2c0) == 0x2c0, "sub_0x567fd70 rbp+0x2c0 field");
static_assert(offsetof(sub_567fd70_rbp, f2c8) == 0x2c8, "sub_0x567fd70 rbp+0x2c8 field");
static_assert(offsetof(sub_567fd70_rbp, f2d0) == 0x2d0, "sub_0x567fd70 rbp+0x2d0 field");
static_assert(offsetof(sub_567fd70_rbp, f2e0) == 0x2e0, "sub_0x567fd70 rbp+0x2e0 field");
static_assert(offsetof(sub_567fd70_rbp, f300) == 0x300, "sub_0x567fd70 rbp+0x300 field");
static_assert(offsetof(sub_567fd70_rbp, f308) == 0x308, "sub_0x567fd70 rbp+0x308 field");
static_assert(offsetof(sub_567fd70_rbp, f318) == 0x318, "sub_0x567fd70 rbp+0x318 field");
static_assert(offsetof(sub_567fd70_rbp, f328) == 0x328, "sub_0x567fd70 rbp+0x328 field");
static_assert(offsetof(sub_567fd70_rbp, f330) == 0x330, "sub_0x567fd70 rbp+0x330 field");
static_assert(offsetof(sub_567fd70_rbp, f348) == 0x348, "sub_0x567fd70 rbp+0x348 field");
static_assert(offsetof(sub_567fd70_rbp, f358) == 0x358, "sub_0x567fd70 rbp+0x358 field");
static_assert(offsetof(sub_567fd70_rbp, f368) == 0x368, "sub_0x567fd70 rbp+0x368 field");
static_assert(offsetof(sub_567fd70_rbp, f378) == 0x378, "sub_0x567fd70 rbp+0x378 field");
static_assert(offsetof(sub_567fd70_rbp, f388) == 0x388, "sub_0x567fd70 rbp+0x388 field");
static_assert(offsetof(sub_567fd70_rbp, f398) == 0x398, "sub_0x567fd70 rbp+0x398 field");
static_assert(offsetof(sub_567fd70_rbp, f3a8) == 0x3a8, "sub_0x567fd70 rbp+0x3a8 field");
static_assert(offsetof(sub_567fd70_rbp, f3b8) == 0x3b8, "sub_0x567fd70 rbp+0x3b8 field");
static_assert(offsetof(sub_567fd70_rbp, f3dc) == 0x3dc, "sub_0x567fd70 rbp+0x3dc field");
static_assert(offsetof(sub_567fd70_rbp, f3ec) == 0x3ec, "sub_0x567fd70 rbp+0x3ec field");
static_assert(offsetof(sub_567fd70_rbp, f3fc) == 0x3fc, "sub_0x567fd70 rbp+0x3fc field");
static_assert(offsetof(sub_567fd70_rbp, f40c) == 0x40c, "sub_0x567fd70 rbp+0x40c field");
static_assert(offsetof(sub_567fd70_rbp, f41c) == 0x41c, "sub_0x567fd70 rbp+0x41c field");
static_assert(offsetof(sub_567fd70_rbp, f42c) == 0x42c, "sub_0x567fd70 rbp+0x42c field");
static_assert(offsetof(sub_567fd70_rbp, f43c) == 0x43c, "sub_0x567fd70 rbp+0x43c field");
static_assert(offsetof(sub_567fd70_rbp, f44c) == 0x44c, "sub_0x567fd70 rbp+0x44c field");
static_assert(offsetof(sub_567fd70_rbp, f48c) == 0x48c, "sub_0x567fd70 rbp+0x48c field");
static_assert(offsetof(sub_567fd70_rbp, f490) == 0x490, "sub_0x567fd70 rbp+0x490 field");
static_assert(offsetof(sub_567fd70_rbp, f4a0) == 0x4a0, "sub_0x567fd70 rbp+0x4a0 field");
static_assert(offsetof(sub_567fd70_rbp, f4e4) == 0x4e4, "sub_0x567fd70 rbp+0x4e4 field");
static_assert(offsetof(sub_567fd70_rbp, f4e8) == 0x4e8, "sub_0x567fd70 rbp+0x4e8 field");
static_assert(offsetof(sub_567fd70_rbp, f4f0) == 0x4f0, "sub_0x567fd70 rbp+0x4f0 field");
static_assert(offsetof(sub_567fd70_rbp, f500) == 0x500, "sub_0x567fd70 rbp+0x500 field");
static_assert(offsetof(sub_567fd70_rbp, f508) == 0x508, "sub_0x567fd70 rbp+0x508 field");
static_assert(offsetof(sub_567fd70_rbp, f510) == 0x510, "sub_0x567fd70 rbp+0x510 field");
static_assert(offsetof(sub_567fd70_rbp, f518) == 0x518, "sub_0x567fd70 rbp+0x518 field");
static_assert(offsetof(sub_567fd70_rbp, f550) == 0x550, "sub_0x567fd70 rbp+0x550 field");
static_assert(offsetof(sub_567fd70_rbp, f560) == 0x560, "sub_0x567fd70 rbp+0x560 field");
static_assert(offsetof(sub_567fd70_rbp, f568) == 0x568, "sub_0x567fd70 rbp+0x568 field");
static_assert(offsetof(sub_567fd70_rbp, f598) == 0x598, "sub_0x567fd70 rbp+0x598 field");
static_assert(offsetof(sub_567fd70_rbp, f5a0) == 0x5a0, "sub_0x567fd70 rbp+0x5a0 field");
static_assert(offsetof(sub_567fd70_rbp, f5a8) == 0x5a8, "sub_0x567fd70 rbp+0x5a8 field");
static_assert(offsetof(sub_567fd70_rbp, f5b0) == 0x5b0, "sub_0x567fd70 rbp+0x5b0 field");
static_assert(offsetof(sub_567fd70_rbp, f5d0) == 0x5d0, "sub_0x567fd70 rbp+0x5d0 field");
static_assert(offsetof(sub_567fd70_rbp, f5d8) == 0x5d8, "sub_0x567fd70 rbp+0x5d8 field");
static_assert(offsetof(sub_567fd70_rbp, f5e8) == 0x5e8, "sub_0x567fd70 rbp+0x5e8 field");
static_assert(offsetof(sub_567fd70_rbp, f5f8) == 0x5f8, "sub_0x567fd70 rbp+0x5f8 field");
static_assert(offsetof(sub_567fd70_rbp, f600) == 0x600, "sub_0x567fd70 rbp+0x600 field");
static_assert(offsetof(sub_567fd70_rbp, f608) == 0x608, "sub_0x567fd70 rbp+0x608 field");
static_assert(offsetof(sub_567fd70_rbp, f610) == 0x610, "sub_0x567fd70 rbp+0x610 field");
static_assert(offsetof(sub_567fd70_rbp, f618) == 0x618, "sub_0x567fd70 rbp+0x618 field");
static_assert(offsetof(sub_567fd70_rbp, f628) == 0x628, "sub_0x567fd70 rbp+0x628 field");
static_assert(offsetof(sub_567fd70_rbp, f638) == 0x638, "sub_0x567fd70 rbp+0x638 field");
static_assert(offsetof(sub_567fd70_rbp, f648) == 0x648, "sub_0x567fd70 rbp+0x648 field");
static_assert(offsetof(sub_567fd70_rbp, f658) == 0x658, "sub_0x567fd70 rbp+0x658 field");
static_assert(offsetof(sub_567fd70_rbp, f668) == 0x668, "sub_0x567fd70 rbp+0x668 field");
static_assert(offsetof(sub_567fd70_rbp, f678) == 0x678, "sub_0x567fd70 rbp+0x678 field");
static_assert(offsetof(sub_567fd70_rbp, f688) == 0x688, "sub_0x567fd70 rbp+0x688 field");
static_assert(offsetof(sub_567fd70_rbp, f6ac) == 0x6ac, "sub_0x567fd70 rbp+0x6ac field");
static_assert(offsetof(sub_567fd70_rbp, f6bc) == 0x6bc, "sub_0x567fd70 rbp+0x6bc field");
static_assert(offsetof(sub_567fd70_rbp, f6cc) == 0x6cc, "sub_0x567fd70 rbp+0x6cc field");
static_assert(offsetof(sub_567fd70_rbp, f6dc) == 0x6dc, "sub_0x567fd70 rbp+0x6dc field");
static_assert(offsetof(sub_567fd70_rbp, f6ec) == 0x6ec, "sub_0x567fd70 rbp+0x6ec field");
static_assert(offsetof(sub_567fd70_rbp, f6fc) == 0x6fc, "sub_0x567fd70 rbp+0x6fc field");
static_assert(offsetof(sub_567fd70_rbp, f70c) == 0x70c, "sub_0x567fd70 rbp+0x70c field");
static_assert(offsetof(sub_567fd70_rbp, f71c) == 0x71c, "sub_0x567fd70 rbp+0x71c field");
static_assert(offsetof(sub_567fd70_rbp, f75c) == 0x75c, "sub_0x567fd70 rbp+0x75c field");
static_assert(offsetof(sub_567fd70_rbp, f760) == 0x760, "sub_0x567fd70 rbp+0x760 field");
static_assert(offsetof(sub_567fd70_rbp, f770) == 0x770, "sub_0x567fd70 rbp+0x770 field");
static_assert(offsetof(sub_567fd70_rbp, f7b4) == 0x7b4, "sub_0x567fd70 rbp+0x7b4 field");
static_assert(offsetof(sub_567fd70_rbp, f7b8) == 0x7b8, "sub_0x567fd70 rbp+0x7b8 field");
static_assert(offsetof(sub_567fd70_rbp, f7c0) == 0x7c0, "sub_0x567fd70 rbp+0x7c0 field");
static_assert(offsetof(sub_567fd70_rbp, f7d0) == 0x7d0, "sub_0x567fd70 rbp+0x7d0 field");
static_assert(offsetof(sub_567fd70_rbp, f7d8) == 0x7d8, "sub_0x567fd70 rbp+0x7d8 field");
static_assert(offsetof(sub_567fd70_rbp, f7e0) == 0x7e0, "sub_0x567fd70 rbp+0x7e0 field");
static_assert(offsetof(sub_567fd70_rbp, f7f0) == 0x7f0, "sub_0x567fd70 rbp+0x7f0 field");
static_assert(offsetof(sub_567fd70_rbp, f7f8) == 0x7f8, "sub_0x567fd70 rbp+0x7f8 field");
static_assert(offsetof(sub_567fd70_rbp, f808) == 0x808, "sub_0x567fd70 rbp+0x808 field");
static_assert(offsetof(sub_567fd70_rbp, f810) == 0x810, "sub_0x567fd70 rbp+0x810 field");
static_assert(offsetof(sub_567fd70_rbp, f820) == 0x820, "sub_0x567fd70 rbp+0x820 field");
static_assert(offsetof(sub_567fd70_rbp, f828) == 0x828, "sub_0x567fd70 rbp+0x828 field");
static_assert(offsetof(sub_567fd70_rbp, f830) == 0x830, "sub_0x567fd70 rbp+0x830 field");
static_assert(offsetof(sub_567fd70_rbp, f840) == 0x840, "sub_0x567fd70 rbp+0x840 field");
static_assert(offsetof(sub_567fd70_rbp, f848) == 0x848, "sub_0x567fd70 rbp+0x848 field");
static_assert(offsetof(sub_567fd70_rbp, f850) == 0x850, "sub_0x567fd70 rbp+0x850 field");
static_assert(offsetof(sub_567fd70_rbp, f880) == 0x880, "sub_0x567fd70 rbp+0x880 field");
static_assert(offsetof(sub_567fd70_rbp, f888) == 0x888, "sub_0x567fd70 rbp+0x888 field");
static_assert(offsetof(sub_567fd70_rbp, f890) == 0x890, "sub_0x567fd70 rbp+0x890 field");
static_assert(offsetof(sub_567fd70_rbp, f8a0) == 0x8a0, "sub_0x567fd70 rbp+0x8a0 field");
static_assert(offsetof(sub_567fd70_rbp, f8b0) == 0x8b0, "sub_0x567fd70 rbp+0x8b0 field");
static_assert(offsetof(sub_567fd70_rbp, f8b8) == 0x8b8, "sub_0x567fd70 rbp+0x8b8 field");
static_assert(offsetof(sub_567fd70_rbp, f8c0) == 0x8c0, "sub_0x567fd70 rbp+0x8c0 field");
static_assert(offsetof(sub_567fd70_rbp, f8c8) == 0x8c8, "sub_0x567fd70 rbp+0x8c8 field");
static_assert(offsetof(sub_567fd70_rbp, f8d0) == 0x8d0, "sub_0x567fd70 rbp+0x8d0 field");
static_assert(offsetof(sub_567fd70_rbp, f8d8) == 0x8d8, "sub_0x567fd70 rbp+0x8d8 field");
static_assert(offsetof(sub_567fd70_rbp, f8e0) == 0x8e0, "sub_0x567fd70 rbp+0x8e0 field");
static_assert(offsetof(sub_567fd70_rbp, f8e8) == 0x8e8, "sub_0x567fd70 rbp+0x8e8 field");
static_assert(offsetof(sub_567fd70_rbp, f8f0) == 0x8f0, "sub_0x567fd70 rbp+0x8f0 field");
static_assert(offsetof(sub_567fd70_rbp, f900) == 0x900, "sub_0x567fd70 rbp+0x900 field");
static_assert(offsetof(sub_567fd70_rbp, f908) == 0x908, "sub_0x567fd70 rbp+0x908 field");
static_assert(offsetof(sub_567fd70_rbp, f910) == 0x910, "sub_0x567fd70 rbp+0x910 field");
static_assert(offsetof(sub_567fd70_rbp, f918) == 0x918, "sub_0x567fd70 rbp+0x918 field");
static_assert(offsetof(sub_567fd70_rbp, f920) == 0x920, "sub_0x567fd70 rbp+0x920 field");
static_assert(offsetof(sub_567fd70_rbp, f928) == 0x928, "sub_0x567fd70 rbp+0x928 field");
static_assert(offsetof(sub_567fd70_rbp, f930) == 0x930, "sub_0x567fd70 rbp+0x930 field");
static_assert(offsetof(sub_567fd70_rbp, f938) == 0x938, "sub_0x567fd70 rbp+0x938 field");
static_assert(offsetof(sub_567fd70_rbp, f940) == 0x940, "sub_0x567fd70 rbp+0x940 field");
static_assert(offsetof(sub_567fd70_rbp, f948) == 0x948, "sub_0x567fd70 rbp+0x948 field");
static_assert(offsetof(sub_567fd70_rbp, f950) == 0x950, "sub_0x567fd70 rbp+0x950 field");
static_assert(offsetof(sub_567fd70_rbp, f958) == 0x958, "sub_0x567fd70 rbp+0x958 field");
static_assert(offsetof(sub_567fd70_rbp, f964) == 0x964, "sub_0x567fd70 rbp+0x964 field");
static_assert(offsetof(sub_567fd70_rbp, f968) == 0x968, "sub_0x567fd70 rbp+0x968 field");
static_assert(offsetof(sub_567fd70_rbp, f970) == 0x970, "sub_0x567fd70 rbp+0x970 field");
static_assert(offsetof(sub_567fd70_rbp, f980) == 0x980, "sub_0x567fd70 rbp+0x980 field");
static_assert(offsetof(sub_567fd70_rbp, fa00) == 0xa00, "sub_0x567fd70 rbp+0xa00 field");
static_assert(offsetof(sub_567fd70_rbp, fa08) == 0xa08, "sub_0x567fd70 rbp+0xa08 field");
static_assert(offsetof(sub_567fd70_rbp, fa10) == 0xa10, "sub_0x567fd70 rbp+0xa10 field");
static_assert(offsetof(sub_567fd70_rbp, fa18) == 0xa18, "sub_0x567fd70 rbp+0xa18 field");
static_assert(sizeof(sub_567fd70_rbp) >= 0xa20, "sub_0x567fd70 rbp sizeof lower bound");

static_assert(offsetof(sub_567fd70_rbx, f0) == 0x0, "sub_0x567fd70 rbx+0x0 field");
static_assert(offsetof(sub_567fd70_rbx, f10) == 0x10, "sub_0x567fd70 rbx+0x10 field");
static_assert(offsetof(sub_567fd70_rbx, f18) == 0x18, "sub_0x567fd70 rbx+0x18 field");
static_assert(offsetof(sub_567fd70_rbx, f28) == 0x28, "sub_0x567fd70 rbx+0x28 field");
static_assert(sizeof(sub_567fd70_rbx) >= 0x29, "sub_0x567fd70 rbx sizeof lower bound");

static_assert(offsetof(sub_567fd70_rdi, f0) == 0x0, "sub_0x567fd70 rdi+0x0 field");
static_assert(offsetof(sub_567fd70_rdi, f10) == 0x10, "sub_0x567fd70 rdi+0x10 field");
static_assert(offsetof(sub_567fd70_rdi, f20) == 0x20, "sub_0x567fd70 rdi+0x20 field");
static_assert(offsetof(sub_567fd70_rdi, f5c) == 0x5c, "sub_0x567fd70 rdi+0x5c field");
static_assert(offsetof(sub_567fd70_rdi, fa0) == 0xa0, "sub_0x567fd70 rdi+0xa0 field");
static_assert(offsetof(sub_567fd70_rdi, fa10) == 0xa10, "sub_0x567fd70 rdi+0xa10 field");
static_assert(sizeof(sub_567fd70_rdi) >= 0xa18, "sub_0x567fd70 rdi sizeof lower bound");

static_assert(offsetof(sub_567fd70_rsi, f0) == 0x0, "sub_0x567fd70 rsi+0x0 field");
static_assert(offsetof(sub_567fd70_rsi, f10) == 0x10, "sub_0x567fd70 rsi+0x10 field");
static_assert(offsetof(sub_567fd70_rsi, f20) == 0x20, "sub_0x567fd70 rsi+0x20 field");
static_assert(offsetof(sub_567fd70_rsi, f48) == 0x48, "sub_0x567fd70 rsi+0x48 field");
static_assert(offsetof(sub_567fd70_rsi, f4c) == 0x4c, "sub_0x567fd70 rsi+0x4c field");
static_assert(sizeof(sub_567fd70_rsi) >= 0x5c, "sub_0x567fd70 rsi sizeof lower bound");

static_assert(offsetof(sub_567fd70_rsp, f20) == 0x20, "sub_0x567fd70 rsp+0x20 field");
static_assert(offsetof(sub_567fd70_rsp, f80) == 0x80, "sub_0x567fd70 rsp+0x80 field");
static_assert(sizeof(sub_567fd70_rsp) >= 0x81, "sub_0x567fd70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x567fd70  push rbp; 0x567fd71  push r15; 0x567fd73  push r14; 0x567fd75  push r13
// x64 Microsoft ABI: rcx = self, rdx = frame, r8d = mode, r9 = name.
// Stack arguments are read from [rbp+0xA00], [rbp+0xA08], [rbp+0xA10], [rbp+0xA18].
void sub_567fd70(void* self, void* frame, std::uint32_t mode, void* name);

} // namespace native::helpers
