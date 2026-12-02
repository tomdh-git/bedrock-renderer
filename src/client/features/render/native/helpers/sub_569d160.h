#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569d160, reverse-engineered from the disassembly
// of [0x569d160, 0x569e615), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x569d1a2:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x569d1a6:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569d1b1:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x569d1d8:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569d8ef:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x569d9a0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569d8df:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x569d8e4:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569d969:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x569d686:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x569d695:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x569d6a4:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x569d6b3:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x569d6c2:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x569d6d1:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x569d6e0:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x569d6ef:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x569d6fe:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x569d71a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x569d729:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x569d738:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x569d747:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x569d756:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x569d765:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x569d774:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x569d783:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x569d792:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x569d224:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x569d506:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x569d542:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x569d51c:R, 0x569d533:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x569d2cc:R, 0x569d855:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x569d850:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x569d2f5:R, 0x569d328:R, 0x569d3af:R, 0x569d3e2:R, 0x569d41c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x569d242:R, 0x569d387:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x569d2f8:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x569d338:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x569d38b:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x569d3a8:R, 0x569d3db:R, 0x569d415:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x569de5d:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x569de89:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x569de94:W, 0x569e257:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x569de98:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x569de60:W, 0x569de9c:W, 0x569e251:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x569deca:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x569dece:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x569ded2:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x569ded6:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x569dee1:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x569deef:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x569defd:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x569df0b:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x569df3a:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x569df41:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x569df4f:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x569df5d:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x569df6b:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x569df79:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x569df87:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x569df95:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x569dff1:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x569dffe:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x569dfda:W, 0x569e005:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x569dfaa:W, 0x569e038:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x569e08b:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x569e1fc:R, 0x569e24a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x569e234:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x569e1ef:R, 0x569e23f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x569e03f:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x569e0b7:R, 0x569e1ca:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x569e092:W, 0x569e0a7:W, 0x569e0c4:W, 0x569e1be:R, 0x569e1e4:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x569e13b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x569e169:R, 0x569e1b7:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x569e1a1:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x569e15c:R, 0x569e1ac:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x569e0f5:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x569da02:R)
    std::uint8_t pad0x289[0x17];   // +0x289..+0x29f padding (no observed access)
    std::uint64_t f2a0;   // // +0x2a0: std::uint64_t R/W  (R/W cited: 0x569d3a1:W, 0x569d3c6:R, 0x569d3d4:W, 0x569d3f9:R, 0x569d40e:W, 0x569d423:R, 0x569da5f:W, 0x569dded:R, 0x569de19:W, 0x569e42e:R, 0x569e47c:W)
    std::uint8_t pad0x2a8[0x8];   // +0x2a8..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x569da66:W, 0x569ddf4:R, 0x569de03:W, 0x569e466:W)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x569de0e:W, 0x569e41a:R, 0x569e471:W)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R/W  (R/W cited: 0x569da91:W, 0x569de20:R, 0x569e40e:R)
    std::uint8_t pad0x2c1[0xf];   // +0x2c1..+0x2cf padding (no observed access)
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t R/W  (R/W cited: 0x569da9f:W, 0x569de2b:R)
    std::uint8_t pad0x2d8[0x18];   // +0x2d8..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t R/W  (R/W cited: 0x569dace:W, 0x569de4f:R)
    std::uint8_t pad0x2f1[0x7];   // +0x2f1..+0x2f7 padding (no observed access)
    std::uint64_t f2f8[2];   // // +0x2f8: std::uint64_t[2] R/W  (R/W cited: 0x569db00:W, 0x569de7b:R)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x569db0e:W, 0x569de82:R, 0x569de8d:W, 0x569e3f2:R)
    std::uint64_t f318;   // // +0x318: std::uint64_t R/W  (R/W cited: 0x569db15:W, 0x569de69:R, 0x569de70:W)
    std::uint8_t f320;   // // +0x320: std::uint8_t R/W  (R/W cited: 0x569dad4:W, 0x569db1c:W, 0x569de56:R, 0x569e3e9:R)
    std::uint8_t pad0x321[0x17];   // +0x321..+0x337 padding (no observed access)
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] R/W  (R/W cited: 0x569db4e:W, 0x569deae:R)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x569db55:W, 0x569deb5:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x569db5c:W, 0x569debc:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x569db63:W, 0x569dec3:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x569db71:W, 0x569deda:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x569db7f:W, 0x569dee8:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x569db8d:W, 0x569def6:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x569db9b:W, 0x569df04:R)
    std::uint8_t pad0x3b8[0x14];   // +0x3b8..+0x3cb padding (no observed access)
    std::uint64_t f3cc[2];   // // +0x3cc: std::uint64_t[2] R/W  (R/W cited: 0x569dbcc:W, 0x569df2c:R)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x569dbd3:W, 0x569df33:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x569dbe1:W, 0x569df48:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x569dbef:W, 0x569df56:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x569dbfd:W, 0x569df64:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x569dc0b:W, 0x569df72:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x569dc19:W, 0x569df80:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x569dc27:W, 0x569df8e:R)
    std::uint8_t pad0x44c[0x30];   // +0x44c..+0x47b padding (no observed access)
    std::uint8_t f47c;   // // +0x47c: std::uint8_t R/W  (R/W cited: 0x569dc7c:W, 0x569dfea:R)
    std::uint8_t pad0x47d[0x3];   // +0x47d..+0x47f padding (no observed access)
    std::uint8_t f480;   // // +0x480: std::uint8_t R/W  (R/W cited: 0x569dc89:W, 0x569dff7:R)
    std::uint8_t pad0x481[0xf];   // +0x481..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x569dc65:W, 0x569dc90:W, 0x569dfe1:R)
    std::uint8_t pad0x491[0x43];   // +0x491..+0x4d3 padding (no observed access)
    std::uint8_t f4d4;   // // +0x4d4: std::uint8_t R/W  (R/W cited: 0x569dc3d:W, 0x569dcbb:W, 0x569dfb1:R)
    std::uint8_t pad0x4d5[0x3];   // +0x4d5..+0x4d7 padding (no observed access)
    std::uint64_t f4d8;   // // +0x4d8: std::uint64_t R/W  (R/W cited: 0x569dd07:W, 0x569e07d:R)
    std::uint64_t f4e0;   // // +0x4e0: std::uint64_t R/W  (R/W cited: 0x569e076:W, 0x569e394:R, 0x569e3e2:W)
    std::uint8_t pad0x4e8[0x8];   // +0x4e8..+0x4ef padding (no observed access)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t W  (R/W cited: 0x569e060:W, 0x569e3cc:W)
    std::uint64_t f4f8;   // // +0x4f8: std::uint64_t R/W  (R/W cited: 0x569e06b:W, 0x569e387:R, 0x569e3d7:W)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x569dcc2:W)
    std::uint8_t f508;   // // +0x508: std::uint8_t R/W  (R/W cited: 0x569d9fb:R, 0x569dd15:W)
    std::uint8_t pad0x509[0x37];   // +0x509..+0x53f padding (no observed access)
    std::uint64_t f540;   // // +0x540: std::uint64_t R/W  (R/W cited: 0x569dd1c:W, 0x569e084:R, 0x569e0cb:R, 0x569e0ea:W, 0x569e35d:R, 0x569e37c:W)
    std::uint8_t pad0x548[0x8];   // +0x548..+0x54f padding (no observed access)
    std::uint8_t f550;   // // +0x550: std::uint8_t R/W  (R/W cited: 0x569d1e3:R, 0x569d210:R, 0x569d24d:W, 0x569d27e:R, 0x569d32b:R)
    std::uint8_t pad0x551[0x7];   // +0x551..+0x557 padding (no observed access)
    std::uint8_t f558;   // // +0x558: std::uint8_t W  (R/W cited: 0x569d254:W)
    std::uint8_t pad0x559[0x2f];   // +0x559..+0x587 padding (no observed access)
    std::uint64_t f588;   // // +0x588: std::uint64_t R/W  (R/W cited: 0x569d25b:W, 0x569d2e1:R, 0x569d30e:R)
    std::uint8_t f590;   // // +0x590: std::uint8_t R/W  (R/W cited: 0x569d3b6:R, 0x569d3e9:R, 0x569d407:W, 0x569d433:R, 0x569d4c6:R, 0x569d50d:W, 0x569da8a:R)
    std::uint8_t pad0x591[0x7];   // +0x591..+0x597 padding (no observed access)
    std::uint8_t f598;   // // +0x598: std::uint8_t W  (R/W cited: 0x569d549:W)
    std::uint8_t pad0x599[0x7];   // +0x599..+0x59f padding (no observed access)
    std::uint64_t f5a0;   // // +0x5a0: std::uint64_t R/W  (R/W cited: 0x569d550:W, 0x569da98:R)
    std::uint8_t pad0x5a8[0x18];   // +0x5a8..+0x5bf padding (no observed access)
    std::uint8_t f5c0;   // // +0x5c0: std::uint8_t R/W  (R/W cited: 0x569d56a:W, 0x569dac0:R)
    std::uint8_t pad0x5c1[0x7];   // +0x5c1..+0x5c7 padding (no observed access)
    std::uint64_t f5c8[2];   // // +0x5c8: std::uint64_t[2] R/W  (R/W cited: 0x569d578:W, 0x569daf2:R)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x569d623:W, 0x569daf9:R, 0x569db07:W, 0x569e537:R)
    // // +0x5e0: std::uint8_t W  (R/W cited: 0x569d62a:W, 0x569d655:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5e8;   // // +0x5e8: std::uint64_t R/W  (R/W cited: 0x569d63c:W, 0x569dae0:R, 0x569dae7:W)
    std::uint8_t f5f0;   // // +0x5f0: std::uint8_t R/W  (R/W cited: 0x569d571:W, 0x569d678:W, 0x569dac7:R, 0x569e52a:R)
    std::uint8_t pad0x5f1[0x7];   // +0x5f1..+0x5f7 padding (no observed access)
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x569d67f:W, 0x569d83f:R)
    std::uint8_t f600;   // // +0x600: std::uint8_t W  (R/W cited: 0x569d849:W)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608[2];   // // +0x608: std::uint64_t[2] R/W  (R/W cited: 0x569d68e:W, 0x569db32:R)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x569d69d:W, 0x569db39:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x569d6ac:W, 0x569db40:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x569d6bb:W, 0x569db47:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x569d6ca:W, 0x569db6a:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x569d6d9:W, 0x569db78:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x569d6e8:W, 0x569db86:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x569d6f7:W, 0x569db94:R)
    std::uint8_t pad0x688[0x14];   // +0x688..+0x69b padding (no observed access)
    std::uint64_t f69c[2];   // // +0x69c: std::uint64_t[2] R/W  (R/W cited: 0x569d722:W, 0x569dbbe:R)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x569d731:W, 0x569dbc5:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x569d740:W, 0x569dbda:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x569d74f:W, 0x569dbe8:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x569d75e:W, 0x569dbf6:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x569d76d:W, 0x569dc04:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x569d77c:W, 0x569dc12:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x569d78b:W, 0x569dc20:R)
    std::uint8_t pad0x71c[0x30];   // +0x71c..+0x74b padding (no observed access)
    std::uint8_t f74c;   // // +0x74c: std::uint8_t R/W  (R/W cited: 0x569d7f6:W, 0x569dc75:R)
    std::uint8_t pad0x74d[0x3];   // +0x74d..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R/W  (R/W cited: 0x569d800:W, 0x569dc82:R)
    std::uint8_t pad0x751[0xf];   // +0x751..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x569d7d7:W, 0x569d807:W, 0x569dc6c:R)
    std::uint8_t pad0x761[0x43];   // +0x761..+0x7a3 padding (no observed access)
    std::uint8_t f7a4;   // // +0x7a4: std::uint8_t R/W  (R/W cited: 0x569d7a4:W, 0x569d838:W, 0x569dc44:R)
    std::uint8_t pad0x7a5[0x3];   // +0x7a5..+0x7a7 padding (no observed access)
    std::uint64_t f7a8;   // // +0x7a8: std::uint64_t R/W  (R/W cited: 0x569d1bc:R, 0x569d288:R, 0x569d318:R, 0x569d35f:R, 0x569d8d8:W, 0x569d9ed:R, 0x569dd00:R)
    std::uint64_t f7b0;   // // +0x7b0: std::uint64_t R/W  (R/W cited: 0x569d894:R, 0x569d8b7:R, 0x569dccd:R, 0x569dcf9:W, 0x569e4d5:R, 0x569e523:W)
    std::uint8_t pad0x7b8[0x8];   // +0x7b8..+0x7bf padding (no observed access)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t W  (R/W cited: 0x569d8b0:W, 0x569dce3:W, 0x569e50d:W)
    std::uint64_t f7c8;   // // +0x7c8: std::uint64_t R/W  (R/W cited: 0x569d859:W, 0x569dcee:W, 0x569e4c8:R, 0x569e518:W)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x569d864:W)
    std::uint8_t pad0x7d8[0x8];   // +0x7d8..+0x7df padding (no observed access)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t R  (R/W cited: 0x569d47f:R, 0x569d8d1:R)
    std::uint64_t f7e8;   // // +0x7e8: std::uint64_t R  (R/W cited: 0x569d87e:R, 0x569d887:R, 0x569e591:R)
    std::uint8_t pad0x7f0[0x8];   // +0x7f0..+0x7f7 padding (no observed access)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569d86f:R)
    std::uint64_t f800;   // // +0x800: std::uint64_t R  (R/W cited: 0x569d876:R, 0x569e580:R)
    std::uint8_t pad0x808[0x8];   // +0x808..+0x80f padding (no observed access)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x569dd23:R, 0x569dd33:R)
    std::uint64_t f818;   // // +0x818: std::uint64_t R/W  (R/W cited: 0x569dd3a:R, 0x569dd53:W, 0x569e325:R)
    std::uint64_t f820[2];   // // +0x820: std::uint64_t[2] R  (R/W cited: 0x569ddb8:R, 0x569ddbf:R)
    // // +0x828: std::uint64_t W  (R/W cited: 0x569ddc6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x569dd41:R, 0x569dd48:W, 0x569e318:R)
    std::uint8_t pad0x838[0x8];   // +0x838..+0x83f padding (no observed access)
    void* f840;   // // +0x840: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x569d495:W, 0x569e281:R)
    std::uint64_t f848;   // // +0x848: std::uint64_t R/W  (R/W cited: 0x569d194:W, 0x569e148:R)
    std::uint8_t f850;   // // +0x850: std::uint8_t R/W  (R/W cited: 0x569d478:W, 0x569d5a5:R)
    std::uint8_t pad0x851[0x7];   // +0x851..+0x857 padding (no observed access)
    std::uint64_t f858;   // // +0x858: std::uint64_t R/W  (R/W cited: 0x569d44b:W, 0x569d5b2:R)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x569d1b5:W, 0x569d7bf:R)
    std::uint64_t f868;   // // +0x868: std::uint64_t R/W  (R/W cited: 0x569d1dc:W, 0x569d80e:R)
    std::uint8_t f870;   // // +0x870: std::uint8_t R/W  (R/W cited: 0x569d1aa:W, 0x569d217:R)
    std::uint8_t pad0x871[0x7];   // +0x871..+0x877 padding (no observed access)
    std::uint64_t f878;   // // +0x878: std::uint64_t R/W  (R/W cited: 0x569d1c7:W, 0x569d486:R)
    std::uint64_t f880;   // // +0x880: std::uint64_t R/W  (R/W cited: 0x569da58:W, 0x569da83:W, 0x569e490:R)
    std::uint8_t pad0x888[0x8];   // +0x888..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t W  (R/W cited: 0x569da51:W, 0x569da6d:W)
    std::uint64_t f898;   // // +0x898: std::uint64_t R/W  (R/W cited: 0x569da78:W, 0x569e483:R)
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x569d919:W, 0x569d92c:R, 0x569d9bb:W, 0x569da43:R, 0x569dde6:W, 0x569e134:R)
    std::uint8_t f8a8;   // // +0x8a8: std::uint8_t W  (R/W cited: 0x569ddb1:W, 0x569e12d:W)
    std::uint8_t pad0x8a9[0x7];   // +0x8a9..+0x8af padding (no observed access)
    std::uint64_t f8b0[2];   // // +0x8b0: std::uint64_t[2] R/W  (R/W cited: 0x569d9c2:W, 0x569da4a:R, 0x569ddd8:W)
    // // +0x8b8: std::uint64_t W  (R/W cited: 0x569d9c9:W, 0x569e117:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8c0;   // // +0x8c0: std::uint64_t W  (R/W cited: 0x569dddf:W, 0x569e122:W)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t W  (R/W cited: 0x569dda6:W)
    std::uint8_t f8d0;   // // +0x8d0: std::uint8_t R  (R/W cited: 0x569dd7e:R, 0x569e100:R)
    std::uint8_t pad0x8d1[0xf];   // +0x8d1..+0x8df padding (no observed access)
    std::uint64_t f8e0;   // // +0x8e0: std::uint64_t R/W  (R/W cited: 0x569d8f3:W, 0x569da0b:R, 0x569dd6c:W)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x569dd65:W, 0x569dd9f:W, 0x569e2e0:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t W  (R/W cited: 0x569d8fa:W, 0x569ddd1:W)
    std::uint64_t f8f8;   // // +0x8f8: std::uint64_t R/W  (R/W cited: 0x569d905:W, 0x569d9e2:R, 0x569dd89:W)
    std::uint64_t f900;   // // +0x900: std::uint64_t R/W  (R/W cited: 0x569dd94:W, 0x569e2d3:R)
    std::uint64_t f908;   // // +0x908: std::uint64_t W  (R/W cited: 0x569dd5a:W)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x569d4bb:R, 0x569d526:W, 0x569d65c:R)
    void* f918;   // // +0x918: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x569d49c:W, 0x569d646:R, 0x569e425:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t R/W  (R/W cited: 0x569d45c:W, 0x569d5c6:R, 0x569d631:R)
    void* f928;   // // +0x928: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x569d1d1:W, 0x569d23b:R, 0x569d380:R, 0x569d7ab:R, 0x569d7de:R, 0x569d7eb:R)
    std::uint8_t pad0x930[0x4];   // +0x930..+0x933 padding (no observed access)
    std::uint32_t f934;   // // +0x934: std::uint32_t R/W  (R/W cited: 0x569d1ea:W, 0x569d209:R, 0x569d36d:R, 0x569d392:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x569d189:W)
    std::uint8_t f940;   // // +0x940: std::uint8_t R/W  (R/W cited: 0x569d182:W, 0x569e5c7:R)
    std::uint8_t pad0x941[0xf];   // +0x941..+0x94f padding (no observed access)
    std::uint8_t f950;   // // +0x950: std::uint8_t R/W  (R/W cited: 0x569d17b:W, 0x569e5ce:R)
    std::uint8_t pad0x951[0x7f];   // +0x951..+0x9cf padding (no observed access)
    void* f9d0;   // // +0x9d0: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x569d19b:R, 0x569d28f:R, 0x569d31f:R, 0x569d366:R, 0x569d9f4:R)
    std::uint8_t f9d8;   // // +0x9d8: std::uint8_t R  (R/W cited: 0x569d22b:R)
    std::uint8_t pad0x9d9[0x7];   // +0x9d9..+0x9df padding (no observed access)
    std::uint64_t f9e0;   // // +0x9e0: std::uint64_t R  (R/W cited: 0x569dd73:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x569d2a0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569d2ac:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x569d2b0:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569d2b9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x569d53c:RW, 0x569d5b9:R, 0x569d5df:R, 0x569d5ed:R, 0x569d5f0:R, 0x569d602:R, 0x569d799:R, 0x569d7c6:R, 0x569d815:R, 0x569dcd4:R, 0x569e145:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x569da12:R, 0x569e170:R, 0x569e203:R, 0x569e28e:R, 0x569e2e7:R, 0x569e32c:R, 0x569e39b:R, 0x569e435:R, 0x569e497:R, 0x569e4dc:R, 0x569e598:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x569d52f:RW, 0x569d5e7:RW, 0x569d605:R, 0x569d95c:R, 0x569e0b3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x569d5fc:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x569d7c9:R, 0x569d818:R, 0x569dcd7:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x569d81c:R, 0x569e0e0:R, 0x569e1da:R, 0x569e372:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x569d820:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x569d7e5:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x569d7b2:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x569d262:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x569d70f:R, 0x569d959:R, 0x569dd7a:R, 0x569dd85:W, 0x569e0b0:R, 0x569e0dd:R, 0x569e142:R, 0x569e1d7:R, 0x569e36f:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x569d705:R)
    std::uint8_t pad0x14[0x34];   // +0x14..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x569d7f2:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x569d7fc:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569d160_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569d3bd:W, 0x569d3f0:W, 0x569d42a:W, 0x569e5ee:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x569d173:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_569d160_rdx, f10) == 0x10, "sub_0x569d160 rdx+0x10 field");
