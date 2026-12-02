#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56876f0, reverse-engineered from the disassembly
// of [0x56876f0, 0x5688bd5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x5687732:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5687736:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5687741:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x5687768:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x5688345:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568833d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x5688332:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5688349:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x5688341:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5687e7f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5687f30:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5687e6f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x5687e74:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5687ef9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x5687c16:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x5687c25:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x5687c34:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x5687c43:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x5687c52:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x5687c61:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x5687c70:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x5687c7f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x5687c8e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x5687caa:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x5687cb9:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x5687cc8:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x5687cd7:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x5687ce6:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x5687cf5:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x5687d04:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x5687d13:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x5687d22:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x56877b4:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x5687a96:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x5687ad2:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x5687aac:R, 0x5687ac3:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x568785c:R, 0x5687de5:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5687de0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5687885:R, 0x56878b8:R, 0x568793f:R, 0x5687972:R, 0x56879ac:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56877d2:R, 0x5687917:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x5687888:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x56878c8:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x568791b:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x5687938:R, 0x568796b:R, 0x56879a5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x5688405:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x5688431:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x568843c:W, 0x5688817:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x5688440:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x5688408:W, 0x5688444:W, 0x5688811:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x5688472:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x5688476:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x568847a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x568847e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x5688489:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x5688497:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56884a5:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56884b3:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56884e2:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56884e9:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56884f7:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x5688505:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x5688513:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x5688521:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x568852f:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x568853d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x5688599:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x56885a6:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x5688582:W, 0x56885ad:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x5688552:W, 0x56885e0:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x5688633:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x56887bc:R, 0x568880a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x56887f4:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56887af:R, 0x56887ff:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x56885e7:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x5688667:R, 0x568878a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x568863a:W, 0x568864f:W, 0x5688674:W, 0x568877e:R, 0x56887a4:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56886eb:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x5688729:R, 0x5688777:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x5688761:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x568871c:R, 0x568876c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x56886a5:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x5687f92:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x5687931:W, 0x5687956:R, 0x5687964:W, 0x5687989:R, 0x568799e:W, 0x56879b3:R, 0x5687fef:W, 0x5688395:R, 0x56883c1:W, 0x56889ee:R, 0x5688a3c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x5687ff6:W, 0x568839c:R, 0x56883ab:W, 0x5688a26:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x56883b6:W, 0x56889da:R, 0x5688a31:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x5688021:W, 0x56883c8:R, 0x56889ce:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x568802f:W, 0x56883d3:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x568805e:W, 0x56883f7:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x5688090:W, 0x5688423:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x568809e:W, 0x568842a:R, 0x5688435:W, 0x56889b2:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x56880a5:W, 0x5688411:R, 0x5688418:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x5688064:W, 0x56880ac:W, 0x56883fe:R, 0x56889a9:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56880de:W, 0x5688456:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56880e5:W, 0x568845d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56880ec:W, 0x5688464:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56880f3:W, 0x568846b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x5688101:W, 0x5688482:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x568810f:W, 0x5688490:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x568811d:W, 0x568849e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x568812b:W, 0x56884ac:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x568815c:W, 0x56884d4:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x5688163:W, 0x56884db:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x5688171:W, 0x56884f0:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x568817f:W, 0x56884fe:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x568818d:W, 0x568850c:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x568819b:W, 0x568851a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56881a9:W, 0x5688528:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x56881b7:W, 0x5688536:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x568820c:W, 0x5688592:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x5688219:W, 0x568859f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x56881f5:W, 0x5688220:W, 0x5688589:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x56881cd:W, 0x568824b:W, 0x5688559:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x5688297:W, 0x5688625:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x568861e:W, 0x5688954:R, 0x56889a2:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x5688608:W, 0x568898c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x5688613:W, 0x5688947:R, 0x5688997:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x5688252:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x5687f8b:R, 0x56882a5:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x56882ac:W, 0x568862c:R, 0x568867b:R, 0x568869a:W, 0x568891d:R, 0x568893c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x5687773:R, 0x56877a0:R, 0x56877dd:W, 0x568780e:R, 0x56878bb:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x56877e4:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x56877eb:W, 0x5687871:R, 0x568789e:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x5687946:R, 0x5687979:R, 0x5687997:W, 0x56879c3:R, 0x5687a56:R, 0x5687a9d:W, 0x568801a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x5687ad9:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x5687ae0:W, 0x5688028:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x5687afa:W, 0x5688050:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x5687b08:W, 0x5688082:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x5687bb3:W, 0x5688089:R, 0x5688097:W, 0x5688af7:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x5687bba:W, 0x5687be5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x5687bcc:W, 0x5688070:R, 0x5688077:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x5687b01:W, 0x5687c08:W, 0x5688057:R, 0x5688aea:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x5687c0f:W, 0x5687dcf:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x5687dd9:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x5687c1e:W, 0x56880c2:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x5687c2d:W, 0x56880c9:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x5687c3c:W, 0x56880d0:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x5687c4b:W, 0x56880d7:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x5687c5a:W, 0x56880fa:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x5687c69:W, 0x5688108:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x5687c78:W, 0x5688116:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x5687c87:W, 0x5688124:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x5687cb2:W, 0x568814e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x5687cc1:W, 0x5688155:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x5687cd0:W, 0x568816a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x5687cdf:W, 0x5688178:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x5687cee:W, 0x5688186:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x5687cfd:W, 0x5688194:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x5687d0c:W, 0x56881a2:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x5687d1b:W, 0x56881b0:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x5687d86:W, 0x5688205:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x5687d90:W, 0x5688212:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x5687d67:W, 0x5687d97:W, 0x56881fc:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x5687d34:W, 0x5687dc8:W, 0x56881d4:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x568774c:R, 0x5687818:R, 0x56878a8:R, 0x56878ef:R, 0x5687e68:W, 0x5687f7d:R, 0x5688290:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x5687e24:R, 0x5687e47:R, 0x568825d:R, 0x5688289:W, 0x5688a95:R, 0x5688ae3:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x5687e40:W, 0x5688273:W, 0x5688acd:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x5687de9:W, 0x568827e:W, 0x5688a88:R, 0x5688ad8:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x5687df4:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x5687a0f:R, 0x5687e61:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x5687e0e:R, 0x5687e17:R, 0x5688b51:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5687dff:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x5687e06:R, 0x5688b40:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x5687ea9:W, 0x5687ebc:R, 0x5687f4b:W, 0x5687fd3:R, 0x568838e:W, 0x56886e4:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x5688359:W, 0x56886dd:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x5687f52:W, 0x5687fda:R, 0x5688380:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x5687f59:W, 0x56886c7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x5688387:W, 0x56886d2:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x568834e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x568832b:R, 0x56886b0:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x56882b3:R, 0x56882c3:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x56882ca:R, 0x56882e3:W, 0x56888e5:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x5688360:R, 0x5688367:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x568836e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56882d1:R, 0x56882d8:W, 0x56888d8:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x5687a25:W, 0x5688841:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x5687724:W, 0x5688708:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x5687a08:W, 0x5687b35:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56879db:W, 0x5687b42:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x5687745:W, 0x5687d4f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x568776c:W, 0x5687d9e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x568773a:W, 0x56877a7:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x5687757:W, 0x5687a16:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x5687fe8:W, 0x5688013:W, 0x5688a50:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x5687fe1:W, 0x5687ffd:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x5688008:W, 0x5688a43:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x5687e83:W, 0x5687f9b:R, 0x56882fc:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x56882f5:W, 0x5688319:W, 0x56888a0:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x5687e8a:W, 0x5688379:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x5687e95:W, 0x5687f72:R, 0x5688303:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x568830e:W, 0x5688893:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56882ea:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x5687a4b:R, 0x5687ab6:W, 0x5687bec:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5687a2c:W, 0x5687bd6:R, 0x56889e5:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56879ec:W, 0x5687b56:R, 0x5687bc1:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5687761:W, 0x56877cb:R, 0x5687910:R, 0x5687d3b:R, 0x5687d6e:R, 0x5687d7b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x568777a:W, 0x5687799:R, 0x56878fd:R, 0x5687922:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x5687719:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x5687712:W, 0x5688b87:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x568770b:W, 0x5688b8e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x568772b:R, 0x568781f:R, 0x56878af:R, 0x56878f6:R, 0x5687f84:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x56877bb:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x5688336:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x5688320:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x5687830:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568783c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5687840:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5687849:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5687acc:RW, 0x5687b49:R, 0x5687b6f:R, 0x5687b7d:R, 0x5687b80:R, 0x5687b92:R, 0x5687d29:R, 0x5687d56:R, 0x5687da5:R, 0x5688264:R, 0x56886f5:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5687fa2:R, 0x5688730:R, 0x56887c3:R, 0x568884e:R, 0x56888a7:R, 0x56888ec:R, 0x568895b:R, 0x56889f5:R, 0x5688a57:R, 0x5688a9c:R, 0x5688b58:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x5687abf:RW, 0x5687b77:RW, 0x5687b95:R, 0x5687eec:R, 0x5688663:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5687b8c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5687d59:R, 0x5687da8:R, 0x5688267:R, 0x5688704:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x5687dac:R, 0x5688690:R, 0x56886fc:W, 0x568879a:R, 0x5688932:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x5687db0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x5687d75:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x5687d42:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56877f2:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x5687c9f:R, 0x5687ee9:R, 0x5688327:R, 0x5688660:R, 0x568868d:R, 0x56886f2:R, 0x5688797:R, 0x568892f:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x5687c95:R, 0x5688700:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56886f8:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x5687d82:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x5687d8c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56876f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568794d:W, 0x5687980:W, 0x56879ba:W, 0x5688bae:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5687703:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56876f0_rdx, f10) == 0x10, "sub_0x56876f0 rdx+0x10 field");
static_assert(offsetof(sub_56876f0_rdx, f18) == 0x18, "sub_0x56876f0 rdx+0x18 field");
static_assert(offsetof(sub_56876f0_rdx, f28) == 0x28, "sub_0x56876f0 rdx+0x28 field");
static_assert(offsetof(sub_56876f0_rdx, f60) == 0x60, "sub_0x56876f0 rdx+0x60 field");
static_assert(sizeof(sub_56876f0_rdx) >= 0x61, "sub_0x56876f0 rdx sizeof lower bound");

