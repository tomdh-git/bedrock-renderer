#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56af0f0, reverse-engineered from the disassembly
// of [0x56af0f0, 0x56b05c5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rdx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 75,slot 76,slot 77  (R/W cited: 0x56af132:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56af136:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56af141:R)
    std::uint8_t pad0x29[0x37];   // +0x29..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x56af168:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56afd35:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56afd2d:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56afd22:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56afd39:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56afd31:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56af86f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56af920:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56af85f:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56af864:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56af8e9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_r14 {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x56af606:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56af615:R)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x56af624:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x56af633:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R  (R/W cited: 0x56af642:R)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x56af651:R)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R  (R/W cited: 0x56af660:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R  (R/W cited: 0x56af66f:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x56af67e:R)
    std::uint8_t pad0x199[0x13];   // +0x199..+0x1ab padding (no observed access)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x56af69a:R)
    std::uint64_t f1bc[2];   // // +0x1bc: std::uint64_t[2] R  (R/W cited: 0x56af6a9:R)
    std::uint64_t f1cc[2];   // // +0x1cc: std::uint64_t[2] R  (R/W cited: 0x56af6b8:R)
    std::uint64_t f1dc[2];   // // +0x1dc: std::uint64_t[2] R  (R/W cited: 0x56af6c7:R)
    std::uint64_t f1ec[2];   // // +0x1ec: std::uint64_t[2] R  (R/W cited: 0x56af6d6:R)
    std::uint64_t f1fc[2];   // // +0x1fc: std::uint64_t[2] R  (R/W cited: 0x56af6e5:R)
    std::uint64_t f20c[2];   // // +0x20c: std::uint64_t[2] R  (R/W cited: 0x56af6f4:R)
    std::uint64_t f21c[2];   // // +0x21c: std::uint64_t[2] R  (R/W cited: 0x56af703:R)
    std::uint8_t f22c;   // // +0x22c: std::uint8_t R  (R/W cited: 0x56af712:R)
    std::uint8_t pad0x22d[0x13];   // +0x22d..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x56af1b4:R)
    std::uint8_t pad0x241[0x17];   // +0x241..+0x257 padding (no observed access)
    std::uint64_t f258;   // // +0x258: std::uint64_t R  (R/W cited: 0x56af486:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0x56af4c2:R)
    std::uint64_t f268;   // // +0x268: std::uint64_t R  (R/W cited: 0x56af49c:R, 0x56af4b3:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56af25c:R, 0x56af7d5:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56af7d0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56af27c:R, 0x56af2af:R, 0x56af32f:R, 0x56af362:R, 0x56af39c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 322,slot 335  (R/W cited: 0x56af1d2:R, 0x56af307:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 335  (R/W cited: 0x56af27f:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 335  (R/W cited: 0x56af2bf:R)
    std::uint8_t pad0x28[0x9a8];   // +0x28..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x56af30b:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0,slot 335  (R/W cited: 0x56af328:R, 0x56af35b:R, 0x56af395:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56afdf5:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56afe21:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x56afe2c:W, 0x56b0207:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56afe30:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56afdf8:W, 0x56afe34:W, 0x56b0201:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56afe62:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56afe66:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56afe6a:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56afe6e:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56afe79:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56afe87:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56afe95:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56afea3:W)
    std::uint8_t pad0xc8[0x14];   // +0xc8..+0xdb padding (no observed access)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56afed2:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56afed9:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56afee7:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56afef5:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56aff03:W)
    std::uint64_t f12c[2];   // // +0x12c: std::uint64_t[2] W  (R/W cited: 0x56aff11:W)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] W  (R/W cited: 0x56aff1f:W)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] W  (R/W cited: 0x56aff2d:W)
    std::uint8_t pad0x15c[0x30];   // +0x15c..+0x18b padding (no observed access)
    std::uint8_t f18c;   // // +0x18c: std::uint8_t W  (R/W cited: 0x56aff89:W)
    std::uint8_t pad0x18d[0x3];   // +0x18d..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x56aff96:W)
    std::uint8_t pad0x191[0xf];   // +0x191..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x56aff72:W, 0x56aff9d:W)
    std::uint8_t pad0x1a1[0x43];   // +0x1a1..+0x1e3 padding (no observed access)
    std::uint8_t f1e4;   // // +0x1e4: std::uint8_t W  (R/W cited: 0x56aff42:W, 0x56affd0:W)
    std::uint8_t pad0x1e5[0x3];   // +0x1e5..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x56b0023:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0x56b01ac:R, 0x56b01fa:W)
    std::uint8_t pad0x1f8[0x8];   // +0x1f8..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x56b01e4:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56b019f:R, 0x56b01ef:W)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x56affd7:W)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x56b0057:R, 0x56b017a:R)
    std::uint8_t pad0x219[0x37];   // +0x219..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x56b002a:W, 0x56b003f:W, 0x56b0064:W, 0x56b016e:R, 0x56b0194:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x56b00db:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260;   // // +0x260: std::uint64_t R/W  (R/W cited: 0x56b0119:R, 0x56b0167:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x56b0151:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56b010c:R, 0x56b015c:W)
    std::uint64_t f280;   // // +0x280: std::uint64_t W  (R/W cited: 0x56b0095:W)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x56af982:R)
    std::uint8_t pad0x289[0x27];   // +0x289..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56af321:W, 0x56af346:R, 0x56af354:W, 0x56af379:R, 0x56af38e:W, 0x56af3a3:R, 0x56af9df:W, 0x56afd85:R, 0x56afdb1:W, 0x56b03de:R, 0x56b042c:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x56af9e6:W, 0x56afd8c:R, 0x56afd9b:W, 0x56b0416:W)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R/W  (R/W cited: 0x56afda6:W, 0x56b03ca:R, 0x56b0421:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R/W  (R/W cited: 0x56afa11:W, 0x56afdb8:R, 0x56b03be:R)
    std::uint8_t pad0x2d1[0xf];   // +0x2d1..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56afa1f:W, 0x56afdc3:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56afa4e:W, 0x56afde7:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] R/W  (R/W cited: 0x56afa80:W, 0x56afe13:R)
    std::uint64_t f318[2];   // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0x56afa8e:W, 0x56afe1a:R, 0x56afe25:W, 0x56b03a2:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x56afa95:W, 0x56afe01:R, 0x56afe08:W)
    std::uint8_t f330;   // // +0x330: std::uint8_t R/W  (R/W cited: 0x56afa54:W, 0x56afa9c:W, 0x56afdee:R, 0x56b0399:R)
    std::uint8_t pad0x331[0x17];   // +0x331..+0x347 padding (no observed access)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56aface:W, 0x56afe46:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56afad5:W, 0x56afe4d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x56afadc:W, 0x56afe54:R)
    std::uint64_t f378[2];   // // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56afae3:W, 0x56afe5b:R)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (R/W cited: 0x56afaf1:W, 0x56afe72:R)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] R/W  (R/W cited: 0x56afaff:W, 0x56afe80:R)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x56afb0d:W, 0x56afe8e:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] R/W  (R/W cited: 0x56afb1b:W, 0x56afe9c:R)
    std::uint8_t pad0x3c8[0x14];   // +0x3c8..+0x3db padding (no observed access)
    std::uint64_t f3dc[2];   // // +0x3dc: std::uint64_t[2] R/W  (R/W cited: 0x56afb4c:W, 0x56afec4:R)
    std::uint64_t f3ec[2];   // // +0x3ec: std::uint64_t[2] R/W  (R/W cited: 0x56afb53:W, 0x56afecb:R)
    std::uint64_t f3fc[2];   // // +0x3fc: std::uint64_t[2] R/W  (R/W cited: 0x56afb61:W, 0x56afee0:R)
    std::uint64_t f40c[2];   // // +0x40c: std::uint64_t[2] R/W  (R/W cited: 0x56afb6f:W, 0x56afeee:R)
    std::uint64_t f41c[2];   // // +0x41c: std::uint64_t[2] R/W  (R/W cited: 0x56afb7d:W, 0x56afefc:R)
    std::uint64_t f42c[2];   // // +0x42c: std::uint64_t[2] R/W  (R/W cited: 0x56afb8b:W, 0x56aff0a:R)
    std::uint64_t f43c[2];   // // +0x43c: std::uint64_t[2] R/W  (R/W cited: 0x56afb99:W, 0x56aff18:R)
    std::uint64_t f44c[2];   // // +0x44c: std::uint64_t[2] R/W  (R/W cited: 0x56afba7:W, 0x56aff26:R)
    std::uint8_t pad0x45c[0x30];   // +0x45c..+0x48b padding (no observed access)
    std::uint8_t f48c;   // // +0x48c: std::uint8_t R/W  (R/W cited: 0x56afbfc:W, 0x56aff82:R)
    std::uint8_t pad0x48d[0x3];   // +0x48d..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0x56afc09:W, 0x56aff8f:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t R/W  (R/W cited: 0x56afbe5:W, 0x56afc10:W, 0x56aff79:R)
    std::uint8_t pad0x4a1[0x43];   // +0x4a1..+0x4e3 padding (no observed access)
    std::uint8_t f4e4;   // // +0x4e4: std::uint8_t R/W  (R/W cited: 0x56afbbd:W, 0x56afc3b:W, 0x56aff49:R)
    std::uint8_t pad0x4e5[0x3];   // +0x4e5..+0x4e7 padding (no observed access)
    std::uint64_t f4e8;   // // +0x4e8: std::uint64_t R/W  (R/W cited: 0x56afc87:W, 0x56b0015:R)
    std::uint64_t f4f0;   // // +0x4f0: std::uint64_t R/W  (R/W cited: 0x56b000e:W, 0x56b0344:R, 0x56b0392:W)
    std::uint8_t pad0x4f8[0x8];   // +0x4f8..+0x4ff padding (no observed access)
    std::uint64_t f500;   // // +0x500: std::uint64_t W  (R/W cited: 0x56afff8:W, 0x56b037c:W)
    std::uint64_t f508;   // // +0x508: std::uint64_t R/W  (R/W cited: 0x56b0003:W, 0x56b0337:R, 0x56b0387:W)
    std::uint64_t f510;   // // +0x510: std::uint64_t W  (R/W cited: 0x56afc42:W)
    std::uint8_t f518;   // // +0x518: std::uint8_t R/W  (R/W cited: 0x56af97b:R, 0x56afc95:W)
    std::uint8_t pad0x519[0x37];   // +0x519..+0x54f padding (no observed access)
    std::uint64_t f550;   // // +0x550: std::uint64_t R/W  (R/W cited: 0x56afc9c:W, 0x56b001c:R, 0x56b006b:R, 0x56b008a:W, 0x56b030d:R, 0x56b032c:W)
    std::uint8_t pad0x558[0x8];   // +0x558..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t R/W  (R/W cited: 0x56af173:R, 0x56af1a0:R, 0x56af1dd:W, 0x56af20e:R, 0x56af2b2:R)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t W  (R/W cited: 0x56af1e4:W)
    std::uint8_t pad0x569[0x2f];   // +0x569..+0x597 padding (no observed access)
    std::uint64_t f598;   // // +0x598: std::uint64_t R/W  (R/W cited: 0x56af1eb:W, 0x56af268:R, 0x56af295:R)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t R/W  (R/W cited: 0x56af336:R, 0x56af369:R, 0x56af387:W, 0x56af3b3:R, 0x56af446:R, 0x56af48d:W, 0x56afa0a:R)
    std::uint8_t pad0x5a1[0x7];   // +0x5a1..+0x5a7 padding (no observed access)
    std::uint8_t f5a8;   // // +0x5a8: std::uint8_t W  (R/W cited: 0x56af4c9:W)
    std::uint8_t pad0x5a9[0x7];   // +0x5a9..+0x5af padding (no observed access)
    std::uint64_t f5b0;   // // +0x5b0: std::uint64_t R/W  (R/W cited: 0x56af4d0:W, 0x56afa18:R)
    std::uint8_t pad0x5b8[0x18];   // +0x5b8..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R/W  (R/W cited: 0x56af4ea:W, 0x56afa40:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] R/W  (R/W cited: 0x56af4f8:W, 0x56afa72:R)
    std::uint64_t f5e8[2];   // // +0x5e8: std::uint64_t[2] R/W  (R/W cited: 0x56af5a3:W, 0x56afa79:R, 0x56afa87:W, 0x56b04e7:R)
    // // +0x5f0: std::uint8_t W  (R/W cited: 0x56af5aa:W, 0x56af5d5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f5f8;   // // +0x5f8: std::uint64_t R/W  (R/W cited: 0x56af5bc:W, 0x56afa60:R, 0x56afa67:W)
    std::uint8_t f600;   // // +0x600: std::uint8_t R/W  (R/W cited: 0x56af4f1:W, 0x56af5f8:W, 0x56afa47:R, 0x56b04da:R)
    std::uint8_t pad0x601[0x7];   // +0x601..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x56af5ff:W, 0x56af7bf:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0x56af7c9:W)
    std::uint8_t pad0x611[0x7];   // +0x611..+0x617 padding (no observed access)
    std::uint64_t f618[2];   // // +0x618: std::uint64_t[2] R/W  (R/W cited: 0x56af60e:W, 0x56afab2:R)
    std::uint64_t f628[2];   // // +0x628: std::uint64_t[2] R/W  (R/W cited: 0x56af61d:W, 0x56afab9:R)
    std::uint64_t f638[2];   // // +0x638: std::uint64_t[2] R/W  (R/W cited: 0x56af62c:W, 0x56afac0:R)
    std::uint64_t f648[2];   // // +0x648: std::uint64_t[2] R/W  (R/W cited: 0x56af63b:W, 0x56afac7:R)
    std::uint64_t f658[2];   // // +0x658: std::uint64_t[2] R/W  (R/W cited: 0x56af64a:W, 0x56afaea:R)
    std::uint64_t f668[2];   // // +0x668: std::uint64_t[2] R/W  (R/W cited: 0x56af659:W, 0x56afaf8:R)
    std::uint64_t f678[2];   // // +0x678: std::uint64_t[2] R/W  (R/W cited: 0x56af668:W, 0x56afb06:R)
    std::uint64_t f688[2];   // // +0x688: std::uint64_t[2] R/W  (R/W cited: 0x56af677:W, 0x56afb14:R)
    std::uint8_t pad0x698[0x14];   // +0x698..+0x6ab padding (no observed access)
    std::uint64_t f6ac[2];   // // +0x6ac: std::uint64_t[2] R/W  (R/W cited: 0x56af6a2:W, 0x56afb3e:R)
    std::uint64_t f6bc[2];   // // +0x6bc: std::uint64_t[2] R/W  (R/W cited: 0x56af6b1:W, 0x56afb45:R)
    std::uint64_t f6cc[2];   // // +0x6cc: std::uint64_t[2] R/W  (R/W cited: 0x56af6c0:W, 0x56afb5a:R)
    std::uint64_t f6dc[2];   // // +0x6dc: std::uint64_t[2] R/W  (R/W cited: 0x56af6cf:W, 0x56afb68:R)
    std::uint64_t f6ec[2];   // // +0x6ec: std::uint64_t[2] R/W  (R/W cited: 0x56af6de:W, 0x56afb76:R)
    std::uint64_t f6fc[2];   // // +0x6fc: std::uint64_t[2] R/W  (R/W cited: 0x56af6ed:W, 0x56afb84:R)
    std::uint64_t f70c[2];   // // +0x70c: std::uint64_t[2] R/W  (R/W cited: 0x56af6fc:W, 0x56afb92:R)
    std::uint64_t f71c[2];   // // +0x71c: std::uint64_t[2] R/W  (R/W cited: 0x56af70b:W, 0x56afba0:R)
    std::uint8_t pad0x72c[0x30];   // +0x72c..+0x75b padding (no observed access)
    std::uint8_t f75c;   // // +0x75c: std::uint8_t R/W  (R/W cited: 0x56af776:W, 0x56afbf5:R)
    std::uint8_t pad0x75d[0x3];   // +0x75d..+0x75f padding (no observed access)
    std::uint8_t f760;   // // +0x760: std::uint8_t R/W  (R/W cited: 0x56af780:W, 0x56afc02:R)
    std::uint8_t pad0x761[0xf];   // +0x761..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x56af757:W, 0x56af787:W, 0x56afbec:R)
    std::uint8_t pad0x771[0x43];   // +0x771..+0x7b3 padding (no observed access)
    std::uint8_t f7b4;   // // +0x7b4: std::uint8_t R/W  (R/W cited: 0x56af724:W, 0x56af7b8:W, 0x56afbc4:R)
    std::uint8_t pad0x7b5[0x3];   // +0x7b5..+0x7b7 padding (no observed access)
    std::uint64_t f7b8;   // // +0x7b8: std::uint64_t R/W  (R/W cited: 0x56af14c:R, 0x56af218:R, 0x56af29f:R, 0x56af2df:R, 0x56af858:W, 0x56af96d:R, 0x56afc80:R)
    std::uint64_t f7c0;   // // +0x7c0: std::uint64_t R/W  (R/W cited: 0x56af814:R, 0x56af837:R, 0x56afc4d:R, 0x56afc79:W, 0x56b0485:R, 0x56b04d3:W)
    std::uint8_t pad0x7c8[0x8];   // +0x7c8..+0x7cf padding (no observed access)
    std::uint64_t f7d0;   // // +0x7d0: std::uint64_t W  (R/W cited: 0x56af830:W, 0x56afc63:W, 0x56b04bd:W)
    std::uint64_t f7d8;   // // +0x7d8: std::uint64_t R/W  (R/W cited: 0x56af7d9:W, 0x56afc6e:W, 0x56b0478:R, 0x56b04c8:W)
    std::uint64_t f7e0;   // // +0x7e0: std::uint64_t W  (R/W cited: 0x56af7e4:W)
    std::uint8_t pad0x7e8[0x8];   // +0x7e8..+0x7ef padding (no observed access)
    std::uint64_t f7f0;   // // +0x7f0: std::uint64_t R  (R/W cited: 0x56af3ff:R, 0x56af851:R)
    void* f7f8;   // // +0x7f8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56af7fe:R, 0x56af807:R, 0x56b0541:R)
    std::uint8_t pad0x800[0x8];   // +0x800..+0x807 padding (no observed access)
    void* f808;   // // +0x808: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56af7ef:R)
    std::uint64_t f810;   // // +0x810: std::uint64_t R  (R/W cited: 0x56af7f6:R, 0x56b0530:R)
    std::uint8_t pad0x818[0x8];   // +0x818..+0x81f padding (no observed access)
    std::uint64_t f820;   // // +0x820: std::uint64_t R/W  (R/W cited: 0x56af899:W, 0x56af8ac:R, 0x56af93b:W, 0x56af9c3:R, 0x56afd7e:W, 0x56b00d4:R)
    std::uint8_t f828;   // // +0x828: std::uint8_t W  (R/W cited: 0x56afd49:W, 0x56b00cd:W)
    std::uint8_t pad0x829[0x7];   // +0x829..+0x82f padding (no observed access)
    std::uint64_t f830[2];   // // +0x830: std::uint64_t[2] R/W  (R/W cited: 0x56af942:W, 0x56af9ca:R, 0x56afd70:W)
    // // +0x838: std::uint64_t W  (R/W cited: 0x56af949:W, 0x56b00b7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f840;   // // +0x840: std::uint64_t W  (R/W cited: 0x56afd77:W, 0x56b00c2:W)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x56afd3e:W)
    std::uint8_t f850;   // // +0x850: std::uint8_t R  (R/W cited: 0x56afd1b:R, 0x56b00a0:R)
    std::uint8_t pad0x851[0x2f];   // +0x851..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R  (R/W cited: 0x56afca3:R, 0x56afcb3:R)
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x56afcba:R, 0x56afcd3:W, 0x56b02d5:R)
    std::uint64_t f890[2];   // // +0x890: std::uint64_t[2] R  (R/W cited: 0x56afd50:R, 0x56afd57:R)
    // // +0x898: std::uint64_t W  (R/W cited: 0x56afd5e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8a0;   // // +0x8a0: std::uint64_t R/W  (R/W cited: 0x56afcc1:R, 0x56afcc8:W, 0x56b02c8:R)
    std::uint8_t pad0x8a8[0x8];   // +0x8a8..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56af415:W, 0x56b0231:R)
    std::uint64_t f8b8;   // // +0x8b8: std::uint64_t R/W  (R/W cited: 0x56af124:W, 0x56b00f8:R)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R/W  (R/W cited: 0x56af3f8:W, 0x56af525:R)
    std::uint8_t pad0x8c1[0x7];   // +0x8c1..+0x8c7 padding (no observed access)
    std::uint64_t f8c8;   // // +0x8c8: std::uint64_t R/W  (R/W cited: 0x56af3cb:W, 0x56af532:R)
    std::uint64_t f8d0;   // // +0x8d0: std::uint64_t R/W  (R/W cited: 0x56af145:W, 0x56af73f:R)
    std::uint64_t f8d8;   // // +0x8d8: std::uint64_t R/W  (R/W cited: 0x56af16c:W, 0x56af78e:R)
    std::uint8_t f8e0;   // // +0x8e0: std::uint8_t R/W  (R/W cited: 0x56af13a:W, 0x56af1a7:R)
    std::uint8_t pad0x8e1[0x7];   // +0x8e1..+0x8e7 padding (no observed access)
    std::uint64_t f8e8;   // // +0x8e8: std::uint64_t R/W  (R/W cited: 0x56af157:W, 0x56af406:R)
    std::uint64_t f8f0;   // // +0x8f0: std::uint64_t R/W  (R/W cited: 0x56af9d8:W, 0x56afa03:W, 0x56b0440:R)
    std::uint8_t pad0x8f8[0x8];   // +0x8f8..+0x8ff padding (no observed access)
    std::uint64_t f900;   // // +0x900: std::uint64_t W  (R/W cited: 0x56af9d1:W, 0x56af9ed:W)
    std::uint64_t f908;   // // +0x908: std::uint64_t R/W  (R/W cited: 0x56af9f8:W, 0x56b0433:R)
    std::uint64_t f910;   // // +0x910: std::uint64_t R/W  (R/W cited: 0x56af873:W, 0x56af98b:R, 0x56afcec:W)
    std::uint64_t f918;   // // +0x918: std::uint64_t R/W  (R/W cited: 0x56afce5:W, 0x56afd09:W, 0x56b0290:R)
    std::uint64_t f920;   // // +0x920: std::uint64_t W  (R/W cited: 0x56af87a:W, 0x56afd69:W)
    std::uint64_t f928;   // // +0x928: std::uint64_t R/W  (R/W cited: 0x56af885:W, 0x56af962:R, 0x56afcf3:W)
    std::uint64_t f930;   // // +0x930: std::uint64_t R/W  (R/W cited: 0x56afcfe:W, 0x56b0283:R)
    std::uint64_t f938;   // // +0x938: std::uint64_t W  (R/W cited: 0x56afcda:W)
    std::uint64_t f940;   // // +0x940: std::uint64_t R/W  (R/W cited: 0x56af43b:R, 0x56af4a6:W, 0x56af5dc:R)
    void* f948;   // // +0x948: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56af41c:W, 0x56af5c6:R, 0x56b03d5:R)
    std::uint64_t f950;   // // +0x950: std::uint64_t R/W  (R/W cited: 0x56af3dc:W, 0x56af546:R, 0x56af5b1:R)
    void* f958;   // // +0x958: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 335  (R/W cited: 0x56af161:W, 0x56af1cb:R, 0x56af300:R, 0x56af72b:R, 0x56af75e:R, 0x56af76b:R)
    std::uint8_t pad0x960[0x4];   // +0x960..+0x963 padding (no observed access)
    std::uint32_t f964;   // // +0x964: std::uint32_t R/W  (R/W cited: 0x56af17a:W, 0x56af199:R, 0x56af2ed:R, 0x56af312:R)
    std::uint64_t f968;   // // +0x968: std::uint64_t W  (R/W cited: 0x56af119:W)
    std::uint8_t f970;   // // +0x970: std::uint8_t R/W  (R/W cited: 0x56af112:W, 0x56b0577:R)
    std::uint8_t pad0x971[0xf];   // +0x971..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R/W  (R/W cited: 0x56af10b:W, 0x56b057e:R)
    std::uint8_t pad0x981[0x7f];   // +0x981..+0x9ff padding (no observed access)
    void* fa00;   // // +0xa00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56af12b:R, 0x56af21f:R, 0x56af2a6:R, 0x56af2e6:R, 0x56af974:R)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R  (R/W cited: 0x56af1bb:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56afd26:R)
    std::uint64_t fa18;   // // +0xa18: std::uint64_t R  (R/W cited: 0x56afd10:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56af230:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56af23c:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56af240:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56af249:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56af4bc:RW, 0x56af539:R, 0x56af55f:R, 0x56af56d:R, 0x56af570:R, 0x56af582:R, 0x56af719:R, 0x56af746:R, 0x56af795:R, 0x56afc54:R, 0x56b00e5:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56af992:R, 0x56b0120:R, 0x56b01b3:R, 0x56b023e:R, 0x56b0297:R, 0x56b02dc:R, 0x56b034b:R, 0x56b03e5:R, 0x56b0447:R, 0x56b048c:R, 0x56b0548:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x56af4af:RW, 0x56af567:RW, 0x56af585:R, 0x56af8dc:R, 0x56b0053:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56af57c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56af749:R, 0x56af798:R, 0x56afc57:R, 0x56b00f4:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x56af79c:R, 0x56b0080:R, 0x56b00ec:W, 0x56b018a:R, 0x56b0322:R)
    // // +0x2e: std::uint64_t[2] R  (R/W cited: 0x56af7a0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x30[0x2c];   // +0x30..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R  (R/W cited: 0x56af765:R)
    std::uint8_t pad0x5d[0x43];   // +0x5d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56af732:R)
    std::uint8_t pad0xa1[0x96f];   // +0xa1..+0xa0f padding (no observed access)
    void* fa10;   // // +0xa10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56af1f2:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56af68f:R, 0x56af8d9:R, 0x56afd17:R, 0x56b0050:R, 0x56b007d:R, 0x56b00e2:R, 0x56b0187:R, 0x56b031f:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56af685:R, 0x56b00f0:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56b00e8:R)
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x56af772:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint64_t f4c[2];   // // +0x4c: std::uint64_t[2] R  (R/W cited: 0x56af77c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56af0f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56af33d:W, 0x56af370:W, 0x56af3aa:W, 0x56b059e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56af103:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56af0f0_rdx, f10) == 0x10, "sub_0x56af0f0 rdx+0x10 field");
static_assert(offsetof(sub_56af0f0_rdx, f18) == 0x18, "sub_0x56af0f0 rdx+0x18 field");
static_assert(offsetof(sub_56af0f0_rdx, f28) == 0x28, "sub_0x56af0f0 rdx+0x28 field");
static_assert(offsetof(sub_56af0f0_rdx, f60) == 0x60, "sub_0x56af0f0 rdx+0x60 field");
static_assert(sizeof(sub_56af0f0_rdx) >= 0x61, "sub_0x56af0f0 rdx sizeof lower bound");

