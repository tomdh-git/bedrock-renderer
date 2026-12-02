#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c2fc0, reverse-engineered from the disassembly
// of [0x56c2fc0, 0x56c4455), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x56c3002:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56c3006:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x56c3011:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // +0x60: std::uint8_t R  (R/W cited: 0x56c3038:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_r12 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x56c372f:R)
    // +0x01: std::uint8_t R  (R/W cited: 0x56c37e0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R // vtable-call slot(s) slot 0  (R/W cited: 0x56c371f:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0x56c3724:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x56c37a9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // +0x118: std::uint64_t[2] R  (R/W cited: 0x56c34c6:R)
    std::uint64_t f128[2];   // +0x128: std::uint64_t[2] R  (R/W cited: 0x56c34d5:R)
    std::uint64_t f138[2];   // +0x138: std::uint64_t[2] R  (R/W cited: 0x56c34e4:R)
    std::uint64_t f148[2];   // +0x148: std::uint64_t[2] R  (R/W cited: 0x56c34f3:R)
    std::uint64_t f158[2];   // +0x158: std::uint64_t[2] R  (R/W cited: 0x56c3502:R)
    std::uint64_t f168[2];   // +0x168: std::uint64_t[2] R  (R/W cited: 0x56c3511:R)
    std::uint64_t f178[2];   // +0x178: std::uint64_t[2] R  (R/W cited: 0x56c3520:R)
    std::uint64_t f188[2];   // +0x188: std::uint64_t[2] R  (R/W cited: 0x56c352f:R)
    std::uint8_t f198;   // +0x198: std::uint8_t R  (R/W cited: 0x56c353e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x56c355a:R)
    std::uint64_t f1bc[2];   // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x56c3569:R)
    std::uint64_t f1cc[2];   // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x56c3578:R)
    std::uint64_t f1dc[2];   // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x56c3587:R)
    std::uint64_t f1ec[2];   // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x56c3596:R)
    std::uint64_t f1fc[2];   // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x56c35a5:R)
    std::uint64_t f20c[2];   // +0x20c: std::uint64_t[2] R  (R/W cited: 0x56c35b4:R)
    std::uint64_t f21c[2];   // +0x21c: std::uint64_t[2] R  (R/W cited: 0x56c35c3:R)
    std::uint8_t f22c;   // +0x22c: std::uint8_t R  (R/W cited: 0x56c35d2:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // +0x240: std::uint8_t R  (R/W cited: 0x56c306f:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // +0x258: std::uint64_t R  (R/W cited: 0x56c3346:R)
    std::uint64_t f260;   // +0x260: std::uint64_t R  (R/W cited: 0x56c3382:R)
    std::uint64_t f268;   // +0x268: std::uint64_t R  (R/W cited: 0x56c335c:R, 0x56c3373:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_r15 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56c311c:R, 0x56c3695:W)
    // +0x08: std::uint64_t R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56c3122:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0x56c3690:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56c3141:R, 0x56c3174:R, 0x56c31f2:R, 0x56c3225:R, 0x56c3258:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56c308a:R, 0x56c31ca:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x56c3144:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x56c3184:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // +0x9d0: std::uint8_t R  (R/W cited: 0x56c31ce:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    std::uint64_t fa78;   // +0xa78: std::uint64_t R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x56c31eb:R, 0x56c321e:R, 0x56c3258:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0x56c3c9d:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // +0x08: std::uint64_t[2] W  (R/W cited: 0x56c3cc9:W)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x56c3cd4:W, 0x56c4097:R)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (R/W cited: 0x56c3cd8:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R/W  (R/W cited: 0x56c3ca0:W, 0x56c3cdc:W, 0x56c4091:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // +0x48: std::uint64_t[2] W  (R/W cited: 0x56c3d0a:W)
    std::uint64_t f58[2];   // +0x58: std::uint64_t[2] W  (R/W cited: 0x56c3d0e:W)
    std::uint64_t f68[2];   // +0x68: std::uint64_t[2] W  (R/W cited: 0x56c3d12:W)
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] W  (R/W cited: 0x56c3d16:W)
    std::uint64_t f88[2];   // +0x88: std::uint64_t[2] W  (R/W cited: 0x56c3d21:W)
    std::uint64_t f98[2];   // +0x98: std::uint64_t[2] W  (R/W cited: 0x56c3d2f:W)
    std::uint64_t fa8[2];   // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56c3d3d:W)
    std::uint64_t fb8[2];   // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56c3d4b:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56c3d7a:W)
    std::uint64_t fec[2];   // +0xec: std::uint64_t[2] W  (R/W cited: 0x56c3d81:W)
    std::uint64_t ffc[2];   // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56c3d8f:W)
    std::uint64_t f10c[2];   // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56c3d9d:W)
    std::uint64_t f11c[2];   // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56c3dab:W)
    std::uint64_t f12c[2];   // +0x12c: std::uint64_t[2] W  (R/W cited: 0x56c3db9:W)
    std::uint64_t f13c[2];   // +0x13c: std::uint64_t[2] W  (R/W cited: 0x56c3dc7:W)
    std::uint64_t f14c[2];   // +0x14c: std::uint64_t[2] W  (R/W cited: 0x56c3dd5:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // +0x18c: std::uint8_t W  (R/W cited: 0x56c3e31:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint64_t f190[2];   // +0x190: std::uint64_t[2] W  (R/W cited: 0x56c3e3e:W)
    std::uint8_t f1a0;   // +0x1a0: std::uint8_t W  (R/W cited: 0x56c3e1a:W, 0x56c3e45:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // +0x1e4: std::uint8_t W  (R/W cited: 0x56c3dea:W, 0x56c3e78:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // +0x1e8: std::uint8_t W  (R/W cited: 0x56c3ecb:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // +0x1f0: std::uint64_t R/W  (R/W cited: 0x56c403c:R, 0x56c408a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // +0x200: std::uint64_t W  (R/W cited: 0x56c4074:W)
    std::uint64_t f208;   // +0x208: std::uint64_t R/W  (R/W cited: 0x56c402f:R, 0x56c407f:W)
    std::uint64_t f210;   // +0x210: std::uint64_t W  (R/W cited: 0x56c3e7f:W)
    std::uint8_t f218;   // +0x218: std::uint8_t R  (R/W cited: 0x56c3ef7:R, 0x56c400a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // +0x250: std::uint64_t R/W  (R/W cited: 0x56c3ed2:W, 0x56c3ee7:W, 0x56c3f04:W, 0x56c3ffe:R, 0x56c4024:W)
    std::uint8_t f258;   // +0x258: std::uint8_t W  (R/W cited: 0x56c3f7b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // +0x260: std::uint64_t R/W  (R/W cited: 0x56c3fa9:R, 0x56c3ff7:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // +0x270: std::uint64_t W  (R/W cited: 0x56c3fe1:W)
    std::uint64_t f278;   // +0x278: std::uint64_t R/W  (R/W cited: 0x56c3f9c:R, 0x56c3fec:W)
    std::uint64_t f280;   // +0x280: std::uint64_t W  (R/W cited: 0x56c3f35:W)
    std::uint8_t f288;   // +0x288: std::uint8_t R  (R/W cited: 0x56c3842:R)
    std::uint8_t pad0x289[0x17];   // +0x289..+0x29f padding (no observed access)
    std::uint64_t f2a0;   // +0x2a0: std::uint64_t R/W  (R/W cited: 0x56c31e4:W, 0x56c3209:R, 0x56c3217:W, 0x56c323c:R, 0x56c3251:W, 0x56c3266:R, 0x56c389f:W, 0x56c3c2d:R, 0x56c3c59:W, 0x56c426e:R, 0x56c42bc:W)
    std::uint8_t pad0x2a8[0x8];   // +0x2a8..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56c38a6:W, 0x56c3c34:R, 0x56c3c43:W, 0x56c42a6:W)
    std::uint64_t f2b8;   // +0x2b8: std::uint64_t R/W  (R/W cited: 0x56c3c4e:W, 0x56c425a:R, 0x56c42b1:W)
    std::uint8_t f2c0;   // +0x2c0: std::uint8_t R/W  (R/W cited: 0x56c38d1:W, 0x56c3c60:R, 0x56c424e:R)
    std::uint8_t pad0x2c1[0xf];   // +0x2c1..+0x2cf padding (no observed access)
    std::uint64_t f2d0;   // +0x2d0: std::uint64_t R/W  (R/W cited: 0x56c38df:W, 0x56c3c6b:R)
    std::uint8_t pad0x2d8[0x18];   // +0x2d8..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // +0x2f0: std::uint8_t R/W  (R/W cited: 0x56c390e:W, 0x56c3c8f:R)
    std::uint8_t pad0x2f1[0x7];   // +0x2f1..+0x2f7 padding (no observed access)
    std::uint64_t f2f8[2];   // +0x2f8: std::uint64_t[2] R/W  (R/W cited: 0x56c3940:W, 0x56c3cbb:R)
    std::uint64_t f308[2];   // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56c394e:W, 0x56c3cc2:R, 0x56c3ccd:W, 0x56c4232:R)
    std::uint64_t f318;   // +0x318: std::uint64_t R/W  (R/W cited: 0x56c3955:W, 0x56c3ca9:R, 0x56c3cb0:W)
    std::uint8_t f320;   // +0x320: std::uint8_t R/W  (R/W cited: 0x56c3914:W, 0x56c395c:W, 0x56c3c96:R, 0x56c4229:R)
    std::uint8_t pad0x321[0x17];   // +0x321..+0x337 padding (no observed access)
    std::uint64_t f338[2];   // +0x338: std::uint64_t[2] R/W  (R/W cited: 0x56c398e:W, 0x56c3cee:R)
    std::uint64_t f348[2];   // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56c3995:W, 0x56c3cf5:R)
    std::uint64_t f358[2];   // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56c399c:W, 0x56c3cfc:R)
    std::uint64_t f368[2];   // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56c39a3:W, 0x56c3d03:R)
    std::uint64_t f378[2];   // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56c39b1:W, 0x56c3d1a:R)
    std::uint64_t f388[2];   // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x56c39bf:W, 0x56c3d28:R)
    std::uint64_t f398[2];   // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x56c39cd:W, 0x56c3d36:R)
    std::uint64_t f3a8[2];   // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x56c39db:W, 0x56c3d44:R)
    std::uint8_t pad0x3b8[0x14];   // +0x3b8..+0x3cb padding (no observed access)
    std::uint64_t f3cc[2];   // +0x3cc: std::uint64_t[2] R/W  (R/W cited: 0x56c3a0c:W, 0x56c3d6c:R)
    std::uint64_t f3dc[2];   // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56c3a13:W, 0x56c3d73:R)
    std::uint64_t f3ec[2];   // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x56c3a21:W, 0x56c3d88:R)
    std::uint64_t f3fc[2];   // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x56c3a2f:W, 0x56c3d96:R)
    std::uint64_t f40c[2];   // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x56c3a3d:W, 0x56c3da4:R)
    std::uint64_t f41c[2];   // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x56c3a4b:W, 0x56c3db2:R)
    std::uint64_t f42c[2];   // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x56c3a59:W, 0x56c3dc0:R)
    std::uint64_t f43c[2];   // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56c3a67:W, 0x56c3dce:R)
    std::uint8_t pad0x44c[0x30];   // +0x44c..+0x47b padding (no observed access)
    std::uint8_t f47c;   // +0x47c: std::uint8_t R/W  (R/W cited: 0x56c3abc:W, 0x56c3e2a:R)
    std::uint8_t pad0x47d[0x3];   // +0x47d..+0x47f padding (no observed access)
    std::uint64_t f480[2];   // +0x480: std::uint64_t[2] R/W  (R/W cited: 0x56c3ac9:W, 0x56c3e37:R)
    std::uint8_t f490;   // +0x490: std::uint8_t R/W  (R/W cited: 0x56c3aa5:W, 0x56c3ad0:W, 0x56c3e21:R)
    std::uint8_t pad0x491[0x43];   // +0x491..+0x4d3 padding (no observed access)
    std::uint8_t f4d4;   // +0x4d4: std::uint8_t R/W  (R/W cited: 0x56c3a7d:W, 0x56c3afb:W, 0x56c3df1:R)
    std::uint8_t pad0x4d5[0x3];   // +0x4d5..+0x4d7 padding (no observed access)
    std::uint64_t f4d8;   // +0x4d8: std::uint64_t R/W  (R/W cited: 0x56c3b47:W, 0x56c3ebd:R)
    std::uint64_t f4e0;   // +0x4e0: std::uint64_t R/W  (R/W cited: 0x56c3eb6:W, 0x56c41d4:R, 0x56c4222:W)
    std::uint8_t pad0x4e8[0x8];   // +0x4e8..+0x4ef padding (no observed access)
    std::uint64_t f4f0;   // +0x4f0: std::uint64_t W  (R/W cited: 0x56c3ea0:W, 0x56c420c:W)
    std::uint64_t f4f8;   // +0x4f8: std::uint64_t R/W  (R/W cited: 0x56c3eab:W, 0x56c41c7:R, 0x56c4217:W)
    std::uint64_t f500;   // +0x500: std::uint64_t W  (R/W cited: 0x56c3b02:W)
    std::uint8_t f508;   // +0x508: std::uint8_t R/W  (R/W cited: 0x56c383b:R, 0x56c3b55:W)
    std::uint8_t pad0x509[0x37];   // +0x509..+0x53f padding (no observed access)
    std::uint64_t f540;   // +0x540: std::uint64_t R/W  (R/W cited: 0x56c3b5c:W, 0x56c3ec4:R, 0x56c3f0b:R, 0x56c3f2a:W, 0x56c419d:R, 0x56c41bc:W)
    std::uint8_t pad0x548[0x8];   // +0x548..+0x54f padding (no observed access)
    std::uint8_t f550;   // +0x550: std::uint8_t R/W  (R/W cited: 0x56c3095:W, 0x56c30a3:R, 0x56c30cd:R, 0x56c3177:R)
    std::uint8_t pad0x551[0x7];   // +0x551..+0x557 padding (no observed access)
    std::uint8_t f558;   // +0x558: std::uint8_t W  (R/W cited: 0x56c309c:W)
    std::uint8_t pad0x559[0x2f];   // +0x559..+0x587 padding (no observed access)
    std::uint64_t f588;   // +0x588: std::uint64_t R/W  (R/W cited: 0x56c30aa:W, 0x56c312d:R, 0x56c315a:R)
    std::uint64_t f590;   // +0x590: std::uint64_t R/W  (R/W cited: 0x56c31f9:R, 0x56c322c:R, 0x56c324a:W, 0x56c3276:R, 0x56c3306:R, 0x56c334d:W, 0x56c38ca:R)
    std::uint8_t f598;   // +0x598: std::uint8_t W  (R/W cited: 0x56c3389:W)
    std::uint8_t pad0x599[0x7];   // +0x599..+0x59f padding (no observed access)
    std::uint64_t f5a0;   // +0x5a0: std::uint64_t R/W  (R/W cited: 0x56c3390:W, 0x56c38d8:R)
    std::uint8_t pad0x5a8[0x18];   // +0x5a8..+0x5bf padding (no observed access)
    std::uint8_t f5c0;   // +0x5c0: std::uint8_t R/W  (R/W cited: 0x56c33aa:W, 0x56c3900:R)
    std::uint8_t pad0x5c1[0x7];   // +0x5c1..+0x5c7 padding (no observed access)
    std::uint64_t f5c8[2];   // +0x5c8: std::uint64_t[2] R/W  (R/W cited: 0x56c33b8:W, 0x56c3932:R)
    std::uint64_t f5d8[2];   // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56c3463:W, 0x56c3939:R, 0x56c3947:W, 0x56c4377:R)
    // +0x5e0: std::uint8_t W  (R/W cited: 0x56c346a:W, 0x56c3495:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5e8;   // +0x5e8: std::uint64_t R/W  (R/W cited: 0x56c347c:W, 0x56c3920:R, 0x56c3927:W)
    std::uint8_t f5f0;   // +0x5f0: std::uint8_t R/W  (R/W cited: 0x56c33b1:W, 0x56c34b8:W, 0x56c3907:R, 0x56c436a:R)
    std::uint8_t pad0x5f1[0x7];   // +0x5f1..+0x5f7 padding (no observed access)
    std::uint64_t f5f8;   // +0x5f8: std::uint64_t R/W  (R/W cited: 0x56c34bf:W, 0x56c367f:R)
    std::uint8_t f600;   // +0x600: std::uint8_t W  (R/W cited: 0x56c3689:W)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608[2];   // +0x608: std::uint64_t[2] R/W  (R/W cited: 0x56c34ce:W, 0x56c3972:R)
    std::uint64_t f618[2];   // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x56c34dd:W, 0x56c3979:R)
    std::uint64_t f628[2];   // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56c34ec:W, 0x56c3980:R)
    std::uint64_t f638[2];   // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56c34fb:W, 0x56c3987:R)
    std::uint64_t f648[2];   // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56c350a:W, 0x56c39aa:R)
    std::uint64_t f658[2];   // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56c3519:W, 0x56c39b8:R)
    std::uint64_t f668[2];   // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x56c3528:W, 0x56c39c6:R)
    std::uint64_t f678[2];   // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x56c3537:W, 0x56c39d4:R)
    std::uint8_t pad0x688[0x14];   // +0x688..+0x69b padding (no observed access)
    std::uint64_t f69c[2];   // +0x69c: std::uint64_t[2] R/W  (R/W cited: 0x56c3562:W, 0x56c39fe:R)
    std::uint64_t f6ac[2];   // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x56c3571:W, 0x56c3a05:R)
    std::uint64_t f6bc[2];   // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x56c3580:W, 0x56c3a1a:R)
    std::uint64_t f6cc[2];   // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x56c358f:W, 0x56c3a28:R)
    std::uint64_t f6dc[2];   // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x56c359e:W, 0x56c3a36:R)
    std::uint64_t f6ec[2];   // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x56c35ad:W, 0x56c3a44:R)
    std::uint64_t f6fc[2];   // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x56c35bc:W, 0x56c3a52:R)
    std::uint64_t f70c[2];   // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x56c35cb:W, 0x56c3a60:R)
    std::uint8_t pad0x71c[0x30];   // +0x71c..+0x74b padding (no observed access)
    std::uint8_t f74c;   // +0x74c: std::uint8_t R/W  (R/W cited: 0x56c3636:W, 0x56c3ab5:R)
    std::uint8_t pad0x74d[0x3];   // +0x74d..+0x74f padding (no observed access)
    std::uint64_t f750[2];   // +0x750: std::uint64_t[2] R/W  (R/W cited: 0x56c3640:W, 0x56c3ac2:R)
    std::uint8_t f760;   // +0x760: std::uint8_t R/W  (R/W cited: 0x56c3617:W, 0x56c3647:W, 0x56c3aac:R)
    std::uint8_t pad0x761[0x43];   // +0x761..+0x7a3 padding (no observed access)
    std::uint8_t f7a4;   // +0x7a4: std::uint8_t R/W  (R/W cited: 0x56c35e4:W, 0x56c3678:W, 0x56c3a84:R)
    std::uint8_t pad0x7a5[0x3];   // +0x7a5..+0x7a7 padding (no observed access)
    std::uint64_t f7a8;   // +0x7a8: std::uint64_t R/W  (R/W cited: 0x56c301c:R, 0x56c30d7:R, 0x56c3164:R, 0x56c31a2:R, 0x56c3718:W, 0x56c382d:R, 0x56c3b40:R)
    std::uint64_t f7b0;   // +0x7b0: std::uint64_t R/W  (R/W cited: 0x56c36d4:R, 0x56c36f7:R, 0x56c3b0d:R, 0x56c3b39:W, 0x56c4315:R, 0x56c4363:W)
    std::uint8_t pad0x7b8[0x8];   // +0x7b8..+0x7bf padding (no observed access)
    std::uint64_t f7c0;   // +0x7c0: std::uint64_t W  (R/W cited: 0x56c36f0:W, 0x56c3b23:W, 0x56c434d:W)
    std::uint64_t f7c8;   // +0x7c8: std::uint64_t R/W  (R/W cited: 0x56c3699:W, 0x56c3b2e:W, 0x56c4308:R, 0x56c4358:W)
    std::uint64_t f7d0;   // +0x7d0: std::uint64_t W  (R/W cited: 0x56c36a4:W)
    std::uint8_t pad0x7d8[0x8];   // +0x7d8..+0x7df padding (no observed access)
    std::uint64_t f7e0;   // +0x7e0: std::uint64_t R  (R/W cited: 0x56c32c2:R, 0x56c3711:R)
    std::uint64_t f7e8;   // +0x7e8: std::uint64_t R  (R/W cited: 0x56c36be:R, 0x56c36c7:R, 0x56c43d1:R)
    std::uint8_t pad0x7f0[0x8];   // +0x7f0..+0x7f7 padding (no observed access)
    std::uint64_t f7f8;   // +0x7f8: std::uint64_t R // vtable-call slot(s) slot 0  (R/W cited: 0x56c36af:R)
    std::uint64_t f800;   // +0x800: std::uint64_t R  (R/W cited: 0x56c36b6:R, 0x56c43c0:R)
    std::uint8_t pad0x808[0x8];   // +0x808..+0x80f padding (no observed access)
    std::uint64_t f810;   // +0x810: std::uint64_t R  (R/W cited: 0x56c3b63:R, 0x56c3b73:R)
    std::uint64_t f818;   // +0x818: std::uint64_t R/W  (R/W cited: 0x56c3b7a:R, 0x56c3b93:W, 0x56c4165:R)
    std::uint64_t f820[2];   // +0x820: std::uint64_t[2] R  (R/W cited: 0x56c3bf8:R, 0x56c3bff:R)
    // +0x828: std::uint64_t W  (R/W cited: 0x56c3c06:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f830;   // +0x830: std::uint64_t R/W  (R/W cited: 0x56c3b81:R, 0x56c3b88:W, 0x56c4158:R)
    std::uint8_t pad0x838[0x8];   // +0x838..+0x83f padding (no observed access)
    std::uint64_t f840;   // +0x840: std::uint64_t R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56c32d8:W, 0x56c40c1:R)
    std::uint64_t f848;   // +0x848: std::uint64_t R/W  (R/W cited: 0x56c2ff4:W, 0x56c3f88:R)
    std::uint8_t f850;   // +0x850: std::uint8_t R/W  (R/W cited: 0x56c32bb:W, 0x56c33e5:R)
    std::uint8_t pad0x851[0x7];   // +0x851..+0x857 padding (no observed access)
    std::uint64_t f858;   // +0x858: std::uint64_t R/W  (R/W cited: 0x56c328e:W, 0x56c33f2:R)
    std::uint64_t f860;   // +0x860: std::uint64_t R/W  (R/W cited: 0x56c3015:W, 0x56c35ff:R)
    std::uint64_t f868;   // +0x868: std::uint64_t R/W  (R/W cited: 0x56c303c:W, 0x56c364e:R)
    std::uint8_t f870;   // +0x870: std::uint8_t R/W  (R/W cited: 0x56c300a:W, 0x56c3062:R)
    std::uint8_t pad0x871[0x7];   // +0x871..+0x877 padding (no observed access)
    std::uint64_t f878;   // +0x878: std::uint64_t R/W  (R/W cited: 0x56c3027:W, 0x56c32c9:R)
    std::uint64_t f880;   // +0x880: std::uint64_t R/W  (R/W cited: 0x56c3898:W, 0x56c38c3:W, 0x56c42d0:R)
    std::uint8_t pad0x888[0x8];   // +0x888..+0x88f padding (no observed access)
    std::uint64_t f890;   // +0x890: std::uint64_t W  (R/W cited: 0x56c3891:W, 0x56c38ad:W)
    std::uint64_t f898;   // +0x898: std::uint64_t R/W  (R/W cited: 0x56c38b8:W, 0x56c42c3:R)
    std::uint64_t f8a0;   // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56c3759:W, 0x56c376c:R, 0x56c37fb:W, 0x56c3883:R, 0x56c3c26:W, 0x56c3f74:R)
    std::uint8_t f8a8;   // +0x8a8: std::uint8_t W  (R/W cited: 0x56c3bf1:W, 0x56c3f6d:W)
    std::uint8_t pad0x8a9[0x7];   // +0x8a9..+0x8af padding (no observed access)
    std::uint64_t f8b0[2];   // +0x8b0: std::uint64_t[2] R/W  (R/W cited: 0x56c3802:W, 0x56c388a:R, 0x56c3c18:W)
    // +0x8b8: std::uint64_t W  (R/W cited: 0x56c3809:W, 0x56c3f57:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8c0;   // +0x8c0: std::uint64_t W  (R/W cited: 0x56c3c1f:W, 0x56c3f62:W)
    std::uint64_t f8c8;   // +0x8c8: std::uint64_t W  (R/W cited: 0x56c3be6:W)
    std::uint8_t f8d0;   // +0x8d0: std::uint8_t R  (R/W cited: 0x56c3bbe:R, 0x56c3f40:R)
    std::uint8_t pad0x8d1[0xf];   // +0x8d1..+0x8df padding (no observed access)
    std::uint64_t f8e0;   // +0x8e0: std::uint64_t R/W  (R/W cited: 0x56c3733:W, 0x56c384b:R, 0x56c3bac:W)
    std::uint64_t f8e8;   // +0x8e8: std::uint64_t R/W  (R/W cited: 0x56c3ba5:W, 0x56c3bdf:W, 0x56c4120:R)
    std::uint64_t f8f0;   // +0x8f0: std::uint64_t W  (R/W cited: 0x56c373a:W, 0x56c3c11:W)
    std::uint64_t f8f8;   // +0x8f8: std::uint64_t R/W  (R/W cited: 0x56c3745:W, 0x56c3822:R, 0x56c3bc9:W)
    std::uint64_t f900;   // +0x900: std::uint64_t R/W  (R/W cited: 0x56c3bd4:W, 0x56c4113:R)
    std::uint64_t f908;   // +0x908: std::uint64_t W  (R/W cited: 0x56c3b9a:W)
    std::uint64_t f910;   // +0x910: std::uint64_t R/W  (R/W cited: 0x56c32fb:R, 0x56c3366:W, 0x56c349c:R)
    std::uint64_t f918;   // +0x918: std::uint64_t R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56c32df:W, 0x56c3486:R, 0x56c4265:R)
    std::uint64_t f920;   // +0x920: std::uint64_t R/W  (R/W cited: 0x56c329f:W, 0x56c3406:R, 0x56c3471:R)
    std::uint64_t f928;   // +0x928: std::uint64_t R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56c3031:W, 0x56c3083:R, 0x56c31c3:R, 0x56c35eb:R, 0x56c361e:R, 0x56c362b:R)
    std::uint8_t pad0x930[0x4];   // +0x930..+0x933 padding (no observed access)
    std::uint32_t f934;   // +0x934: std::uint32_t R/W  (R/W cited: 0x56c3043:W, 0x56c3190:R, 0x56c31b0:R, 0x56c31d5:R)
    std::uint64_t f938;   // +0x938: std::uint64_t W  (R/W cited: 0x56c2fe9:W)
    std::uint8_t f940;   // +0x940: std::uint8_t R/W  (R/W cited: 0x56c2fe2:W, 0x56c4407:R)
    std::uint8_t pad0x941[0xf];   // +0x941..+0x94f padding (no observed access)
    std::uint8_t f950;   // +0x950: std::uint8_t R/W  (R/W cited: 0x56c2fdb:W, 0x56c440e:R)
    std::uint8_t pad0x951[0x7f];   // +0x951..+0x9cf padding (no observed access)
    std::uint64_t f9d0;   // +0x9d0: std::uint64_t R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c2ffb:R, 0x56c30de:R, 0x56c316b:R, 0x56c31a9:R, 0x56c3834:R)
    std::uint8_t f9d8;   // +0x9d8: std::uint8_t R  (R/W cited: 0x56c3076:R)
    std::uint8_t pad0x9d9[0x7];   // +0x9d9..+0x9df padding (no observed access)
    std::uint64_t f9e0;   // +0x9e0: std::uint64_t R  (R/W cited: 0x56c3bb3:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rbx {
    std::uint64_t f0;   // +0x00: std::uint64_t R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56c30f0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R // vtable-call slot(s) slot 1  (R/W cited: 0x56c30fc:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c3100:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x56c3109:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rdi {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x56c337c:RW, 0x56c33f9:R, 0x56c341f:R, 0x56c342d:R, 0x56c3430:R, 0x56c3442:R, 0x56c35d9:R, 0x56c3606:R, 0x56c3655:R, 0x56c3b14:R, 0x56c3f85:W)
    // +0x01: std::uint8_t R  (R/W cited: 0x56c3852:R, 0x56c3fb0:R, 0x56c4043:R, 0x56c40ce:R, 0x56c4127:R, 0x56c416c:R, 0x56c41db:R, 0x56c4275:R, 0x56c42d7:R, 0x56c431c:R, 0x56c43d8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x08: std::uint64_t R/RW  (R/W cited: 0x56c336f:RW, 0x56c3427:RW, 0x56c3445:R, 0x56c379c:R, 0x56c3ef3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW  (R/W cited: 0x56c343c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R  (R/W cited: 0x56c3609:R, 0x56c3658:R, 0x56c3b17:R)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R  (R/W cited: 0x56c365c:R, 0x56c3f20:R, 0x56c401a:R, 0x56c41b2:R)
    // +0x2e: std::uint64_t[2] R  (R/W cited: 0x56c3660:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // +0x5c: std::uint8_t R  (R/W cited: 0x56c3625:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // +0xa0: std::uint8_t R  (R/W cited: 0x56c35f2:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    std::uint64_t fa10;   // +0xa10: std::uint64_t R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c30b1:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rsi {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56c354f:R, 0x56c3799:R, 0x56c3bba:R, 0x56c3bc5:W, 0x56c3ef0:R, 0x56c3f1d:R, 0x56c3f82:R, 0x56c4017:R, 0x56c41af:R)
    std::uint32_t f10;   // +0x10: std::uint32_t R  (R/W cited: 0x56c3545:R)
    std::uint8_t pad0x14[0x34];   // +0x14..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R  (R/W cited: 0x56c3632:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // +0x4c: std::uint64_t[2] R  (R/W cited: 0x56c363c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56c2fc0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x56c3200:W, 0x56c3233:W, 0x56c326d:W, 0x56c442e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x56c2fd3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c2fc0_rdx, f10) == 0x10, "sub_0x56c2fc0 rdx+0x10 field");