static_assert(offsetof(sub_569d160_rdx, f18) == 0x18, "sub_0x569d160 rdx+0x18 field");
static_assert(offsetof(sub_569d160_rdx, f28) == 0x28, "sub_0x569d160 rdx+0x28 field");
static_assert(offsetof(sub_569d160_rdx, f60) == 0x60, "sub_0x569d160 rdx+0x60 field");
static_assert(sizeof(sub_569d160_rdx) >= 0x61, "sub_0x569d160 rdx sizeof lower bound");

static_assert(offsetof(sub_569d160_r12, f0) == 0x0, "sub_0x569d160 r12+0x0 field");
static_assert(offsetof(sub_569d160_r12, f10) == 0x10, "sub_0x569d160 r12+0x10 field");
static_assert(offsetof(sub_569d160_r12, f18) == 0x18, "sub_0x569d160 r12+0x18 field");
static_assert(offsetof(sub_569d160_r12, f28) == 0x28, "sub_0x569d160 r12+0x28 field");
static_assert(sizeof(sub_569d160_r12) >= 0x29, "sub_0x569d160 r12 sizeof lower bound");

static_assert(offsetof(sub_569d160_r14, f118) == 0x118, "sub_0x569d160 r14+0x118 field");
static_assert(offsetof(sub_569d160_r14, f128) == 0x128, "sub_0x569d160 r14+0x128 field");
static_assert(offsetof(sub_569d160_r14, f138) == 0x138, "sub_0x569d160 r14+0x138 field");
static_assert(offsetof(sub_569d160_r14, f148) == 0x148, "sub_0x569d160 r14+0x148 field");
static_assert(offsetof(sub_569d160_r14, f158) == 0x158, "sub_0x569d160 r14+0x158 field");
static_assert(offsetof(sub_569d160_r14, f168) == 0x168, "sub_0x569d160 r14+0x168 field");
static_assert(offsetof(sub_569d160_r14, f178) == 0x178, "sub_0x569d160 r14+0x178 field");
static_assert(offsetof(sub_569d160_r14, f188) == 0x188, "sub_0x569d160 r14+0x188 field");
static_assert(offsetof(sub_569d160_r14, f198) == 0x198, "sub_0x569d160 r14+0x198 field");
static_assert(offsetof(sub_569d160_r14, f1ac) == 0x1ac, "sub_0x569d160 r14+0x1ac field");
static_assert(offsetof(sub_569d160_r14, f1bc) == 0x1bc, "sub_0x569d160 r14+0x1bc field");
static_assert(offsetof(sub_569d160_r14, f1cc) == 0x1cc, "sub_0x569d160 r14+0x1cc field");
static_assert(offsetof(sub_569d160_r14, f1dc) == 0x1dc, "sub_0x569d160 r14+0x1dc field");
static_assert(offsetof(sub_569d160_r14, f1ec) == 0x1ec, "sub_0x569d160 r14+0x1ec field");
static_assert(offsetof(sub_569d160_r14, f1fc) == 0x1fc, "sub_0x569d160 r14+0x1fc field");
static_assert(offsetof(sub_569d160_r14, f20c) == 0x20c, "sub_0x569d160 r14+0x20c field");
static_assert(offsetof(sub_569d160_r14, f21c) == 0x21c, "sub_0x569d160 r14+0x21c field");
static_assert(offsetof(sub_569d160_r14, f22c) == 0x22c, "sub_0x569d160 r14+0x22c field");
static_assert(offsetof(sub_569d160_r14, f240) == 0x240, "sub_0x569d160 r14+0x240 field");
static_assert(offsetof(sub_569d160_r14, f258) == 0x258, "sub_0x569d160 r14+0x258 field");
static_assert(offsetof(sub_569d160_r14, f260) == 0x260, "sub_0x569d160 r14+0x260 field");
static_assert(offsetof(sub_569d160_r14, f268) == 0x268, "sub_0x569d160 r14+0x268 field");
static_assert(sizeof(sub_569d160_r14) >= 0x270, "sub_0x569d160 r14 sizeof lower bound");

