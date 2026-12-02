#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56815d0, reverse-engineered from the disassembly
// of [0x56815d0, 0x5682aa5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x5681612:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5681616:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5681621:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x5681648:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x5682215:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568220d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x5682202:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5682219:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x5682211:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5681d4f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5681e00:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5681d3f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x5681d44:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5681dc9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x5681ae6:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x5681af5:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x5681b04:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x5681b13:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x5681b22:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x5681b31:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x5681b40:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x5681b4f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x5681b5e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x5681b7a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x5681b89:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x5681b98:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x5681ba7:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x5681bb6:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x5681bc5:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x5681bd4:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x5681be3:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x5681bf2:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x5681694:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x5681966:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x56819a2:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x568197c:R, 0x5681993:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x568173c:R, 0x5681cb5:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5681cb0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x568175c:R, 0x568178f:R, 0x568180f:R, 0x5681842:R, 0x568187c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56816b2:R, 0x56817e7:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x568175f:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x568179f:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x56817eb:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x5681808:R, 0x568183b:R, 0x5681875:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56822d5:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x5682301:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x568230c:W, 0x56826e7:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x5682310:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56822d8:W, 0x5682314:W, 0x56826e1:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x5682342:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x5682346:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x568234a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x568234e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x5682359:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x5682367:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x5682375:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x5682383:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56823b2:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56823b9:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56823c7:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56823d5:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56823e3:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x56823f1:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x56823ff:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x568240d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x5682469:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x5682476:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x5682452:W, 0x568247d:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x5682422:W, 0x56824b0:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x5682503:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x568268c:R, 0x56826da:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x56826c4:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x568267f:R, 0x56826cf:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x56824b7:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x5682537:R, 0x568265a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x568250a:W, 0x568251f:W, 0x5682544:W, 0x568264e:R, 0x5682674:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56825bb:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x56825f9:R, 0x5682647:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x5682631:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56825ec:R, 0x568263c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x5682575:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x5681e62:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x5681801:W, 0x5681826:R, 0x5681834:W, 0x5681859:R, 0x568186e:W, 0x5681883:R, 0x5681ebf:W, 0x5682265:R, 0x5682291:W, 0x56828be:R, 0x568290c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x5681ec6:W, 0x568226c:R, 0x568227b:W, 0x56828f6:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x5682286:W, 0x56828aa:R, 0x5682901:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x5681ef1:W, 0x5682298:R, 0x568289e:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x5681eff:W, 0x56822a3:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x5681f2e:W, 0x56822c7:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x5681f60:W, 0x56822f3:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x5681f6e:W, 0x56822fa:R, 0x5682305:W, 0x5682882:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x5681f75:W, 0x56822e1:R, 0x56822e8:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x5681f34:W, 0x5681f7c:W, 0x56822ce:R, 0x5682879:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x5681fae:W, 0x5682326:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x5681fb5:W, 0x568232d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x5681fbc:W, 0x5682334:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x5681fc3:W, 0x568233b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x5681fd1:W, 0x5682352:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x5681fdf:W, 0x5682360:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x5681fed:W, 0x568236e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x5681ffb:W, 0x568237c:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x568202c:W, 0x56823a4:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x5682033:W, 0x56823ab:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x5682041:W, 0x56823c0:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x568204f:W, 0x56823ce:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x568205d:W, 0x56823dc:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x568206b:W, 0x56823ea:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x5682079:W, 0x56823f8:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x5682087:W, 0x5682406:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x56820dc:W, 0x5682462:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x56820e9:W, 0x568246f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x56820c5:W, 0x56820f0:W, 0x5682459:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x568209d:W, 0x568211b:W, 0x5682429:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x5682167:W, 0x56824f5:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x56824ee:W, 0x5682824:R, 0x5682872:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x56824d8:W, 0x568285c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x56824e3:W, 0x5682817:R, 0x5682867:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x5682122:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x5681e5b:R, 0x5682175:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x568217c:W, 0x56824fc:R, 0x568254b:R, 0x568256a:W, 0x56827ed:R, 0x568280c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x5681653:R, 0x5681680:R, 0x56816bd:W, 0x56816ee:R, 0x5681792:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x56816c4:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x56816cb:W, 0x5681748:R, 0x5681775:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x5681816:R, 0x5681849:R, 0x5681867:W, 0x5681893:R, 0x5681926:R, 0x568196d:W, 0x5681eea:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x56819a9:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x56819b0:W, 0x5681ef8:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x56819ca:W, 0x5681f20:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56819d8:W, 0x5681f52:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x5681a83:W, 0x5681f59:R, 0x5681f67:W, 0x56829c7:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x5681a8a:W, 0x5681ab5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x5681a9c:W, 0x5681f40:R, 0x5681f47:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x56819d1:W, 0x5681ad8:W, 0x5681f27:R, 0x56829ba:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x5681adf:W, 0x5681c9f:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x5681ca9:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x5681aee:W, 0x5681f92:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x5681afd:W, 0x5681f99:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x5681b0c:W, 0x5681fa0:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x5681b1b:W, 0x5681fa7:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x5681b2a:W, 0x5681fca:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x5681b39:W, 0x5681fd8:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x5681b48:W, 0x5681fe6:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x5681b57:W, 0x5681ff4:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x5681b82:W, 0x568201e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x5681b91:W, 0x5682025:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x5681ba0:W, 0x568203a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x5681baf:W, 0x5682048:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x5681bbe:W, 0x5682056:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x5681bcd:W, 0x5682064:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x5681bdc:W, 0x5682072:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x5681beb:W, 0x5682080:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x5681c56:W, 0x56820d5:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x5681c60:W, 0x56820e2:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x5681c37:W, 0x5681c67:W, 0x56820cc:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x5681c04:W, 0x5681c98:W, 0x56820a4:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x568162c:R, 0x56816f8:R, 0x568177f:R, 0x56817bf:R, 0x5681d38:W, 0x5681e4d:R, 0x5682160:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x5681cf4:R, 0x5681d17:R, 0x568212d:R, 0x5682159:W, 0x5682965:R, 0x56829b3:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x5681d10:W, 0x5682143:W, 0x568299d:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x5681cb9:W, 0x568214e:W, 0x5682958:R, 0x56829a8:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x5681cc4:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x56818df:R, 0x5681d31:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x5681cde:R, 0x5681ce7:R, 0x5682a21:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5681ccf:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x5681cd6:R, 0x5682a10:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x5681d79:W, 0x5681d8c:R, 0x5681e1b:W, 0x5681ea3:R, 0x568225e:W, 0x56825b4:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x5682229:W, 0x56825ad:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x5681e22:W, 0x5681eaa:R, 0x5682250:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x5681e29:W, 0x5682597:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x5682257:W, 0x56825a2:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x568221e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x56821fb:R, 0x5682580:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x5682183:R, 0x5682193:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x568219a:R, 0x56821b3:W, 0x56827b5:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x5682230:R, 0x5682237:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x568223e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56821a1:R, 0x56821a8:W, 0x56827a8:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56818f5:W, 0x5682711:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x5681604:W, 0x56825d8:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x56818d8:W, 0x5681a05:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56818ab:W, 0x5681a12:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x5681625:W, 0x5681c1f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x568164c:W, 0x5681c6e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x568161a:W, 0x5681687:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x5681637:W, 0x56818e6:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x5681eb8:W, 0x5681ee3:W, 0x5682920:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x5681eb1:W, 0x5681ecd:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x5681ed8:W, 0x5682913:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x5681d53:W, 0x5681e6b:R, 0x56821cc:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x56821c5:W, 0x56821e9:W, 0x5682770:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x5681d5a:W, 0x5682249:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x5681d65:W, 0x5681e42:R, 0x56821d3:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x56821de:W, 0x5682763:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56821ba:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x568191b:R, 0x5681986:W, 0x5681abc:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56818fc:W, 0x5681aa6:R, 0x56828b5:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56818bc:W, 0x5681a26:R, 0x5681a91:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x5681641:W, 0x56816ab:R, 0x56817e0:R, 0x5681c0b:R, 0x5681c3e:R, 0x5681c4b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x568165a:W, 0x5681679:R, 0x56817cd:R, 0x56817f2:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x56815f9:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x56815f2:W, 0x5682a57:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x56815eb:W, 0x5682a5e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x568160b:R, 0x56816ff:R, 0x5681786:R, 0x56817c6:R, 0x5681e54:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x568169b:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x5682206:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x56821f0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x5681710:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568171c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5681720:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5681729:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568199c:RW, 0x5681a19:R, 0x5681a3f:R, 0x5681a4d:R, 0x5681a50:R, 0x5681a62:R, 0x5681bf9:R, 0x5681c26:R, 0x5681c75:R, 0x5682134:R, 0x56825c5:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5681e72:R, 0x5682600:R, 0x5682693:R, 0x568271e:R, 0x5682777:R, 0x56827bc:R, 0x568282b:R, 0x56828c5:R, 0x5682927:R, 0x568296c:R, 0x5682a28:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x568198f:RW, 0x5681a47:RW, 0x5681a65:R, 0x5681dbc:R, 0x5682533:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5681a5c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5681c29:R, 0x5681c78:R, 0x5682137:R, 0x56825d4:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x5681c7c:R, 0x5682560:R, 0x56825cc:W, 0x568266a:R, 0x5682802:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x5681c80:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x5681c45:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x5681c12:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56816d2:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x5681b6f:R, 0x5681db9:R, 0x56821f7:R, 0x5682530:R, 0x568255d:R, 0x56825c2:R, 0x5682667:R, 0x56827ff:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x5681b65:R, 0x56825d0:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56825c8:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x5681c52:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x5681c5c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56815d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568181d:W, 0x5681850:W, 0x568188a:W, 0x5682a7e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56815e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56815d0_rdx, f10) == 0x10, "sub_0x56815d0 rdx+0x10 field");
static_assert(offsetof(sub_56815d0_rdx, f18) == 0x18, "sub_0x56815d0 rdx+0x18 field");
static_assert(offsetof(sub_56815d0_rdx, f28) == 0x28, "sub_0x56815d0 rdx+0x28 field");
static_assert(offsetof(sub_56815d0_rdx, f60) == 0x60, "sub_0x56815d0 rdx+0x60 field");
static_assert(sizeof(sub_56815d0_rdx) >= 0x61, "sub_0x56815d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56815d0_r9, f0) == 0x0, "sub_0x56815d0 r9+0x0 field");
static_assert(offsetof(sub_56815d0_r9, f10) == 0x10, "sub_0x56815d0 r9+0x10 field");
static_assert(sizeof(sub_56815d0_r9) >= 0x18, "sub_0x56815d0 r9 sizeof lower bound");

static_assert(offsetof(sub_56815d0_r10, f0) == 0x0, "sub_0x56815d0 r10+0x0 field");
static_assert(offsetof(sub_56815d0_r10, f10) == 0x10, "sub_0x56815d0 r10+0x10 field");
static_assert(offsetof(sub_56815d0_r10, f20) == 0x20, "sub_0x56815d0 r10+0x20 field");
static_assert(sizeof(sub_56815d0_r10) >= 0x21, "sub_0x56815d0 r10 sizeof lower bound");

static_assert(offsetof(sub_56815d0_r12, f0) == 0x0, "sub_0x56815d0 r12+0x0 field");
static_assert(offsetof(sub_56815d0_r12, f10) == 0x10, "sub_0x56815d0 r12+0x10 field");
static_assert(offsetof(sub_56815d0_r12, f18) == 0x18, "sub_0x56815d0 r12+0x18 field");
static_assert(offsetof(sub_56815d0_r12, f28) == 0x28, "sub_0x56815d0 r12+0x28 field");
static_assert(sizeof(sub_56815d0_r12) >= 0x29, "sub_0x56815d0 r12 sizeof lower bound");

static_assert(offsetof(sub_56815d0_r14, f118) == 0x118, "sub_0x56815d0 r14+0x118 field");
static_assert(offsetof(sub_56815d0_r14, f128) == 0x128, "sub_0x56815d0 r14+0x128 field");
static_assert(offsetof(sub_56815d0_r14, f138) == 0x138, "sub_0x56815d0 r14+0x138 field");
static_assert(offsetof(sub_56815d0_r14, f148) == 0x148, "sub_0x56815d0 r14+0x148 field");
static_assert(offsetof(sub_56815d0_r14, f158) == 0x158, "sub_0x56815d0 r14+0x158 field");
static_assert(offsetof(sub_56815d0_r14, f168) == 0x168, "sub_0x56815d0 r14+0x168 field");
static_assert(offsetof(sub_56815d0_r14, f178) == 0x178, "sub_0x56815d0 r14+0x178 field");
static_assert(offsetof(sub_56815d0_r14, f188) == 0x188, "sub_0x56815d0 r14+0x188 field");
static_assert(offsetof(sub_56815d0_r14, f198) == 0x198, "sub_0x56815d0 r14+0x198 field");
static_assert(offsetof(sub_56815d0_r14, f1ac) == 0x1ac, "sub_0x56815d0 r14+0x1ac field");
static_assert(offsetof(sub_56815d0_r14, f1bc) == 0x1bc, "sub_0x56815d0 r14+0x1bc field");
static_assert(offsetof(sub_56815d0_r14, f1cc) == 0x1cc, "sub_0x56815d0 r14+0x1cc field");
static_assert(offsetof(sub_56815d0_r14, f1dc) == 0x1dc, "sub_0x56815d0 r14+0x1dc field");
static_assert(offsetof(sub_56815d0_r14, f1ec) == 0x1ec, "sub_0x56815d0 r14+0x1ec field");
static_assert(offsetof(sub_56815d0_r14, f1fc) == 0x1fc, "sub_0x56815d0 r14+0x1fc field");
static_assert(offsetof(sub_56815d0_r14, f20c) == 0x20c, "sub_0x56815d0 r14+0x20c field");
static_assert(offsetof(sub_56815d0_r14, f21c) == 0x21c, "sub_0x56815d0 r14+0x21c field");
static_assert(offsetof(sub_56815d0_r14, f22c) == 0x22c, "sub_0x56815d0 r14+0x22c field");
static_assert(offsetof(sub_56815d0_r14, f240) == 0x240, "sub_0x56815d0 r14+0x240 field");
static_assert(offsetof(sub_56815d0_r14, f258) == 0x258, "sub_0x56815d0 r14+0x258 field");
static_assert(offsetof(sub_56815d0_r14, f260) == 0x260, "sub_0x56815d0 r14+0x260 field");
static_assert(offsetof(sub_56815d0_r14, f268) == 0x268, "sub_0x56815d0 r14+0x268 field");
static_assert(sizeof(sub_56815d0_r14) >= 0x270, "sub_0x56815d0 r14 sizeof lower bound");

static_assert(offsetof(sub_56815d0_r15, f0) == 0x0, "sub_0x56815d0 r15+0x0 field");
static_assert(offsetof(sub_56815d0_r15, f10) == 0x10, "sub_0x56815d0 r15+0x10 field");
static_assert(sizeof(sub_56815d0_r15) >= 0x20, "sub_0x56815d0 r15 sizeof lower bound");

static_assert(offsetof(sub_56815d0_rax, f0) == 0x0, "sub_0x56815d0 rax+0x0 field");
static_assert(offsetof(sub_56815d0_rax, f8) == 0x8, "sub_0x56815d0 rax+0x8 field");
static_assert(offsetof(sub_56815d0_rax, f10) == 0x10, "sub_0x56815d0 rax+0x10 field");
static_assert(offsetof(sub_56815d0_rax, f20) == 0x20, "sub_0x56815d0 rax+0x20 field");
static_assert(offsetof(sub_56815d0_rax, f9d0) == 0x9d0, "sub_0x56815d0 rax+0x9d0 field");
static_assert(offsetof(sub_56815d0_rax, fa78) == 0xa78, "sub_0x56815d0 rax+0xa78 field");
static_assert(sizeof(sub_56815d0_rax) >= 0xa80, "sub_0x56815d0 rax sizeof lower bound");

static_assert(offsetof(sub_56815d0_rbp, f0) == 0x0, "sub_0x56815d0 rbp+0x0 field");
static_assert(offsetof(sub_56815d0_rbp, f8) == 0x8, "sub_0x56815d0 rbp+0x8 field");
static_assert(offsetof(sub_56815d0_rbp, f18) == 0x18, "sub_0x56815d0 rbp+0x18 field");
static_assert(offsetof(sub_56815d0_rbp, f28) == 0x28, "sub_0x56815d0 rbp+0x28 field");
static_assert(offsetof(sub_56815d0_rbp, f30) == 0x30, "sub_0x56815d0 rbp+0x30 field");
static_assert(offsetof(sub_56815d0_rbp, f48) == 0x48, "sub_0x56815d0 rbp+0x48 field");
static_assert(offsetof(sub_56815d0_rbp, f58) == 0x58, "sub_0x56815d0 rbp+0x58 field");
static_assert(offsetof(sub_56815d0_rbp, f68) == 0x68, "sub_0x56815d0 rbp+0x68 field");
static_assert(offsetof(sub_56815d0_rbp, f78) == 0x78, "sub_0x56815d0 rbp+0x78 field");
static_assert(offsetof(sub_56815d0_rbp, f88) == 0x88, "sub_0x56815d0 rbp+0x88 field");
static_assert(offsetof(sub_56815d0_rbp, f98) == 0x98, "sub_0x56815d0 rbp+0x98 field");
static_assert(offsetof(sub_56815d0_rbp, fa8) == 0xa8, "sub_0x56815d0 rbp+0xa8 field");
static_assert(offsetof(sub_56815d0_rbp, fb8) == 0xb8, "sub_0x56815d0 rbp+0xb8 field");
static_assert(offsetof(sub_56815d0_rbp, fdc) == 0xdc, "sub_0x56815d0 rbp+0xdc field");
static_assert(offsetof(sub_56815d0_rbp, fec) == 0xec, "sub_0x56815d0 rbp+0xec field");
static_assert(offsetof(sub_56815d0_rbp, ffc) == 0xfc, "sub_0x56815d0 rbp+0xfc field");
static_assert(offsetof(sub_56815d0_rbp, f10c) == 0x10c, "sub_0x56815d0 rbp+0x10c field");
static_assert(offsetof(sub_56815d0_rbp, f11c) == 0x11c, "sub_0x56815d0 rbp+0x11c field");
static_assert(offsetof(sub_56815d0_rbp, f12c) == 0x12c, "sub_0x56815d0 rbp+0x12c field");
static_assert(offsetof(sub_56815d0_rbp, f13c) == 0x13c, "sub_0x56815d0 rbp+0x13c field");
static_assert(offsetof(sub_56815d0_rbp, f14c) == 0x14c, "sub_0x56815d0 rbp+0x14c field");
static_assert(offsetof(sub_56815d0_rbp, f18c) == 0x18c, "sub_0x56815d0 rbp+0x18c field");
static_assert(offsetof(sub_56815d0_rbp, f190) == 0x190, "sub_0x56815d0 rbp+0x190 field");
static_assert(offsetof(sub_56815d0_rbp, f1a0) == 0x1a0, "sub_0x56815d0 rbp+0x1a0 field");
static_assert(offsetof(sub_56815d0_rbp, f1e4) == 0x1e4, "sub_0x56815d0 rbp+0x1e4 field");
static_assert(offsetof(sub_56815d0_rbp, f1e8) == 0x1e8, "sub_0x56815d0 rbp+0x1e8 field");
static_assert(offsetof(sub_56815d0_rbp, f1f0) == 0x1f0, "sub_0x56815d0 rbp+0x1f0 field");
static_assert(offsetof(sub_56815d0_rbp, f200) == 0x200, "sub_0x56815d0 rbp+0x200 field");
static_assert(offsetof(sub_56815d0_rbp, f208) == 0x208, "sub_0x56815d0 rbp+0x208 field");
static_assert(offsetof(sub_56815d0_rbp, f210) == 0x210, "sub_0x56815d0 rbp+0x210 field");
static_assert(offsetof(sub_56815d0_rbp, f218) == 0x218, "sub_0x56815d0 rbp+0x218 field");
static_assert(offsetof(sub_56815d0_rbp, f250) == 0x250, "sub_0x56815d0 rbp+0x250 field");
static_assert(offsetof(sub_56815d0_rbp, f258) == 0x258, "sub_0x56815d0 rbp+0x258 field");
static_assert(offsetof(sub_56815d0_rbp, f260) == 0x260, "sub_0x56815d0 rbp+0x260 field");
static_assert(offsetof(sub_56815d0_rbp, f270) == 0x270, "sub_0x56815d0 rbp+0x270 field");
static_assert(offsetof(sub_56815d0_rbp, f278) == 0x278, "sub_0x56815d0 rbp+0x278 field");
static_assert(offsetof(sub_56815d0_rbp, f280) == 0x280, "sub_0x56815d0 rbp+0x280 field");
static_assert(offsetof(sub_56815d0_rbp, f288) == 0x288, "sub_0x56815d0 rbp+0x288 field");
static_assert(offsetof(sub_56815d0_rbp, f2b0) == 0x2b0, "sub_0x56815d0 rbp+0x2b0 field");
static_assert(offsetof(sub_56815d0_rbp, f2c0) == 0x2c0, "sub_0x56815d0 rbp+0x2c0 field");
static_assert(offsetof(sub_56815d0_rbp, f2c8) == 0x2c8, "sub_0x56815d0 rbp+0x2c8 field");
static_assert(offsetof(sub_56815d0_rbp, f2d0) == 0x2d0, "sub_0x56815d0 rbp+0x2d0 field");
static_assert(offsetof(sub_56815d0_rbp, f2e0) == 0x2e0, "sub_0x56815d0 rbp+0x2e0 field");
static_assert(offsetof(sub_56815d0_rbp, f300) == 0x300, "sub_0x56815d0 rbp+0x300 field");
static_assert(offsetof(sub_56815d0_rbp, f308) == 0x308, "sub_0x56815d0 rbp+0x308 field");
static_assert(offsetof(sub_56815d0_rbp, f318) == 0x318, "sub_0x56815d0 rbp+0x318 field");
static_assert(offsetof(sub_56815d0_rbp, f328) == 0x328, "sub_0x56815d0 rbp+0x328 field");
static_assert(offsetof(sub_56815d0_rbp, f330) == 0x330, "sub_0x56815d0 rbp+0x330 field");
static_assert(offsetof(sub_56815d0_rbp, f348) == 0x348, "sub_0x56815d0 rbp+0x348 field");
static_assert(offsetof(sub_56815d0_rbp, f358) == 0x358, "sub_0x56815d0 rbp+0x358 field");
static_assert(offsetof(sub_56815d0_rbp, f368) == 0x368, "sub_0x56815d0 rbp+0x368 field");
static_assert(offsetof(sub_56815d0_rbp, f378) == 0x378, "sub_0x56815d0 rbp+0x378 field");
static_assert(offsetof(sub_56815d0_rbp, f388) == 0x388, "sub_0x56815d0 rbp+0x388 field");
static_assert(offsetof(sub_56815d0_rbp, f398) == 0x398, "sub_0x56815d0 rbp+0x398 field");
static_assert(offsetof(sub_56815d0_rbp, f3a8) == 0x3a8, "sub_0x56815d0 rbp+0x3a8 field");
static_assert(offsetof(sub_56815d0_rbp, f3b8) == 0x3b8, "sub_0x56815d0 rbp+0x3b8 field");
static_assert(offsetof(sub_56815d0_rbp, f3dc) == 0x3dc, "sub_0x56815d0 rbp+0x3dc field");
static_assert(offsetof(sub_56815d0_rbp, f3ec) == 0x3ec, "sub_0x56815d0 rbp+0x3ec field");
static_assert(offsetof(sub_56815d0_rbp, f3fc) == 0x3fc, "sub_0x56815d0 rbp+0x3fc field");
static_assert(offsetof(sub_56815d0_rbp, f40c) == 0x40c, "sub_0x56815d0 rbp+0x40c field");
static_assert(offsetof(sub_56815d0_rbp, f41c) == 0x41c, "sub_0x56815d0 rbp+0x41c field");
static_assert(offsetof(sub_56815d0_rbp, f42c) == 0x42c, "sub_0x56815d0 rbp+0x42c field");
static_assert(offsetof(sub_56815d0_rbp, f43c) == 0x43c, "sub_0x56815d0 rbp+0x43c field");
static_assert(offsetof(sub_56815d0_rbp, f44c) == 0x44c, "sub_0x56815d0 rbp+0x44c field");
static_assert(offsetof(sub_56815d0_rbp, f48c) == 0x48c, "sub_0x56815d0 rbp+0x48c field");
static_assert(offsetof(sub_56815d0_rbp, f490) == 0x490, "sub_0x56815d0 rbp+0x490 field");
static_assert(offsetof(sub_56815d0_rbp, f4a0) == 0x4a0, "sub_0x56815d0 rbp+0x4a0 field");
static_assert(offsetof(sub_56815d0_rbp, f4e4) == 0x4e4, "sub_0x56815d0 rbp+0x4e4 field");
static_assert(offsetof(sub_56815d0_rbp, f4e8) == 0x4e8, "sub_0x56815d0 rbp+0x4e8 field");
static_assert(offsetof(sub_56815d0_rbp, f4f0) == 0x4f0, "sub_0x56815d0 rbp+0x4f0 field");
static_assert(offsetof(sub_56815d0_rbp, f500) == 0x500, "sub_0x56815d0 rbp+0x500 field");
static_assert(offsetof(sub_56815d0_rbp, f508) == 0x508, "sub_0x56815d0 rbp+0x508 field");
static_assert(offsetof(sub_56815d0_rbp, f510) == 0x510, "sub_0x56815d0 rbp+0x510 field");
static_assert(offsetof(sub_56815d0_rbp, f518) == 0x518, "sub_0x56815d0 rbp+0x518 field");
static_assert(offsetof(sub_56815d0_rbp, f550) == 0x550, "sub_0x56815d0 rbp+0x550 field");
static_assert(offsetof(sub_56815d0_rbp, f560) == 0x560, "sub_0x56815d0 rbp+0x560 field");
static_assert(offsetof(sub_56815d0_rbp, f568) == 0x568, "sub_0x56815d0 rbp+0x568 field");
static_assert(offsetof(sub_56815d0_rbp, f598) == 0x598, "sub_0x56815d0 rbp+0x598 field");
static_assert(offsetof(sub_56815d0_rbp, f5a0) == 0x5a0, "sub_0x56815d0 rbp+0x5a0 field");
static_assert(offsetof(sub_56815d0_rbp, f5a8) == 0x5a8, "sub_0x56815d0 rbp+0x5a8 field");
static_assert(offsetof(sub_56815d0_rbp, f5b0) == 0x5b0, "sub_0x56815d0 rbp+0x5b0 field");
static_assert(offsetof(sub_56815d0_rbp, f5d0) == 0x5d0, "sub_0x56815d0 rbp+0x5d0 field");
static_assert(offsetof(sub_56815d0_rbp, f5d8) == 0x5d8, "sub_0x56815d0 rbp+0x5d8 field");
static_assert(offsetof(sub_56815d0_rbp, f5e8) == 0x5e8, "sub_0x56815d0 rbp+0x5e8 field");
static_assert(offsetof(sub_56815d0_rbp, f5f8) == 0x5f8, "sub_0x56815d0 rbp+0x5f8 field");
static_assert(offsetof(sub_56815d0_rbp, f600) == 0x600, "sub_0x56815d0 rbp+0x600 field");
static_assert(offsetof(sub_56815d0_rbp, f608) == 0x608, "sub_0x56815d0 rbp+0x608 field");
static_assert(offsetof(sub_56815d0_rbp, f610) == 0x610, "sub_0x56815d0 rbp+0x610 field");
static_assert(offsetof(sub_56815d0_rbp, f618) == 0x618, "sub_0x56815d0 rbp+0x618 field");
static_assert(offsetof(sub_56815d0_rbp, f628) == 0x628, "sub_0x56815d0 rbp+0x628 field");
static_assert(offsetof(sub_56815d0_rbp, f638) == 0x638, "sub_0x56815d0 rbp+0x638 field");
static_assert(offsetof(sub_56815d0_rbp, f648) == 0x648, "sub_0x56815d0 rbp+0x648 field");
static_assert(offsetof(sub_56815d0_rbp, f658) == 0x658, "sub_0x56815d0 rbp+0x658 field");
static_assert(offsetof(sub_56815d0_rbp, f668) == 0x668, "sub_0x56815d0 rbp+0x668 field");
static_assert(offsetof(sub_56815d0_rbp, f678) == 0x678, "sub_0x56815d0 rbp+0x678 field");
static_assert(offsetof(sub_56815d0_rbp, f688) == 0x688, "sub_0x56815d0 rbp+0x688 field");
static_assert(offsetof(sub_56815d0_rbp, f6ac) == 0x6ac, "sub_0x56815d0 rbp+0x6ac field");
static_assert(offsetof(sub_56815d0_rbp, f6bc) == 0x6bc, "sub_0x56815d0 rbp+0x6bc field");
static_assert(offsetof(sub_56815d0_rbp, f6cc) == 0x6cc, "sub_0x56815d0 rbp+0x6cc field");
static_assert(offsetof(sub_56815d0_rbp, f6dc) == 0x6dc, "sub_0x56815d0 rbp+0x6dc field");
static_assert(offsetof(sub_56815d0_rbp, f6ec) == 0x6ec, "sub_0x56815d0 rbp+0x6ec field");
static_assert(offsetof(sub_56815d0_rbp, f6fc) == 0x6fc, "sub_0x56815d0 rbp+0x6fc field");
static_assert(offsetof(sub_56815d0_rbp, f70c) == 0x70c, "sub_0x56815d0 rbp+0x70c field");
static_assert(offsetof(sub_56815d0_rbp, f71c) == 0x71c, "sub_0x56815d0 rbp+0x71c field");
static_assert(offsetof(sub_56815d0_rbp, f75c) == 0x75c, "sub_0x56815d0 rbp+0x75c field");
static_assert(offsetof(sub_56815d0_rbp, f760) == 0x760, "sub_0x56815d0 rbp+0x760 field");
static_assert(offsetof(sub_56815d0_rbp, f770) == 0x770, "sub_0x56815d0 rbp+0x770 field");
static_assert(offsetof(sub_56815d0_rbp, f7b4) == 0x7b4, "sub_0x56815d0 rbp+0x7b4 field");
static_assert(offsetof(sub_56815d0_rbp, f7b8) == 0x7b8, "sub_0x56815d0 rbp+0x7b8 field");
static_assert(offsetof(sub_56815d0_rbp, f7c0) == 0x7c0, "sub_0x56815d0 rbp+0x7c0 field");
static_assert(offsetof(sub_56815d0_rbp, f7d0) == 0x7d0, "sub_0x56815d0 rbp+0x7d0 field");
static_assert(offsetof(sub_56815d0_rbp, f7d8) == 0x7d8, "sub_0x56815d0 rbp+0x7d8 field");
static_assert(offsetof(sub_56815d0_rbp, f7e0) == 0x7e0, "sub_0x56815d0 rbp+0x7e0 field");
static_assert(offsetof(sub_56815d0_rbp, f7f0) == 0x7f0, "sub_0x56815d0 rbp+0x7f0 field");
static_assert(offsetof(sub_56815d0_rbp, f7f8) == 0x7f8, "sub_0x56815d0 rbp+0x7f8 field");
static_assert(offsetof(sub_56815d0_rbp, f808) == 0x808, "sub_0x56815d0 rbp+0x808 field");
static_assert(offsetof(sub_56815d0_rbp, f810) == 0x810, "sub_0x56815d0 rbp+0x810 field");
static_assert(offsetof(sub_56815d0_rbp, f820) == 0x820, "sub_0x56815d0 rbp+0x820 field");
static_assert(offsetof(sub_56815d0_rbp, f828) == 0x828, "sub_0x56815d0 rbp+0x828 field");
static_assert(offsetof(sub_56815d0_rbp, f830) == 0x830, "sub_0x56815d0 rbp+0x830 field");
static_assert(offsetof(sub_56815d0_rbp, f840) == 0x840, "sub_0x56815d0 rbp+0x840 field");
static_assert(offsetof(sub_56815d0_rbp, f848) == 0x848, "sub_0x56815d0 rbp+0x848 field");
static_assert(offsetof(sub_56815d0_rbp, f850) == 0x850, "sub_0x56815d0 rbp+0x850 field");
static_assert(offsetof(sub_56815d0_rbp, f880) == 0x880, "sub_0x56815d0 rbp+0x880 field");
static_assert(offsetof(sub_56815d0_rbp, f888) == 0x888, "sub_0x56815d0 rbp+0x888 field");
static_assert(offsetof(sub_56815d0_rbp, f890) == 0x890, "sub_0x56815d0 rbp+0x890 field");
static_assert(offsetof(sub_56815d0_rbp, f8a0) == 0x8a0, "sub_0x56815d0 rbp+0x8a0 field");
static_assert(offsetof(sub_56815d0_rbp, f8b0) == 0x8b0, "sub_0x56815d0 rbp+0x8b0 field");
static_assert(offsetof(sub_56815d0_rbp, f8b8) == 0x8b8, "sub_0x56815d0 rbp+0x8b8 field");
static_assert(offsetof(sub_56815d0_rbp, f8c0) == 0x8c0, "sub_0x56815d0 rbp+0x8c0 field");
static_assert(offsetof(sub_56815d0_rbp, f8c8) == 0x8c8, "sub_0x56815d0 rbp+0x8c8 field");
static_assert(offsetof(sub_56815d0_rbp, f8d0) == 0x8d0, "sub_0x56815d0 rbp+0x8d0 field");
static_assert(offsetof(sub_56815d0_rbp, f8d8) == 0x8d8, "sub_0x56815d0 rbp+0x8d8 field");
static_assert(offsetof(sub_56815d0_rbp, f8e0) == 0x8e0, "sub_0x56815d0 rbp+0x8e0 field");
static_assert(offsetof(sub_56815d0_rbp, f8e8) == 0x8e8, "sub_0x56815d0 rbp+0x8e8 field");
static_assert(offsetof(sub_56815d0_rbp, f8f0) == 0x8f0, "sub_0x56815d0 rbp+0x8f0 field");
static_assert(offsetof(sub_56815d0_rbp, f900) == 0x900, "sub_0x56815d0 rbp+0x900 field");
static_assert(offsetof(sub_56815d0_rbp, f908) == 0x908, "sub_0x56815d0 rbp+0x908 field");
static_assert(offsetof(sub_56815d0_rbp, f910) == 0x910, "sub_0x56815d0 rbp+0x910 field");
static_assert(offsetof(sub_56815d0_rbp, f918) == 0x918, "sub_0x56815d0 rbp+0x918 field");
static_assert(offsetof(sub_56815d0_rbp, f920) == 0x920, "sub_0x56815d0 rbp+0x920 field");
static_assert(offsetof(sub_56815d0_rbp, f928) == 0x928, "sub_0x56815d0 rbp+0x928 field");
static_assert(offsetof(sub_56815d0_rbp, f930) == 0x930, "sub_0x56815d0 rbp+0x930 field");
static_assert(offsetof(sub_56815d0_rbp, f938) == 0x938, "sub_0x56815d0 rbp+0x938 field");
static_assert(offsetof(sub_56815d0_rbp, f940) == 0x940, "sub_0x56815d0 rbp+0x940 field");
static_assert(offsetof(sub_56815d0_rbp, f948) == 0x948, "sub_0x56815d0 rbp+0x948 field");
static_assert(offsetof(sub_56815d0_rbp, f950) == 0x950, "sub_0x56815d0 rbp+0x950 field");
static_assert(offsetof(sub_56815d0_rbp, f958) == 0x958, "sub_0x56815d0 rbp+0x958 field");
static_assert(offsetof(sub_56815d0_rbp, f964) == 0x964, "sub_0x56815d0 rbp+0x964 field");
static_assert(offsetof(sub_56815d0_rbp, f968) == 0x968, "sub_0x56815d0 rbp+0x968 field");
static_assert(offsetof(sub_56815d0_rbp, f970) == 0x970, "sub_0x56815d0 rbp+0x970 field");
static_assert(offsetof(sub_56815d0_rbp, f980) == 0x980, "sub_0x56815d0 rbp+0x980 field");
static_assert(offsetof(sub_56815d0_rbp, fa00) == 0xa00, "sub_0x56815d0 rbp+0xa00 field");
static_assert(offsetof(sub_56815d0_rbp, fa08) == 0xa08, "sub_0x56815d0 rbp+0xa08 field");
static_assert(offsetof(sub_56815d0_rbp, fa10) == 0xa10, "sub_0x56815d0 rbp+0xa10 field");
static_assert(offsetof(sub_56815d0_rbp, fa18) == 0xa18, "sub_0x56815d0 rbp+0xa18 field");
static_assert(sizeof(sub_56815d0_rbp) >= 0xa20, "sub_0x56815d0 rbp sizeof lower bound");

static_assert(offsetof(sub_56815d0_rbx, f0) == 0x0, "sub_0x56815d0 rbx+0x0 field");
static_assert(offsetof(sub_56815d0_rbx, f10) == 0x10, "sub_0x56815d0 rbx+0x10 field");
static_assert(offsetof(sub_56815d0_rbx, f18) == 0x18, "sub_0x56815d0 rbx+0x18 field");
static_assert(offsetof(sub_56815d0_rbx, f28) == 0x28, "sub_0x56815d0 rbx+0x28 field");
static_assert(sizeof(sub_56815d0_rbx) >= 0x29, "sub_0x56815d0 rbx sizeof lower bound");

static_assert(offsetof(sub_56815d0_rdi, f0) == 0x0, "sub_0x56815d0 rdi+0x0 field");
static_assert(offsetof(sub_56815d0_rdi, f10) == 0x10, "sub_0x56815d0 rdi+0x10 field");
static_assert(offsetof(sub_56815d0_rdi, f20) == 0x20, "sub_0x56815d0 rdi+0x20 field");
static_assert(offsetof(sub_56815d0_rdi, f5c) == 0x5c, "sub_0x56815d0 rdi+0x5c field");
static_assert(offsetof(sub_56815d0_rdi, fa0) == 0xa0, "sub_0x56815d0 rdi+0xa0 field");
static_assert(offsetof(sub_56815d0_rdi, fa10) == 0xa10, "sub_0x56815d0 rdi+0xa10 field");
static_assert(sizeof(sub_56815d0_rdi) >= 0xa18, "sub_0x56815d0 rdi sizeof lower bound");

static_assert(offsetof(sub_56815d0_rsi, f0) == 0x0, "sub_0x56815d0 rsi+0x0 field");
static_assert(offsetof(sub_56815d0_rsi, f10) == 0x10, "sub_0x56815d0 rsi+0x10 field");
static_assert(offsetof(sub_56815d0_rsi, f20) == 0x20, "sub_0x56815d0 rsi+0x20 field");
static_assert(offsetof(sub_56815d0_rsi, f48) == 0x48, "sub_0x56815d0 rsi+0x48 field");
static_assert(offsetof(sub_56815d0_rsi, f4c) == 0x4c, "sub_0x56815d0 rsi+0x4c field");
static_assert(sizeof(sub_56815d0_rsi) >= 0x5c, "sub_0x56815d0 rsi sizeof lower bound");

static_assert(offsetof(sub_56815d0_rsp, f20) == 0x20, "sub_0x56815d0 rsp+0x20 field");
static_assert(offsetof(sub_56815d0_rsp, f80) == 0x80, "sub_0x56815d0 rsp+0x80 field");
static_assert(sizeof(sub_56815d0_rsp) >= 0x81, "sub_0x56815d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56815d0  push rbp; 0x56815d1  push r15; 0x56815d3  push r14; 0x56815d5  push r13
// rcx=self, rdx=a1, r8=mode (low 32 bits), r9=extra pointer (+8).
uintptr_t sub_56815d0(void* self, void* a1, std::uint32_t mode, std::uintptr_t r9);

} // namespace native::helpers