static_assert(offsetof(sub_56af0f0_r9, f0) == 0x0, "sub_0x56af0f0 r9+0x0 field");
static_assert(offsetof(sub_56af0f0_r9, f10) == 0x10, "sub_0x56af0f0 r9+0x10 field");
static_assert(sizeof(sub_56af0f0_r9) >= 0x18, "sub_0x56af0f0 r9 sizeof lower bound");

static_assert(offsetof(sub_56af0f0_r10, f0) == 0x0, "sub_0x56af0f0 r10+0x0 field");
static_assert(offsetof(sub_56af0f0_r10, f10) == 0x10, "sub_0x56af0f0 r10+0x10 field");
static_assert(offsetof(sub_56af0f0_r10, f20) == 0x20, "sub_0x56af0f0 r10+0x20 field");
static_assert(sizeof(sub_56af0f0_r10) >= 0x21, "sub_0x56af0f0 r10 sizeof lower bound");

static_assert(offsetof(sub_56af0f0_r12, f0) == 0x0, "sub_0x56af0f0 r12+0x0 field");
static_assert(offsetof(sub_56af0f0_r12, f10) == 0x10, "sub_0x56af0f0 r12+0x10 field");
static_assert(offsetof(sub_56af0f0_r12, f18) == 0x18, "sub_0x56af0f0 r12+0x18 field");
static_assert(offsetof(sub_56af0f0_r12, f28) == 0x28, "sub_0x56af0f0 r12+0x28 field");
static_assert(sizeof(sub_56af0f0_r12) >= 0x29, "sub_0x56af0f0 r12 sizeof lower bound");