static_assert(offsetof(sub_56876f0_r9, f0) == 0x0, "sub_0x56876f0 r9+0x0 field");
static_assert(offsetof(sub_56876f0_r9, f10) == 0x10, "sub_0x56876f0 r9+0x10 field");
static_assert(sizeof(sub_56876f0_r9) >= 0x18, "sub_0x56876f0 r9 sizeof lower bound");

static_assert(offsetof(sub_56876f0_r10, f0) == 0x0, "sub_0x56876f0 r10+0x0 field");
static_assert(offsetof(sub_56876f0_r10, f10) == 0x10, "sub_0x56876f0 r10+0x10 field");
static_assert(offsetof(sub_56876f0_r10, f20) == 0x20, "sub_0x56876f0 r10+0x20 field");
static_assert(sizeof(sub_56876f0_r10) >= 0x21, "sub_0x56876f0 r10 sizeof lower bound");

static_assert(offsetof(sub_56876f0_r12, f0) == 0x0, "sub_0x56876f0 r12+0x0 field");
static_assert(offsetof(sub_56876f0_r12, f10) == 0x10, "sub_0x56876f0 r12+0x10 field");
static_assert(offsetof(sub_56876f0_r12, f18) == 0x18, "sub_0x56876f0 r12+0x18 field");
static_assert(offsetof(sub_56876f0_r12, f28) == 0x28, "sub_0x56876f0 r12+0x28 field");
static_assert(sizeof(sub_56876f0_r12) >= 0x29, "sub_0x56876f0 r12 sizeof lower bound");

