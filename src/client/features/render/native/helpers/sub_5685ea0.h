#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5685ea0, reverse-engineered from the disassembly
// of [0x5685ea0, 0x5687375), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x5685ee2:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5685ee6:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5685ef1:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x5685f18:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x5686ae5:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x5686add:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x5686ad2:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5686ae9:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x5686ae1:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568661f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56866d0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568660f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x5686614:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5686699:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x56863b6:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56863c5:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x56863d4:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x56863e3:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x56863f2:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x5686401:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x5686410:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x568641f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x568642e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x568644a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x5686459:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x5686468:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x5686477:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x5686486:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x5686495:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x56864a4:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x56864b3:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x56864c2:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x5685f64:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x5686236:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x5686272:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x568624c:R, 0x5686263:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x568600c:R, 0x5686585:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5686580:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x568602c:R, 0x568605f:R, 0x56860df:R, 0x5686112:R, 0x568614c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x5685f82:R, 0x56860b7:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x568602f:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x568606f:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x56860bb:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x56860d8:R, 0x568610b:R, 0x5686145:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x5686ba5:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x5686bd1:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x5686bdc:W, 0x5686fb7:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x5686be0:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x5686ba8:W, 0x5686be4:W, 0x5686fb1:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x5686c12:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x5686c16:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x5686c1a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x5686c1e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x5686c29:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x5686c37:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x5686c45:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x5686c53:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x5686c82:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x5686c89:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x5686c97:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x5686ca5:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x5686cb3:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x5686cc1:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x5686ccf:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x5686cdd:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x5686d39:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x5686d46:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x5686d22:W, 0x5686d4d:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x5686cf2:W, 0x5686d80:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x5686dd3:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x5686f5c:R, 0x5686faa:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x5686f94:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x5686f4f:R, 0x5686f9f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x5686d87:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x5686e07:R, 0x5686f2a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x5686dda:W, 0x5686def:W, 0x5686e14:W, 0x5686f1e:R, 0x5686f44:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x5686e8b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x5686ec9:R, 0x5686f17:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x5686f01:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x5686ebc:R, 0x5686f0c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x5686e45:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x5686732:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56860d1:W, 0x56860f6:R, 0x5686104:W, 0x5686129:R, 0x568613e:W, 0x5686153:R, 0x568678f:W, 0x5686b35:R, 0x5686b61:W, 0x568718e:R, 0x56871dc:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x5686796:W, 0x5686b3c:R, 0x5686b4b:W, 0x56871c6:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x5686b56:W, 0x568717a:R, 0x56871d1:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56867c1:W, 0x5686b68:R, 0x568716e:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56867cf:W, 0x5686b73:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56867fe:W, 0x5686b97:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x5686830:W, 0x5686bc3:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x568683e:W, 0x5686bca:R, 0x5686bd5:W, 0x5687152:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x5686845:W, 0x5686bb1:R, 0x5686bb8:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x5686804:W, 0x568684c:W, 0x5686b9e:R, 0x5687149:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x568687e:W, 0x5686bf6:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x5686885:W, 0x5686bfd:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x568688c:W, 0x5686c04:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x5686893:W, 0x5686c0b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x56868a1:W, 0x5686c22:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x56868af:W, 0x5686c30:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x56868bd:W, 0x5686c3e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x56868cb:W, 0x5686c4c:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56868fc:W, 0x5686c74:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x5686903:W, 0x5686c7b:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x5686911:W, 0x5686c90:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x568691f:W, 0x5686c9e:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x568692d:W, 0x5686cac:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x568693b:W, 0x5686cba:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x5686949:W, 0x5686cc8:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x5686957:W, 0x5686cd6:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x56869ac:W, 0x5686d32:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x56869b9:W, 0x5686d3f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x5686995:W, 0x56869c0:W, 0x5686d29:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x568696d:W, 0x56869eb:W, 0x5686cf9:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x5686a37:W, 0x5686dc5:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x5686dbe:W, 0x56870f4:R, 0x5687142:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x5686da8:W, 0x568712c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x5686db3:W, 0x56870e7:R, 0x5687137:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x56869f2:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x568672b:R, 0x5686a45:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x5686a4c:W, 0x5686dcc:R, 0x5686e1b:R, 0x5686e3a:W, 0x56870bd:R, 0x56870dc:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x5685f23:R, 0x5685f50:R, 0x5685f8d:W, 0x5685fbe:R, 0x5686062:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x5685f94:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x5685f9b:W, 0x5686018:R, 0x5686045:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x56860e6:R, 0x5686119:R, 0x5686137:W, 0x5686163:R, 0x56861f6:R, 0x568623d:W, 0x56867ba:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x5686279:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x5686280:W, 0x56867c8:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x568629a:W, 0x56867f0:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56862a8:W, 0x5686822:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x5686353:W, 0x5686829:R, 0x5686837:W, 0x5687297:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x568635a:W, 0x5686385:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x568636c:W, 0x5686810:R, 0x5686817:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x56862a1:W, 0x56863a8:W, 0x56867f7:R, 0x568728a:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x56863af:W, 0x568656f:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x5686579:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x56863be:W, 0x5686862:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56863cd:W, 0x5686869:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56863dc:W, 0x5686870:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56863eb:W, 0x5686877:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56863fa:W, 0x568689a:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x5686409:W, 0x56868a8:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x5686418:W, 0x56868b6:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x5686427:W, 0x56868c4:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x5686452:W, 0x56868ee:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x5686461:W, 0x56868f5:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x5686470:W, 0x568690a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x568647f:W, 0x5686918:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x568648e:W, 0x5686926:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x568649d:W, 0x5686934:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x56864ac:W, 0x5686942:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x56864bb:W, 0x5686950:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x5686526:W, 0x56869a5:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x5686530:W, 0x56869b2:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x5686507:W, 0x5686537:W, 0x568699c:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x56864d4:W, 0x5686568:W, 0x5686974:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x5685efc:R, 0x5685fc8:R, 0x568604f:R, 0x568608f:R, 0x5686608:W, 0x568671d:R, 0x5686a30:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x56865c4:R, 0x56865e7:R, 0x56869fd:R, 0x5686a29:W, 0x5687235:R, 0x5687283:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x56865e0:W, 0x5686a13:W, 0x568726d:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x5686589:W, 0x5686a1e:W, 0x5687228:R, 0x5687278:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x5686594:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x56861af:R, 0x5686601:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56865ae:R, 0x56865b7:R, 0x56872f1:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568659f:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x56865a6:R, 0x56872e0:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x5686649:W, 0x568665c:R, 0x56866eb:W, 0x5686773:R, 0x5686b2e:W, 0x5686e84:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x5686af9:W, 0x5686e7d:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x56866f2:W, 0x568677a:R, 0x5686b20:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x56866f9:W, 0x5686e67:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x5686b27:W, 0x5686e72:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x5686aee:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x5686acb:R, 0x5686e50:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x5686a53:R, 0x5686a63:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x5686a6a:R, 0x5686a83:W, 0x5687085:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x5686b00:R, 0x5686b07:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x5686b0e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x5686a71:R, 0x5686a78:W, 0x5687078:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56861c5:W, 0x5686fe1:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x5685ed4:W, 0x5686ea8:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x56861a8:W, 0x56862d5:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x568617b:W, 0x56862e2:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x5685ef5:W, 0x56864ef:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x5685f1c:W, 0x568653e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x5685eea:W, 0x5685f57:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x5685f07:W, 0x56861b6:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x5686788:W, 0x56867b3:W, 0x56871f0:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x5686781:W, 0x568679d:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x56867a8:W, 0x56871e3:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x5686623:W, 0x568673b:R, 0x5686a9c:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x5686a95:W, 0x5686ab9:W, 0x5687040:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x568662a:W, 0x5686b19:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x5686635:W, 0x5686712:R, 0x5686aa3:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x5686aae:W, 0x5687033:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x5686a8a:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x56861eb:R, 0x5686256:W, 0x568638c:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56861cc:W, 0x5686376:R, 0x5687185:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x568618c:W, 0x56862f6:R, 0x5686361:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5685f11:W, 0x5685f7b:R, 0x56860b0:R, 0x56864db:R, 0x568650e:R, 0x568651b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x5685f2a:W, 0x5685f49:R, 0x568609d:R, 0x56860c2:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x5685ec9:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x5685ec2:W, 0x5687327:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x5685ebb:W, 0x568732e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5685edb:R, 0x5685fcf:R, 0x5686056:R, 0x5686096:R, 0x5686724:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x5685f6b:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x5686ad6:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x5686ac0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x5685fe0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x5685fec:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5685ff0:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5685ff9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568626c:RW, 0x56862e9:R, 0x568630f:R, 0x568631d:R, 0x5686320:R, 0x5686332:R, 0x56864c9:R, 0x56864f6:R, 0x5686545:R, 0x5686a04:R, 0x5686e95:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5686742:R, 0x5686ed0:R, 0x5686f63:R, 0x5686fee:R, 0x5687047:R, 0x568708c:R, 0x56870fb:R, 0x5687195:R, 0x56871f7:R, 0x568723c:R, 0x56872f8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x568625f:RW, 0x5686317:RW, 0x5686335:R, 0x568668c:R, 0x5686e03:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568632c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56864f9:R, 0x5686548:R, 0x5686a07:R, 0x5686ea4:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x568654c:R, 0x5686e30:R, 0x5686e9c:W, 0x5686f3a:R, 0x56870d2:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x5686550:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x5686515:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56864e2:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5685fa2:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x568643f:R, 0x5686689:R, 0x5686ac7:R, 0x5686e00:R, 0x5686e2d:R, 0x5686e92:R, 0x5686f37:R, 0x56870cf:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x5686435:R, 0x5686ea0:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x5686e98:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x5686522:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x568652c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5685ea0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56860ed:W, 0x5686120:W, 0x568615a:W, 0x568734e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5685eb3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5685ea0_rdx, f10) == 0x10, "sub_0x5685ea0 rdx+0x10 field");
static_assert(offsetof(sub_5685ea0_rdx, f18) == 0x18, "sub_0x5685ea0 rdx+0x18 field");
static_assert(offsetof(sub_5685ea0_rdx, f28) == 0x28, "sub_0x5685ea0 rdx+0x28 field");
static_assert(offsetof(sub_5685ea0_rdx, f60) == 0x60, "sub_0x5685ea0 rdx+0x60 field");
static_assert(sizeof(sub_5685ea0_rdx) >= 0x61, "sub_0x5685ea0 rdx sizeof lower bound");

