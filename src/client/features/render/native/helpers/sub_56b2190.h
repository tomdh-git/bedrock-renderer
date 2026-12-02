#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b2190, reverse-engineered from the disassembly
// of [0x56b2190, 0x56b3665), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x56b21d2:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b21d6:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b21e1:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x56b2208:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56b2dd5:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56b2dcd:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56b2dc2:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56b2dd9:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56b2dd1:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b290f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b29c0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b28ff:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56b2904:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b2989:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x56b26a6:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56b26b5:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x56b26c4:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x56b26d3:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x56b26e2:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x56b26f1:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x56b2700:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x56b270f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x56b271e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x56b273a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x56b2749:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x56b2758:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x56b2767:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x56b2776:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x56b2785:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x56b2794:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x56b27a3:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x56b27b2:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x56b2254:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x56b2526:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x56b2562:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x56b253c:R, 0x56b2553:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56b22fc:R, 0x56b2875:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56b2870:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b231c:R, 0x56b234f:R, 0x56b23cf:R, 0x56b2402:R, 0x56b243c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56b2272:R, 0x56b23a7:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x56b231f:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x56b235f:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x56b23ab:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x56b23c8:R, 0x56b23fb:R, 0x56b2435:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56b2e95:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56b2ec1:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x56b2ecc:W, 0x56b32a7:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56b2ed0:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56b2e98:W, 0x56b2ed4:W, 0x56b32a1:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56b2f02:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56b2f06:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56b2f0a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56b2f0e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56b2f19:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56b2f27:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56b2f35:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56b2f43:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56b2f72:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56b2f79:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56b2f87:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56b2f95:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56b2fa3:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x56b2fb1:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x56b2fbf:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x56b2fcd:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x56b3029:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x56b3036:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x56b3012:W, 0x56b303d:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x56b2fe2:W, 0x56b3070:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x56b30c3:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x56b324c:R, 0x56b329a:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x56b3284:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56b323f:R, 0x56b328f:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x56b3077:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x56b30f7:R, 0x56b321a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x56b30ca:W, 0x56b30df:W, 0x56b3104:W, 0x56b320e:R, 0x56b3234:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56b317b:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x56b31b9:R, 0x56b3207:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x56b31f1:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56b31ac:R, 0x56b31fc:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x56b3135:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x56b2a22:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56b23c1:W, 0x56b23e6:R, 0x56b23f4:W, 0x56b2419:R, 0x56b242e:W, 0x56b2443:R, 0x56b2a7f:W, 0x56b2e25:R, 0x56b2e51:W, 0x56b347e:R, 0x56b34cc:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x56b2a86:W, 0x56b2e2c:R, 0x56b2e3b:W, 0x56b34b6:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x56b2e46:W, 0x56b346a:R, 0x56b34c1:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56b2ab1:W, 0x56b2e58:R, 0x56b345e:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56b2abf:W, 0x56b2e63:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56b2aee:W, 0x56b2e87:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56b2b20:W, 0x56b2eb3:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x56b2b2e:W, 0x56b2eba:R, 0x56b2ec5:W, 0x56b3442:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x56b2b35:W, 0x56b2ea1:R, 0x56b2ea8:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56b2af4:W, 0x56b2b3c:W, 0x56b2e8e:R, 0x56b3439:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56b2b6e:W, 0x56b2ee6:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56b2b75:W, 0x56b2eed:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56b2b7c:W, 0x56b2ef4:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56b2b83:W, 0x56b2efb:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x56b2b91:W, 0x56b2f12:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x56b2b9f:W, 0x56b2f20:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x56b2bad:W, 0x56b2f2e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x56b2bbb:W, 0x56b2f3c:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56b2bec:W, 0x56b2f64:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x56b2bf3:W, 0x56b2f6b:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x56b2c01:W, 0x56b2f80:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x56b2c0f:W, 0x56b2f8e:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x56b2c1d:W, 0x56b2f9c:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x56b2c2b:W, 0x56b2faa:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56b2c39:W, 0x56b2fb8:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x56b2c47:W, 0x56b2fc6:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x56b2c9c:W, 0x56b3022:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x56b2ca9:W, 0x56b302f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x56b2c85:W, 0x56b2cb0:W, 0x56b3019:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x56b2c5d:W, 0x56b2cdb:W, 0x56b2fe9:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x56b2d27:W, 0x56b30b5:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x56b30ae:W, 0x56b33e4:R, 0x56b3432:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x56b3098:W, 0x56b341c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x56b30a3:W, 0x56b33d7:R, 0x56b3427:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x56b2ce2:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x56b2a1b:R, 0x56b2d35:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x56b2d3c:W, 0x56b30bc:R, 0x56b310b:R, 0x56b312a:W, 0x56b33ad:R, 0x56b33cc:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x56b2213:R, 0x56b2240:R, 0x56b227d:W, 0x56b22ae:R, 0x56b2352:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x56b2284:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x56b228b:W, 0x56b2308:R, 0x56b2335:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x56b23d6:R, 0x56b2409:R, 0x56b2427:W, 0x56b2453:R, 0x56b24e6:R, 0x56b252d:W, 0x56b2aaa:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x56b2569:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x56b2570:W, 0x56b2ab8:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x56b258a:W, 0x56b2ae0:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56b2598:W, 0x56b2b12:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x56b2643:W, 0x56b2b19:R, 0x56b2b27:W, 0x56b3587:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x56b264a:W, 0x56b2675:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x56b265c:W, 0x56b2b00:R, 0x56b2b07:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x56b2591:W, 0x56b2698:W, 0x56b2ae7:R, 0x56b357a:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x56b269f:W, 0x56b285f:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x56b2869:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x56b26ae:W, 0x56b2b52:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56b26bd:W, 0x56b2b59:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56b26cc:W, 0x56b2b60:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56b26db:W, 0x56b2b67:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56b26ea:W, 0x56b2b8a:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x56b26f9:W, 0x56b2b98:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x56b2708:W, 0x56b2ba6:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x56b2717:W, 0x56b2bb4:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x56b2742:W, 0x56b2bde:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x56b2751:W, 0x56b2be5:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x56b2760:W, 0x56b2bfa:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x56b276f:W, 0x56b2c08:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x56b277e:W, 0x56b2c16:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x56b278d:W, 0x56b2c24:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x56b279c:W, 0x56b2c32:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x56b27ab:W, 0x56b2c40:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x56b2816:W, 0x56b2c95:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x56b2820:W, 0x56b2ca2:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x56b27f7:W, 0x56b2827:W, 0x56b2c8c:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x56b27c4:W, 0x56b2858:W, 0x56b2c64:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x56b21ec:R, 0x56b22b8:R, 0x56b233f:R, 0x56b237f:R, 0x56b28f8:W, 0x56b2a0d:R, 0x56b2d20:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x56b28b4:R, 0x56b28d7:R, 0x56b2ced:R, 0x56b2d19:W, 0x56b3525:R, 0x56b3573:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x56b28d0:W, 0x56b2d03:W, 0x56b355d:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x56b2879:W, 0x56b2d0e:W, 0x56b3518:R, 0x56b3568:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x56b2884:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x56b249f:R, 0x56b28f1:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56b289e:R, 0x56b28a7:R, 0x56b35e1:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b288f:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x56b2896:R, 0x56b35d0:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x56b2939:W, 0x56b294c:R, 0x56b29db:W, 0x56b2a63:R, 0x56b2e1e:W, 0x56b3174:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x56b2de9:W, 0x56b316d:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x56b29e2:W, 0x56b2a6a:R, 0x56b2e10:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x56b29e9:W, 0x56b3157:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x56b2e17:W, 0x56b3162:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x56b2dde:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x56b2dbb:R, 0x56b3140:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x56b2d43:R, 0x56b2d53:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x56b2d5a:R, 0x56b2d73:W, 0x56b3375:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x56b2df0:R, 0x56b2df7:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x56b2dfe:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56b2d61:R, 0x56b2d68:W, 0x56b3368:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56b24b5:W, 0x56b32d1:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x56b21c4:W, 0x56b3198:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x56b2498:W, 0x56b25c5:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56b246b:W, 0x56b25d2:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x56b21e5:W, 0x56b27df:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x56b220c:W, 0x56b282e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x56b21da:W, 0x56b2247:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x56b21f7:W, 0x56b24a6:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x56b2a78:W, 0x56b2aa3:W, 0x56b34e0:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x56b2a71:W, 0x56b2a8d:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x56b2a98:W, 0x56b34d3:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x56b2913:W, 0x56b2a2b:R, 0x56b2d8c:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x56b2d85:W, 0x56b2da9:W, 0x56b3330:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x56b291a:W, 0x56b2e09:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x56b2925:W, 0x56b2a02:R, 0x56b2d93:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x56b2d9e:W, 0x56b3323:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56b2d7a:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x56b24db:R, 0x56b2546:W, 0x56b267c:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b24bc:W, 0x56b2666:R, 0x56b3475:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56b247c:W, 0x56b25e6:R, 0x56b2651:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56b2201:W, 0x56b226b:R, 0x56b23a0:R, 0x56b27cb:R, 0x56b27fe:R, 0x56b280b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x56b221a:W, 0x56b2239:R, 0x56b238d:R, 0x56b23b2:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x56b21b9:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x56b21b2:W, 0x56b3617:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x56b21ab:W, 0x56b361e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56b21cb:R, 0x56b22bf:R, 0x56b2346:R, 0x56b2386:R, 0x56b2a14:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x56b225b:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56b2dc6:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x56b2db0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56b22d0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56b22dc:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56b22e0:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b22e9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b255c:RW, 0x56b25d9:R, 0x56b25ff:R, 0x56b260d:R, 0x56b2610:R, 0x56b2622:R, 0x56b27b9:R, 0x56b27e6:R, 0x56b2835:R, 0x56b2cf4:R, 0x56b3185:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b2a32:R, 0x56b31c0:R, 0x56b3253:R, 0x56b32de:R, 0x56b3337:R, 0x56b337c:R, 0x56b33eb:R, 0x56b3485:R, 0x56b34e7:R, 0x56b352c:R, 0x56b35e8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x56b254f:RW, 0x56b2607:RW, 0x56b2625:R, 0x56b297c:R, 0x56b30f3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b261c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56b27e9:R, 0x56b2838:R, 0x56b2cf7:R, 0x56b3194:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x56b283c:R, 0x56b3120:R, 0x56b318c:W, 0x56b322a:R, 0x56b33c2:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x56b2840:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x56b2805:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56b27d2:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56b2292:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56b272f:R, 0x56b2979:R, 0x56b2db7:R, 0x56b30f0:R, 0x56b311d:R, 0x56b3182:R, 0x56b3227:R, 0x56b33bf:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56b2725:R, 0x56b3190:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56b3188:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x56b2812:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x56b281c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b2190_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56b23dd:W, 0x56b2410:W, 0x56b244a:W, 0x56b363e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56b21a3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b2190_rdx, f10) == 0x10, "sub_0x56b2190 rdx+0x10 field");
static_assert(offsetof(sub_56b2190_rdx, f18) == 0x18, "sub_0x56b2190 rdx+0x18 field");
static_assert(offsetof(sub_56b2190_rdx, f28) == 0x28, "sub_0x56b2190 rdx+0x28 field");
static_assert(offsetof(sub_56b2190_rdx, f60) == 0x60, "sub_0x56b2190 rdx+0x60 field");
static_assert(sizeof(sub_56b2190_rdx) >= 0x61, "sub_0x56b2190 rdx sizeof lower bound");

