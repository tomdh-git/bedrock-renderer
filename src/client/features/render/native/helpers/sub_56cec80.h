#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cec80, reverse-engineered from the disassembly
// of [0x56cec80, 0x56cf350), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56cee22:R, 0x56cf04b:R)
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56cee3a:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cee2c:R, 0x56cf040:R)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x56cee50:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x56cee66:R)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0x56cee71:R, 0x56cee75:W)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cee5a:R, 0x56cee5e:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56cee87:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56cecf4:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56cecf8:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x56cecfd:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x56ced02:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56ced07:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0x56ced0c:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56ced11:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0x56ced16:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x56ced28:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0x56ced1b:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0x56ced37:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0x56ced3f:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0x56ced47:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0x56ced56:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0x56ced65:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0x56ced74:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0x56ced83:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0x56ced92:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0x56ceda1:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56cf1d7:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56cf1db:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56cf1ee:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x56cf1f9:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x56cf205:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ceeca:W, 0x56cf15f:R, 0x56cf173:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56cf24c:R, 0x56cf291:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56ceea7:R, 0x56ceecd:W, 0x56cf162:R)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56ceed1:W)
    // // +0x20: std::uint64_t R  (R/W cited: 0x56cf176:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x56ceed5:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x56ceeda:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56ceedf:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56ceee4:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56ceee9:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56ceeee:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56ceefa:W)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x56cef07:W)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] W  (R/W cited: 0x56cef0d:W)
    std::uint64_t fac[2];   // // +0xac: std::uint64_t[2] W  (R/W cited: 0x56cef15:W)
    std::uint64_t fbc[2];   // // +0xbc: std::uint64_t[2] W  (R/W cited: 0x56cef24:W)
    std::uint64_t fcc[2];   // // +0xcc: std::uint64_t[2] W  (R/W cited: 0x56cef32:W)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56cef40:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56cef4e:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56cef5c:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56cef6a:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56cef78:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56cf10a:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56cf126:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56cf138:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56cf13c:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x56cf144:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x56cf15b:R)
    std::uint8_t pad0x41[0x37];   // +0x41..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x56cf148:W, 0x56cf155:W, 0x56cf16f:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x56cf1d0:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56cf1a5:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x56cf1ac:W)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x56cf190:W)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x56cf1e0:W)
    std::uint8_t pad0xb1[0xf];   // +0xb1..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0x56cf1e7:W)
    std::uint8_t pad0xc1[0xf];   // +0xc1..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0x56cf1f2:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x56cf1fe:W)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0x56cf209:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0x56ceda9:W, 0x56cef71:R)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0x56ced4f:W, 0x56cef1d:R)
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0x56ced5e:W, 0x56cef2b:R)
    std::uint8_t pad0x111[0xf];   // +0x111..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R/W  (R/W cited: 0x56ced6d:W, 0x56cef39:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0x56ced7c:W, 0x56cef47:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R/W  (R/W cited: 0x56ced8b:W, 0x56cef55:R)
    std::uint8_t pad0x141[0xf];   // +0x141..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t R/W  (R/W cited: 0x56ced9a:W, 0x56cef63:R)
    std::uint8_t pad0x151[0xf];   // +0x151..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t W  (R/W cited: 0x56cf0a1:W)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0x56cf061:W, 0x56cf1c9:W)
    std::uint8_t f169;   // // +0x169: std::uint8_t W  (R/W cited: 0x56cf06f:W)
    std::uint8_t pad0x16a[0x6];   // +0x16a..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t W  (R/W cited: 0x56cf076:W)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] W  (R/W cited: 0x56cf09a:W, 0x56cf1b3:W)
    // // +0x180: std::uint64_t W  (R/W cited: 0x56cf1be:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f188;   // // +0x188: std::uint64_t W  (R/W cited: 0x56cf056:W)
    std::uint64_t f190[2];   // // +0x190: std::uint64_t[2] R/W  (R/W cited: 0x56cf019:R, 0x56cf027:W)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] W  (R/W cited: 0x56cf02e:W)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0x56cf039:W)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding (no observed access)
    std::uint64_t f1b8[2];   // // +0x1b8: std::uint64_t[2] W  (R/W cited: 0x56cf04f:W)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t W  (R/W cited: 0x56cf044:W)
    std::uint8_t pad0x1c9[0x7];   // +0x1c9..+0x1cf padding (no observed access)
    std::uint64_t f1d0;   // // +0x1d0: std::uint64_t R/W  (R/W cited: 0x56cedfe:W, 0x56cf0a8:R, 0x56cf0d4:W, 0x56cf245:R)
    std::uint8_t pad0x1d8[0x8];   // +0x1d8..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x56cedf7:W, 0x56cf0af:R, 0x56cf0be:W)
    std::uint64_t f1e8;   // // +0x1e8: std::uint64_t R/W  (R/W cited: 0x56cf0c9:W, 0x56cf238:R)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t R/W  (R/W cited: 0x56cee25:W, 0x56cf0db:R, 0x56cf220:R)
    std::uint8_t pad0x1f1[0x7];   // +0x1f1..+0x1f7 padding (no observed access)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t R  (R/W cited: 0x56cefb2:R)
    std::uint8_t pad0x1f9[0x7];   // +0x1f9..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0x56cee30:W, 0x56cf0e6:R)
    std::uint64_t f208[2];   // // +0x208: std::uint64_t[2] W  (R/W cited: 0x56cee3e:W)
    std::uint64_t f218;   // // +0x218: std::uint64_t W  (R/W cited: 0x56cee45:W)
    std::uint8_t f220;   // // +0x220: std::uint8_t R/W  (R/W cited: 0x56cee54:W, 0x56cf103:R)
    std::uint8_t pad0x221[0x7];   // +0x221..+0x227 padding (no observed access)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] R/W  (R/W cited: 0x56cee6a:W, 0x56cf11f:R)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] R/W  (R/W cited: 0x56cee79:W, 0x56cf12a:R, 0x56cf131:W)
    std::uint64_t f248;   // // +0x248: std::uint64_t R/W  (R/W cited: 0x56cee80:W, 0x56cf10d:R, 0x56cf114:W)
    std::uint8_t f250;   // // +0x250: std::uint8_t W  (R/W cited: 0x56cee8b:W)
    std::uint8_t pad0x251[0xf];   // +0x251..+0x25f padding (no observed access)
    std::uint8_t f260;   // // +0x260: std::uint8_t R  (R/W cited: 0x56cefb9:R)
    std::uint8_t pad0x261[0x37];   // +0x261..+0x297 padding (no observed access)
    std::uint64_t f298;   // // +0x298: std::uint64_t R/W  (R/W cited: 0x56cee92:W, 0x56cef7f:R, 0x56cef8d:W, 0x56cf185:W)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t R/W  (R/W cited: 0x56cedc8:W, 0x56ceddd:R)
    std::uint8_t pad0x2a1[0x7];   // +0x2a1..+0x2a7 padding (no observed access)
    std::uint8_t f2a8;   // // +0x2a8: std::uint8_t W  (R/W cited: 0x56cedcf:W)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af padding (no observed access)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x56ceff5:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t W  (R/W cited: 0x56cefe7:W, 0x56cf012:W)
    std::uint64_t f2b9;   // // +0x2b9: std::uint64_t R  (R/W cited: 0x56cf068:R)
    // // +0x2c0: std::uint8_t W  (R/W cited: 0x56cefee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t W  (R/W cited: 0x56ceffc:W)
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t W  (R/W cited: 0x56cf007:W)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t W  (R/W cited: 0x56cefdc:W)
    void* f2e0;   // // +0x2e0: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x56cef94:R, 0x56cefc0:R)
    std::uint64_t f2e8;   // // +0x2e8: std::uint64_t R/W  (R/W cited: 0x56cefc7:R, 0x56cefd5:W)
    std::uint64_t f2f0;   // // +0x2f0: std::uint64_t R  (R/W cited: 0x56cefce:R)
    std::uint64_t f2f8[2];   // // +0x2f8: std::uint64_t[2] R/W  (R/W cited: 0x56cf07d:R, 0x56cf084:W)
    // // +0x300: std::uint64_t W  (R/W cited: 0x56cf08f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x308[0x8];   // +0x308..+0x30f padding (no observed access)
    std::uint8_t f310;   // // +0x310: std::uint8_t R/W  (R/W cited: 0x56ced30:W, 0x56ceef3:R)
    std::uint8_t pad0x311[0xf];   // +0x311..+0x31f padding (no observed access)
    std::uint32_t f320;   // // +0x320: std::uint32_t R/W  (R/W cited: 0x56ced22:W, 0x56cef01:R)
    std::uint8_t pad0x324[0x4];   // +0x324..+0x327 padding (no observed access)
    std::uint64_t f328[2];   // // +0x328: std::uint64_t[2] R/W  (R/W cited: 0x56cedd6:R, 0x56cede9:R, 0x56cee1b:W, 0x56cf28a:R)
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] R/W  (R/W cited: 0x56cedf0:R, 0x56cee05:W)
    // // +0x340: void* R/W  (R/W cited: 0x56cee10:W, 0x56cf27d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f348;   // // +0x348: std::uint64_t W  (R/W cited: 0x56cece3:W)
    std::uint8_t f350;   // // +0x350: std::uint8_t R/W  (R/W cited: 0x56cecdc:W, 0x56cf2c4:R)
    std::uint8_t pad0x351[0xf];   // +0x351..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t R/W  (R/W cited: 0x56cecd5:W, 0x56cf2cb:R)
    std::uint8_t pad0x361[0xf];   // +0x361..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t R/W  (R/W cited: 0x56ceccd:W, 0x56cf2d2:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t R/W  (R/W cited: 0x56cecc5:W, 0x56cf2da:R)
    std::uint8_t pad0x381[0xf];   // +0x381..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t R/W  (R/W cited: 0x56cecbd:W, 0x56cf2e2:R)
    std::uint8_t pad0x391[0xf];   // +0x391..+0x39f padding (no observed access)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R/W  (R/W cited: 0x56cecb5:W, 0x56cf2ea:R)
    std::uint8_t pad0x3a1[0xf];   // +0x3a1..+0x3af padding (no observed access)
    std::uint8_t f3b0;   // // +0x3b0: std::uint8_t R/W  (R/W cited: 0x56cecad:W, 0x56cf2f2:R)
    std::uint8_t pad0x3b1[0xf];   // +0x3b1..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R/W  (R/W cited: 0x56ceca5:W, 0x56cf2fa:R)
    std::uint8_t pad0x3c1[0xf];   // +0x3c1..+0x3cf padding (no observed access)
    std::uint8_t f3d0;   // // +0x3d0: std::uint8_t R/W  (R/W cited: 0x56cec9d:W, 0x56cf302:R)
    std::uint8_t pad0x3d1[0xf];   // +0x3d1..+0x3df padding (no observed access)
    std::uint8_t f3e0;   // // +0x3e0: std::uint8_t R/W  (R/W cited: 0x56cec95:W, 0x56cf30a:R)
    std::uint8_t pad0x3e1[0x67];   // +0x3e1..+0x447 padding (no observed access)
    void* f448;   // // +0x448: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0x56cedb0:R)
    void* f450;   // // +0x450: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x56cefab:R)
    std::uint64_t f458;   // // +0x458: std::uint64_t R  (R/W cited: 0x56cefa4:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cedc5:R, 0x56ceea4:R, 0x56cf020:R, 0x56cf0f4:W)
    void* f10[2];   // // +0x10: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cedb7:R, 0x56cf023:R)
    // // +0x18: std::uint64_t R  (R/W cited: 0x56cedbb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56cf035:R)
    std::uint8_t pad0x28[0x30];   // +0x28..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] R  (R/W cited: 0x56cf140:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cec80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56cf336:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56cec8d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cec80_r8, f0) == 0x0, "sub_0x56cec80 r8+0x0 field");