static_assert(offsetof(sub_5685ea0_r9, f0) == 0x0, "sub_0x5685ea0 r9+0x0 field");
static_assert(offsetof(sub_5685ea0_r9, f10) == 0x10, "sub_0x5685ea0 r9+0x10 field");
static_assert(sizeof(sub_5685ea0_r9) >= 0x18, "sub_0x5685ea0 r9 sizeof lower bound");

static_assert(offsetof(sub_5685ea0_r10, f0) == 0x0, "sub_0x5685ea0 r10+0x0 field");
static_assert(offsetof(sub_5685ea0_r10, f10) == 0x10, "sub_0x5685ea0 r10+0x10 field");
static_assert(offsetof(sub_5685ea0_r10, f20) == 0x20, "sub_0x5685ea0 r10+0x20 field");
static_assert(sizeof(sub_5685ea0_r10) >= 0x21, "sub_0x5685ea0 r10 sizeof lower bound");

static_assert(offsetof(sub_5685ea0_r12, f0) == 0x0, "sub_0x5685ea0 r12+0x0 field");
static_assert(offsetof(sub_5685ea0_r12, f10) == 0x10, "sub_0x5685ea0 r12+0x10 field");
static_assert(offsetof(sub_5685ea0_r12, f18) == 0x18, "sub_0x5685ea0 r12+0x18 field");
static_assert(offsetof(sub_5685ea0_r12, f28) == 0x28, "sub_0x5685ea0 r12+0x28 field");
static_assert(sizeof(sub_5685ea0_r12) >= 0x29, "sub_0x5685ea0 r12 sizeof lower bound");