static_assert(offsetof(sub_56b2190_r9, f0) == 0x0, "sub_0x56b2190 r9+0x0 field");
static_assert(offsetof(sub_56b2190_r9, f10) == 0x10, "sub_0x56b2190 r9+0x10 field");
static_assert(sizeof(sub_56b2190_r9) >= 0x18, "sub_0x56b2190 r9 sizeof lower bound");

static_assert(offsetof(sub_56b2190_r10, f0) == 0x0, "sub_0x56b2190 r10+0x0 field");
static_assert(offsetof(sub_56b2190_r10, f10) == 0x10, "sub_0x56b2190 r10+0x10 field");
static_assert(offsetof(sub_56b2190_r10, f20) == 0x20, "sub_0x56b2190 r10+0x20 field");
static_assert(sizeof(sub_56b2190_r10) >= 0x21, "sub_0x56b2190 r10 sizeof lower bound");

static_assert(offsetof(sub_56b2190_r12, f0) == 0x0, "sub_0x56b2190 r12+0x0 field");
static_assert(offsetof(sub_56b2190_r12, f10) == 0x10, "sub_0x56b2190 r12+0x10 field");
static_assert(offsetof(sub_56b2190_r12, f18) == 0x18, "sub_0x56b2190 r12+0x18 field");
static_assert(offsetof(sub_56b2190_r12, f28) == 0x28, "sub_0x56b2190 r12+0x28 field");
static_assert(sizeof(sub_56b2190_r12) >= 0x29, "sub_0x56b2190 r12 sizeof lower bound");