static_assert(offsetof(sub_56876f0_r14, f118) == 0x118, "sub_0x56876f0 r14+0x118 field");
static_assert(offsetof(sub_56876f0_r14, f128) == 0x128, "sub_0x56876f0 r14+0x128 field");
static_assert(offsetof(sub_56876f0_r14, f138) == 0x138, "sub_0x56876f0 r14+0x138 field");
static_assert(offsetof(sub_56876f0_r14, f148) == 0x148, "sub_0x56876f0 r14+0x148 field");
static_assert(offsetof(sub_56876f0_r14, f158) == 0x158, "sub_0x56876f0 r14+0x158 field");
static_assert(offsetof(sub_56876f0_r14, f168) == 0x168, "sub_0x56876f0 r14+0x168 field");
static_assert(offsetof(sub_56876f0_r14, f178) == 0x178, "sub_0x56876f0 r14+0x178 field");
static_assert(offsetof(sub_56876f0_r14, f188) == 0x188, "sub_0x56876f0 r14+0x188 field");
static_assert(offsetof(sub_56876f0_r14, f198) == 0x198, "sub_0x56876f0 r14+0x198 field");
static_assert(offsetof(sub_56876f0_r14, f1ac) == 0x1ac, "sub_0x56876f0 r14+0x1ac field");
static_assert(offsetof(sub_56876f0_r14, f1bc) == 0x1bc, "sub_0x56876f0 r14+0x1bc field");
static_assert(offsetof(sub_56876f0_r14, f1cc) == 0x1cc, "sub_0x56876f0 r14+0x1cc field");
static_assert(offsetof(sub_56876f0_r14, f1dc) == 0x1dc, "sub_0x56876f0 r14+0x1dc field");
static_assert(offsetof(sub_56876f0_r14, f1ec) == 0x1ec, "sub_0x56876f0 r14+0x1ec field");
static_assert(offsetof(sub_56876f0_r14, f1fc) == 0x1fc, "sub_0x56876f0 r14+0x1fc field");
static_assert(offsetof(sub_56876f0_r14, f20c) == 0x20c, "sub_0x56876f0 r14+0x20c field");
static_assert(offsetof(sub_56876f0_r14, f21c) == 0x21c, "sub_0x56876f0 r14+0x21c field");
static_assert(offsetof(sub_56876f0_r14, f22c) == 0x22c, "sub_0x56876f0 r14+0x22c field");
static_assert(offsetof(sub_56876f0_r14, f240) == 0x240, "sub_0x56876f0 r14+0x240 field");
static_assert(offsetof(sub_56876f0_r14, f258) == 0x258, "sub_0x56876f0 r14+0x258 field");
static_assert(offsetof(sub_56876f0_r14, f260) == 0x260, "sub_0x56876f0 r14+0x260 field");
static_assert(offsetof(sub_56876f0_r14, f268) == 0x268, "sub_0x56876f0 r14+0x268 field");
static_assert(sizeof(sub_56876f0_r14) >= 0x270, "sub_0x56876f0 r14 sizeof lower bound");

static_assert(offsetof(sub_56876f0_r15, f0) == 0x0, "sub_0x56876f0 r15+0x0 field");
static_assert(offsetof(sub_56876f0_r15, f10) == 0x10, "sub_0x56876f0 r15+0x10 field");
static_assert(sizeof(sub_56876f0_r15) >= 0x20, "sub_0x56876f0 r15 sizeof lower bound");