static_assert(offsetof(sub_56af0f0_r14, f118) == 0x118, "sub_0x56af0f0 r14+0x118 field");
static_assert(offsetof(sub_56af0f0_r14, f128) == 0x128, "sub_0x56af0f0 r14+0x128 field");
static_assert(offsetof(sub_56af0f0_r14, f138) == 0x138, "sub_0x56af0f0 r14+0x138 field");
static_assert(offsetof(sub_56af0f0_r14, f148) == 0x148, "sub_0x56af0f0 r14+0x148 field");
static_assert(offsetof(sub_56af0f0_r14, f158) == 0x158, "sub_0x56af0f0 r14+0x158 field");
static_assert(offsetof(sub_56af0f0_r14, f168) == 0x168, "sub_0x56af0f0 r14+0x168 field");
static_assert(offsetof(sub_56af0f0_r14, f178) == 0x178, "sub_0x56af0f0 r14+0x178 field");
static_assert(offsetof(sub_56af0f0_r14, f188) == 0x188, "sub_0x56af0f0 r14+0x188 field");
static_assert(offsetof(sub_56af0f0_r14, f198) == 0x198, "sub_0x56af0f0 r14+0x198 field");
static_assert(offsetof(sub_56af0f0_r14, f1ac) == 0x1ac, "sub_0x56af0f0 r14+0x1ac field");
static_assert(offsetof(sub_56af0f0_r14, f1bc) == 0x1bc, "sub_0x56af0f0 r14+0x1bc field");
static_assert(offsetof(sub_56af0f0_r14, f1cc) == 0x1cc, "sub_0x56af0f0 r14+0x1cc field");
static_assert(offsetof(sub_56af0f0_r14, f1dc) == 0x1dc, "sub_0x56af0f0 r14+0x1dc field");
static_assert(offsetof(sub_56af0f0_r14, f1ec) == 0x1ec, "sub_0x56af0f0 r14+0x1ec field");
static_assert(offsetof(sub_56af0f0_r14, f1fc) == 0x1fc, "sub_0x56af0f0 r14+0x1fc field");
static_assert(offsetof(sub_56af0f0_r14, f20c) == 0x20c, "sub_0x56af0f0 r14+0x20c field");
static_assert(offsetof(sub_56af0f0_r14, f21c) == 0x21c, "sub_0x56af0f0 r14+0x21c field");
static_assert(offsetof(sub_56af0f0_r14, f22c) == 0x22c, "sub_0x56af0f0 r14+0x22c field");
static_assert(offsetof(sub_56af0f0_r14, f240) == 0x240, "sub_0x56af0f0 r14+0x240 field");
static_assert(offsetof(sub_56af0f0_r14, f258) == 0x258, "sub_0x56af0f0 r14+0x258 field");
static_assert(offsetof(sub_56af0f0_r14, f260) == 0x260, "sub_0x56af0f0 r14+0x260 field");
static_assert(offsetof(sub_56af0f0_r14, f268) == 0x268, "sub_0x56af0f0 r14+0x268 field");
static_assert(sizeof(sub_56af0f0_r14) >= 0x270, "sub_0x56af0f0 r14 sizeof lower bound");