static_assert(offsetof(sub_56b2190_r14, f118) == 0x118, "sub_0x56b2190 r14+0x118 field");
static_assert(offsetof(sub_56b2190_r14, f128) == 0x128, "sub_0x56b2190 r14+0x128 field");
static_assert(offsetof(sub_56b2190_r14, f138) == 0x138, "sub_0x56b2190 r14+0x138 field");
static_assert(offsetof(sub_56b2190_r14, f148) == 0x148, "sub_0x56b2190 r14+0x148 field");
static_assert(offsetof(sub_56b2190_r14, f158) == 0x158, "sub_0x56b2190 r14+0x158 field");
static_assert(offsetof(sub_56b2190_r14, f168) == 0x168, "sub_0x56b2190 r14+0x168 field");
static_assert(offsetof(sub_56b2190_r14, f178) == 0x178, "sub_0x56b2190 r14+0x178 field");
static_assert(offsetof(sub_56b2190_r14, f188) == 0x188, "sub_0x56b2190 r14+0x188 field");
static_assert(offsetof(sub_56b2190_r14, f198) == 0x198, "sub_0x56b2190 r14+0x198 field");
static_assert(offsetof(sub_56b2190_r14, f1ac) == 0x1ac, "sub_0x56b2190 r14+0x1ac field");
static_assert(offsetof(sub_56b2190_r14, f1bc) == 0x1bc, "sub_0x56b2190 r14+0x1bc field");
static_assert(offsetof(sub_56b2190_r14, f1cc) == 0x1cc, "sub_0x56b2190 r14+0x1cc field");
static_assert(offsetof(sub_56b2190_r14, f1dc) == 0x1dc, "sub_0x56b2190 r14+0x1dc field");
static_assert(offsetof(sub_56b2190_r14, f1ec) == 0x1ec, "sub_0x56b2190 r14+0x1ec field");
static_assert(offsetof(sub_56b2190_r14, f1fc) == 0x1fc, "sub_0x56b2190 r14+0x1fc field");
static_assert(offsetof(sub_56b2190_r14, f20c) == 0x20c, "sub_0x56b2190 r14+0x20c field");
static_assert(offsetof(sub_56b2190_r14, f21c) == 0x21c, "sub_0x56b2190 r14+0x21c field");
static_assert(offsetof(sub_56b2190_r14, f22c) == 0x22c, "sub_0x56b2190 r14+0x22c field");
static_assert(offsetof(sub_56b2190_r14, f240) == 0x240, "sub_0x56b2190 r14+0x240 field");
static_assert(offsetof(sub_56b2190_r14, f258) == 0x258, "sub_0x56b2190 r14+0x258 field");
static_assert(offsetof(sub_56b2190_r14, f260) == 0x260, "sub_0x56b2190 r14+0x260 field");
static_assert(offsetof(sub_56b2190_r14, f268) == 0x268, "sub_0x56b2190 r14+0x268 field");
static_assert(sizeof(sub_56b2190_r14) >= 0x270, "sub_0x56b2190 r14 sizeof lower bound");