static_assert(offsetof(sub_5685ea0_r14, f118) == 0x118, "sub_0x5685ea0 r14+0x118 field");
static_assert(offsetof(sub_5685ea0_r14, f128) == 0x128, "sub_0x5685ea0 r14+0x128 field");
static_assert(offsetof(sub_5685ea0_r14, f138) == 0x138, "sub_0x5685ea0 r14+0x138 field");
static_assert(offsetof(sub_5685ea0_r14, f148) == 0x148, "sub_0x5685ea0 r14+0x148 field");
static_assert(offsetof(sub_5685ea0_r14, f158) == 0x158, "sub_0x5685ea0 r14+0x158 field");
static_assert(offsetof(sub_5685ea0_r14, f168) == 0x168, "sub_0x5685ea0 r14+0x168 field");
static_assert(offsetof(sub_5685ea0_r14, f178) == 0x178, "sub_0x5685ea0 r14+0x178 field");
static_assert(offsetof(sub_5685ea0_r14, f188) == 0x188, "sub_0x5685ea0 r14+0x188 field");
static_assert(offsetof(sub_5685ea0_r14, f198) == 0x198, "sub_0x5685ea0 r14+0x198 field");
static_assert(offsetof(sub_5685ea0_r14, f1ac) == 0x1ac, "sub_0x5685ea0 r14+0x1ac field");
static_assert(offsetof(sub_5685ea0_r14, f1bc) == 0x1bc, "sub_0x5685ea0 r14+0x1bc field");
static_assert(offsetof(sub_5685ea0_r14, f1cc) == 0x1cc, "sub_0x5685ea0 r14+0x1cc field");
static_assert(offsetof(sub_5685ea0_r14, f1dc) == 0x1dc, "sub_0x5685ea0 r14+0x1dc field");
static_assert(offsetof(sub_5685ea0_r14, f1ec) == 0x1ec, "sub_0x5685ea0 r14+0x1ec field");
static_assert(offsetof(sub_5685ea0_r14, f1fc) == 0x1fc, "sub_0x5685ea0 r14+0x1fc field");
static_assert(offsetof(sub_5685ea0_r14, f20c) == 0x20c, "sub_0x5685ea0 r14+0x20c field");
static_assert(offsetof(sub_5685ea0_r14, f21c) == 0x21c, "sub_0x5685ea0 r14+0x21c field");
static_assert(offsetof(sub_5685ea0_r14, f22c) == 0x22c, "sub_0x5685ea0 r14+0x22c field");
static_assert(offsetof(sub_5685ea0_r14, f240) == 0x240, "sub_0x5685ea0 r14+0x240 field");
static_assert(offsetof(sub_5685ea0_r14, f258) == 0x258, "sub_0x5685ea0 r14+0x258 field");
static_assert(offsetof(sub_5685ea0_r14, f260) == 0x260, "sub_0x5685ea0 r14+0x260 field");
static_assert(offsetof(sub_5685ea0_r14, f268) == 0x268, "sub_0x5685ea0 r14+0x268 field");
static_assert(sizeof(sub_5685ea0_r14) >= 0x270, "sub_0x5685ea0 r14 sizeof lower bound");

static_assert(offsetof(sub_5685ea0_r15, f0) == 0x0, "sub_0x5685ea0 r15+0x0 field");
static_assert(offsetof(sub_5685ea0_r15, f10) == 0x10, "sub_0x5685ea0 r15+0x10 field");
static_assert(sizeof(sub_5685ea0_r15) >= 0x20, "sub_0x5685ea0 r15 sizeof lower bound");