static_assert(offsetof(sub_56af0f0_r15, f0) == 0x0, "sub_0x56af0f0 r15+0x0 field");
static_assert(offsetof(sub_56af0f0_r15, f10) == 0x10, "sub_0x56af0f0 r15+0x10 field");
static_assert(sizeof(sub_56af0f0_r15) >= 0x20, "sub_0x56af0f0 r15 sizeof lower bound");

static_assert(offsetof(sub_56af0f0_rax, f0) == 0x0, "sub_0x56af0f0 rax+0x0 field");
static_assert(offsetof(sub_56af0f0_rax, f8) == 0x8, "sub_0x56af0f0 rax+0x8 field");
static_assert(offsetof(sub_56af0f0_rax, f10) == 0x10, "sub_0x56af0f0 rax+0x10 field");
static_assert(offsetof(sub_56af0f0_rax, f20) == 0x20, "sub_0x56af0f0 rax+0x20 field");
static_assert(offsetof(sub_56af0f0_rax, f9d0) == 0x9d0, "sub_0x56af0f0 rax+0x9d0 field");
static_assert(offsetof(sub_56af0f0_rax, fa78) == 0xa78, "sub_0x56af0f0 rax+0xa78 field");
static_assert(sizeof(sub_56af0f0_rax) >= 0xa80, "sub_0x56af0f0 rax sizeof lower bound");