static_assert(offsetof(sub_56b2190_r15, f0) == 0x0, "sub_0x56b2190 r15+0x0 field");
static_assert(offsetof(sub_56b2190_r15, f10) == 0x10, "sub_0x56b2190 r15+0x10 field");
static_assert(sizeof(sub_56b2190_r15) >= 0x20, "sub_0x56b2190 r15 sizeof lower bound");

static_assert(offsetof(sub_56b2190_rax, f0) == 0x0, "sub_0x56b2190 rax+0x0 field");
static_assert(offsetof(sub_56b2190_rax, f8) == 0x8, "sub_0x56b2190 rax+0x8 field");
static_assert(offsetof(sub_56b2190_rax, f10) == 0x10, "sub_0x56b2190 rax+0x10 field");
static_assert(offsetof(sub_56b2190_rax, f20) == 0x20, "sub_0x56b2190 rax+0x20 field");
static_assert(offsetof(sub_56b2190_rax, f9d0) == 0x9d0, "sub_0x56b2190 rax+0x9d0 field");
static_assert(offsetof(sub_56b2190_rax, fa78) == 0xa78, "sub_0x56b2190 rax+0xa78 field");
static_assert(sizeof(sub_56b2190_rax) >= 0xa80, "sub_0x56b2190 rax sizeof lower bound");