static_assert(offsetof(sub_56876f0_rax, f0) == 0x0, "sub_0x56876f0 rax+0x0 field");
static_assert(offsetof(sub_56876f0_rax, f8) == 0x8, "sub_0x56876f0 rax+0x8 field");
static_assert(offsetof(sub_56876f0_rax, f10) == 0x10, "sub_0x56876f0 rax+0x10 field");
static_assert(offsetof(sub_56876f0_rax, f20) == 0x20, "sub_0x56876f0 rax+0x20 field");
static_assert(offsetof(sub_56876f0_rax, f9d0) == 0x9d0, "sub_0x56876f0 rax+0x9d0 field");
static_assert(offsetof(sub_56876f0_rax, fa78) == 0xa78, "sub_0x56876f0 rax+0xa78 field");
static_assert(sizeof(sub_56876f0_rax) >= 0xa80, "sub_0x56876f0 rax sizeof lower bound");

static_assert(offsetof(sub_56876f0_rbp, f0) == 0x0, "sub_0x56876f0 rbp+0x0 field");
static_assert(offsetof(sub_56876f0_rbp, f8) == 0x8, "sub_0x56876f0 rbp+0x8 field");
static_assert(offsetof(sub_56876f0_rbp, f18) == 0x18, "sub_0x56876f0 rbp+0x18 field");
static_assert(offsetof(sub_56876f0_rbp, f28) == 0x28, "sub_0x56876f0 rbp+0x28 field");
static_assert(offsetof(sub_56876f0_rbp, f30) == 0x30, "sub_0x56876f0 rbp+0x30 field");
static_assert(offsetof(sub_56876f0_rbp, f48) == 0x48, "sub_0x56876f0 rbp+0x48 field");
static_assert(offsetof(sub_56876f0_rbp, f58) == 0x58, "sub_0x56876f0 rbp+0x58 field");
static_assert(offsetof(sub_56876f0_rbp, f68) == 0x68, "sub_0x56876f0 rbp+0x68 field");
static_assert(offsetof(sub_56876f0_rbp, f78) == 0x78, "sub_0x56876f0 rbp+0x78 field");
static_assert(offsetof(sub_56876f0_rbp, f88) == 0x88, "sub_0x56876f0 rbp+0x88 field");
static_assert(offsetof(sub_56876f0_rbp, f98) == 0x98, "sub_0x56876f0 rbp+0x98 field");
static_assert(offsetof(sub_56876f0_rbp, fa8) == 0xa8, "sub_0x56876f0 rbp+0xa8 field");
static_assert(offsetof(sub_56876f0_rbp, fb8) == 0xb8, "sub_0x56876f0 rbp+0xb8 field");
static_assert(offsetof(sub_56876f0_rbp, fdc) == 0xdc, "sub_0x56876f0 rbp+0xdc field");
static_assert(offsetof(sub_56876f0_rbp, fec) == 0xec, "sub_0x56876f0 rbp+0xec field");
static_assert(offsetof(sub_56876f0_rbp, ffc) == 0xfc, "sub_0x56876f0 rbp+0xfc field");
static_assert(offsetof(sub_56876f0_rbp, f10c) == 0x10c, "sub_0x56876f0 rbp+0x10c field");
static_assert(offsetof(sub_56876f0_rbp, f11c) == 0x11c, "sub_0x56876f0 rbp+0x11c field");
static_assert(offsetof(sub_56876f0_rbp, f12c) == 0x12c, "sub_0x56876f0 rbp+0x12c field");
static_assert(offsetof(sub_56876f0_rbp, f13c) == 0x13c, "sub_0x56876f0 rbp+0x13c field");
static_assert(offsetof(sub_56876f0_rbp, f14c) == 0x14c, "sub_0x56876f0 rbp+0x14c field");
static_assert(offsetof(sub_56876f0_rbp, f18c) == 0x18c, "sub_0x56876f0 rbp+0x18c field");
static_assert(offsetof(sub_56876f0_rbp, f190) == 0x190, "sub_0x56876f0 rbp+0x190 field");
static_assert(offsetof(sub_56876f0_rbp, f1a0) == 0x1a0, "sub_0x56876f0 rbp+0x1a0 field");
static_assert(offsetof(sub_56876f0_rbp, f1e4) == 0x1e4, "sub_0x56876f0 rbp+0x1e4 field");
static_assert(offsetof(sub_56876f0_rbp, f1e8) == 0x1e8, "sub_0x56876f0 rbp+0x1e8 field");
static_assert(offsetof(sub_56876f0_rbp, f1f0) == 0x1f0, "sub_0x56876f0 rbp+0x1f0 field");
static_assert(offsetof(sub_56876f0_rbp, f200) == 0x200, "sub_0x56876f0 rbp+0x200 field");
static_assert(offsetof(sub_56876f0_rbp, f208) == 0x208, "sub_0x56876f0 rbp+0x208 field");
static_assert(offsetof(sub_56876f0_rbp, f210) == 0x210, "sub_0x56876f0 rbp+0x210 field");
static_assert(offsetof(sub_56876f0_rbp, f218) == 0x218, "sub_0x56876f0 rbp+0x218 field");
static_assert(offsetof(sub_56876f0_rbp, f250) == 0x250, "sub_0x56876f0 rbp+0x250 field");
static_assert(offsetof(sub_56876f0_rbp, f258) == 0x258, "sub_0x56876f0 rbp+0x258 field");
static_assert(offsetof(sub_56876f0_rbp, f260) == 0x260, "sub_0x56876f0 rbp+0x260 field");
static_assert(offsetof(sub_56876f0_rbp, f270) == 0x270, "sub_0x56876f0 rbp+0x270 field");
static_assert(offsetof(sub_56876f0_rbp, f278) == 0x278, "sub_0x56876f0 rbp+0x278 field");
static_assert(offsetof(sub_56876f0_rbp, f280) == 0x280, "sub_0x56876f0 rbp+0x280 field");
static_assert(offsetof(sub_56876f0_rbp, f288) == 0x288, "sub_0x56876f0 rbp+0x288 field");
static_assert(offsetof(sub_56876f0_rbp, f2b0) == 0x2b0, "sub_0x56876f0 rbp+0x2b0 field");
static_assert(offsetof(sub_56876f0_rbp, f2c0) == 0x2c0, "sub_0x56876f0 rbp+0x2c0 field");
static_assert(offsetof(sub_56876f0_rbp, f2c8) == 0x2c8, "sub_0x56876f0 rbp+0x2c8 field");
static_assert(offsetof(sub_56876f0_rbp, f2d0) == 0x2d0, "sub_0x56876f0 rbp+0x2d0 field");
static_assert(offsetof(sub_56876f0_rbp, f2e0) == 0x2e0, "sub_0x56876f0 rbp+0x2e0 field");
static_assert(offsetof(sub_56876f0_rbp, f300) == 0x300, "sub_0x56876f0 rbp+0x300 field");
static_assert(offsetof(sub_56876f0_rbp, f308) == 0x308, "sub_0x56876f0 rbp+0x308 field");
static_assert(offsetof(sub_56876f0_rbp, f318) == 0x318, "sub_0x56876f0 rbp+0x318 field");
static_assert(offsetof(sub_56876f0_rbp, f328) == 0x328, "sub_0x56876f0 rbp+0x328 field");
static_assert(offsetof(sub_56876f0_rbp, f330) == 0x330, "sub_0x56876f0 rbp+0x330 field");
static_assert(offsetof(sub_56876f0_rbp, f348) == 0x348, "sub_0x56876f0 rbp+0x348 field");
static_assert(offsetof(sub_56876f0_rbp, f358) == 0x358, "sub_0x56876f0 rbp+0x358 field");
static_assert(offsetof(sub_56876f0_rbp, f368) == 0x368, "sub_0x56876f0 rbp+0x368 field");
static_assert(offsetof(sub_56876f0_rbp, f378) == 0x378, "sub_0x56876f0 rbp+0x378 field");
static_assert(offsetof(sub_56876f0_rbp, f388) == 0x388, "sub_0x56876f0 rbp+0x388 field");
static_assert(offsetof(sub_56876f0_rbp, f398) == 0x398, "sub_0x56876f0 rbp+0x398 field");
static_assert(offsetof(sub_56876f0_rbp, f3a8) == 0x3a8, "sub_0x56876f0 rbp+0x3a8 field");
static_assert(offsetof(sub_56876f0_rbp, f3b8) == 0x3b8, "sub_0x56876f0 rbp+0x3b8 field");
static_assert(offsetof(sub_56876f0_rbp, f3dc) == 0x3dc, "sub_0x56876f0 rbp+0x3dc field");
static_assert(offsetof(sub_56876f0_rbp, f3ec) == 0x3ec, "sub_0x56876f0 rbp+0x3ec field");
static_assert(offsetof(sub_56876f0_rbp, f3fc) == 0x3fc, "sub_0x56876f0 rbp+0x3fc field");
static_assert(offsetof(sub_56876f0_rbp, f40c) == 0x40c, "sub_0x56876f0 rbp+0x40c field");
static_assert(offsetof(sub_56876f0_rbp, f41c) == 0x41c, "sub_0x56876f0 rbp+0x41c field");
static_assert(offsetof(sub_56876f0_rbp, f42c) == 0x42c, "sub_0x56876f0 rbp+0x42c field");
static_assert(offsetof(sub_56876f0_rbp, f43c) == 0x43c, "sub_0x56876f0 rbp+0x43c field");
static_assert(offsetof(sub_56876f0_rbp, f44c) == 0x44c, "sub_0x56876f0 rbp+0x44c field");
static_assert(offsetof(sub_56876f0_rbp, f48c) == 0x48c, "sub_0x56876f0 rbp+0x48c field");
static_assert(offsetof(sub_56876f0_rbp, f490) == 0x490, "sub_0x56876f0 rbp+0x490 field");
static_assert(offsetof(sub_56876f0_rbp, f4a0) == 0x4a0, "sub_0x56876f0 rbp+0x4a0 field");
static_assert(offsetof(sub_56876f0_rbp, f4e4) == 0x4e4, "sub_0x56876f0 rbp+0x4e4 field");
static_assert(offsetof(sub_56876f0_rbp, f4e8) == 0x4e8, "sub_0x56876f0 rbp+0x4e8 field");
static_assert(offsetof(sub_56876f0_rbp, f4f0) == 0x4f0, "sub_0x56876f0 rbp+0x4f0 field");
static_assert(offsetof(sub_56876f0_rbp, f500) == 0x500, "sub_0x56876f0 rbp+0x500 field");
static_assert(offsetof(sub_56876f0_rbp, f508) == 0x508, "sub_0x56876f0 rbp+0x508 field");
static_assert(offsetof(sub_56876f0_rbp, f510) == 0x510, "sub_0x56876f0 rbp+0x510 field");
static_assert(offsetof(sub_56876f0_rbp, f518) == 0x518, "sub_0x56876f0 rbp+0x518 field");
static_assert(offsetof(sub_56876f0_rbp, f550) == 0x550, "sub_0x56876f0 rbp+0x550 field");
static_assert(offsetof(sub_56876f0_rbp, f560) == 0x560, "sub_0x56876f0 rbp+0x560 field");
static_assert(offsetof(sub_56876f0_rbp, f568) == 0x568, "sub_0x56876f0 rbp+0x568 field");
static_assert(offsetof(sub_56876f0_rbp, f598) == 0x598, "sub_0x56876f0 rbp+0x598 field");
static_assert(offsetof(sub_56876f0_rbp, f5a0) == 0x5a0, "sub_0x56876f0 rbp+0x5a0 field");
static_assert(offsetof(sub_56876f0_rbp, f5a8) == 0x5a8, "sub_0x56876f0 rbp+0x5a8 field");
static_assert(offsetof(sub_56876f0_rbp, f5b0) == 0x5b0, "sub_0x56876f0 rbp+0x5b0 field");
static_assert(offsetof(sub_56876f0_rbp, f5d0) == 0x5d0, "sub_0x56876f0 rbp+0x5d0 field");
static_assert(offsetof(sub_56876f0_rbp, f5d8) == 0x5d8, "sub_0x56876f0 rbp+0x5d8 field");
static_assert(offsetof(sub_56876f0_rbp, f5e8) == 0x5e8, "sub_0x56876f0 rbp+0x5e8 field");
static_assert(offsetof(sub_56876f0_rbp, f5f8) == 0x5f8, "sub_0x56876f0 rbp+0x5f8 field");
static_assert(offsetof(sub_56876f0_rbp, f600) == 0x600, "sub_0x56876f0 rbp+0x600 field");
static_assert(offsetof(sub_56876f0_rbp, f608) == 0x608, "sub_0x56876f0 rbp+0x608 field");
static_assert(offsetof(sub_56876f0_rbp, f610) == 0x610, "sub_0x56876f0 rbp+0x610 field");
static_assert(offsetof(sub_56876f0_rbp, f618) == 0x618, "sub_0x56876f0 rbp+0x618 field");
static_assert(offsetof(sub_56876f0_rbp, f628) == 0x628, "sub_0x56876f0 rbp+0x628 field");
static_assert(offsetof(sub_56876f0_rbp, f638) == 0x638, "sub_0x56876f0 rbp+0x638 field");
static_assert(offsetof(sub_56876f0_rbp, f648) == 0x648, "sub_0x56876f0 rbp+0x648 field");
static_assert(offsetof(sub_56876f0_rbp, f658) == 0x658, "sub_0x56876f0 rbp+0x658 field");
static_assert(offsetof(sub_56876f0_rbp, f668) == 0x668, "sub_0x56876f0 rbp+0x668 field");
static_assert(offsetof(sub_56876f0_rbp, f678) == 0x678, "sub_0x56876f0 rbp+0x678 field");
static_assert(offsetof(sub_56876f0_rbp, f688) == 0x688, "sub_0x56876f0 rbp+0x688 field");
static_assert(offsetof(sub_56876f0_rbp, f6ac) == 0x6ac, "sub_0x56876f0 rbp+0x6ac field");
static_assert(offsetof(sub_56876f0_rbp, f6bc) == 0x6bc, "sub_0x56876f0 rbp+0x6bc field");
static_assert(offsetof(sub_56876f0_rbp, f6cc) == 0x6cc, "sub_0x56876f0 rbp+0x6cc field");
static_assert(offsetof(sub_56876f0_rbp, f6dc) == 0x6dc, "sub_0x56876f0 rbp+0x6dc field");
static_assert(offsetof(sub_56876f0_rbp, f6ec) == 0x6ec, "sub_0x56876f0 rbp+0x6ec field");
static_assert(offsetof(sub_56876f0_rbp, f6fc) == 0x6fc, "sub_0x56876f0 rbp+0x6fc field");
static_assert(offsetof(sub_56876f0_rbp, f70c) == 0x70c, "sub_0x56876f0 rbp+0x70c field");
static_assert(offsetof(sub_56876f0_rbp, f71c) == 0x71c, "sub_0x56876f0 rbp+0x71c field");
static_assert(offsetof(sub_56876f0_rbp, f75c) == 0x75c, "sub_0x56876f0 rbp+0x75c field");
static_assert(offsetof(sub_56876f0_rbp, f760) == 0x760, "sub_0x56876f0 rbp+0x760 field");
static_assert(offsetof(sub_56876f0_rbp, f770) == 0x770, "sub_0x56876f0 rbp+0x770 field");
static_assert(offsetof(sub_56876f0_rbp, f7b4) == 0x7b4, "sub_0x56876f0 rbp+0x7b4 field");
static_assert(offsetof(sub_56876f0_rbp, f7b8) == 0x7b8, "sub_0x56876f0 rbp+0x7b8 field");
static_assert(offsetof(sub_56876f0_rbp, f7c0) == 0x7c0, "sub_0x56876f0 rbp+0x7c0 field");
static_assert(offsetof(sub_56876f0_rbp, f7d0) == 0x7d0, "sub_0x56876f0 rbp+0x7d0 field");
static_assert(offsetof(sub_56876f0_rbp, f7d8) == 0x7d8, "sub_0x56876f0 rbp+0x7d8 field");
static_assert(offsetof(sub_56876f0_rbp, f7e0) == 0x7e0, "sub_0x56876f0 rbp+0x7e0 field");
static_assert(offsetof(sub_56876f0_rbp, f7f0) == 0x7f0, "sub_0x56876f0 rbp+0x7f0 field");
static_assert(offsetof(sub_56876f0_rbp, f7f8) == 0x7f8, "sub_0x56876f0 rbp+0x7f8 field");
static_assert(offsetof(sub_56876f0_rbp, f808) == 0x808, "sub_0x56876f0 rbp+0x808 field");
static_assert(offsetof(sub_56876f0_rbp, f810) == 0x810, "sub_0x56876f0 rbp+0x810 field");
static_assert(offsetof(sub_56876f0_rbp, f820) == 0x820, "sub_0x56876f0 rbp+0x820 field");
static_assert(offsetof(sub_56876f0_rbp, f828) == 0x828, "sub_0x56876f0 rbp+0x828 field");
static_assert(offsetof(sub_56876f0_rbp, f830) == 0x830, "sub_0x56876f0 rbp+0x830 field");
static_assert(offsetof(sub_56876f0_rbp, f840) == 0x840, "sub_0x56876f0 rbp+0x840 field");
static_assert(offsetof(sub_56876f0_rbp, f848) == 0x848, "sub_0x56876f0 rbp+0x848 field");
static_assert(offsetof(sub_56876f0_rbp, f850) == 0x850, "sub_0x56876f0 rbp+0x850 field");
static_assert(offsetof(sub_56876f0_rbp, f880) == 0x880, "sub_0x56876f0 rbp+0x880 field");
static_assert(offsetof(sub_56876f0_rbp, f888) == 0x888, "sub_0x56876f0 rbp+0x888 field");
static_assert(offsetof(sub_56876f0_rbp, f890) == 0x890, "sub_0x56876f0 rbp+0x890 field");
static_assert(offsetof(sub_56876f0_rbp, f8a0) == 0x8a0, "sub_0x56876f0 rbp+0x8a0 field");
static_assert(offsetof(sub_56876f0_rbp, f8b0) == 0x8b0, "sub_0x56876f0 rbp+0x8b0 field");
static_assert(offsetof(sub_56876f0_rbp, f8b8) == 0x8b8, "sub_0x56876f0 rbp+0x8b8 field");
static_assert(offsetof(sub_56876f0_rbp, f8c0) == 0x8c0, "sub_0x56876f0 rbp+0x8c0 field");
static_assert(offsetof(sub_56876f0_rbp, f8c8) == 0x8c8, "sub_0x56876f0 rbp+0x8c8 field");
static_assert(offsetof(sub_56876f0_rbp, f8d0) == 0x8d0, "sub_0x56876f0 rbp+0x8d0 field");
static_assert(offsetof(sub_56876f0_rbp, f8d8) == 0x8d8, "sub_0x56876f0 rbp+0x8d8 field");
static_assert(offsetof(sub_56876f0_rbp, f8e0) == 0x8e0, "sub_0x56876f0 rbp+0x8e0 field");
static_assert(offsetof(sub_56876f0_rbp, f8e8) == 0x8e8, "sub_0x56876f0 rbp+0x8e8 field");
static_assert(offsetof(sub_56876f0_rbp, f8f0) == 0x8f0, "sub_0x56876f0 rbp+0x8f0 field");
static_assert(offsetof(sub_56876f0_rbp, f900) == 0x900, "sub_0x56876f0 rbp+0x900 field");
static_assert(offsetof(sub_56876f0_rbp, f908) == 0x908, "sub_0x56876f0 rbp+0x908 field");
static_assert(offsetof(sub_56876f0_rbp, f910) == 0x910, "sub_0x56876f0 rbp+0x910 field");
static_assert(offsetof(sub_56876f0_rbp, f918) == 0x918, "sub_0x56876f0 rbp+0x918 field");
static_assert(offsetof(sub_56876f0_rbp, f920) == 0x920, "sub_0x56876f0 rbp+0x920 field");
static_assert(offsetof(sub_56876f0_rbp, f928) == 0x928, "sub_0x56876f0 rbp+0x928 field");
static_assert(offsetof(sub_56876f0_rbp, f930) == 0x930, "sub_0x56876f0 rbp+0x930 field");
static_assert(offsetof(sub_56876f0_rbp, f938) == 0x938, "sub_0x56876f0 rbp+0x938 field");
static_assert(offsetof(sub_56876f0_rbp, f940) == 0x940, "sub_0x56876f0 rbp+0x940 field");
static_assert(offsetof(sub_56876f0_rbp, f948) == 0x948, "sub_0x56876f0 rbp+0x948 field");
static_assert(offsetof(sub_56876f0_rbp, f950) == 0x950, "sub_0x56876f0 rbp+0x950 field");
static_assert(offsetof(sub_56876f0_rbp, f958) == 0x958, "sub_0x56876f0 rbp+0x958 field");
static_assert(offsetof(sub_56876f0_rbp, f964) == 0x964, "sub_0x56876f0 rbp+0x964 field");
static_assert(offsetof(sub_56876f0_rbp, f968) == 0x968, "sub_0x56876f0 rbp+0x968 field");
static_assert(offsetof(sub_56876f0_rbp, f970) == 0x970, "sub_0x56876f0 rbp+0x970 field");
static_assert(offsetof(sub_56876f0_rbp, f980) == 0x980, "sub_0x56876f0 rbp+0x980 field");
static_assert(offsetof(sub_56876f0_rbp, fa00) == 0xa00, "sub_0x56876f0 rbp+0xa00 field");
static_assert(offsetof(sub_56876f0_rbp, fa08) == 0xa08, "sub_0x56876f0 rbp+0xa08 field");
static_assert(offsetof(sub_56876f0_rbp, fa10) == 0xa10, "sub_0x56876f0 rbp+0xa10 field");
static_assert(offsetof(sub_56876f0_rbp, fa18) == 0xa18, "sub_0x56876f0 rbp+0xa18 field");
static_assert(sizeof(sub_56876f0_rbp) >= 0xa20, "sub_0x56876f0 rbp sizeof lower bound");