static_assert(offsetof(sub_56cec80_r8, f10) == 0x10, "sub_0x56cec80 r8+0x10 field");
static_assert(offsetof(sub_56cec80_r8, f30) == 0x30, "sub_0x56cec80 r8+0x30 field");
static_assert(offsetof(sub_56cec80_r8, f38) == 0x38, "sub_0x56cec80 r8+0x38 field");
static_assert(offsetof(sub_56cec80_r8, f48) == 0x48, "sub_0x56cec80 r8+0x48 field");
static_assert(offsetof(sub_56cec80_r8, f58) == 0x58, "sub_0x56cec80 r8+0x58 field");
static_assert(offsetof(sub_56cec80_r8, f60) == 0x60, "sub_0x56cec80 r8+0x60 field");
static_assert(sizeof(sub_56cec80_r8) >= 0x70, "sub_0x56cec80 r8 sizeof lower bound");

static_assert(offsetof(sub_56cec80_r9, f0) == 0x0, "sub_0x56cec80 r9+0x0 field");
static_assert(offsetof(sub_56cec80_r9, f10) == 0x10, "sub_0x56cec80 r9+0x10 field");
static_assert(offsetof(sub_56cec80_r9, f20) == 0x20, "sub_0x56cec80 r9+0x20 field");
static_assert(offsetof(sub_56cec80_r9, f30) == 0x30, "sub_0x56cec80 r9+0x30 field");
static_assert(offsetof(sub_56cec80_r9, f40) == 0x40, "sub_0x56cec80 r9+0x40 field");
static_assert(offsetof(sub_56cec80_r9, f50) == 0x50, "sub_0x56cec80 r9+0x50 field");
static_assert(offsetof(sub_56cec80_r9, f60) == 0x60, "sub_0x56cec80 r9+0x60 field");
static_assert(offsetof(sub_56cec80_r9, f70) == 0x70, "sub_0x56cec80 r9+0x70 field");
static_assert(offsetof(sub_56cec80_r9, f80) == 0x80, "sub_0x56cec80 r9+0x80 field");
static_assert(offsetof(sub_56cec80_r9, f90) == 0x90, "sub_0x56cec80 r9+0x90 field");
static_assert(offsetof(sub_56cec80_r9, f94) == 0x94, "sub_0x56cec80 r9+0x94 field");
static_assert(offsetof(sub_56cec80_r9, fa4) == 0xa4, "sub_0x56cec80 r9+0xa4 field");
static_assert(offsetof(sub_56cec80_r9, fb4) == 0xb4, "sub_0x56cec80 r9+0xb4 field");
static_assert(offsetof(sub_56cec80_r9, fc4) == 0xc4, "sub_0x56cec80 r9+0xc4 field");
static_assert(offsetof(sub_56cec80_r9, fd4) == 0xd4, "sub_0x56cec80 r9+0xd4 field");
static_assert(offsetof(sub_56cec80_r9, fe4) == 0xe4, "sub_0x56cec80 r9+0xe4 field");
static_assert(offsetof(sub_56cec80_r9, ff4) == 0xf4, "sub_0x56cec80 r9+0xf4 field");
static_assert(offsetof(sub_56cec80_r9, f104) == 0x104, "sub_0x56cec80 r9+0x104 field");
static_assert(offsetof(sub_56cec80_r9, f114) == 0x114, "sub_0x56cec80 r9+0x114 field");
static_assert(sizeof(sub_56cec80_r9) >= 0x124, "sub_0x56cec80 r9 sizeof lower bound");