static_assert(offsetof(sub_56b2190_rbp, f0) == 0x0, "sub_0x56b2190 rbp+0x0 field");
static_assert(offsetof(sub_56b2190_rbp, f8) == 0x8, "sub_0x56b2190 rbp+0x8 field");
static_assert(offsetof(sub_56b2190_rbp, f18) == 0x18, "sub_0x56b2190 rbp+0x18 field");
static_assert(offsetof(sub_56b2190_rbp, f28) == 0x28, "sub_0x56b2190 rbp+0x28 field");
static_assert(offsetof(sub_56b2190_rbp, f30) == 0x30, "sub_0x56b2190 rbp+0x30 field");
static_assert(offsetof(sub_56b2190_rbp, f48) == 0x48, "sub_0x56b2190 rbp+0x48 field");
static_assert(offsetof(sub_56b2190_rbp, f58) == 0x58, "sub_0x56b2190 rbp+0x58 field");
static_assert(offsetof(sub_56b2190_rbp, f68) == 0x68, "sub_0x56b2190 rbp+0x68 field");
static_assert(offsetof(sub_56b2190_rbp, f78) == 0x78, "sub_0x56b2190 rbp+0x78 field");
static_assert(offsetof(sub_56b2190_rbp, f88) == 0x88, "sub_0x56b2190 rbp+0x88 field");
static_assert(offsetof(sub_56b2190_rbp, f98) == 0x98, "sub_0x56b2190 rbp+0x98 field");
static_assert(offsetof(sub_56b2190_rbp, fa8) == 0xa8, "sub_0x56b2190 rbp+0xa8 field");
static_assert(offsetof(sub_56b2190_rbp, fb8) == 0xb8, "sub_0x56b2190 rbp+0xb8 field");
static_assert(offsetof(sub_56b2190_rbp, fdc) == 0xdc, "sub_0x56b2190 rbp+0xdc field");
static_assert(offsetof(sub_56b2190_rbp, fec) == 0xec, "sub_0x56b2190 rbp+0xec field");
static_assert(offsetof(sub_56b2190_rbp, ffc) == 0xfc, "sub_0x56b2190 rbp+0xfc field");
static_assert(offsetof(sub_56b2190_rbp, f10c) == 0x10c, "sub_0x56b2190 rbp+0x10c field");
static_assert(offsetof(sub_56b2190_rbp, f11c) == 0x11c, "sub_0x56b2190 rbp+0x11c field");
static_assert(offsetof(sub_56b2190_rbp, f12c) == 0x12c, "sub_0x56b2190 rbp+0x12c field");
static_assert(offsetof(sub_56b2190_rbp, f13c) == 0x13c, "sub_0x56b2190 rbp+0x13c field");
static_assert(offsetof(sub_56b2190_rbp, f14c) == 0x14c, "sub_0x56b2190 rbp+0x14c field");
static_assert(offsetof(sub_56b2190_rbp, f18c) == 0x18c, "sub_0x56b2190 rbp+0x18c field");
static_assert(offsetof(sub_56b2190_rbp, f190) == 0x190, "sub_0x56b2190 rbp+0x190 field");
static_assert(offsetof(sub_56b2190_rbp, f1a0) == 0x1a0, "sub_0x56b2190 rbp+0x1a0 field");
static_assert(offsetof(sub_56b2190_rbp, f1e4) == 0x1e4, "sub_0x56b2190 rbp+0x1e4 field");
static_assert(offsetof(sub_56b2190_rbp, f1e8) == 0x1e8, "sub_0x56b2190 rbp+0x1e8 field");
static_assert(offsetof(sub_56b2190_rbp, f1f0) == 0x1f0, "sub_0x56b2190 rbp+0x1f0 field");
static_assert(offsetof(sub_56b2190_rbp, f200) == 0x200, "sub_0x56b2190 rbp+0x200 field");
static_assert(offsetof(sub_56b2190_rbp, f208) == 0x208, "sub_0x56b2190 rbp+0x208 field");
static_assert(offsetof(sub_56b2190_rbp, f210) == 0x210, "sub_0x56b2190 rbp+0x210 field");
static_assert(offsetof(sub_56b2190_rbp, f218) == 0x218, "sub_0x56b2190 rbp+0x218 field");
static_assert(offsetof(sub_56b2190_rbp, f250) == 0x250, "sub_0x56b2190 rbp+0x250 field");
static_assert(offsetof(sub_56b2190_rbp, f258) == 0x258, "sub_0x56b2190 rbp+0x258 field");
static_assert(offsetof(sub_56b2190_rbp, f260) == 0x260, "sub_0x56b2190 rbp+0x260 field");
static_assert(offsetof(sub_56b2190_rbp, f270) == 0x270, "sub_0x56b2190 rbp+0x270 field");
static_assert(offsetof(sub_56b2190_rbp, f278) == 0x278, "sub_0x56b2190 rbp+0x278 field");
static_assert(offsetof(sub_56b2190_rbp, f280) == 0x280, "sub_0x56b2190 rbp+0x280 field");
static_assert(offsetof(sub_56b2190_rbp, f288) == 0x288, "sub_0x56b2190 rbp+0x288 field");
static_assert(offsetof(sub_56b2190_rbp, f2b0) == 0x2b0, "sub_0x56b2190 rbp+0x2b0 field");
static_assert(offsetof(sub_56b2190_rbp, f2c0) == 0x2c0, "sub_0x56b2190 rbp+0x2c0 field");
static_assert(offsetof(sub_56b2190_rbp, f2c8) == 0x2c8, "sub_0x56b2190 rbp+0x2c8 field");
static_assert(offsetof(sub_56b2190_rbp, f2d0) == 0x2d0, "sub_0x56b2190 rbp+0x2d0 field");
static_assert(offsetof(sub_56b2190_rbp, f2e0) == 0x2e0, "sub_0x56b2190 rbp+0x2e0 field");
static_assert(offsetof(sub_56b2190_rbp, f300) == 0x300, "sub_0x56b2190 rbp+0x300 field");
static_assert(offsetof(sub_56b2190_rbp, f308) == 0x308, "sub_0x56b2190 rbp+0x308 field");
static_assert(offsetof(sub_56b2190_rbp, f318) == 0x318, "sub_0x56b2190 rbp+0x318 field");
static_assert(offsetof(sub_56b2190_rbp, f328) == 0x328, "sub_0x56b2190 rbp+0x328 field");
static_assert(offsetof(sub_56b2190_rbp, f330) == 0x330, "sub_0x56b2190 rbp+0x330 field");
static_assert(offsetof(sub_56b2190_rbp, f348) == 0x348, "sub_0x56b2190 rbp+0x348 field");
static_assert(offsetof(sub_56b2190_rbp, f358) == 0x358, "sub_0x56b2190 rbp+0x358 field");
static_assert(offsetof(sub_56b2190_rbp, f368) == 0x368, "sub_0x56b2190 rbp+0x368 field");
static_assert(offsetof(sub_56b2190_rbp, f378) == 0x378, "sub_0x56b2190 rbp+0x378 field");
static_assert(offsetof(sub_56b2190_rbp, f388) == 0x388, "sub_0x56b2190 rbp+0x388 field");
static_assert(offsetof(sub_56b2190_rbp, f398) == 0x398, "sub_0x56b2190 rbp+0x398 field");
static_assert(offsetof(sub_56b2190_rbp, f3a8) == 0x3a8, "sub_0x56b2190 rbp+0x3a8 field");
static_assert(offsetof(sub_56b2190_rbp, f3b8) == 0x3b8, "sub_0x56b2190 rbp+0x3b8 field");
static_assert(offsetof(sub_56b2190_rbp, f3dc) == 0x3dc, "sub_0x56b2190 rbp+0x3dc field");
static_assert(offsetof(sub_56b2190_rbp, f3ec) == 0x3ec, "sub_0x56b2190 rbp+0x3ec field");
static_assert(offsetof(sub_56b2190_rbp, f3fc) == 0x3fc, "sub_0x56b2190 rbp+0x3fc field");
static_assert(offsetof(sub_56b2190_rbp, f40c) == 0x40c, "sub_0x56b2190 rbp+0x40c field");
static_assert(offsetof(sub_56b2190_rbp, f41c) == 0x41c, "sub_0x56b2190 rbp+0x41c field");
static_assert(offsetof(sub_56b2190_rbp, f42c) == 0x42c, "sub_0x56b2190 rbp+0x42c field");
static_assert(offsetof(sub_56b2190_rbp, f43c) == 0x43c, "sub_0x56b2190 rbp+0x43c field");
static_assert(offsetof(sub_56b2190_rbp, f44c) == 0x44c, "sub_0x56b2190 rbp+0x44c field");
static_assert(offsetof(sub_56b2190_rbp, f48c) == 0x48c, "sub_0x56b2190 rbp+0x48c field");
static_assert(offsetof(sub_56b2190_rbp, f490) == 0x490, "sub_0x56b2190 rbp+0x490 field");
static_assert(offsetof(sub_56b2190_rbp, f4a0) == 0x4a0, "sub_0x56b2190 rbp+0x4a0 field");
static_assert(offsetof(sub_56b2190_rbp, f4e4) == 0x4e4, "sub_0x56b2190 rbp+0x4e4 field");
static_assert(offsetof(sub_56b2190_rbp, f4e8) == 0x4e8, "sub_0x56b2190 rbp+0x4e8 field");
static_assert(offsetof(sub_56b2190_rbp, f4f0) == 0x4f0, "sub_0x56b2190 rbp+0x4f0 field");
static_assert(offsetof(sub_56b2190_rbp, f500) == 0x500, "sub_0x56b2190 rbp+0x500 field");
static_assert(offsetof(sub_56b2190_rbp, f508) == 0x508, "sub_0x56b2190 rbp+0x508 field");
static_assert(offsetof(sub_56b2190_rbp, f510) == 0x510, "sub_0x56b2190 rbp+0x510 field");
static_assert(offsetof(sub_56b2190_rbp, f518) == 0x518, "sub_0x56b2190 rbp+0x518 field");
static_assert(offsetof(sub_56b2190_rbp, f550) == 0x550, "sub_0x56b2190 rbp+0x550 field");
static_assert(offsetof(sub_56b2190_rbp, f560) == 0x560, "sub_0x56b2190 rbp+0x560 field");
static_assert(offsetof(sub_56b2190_rbp, f568) == 0x568, "sub_0x56b2190 rbp+0x568 field");
static_assert(offsetof(sub_56b2190_rbp, f598) == 0x598, "sub_0x56b2190 rbp+0x598 field");
static_assert(offsetof(sub_56b2190_rbp, f5a0) == 0x5a0, "sub_0x56b2190 rbp+0x5a0 field");
static_assert(offsetof(sub_56b2190_rbp, f5a8) == 0x5a8, "sub_0x56b2190 rbp+0x5a8 field");
static_assert(offsetof(sub_56b2190_rbp, f5b0) == 0x5b0, "sub_0x56b2190 rbp+0x5b0 field");
static_assert(offsetof(sub_56b2190_rbp, f5d0) == 0x5d0, "sub_0x56b2190 rbp+0x5d0 field");
static_assert(offsetof(sub_56b2190_rbp, f5d8) == 0x5d8, "sub_0x56b2190 rbp+0x5d8 field");
static_assert(offsetof(sub_56b2190_rbp, f5e8) == 0x5e8, "sub_0x56b2190 rbp+0x5e8 field");
static_assert(offsetof(sub_56b2190_rbp, f5f8) == 0x5f8, "sub_0x56b2190 rbp+0x5f8 field");
static_assert(offsetof(sub_56b2190_rbp, f600) == 0x600, "sub_0x56b2190 rbp+0x600 field");
static_assert(offsetof(sub_56b2190_rbp, f608) == 0x608, "sub_0x56b2190 rbp+0x608 field");
static_assert(offsetof(sub_56b2190_rbp, f610) == 0x610, "sub_0x56b2190 rbp+0x610 field");
static_assert(offsetof(sub_56b2190_rbp, f618) == 0x618, "sub_0x56b2190 rbp+0x618 field");
static_assert(offsetof(sub_56b2190_rbp, f628) == 0x628, "sub_0x56b2190 rbp+0x628 field");
static_assert(offsetof(sub_56b2190_rbp, f638) == 0x638, "sub_0x56b2190 rbp+0x638 field");
static_assert(offsetof(sub_56b2190_rbp, f648) == 0x648, "sub_0x56b2190 rbp+0x648 field");
static_assert(offsetof(sub_56b2190_rbp, f658) == 0x658, "sub_0x56b2190 rbp+0x658 field");
static_assert(offsetof(sub_56b2190_rbp, f668) == 0x668, "sub_0x56b2190 rbp+0x668 field");
static_assert(offsetof(sub_56b2190_rbp, f678) == 0x678, "sub_0x56b2190 rbp+0x678 field");
static_assert(offsetof(sub_56b2190_rbp, f688) == 0x688, "sub_0x56b2190 rbp+0x688 field");
static_assert(offsetof(sub_56b2190_rbp, f6ac) == 0x6ac, "sub_0x56b2190 rbp+0x6ac field");
static_assert(offsetof(sub_56b2190_rbp, f6bc) == 0x6bc, "sub_0x56b2190 rbp+0x6bc field");
static_assert(offsetof(sub_56b2190_rbp, f6cc) == 0x6cc, "sub_0x56b2190 rbp+0x6cc field");
static_assert(offsetof(sub_56b2190_rbp, f6dc) == 0x6dc, "sub_0x56b2190 rbp+0x6dc field");
static_assert(offsetof(sub_56b2190_rbp, f6ec) == 0x6ec, "sub_0x56b2190 rbp+0x6ec field");
static_assert(offsetof(sub_56b2190_rbp, f6fc) == 0x6fc, "sub_0x56b2190 rbp+0x6fc field");
static_assert(offsetof(sub_56b2190_rbp, f70c) == 0x70c, "sub_0x56b2190 rbp+0x70c field");
static_assert(offsetof(sub_56b2190_rbp, f71c) == 0x71c, "sub_0x56b2190 rbp+0x71c field");
static_assert(offsetof(sub_56b2190_rbp, f75c) == 0x75c, "sub_0x56b2190 rbp+0x75c field");
static_assert(offsetof(sub_56b2190_rbp, f760) == 0x760, "sub_0x56b2190 rbp+0x760 field");
static_assert(offsetof(sub_56b2190_rbp, f770) == 0x770, "sub_0x56b2190 rbp+0x770 field");
static_assert(offsetof(sub_56b2190_rbp, f7b4) == 0x7b4, "sub_0x56b2190 rbp+0x7b4 field");
static_assert(offsetof(sub_56b2190_rbp, f7b8) == 0x7b8, "sub_0x56b2190 rbp+0x7b8 field");
static_assert(offsetof(sub_56b2190_rbp, f7c0) == 0x7c0, "sub_0x56b2190 rbp+0x7c0 field");
static_assert(offsetof(sub_56b2190_rbp, f7d0) == 0x7d0, "sub_0x56b2190 rbp+0x7d0 field");
static_assert(offsetof(sub_56b2190_rbp, f7d8) == 0x7d8, "sub_0x56b2190 rbp+0x7d8 field");
static_assert(offsetof(sub_56b2190_rbp, f7e0) == 0x7e0, "sub_0x56b2190 rbp+0x7e0 field");
static_assert(offsetof(sub_56b2190_rbp, f7f0) == 0x7f0, "sub_0x56b2190 rbp+0x7f0 field");
static_assert(offsetof(sub_56b2190_rbp, f7f8) == 0x7f8, "sub_0x56b2190 rbp+0x7f8 field");
static_assert(offsetof(sub_56b2190_rbp, f808) == 0x808, "sub_0x56b2190 rbp+0x808 field");
static_assert(offsetof(sub_56b2190_rbp, f810) == 0x810, "sub_0x56b2190 rbp+0x810 field");
static_assert(offsetof(sub_56b2190_rbp, f820) == 0x820, "sub_0x56b2190 rbp+0x820 field");
static_assert(offsetof(sub_56b2190_rbp, f828) == 0x828, "sub_0x56b2190 rbp+0x828 field");
static_assert(offsetof(sub_56b2190_rbp, f830) == 0x830, "sub_0x56b2190 rbp+0x830 field");
static_assert(offsetof(sub_56b2190_rbp, f840) == 0x840, "sub_0x56b2190 rbp+0x840 field");
static_assert(offsetof(sub_56b2190_rbp, f848) == 0x848, "sub_0x56b2190 rbp+0x848 field");
static_assert(offsetof(sub_56b2190_rbp, f850) == 0x850, "sub_0x56b2190 rbp+0x850 field");
static_assert(offsetof(sub_56b2190_rbp, f880) == 0x880, "sub_0x56b2190 rbp+0x880 field");
static_assert(offsetof(sub_56b2190_rbp, f888) == 0x888, "sub_0x56b2190 rbp+0x888 field");
static_assert(offsetof(sub_56b2190_rbp, f890) == 0x890, "sub_0x56b2190 rbp+0x890 field");
static_assert(offsetof(sub_56b2190_rbp, f8a0) == 0x8a0, "sub_0x56b2190 rbp+0x8a0 field");
static_assert(offsetof(sub_56b2190_rbp, f8b0) == 0x8b0, "sub_0x56b2190 rbp+0x8b0 field");
static_assert(offsetof(sub_56b2190_rbp, f8b8) == 0x8b8, "sub_0x56b2190 rbp+0x8b8 field");
static_assert(offsetof(sub_56b2190_rbp, f8c0) == 0x8c0, "sub_0x56b2190 rbp+0x8c0 field");
static_assert(offsetof(sub_56b2190_rbp, f8c8) == 0x8c8, "sub_0x56b2190 rbp+0x8c8 field");
static_assert(offsetof(sub_56b2190_rbp, f8d0) == 0x8d0, "sub_0x56b2190 rbp+0x8d0 field");
static_assert(offsetof(sub_56b2190_rbp, f8d8) == 0x8d8, "sub_0x56b2190 rbp+0x8d8 field");
static_assert(offsetof(sub_56b2190_rbp, f8e0) == 0x8e0, "sub_0x56b2190 rbp+0x8e0 field");
static_assert(offsetof(sub_56b2190_rbp, f8e8) == 0x8e8, "sub_0x56b2190 rbp+0x8e8 field");
static_assert(offsetof(sub_56b2190_rbp, f8f0) == 0x8f0, "sub_0x56b2190 rbp+0x8f0 field");
static_assert(offsetof(sub_56b2190_rbp, f900) == 0x900, "sub_0x56b2190 rbp+0x900 field");
static_assert(offsetof(sub_56b2190_rbp, f908) == 0x908, "sub_0x56b2190 rbp+0x908 field");
static_assert(offsetof(sub_56b2190_rbp, f910) == 0x910, "sub_0x56b2190 rbp+0x910 field");
static_assert(offsetof(sub_56b2190_rbp, f918) == 0x918, "sub_0x56b2190 rbp+0x918 field");
static_assert(offsetof(sub_56b2190_rbp, f920) == 0x920, "sub_0x56b2190 rbp+0x920 field");
static_assert(offsetof(sub_56b2190_rbp, f928) == 0x928, "sub_0x56b2190 rbp+0x928 field");
static_assert(offsetof(sub_56b2190_rbp, f930) == 0x930, "sub_0x56b2190 rbp+0x930 field");
static_assert(offsetof(sub_56b2190_rbp, f938) == 0x938, "sub_0x56b2190 rbp+0x938 field");
static_assert(offsetof(sub_56b2190_rbp, f940) == 0x940, "sub_0x56b2190 rbp+0x940 field");
static_assert(offsetof(sub_56b2190_rbp, f948) == 0x948, "sub_0x56b2190 rbp+0x948 field");
static_assert(offsetof(sub_56b2190_rbp, f950) == 0x950, "sub_0x56b2190 rbp+0x950 field");
static_assert(offsetof(sub_56b2190_rbp, f958) == 0x958, "sub_0x56b2190 rbp+0x958 field");
static_assert(offsetof(sub_56b2190_rbp, f964) == 0x964, "sub_0x56b2190 rbp+0x964 field");
static_assert(offsetof(sub_56b2190_rbp, f968) == 0x968, "sub_0x56b2190 rbp+0x968 field");
static_assert(offsetof(sub_56b2190_rbp, f970) == 0x970, "sub_0x56b2190 rbp+0x970 field");
static_assert(offsetof(sub_56b2190_rbp, f980) == 0x980, "sub_0x56b2190 rbp+0x980 field");
static_assert(offsetof(sub_56b2190_rbp, fa00) == 0xa00, "sub_0x56b2190 rbp+0xa00 field");
static_assert(offsetof(sub_56b2190_rbp, fa08) == 0xa08, "sub_0x56b2190 rbp+0xa08 field");
static_assert(offsetof(sub_56b2190_rbp, fa10) == 0xa10, "sub_0x56b2190 rbp+0xa10 field");
static_assert(offsetof(sub_56b2190_rbp, fa18) == 0xa18, "sub_0x56b2190 rbp+0xa18 field");
static_assert(sizeof(sub_56b2190_rbp) >= 0xa20, "sub_0x56b2190 rbp sizeof lower bound");