static_assert(offsetof(sub_56876f0_rbx, f0) == 0x0, "sub_0x56876f0 rbx+0x0 field");
static_assert(offsetof(sub_56876f0_rbx, f10) == 0x10, "sub_0x56876f0 rbx+0x10 field");
static_assert(offsetof(sub_56876f0_rbx, f18) == 0x18, "sub_0x56876f0 rbx+0x18 field");
static_assert(offsetof(sub_56876f0_rbx, f28) == 0x28, "sub_0x56876f0 rbx+0x28 field");
static_assert(sizeof(sub_56876f0_rbx) >= 0x29, "sub_0x56876f0 rbx sizeof lower bound");

static_assert(offsetof(sub_56876f0_rdi, f0) == 0x0, "sub_0x56876f0 rdi+0x0 field");
static_assert(offsetof(sub_56876f0_rdi, f10) == 0x10, "sub_0x56876f0 rdi+0x10 field");
static_assert(offsetof(sub_56876f0_rdi, f20) == 0x20, "sub_0x56876f0 rdi+0x20 field");
static_assert(offsetof(sub_56876f0_rdi, f5c) == 0x5c, "sub_0x56876f0 rdi+0x5c field");
static_assert(offsetof(sub_56876f0_rdi, fa0) == 0xa0, "sub_0x56876f0 rdi+0xa0 field");
static_assert(offsetof(sub_56876f0_rdi, fa10) == 0xa10, "sub_0x56876f0 rdi+0xa10 field");
static_assert(sizeof(sub_56876f0_rdi) >= 0xa18, "sub_0x56876f0 rdi sizeof lower bound");