static_assert(offsetof(sub_56af0f0_rbp, f0) == 0x0, "sub_0x56af0f0 rbp+0x0 field");
static_assert(offsetof(sub_56af0f0_rbp, f8) == 0x8, "sub_0x56af0f0 rbp+0x8 field");
static_assert(offsetof(sub_56af0f0_rbp, f18) == 0x18, "sub_0x56af0f0 rbp+0x18 field");
static_assert(offsetof(sub_56af0f0_rbp, f28) == 0x28, "sub_0x56af0f0 rbp+0x28 field");
static_assert(offsetof(sub_56af0f0_rbp, f30) == 0x30, "sub_0x56af0f0 rbp+0x30 field");
static_assert(offsetof(sub_56af0f0_rbp, f48) == 0x48, "sub_0x56af0f0 rbp+0x48 field");
static_assert(offsetof(sub_56af0f0_rbp, f58) == 0x58, "sub_0x56af0f0 rbp+0x58 field");
static_assert(offsetof(sub_56af0f0_rbp, f68) == 0x68, "sub_0x56af0f0 rbp+0x68 field");
static_assert(offsetof(sub_56af0f0_rbp, f78) == 0x78, "sub_0x56af0f0 rbp+0x78 field");
static_assert(offsetof(sub_56af0f0_rbp, f88) == 0x88, "sub_0x56af0f0 rbp+0x88 field");
static_assert(offsetof(sub_56af0f0_rbp, f98) == 0x98, "sub_0x56af0f0 rbp+0x98 field");
static_assert(offsetof(sub_56af0f0_rbp, fa8) == 0xa8, "sub_0x56af0f0 rbp+0xa8 field");
static_assert(offsetof(sub_56af0f0_rbp, fb8) == 0xb8, "sub_0x56af0f0 rbp+0xb8 field");
static_assert(offsetof(sub_56af0f0_rbp, fdc) == 0xdc, "sub_0x56af0f0 rbp+0xdc field");
static_assert(offsetof(sub_56af0f0_rbp, fec) == 0xec, "sub_0x56af0f0 rbp+0xec field");
static_assert(offsetof(sub_56af0f0_rbp, ffc) == 0xfc, "sub_0x56af0f0 rbp+0xfc field");
static_assert(offsetof(sub_56af0f0_rbp, f10c) == 0x10c, "sub_0x56af0f0 rbp+0x10c field");
static_assert(offsetof(sub_56af0f0_rbp, f11c) == 0x11c, "sub_0x56af0f0 rbp+0x11c field");
static_assert(offsetof(sub_56af0f0_rbp, f12c) == 0x12c, "sub_0x56af0f0 rbp+0x12c field");
static_assert(offsetof(sub_56af0f0_rbp, f13c) == 0x13c, "sub_0x56af0f0 rbp+0x13c field");
static_assert(offsetof(sub_56af0f0_rbp, f14c) == 0x14c, "sub_0x56af0f0 rbp+0x14c field");
static_assert(offsetof(sub_56af0f0_rbp, f18c) == 0x18c, "sub_0x56af0f0 rbp+0x18c field");
static_assert(offsetof(sub_56af0f0_rbp, f190) == 0x190, "sub_0x56af0f0 rbp+0x190 field");
static_assert(offsetof(sub_56af0f0_rbp, f1a0) == 0x1a0, "sub_0x56af0f0 rbp+0x1a0 field");
static_assert(offsetof(sub_56af0f0_rbp, f1e4) == 0x1e4, "sub_0x56af0f0 rbp+0x1e4 field");
static_assert(offsetof(sub_56af0f0_rbp, f1e8) == 0x1e8, "sub_0x56af0f0 rbp+0x1e8 field");
static_assert(offsetof(sub_56af0f0_rbp, f1f0) == 0x1f0, "sub_0x56af0f0 rbp+0x1f0 field");
static_assert(offsetof(sub_56af0f0_rbp, f200) == 0x200, "sub_0x56af0f0 rbp+0x200 field");
static_assert(offsetof(sub_56af0f0_rbp, f208) == 0x208, "sub_0x56af0f0 rbp+0x208 field");
static_assert(offsetof(sub_56af0f0_rbp, f210) == 0x210, "sub_0x56af0f0 rbp+0x210 field");
static_assert(offsetof(sub_56af0f0_rbp, f218) == 0x218, "sub_0x56af0f0 rbp+0x218 field");
static_assert(offsetof(sub_56af0f0_rbp, f250) == 0x250, "sub_0x56af0f0 rbp+0x250 field");
static_assert(offsetof(sub_56af0f0_rbp, f258) == 0x258, "sub_0x56af0f0 rbp+0x258 field");
static_assert(offsetof(sub_56af0f0_rbp, f260) == 0x260, "sub_0x56af0f0 rbp+0x260 field");
static_assert(offsetof(sub_56af0f0_rbp, f270) == 0x270, "sub_0x56af0f0 rbp+0x270 field");
static_assert(offsetof(sub_56af0f0_rbp, f278) == 0x278, "sub_0x56af0f0 rbp+0x278 field");
static_assert(offsetof(sub_56af0f0_rbp, f280) == 0x280, "sub_0x56af0f0 rbp+0x280 field");
static_assert(offsetof(sub_56af0f0_rbp, f288) == 0x288, "sub_0x56af0f0 rbp+0x288 field");
static_assert(offsetof(sub_56af0f0_rbp, f2b0) == 0x2b0, "sub_0x56af0f0 rbp+0x2b0 field");
static_assert(offsetof(sub_56af0f0_rbp, f2c0) == 0x2c0, "sub_0x56af0f0 rbp+0x2c0 field");
static_assert(offsetof(sub_56af0f0_rbp, f2c8) == 0x2c8, "sub_0x56af0f0 rbp+0x2c8 field");
static_assert(offsetof(sub_56af0f0_rbp, f2d0) == 0x2d0, "sub_0x56af0f0 rbp+0x2d0 field");
static_assert(offsetof(sub_56af0f0_rbp, f2e0) == 0x2e0, "sub_0x56af0f0 rbp+0x2e0 field");
static_assert(offsetof(sub_56af0f0_rbp, f300) == 0x300, "sub_0x56af0f0 rbp+0x300 field");
static_assert(offsetof(sub_56af0f0_rbp, f308) == 0x308, "sub_0x56af0f0 rbp+0x308 field");
static_assert(offsetof(sub_56af0f0_rbp, f318) == 0x318, "sub_0x56af0f0 rbp+0x318 field");
static_assert(offsetof(sub_56af0f0_rbp, f328) == 0x328, "sub_0x56af0f0 rbp+0x328 field");
static_assert(offsetof(sub_56af0f0_rbp, f330) == 0x330, "sub_0x56af0f0 rbp+0x330 field");
static_assert(offsetof(sub_56af0f0_rbp, f348) == 0x348, "sub_0x56af0f0 rbp+0x348 field");
static_assert(offsetof(sub_56af0f0_rbp, f358) == 0x358, "sub_0x56af0f0 rbp+0x358 field");
static_assert(offsetof(sub_56af0f0_rbp, f368) == 0x368, "sub_0x56af0f0 rbp+0x368 field");
static_assert(offsetof(sub_56af0f0_rbp, f378) == 0x378, "sub_0x56af0f0 rbp+0x378 field");
static_assert(offsetof(sub_56af0f0_rbp, f388) == 0x388, "sub_0x56af0f0 rbp+0x388 field");
static_assert(offsetof(sub_56af0f0_rbp, f398) == 0x398, "sub_0x56af0f0 rbp+0x398 field");
static_assert(offsetof(sub_56af0f0_rbp, f3a8) == 0x3a8, "sub_0x56af0f0 rbp+0x3a8 field");
static_assert(offsetof(sub_56af0f0_rbp, f3b8) == 0x3b8, "sub_0x56af0f0 rbp+0x3b8 field");
static_assert(offsetof(sub_56af0f0_rbp, f3dc) == 0x3dc, "sub_0x56af0f0 rbp+0x3dc field");
static_assert(offsetof(sub_56af0f0_rbp, f3ec) == 0x3ec, "sub_0x56af0f0 rbp+0x3ec field");
static_assert(offsetof(sub_56af0f0_rbp, f3fc) == 0x3fc, "sub_0x56af0f0 rbp+0x3fc field");
static_assert(offsetof(sub_56af0f0_rbp, f40c) == 0x40c, "sub_0x56af0f0 rbp+0x40c field");
static_assert(offsetof(sub_56af0f0_rbp, f41c) == 0x41c, "sub_0x56af0f0 rbp+0x41c field");
static_assert(offsetof(sub_56af0f0_rbp, f42c) == 0x42c, "sub_0x56af0f0 rbp+0x42c field");
static_assert(offsetof(sub_56af0f0_rbp, f43c) == 0x43c, "sub_0x56af0f0 rbp+0x43c field");
static_assert(offsetof(sub_56af0f0_rbp, f44c) == 0x44c, "sub_0x56af0f0 rbp+0x44c field");
static_assert(offsetof(sub_56af0f0_rbp, f48c) == 0x48c, "sub_0x56af0f0 rbp+0x48c field");
static_assert(offsetof(sub_56af0f0_rbp, f490) == 0x490, "sub_0x56af0f0 rbp+0x490 field");
static_assert(offsetof(sub_56af0f0_rbp, f4a0) == 0x4a0, "sub_0x56af0f0 rbp+0x4a0 field");
static_assert(offsetof(sub_56af0f0_rbp, f4e4) == 0x4e4, "sub_0x56af0f0 rbp+0x4e4 field");
static_assert(offsetof(sub_56af0f0_rbp, f4e8) == 0x4e8, "sub_0x56af0f0 rbp+0x4e8 field");
static_assert(offsetof(sub_56af0f0_rbp, f4f0) == 0x4f0, "sub_0x56af0f0 rbp+0x4f0 field");
static_assert(offsetof(sub_56af0f0_rbp, f500) == 0x500, "sub_0x56af0f0 rbp+0x500 field");
static_assert(offsetof(sub_56af0f0_rbp, f508) == 0x508, "sub_0x56af0f0 rbp+0x508 field");
static_assert(offsetof(sub_56af0f0_rbp, f510) == 0x510, "sub_0x56af0f0 rbp+0x510 field");
static_assert(offsetof(sub_56af0f0_rbp, f518) == 0x518, "sub_0x56af0f0 rbp+0x518 field");
static_assert(offsetof(sub_56af0f0_rbp, f550) == 0x550, "sub_0x56af0f0 rbp+0x550 field");
static_assert(offsetof(sub_56af0f0_rbp, f560) == 0x560, "sub_0x56af0f0 rbp+0x560 field");
static_assert(offsetof(sub_56af0f0_rbp, f568) == 0x568, "sub_0x56af0f0 rbp+0x568 field");
static_assert(offsetof(sub_56af0f0_rbp, f598) == 0x598, "sub_0x56af0f0 rbp+0x598 field");
static_assert(offsetof(sub_56af0f0_rbp, f5a0) == 0x5a0, "sub_0x56af0f0 rbp+0x5a0 field");
static_assert(offsetof(sub_56af0f0_rbp, f5a8) == 0x5a8, "sub_0x56af0f0 rbp+0x5a8 field");
static_assert(offsetof(sub_56af0f0_rbp, f5b0) == 0x5b0, "sub_0x56af0f0 rbp+0x5b0 field");
static_assert(offsetof(sub_56af0f0_rbp, f5d0) == 0x5d0, "sub_0x56af0f0 rbp+0x5d0 field");
static_assert(offsetof(sub_56af0f0_rbp, f5d8) == 0x5d8, "sub_0x56af0f0 rbp+0x5d8 field");
static_assert(offsetof(sub_56af0f0_rbp, f5e8) == 0x5e8, "sub_0x56af0f0 rbp+0x5e8 field");
static_assert(offsetof(sub_56af0f0_rbp, f5f8) == 0x5f8, "sub_0x56af0f0 rbp+0x5f8 field");
static_assert(offsetof(sub_56af0f0_rbp, f600) == 0x600, "sub_0x56af0f0 rbp+0x600 field");
static_assert(offsetof(sub_56af0f0_rbp, f608) == 0x608, "sub_0x56af0f0 rbp+0x608 field");
static_assert(offsetof(sub_56af0f0_rbp, f610) == 0x610, "sub_0x56af0f0 rbp+0x610 field");
static_assert(offsetof(sub_56af0f0_rbp, f618) == 0x618, "sub_0x56af0f0 rbp+0x618 field");
static_assert(offsetof(sub_56af0f0_rbp, f628) == 0x628, "sub_0x56af0f0 rbp+0x628 field");
static_assert(offsetof(sub_56af0f0_rbp, f638) == 0x638, "sub_0x56af0f0 rbp+0x638 field");
static_assert(offsetof(sub_56af0f0_rbp, f648) == 0x648, "sub_0x56af0f0 rbp+0x648 field");
static_assert(offsetof(sub_56af0f0_rbp, f658) == 0x658, "sub_0x56af0f0 rbp+0x658 field");
static_assert(offsetof(sub_56af0f0_rbp, f668) == 0x668, "sub_0x56af0f0 rbp+0x668 field");
static_assert(offsetof(sub_56af0f0_rbp, f678) == 0x678, "sub_0x56af0f0 rbp+0x678 field");
static_assert(offsetof(sub_56af0f0_rbp, f688) == 0x688, "sub_0x56af0f0 rbp+0x688 field");
static_assert(offsetof(sub_56af0f0_rbp, f6ac) == 0x6ac, "sub_0x56af0f0 rbp+0x6ac field");
static_assert(offsetof(sub_56af0f0_rbp, f6bc) == 0x6bc, "sub_0x56af0f0 rbp+0x6bc field");
static_assert(offsetof(sub_56af0f0_rbp, f6cc) == 0x6cc, "sub_0x56af0f0 rbp+0x6cc field");
static_assert(offsetof(sub_56af0f0_rbp, f6dc) == 0x6dc, "sub_0x56af0f0 rbp+0x6dc field");
static_assert(offsetof(sub_56af0f0_rbp, f6ec) == 0x6ec, "sub_0x56af0f0 rbp+0x6ec field");
static_assert(offsetof(sub_56af0f0_rbp, f6fc) == 0x6fc, "sub_0x56af0f0 rbp+0x6fc field");
static_assert(offsetof(sub_56af0f0_rbp, f70c) == 0x70c, "sub_0x56af0f0 rbp+0x70c field");
static_assert(offsetof(sub_56af0f0_rbp, f71c) == 0x71c, "sub_0x56af0f0 rbp+0x71c field");
static_assert(offsetof(sub_56af0f0_rbp, f75c) == 0x75c, "sub_0x56af0f0 rbp+0x75c field");
static_assert(offsetof(sub_56af0f0_rbp, f760) == 0x760, "sub_0x56af0f0 rbp+0x760 field");
static_assert(offsetof(sub_56af0f0_rbp, f770) == 0x770, "sub_0x56af0f0 rbp+0x770 field");
static_assert(offsetof(sub_56af0f0_rbp, f7b4) == 0x7b4, "sub_0x56af0f0 rbp+0x7b4 field");
static_assert(offsetof(sub_56af0f0_rbp, f7b8) == 0x7b8, "sub_0x56af0f0 rbp+0x7b8 field");
static_assert(offsetof(sub_56af0f0_rbp, f7c0) == 0x7c0, "sub_0x56af0f0 rbp+0x7c0 field");
static_assert(offsetof(sub_56af0f0_rbp, f7d0) == 0x7d0, "sub_0x56af0f0 rbp+0x7d0 field");
static_assert(offsetof(sub_56af0f0_rbp, f7d8) == 0x7d8, "sub_0x56af0f0 rbp+0x7d8 field");
static_assert(offsetof(sub_56af0f0_rbp, f7e0) == 0x7e0, "sub_0x56af0f0 rbp+0x7e0 field");
static_assert(offsetof(sub_56af0f0_rbp, f7f0) == 0x7f0, "sub_0x56af0f0 rbp+0x7f0 field");
static_assert(offsetof(sub_56af0f0_rbp, f7f8) == 0x7f8, "sub_0x56af0f0 rbp+0x7f8 field");
static_assert(offsetof(sub_56af0f0_rbp, f808) == 0x808, "sub_0x56af0f0 rbp+0x808 field");
static_assert(offsetof(sub_56af0f0_rbp, f810) == 0x810, "sub_0x56af0f0 rbp+0x810 field");
static_assert(offsetof(sub_56af0f0_rbp, f820) == 0x820, "sub_0x56af0f0 rbp+0x820 field");
static_assert(offsetof(sub_56af0f0_rbp, f828) == 0x828, "sub_0x56af0f0 rbp+0x828 field");
static_assert(offsetof(sub_56af0f0_rbp, f830) == 0x830, "sub_0x56af0f0 rbp+0x830 field");
static_assert(offsetof(sub_56af0f0_rbp, f840) == 0x840, "sub_0x56af0f0 rbp+0x840 field");
static_assert(offsetof(sub_56af0f0_rbp, f848) == 0x848, "sub_0x56af0f0 rbp+0x848 field");
static_assert(offsetof(sub_56af0f0_rbp, f850) == 0x850, "sub_0x56af0f0 rbp+0x850 field");
static_assert(offsetof(sub_56af0f0_rbp, f880) == 0x880, "sub_0x56af0f0 rbp+0x880 field");
static_assert(offsetof(sub_56af0f0_rbp, f888) == 0x888, "sub_0x56af0f0 rbp+0x888 field");
static_assert(offsetof(sub_56af0f0_rbp, f890) == 0x890, "sub_0x56af0f0 rbp+0x890 field");
static_assert(offsetof(sub_56af0f0_rbp, f8a0) == 0x8a0, "sub_0x56af0f0 rbp+0x8a0 field");
static_assert(offsetof(sub_56af0f0_rbp, f8b0) == 0x8b0, "sub_0x56af0f0 rbp+0x8b0 field");
static_assert(offsetof(sub_56af0f0_rbp, f8b8) == 0x8b8, "sub_0x56af0f0 rbp+0x8b8 field");
static_assert(offsetof(sub_56af0f0_rbp, f8c0) == 0x8c0, "sub_0x56af0f0 rbp+0x8c0 field");
static_assert(offsetof(sub_56af0f0_rbp, f8c8) == 0x8c8, "sub_0x56af0f0 rbp+0x8c8 field");
static_assert(offsetof(sub_56af0f0_rbp, f8d0) == 0x8d0, "sub_0x56af0f0 rbp+0x8d0 field");
static_assert(offsetof(sub_56af0f0_rbp, f8d8) == 0x8d8, "sub_0x56af0f0 rbp+0x8d8 field");
static_assert(offsetof(sub_56af0f0_rbp, f8e0) == 0x8e0, "sub_0x56af0f0 rbp+0x8e0 field");
static_assert(offsetof(sub_56af0f0_rbp, f8e8) == 0x8e8, "sub_0x56af0f0 rbp+0x8e8 field");
static_assert(offsetof(sub_56af0f0_rbp, f8f0) == 0x8f0, "sub_0x56af0f0 rbp+0x8f0 field");
static_assert(offsetof(sub_56af0f0_rbp, f900) == 0x900, "sub_0x56af0f0 rbp+0x900 field");
static_assert(offsetof(sub_56af0f0_rbp, f908) == 0x908, "sub_0x56af0f0 rbp+0x908 field");
static_assert(offsetof(sub_56af0f0_rbp, f910) == 0x910, "sub_0x56af0f0 rbp+0x910 field");
static_assert(offsetof(sub_56af0f0_rbp, f918) == 0x918, "sub_0x56af0f0 rbp+0x918 field");
static_assert(offsetof(sub_56af0f0_rbp, f920) == 0x920, "sub_0x56af0f0 rbp+0x920 field");
static_assert(offsetof(sub_56af0f0_rbp, f928) == 0x928, "sub_0x56af0f0 rbp+0x928 field");
static_assert(offsetof(sub_56af0f0_rbp, f930) == 0x930, "sub_0x56af0f0 rbp+0x930 field");
static_assert(offsetof(sub_56af0f0_rbp, f938) == 0x938, "sub_0x56af0f0 rbp+0x938 field");
static_assert(offsetof(sub_56af0f0_rbp, f940) == 0x940, "sub_0x56af0f0 rbp+0x940 field");
static_assert(offsetof(sub_56af0f0_rbp, f948) == 0x948, "sub_0x56af0f0 rbp+0x948 field");
static_assert(offsetof(sub_56af0f0_rbp, f950) == 0x950, "sub_0x56af0f0 rbp+0x950 field");
static_assert(offsetof(sub_56af0f0_rbp, f958) == 0x958, "sub_0x56af0f0 rbp+0x958 field");
static_assert(offsetof(sub_56af0f0_rbp, f964) == 0x964, "sub_0x56af0f0 rbp+0x964 field");
static_assert(offsetof(sub_56af0f0_rbp, f968) == 0x968, "sub_0x56af0f0 rbp+0x968 field");
static_assert(offsetof(sub_56af0f0_rbp, f970) == 0x970, "sub_0x56af0f0 rbp+0x970 field");
static_assert(offsetof(sub_56af0f0_rbp, f980) == 0x980, "sub_0x56af0f0 rbp+0x980 field");
static_assert(offsetof(sub_56af0f0_rbp, fa00) == 0xa00, "sub_0x56af0f0 rbp+0xa00 field");
static_assert(offsetof(sub_56af0f0_rbp, fa08) == 0xa08, "sub_0x56af0f0 rbp+0xa08 field");
static_assert(offsetof(sub_56af0f0_rbp, fa10) == 0xa10, "sub_0x56af0f0 rbp+0xa10 field");
static_assert(offsetof(sub_56af0f0_rbp, fa18) == 0xa18, "sub_0x56af0f0 rbp+0xa18 field");
static_assert(sizeof(sub_56af0f0_rbp) >= 0xa20, "sub_0x56af0f0 rbp sizeof lower bound");