static_assert(offsetof(sub_56b2190_rbx, f0) == 0x0, "sub_0x56b2190 rbx+0x0 field");
static_assert(offsetof(sub_56b2190_rbx, f10) == 0x10, "sub_0x56b2190 rbx+0x10 field");
static_assert(offsetof(sub_56b2190_rbx, f18) == 0x18, "sub_0x56b2190 rbx+0x18 field");
static_assert(offsetof(sub_56b2190_rbx, f28) == 0x28, "sub_0x56b2190 rbx+0x28 field");
static_assert(sizeof(sub_56b2190_rbx) >= 0x29, "sub_0x56b2190 rbx sizeof lower bound");

static_assert(offsetof(sub_56b2190_rdi, f0) == 0x0, "sub_0x56b2190 rdi+0x0 field");
static_assert(offsetof(sub_56b2190_rdi, f10) == 0x10, "sub_0x56b2190 rdi+0x10 field");
static_assert(offsetof(sub_56b2190_rdi, f20) == 0x20, "sub_0x56b2190 rdi+0x20 field");
static_assert(offsetof(sub_56b2190_rdi, f5c) == 0x5c, "sub_0x56b2190 rdi+0x5c field");
static_assert(offsetof(sub_56b2190_rdi, fa0) == 0xa0, "sub_0x56b2190 rdi+0xa0 field");
static_assert(offsetof(sub_56b2190_rdi, fa10) == 0xa10, "sub_0x56b2190 rdi+0xa10 field");
static_assert(sizeof(sub_56b2190_rdi) >= 0xa18, "sub_0x56b2190 rdi sizeof lower bound");