static_assert(offsetof(sub_569d160_r15, f0) == 0x0, "sub_0x569d160 r15+0x0 field");
static_assert(offsetof(sub_569d160_r15, f10) == 0x10, "sub_0x569d160 r15+0x10 field");
static_assert(sizeof(sub_569d160_r15) >= 0x20, "sub_0x569d160 r15 sizeof lower bound");

static_assert(offsetof(sub_569d160_rax, f0) == 0x0, "sub_0x569d160 rax+0x0 field");
static_assert(offsetof(sub_569d160_rax, f8) == 0x8, "sub_0x569d160 rax+0x8 field");
static_assert(offsetof(sub_569d160_rax, f10) == 0x10, "sub_0x569d160 rax+0x10 field");
static_assert(offsetof(sub_569d160_rax, f20) == 0x20, "sub_0x569d160 rax+0x20 field");
static_assert(offsetof(sub_569d160_rax, f9d0) == 0x9d0, "sub_0x569d160 rax+0x9d0 field");
static_assert(offsetof(sub_569d160_rax, fa78) == 0xa78, "sub_0x569d160 rax+0xa78 field");
static_assert(sizeof(sub_569d160_rax) >= 0xa80, "sub_0x569d160 rax sizeof lower bound");

static_assert(offsetof(sub_569d160_rbp, f0) == 0x0, "sub_0x569d160 rbp+0x0 field");
static_assert(offsetof(sub_569d160_rbp, f8) == 0x8, "sub_0x569d160 rbp+0x8 field");
static_assert(offsetof(sub_569d160_rbp, f18) == 0x18, "sub_0x569d160 rbp+0x18 field");
static_assert(offsetof(sub_569d160_rbp, f28) == 0x28, "sub_0x569d160 rbp+0x28 field");
static_assert(offsetof(sub_569d160_rbp, f30) == 0x30, "sub_0x569d160 rbp+0x30 field");
static_assert(offsetof(sub_569d160_rbp, f48) == 0x48, "sub_0x569d160 rbp+0x48 field");
static_assert(offsetof(sub_569d160_rbp, f58) == 0x58, "sub_0x569d160 rbp+0x58 field");
static_assert(offsetof(sub_569d160_rbp, f68) == 0x68, "sub_0x569d160 rbp+0x68 field");
static_assert(offsetof(sub_569d160_rbp, f78) == 0x78, "sub_0x569d160 rbp+0x78 field");
static_assert(offsetof(sub_569d160_rbp, f88) == 0x88, "sub_0x569d160 rbp+0x88 field");
static_assert(offsetof(sub_569d160_rbp, f98) == 0x98, "sub_0x569d160 rbp+0x98 field");
static_assert(offsetof(sub_569d160_rbp, fa8) == 0xa8, "sub_0x569d160 rbp+0xa8 field");
static_assert(offsetof(sub_569d160_rbp, fb8) == 0xb8, "sub_0x569d160 rbp+0xb8 field");
static_assert(offsetof(sub_569d160_rbp, fdc) == 0xdc, "sub_0x569d160 rbp+0xdc field");
static_assert(offsetof(sub_569d160_rbp, fec) == 0xec, "sub_0x569d160 rbp+0xec field");
static_assert(offsetof(sub_569d160_rbp, ffc) == 0xfc, "sub_0x569d160 rbp+0xfc field");
static_assert(offsetof(sub_569d160_rbp, f10c) == 0x10c, "sub_0x569d160 rbp+0x10c field");
static_assert(offsetof(sub_569d160_rbp, f11c) == 0x11c, "sub_0x569d160 rbp+0x11c field");
static_assert(offsetof(sub_569d160_rbp, f12c) == 0x12c, "sub_0x569d160 rbp+0x12c field");
static_assert(offsetof(sub_569d160_rbp, f13c) == 0x13c, "sub_0x569d160 rbp+0x13c field");
static_assert(offsetof(sub_569d160_rbp, f14c) == 0x14c, "sub_0x569d160 rbp+0x14c field");
static_assert(offsetof(sub_569d160_rbp, f18c) == 0x18c, "sub_0x569d160 rbp+0x18c field");
static_assert(offsetof(sub_569d160_rbp, f190) == 0x190, "sub_0x569d160 rbp+0x190 field");
static_assert(offsetof(sub_569d160_rbp, f1a0) == 0x1a0, "sub_0x569d160 rbp+0x1a0 field");
static_assert(offsetof(sub_569d160_rbp, f1e4) == 0x1e4, "sub_0x569d160 rbp+0x1e4 field");
static_assert(offsetof(sub_569d160_rbp, f1e8) == 0x1e8, "sub_0x569d160 rbp+0x1e8 field");
static_assert(offsetof(sub_569d160_rbp, f1f0) == 0x1f0, "sub_0x569d160 rbp+0x1f0 field");
static_assert(offsetof(sub_569d160_rbp, f200) == 0x200, "sub_0x569d160 rbp+0x200 field");
static_assert(offsetof(sub_569d160_rbp, f208) == 0x208, "sub_0x569d160 rbp+0x208 field");
static_assert(offsetof(sub_569d160_rbp, f210) == 0x210, "sub_0x569d160 rbp+0x210 field");
static_assert(offsetof(sub_569d160_rbp, f218) == 0x218, "sub_0x569d160 rbp+0x218 field");
static_assert(offsetof(sub_569d160_rbp, f250) == 0x250, "sub_0x569d160 rbp+0x250 field");
static_assert(offsetof(sub_569d160_rbp, f258) == 0x258, "sub_0x569d160 rbp+0x258 field");
static_assert(offsetof(sub_569d160_rbp, f260) == 0x260, "sub_0x569d160 rbp+0x260 field");
static_assert(offsetof(sub_569d160_rbp, f270) == 0x270, "sub_0x569d160 rbp+0x270 field");
static_assert(offsetof(sub_569d160_rbp, f278) == 0x278, "sub_0x569d160 rbp+0x278 field");
static_assert(offsetof(sub_569d160_rbp, f280) == 0x280, "sub_0x569d160 rbp+0x280 field");
static_assert(offsetof(sub_569d160_rbp, f288) == 0x288, "sub_0x569d160 rbp+0x288 field");
static_assert(offsetof(sub_569d160_rbp, f2a0) == 0x2a0, "sub_0x569d160 rbp+0x2a0 field");
static_assert(offsetof(sub_569d160_rbp, f2b0) == 0x2b0, "sub_0x569d160 rbp+0x2b0 field");
static_assert(offsetof(sub_569d160_rbp, f2b8) == 0x2b8, "sub_0x569d160 rbp+0x2b8 field");
static_assert(offsetof(sub_569d160_rbp, f2c0) == 0x2c0, "sub_0x569d160 rbp+0x2c0 field");
static_assert(offsetof(sub_569d160_rbp, f2d0) == 0x2d0, "sub_0x569d160 rbp+0x2d0 field");
static_assert(offsetof(sub_569d160_rbp, f2f0) == 0x2f0, "sub_0x569d160 rbp+0x2f0 field");
static_assert(offsetof(sub_569d160_rbp, f2f8) == 0x2f8, "sub_0x569d160 rbp+0x2f8 field");
static_assert(offsetof(sub_569d160_rbp, f308) == 0x308, "sub_0x569d160 rbp+0x308 field");
static_assert(offsetof(sub_569d160_rbp, f318) == 0x318, "sub_0x569d160 rbp+0x318 field");
static_assert(offsetof(sub_569d160_rbp, f320) == 0x320, "sub_0x569d160 rbp+0x320 field");
static_assert(offsetof(sub_569d160_rbp, f338) == 0x338, "sub_0x569d160 rbp+0x338 field");
static_assert(offsetof(sub_569d160_rbp, f348) == 0x348, "sub_0x569d160 rbp+0x348 field");
static_assert(offsetof(sub_569d160_rbp, f358) == 0x358, "sub_0x569d160 rbp+0x358 field");
static_assert(offsetof(sub_569d160_rbp, f368) == 0x368, "sub_0x569d160 rbp+0x368 field");
static_assert(offsetof(sub_569d160_rbp, f378) == 0x378, "sub_0x569d160 rbp+0x378 field");
static_assert(offsetof(sub_569d160_rbp, f388) == 0x388, "sub_0x569d160 rbp+0x388 field");
static_assert(offsetof(sub_569d160_rbp, f398) == 0x398, "sub_0x569d160 rbp+0x398 field");
static_assert(offsetof(sub_569d160_rbp, f3a8) == 0x3a8, "sub_0x569d160 rbp+0x3a8 field");
static_assert(offsetof(sub_569d160_rbp, f3cc) == 0x3cc, "sub_0x569d160 rbp+0x3cc field");
static_assert(offsetof(sub_569d160_rbp, f3dc) == 0x3dc, "sub_0x569d160 rbp+0x3dc field");
static_assert(offsetof(sub_569d160_rbp, f3ec) == 0x3ec, "sub_0x569d160 rbp+0x3ec field");
static_assert(offsetof(sub_569d160_rbp, f3fc) == 0x3fc, "sub_0x569d160 rbp+0x3fc field");
static_assert(offsetof(sub_569d160_rbp, f40c) == 0x40c, "sub_0x569d160 rbp+0x40c field");
static_assert(offsetof(sub_569d160_rbp, f41c) == 0x41c, "sub_0x569d160 rbp+0x41c field");
static_assert(offsetof(sub_569d160_rbp, f42c) == 0x42c, "sub_0x569d160 rbp+0x42c field");
static_assert(offsetof(sub_569d160_rbp, f43c) == 0x43c, "sub_0x569d160 rbp+0x43c field");
static_assert(offsetof(sub_569d160_rbp, f47c) == 0x47c, "sub_0x569d160 rbp+0x47c field");
static_assert(offsetof(sub_569d160_rbp, f480) == 0x480, "sub_0x569d160 rbp+0x480 field");
static_assert(offsetof(sub_569d160_rbp, f490) == 0x490, "sub_0x569d160 rbp+0x490 field");
static_assert(offsetof(sub_569d160_rbp, f4d4) == 0x4d4, "sub_0x569d160 rbp+0x4d4 field");
static_assert(offsetof(sub_569d160_rbp, f4d8) == 0x4d8, "sub_0x569d160 rbp+0x4d8 field");
static_assert(offsetof(sub_569d160_rbp, f4e0) == 0x4e0, "sub_0x569d160 rbp+0x4e0 field");
static_assert(offsetof(sub_569d160_rbp, f4f0) == 0x4f0, "sub_0x569d160 rbp+0x4f0 field");
static_assert(offsetof(sub_569d160_rbp, f4f8) == 0x4f8, "sub_0x569d160 rbp+0x4f8 field");
static_assert(offsetof(sub_569d160_rbp, f500) == 0x500, "sub_0x569d160 rbp+0x500 field");
static_assert(offsetof(sub_569d160_rbp, f508) == 0x508, "sub_0x569d160 rbp+0x508 field");
static_assert(offsetof(sub_569d160_rbp, f540) == 0x540, "sub_0x569d160 rbp+0x540 field");
static_assert(offsetof(sub_569d160_rbp, f550) == 0x550, "sub_0x569d160 rbp+0x550 field");
static_assert(offsetof(sub_569d160_rbp, f558) == 0x558, "sub_0x569d160 rbp+0x558 field");
static_assert(offsetof(sub_569d160_rbp, f588) == 0x588, "sub_0x569d160 rbp+0x588 field");
static_assert(offsetof(sub_569d160_rbp, f590) == 0x590, "sub_0x569d160 rbp+0x590 field");
static_assert(offsetof(sub_569d160_rbp, f598) == 0x598, "sub_0x569d160 rbp+0x598 field");
static_assert(offsetof(sub_569d160_rbp, f5a0) == 0x5a0, "sub_0x569d160 rbp+0x5a0 field");
static_assert(offsetof(sub_569d160_rbp, f5c0) == 0x5c0, "sub_0x569d160 rbp+0x5c0 field");
static_assert(offsetof(sub_569d160_rbp, f5c8) == 0x5c8, "sub_0x569d160 rbp+0x5c8 field");
static_assert(offsetof(sub_569d160_rbp, f5d8) == 0x5d8, "sub_0x569d160 rbp+0x5d8 field");
static_assert(offsetof(sub_569d160_rbp, f5e8) == 0x5e8, "sub_0x569d160 rbp+0x5e8 field");
static_assert(offsetof(sub_569d160_rbp, f5f0) == 0x5f0, "sub_0x569d160 rbp+0x5f0 field");
static_assert(offsetof(sub_569d160_rbp, f5f8) == 0x5f8, "sub_0x569d160 rbp+0x5f8 field");
static_assert(offsetof(sub_569d160_rbp, f600) == 0x600, "sub_0x569d160 rbp+0x600 field");
static_assert(offsetof(sub_569d160_rbp, f608) == 0x608, "sub_0x569d160 rbp+0x608 field");
static_assert(offsetof(sub_569d160_rbp, f618) == 0x618, "sub_0x569d160 rbp+0x618 field");
static_assert(offsetof(sub_569d160_rbp, f628) == 0x628, "sub_0x569d160 rbp+0x628 field");
static_assert(offsetof(sub_569d160_rbp, f638) == 0x638, "sub_0x569d160 rbp+0x638 field");
static_assert(offsetof(sub_569d160_rbp, f648) == 0x648, "sub_0x569d160 rbp+0x648 field");
static_assert(offsetof(sub_569d160_rbp, f658) == 0x658, "sub_0x569d160 rbp+0x658 field");
static_assert(offsetof(sub_569d160_rbp, f668) == 0x668, "sub_0x569d160 rbp+0x668 field");
static_assert(offsetof(sub_569d160_rbp, f678) == 0x678, "sub_0x569d160 rbp+0x678 field");
static_assert(offsetof(sub_569d160_rbp, f69c) == 0x69c, "sub_0x569d160 rbp+0x69c field");
static_assert(offsetof(sub_569d160_rbp, f6ac) == 0x6ac, "sub_0x569d160 rbp+0x6ac field");
static_assert(offsetof(sub_569d160_rbp, f6bc) == 0x6bc, "sub_0x569d160 rbp+0x6bc field");
static_assert(offsetof(sub_569d160_rbp, f6cc) == 0x6cc, "sub_0x569d160 rbp+0x6cc field");
static_assert(offsetof(sub_569d160_rbp, f6dc) == 0x6dc, "sub_0x569d160 rbp+0x6dc field");
static_assert(offsetof(sub_569d160_rbp, f6ec) == 0x6ec, "sub_0x569d160 rbp+0x6ec field");
static_assert(offsetof(sub_569d160_rbp, f6fc) == 0x6fc, "sub_0x569d160 rbp+0x6fc field");
static_assert(offsetof(sub_569d160_rbp, f70c) == 0x70c, "sub_0x569d160 rbp+0x70c field");
static_assert(offsetof(sub_569d160_rbp, f74c) == 0x74c, "sub_0x569d160 rbp+0x74c field");
static_assert(offsetof(sub_569d160_rbp, f750) == 0x750, "sub_0x569d160 rbp+0x750 field");
static_assert(offsetof(sub_569d160_rbp, f760) == 0x760, "sub_0x569d160 rbp+0x760 field");
static_assert(offsetof(sub_569d160_rbp, f7a4) == 0x7a4, "sub_0x569d160 rbp+0x7a4 field");
static_assert(offsetof(sub_569d160_rbp, f7a8) == 0x7a8, "sub_0x569d160 rbp+0x7a8 field");
static_assert(offsetof(sub_569d160_rbp, f7b0) == 0x7b0, "sub_0x569d160 rbp+0x7b0 field");
static_assert(offsetof(sub_569d160_rbp, f7c0) == 0x7c0, "sub_0x569d160 rbp+0x7c0 field");
static_assert(offsetof(sub_569d160_rbp, f7c8) == 0x7c8, "sub_0x569d160 rbp+0x7c8 field");
static_assert(offsetof(sub_569d160_rbp, f7d0) == 0x7d0, "sub_0x569d160 rbp+0x7d0 field");
static_assert(offsetof(sub_569d160_rbp, f7e0) == 0x7e0, "sub_0x569d160 rbp+0x7e0 field");
static_assert(offsetof(sub_569d160_rbp, f7e8) == 0x7e8, "sub_0x569d160 rbp+0x7e8 field");
static_assert(offsetof(sub_569d160_rbp, f7f8) == 0x7f8, "sub_0x569d160 rbp+0x7f8 field");
static_assert(offsetof(sub_569d160_rbp, f800) == 0x800, "sub_0x569d160 rbp+0x800 field");
static_assert(offsetof(sub_569d160_rbp, f810) == 0x810, "sub_0x569d160 rbp+0x810 field");
static_assert(offsetof(sub_569d160_rbp, f818) == 0x818, "sub_0x569d160 rbp+0x818 field");
static_assert(offsetof(sub_569d160_rbp, f820) == 0x820, "sub_0x569d160 rbp+0x820 field");
static_assert(offsetof(sub_569d160_rbp, f830) == 0x830, "sub_0x569d160 rbp+0x830 field");
static_assert(offsetof(sub_569d160_rbp, f840) == 0x840, "sub_0x569d160 rbp+0x840 field");
static_assert(offsetof(sub_569d160_rbp, f848) == 0x848, "sub_0x569d160 rbp+0x848 field");
static_assert(offsetof(sub_569d160_rbp, f850) == 0x850, "sub_0x569d160 rbp+0x850 field");
static_assert(offsetof(sub_569d160_rbp, f858) == 0x858, "sub_0x569d160 rbp+0x858 field");
static_assert(offsetof(sub_569d160_rbp, f860) == 0x860, "sub_0x569d160 rbp+0x860 field");
static_assert(offsetof(sub_569d160_rbp, f868) == 0x868, "sub_0x569d160 rbp+0x868 field");
static_assert(offsetof(sub_569d160_rbp, f870) == 0x870, "sub_0x569d160 rbp+0x870 field");
static_assert(offsetof(sub_569d160_rbp, f878) == 0x878, "sub_0x569d160 rbp+0x878 field");
static_assert(offsetof(sub_569d160_rbp, f880) == 0x880, "sub_0x569d160 rbp+0x880 field");
static_assert(offsetof(sub_569d160_rbp, f890) == 0x890, "sub_0x569d160 rbp+0x890 field");
static_assert(offsetof(sub_569d160_rbp, f898) == 0x898, "sub_0x569d160 rbp+0x898 field");
static_assert(offsetof(sub_569d160_rbp, f8a0) == 0x8a0, "sub_0x569d160 rbp+0x8a0 field");
static_assert(offsetof(sub_569d160_rbp, f8a8) == 0x8a8, "sub_0x569d160 rbp+0x8a8 field");
static_assert(offsetof(sub_569d160_rbp, f8b0) == 0x8b0, "sub_0x569d160 rbp+0x8b0 field");
static_assert(offsetof(sub_569d160_rbp, f8c0) == 0x8c0, "sub_0x569d160 rbp+0x8c0 field");
static_assert(offsetof(sub_569d160_rbp, f8c8) == 0x8c8, "sub_0x569d160 rbp+0x8c8 field");
static_assert(offsetof(sub_569d160_rbp, f8d0) == 0x8d0, "sub_0x569d160 rbp+0x8d0 field");
static_assert(offsetof(sub_569d160_rbp, f8e0) == 0x8e0, "sub_0x569d160 rbp+0x8e0 field");
static_assert(offsetof(sub_569d160_rbp, f8e8) == 0x8e8, "sub_0x569d160 rbp+0x8e8 field");
static_assert(offsetof(sub_569d160_rbp, f8f0) == 0x8f0, "sub_0x569d160 rbp+0x8f0 field");
static_assert(offsetof(sub_569d160_rbp, f8f8) == 0x8f8, "sub_0x569d160 rbp+0x8f8 field");
static_assert(offsetof(sub_569d160_rbp, f900) == 0x900, "sub_0x569d160 rbp+0x900 field");
static_assert(offsetof(sub_569d160_rbp, f908) == 0x908, "sub_0x569d160 rbp+0x908 field");
static_assert(offsetof(sub_569d160_rbp, f910) == 0x910, "sub_0x569d160 rbp+0x910 field");
static_assert(offsetof(sub_569d160_rbp, f918) == 0x918, "sub_0x569d160 rbp+0x918 field");
static_assert(offsetof(sub_569d160_rbp, f920) == 0x920, "sub_0x569d160 rbp+0x920 field");
static_assert(offsetof(sub_569d160_rbp, f928) == 0x928, "sub_0x569d160 rbp+0x928 field");
static_assert(offsetof(sub_569d160_rbp, f934) == 0x934, "sub_0x569d160 rbp+0x934 field");
static_assert(offsetof(sub_569d160_rbp, f938) == 0x938, "sub_0x569d160 rbp+0x938 field");
static_assert(offsetof(sub_569d160_rbp, f940) == 0x940, "sub_0x569d160 rbp+0x940 field");
static_assert(offsetof(sub_569d160_rbp, f950) == 0x950, "sub_0x569d160 rbp+0x950 field");
static_assert(offsetof(sub_569d160_rbp, f9d0) == 0x9d0, "sub_0x569d160 rbp+0x9d0 field");
static_assert(offsetof(sub_569d160_rbp, f9d8) == 0x9d8, "sub_0x569d160 rbp+0x9d8 field");
static_assert(offsetof(sub_569d160_rbp, f9e0) == 0x9e0, "sub_0x569d160 rbp+0x9e0 field");
static_assert(sizeof(sub_569d160_rbp) >= 0x9e8, "sub_0x569d160 rbp sizeof lower bound");