static_assert(offsetof(sub_56876f0_rsi, f0) == 0x0, "sub_0x56876f0 rsi+0x0 field");
static_assert(offsetof(sub_56876f0_rsi, f10) == 0x10, "sub_0x56876f0 rsi+0x10 field");
static_assert(offsetof(sub_56876f0_rsi, f20) == 0x20, "sub_0x56876f0 rsi+0x20 field");
static_assert(offsetof(sub_56876f0_rsi, f48) == 0x48, "sub_0x56876f0 rsi+0x48 field");
static_assert(offsetof(sub_56876f0_rsi, f4c) == 0x4c, "sub_0x56876f0 rsi+0x4c field");
static_assert(sizeof(sub_56876f0_rsi) >= 0x5c, "sub_0x56876f0 rsi sizeof lower bound");

static_assert(offsetof(sub_56876f0_rsp, f20) == 0x20, "sub_0x56876f0 rsp+0x20 field");
static_assert(offsetof(sub_56876f0_rsp, f80) == 0x80, "sub_0x56876f0 rsp+0x80 field");
static_assert(sizeof(sub_56876f0_rsp) >= 0x81, "sub_0x56876f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56876f0  push rbp; 0x56876f1  push r15; 0x56876f3  push r14; 0x56876f5  push r13
uintptr_t sub_56876f0(void* self, void* a2, std::uint64_t a3, std::uint64_t a4);   // x64 Microsoft ABI: rcx=self, rdx=a2, r8=a3, r9=a4

} // namespace native::helpers