static_assert(offsetof(sub_56b2190_rsi, f0) == 0x0, "sub_0x56b2190 rsi+0x0 field");
static_assert(offsetof(sub_56b2190_rsi, f10) == 0x10, "sub_0x56b2190 rsi+0x10 field");
static_assert(offsetof(sub_56b2190_rsi, f20) == 0x20, "sub_0x56b2190 rsi+0x20 field");
static_assert(offsetof(sub_56b2190_rsi, f48) == 0x48, "sub_0x56b2190 rsi+0x48 field");
static_assert(offsetof(sub_56b2190_rsi, f4c) == 0x4c, "sub_0x56b2190 rsi+0x4c field");
static_assert(sizeof(sub_56b2190_rsi) >= 0x5c, "sub_0x56b2190 rsi sizeof lower bound");

static_assert(offsetof(sub_56b2190_rsp, f20) == 0x20, "sub_0x56b2190 rsp+0x20 field");
static_assert(offsetof(sub_56b2190_rsp, f80) == 0x80, "sub_0x56b2190 rsp+0x80 field");
static_assert(sizeof(sub_56b2190_rsp) >= 0x81, "sub_0x56b2190 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56b2190  push rbp; 0x56b2191  push r15; 0x56b2193  push r14; 0x56b2195  push r13
uintptr_t sub_56b2190(void* self, void* a2, std::uint32_t a3, void* a4,
                      void* a5, std::uint8_t a6, void* a7, void* a8);

} // namespace native::helpers