static_assert(offsetof(sub_5685ea0_rax, f0) == 0x0, "sub_0x5685ea0 rax+0x0 field");
static_assert(offsetof(sub_5685ea0_rax, f8) == 0x8, "sub_0x5685ea0 rax+0x8 field");
static_assert(offsetof(sub_5685ea0_rax, f10) == 0x10, "sub_0x5685ea0 rax+0x10 field");
static_assert(offsetof(sub_5685ea0_rax, f20) == 0x20, "sub_0x5685ea0 rax+0x20 field");
static_assert(offsetof(sub_5685ea0_rax, f9d0) == 0x9d0, "sub_0x5685ea0 rax+0x9d0 field");
static_assert(offsetof(sub_5685ea0_rax, fa78) == 0xa78, "sub_0x5685ea0 rax+0xa78 field");
static_assert(sizeof(sub_5685ea0_rax) >= 0xa80, "sub_0x5685ea0 rax sizeof lower bound");

static_assert(offsetof(sub_5685ea0_rbp, f0) == 0x0, "sub_0x5685ea0 rbp+0x0 field");
static_assert(offsetof(sub_5685ea0_rbp, f8) == 0x8, "sub_0x5685ea0 rbp+0x8 field");
static_assert(offsetof(sub_5685ea0_rbp, f18) == 0x18, "sub_0x5685ea0 rbp+0x18 field");
static_assert(offsetof(sub_5685ea0_rbp, f28) == 0x28, "sub_0x5685ea0 rbp+0x28 field");
static_assert(offsetof(sub_5685ea0_rbp, f30) == 0x30, "sub_0x5685ea0 rbp+0x30 field");
static_assert(offsetof(sub_5685ea0_rbp, f48) == 0x48, "sub_0x5685ea0 rbp+0x48 field");
static_assert(offsetof(sub_5685ea0_rbp, f58) == 0x58, "sub_0x5685ea0 rbp+0x58 field");
static_assert(offsetof(sub_5685ea0_rbp, f68) == 0x68, "sub_0x5685ea0 rbp+0x68 field");
static_assert(offsetof(sub_5685ea0_rbp, f78) == 0x78, "sub_0x5685ea0 rbp+0x78 field");
static_assert(offsetof(sub_5685ea0_rbp, f88) == 0x88, "sub_0x5685ea0 rbp+0x88 field");
static_assert(offsetof(sub_5685ea0_rbp, f98) == 0x98, "sub_0x5685ea0 rbp+0x98 field");
static_assert(offsetof(sub_5685ea0_rbp, fa8) == 0xa8, "sub_0x5685ea0 rbp+0xa8 field");
static_assert(offsetof(sub_5685ea0_rbp, fb8) == 0xb8, "sub_0x5685ea0 rbp+0xb8 field");
static_assert(offsetof(sub_5685ea0_rbp, fdc) == 0xdc, "sub_0x5685ea0 rbp+0xdc field");
static_assert(offsetof(sub_5685ea0_rbp, fec) == 0xec, "sub_0x5685ea0 rbp+0xec field");
static_assert(offsetof(sub_5685ea0_rbp, ffc) == 0xfc, "sub_0x5685ea0 rbp+0xfc field");
static_assert(offsetof(sub_5685ea0_rbp, f10c) == 0x10c, "sub_0x5685ea0 rbp+0x10c field");
static_assert(offsetof(sub_5685ea0_rbp, f11c) == 0x11c, "sub_0x5685ea0 rbp+0x11c field");
static_assert(offsetof(sub_5685ea0_rbp, f12c) == 0x12c, "sub_0x5685ea0 rbp+0x12c field");
static_assert(offsetof(sub_5685ea0_rbp, f13c) == 0x13c, "sub_0x5685ea0 rbp+0x13c field");
static_assert(offsetof(sub_5685ea0_rbp, f14c) == 0x14c, "sub_0x5685ea0 rbp+0x14c field");
static_assert(offsetof(sub_5685ea0_rbp, f18c) == 0x18c, "sub_0x5685ea0 rbp+0x18c field");
static_assert(offsetof(sub_5685ea0_rbp, f190) == 0x190, "sub_0x5685ea0 rbp+0x190 field");
static_assert(offsetof(sub_5685ea0_rbp, f1a0) == 0x1a0, "sub_0x5685ea0 rbp+0x1a0 field");
static_assert(offsetof(sub_5685ea0_rbp, f1e4) == 0x1e4, "sub_0x5685ea0 rbp+0x1e4 field");
static_assert(offsetof(sub_5685ea0_rbp, f1e8) == 0x1e8, "sub_0x5685ea0 rbp+0x1e8 field");
static_assert(offsetof(sub_5685ea0_rbp, f1f0) == 0x1f0, "sub_0x5685ea0 rbp+0x1f0 field");
static_assert(offsetof(sub_5685ea0_rbp, f200) == 0x200, "sub_0x5685ea0 rbp+0x200 field");
static_assert(offsetof(sub_5685ea0_rbp, f208) == 0x208, "sub_0x5685ea0 rbp+0x208 field");
static_assert(offsetof(sub_5685ea0_rbp, f210) == 0x210, "sub_0x5685ea0 rbp+0x210 field");
static_assert(offsetof(sub_5685ea0_rbp, f218) == 0x218, "sub_0x5685ea0 rbp+0x218 field");
static_assert(offsetof(sub_5685ea0_rbp, f250) == 0x250, "sub_0x5685ea0 rbp+0x250 field");
static_assert(offsetof(sub_5685ea0_rbp, f258) == 0x258, "sub_0x5685ea0 rbp+0x258 field");
static_assert(offsetof(sub_5685ea0_rbp, f260) == 0x260, "sub_0x5685ea0 rbp+0x260 field");
static_assert(offsetof(sub_5685ea0_rbp, f270) == 0x270, "sub_0x5685ea0 rbp+0x270 field");
static_assert(offsetof(sub_5685ea0_rbp, f278) == 0x278, "sub_0x5685ea0 rbp+0x278 field");
static_assert(offsetof(sub_5685ea0_rbp, f280) == 0x280, "sub_0x5685ea0 rbp+0x280 field");
static_assert(offsetof(sub_5685ea0_rbp, f288) == 0x288, "sub_0x5685ea0 rbp+0x288 field");
static_assert(offsetof(sub_5685ea0_rbp, f2b0) == 0x2b0, "sub_0x5685ea0 rbp+0x2b0 field");
static_assert(offsetof(sub_5685ea0_rbp, f2c0) == 0x2c0, "sub_0x5685ea0 rbp+0x2c0 field");
static_assert(offsetof(sub_5685ea0_rbp, f2c8) == 0x2c8, "sub_0x5685ea0 rbp+0x2c8 field");
static_assert(offsetof(sub_5685ea0_rbp, f2d0) == 0x2d0, "sub_0x5685ea0 rbp+0x2d0 field");
static_assert(offsetof(sub_5685ea0_rbp, f2e0) == 0x2e0, "sub_0x5685ea0 rbp+0x2e0 field");
static_assert(offsetof(sub_5685ea0_rbp, f300) == 0x300, "sub_0x5685ea0 rbp+0x300 field");
static_assert(offsetof(sub_5685ea0_rbp, f308) == 0x308, "sub_0x5685ea0 rbp+0x308 field");
static_assert(offsetof(sub_5685ea0_rbp, f318) == 0x318, "sub_0x5685ea0 rbp+0x318 field");
static_assert(offsetof(sub_5685ea0_rbp, f328) == 0x328, "sub_0x5685ea0 rbp+0x328 field");
static_assert(offsetof(sub_5685ea0_rbp, f330) == 0x330, "sub_0x5685ea0 rbp+0x330 field");
static_assert(offsetof(sub_5685ea0_rbp, f348) == 0x348, "sub_0x5685ea0 rbp+0x348 field");
static_assert(offsetof(sub_5685ea0_rbp, f358) == 0x358, "sub_0x5685ea0 rbp+0x358 field");
static_assert(offsetof(sub_5685ea0_rbp, f368) == 0x368, "sub_0x5685ea0 rbp+0x368 field");
static_assert(offsetof(sub_5685ea0_rbp, f378) == 0x378, "sub_0x5685ea0 rbp+0x378 field");
static_assert(offsetof(sub_5685ea0_rbp, f388) == 0x388, "sub_0x5685ea0 rbp+0x388 field");
static_assert(offsetof(sub_5685ea0_rbp, f398) == 0x398, "sub_0x5685ea0 rbp+0x398 field");
static_assert(offsetof(sub_5685ea0_rbp, f3a8) == 0x3a8, "sub_0x5685ea0 rbp+0x3a8 field");
static_assert(offsetof(sub_5685ea0_rbp, f3b8) == 0x3b8, "sub_0x5685ea0 rbp+0x3b8 field");
static_assert(offsetof(sub_5685ea0_rbp, f3dc) == 0x3dc, "sub_0x5685ea0 rbp+0x3dc field");
static_assert(offsetof(sub_5685ea0_rbp, f3ec) == 0x3ec, "sub_0x5685ea0 rbp+0x3ec field");
static_assert(offsetof(sub_5685ea0_rbp, f3fc) == 0x3fc, "sub_0x5685ea0 rbp+0x3fc field");
static_assert(offsetof(sub_5685ea0_rbp, f40c) == 0x40c, "sub_0x5685ea0 rbp+0x40c field");
static_assert(offsetof(sub_5685ea0_rbp, f41c) == 0x41c, "sub_0x5685ea0 rbp+0x41c field");
static_assert(offsetof(sub_5685ea0_rbp, f42c) == 0x42c, "sub_0x5685ea0 rbp+0x42c field");
static_assert(offsetof(sub_5685ea0_rbp, f43c) == 0x43c, "sub_0x5685ea0 rbp+0x43c field");
static_assert(offsetof(sub_5685ea0_rbp, f44c) == 0x44c, "sub_0x5685ea0 rbp+0x44c field");
static_assert(offsetof(sub_5685ea0_rbp, f48c) == 0x48c, "sub_0x5685ea0 rbp+0x48c field");
static_assert(offsetof(sub_5685ea0_rbp, f490) == 0x490, "sub_0x5685ea0 rbp+0x490 field");
static_assert(offsetof(sub_5685ea0_rbp, f4a0) == 0x4a0, "sub_0x5685ea0 rbp+0x4a0 field");
static_assert(offsetof(sub_5685ea0_rbp, f4e4) == 0x4e4, "sub_0x5685ea0 rbp+0x4e4 field");
static_assert(offsetof(sub_5685ea0_rbp, f4e8) == 0x4e8, "sub_0x5685ea0 rbp+0x4e8 field");
static_assert(offsetof(sub_5685ea0_rbp, f4f0) == 0x4f0, "sub_0x5685ea0 rbp+0x4f0 field");
static_assert(offsetof(sub_5685ea0_rbp, f500) == 0x500, "sub_0x5685ea0 rbp+0x500 field");
static_assert(offsetof(sub_5685ea0_rbp, f508) == 0x508, "sub_0x5685ea0 rbp+0x508 field");
static_assert(offsetof(sub_5685ea0_rbp, f510) == 0x510, "sub_0x5685ea0 rbp+0x510 field");
static_assert(offsetof(sub_5685ea0_rbp, f518) == 0x518, "sub_0x5685ea0 rbp+0x518 field");
static_assert(offsetof(sub_5685ea0_rbp, f550) == 0x550, "sub_0x5685ea0 rbp+0x550 field");
static_assert(offsetof(sub_5685ea0_rbp, f560) == 0x560, "sub_0x5685ea0 rbp+0x560 field");
static_assert(offsetof(sub_5685ea0_rbp, f568) == 0x568, "sub_0x5685ea0 rbp+0x568 field");
static_assert(offsetof(sub_5685ea0_rbp, f598) == 0x598, "sub_0x5685ea0 rbp+0x598 field");
static_assert(offsetof(sub_5685ea0_rbp, f5a0) == 0x5a0, "sub_0x5685ea0 rbp+0x5a0 field");
static_assert(offsetof(sub_5685ea0_rbp, f5a8) == 0x5a8, "sub_0x5685ea0 rbp+0x5a8 field");
static_assert(offsetof(sub_5685ea0_rbp, f5b0) == 0x5b0, "sub_0x5685ea0 rbp+0x5b0 field");
static_assert(offsetof(sub_5685ea0_rbp, f5d0) == 0x5d0, "sub_0x5685ea0 rbp+0x5d0 field");
static_assert(offsetof(sub_5685ea0_rbp, f5d8) == 0x5d8, "sub_0x5685ea0 rbp+0x5d8 field");
static_assert(offsetof(sub_5685ea0_rbp, f5e8) == 0x5e8, "sub_0x5685ea0 rbp+0x5e8 field");
static_assert(offsetof(sub_5685ea0_rbp, f5f8) == 0x5f8, "sub_0x5685ea0 rbp+0x5f8 field");
static_assert(offsetof(sub_5685ea0_rbp, f600) == 0x600, "sub_0x5685ea0 rbp+0x600 field");
static_assert(offsetof(sub_5685ea0_rbp, f608) == 0x608, "sub_0x5685ea0 rbp+0x608 field");
static_assert(offsetof(sub_5685ea0_rbp, f610) == 0x610, "sub_0x5685ea0 rbp+0x610 field");
static_assert(offsetof(sub_5685ea0_rbp, f618) == 0x618, "sub_0x5685ea0 rbp+0x618 field");
static_assert(offsetof(sub_5685ea0_rbp, f628) == 0x628, "sub_0x5685ea0 rbp+0x628 field");
static_assert(offsetof(sub_5685ea0_rbp, f638) == 0x638, "sub_0x5685ea0 rbp+0x638 field");
static_assert(offsetof(sub_5685ea0_rbp, f648) == 0x648, "sub_0x5685ea0 rbp+0x648 field");
static_assert(offsetof(sub_5685ea0_rbp, f658) == 0x658, "sub_0x5685ea0 rbp+0x658 field");
static_assert(offsetof(sub_5685ea0_rbp, f668) == 0x668, "sub_0x5685ea0 rbp+0x668 field");
static_assert(offsetof(sub_5685ea0_rbp, f678) == 0x678, "sub_0x5685ea0 rbp+0x678 field");
static_assert(offsetof(sub_5685ea0_rbp, f688) == 0x688, "sub_0x5685ea0 rbp+0x688 field");
static_assert(offsetof(sub_5685ea0_rbp, f6ac) == 0x6ac, "sub_0x5685ea0 rbp+0x6ac field");
static_assert(offsetof(sub_5685ea0_rbp, f6bc) == 0x6bc, "sub_0x5685ea0 rbp+0x6bc field");
static_assert(offsetof(sub_5685ea0_rbp, f6cc) == 0x6cc, "sub_0x5685ea0 rbp+0x6cc field");
static_assert(offsetof(sub_5685ea0_rbp, f6dc) == 0x6dc, "sub_0x5685ea0 rbp+0x6dc field");
static_assert(offsetof(sub_5685ea0_rbp, f6ec) == 0x6ec, "sub_0x5685ea0 rbp+0x6ec field");
static_assert(offsetof(sub_5685ea0_rbp, f6fc) == 0x6fc, "sub_0x5685ea0 rbp+0x6fc field");
static_assert(offsetof(sub_5685ea0_rbp, f70c) == 0x70c, "sub_0x5685ea0 rbp+0x70c field");
static_assert(offsetof(sub_5685ea0_rbp, f71c) == 0x71c, "sub_0x5685ea0 rbp+0x71c field");
static_assert(offsetof(sub_5685ea0_rbp, f75c) == 0x75c, "sub_0x5685ea0 rbp+0x75c field");
static_assert(offsetof(sub_5685ea0_rbp, f760) == 0x760, "sub_0x5685ea0 rbp+0x760 field");
static_assert(offsetof(sub_5685ea0_rbp, f770) == 0x770, "sub_0x5685ea0 rbp+0x770 field");
static_assert(offsetof(sub_5685ea0_rbp, f7b4) == 0x7b4, "sub_0x5685ea0 rbp+0x7b4 field");
static_assert(offsetof(sub_5685ea0_rbp, f7b8) == 0x7b8, "sub_0x5685ea0 rbp+0x7b8 field");
static_assert(offsetof(sub_5685ea0_rbp, f7c0) == 0x7c0, "sub_0x5685ea0 rbp+0x7c0 field");
static_assert(offsetof(sub_5685ea0_rbp, f7d0) == 0x7d0, "sub_0x5685ea0 rbp+0x7d0 field");
static_assert(offsetof(sub_5685ea0_rbp, f7d8) == 0x7d8, "sub_0x5685ea0 rbp+0x7d8 field");
static_assert(offsetof(sub_5685ea0_rbp, f7e0) == 0x7e0, "sub_0x5685ea0 rbp+0x7e0 field");
static_assert(offsetof(sub_5685ea0_rbp, f7f0) == 0x7f0, "sub_0x5685ea0 rbp+0x7f0 field");
static_assert(offsetof(sub_5685ea0_rbp, f7f8) == 0x7f8, "sub_0x5685ea0 rbp+0x7f8 field");
static_assert(offsetof(sub_5685ea0_rbp, f808) == 0x808, "sub_0x5685ea0 rbp+0x808 field");
static_assert(offsetof(sub_5685ea0_rbp, f810) == 0x810, "sub_0x5685ea0 rbp+0x810 field");
static_assert(offsetof(sub_5685ea0_rbp, f820) == 0x820, "sub_0x5685ea0 rbp+0x820 field");
static_assert(offsetof(sub_5685ea0_rbp, f828) == 0x828, "sub_0x5685ea0 rbp+0x828 field");
static_assert(offsetof(sub_5685ea0_rbp, f830) == 0x830, "sub_0x5685ea0 rbp+0x830 field");
static_assert(offsetof(sub_5685ea0_rbp, f840) == 0x840, "sub_0x5685ea0 rbp+0x840 field");
static_assert(offsetof(sub_5685ea0_rbp, f848) == 0x848, "sub_0x5685ea0 rbp+0x848 field");
static_assert(offsetof(sub_5685ea0_rbp, f850) == 0x850, "sub_0x5685ea0 rbp+0x850 field");
static_assert(offsetof(sub_5685ea0_rbp, f880) == 0x880, "sub_0x5685ea0 rbp+0x880 field");
static_assert(offsetof(sub_5685ea0_rbp, f888) == 0x888, "sub_0x5685ea0 rbp+0x888 field");
static_assert(offsetof(sub_5685ea0_rbp, f890) == 0x890, "sub_0x5685ea0 rbp+0x890 field");
static_assert(offsetof(sub_5685ea0_rbp, f8a0) == 0x8a0, "sub_0x5685ea0 rbp+0x8a0 field");
static_assert(offsetof(sub_5685ea0_rbp, f8b0) == 0x8b0, "sub_0x5685ea0 rbp+0x8b0 field");
static_assert(offsetof(sub_5685ea0_rbp, f8b8) == 0x8b8, "sub_0x5685ea0 rbp+0x8b8 field");
static_assert(offsetof(sub_5685ea0_rbp, f8c0) == 0x8c0, "sub_0x5685ea0 rbp+0x8c0 field");
static_assert(offsetof(sub_5685ea0_rbp, f8c8) == 0x8c8, "sub_0x5685ea0 rbp+0x8c8 field");
static_assert(offsetof(sub_5685ea0_rbp, f8d0) == 0x8d0, "sub_0x5685ea0 rbp+0x8d0 field");
static_assert(offsetof(sub_5685ea0_rbp, f8d8) == 0x8d8, "sub_0x5685ea0 rbp+0x8d8 field");
static_assert(offsetof(sub_5685ea0_rbp, f8e0) == 0x8e0, "sub_0x5685ea0 rbp+0x8e0 field");
static_assert(offsetof(sub_5685ea0_rbp, f8e8) == 0x8e8, "sub_0x5685ea0 rbp+0x8e8 field");
static_assert(offsetof(sub_5685ea0_rbp, f8f0) == 0x8f0, "sub_0x5685ea0 rbp+0x8f0 field");
static_assert(offsetof(sub_5685ea0_rbp, f900) == 0x900, "sub_0x5685ea0 rbp+0x900 field");
static_assert(offsetof(sub_5685ea0_rbp, f908) == 0x908, "sub_0x5685ea0 rbp+0x908 field");
static_assert(offsetof(sub_5685ea0_rbp, f910) == 0x910, "sub_0x5685ea0 rbp+0x910 field");
static_assert(offsetof(sub_5685ea0_rbp, f918) == 0x918, "sub_0x5685ea0 rbp+0x918 field");
static_assert(offsetof(sub_5685ea0_rbp, f920) == 0x920, "sub_0x5685ea0 rbp+0x920 field");
static_assert(offsetof(sub_5685ea0_rbp, f928) == 0x928, "sub_0x5685ea0 rbp+0x928 field");
static_assert(offsetof(sub_5685ea0_rbp, f930) == 0x930, "sub_0x5685ea0 rbp+0x930 field");
static_assert(offsetof(sub_5685ea0_rbp, f938) == 0x938, "sub_0x5685ea0 rbp+0x938 field");
static_assert(offsetof(sub_5685ea0_rbp, f940) == 0x940, "sub_0x5685ea0 rbp+0x940 field");
static_assert(offsetof(sub_5685ea0_rbp, f948) == 0x948, "sub_0x5685ea0 rbp+0x948 field");
static_assert(offsetof(sub_5685ea0_rbp, f950) == 0x950, "sub_0x5685ea0 rbp+0x950 field");
static_assert(offsetof(sub_5685ea0_rbp, f958) == 0x958, "sub_0x5685ea0 rbp+0x958 field");
static_assert(offsetof(sub_5685ea0_rbp, f964) == 0x964, "sub_0x5685ea0 rbp+0x964 field");
static_assert(offsetof(sub_5685ea0_rbp, f968) == 0x968, "sub_0x5685ea0 rbp+0x968 field");
static_assert(offsetof(sub_5685ea0_rbp, f970) == 0x970, "sub_0x5685ea0 rbp+0x970 field");
static_assert(offsetof(sub_5685ea0_rbp, f980) == 0x980, "sub_0x5685ea0 rbp+0x980 field");
static_assert(offsetof(sub_5685ea0_rbp, fa00) == 0xa00, "sub_0x5685ea0 rbp+0xa00 field");
static_assert(offsetof(sub_5685ea0_rbp, fa08) == 0xa08, "sub_0x5685ea0 rbp+0xa08 field");
static_assert(offsetof(sub_5685ea0_rbp, fa10) == 0xa10, "sub_0x5685ea0 rbp+0xa10 field");
static_assert(offsetof(sub_5685ea0_rbp, fa18) == 0xa18, "sub_0x5685ea0 rbp+0xa18 field");
static_assert(sizeof(sub_5685ea0_rbp) >= 0xa20, "sub_0x5685ea0 rbp sizeof lower bound");