static_assert(offsetof(sub_56cec80_r14, f0) == 0x0, "sub_0x56cec80 r14+0x0 field");
static_assert(offsetof(sub_56cec80_r14, f10) == 0x10, "sub_0x56cec80 r14+0x10 field");
static_assert(offsetof(sub_56cec80_r14, f20) == 0x20, "sub_0x56cec80 r14+0x20 field");
static_assert(offsetof(sub_56cec80_r14, f28) == 0x28, "sub_0x56cec80 r14+0x28 field");
static_assert(offsetof(sub_56cec80_r14, f38) == 0x38, "sub_0x56cec80 r14+0x38 field");
static_assert(sizeof(sub_56cec80_r14) >= 0x40, "sub_0x56cec80 r14 sizeof lower bound");

static_assert(offsetof(sub_56cec80_rax, f0) == 0x0, "sub_0x56cec80 rax+0x0 field");
static_assert(offsetof(sub_56cec80_rax, f8) == 0x8, "sub_0x56cec80 rax+0x8 field");
static_assert(offsetof(sub_56cec80_rax, f18) == 0x18, "sub_0x56cec80 rax+0x18 field");
static_assert(offsetof(sub_56cec80_rax, f28) == 0x28, "sub_0x56cec80 rax+0x28 field");
static_assert(offsetof(sub_56cec80_rax, f38) == 0x38, "sub_0x56cec80 rax+0x38 field");
static_assert(offsetof(sub_56cec80_rax, f48) == 0x48, "sub_0x56cec80 rax+0x48 field");
static_assert(offsetof(sub_56cec80_rax, f58) == 0x58, "sub_0x56cec80 rax+0x58 field");
static_assert(offsetof(sub_56cec80_rax, f68) == 0x68, "sub_0x56cec80 rax+0x68 field");
static_assert(offsetof(sub_56cec80_rax, f78) == 0x78, "sub_0x56cec80 rax+0x78 field");
static_assert(offsetof(sub_56cec80_rax, f88) == 0x88, "sub_0x56cec80 rax+0x88 field");
static_assert(offsetof(sub_56cec80_rax, f98) == 0x98, "sub_0x56cec80 rax+0x98 field");
static_assert(offsetof(sub_56cec80_rax, f9c) == 0x9c, "sub_0x56cec80 rax+0x9c field");
static_assert(offsetof(sub_56cec80_rax, fac) == 0xac, "sub_0x56cec80 rax+0xac field");
static_assert(offsetof(sub_56cec80_rax, fbc) == 0xbc, "sub_0x56cec80 rax+0xbc field");
static_assert(offsetof(sub_56cec80_rax, fcc) == 0xcc, "sub_0x56cec80 rax+0xcc field");
static_assert(offsetof(sub_56cec80_rax, fdc) == 0xdc, "sub_0x56cec80 rax+0xdc field");
static_assert(offsetof(sub_56cec80_rax, fec) == 0xec, "sub_0x56cec80 rax+0xec field");
static_assert(offsetof(sub_56cec80_rax, ffc) == 0xfc, "sub_0x56cec80 rax+0xfc field");
static_assert(offsetof(sub_56cec80_rax, f10c) == 0x10c, "sub_0x56cec80 rax+0x10c field");
static_assert(offsetof(sub_56cec80_rax, f11c) == 0x11c, "sub_0x56cec80 rax+0x11c field");
static_assert(sizeof(sub_56cec80_rax) >= 0x12c, "sub_0x56cec80 rax sizeof lower bound");

