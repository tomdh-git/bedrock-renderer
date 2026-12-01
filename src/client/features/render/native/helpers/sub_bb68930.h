#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bb68930, reverse-engineered from the disassembly
// of [0xbb68930, 0xbb691c9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_rcx {
    std::uint32_t f0;   // // +0x00: std::uint32_t W  (R/W cited: 0xbb68985:W)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0xbb68972:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbb6898b:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_r10 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7  (R/W cited: 0xbb6898e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xbb68a89:R, 0xbb68b78:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xbb68b57:R, 0xbb68b60:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbb68a65:R, 0xbb68a8d:R, 0xbb68b47:R, 0xbb68b7c:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xbb68b50:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xbb68bb9:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/RW/W  (R/W cited: 0xbb68a19:RW, 0xbb68a49:RW, 0xbb68a99:RW, 0xbb68b4d:RW, 0xbb68b5d:RW, 0xbb68bd6:W, 0xbb68c13:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xbb68bf0:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xbb68be0:R, 0xbb68c04:R)
    std::uint8_t pad0x18[0x1];   // +0x18..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xbb68bf4:R, 0xbb68c16:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R  (R/W cited: 0xbb68a13:R, 0xbb68a20:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xbb68a24:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xbb68a0c:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xbb68cf5:W, 0xbb69185:R)
    std::uint8_t pad0x21[0x6];   // +0x21..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t W  (R/W cited: 0xbb68d03:W)
    std::uint8_t pad0x28[0x7];   // +0x28..+0x2e padding (no observed access)
    std::uint8_t f2f;   // // +0x2f: std::uint8_t W  (R/W cited: 0xbb68d07:W)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0xbb68cdb:W)
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0xbb68ce3:W)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xbb68d0b:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xbb68d0f:R, 0xbb6917c:R)
    std::uint8_t pad0x49[0x27];   // +0x49..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xbb68d3c:R, 0xbb69173:R)
    std::uint8_t pad0x71[0x27];   // +0x71..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0xbb68d69:R, 0xbb69167:R)
    std::uint8_t pad0x99[0x27];   // +0x99..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R  (R/W cited: 0xbb68d99:R, 0xbb6915b:R)
    std::uint8_t pad0xc1[0x27];   // +0xc1..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R  (R/W cited: 0xbb68dc9:R, 0xbb6914f:R)
    std::uint8_t pad0xe9[0x27];   // +0xe9..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R  (R/W cited: 0xbb68df9:R, 0xbb69143:R)
    std::uint8_t pad0x111[0x27];   // +0x111..+0x137 padding (no observed access)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbb68e29:R, 0xbb69137:R)
    std::uint8_t pad0x139[0x27];   // +0x139..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0xbb68e59:R, 0xbb6912b:R)
    std::uint8_t pad0x161[0x27];   // +0x161..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t R  (R/W cited: 0xbb68e89:R, 0xbb6911f:R)
    std::uint8_t pad0x189[0x27];   // +0x189..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t R/W  (R/W cited: 0xbb68ee4:W, 0xbb69113:R)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding (no observed access)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t W  (R/W cited: 0xbb68eb9:W, 0xbb68eeb:W)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t W  (R/W cited: 0xbb68ec4:W)
    std::uint64_t f1c8;   // // +0x1c8: std::uint64_t W  (R/W cited: 0xbb68ecf:W)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t W  (R/W cited: 0xbb68ef2:W)
    std::uint8_t pad0x1d1[0x7];   // +0x1d1..+0x1d7 padding (no observed access)
    std::uint8_t f1d8;   // // +0x1d8: std::uint8_t R/W  (R/W cited: 0xbb68f2f:W, 0xbb69107:R)
    std::uint8_t pad0x1d9[0x5];   // +0x1d9..+0x1dd padding (no observed access)
    std::uint8_t f1de;   // // +0x1de: std::uint8_t W  (R/W cited: 0xbb68f21:W)
    std::uint8_t pad0x1df[0x1];   // +0x1df..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t W  (R/W cited: 0xbb68ef9:W)
    std::uint64_t f1e8;   // // +0x1e8: std::uint64_t W  (R/W cited: 0xbb68f04:W)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t W  (R/W cited: 0xbb68f0f:W)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t W  (R/W cited: 0xbb68f36:W)
    std::uint8_t pad0x1f9[0x7];   // +0x1f9..+0x1ff padding (no observed access)
    std::uint8_t f200;   // // +0x200: std::uint8_t R  (R/W cited: 0xbb68f3d:R, 0xbb690fb:R)
    std::uint8_t pad0x201[0x27];   // +0x201..+0x227 padding (no observed access)
    std::uint8_t f228;   // // +0x228: std::uint8_t R  (R/W cited: 0xbb68f6d:R, 0xbb690ef:R)
    std::uint8_t pad0x229[0x27];   // +0x229..+0x24f padding (no observed access)
    std::uint8_t f250;   // // +0x250: std::uint8_t R  (R/W cited: 0xbb68f9d:R, 0xbb690e3:R)
    std::uint8_t pad0x251[0x27];   // +0x251..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t R  (R/W cited: 0xbb68fcd:R, 0xbb690d7:R)
    std::uint8_t pad0x279[0x27];   // +0x279..+0x29f padding (no observed access)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t R  (R/W cited: 0xbb68ffd:R, 0xbb690cb:R)
    std::uint8_t pad0x2a1[0x27];   // +0x2a1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0xbb6902d:R, 0xbb690bf:R)
    std::uint8_t pad0x2c9[0x27];   // +0x2c9..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t R  (R/W cited: 0xbb6905d:R, 0xbb690b3:R)
    std::uint8_t pad0x2f1[0x27];   // +0x2f1..+0x317 padding (no observed access)
    std::uint8_t f318;   // // +0x318: std::uint8_t R/W  (R/W cited: 0xbb69091:W, 0xbb69098:R, 0xbb690a6:R)
    std::uint8_t pad0x319[0x7];   // +0x319..+0x31f padding (no observed access)
    std::uint8_t f320;   // // +0x320: std::uint8_t W  (R/W cited: 0xbb6909f:W)
    std::uint8_t pad0x321[0x7];   // +0x321..+0x327 padding (no observed access)
    std::uint8_t f328;   // // +0x328: std::uint8_t R/W  (R/W cited: 0xbb689af:W, 0xbb68b27:R)
    std::uint8_t pad0x329[0x7];   // +0x329..+0x32f padding (no observed access)
    std::uint64_t f330;   // // +0x330: std::uint64_t R/W  (R/W cited: 0xbb689c7:W, 0xbb68a50:R, 0xbb68a70:R)
    std::uint64_t f338;   // // +0x338: std::uint64_t R/W  (R/W cited: 0xbb689e3:W, 0xbb68b93:R, 0xbb68ba6:R)
    std::uint64_t f340;   // // +0x340: std::uint64_t R/W  (R/W cited: 0xbb689ea:W, 0xbb68b9a:R, 0xbb68bad:R)
    std::uint64_t f348;   // // +0x348: std::uint64_t R/W  (R/W cited: 0xbb689ce:W, 0xbb68bbe:R, 0xbb68bcf:W)
    std::uint64_t f350;   // // +0x350: std::uint64_t R/W  (R/W cited: 0xbb6897e:W, 0xbb68bc8:R, 0xbb68c21:R)
    std::uint8_t pad0x358[0x5];   // +0x358..+0x35c padding (no observed access)
    std::uint8_t f35d;   // // +0x35d: std::uint8_t R/W  (R/W cited: 0xbb68c5b:W, 0xbb68c7b:R)
    std::uint8_t f35e;   // // +0x35e: std::uint8_t R/W  (R/W cited: 0xbb68c8c:W, 0xbb68ca1:R)
    std::uint8_t f35f;   // // +0x35f: std::uint8_t R/W  (R/W cited: 0xbb68cb2:W, 0xbb68cce:R)
    std::uint8_t f360;   // // +0x360: std::uint8_t R/W  (R/W cited: 0xbb68d13:W, 0xbb68d2f:R)
    std::uint8_t f361;   // // +0x361: std::uint8_t R/W  (R/W cited: 0xbb68d40:W, 0xbb68d5c:R)
    std::uint8_t f362;   // // +0x362: std::uint8_t R/W  (R/W cited: 0xbb68d70:W, 0xbb68d8c:R)
    std::uint8_t f363;   // // +0x363: std::uint8_t R/W  (R/W cited: 0xbb68da0:W, 0xbb68dbc:R)
    std::uint8_t f364;   // // +0x364: std::uint8_t R/W  (R/W cited: 0xbb68dd0:W, 0xbb68dec:R)
    std::uint8_t f365;   // // +0x365: std::uint8_t R/W  (R/W cited: 0xbb68e00:W, 0xbb68e1c:R)
    std::uint8_t f366;   // // +0x366: std::uint8_t R/W  (R/W cited: 0xbb68e30:W, 0xbb68e4c:R)
    std::uint8_t f367;   // // +0x367: std::uint8_t R/W  (R/W cited: 0xbb68e60:W, 0xbb68e7c:R)
    std::uint8_t f368;   // // +0x368: std::uint8_t R/W  (R/W cited: 0xbb68e90:W, 0xbb68eac:R)
    std::uint8_t f369;   // // +0x369: std::uint8_t R/W  (R/W cited: 0xbb68f44:W, 0xbb68f60:R)
    std::uint8_t f36a;   // // +0x36a: std::uint8_t R/W  (R/W cited: 0xbb68f74:W, 0xbb68f90:R)
    std::uint8_t f36b;   // // +0x36b: std::uint8_t R/W  (R/W cited: 0xbb68fa4:W, 0xbb68fc0:R)
    std::uint8_t f36c;   // // +0x36c: std::uint8_t R/W  (R/W cited: 0xbb68fd4:W, 0xbb68ff0:R)
    std::uint8_t f36d;   // // +0x36d: std::uint8_t R/W  (R/W cited: 0xbb69004:W, 0xbb69020:R)
    std::uint8_t f36e;   // // +0x36e: std::uint8_t R/W  (R/W cited: 0xbb69034:W, 0xbb69050:R)
    std::uint8_t f36f;   // // +0x36f: std::uint8_t R/W  (R/W cited: 0xbb69064:W, 0xbb69080:R)
    std::uint8_t f370;   // // +0x370: std::uint8_t W  (R/W cited: 0xbb68c6d:W, 0xbb68c9a:W, 0xbb68cc0:W, 0xbb68d21:W, 0xbb68d4e:W, 0xbb68d7e:W, 0xbb68dae:W, 0xbb68dde:W, 0xbb68e0e:W, 0xbb68e3e:W, 0xbb68e6e:W, 0xbb68e9e:W, 0xbb68f52:W, 0xbb68f82:W, 0xbb68fb2:W, 0xbb68fe2:W, 0xbb69012:W, 0xbb69042:W, 0xbb69072:W)
    std::uint8_t pad0x371[0xe];   // +0x371..+0x37e padding (no observed access)
    std::uint8_t f37f;   // // +0x37f: std::uint8_t W  (R/W cited: 0xbb68c62:W, 0xbb68c93:W, 0xbb68cb9:W, 0xbb68d1a:W, 0xbb68d47:W, 0xbb68d77:W, 0xbb68da7:W, 0xbb68dd7:W, 0xbb68e07:W, 0xbb68e37:W, 0xbb68e67:W, 0xbb68e97:W, 0xbb68f4b:W, 0xbb68f7b:W, 0xbb68fab:W, 0xbb68fdb:W, 0xbb6900b:W, 0xbb6903b:W, 0xbb6906b:W)
    std::uint64_t f380;   // // +0x380: std::uint64_t W  (R/W cited: 0xbb6894b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_rdi {
    std::uint8_t pad0x00[0x19];   // +0x00..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xbb68be4:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb68930_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbb68943:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb68930_rcx, f0) == 0x0, "sub_0xbb68930 rcx+0x0 field");