static_assert(offsetof(sub_5685ea0_rbx, f0) == 0x0, "sub_0x5685ea0 rbx+0x0 field");
static_assert(offsetof(sub_5685ea0_rbx, f10) == 0x10, "sub_0x5685ea0 rbx+0x10 field");
static_assert(offsetof(sub_5685ea0_rbx, f18) == 0x18, "sub_0x5685ea0 rbx+0x18 field");
static_assert(offsetof(sub_5685ea0_rbx, f28) == 0x28, "sub_0x5685ea0 rbx+0x28 field");
static_assert(sizeof(sub_5685ea0_rbx) >= 0x29, "sub_0x5685ea0 rbx sizeof lower bound");

static_assert(offsetof(sub_5685ea0_rdi, f0) == 0x0, "sub_0x5685ea0 rdi+0x0 field");
static_assert(offsetof(sub_5685ea0_rdi, f10) == 0x10, "sub_0x5685ea0 rdi+0x10 field");
static_assert(offsetof(sub_5685ea0_rdi, f20) == 0x20, "sub_0x5685ea0 rdi+0x20 field");
static_assert(offsetof(sub_5685ea0_rdi, f5c) == 0x5c, "sub_0x5685ea0 rdi+0x5c field");
static_assert(offsetof(sub_5685ea0_rdi, fa0) == 0xa0, "sub_0x5685ea0 rdi+0xa0 field");
static_assert(offsetof(sub_5685ea0_rdi, fa10) == 0xa10, "sub_0x5685ea0 rdi+0xa10 field");
static_assert(sizeof(sub_5685ea0_rdi) >= 0xa18, "sub_0x5685ea0 rdi sizeof lower bound");