static_assert(offsetof(sub_56c2fc0_rdx, f18) == 0x18, "sub_0x56c2fc0 rdx+0x18 field");
static_assert(offsetof(sub_56c2fc0_rdx, f28) == 0x28, "sub_0x56c2fc0 rdx+0x28 field");
static_assert(offsetof(sub_56c2fc0_rdx, f60) == 0x60, "sub_0x56c2fc0 rdx+0x60 field");
static_assert(sizeof(sub_56c2fc0_rdx) >= 0x61, "sub_0x56c2fc0 rdx sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_r12, f0) == 0x0, "sub_0x56c2fc0 r12+0x0 field");
static_assert(offsetof(sub_56c2fc0_r12, f10) == 0x10, "sub_0x56c2fc0 r12+0x10 field");
static_assert(offsetof(sub_56c2fc0_r12, f18) == 0x18, "sub_0x56c2fc0 r12+0x18 field");
static_assert(offsetof(sub_56c2fc0_r12, f28) == 0x28, "sub_0x56c2fc0 r12+0x28 field");
static_assert(sizeof(sub_56c2fc0_r12) >= 0x29, "sub_0x56c2fc0 r12 sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_r14, f118) == 0x118, "sub_0x56c2fc0 r14+0x118 field");
static_assert(offsetof(sub_56c2fc0_r14, f128) == 0x128, "sub_0x56c2fc0 r14+0x128 field");
static_assert(offsetof(sub_56c2fc0_r14, f138) == 0x138, "sub_0x56c2fc0 r14+0x138 field");
static_assert(offsetof(sub_56c2fc0_r14, f148) == 0x148, "sub_0x56c2fc0 r14+0x148 field");
static_assert(offsetof(sub_56c2fc0_r14, f158) == 0x158, "sub_0x56c2fc0 r14+0x158 field");
static_assert(offsetof(sub_56c2fc0_r14, f168) == 0x168, "sub_0x56c2fc0 r14+0x168 field");
static_assert(offsetof(sub_56c2fc0_r14, f178) == 0x178, "sub_0x56c2fc0 r14+0x178 field");
static_assert(offsetof(sub_56c2fc0_r14, f188) == 0x188, "sub_0x56c2fc0 r14+0x188 field");
static_assert(offsetof(sub_56c2fc0_r14, f198) == 0x198, "sub_0x56c2fc0 r14+0x198 field");
static_assert(offsetof(sub_56c2fc0_r14, f1ac) == 0x1ac, "sub_0x56c2fc0 r14+0x1ac field");
static_assert(offsetof(sub_56c2fc0_r14, f1bc) == 0x1bc, "sub_0x56c2fc0 r14+0x1bc field");
static_assert(offsetof(sub_56c2fc0_r14, f1cc) == 0x1cc, "sub_0x56c2fc0 r14+0x1cc field");
static_assert(offsetof(sub_56c2fc0_r14, f1dc) == 0x1dc, "sub_0x56c2fc0 r14+0x1dc field");
static_assert(offsetof(sub_56c2fc0_r14, f1ec) == 0x1ec, "sub_0x56c2fc0 r14+0x1ec field");
static_assert(offsetof(sub_56c2fc0_r14, f1fc) == 0x1fc, "sub_0x56c2fc0 r14+0x1fc field");
static_assert(offsetof(sub_56c2fc0_r14, f20c) == 0x20c, "sub_0x56c2fc0 r14+0x20c field");
static_assert(offsetof(sub_56c2fc0_r14, f21c) == 0x21c, "sub_0x56c2fc0 r14+0x21c field");
static_assert(offsetof(sub_56c2fc0_r14, f22c) == 0x22c, "sub_0x56c2fc0 r14+0x22c field");
static_assert(offsetof(sub_56c2fc0_r14, f240) == 0x240, "sub_0x56c2fc0 r14+0x240 field");
static_assert(offsetof(sub_56c2fc0_r14, f258) == 0x258, "sub_0x56c2fc0 r14+0x258 field");
static_assert(offsetof(sub_56c2fc0_r14, f260) == 0x260, "sub_0x56c2fc0 r14+0x260 field");
static_assert(offsetof(sub_56c2fc0_r14, f268) == 0x268, "sub_0x56c2fc0 r14+0x268 field");
static_assert(sizeof(sub_56c2fc0_r14) >= 0x270, "sub_0x56c2fc0 r14 sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_r15, f0) == 0x0, "sub_0x56c2fc0 r15+0x0 field");
static_assert(offsetof(sub_56c2fc0_r15, f10) == 0x10, "sub_0x56c2fc0 r15+0x10 field");
static_assert(sizeof(sub_56c2fc0_r15) >= 0x20, "sub_0x56c2fc0 r15 sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_rax, f0) == 0x0, "sub_0x56c2fc0 rax+0x0 field");
static_assert(offsetof(sub_56c2fc0_rax, f8) == 0x8, "sub_0x56c2fc0 rax+0x8 field");
static_assert(offsetof(sub_56c2fc0_rax, f10) == 0x10, "sub_0x56c2fc0 rax+0x10 field");
static_assert(offsetof(sub_56c2fc0_rax, f20) == 0x20, "sub_0x56c2fc0 rax+0x20 field");
static_assert(offsetof(sub_56c2fc0_rax, f9d0) == 0x9d0, "sub_0x56c2fc0 rax+0x9d0 field");
static_assert(offsetof(sub_56c2fc0_rax, fa78) == 0xa78, "sub_0x56c2fc0 rax+0xa78 field");
static_assert(sizeof(sub_56c2fc0_rax) >= 0xa80, "sub_0x56c2fc0 rax sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_rbp, f0) == 0x0, "sub_0x56c2fc0 rbp+0x0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8) == 0x8, "sub_0x56c2fc0 rbp+0x8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f18) == 0x18, "sub_0x56c2fc0 rbp+0x18 field");
static_assert(offsetof(sub_56c2fc0_rbp, f28) == 0x28, "sub_0x56c2fc0 rbp+0x28 field");
static_assert(offsetof(sub_56c2fc0_rbp, f30) == 0x30, "sub_0x56c2fc0 rbp+0x30 field");
static_assert(offsetof(sub_56c2fc0_rbp, f48) == 0x48, "sub_0x56c2fc0 rbp+0x48 field");
static_assert(offsetof(sub_56c2fc0_rbp, f58) == 0x58, "sub_0x56c2fc0 rbp+0x58 field");
static_assert(offsetof(sub_56c2fc0_rbp, f68) == 0x68, "sub_0x56c2fc0 rbp+0x68 field");
static_assert(offsetof(sub_56c2fc0_rbp, f78) == 0x78, "sub_0x56c2fc0 rbp+0x78 field");
static_assert(offsetof(sub_56c2fc0_rbp, f88) == 0x88, "sub_0x56c2fc0 rbp+0x88 field");
static_assert(offsetof(sub_56c2fc0_rbp, f98) == 0x98, "sub_0x56c2fc0 rbp+0x98 field");
static_assert(offsetof(sub_56c2fc0_rbp, fa8) == 0xa8, "sub_0x56c2fc0 rbp+0xa8 field");
static_assert(offsetof(sub_56c2fc0_rbp, fb8) == 0xb8, "sub_0x56c2fc0 rbp+0xb8 field");
static_assert(offsetof(sub_56c2fc0_rbp, fdc) == 0xdc, "sub_0x56c2fc0 rbp+0xdc field");
static_assert(offsetof(sub_56c2fc0_rbp, fec) == 0xec, "sub_0x56c2fc0 rbp+0xec field");
static_assert(offsetof(sub_56c2fc0_rbp, ffc) == 0xfc, "sub_0x56c2fc0 rbp+0xfc field");
static_assert(offsetof(sub_56c2fc0_rbp, f10c) == 0x10c, "sub_0x56c2fc0 rbp+0x10c field");
static_assert(offsetof(sub_56c2fc0_rbp, f11c) == 0x11c, "sub_0x56c2fc0 rbp+0x11c field");
static_assert(offsetof(sub_56c2fc0_rbp, f12c) == 0x12c, "sub_0x56c2fc0 rbp+0x12c field");
static_assert(offsetof(sub_56c2fc0_rbp, f13c) == 0x13c, "sub_0x56c2fc0 rbp+0x13c field");
static_assert(offsetof(sub_56c2fc0_rbp, f14c) == 0x14c, "sub_0x56c2fc0 rbp+0x14c field");
static_assert(offsetof(sub_56c2fc0_rbp, f18c) == 0x18c, "sub_0x56c2fc0 rbp+0x18c field");
static_assert(offsetof(sub_56c2fc0_rbp, f190) == 0x190, "sub_0x56c2fc0 rbp+0x190 field");
static_assert(offsetof(sub_56c2fc0_rbp, f1a0) == 0x1a0, "sub_0x56c2fc0 rbp+0x1a0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f1e4) == 0x1e4, "sub_0x56c2fc0 rbp+0x1e4 field");
static_assert(offsetof(sub_56c2fc0_rbp, f1e8) == 0x1e8, "sub_0x56c2fc0 rbp+0x1e8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f1f0) == 0x1f0, "sub_0x56c2fc0 rbp+0x1f0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f200) == 0x200, "sub_0x56c2fc0 rbp+0x200 field");
static_assert(offsetof(sub_56c2fc0_rbp, f208) == 0x208, "sub_0x56c2fc0 rbp+0x208 field");
static_assert(offsetof(sub_56c2fc0_rbp, f210) == 0x210, "sub_0x56c2fc0 rbp+0x210 field");
static_assert(offsetof(sub_56c2fc0_rbp, f218) == 0x218, "sub_0x56c2fc0 rbp+0x218 field");
static_assert(offsetof(sub_56c2fc0_rbp, f250) == 0x250, "sub_0x56c2fc0 rbp+0x250 field");
static_assert(offsetof(sub_56c2fc0_rbp, f258) == 0x258, "sub_0x56c2fc0 rbp+0x258 field");
static_assert(offsetof(sub_56c2fc0_rbp, f260) == 0x260, "sub_0x56c2fc0 rbp+0x260 field");
static_assert(offsetof(sub_56c2fc0_rbp, f270) == 0x270, "sub_0x56c2fc0 rbp+0x270 field");
static_assert(offsetof(sub_56c2fc0_rbp, f278) == 0x278, "sub_0x56c2fc0 rbp+0x278 field");
static_assert(offsetof(sub_56c2fc0_rbp, f280) == 0x280, "sub_0x56c2fc0 rbp+0x280 field");
static_assert(offsetof(sub_56c2fc0_rbp, f288) == 0x288, "sub_0x56c2fc0 rbp+0x288 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2a0) == 0x2a0, "sub_0x56c2fc0 rbp+0x2a0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2b0) == 0x2b0, "sub_0x56c2fc0 rbp+0x2b0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2b8) == 0x2b8, "sub_0x56c2fc0 rbp+0x2b8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2c0) == 0x2c0, "sub_0x56c2fc0 rbp+0x2c0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2d0) == 0x2d0, "sub_0x56c2fc0 rbp+0x2d0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2f0) == 0x2f0, "sub_0x56c2fc0 rbp+0x2f0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f2f8) == 0x2f8, "sub_0x56c2fc0 rbp+0x2f8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f308) == 0x308, "sub_0x56c2fc0 rbp+0x308 field");
static_assert(offsetof(sub_56c2fc0_rbp, f318) == 0x318, "sub_0x56c2fc0 rbp+0x318 field");
static_assert(offsetof(sub_56c2fc0_rbp, f320) == 0x320, "sub_0x56c2fc0 rbp+0x320 field");
static_assert(offsetof(sub_56c2fc0_rbp, f338) == 0x338, "sub_0x56c2fc0 rbp+0x338 field");
static_assert(offsetof(sub_56c2fc0_rbp, f348) == 0x348, "sub_0x56c2fc0 rbp+0x348 field");
static_assert(offsetof(sub_56c2fc0_rbp, f358) == 0x358, "sub_0x56c2fc0 rbp+0x358 field");
static_assert(offsetof(sub_56c2fc0_rbp, f368) == 0x368, "sub_0x56c2fc0 rbp+0x368 field");
static_assert(offsetof(sub_56c2fc0_rbp, f378) == 0x378, "sub_0x56c2fc0 rbp+0x378 field");
static_assert(offsetof(sub_56c2fc0_rbp, f388) == 0x388, "sub_0x56c2fc0 rbp+0x388 field");
static_assert(offsetof(sub_56c2fc0_rbp, f398) == 0x398, "sub_0x56c2fc0 rbp+0x398 field");
static_assert(offsetof(sub_56c2fc0_rbp, f3a8) == 0x3a8, "sub_0x56c2fc0 rbp+0x3a8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f3cc) == 0x3cc, "sub_0x56c2fc0 rbp+0x3cc field");
static_assert(offsetof(sub_56c2fc0_rbp, f3dc) == 0x3dc, "sub_0x56c2fc0 rbp+0x3dc field");
static_assert(offsetof(sub_56c2fc0_rbp, f3ec) == 0x3ec, "sub_0x56c2fc0 rbp+0x3ec field");
static_assert(offsetof(sub_56c2fc0_rbp, f3fc) == 0x3fc, "sub_0x56c2fc0 rbp+0x3fc field");
static_assert(offsetof(sub_56c2fc0_rbp, f40c) == 0x40c, "sub_0x56c2fc0 rbp+0x40c field");
static_assert(offsetof(sub_56c2fc0_rbp, f41c) == 0x41c, "sub_0x56c2fc0 rbp+0x41c field");
static_assert(offsetof(sub_56c2fc0_rbp, f42c) == 0x42c, "sub_0x56c2fc0 rbp+0x42c field");
static_assert(offsetof(sub_56c2fc0_rbp, f43c) == 0x43c, "sub_0x56c2fc0 rbp+0x43c field");
static_assert(offsetof(sub_56c2fc0_rbp, f47c) == 0x47c, "sub_0x56c2fc0 rbp+0x47c field");
static_assert(offsetof(sub_56c2fc0_rbp, f480) == 0x480, "sub_0x56c2fc0 rbp+0x480 field");
static_assert(offsetof(sub_56c2fc0_rbp, f490) == 0x490, "sub_0x56c2fc0 rbp+0x490 field");
static_assert(offsetof(sub_56c2fc0_rbp, f4d4) == 0x4d4, "sub_0x56c2fc0 rbp+0x4d4 field");
static_assert(offsetof(sub_56c2fc0_rbp, f4d8) == 0x4d8, "sub_0x56c2fc0 rbp+0x4d8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f4e0) == 0x4e0, "sub_0x56c2fc0 rbp+0x4e0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f4f0) == 0x4f0, "sub_0x56c2fc0 rbp+0x4f0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f4f8) == 0x4f8, "sub_0x56c2fc0 rbp+0x4f8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f500) == 0x500, "sub_0x56c2fc0 rbp+0x500 field");
static_assert(offsetof(sub_56c2fc0_rbp, f508) == 0x508, "sub_0x56c2fc0 rbp+0x508 field");
static_assert(offsetof(sub_56c2fc0_rbp, f540) == 0x540, "sub_0x56c2fc0 rbp+0x540 field");
static_assert(offsetof(sub_56c2fc0_rbp, f550) == 0x550, "sub_0x56c2fc0 rbp+0x550 field");
static_assert(offsetof(sub_56c2fc0_rbp, f558) == 0x558, "sub_0x56c2fc0 rbp+0x558 field");
static_assert(offsetof(sub_56c2fc0_rbp, f588) == 0x588, "sub_0x56c2fc0 rbp+0x588 field");
static_assert(offsetof(sub_56c2fc0_rbp, f590) == 0x590, "sub_0x56c2fc0 rbp+0x590 field");
static_assert(offsetof(sub_56c2fc0_rbp, f598) == 0x598, "sub_0x56c2fc0 rbp+0x598 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5a0) == 0x5a0, "sub_0x56c2fc0 rbp+0x5a0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5c0) == 0x5c0, "sub_0x56c2fc0 rbp+0x5c0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5c8) == 0x5c8, "sub_0x56c2fc0 rbp+0x5c8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5d8) == 0x5d8, "sub_0x56c2fc0 rbp+0x5d8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5e8) == 0x5e8, "sub_0x56c2fc0 rbp+0x5e8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5f0) == 0x5f0, "sub_0x56c2fc0 rbp+0x5f0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f5f8) == 0x5f8, "sub_0x56c2fc0 rbp+0x5f8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f600) == 0x600, "sub_0x56c2fc0 rbp+0x600 field");
static_assert(offsetof(sub_56c2fc0_rbp, f608) == 0x608, "sub_0x56c2fc0 rbp+0x608 field");
static_assert(offsetof(sub_56c2fc0_rbp, f618) == 0x618, "sub_0x56c2fc0 rbp+0x618 field");
static_assert(offsetof(sub_56c2fc0_rbp, f628) == 0x628, "sub_0x56c2fc0 rbp+0x628 field");
static_assert(offsetof(sub_56c2fc0_rbp, f638) == 0x638, "sub_0x56c2fc0 rbp+0x638 field");
static_assert(offsetof(sub_56c2fc0_rbp, f648) == 0x648, "sub_0x56c2fc0 rbp+0x648 field");
static_assert(offsetof(sub_56c2fc0_rbp, f658) == 0x658, "sub_0x56c2fc0 rbp+0x658 field");
static_assert(offsetof(sub_56c2fc0_rbp, f668) == 0x668, "sub_0x56c2fc0 rbp+0x668 field");
static_assert(offsetof(sub_56c2fc0_rbp, f678) == 0x678, "sub_0x56c2fc0 rbp+0x678 field");
static_assert(offsetof(sub_56c2fc0_rbp, f69c) == 0x69c, "sub_0x56c2fc0 rbp+0x69c field");
static_assert(offsetof(sub_56c2fc0_rbp, f6ac) == 0x6ac, "sub_0x56c2fc0 rbp+0x6ac field");
static_assert(offsetof(sub_56c2fc0_rbp, f6bc) == 0x6bc, "sub_0x56c2fc0 rbp+0x6bc field");
static_assert(offsetof(sub_56c2fc0_rbp, f6cc) == 0x6cc, "sub_0x56c2fc0 rbp+0x6cc field");
static_assert(offsetof(sub_56c2fc0_rbp, f6dc) == 0x6dc, "sub_0x56c2fc0 rbp+0x6dc field");
static_assert(offsetof(sub_56c2fc0_rbp, f6ec) == 0x6ec, "sub_0x56c2fc0 rbp+0x6ec field");
static_assert(offsetof(sub_56c2fc0_rbp, f6fc) == 0x6fc, "sub_0x56c2fc0 rbp+0x6fc field");
static_assert(offsetof(sub_56c2fc0_rbp, f70c) == 0x70c, "sub_0x56c2fc0 rbp+0x70c field");
static_assert(offsetof(sub_56c2fc0_rbp, f74c) == 0x74c, "sub_0x56c2fc0 rbp+0x74c field");
static_assert(offsetof(sub_56c2fc0_rbp, f750) == 0x750, "sub_0x56c2fc0 rbp+0x750 field");
static_assert(offsetof(sub_56c2fc0_rbp, f760) == 0x760, "sub_0x56c2fc0 rbp+0x760 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7a4) == 0x7a4, "sub_0x56c2fc0 rbp+0x7a4 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7a8) == 0x7a8, "sub_0x56c2fc0 rbp+0x7a8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7b0) == 0x7b0, "sub_0x56c2fc0 rbp+0x7b0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7c0) == 0x7c0, "sub_0x56c2fc0 rbp+0x7c0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7c8) == 0x7c8, "sub_0x56c2fc0 rbp+0x7c8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7d0) == 0x7d0, "sub_0x56c2fc0 rbp+0x7d0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7e0) == 0x7e0, "sub_0x56c2fc0 rbp+0x7e0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7e8) == 0x7e8, "sub_0x56c2fc0 rbp+0x7e8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f7f8) == 0x7f8, "sub_0x56c2fc0 rbp+0x7f8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f800) == 0x800, "sub_0x56c2fc0 rbp+0x800 field");
static_assert(offsetof(sub_56c2fc0_rbp, f810) == 0x810, "sub_0x56c2fc0 rbp+0x810 field");
static_assert(offsetof(sub_56c2fc0_rbp, f818) == 0x818, "sub_0x56c2fc0 rbp+0x818 field");
static_assert(offsetof(sub_56c2fc0_rbp, f820) == 0x820, "sub_0x56c2fc0 rbp+0x820 field");
static_assert(offsetof(sub_56c2fc0_rbp, f830) == 0x830, "sub_0x56c2fc0 rbp+0x830 field");
static_assert(offsetof(sub_56c2fc0_rbp, f840) == 0x840, "sub_0x56c2fc0 rbp+0x840 field");
static_assert(offsetof(sub_56c2fc0_rbp, f848) == 0x848, "sub_0x56c2fc0 rbp+0x848 field");
static_assert(offsetof(sub_56c2fc0_rbp, f850) == 0x850, "sub_0x56c2fc0 rbp+0x850 field");
static_assert(offsetof(sub_56c2fc0_rbp, f858) == 0x858, "sub_0x56c2fc0 rbp+0x858 field");
static_assert(offsetof(sub_56c2fc0_rbp, f860) == 0x860, "sub_0x56c2fc0 rbp+0x860 field");
static_assert(offsetof(sub_56c2fc0_rbp, f868) == 0x868, "sub_0x56c2fc0 rbp+0x868 field");
static_assert(offsetof(sub_56c2fc0_rbp, f870) == 0x870, "sub_0x56c2fc0 rbp+0x870 field");
static_assert(offsetof(sub_56c2fc0_rbp, f878) == 0x878, "sub_0x56c2fc0 rbp+0x878 field");
static_assert(offsetof(sub_56c2fc0_rbp, f880) == 0x880, "sub_0x56c2fc0 rbp+0x880 field");
static_assert(offsetof(sub_56c2fc0_rbp, f890) == 0x890, "sub_0x56c2fc0 rbp+0x890 field");
static_assert(offsetof(sub_56c2fc0_rbp, f898) == 0x898, "sub_0x56c2fc0 rbp+0x898 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8a0) == 0x8a0, "sub_0x56c2fc0 rbp+0x8a0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8a8) == 0x8a8, "sub_0x56c2fc0 rbp+0x8a8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8b0) == 0x8b0, "sub_0x56c2fc0 rbp+0x8b0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8c0) == 0x8c0, "sub_0x56c2fc0 rbp+0x8c0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8c8) == 0x8c8, "sub_0x56c2fc0 rbp+0x8c8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8d0) == 0x8d0, "sub_0x56c2fc0 rbp+0x8d0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8e0) == 0x8e0, "sub_0x56c2fc0 rbp+0x8e0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8e8) == 0x8e8, "sub_0x56c2fc0 rbp+0x8e8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8f0) == 0x8f0, "sub_0x56c2fc0 rbp+0x8f0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f8f8) == 0x8f8, "sub_0x56c2fc0 rbp+0x8f8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f900) == 0x900, "sub_0x56c2fc0 rbp+0x900 field");
static_assert(offsetof(sub_56c2fc0_rbp, f908) == 0x908, "sub_0x56c2fc0 rbp+0x908 field");
static_assert(offsetof(sub_56c2fc0_rbp, f910) == 0x910, "sub_0x56c2fc0 rbp+0x910 field");
static_assert(offsetof(sub_56c2fc0_rbp, f918) == 0x918, "sub_0x56c2fc0 rbp+0x918 field");
static_assert(offsetof(sub_56c2fc0_rbp, f920) == 0x920, "sub_0x56c2fc0 rbp+0x920 field");
static_assert(offsetof(sub_56c2fc0_rbp, f928) == 0x928, "sub_0x56c2fc0 rbp+0x928 field");
static_assert(offsetof(sub_56c2fc0_rbp, f934) == 0x934, "sub_0x56c2fc0 rbp+0x934 field");
static_assert(offsetof(sub_56c2fc0_rbp, f938) == 0x938, "sub_0x56c2fc0 rbp+0x938 field");
static_assert(offsetof(sub_56c2fc0_rbp, f940) == 0x940, "sub_0x56c2fc0 rbp+0x940 field");
static_assert(offsetof(sub_56c2fc0_rbp, f950) == 0x950, "sub_0x56c2fc0 rbp+0x950 field");
static_assert(offsetof(sub_56c2fc0_rbp, f9d0) == 0x9d0, "sub_0x56c2fc0 rbp+0x9d0 field");
static_assert(offsetof(sub_56c2fc0_rbp, f9d8) == 0x9d8, "sub_0x56c2fc0 rbp+0x9d8 field");
static_assert(offsetof(sub_56c2fc0_rbp, f9e0) == 0x9e0, "sub_0x56c2fc0 rbp+0x9e0 field");
static_assert(sizeof(sub_56c2fc0_rbp) >= 0x9e8, "sub_0x56c2fc0 rbp sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_rbx, f0) == 0x0, "sub_0x56c2fc0 rbx+0x0 field");
static_assert(offsetof(sub_56c2fc0_rbx, f10) == 0x10, "sub_0x56c2fc0 rbx+0x10 field");
static_assert(offsetof(sub_56c2fc0_rbx, f18) == 0x18, "sub_0x56c2fc0 rbx+0x18 field");
static_assert(offsetof(sub_56c2fc0_rbx, f28) == 0x28, "sub_0x56c2fc0 rbx+0x28 field");
static_assert(sizeof(sub_56c2fc0_rbx) >= 0x29, "sub_0x56c2fc0 rbx sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_rdi, f0) == 0x0, "sub_0x56c2fc0 rdi+0x0 field");
static_assert(offsetof(sub_56c2fc0_rdi, f10) == 0x10, "sub_0x56c2fc0 rdi+0x10 field");
static_assert(offsetof(sub_56c2fc0_rdi, f20) == 0x20, "sub_0x56c2fc0 rdi+0x20 field");
static_assert(offsetof(sub_56c2fc0_rdi, f5c) == 0x5c, "sub_0x56c2fc0 rdi+0x5c field");
static_assert(offsetof(sub_56c2fc0_rdi, fa0) == 0xa0, "sub_0x56c2fc0 rdi+0xa0 field");
static_assert(offsetof(sub_56c2fc0_rdi, fa10) == 0xa10, "sub_0x56c2fc0 rdi+0xa10 field");
static_assert(sizeof(sub_56c2fc0_rdi) >= 0xa18, "sub_0x56c2fc0 rdi sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_rsi, f0) == 0x0, "sub_0x56c2fc0 rsi+0x0 field");
static_assert(offsetof(sub_56c2fc0_rsi, f10) == 0x10, "sub_0x56c2fc0 rsi+0x10 field");
static_assert(offsetof(sub_56c2fc0_rsi, f48) == 0x48, "sub_0x56c2fc0 rsi+0x48 field");
static_assert(offsetof(sub_56c2fc0_rsi, f4c) == 0x4c, "sub_0x56c2fc0 rsi+0x4c field");
static_assert(sizeof(sub_56c2fc0_rsi) >= 0x5c, "sub_0x56c2fc0 rsi sizeof lower bound");

static_assert(offsetof(sub_56c2fc0_rsp, f20) == 0x20, "sub_0x56c2fc0 rsp+0x20 field");
static_assert(offsetof(sub_56c2fc0_rsp, f80) == 0x80, "sub_0x56c2fc0 rsp+0x80 field");
static_assert(sizeof(sub_56c2fc0_rsp) >= 0x81, "sub_0x56c2fc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56c2fc0  push rbp; 0x56c2fc1  push r15; 0x56c2fc3  push r14; 0x56c2fc5  push r13
uintptr_t sub_56c2fc0(std::uint64_t self, std::uint64_t a2, std::uint64_t a3, std::uint64_t a4);   // x64 Microsoft ABI: rcx=self, rdx=a2, r8=a3, r9=a4

} // namespace native::helpers