static_assert(offsetof(sub_56af0f0_rbx, f0) == 0x0, "sub_0x56af0f0 rbx+0x0 field");
static_assert(offsetof(sub_56af0f0_rbx, f10) == 0x10, "sub_0x56af0f0 rbx+0x10 field");
static_assert(offsetof(sub_56af0f0_rbx, f18) == 0x18, "sub_0x56af0f0 rbx+0x18 field");
static_assert(offsetof(sub_56af0f0_rbx, f28) == 0x28, "sub_0x56af0f0 rbx+0x28 field");
static_assert(sizeof(sub_56af0f0_rbx) >= 0x29, "sub_0x56af0f0 rbx sizeof lower bound");

static_assert(offsetof(sub_56af0f0_rdi, f0) == 0x0, "sub_0x56af0f0 rdi+0x0 field");
static_assert(offsetof(sub_56af0f0_rdi, f10) == 0x10, "sub_0x56af0f0 rdi+0x10 field");
static_assert(offsetof(sub_56af0f0_rdi, f20) == 0x20, "sub_0x56af0f0 rdi+0x20 field");
static_assert(offsetof(sub_56af0f0_rdi, f5c) == 0x5c, "sub_0x56af0f0 rdi+0x5c field");
static_assert(offsetof(sub_56af0f0_rdi, fa0) == 0xa0, "sub_0x56af0f0 rdi+0xa0 field");
static_assert(offsetof(sub_56af0f0_rdi, fa10) == 0xa10, "sub_0x56af0f0 rdi+0xa10 field");
static_assert(sizeof(sub_56af0f0_rdi) >= 0xa18, "sub_0x56af0f0 rdi sizeof lower bound");