static_assert(offsetof(sub_5685ea0_rsi, f0) == 0x0, "sub_0x5685ea0 rsi+0x0 field");
static_assert(offsetof(sub_5685ea0_rsi, f10) == 0x10, "sub_0x5685ea0 rsi+0x10 field");
static_assert(offsetof(sub_5685ea0_rsi, f20) == 0x20, "sub_0x5685ea0 rsi+0x20 field");
static_assert(offsetof(sub_5685ea0_rsi, f48) == 0x48, "sub_0x5685ea0 rsi+0x48 field");
static_assert(offsetof(sub_5685ea0_rsi, f4c) == 0x4c, "sub_0x5685ea0 rsi+0x4c field");
static_assert(sizeof(sub_5685ea0_rsi) >= 0x5c, "sub_0x5685ea0 rsi sizeof lower bound");

static_assert(offsetof(sub_5685ea0_rsp, f20) == 0x20, "sub_0x5685ea0 rsp+0x20 field");
static_assert(offsetof(sub_5685ea0_rsp, f80) == 0x80, "sub_0x5685ea0 rsp+0x80 field");
static_assert(sizeof(sub_5685ea0_rsp) >= 0x81, "sub_0x5685ea0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5685ea0  push rbp; 0x5685ea1  push r15; 0x5685ea3  push r14; 0x5685ea5  push r13
void sub_5685ea0(void* a0, void* a1, std::uint32_t a2, void* a3, void* a4, std::uint8_t a5, void* a6, void* a7);

} // namespace native::helpers