static_assert(offsetof(sub_569d160_rbx, f0) == 0x0, "sub_0x569d160 rbx+0x0 field");
static_assert(offsetof(sub_569d160_rbx, f10) == 0x10, "sub_0x569d160 rbx+0x10 field");
static_assert(offsetof(sub_569d160_rbx, f18) == 0x18, "sub_0x569d160 rbx+0x18 field");
static_assert(offsetof(sub_569d160_rbx, f28) == 0x28, "sub_0x569d160 rbx+0x28 field");
static_assert(sizeof(sub_569d160_rbx) >= 0x29, "sub_0x569d160 rbx sizeof lower bound");

static_assert(offsetof(sub_569d160_rdi, f0) == 0x0, "sub_0x569d160 rdi+0x0 field");
static_assert(offsetof(sub_569d160_rdi, f10) == 0x10, "sub_0x569d160 rdi+0x10 field");
static_assert(offsetof(sub_569d160_rdi, f20) == 0x20, "sub_0x569d160 rdi+0x20 field");
static_assert(offsetof(sub_569d160_rdi, f5c) == 0x5c, "sub_0x569d160 rdi+0x5c field");
static_assert(offsetof(sub_569d160_rdi, fa0) == 0xa0, "sub_0x569d160 rdi+0xa0 field");
static_assert(offsetof(sub_569d160_rdi, fa10) == 0xa10, "sub_0x569d160 rdi+0xa10 field");
static_assert(sizeof(sub_569d160_rdi) >= 0xa18, "sub_0x569d160 rdi sizeof lower bound");

static_assert(offsetof(sub_569d160_rsi, f0) == 0x0, "sub_0x569d160 rsi+0x0 field");
static_assert(offsetof(sub_569d160_rsi, f10) == 0x10, "sub_0x569d160 rsi+0x10 field");
static_assert(offsetof(sub_569d160_rsi, f48) == 0x48, "sub_0x569d160 rsi+0x48 field");
static_assert(offsetof(sub_569d160_rsi, f4c) == 0x4c, "sub_0x569d160 rsi+0x4c field");
static_assert(sizeof(sub_569d160_rsi) >= 0x5c, "sub_0x569d160 rsi sizeof lower bound");

static_assert(offsetof(sub_569d160_rsp, f20) == 0x20, "sub_0x569d160 rsp+0x20 field");
static_assert(offsetof(sub_569d160_rsp, f80) == 0x80, "sub_0x569d160 rsp+0x80 field");
static_assert(sizeof(sub_569d160_rsp) >= 0x81, "sub_0x569d160 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x569d160  push rbp; 0x569d161  push r15; 0x569d163  push r14; 0x569d165  push r13
void sub_569d160(void* self, void* frame, std::uint32_t mode, void* name);

} // namespace native::helpers