static_assert(offsetof(sub_bb68930_rcx, f4) == 0x4, "sub_0xbb68930 rcx+0x4 field");
static_assert(sizeof(sub_bb68930_rcx) >= 0x5, "sub_0xbb68930 rcx sizeof lower bound");

static_assert(offsetof(sub_bb68930_rdx, f0) == 0x0, "sub_0xbb68930 rdx+0x0 field");
static_assert(sizeof(sub_bb68930_rdx) >= 0x8, "sub_0xbb68930 rdx sizeof lower bound");

static_assert(offsetof(sub_bb68930_r10, f0) == 0x0, "sub_0xbb68930 r10+0x0 field");
static_assert(sizeof(sub_bb68930_r10) >= 0x8, "sub_0xbb68930 r10 sizeof lower bound");

static_assert(offsetof(sub_bb68930_r14, f8) == 0x8, "sub_0xbb68930 r14+0x8 field");
static_assert(offsetof(sub_bb68930_r14, f10) == 0x10, "sub_0xbb68930 r14+0x10 field");
static_assert(offsetof(sub_bb68930_r14, f20) == 0x20, "sub_0xbb68930 r14+0x20 field");
static_assert(offsetof(sub_bb68930_r14, f28) == 0x28, "sub_0xbb68930 r14+0x28 field");
static_assert(offsetof(sub_bb68930_r14, f30) == 0x30, "sub_0xbb68930 r14+0x30 field");
static_assert(sizeof(sub_bb68930_r14) >= 0x31, "sub_0xbb68930 r14 sizeof lower bound");