static_assert(offsetof(sub_56cec80_rbp, f0) == 0x0, "sub_0x56cec80 rbp+0x0 field");
static_assert(offsetof(sub_56cec80_rbp, f8) == 0x8, "sub_0x56cec80 rbp+0x8 field");
static_assert(offsetof(sub_56cec80_rbp, f18) == 0x18, "sub_0x56cec80 rbp+0x18 field");
static_assert(offsetof(sub_56cec80_rbp, f28) == 0x28, "sub_0x56cec80 rbp+0x28 field");
static_assert(offsetof(sub_56cec80_rbp, f30) == 0x30, "sub_0x56cec80 rbp+0x30 field");
static_assert(offsetof(sub_56cec80_rbp, f40) == 0x40, "sub_0x56cec80 rbp+0x40 field");
static_assert(offsetof(sub_56cec80_rbp, f78) == 0x78, "sub_0x56cec80 rbp+0x78 field");
static_assert(offsetof(sub_56cec80_rbp, f80) == 0x80, "sub_0x56cec80 rbp+0x80 field");
static_assert(offsetof(sub_56cec80_rbp, f88) == 0x88, "sub_0x56cec80 rbp+0x88 field");
static_assert(offsetof(sub_56cec80_rbp, f98) == 0x98, "sub_0x56cec80 rbp+0x98 field");
static_assert(offsetof(sub_56cec80_rbp, fa8) == 0xa8, "sub_0x56cec80 rbp+0xa8 field");
static_assert(offsetof(sub_56cec80_rbp, fb0) == 0xb0, "sub_0x56cec80 rbp+0xb0 field");
static_assert(offsetof(sub_56cec80_rbp, fc0) == 0xc0, "sub_0x56cec80 rbp+0xc0 field");
static_assert(offsetof(sub_56cec80_rbp, fd0) == 0xd0, "sub_0x56cec80 rbp+0xd0 field");
static_assert(offsetof(sub_56cec80_rbp, fd8) == 0xd8, "sub_0x56cec80 rbp+0xd8 field");
static_assert(offsetof(sub_56cec80_rbp, fe8) == 0xe8, "sub_0x56cec80 rbp+0xe8 field");
static_assert(offsetof(sub_56cec80_rbp, ff0) == 0xf0, "sub_0x56cec80 rbp+0xf0 field");
static_assert(offsetof(sub_56cec80_rbp, f100) == 0x100, "sub_0x56cec80 rbp+0x100 field");
static_assert(offsetof(sub_56cec80_rbp, f110) == 0x110, "sub_0x56cec80 rbp+0x110 field");
static_assert(offsetof(sub_56cec80_rbp, f120) == 0x120, "sub_0x56cec80 rbp+0x120 field");
static_assert(offsetof(sub_56cec80_rbp, f130) == 0x130, "sub_0x56cec80 rbp+0x130 field");
static_assert(offsetof(sub_56cec80_rbp, f140) == 0x140, "sub_0x56cec80 rbp+0x140 field");
static_assert(offsetof(sub_56cec80_rbp, f150) == 0x150, "sub_0x56cec80 rbp+0x150 field");
static_assert(offsetof(sub_56cec80_rbp, f160) == 0x160, "sub_0x56cec80 rbp+0x160 field");
static_assert(offsetof(sub_56cec80_rbp, f168) == 0x168, "sub_0x56cec80 rbp+0x168 field");
static_assert(offsetof(sub_56cec80_rbp, f169) == 0x169, "sub_0x56cec80 rbp+0x169 field");
static_assert(offsetof(sub_56cec80_rbp, f170) == 0x170, "sub_0x56cec80 rbp+0x170 field");
static_assert(offsetof(sub_56cec80_rbp, f178) == 0x178, "sub_0x56cec80 rbp+0x178 field");
static_assert(offsetof(sub_56cec80_rbp, f188) == 0x188, "sub_0x56cec80 rbp+0x188 field");
static_assert(offsetof(sub_56cec80_rbp, f190) == 0x190, "sub_0x56cec80 rbp+0x190 field");
static_assert(offsetof(sub_56cec80_rbp, f1a0) == 0x1a0, "sub_0x56cec80 rbp+0x1a0 field");
static_assert(offsetof(sub_56cec80_rbp, f1b0) == 0x1b0, "sub_0x56cec80 rbp+0x1b0 field");
static_assert(offsetof(sub_56cec80_rbp, f1b8) == 0x1b8, "sub_0x56cec80 rbp+0x1b8 field");
static_assert(offsetof(sub_56cec80_rbp, f1c8) == 0x1c8, "sub_0x56cec80 rbp+0x1c8 field");
static_assert(offsetof(sub_56cec80_rbp, f1d0) == 0x1d0, "sub_0x56cec80 rbp+0x1d0 field");
static_assert(offsetof(sub_56cec80_rbp, f1e0) == 0x1e0, "sub_0x56cec80 rbp+0x1e0 field");
static_assert(offsetof(sub_56cec80_rbp, f1e8) == 0x1e8, "sub_0x56cec80 rbp+0x1e8 field");
static_assert(offsetof(sub_56cec80_rbp, f1f0) == 0x1f0, "sub_0x56cec80 rbp+0x1f0 field");
static_assert(offsetof(sub_56cec80_rbp, f1f8) == 0x1f8, "sub_0x56cec80 rbp+0x1f8 field");
static_assert(offsetof(sub_56cec80_rbp, f200) == 0x200, "sub_0x56cec80 rbp+0x200 field");
static_assert(offsetof(sub_56cec80_rbp, f208) == 0x208, "sub_0x56cec80 rbp+0x208 field");
static_assert(offsetof(sub_56cec80_rbp, f218) == 0x218, "sub_0x56cec80 rbp+0x218 field");
static_assert(offsetof(sub_56cec80_rbp, f220) == 0x220, "sub_0x56cec80 rbp+0x220 field");
static_assert(offsetof(sub_56cec80_rbp, f228) == 0x228, "sub_0x56cec80 rbp+0x228 field");
static_assert(offsetof(sub_56cec80_rbp, f238) == 0x238, "sub_0x56cec80 rbp+0x238 field");
static_assert(offsetof(sub_56cec80_rbp, f248) == 0x248, "sub_0x56cec80 rbp+0x248 field");
static_assert(offsetof(sub_56cec80_rbp, f250) == 0x250, "sub_0x56cec80 rbp+0x250 field");
static_assert(offsetof(sub_56cec80_rbp, f260) == 0x260, "sub_0x56cec80 rbp+0x260 field");
static_assert(offsetof(sub_56cec80_rbp, f298) == 0x298, "sub_0x56cec80 rbp+0x298 field");
static_assert(offsetof(sub_56cec80_rbp, f2a0) == 0x2a0, "sub_0x56cec80 rbp+0x2a0 field");
static_assert(offsetof(sub_56cec80_rbp, f2a8) == 0x2a8, "sub_0x56cec80 rbp+0x2a8 field");
static_assert(offsetof(sub_56cec80_rbp, f2b0) == 0x2b0, "sub_0x56cec80 rbp+0x2b0 field");
static_assert(offsetof(sub_56cec80_rbp, f2b8) == 0x2b8, "sub_0x56cec80 rbp+0x2b8 field");
static_assert(offsetof(sub_56cec80_rbp, f2b9) == 0x2b9, "sub_0x56cec80 rbp+0x2b9 field");
static_assert(offsetof(sub_56cec80_rbp, f2c8) == 0x2c8, "sub_0x56cec80 rbp+0x2c8 field");
static_assert(offsetof(sub_56cec80_rbp, f2d0) == 0x2d0, "sub_0x56cec80 rbp+0x2d0 field");
static_assert(offsetof(sub_56cec80_rbp, f2d8) == 0x2d8, "sub_0x56cec80 rbp+0x2d8 field");
static_assert(offsetof(sub_56cec80_rbp, f2e0) == 0x2e0, "sub_0x56cec80 rbp+0x2e0 field");
static_assert(offsetof(sub_56cec80_rbp, f2e8) == 0x2e8, "sub_0x56cec80 rbp+0x2e8 field");
static_assert(offsetof(sub_56cec80_rbp, f2f0) == 0x2f0, "sub_0x56cec80 rbp+0x2f0 field");
static_assert(offsetof(sub_56cec80_rbp, f2f8) == 0x2f8, "sub_0x56cec80 rbp+0x2f8 field");
static_assert(offsetof(sub_56cec80_rbp, f310) == 0x310, "sub_0x56cec80 rbp+0x310 field");
static_assert(offsetof(sub_56cec80_rbp, f320) == 0x320, "sub_0x56cec80 rbp+0x320 field");
static_assert(offsetof(sub_56cec80_rbp, f328) == 0x328, "sub_0x56cec80 rbp+0x328 field");
static_assert(offsetof(sub_56cec80_rbp, f338) == 0x338, "sub_0x56cec80 rbp+0x338 field");
static_assert(offsetof(sub_56cec80_rbp, f348) == 0x348, "sub_0x56cec80 rbp+0x348 field");
static_assert(offsetof(sub_56cec80_rbp, f350) == 0x350, "sub_0x56cec80 rbp+0x350 field");
static_assert(offsetof(sub_56cec80_rbp, f360) == 0x360, "sub_0x56cec80 rbp+0x360 field");
static_assert(offsetof(sub_56cec80_rbp, f370) == 0x370, "sub_0x56cec80 rbp+0x370 field");
static_assert(offsetof(sub_56cec80_rbp, f380) == 0x380, "sub_0x56cec80 rbp+0x380 field");
static_assert(offsetof(sub_56cec80_rbp, f390) == 0x390, "sub_0x56cec80 rbp+0x390 field");
static_assert(offsetof(sub_56cec80_rbp, f3a0) == 0x3a0, "sub_0x56cec80 rbp+0x3a0 field");
static_assert(offsetof(sub_56cec80_rbp, f3b0) == 0x3b0, "sub_0x56cec80 rbp+0x3b0 field");
static_assert(offsetof(sub_56cec80_rbp, f3c0) == 0x3c0, "sub_0x56cec80 rbp+0x3c0 field");
static_assert(offsetof(sub_56cec80_rbp, f3d0) == 0x3d0, "sub_0x56cec80 rbp+0x3d0 field");
static_assert(offsetof(sub_56cec80_rbp, f3e0) == 0x3e0, "sub_0x56cec80 rbp+0x3e0 field");
static_assert(offsetof(sub_56cec80_rbp, f448) == 0x448, "sub_0x56cec80 rbp+0x448 field");
static_assert(offsetof(sub_56cec80_rbp, f450) == 0x450, "sub_0x56cec80 rbp+0x450 field");
static_assert(offsetof(sub_56cec80_rbp, f458) == 0x458, "sub_0x56cec80 rbp+0x458 field");
static_assert(sizeof(sub_56cec80_rbp) >= 0x460, "sub_0x56cec80 rbp sizeof lower bound");