static_assert(offsetof(sub_56af0f0_rsi, f0) == 0x0, "sub_0x56af0f0 rsi+0x0 field");
static_assert(offsetof(sub_56af0f0_rsi, f10) == 0x10, "sub_0x56af0f0 rsi+0x10 field");
static_assert(offsetof(sub_56af0f0_rsi, f20) == 0x20, "sub_0x56af0f0 rsi+0x20 field");
static_assert(offsetof(sub_56af0f0_rsi, f48) == 0x48, "sub_0x56af0f0 rsi+0x48 field");
static_assert(offsetof(sub_56af0f0_rsi, f4c) == 0x4c, "sub_0x56af0f0 rsi+0x4c field");
static_assert(sizeof(sub_56af0f0_rsi) >= 0x5c, "sub_0x56af0f0 rsi sizeof lower bound");

static_assert(offsetof(sub_56af0f0_rsp, f20) == 0x20, "sub_0x56af0f0 rsp+0x20 field");
static_assert(offsetof(sub_56af0f0_rsp, f80) == 0x80, "sub_0x56af0f0 rsp+0x80 field");
static_assert(sizeof(sub_56af0f0_rsp) >= 0x81, "sub_0x56af0f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56af0f0  push rbp; 0x56af0f1  push r15; 0x56af0f3  push r14; 0x56af0f5  push r13
void sub_56af0f0(void* a0, void* a1, std::uint32_t a2, void* a3, void* a4, std::uint8_t a5, void* a6, void* a7);

} // namespace native::helpers