static_assert(offsetof(sub_bb68930_r15, f0) == 0x0, "sub_0xbb68930 r15+0x0 field");
static_assert(offsetof(sub_bb68930_r15, f8) == 0x8, "sub_0xbb68930 r15+0x8 field");
static_assert(offsetof(sub_bb68930_r15, f10) == 0x10, "sub_0xbb68930 r15+0x10 field");
static_assert(offsetof(sub_bb68930_r15, f19) == 0x19, "sub_0xbb68930 r15+0x19 field");
static_assert(offsetof(sub_bb68930_r15, f20) == 0x20, "sub_0xbb68930 r15+0x20 field");
static_assert(offsetof(sub_bb68930_r15, f30) == 0x30, "sub_0xbb68930 r15+0x30 field");
static_assert(offsetof(sub_bb68930_r15, f38) == 0x38, "sub_0xbb68930 r15+0x38 field");
static_assert(sizeof(sub_bb68930_r15) >= 0x40, "sub_0xbb68930 r15 sizeof lower bound");

static_assert(offsetof(sub_bb68930_rbp, f20) == 0x20, "sub_0xbb68930 rbp+0x20 field");
static_assert(offsetof(sub_bb68930_rbp, f27) == 0x27, "sub_0xbb68930 rbp+0x27 field");
static_assert(offsetof(sub_bb68930_rbp, f2f) == 0x2f, "sub_0xbb68930 rbp+0x2f field");
static_assert(offsetof(sub_bb68930_rbp, f30) == 0x30, "sub_0xbb68930 rbp+0x30 field");
static_assert(offsetof(sub_bb68930_rbp, f38) == 0x38, "sub_0xbb68930 rbp+0x38 field");
static_assert(offsetof(sub_bb68930_rbp, f40) == 0x40, "sub_0xbb68930 rbp+0x40 field");
static_assert(offsetof(sub_bb68930_rbp, f48) == 0x48, "sub_0xbb68930 rbp+0x48 field");
static_assert(offsetof(sub_bb68930_rbp, f70) == 0x70, "sub_0xbb68930 rbp+0x70 field");
static_assert(offsetof(sub_bb68930_rbp, f98) == 0x98, "sub_0xbb68930 rbp+0x98 field");
static_assert(offsetof(sub_bb68930_rbp, fc0) == 0xc0, "sub_0xbb68930 rbp+0xc0 field");
static_assert(offsetof(sub_bb68930_rbp, fe8) == 0xe8, "sub_0xbb68930 rbp+0xe8 field");
static_assert(offsetof(sub_bb68930_rbp, f110) == 0x110, "sub_0xbb68930 rbp+0x110 field");
static_assert(offsetof(sub_bb68930_rbp, f138) == 0x138, "sub_0xbb68930 rbp+0x138 field");
static_assert(offsetof(sub_bb68930_rbp, f160) == 0x160, "sub_0xbb68930 rbp+0x160 field");
static_assert(offsetof(sub_bb68930_rbp, f188) == 0x188, "sub_0xbb68930 rbp+0x188 field");
static_assert(offsetof(sub_bb68930_rbp, f1b0) == 0x1b0, "sub_0xbb68930 rbp+0x1b0 field");
static_assert(offsetof(sub_bb68930_rbp, f1b8) == 0x1b8, "sub_0xbb68930 rbp+0x1b8 field");
static_assert(offsetof(sub_bb68930_rbp, f1c0) == 0x1c0, "sub_0xbb68930 rbp+0x1c0 field");
static_assert(offsetof(sub_bb68930_rbp, f1c8) == 0x1c8, "sub_0xbb68930 rbp+0x1c8 field");
static_assert(offsetof(sub_bb68930_rbp, f1d0) == 0x1d0, "sub_0xbb68930 rbp+0x1d0 field");
static_assert(offsetof(sub_bb68930_rbp, f1d8) == 0x1d8, "sub_0xbb68930 rbp+0x1d8 field");
static_assert(offsetof(sub_bb68930_rbp, f1de) == 0x1de, "sub_0xbb68930 rbp+0x1de field");
static_assert(offsetof(sub_bb68930_rbp, f1e0) == 0x1e0, "sub_0xbb68930 rbp+0x1e0 field");
static_assert(offsetof(sub_bb68930_rbp, f1e8) == 0x1e8, "sub_0xbb68930 rbp+0x1e8 field");
static_assert(offsetof(sub_bb68930_rbp, f1f0) == 0x1f0, "sub_0xbb68930 rbp+0x1f0 field");
static_assert(offsetof(sub_bb68930_rbp, f1f8) == 0x1f8, "sub_0xbb68930 rbp+0x1f8 field");
static_assert(offsetof(sub_bb68930_rbp, f200) == 0x200, "sub_0xbb68930 rbp+0x200 field");
static_assert(offsetof(sub_bb68930_rbp, f228) == 0x228, "sub_0xbb68930 rbp+0x228 field");
static_assert(offsetof(sub_bb68930_rbp, f250) == 0x250, "sub_0xbb68930 rbp+0x250 field");
static_assert(offsetof(sub_bb68930_rbp, f278) == 0x278, "sub_0xbb68930 rbp+0x278 field");
static_assert(offsetof(sub_bb68930_rbp, f2a0) == 0x2a0, "sub_0xbb68930 rbp+0x2a0 field");
static_assert(offsetof(sub_bb68930_rbp, f2c8) == 0x2c8, "sub_0xbb68930 rbp+0x2c8 field");
static_assert(offsetof(sub_bb68930_rbp, f2f0) == 0x2f0, "sub_0xbb68930 rbp+0x2f0 field");
static_assert(offsetof(sub_bb68930_rbp, f318) == 0x318, "sub_0xbb68930 rbp+0x318 field");
static_assert(offsetof(sub_bb68930_rbp, f320) == 0x320, "sub_0xbb68930 rbp+0x320 field");
static_assert(offsetof(sub_bb68930_rbp, f328) == 0x328, "sub_0xbb68930 rbp+0x328 field");
static_assert(offsetof(sub_bb68930_rbp, f330) == 0x330, "sub_0xbb68930 rbp+0x330 field");
static_assert(offsetof(sub_bb68930_rbp, f338) == 0x338, "sub_0xbb68930 rbp+0x338 field");
static_assert(offsetof(sub_bb68930_rbp, f340) == 0x340, "sub_0xbb68930 rbp+0x340 field");
static_assert(offsetof(sub_bb68930_rbp, f348) == 0x348, "sub_0xbb68930 rbp+0x348 field");
static_assert(offsetof(sub_bb68930_rbp, f350) == 0x350, "sub_0xbb68930 rbp+0x350 field");
static_assert(offsetof(sub_bb68930_rbp, f35d) == 0x35d, "sub_0xbb68930 rbp+0x35d field");
static_assert(offsetof(sub_bb68930_rbp, f35e) == 0x35e, "sub_0xbb68930 rbp+0x35e field");
static_assert(offsetof(sub_bb68930_rbp, f35f) == 0x35f, "sub_0xbb68930 rbp+0x35f field");
static_assert(offsetof(sub_bb68930_rbp, f360) == 0x360, "sub_0xbb68930 rbp+0x360 field");
static_assert(offsetof(sub_bb68930_rbp, f361) == 0x361, "sub_0xbb68930 rbp+0x361 field");
static_assert(offsetof(sub_bb68930_rbp, f362) == 0x362, "sub_0xbb68930 rbp+0x362 field");
static_assert(offsetof(sub_bb68930_rbp, f363) == 0x363, "sub_0xbb68930 rbp+0x363 field");
static_assert(offsetof(sub_bb68930_rbp, f364) == 0x364, "sub_0xbb68930 rbp+0x364 field");
static_assert(offsetof(sub_bb68930_rbp, f365) == 0x365, "sub_0xbb68930 rbp+0x365 field");
static_assert(offsetof(sub_bb68930_rbp, f366) == 0x366, "sub_0xbb68930 rbp+0x366 field");
static_assert(offsetof(sub_bb68930_rbp, f367) == 0x367, "sub_0xbb68930 rbp+0x367 field");
static_assert(offsetof(sub_bb68930_rbp, f368) == 0x368, "sub_0xbb68930 rbp+0x368 field");
static_assert(offsetof(sub_bb68930_rbp, f369) == 0x369, "sub_0xbb68930 rbp+0x369 field");
static_assert(offsetof(sub_bb68930_rbp, f36a) == 0x36a, "sub_0xbb68930 rbp+0x36a field");
static_assert(offsetof(sub_bb68930_rbp, f36b) == 0x36b, "sub_0xbb68930 rbp+0x36b field");
static_assert(offsetof(sub_bb68930_rbp, f36c) == 0x36c, "sub_0xbb68930 rbp+0x36c field");
static_assert(offsetof(sub_bb68930_rbp, f36d) == 0x36d, "sub_0xbb68930 rbp+0x36d field");
static_assert(offsetof(sub_bb68930_rbp, f36e) == 0x36e, "sub_0xbb68930 rbp+0x36e field");
static_assert(offsetof(sub_bb68930_rbp, f36f) == 0x36f, "sub_0xbb68930 rbp+0x36f field");
static_assert(offsetof(sub_bb68930_rbp, f370) == 0x370, "sub_0xbb68930 rbp+0x370 field");
static_assert(offsetof(sub_bb68930_rbp, f37f) == 0x37f, "sub_0xbb68930 rbp+0x37f field");
static_assert(offsetof(sub_bb68930_rbp, f380) == 0x380, "sub_0xbb68930 rbp+0x380 field");
static_assert(sizeof(sub_bb68930_rbp) >= 0x388, "sub_0xbb68930 rbp sizeof lower bound");

static_assert(offsetof(sub_bb68930_rdi, f19) == 0x19, "sub_0xbb68930 rdi+0x19 field");
static_assert(sizeof(sub_bb68930_rdi) >= 0x1a, "sub_0xbb68930 rdi sizeof lower bound");

static_assert(offsetof(sub_bb68930_rsp, f80) == 0x80, "sub_0xbb68930 rsp+0x80 field");
static_assert(sizeof(sub_bb68930_rsp) >= 0x81, "sub_0xbb68930 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbb68930  push rbp; 0xbb68931  push r15; 0xbb68933  push r14; 0xbb68935  push r13
void* sub_bb68930(void* self, void* a1);   // lifted signature

} // namespace native::helpers