static_assert(offsetof(sub_56cec80_rbx, f0) == 0x0, "sub_0x56cec80 rbx+0x0 field");
static_assert(offsetof(sub_56cec80_rbx, f10) == 0x10, "sub_0x56cec80 rbx+0x10 field");
static_assert(offsetof(sub_56cec80_rbx, f20) == 0x20, "sub_0x56cec80 rbx+0x20 field");
static_assert(offsetof(sub_56cec80_rbx, f58) == 0x58, "sub_0x56cec80 rbx+0x58 field");
static_assert(sizeof(sub_56cec80_rbx) >= 0x68, "sub_0x56cec80 rbx sizeof lower bound");

static_assert(offsetof(sub_56cec80_rsp, f20) == 0x20, "sub_0x56cec80 rsp+0x20 field");
static_assert(offsetof(sub_56cec80_rsp, f80) == 0x80, "sub_0x56cec80 rsp+0x80 field");
static_assert(sizeof(sub_56cec80_rsp) >= 0x81, "sub_0x56cec80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56cec80  push rbp; 0x56cec81  push r14; 0x56cec83  push rsi; 0x56cec84  push rdi
std::uintptr_t sub_56cec80(void* self, void* arg1, sub_56cec80_r8* a2, const sub_56cec80_r9* a3,
                 std::uint64_t arg4, const void* arg5, const void* arg6, const void* arg7);

} // namespace native::helpers
