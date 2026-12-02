#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for SSR declare (ScreenDraw std::function 0xF44B280), reverse-engineered from the disassembly
// of [0xbc88560, 0xbc894d7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

#pragma pack(push, 1)
struct sub_bc88560_rcx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0xbc88b10:R, 0xbc88b1c:R, 0xbc88b3f:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc88626:R, 0xbc88b1f:W, 0xbc88b27:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc8862a:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbc8862f:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbc88634:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc88639:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbc88644:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbc8864f:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbc8865a:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0xbc88665:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbc88673:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbc8867f:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbc8868d:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbc8869b:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbc886a9:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbc886b7:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbc886bf:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbc886c7:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbc886cf:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbc886d7:R)
    std::uint32_t f124;   // // +0x124: std::uint32_t R  (R/W cited: 0xbc886e5:R)
    std::uint8_t f128;   // // +0x128: std::uint8_t R  (R/W cited: 0xbc886ec:R)
    std::uint8_t pad0x129[0x3];   // +0x129..+0x12b padding (no observed access)
    std::uint32_t f12c;   // // +0x12c: std::uint32_t R  (R/W cited: 0xbc886f9:R)
    float f130;   // // +0x130: float R  (R/W cited: 0xbc88714:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbc88700:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbc88707:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbc88723:R)
    void* f14c;   // // +0x14c: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88737:R)
    std::uint32_t f154;   // // +0x154: std::uint32_t R  (R/W cited: 0xbc8870e:R)
    std::uint8_t f158;   // // +0x158: std::uint8_t R  (R/W cited: 0xbc88745:R)
    std::uint16_t f159;   // // +0x159: std::uint16_t R  (R/W cited: 0xbc8874c:R)
    std::uint8_t f15b;   // // +0x15b: std::uint8_t R  (R/W cited: 0xbc8875a:R)
    double f15c;   // // +0x15c: double R  (R/W cited: 0xbc88782:R)
    std::uint32_t f164;   // // +0x164: std::uint32_t R  (R/W cited: 0xbc88767:R)
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0xbc88773:R)
    std::uint64_t f169[2];   // // +0x169: std::uint64_t[2] R  (R/W cited: 0xbc88790:R)
    std::uint8_t f179;   // // +0x179: std::uint8_t R  (R/W cited: 0xbc8877b:R)
    std::uint8_t f17a;   // // +0x17a: std::uint8_t R  (R/W cited: 0xbc8879e:R)
    std::uint8_t pad0x17b[0x1];   // +0x17b..+0x17b padding (no observed access)
    std::uint8_t f17c;   // // +0x17c: std::uint8_t R  (R/W cited: 0xbc88619:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88a7f:R, 0xbc88c04:R, 0xbc88c19:R, 0xbc88c5e:R, 0xbc88c73:R, 0xbc88ca8:R, 0xbc88e38:R, 0xbc88e5a:R, 0xbc88fbd:R, 0xbc89066:W, 0xbc8914f:R, 0xbc89168:R, 0xbc89337:R, 0xbc893e8:W)
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88a9f:R, 0xbc88aa3:R, 0xbc88c9a:R, 0xbc88e3c:R, 0xbc88e4f:R, 0xbc893eb:W)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88ad8:R, 0xbc88e2d:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc88afb:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xbc88b2a:R, 0xbc88b37:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbc88aea:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc88b61:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88b56:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xbc887b0:R, 0xbc88e16:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc88e1a:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbc88e0b:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xbc88dc6:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc88dca:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbc88dcf:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_r11 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xbc88df4:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc88df8:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbc88de9:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88c07:R, 0xbc88c61:R, 0xbc88f0e:R, 0xbc88fff:W, 0xbc89152:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc88f11:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbc88f15:R, 0xbc8933a:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbc88f39:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc88f3d:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0xbc88f2e:R)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] R/W  (R/W cited: 0xbc88f5a:R, 0xbc891d9:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] R  (R/W cited: 0xbc88f5e:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t R  (R/W cited: 0xbc88f4f:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0xbc88f7e:R)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] R  (R/W cited: 0xbc88f85:R)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0xbc88f70:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] R  (R/W cited: 0xbc88fa8:R)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R  (R/W cited: 0xbc88f9a:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_rbp {
    std::uint8_t pad0x00[0x98];   // +0x00..+0x97 padding (no observed access)
    std::uint64_t f98;   // // +0x98: std::uint64_t R  (R/W cited: 0xbc88c85:R)
    std::uint8_t pad0xa0[0x1e0];   // +0xa0..+0x27f padding (no observed access)
    std::uint64_t f280;   // // +0x280: std::uint64_t R  (R/W cited: 0xbc8939e:R, 0xbc893d9:R)
    std::uint8_t pad0x288[0x8];   // +0x288..+0x28f padding (no observed access)
    std::uint64_t f290;   // // +0x290: std::uint64_t R  (R/W cited: 0xbc893aa:R)
    std::uint8_t pad0x298[0x28];   // +0x298..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R  (R/W cited: 0xbc89395:R)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R/W  (R/W cited: 0xbc88a82:W, 0xbc88ac4:R, 0xbc88bd5:R, 0xbc88cd4:R, 0xbc88eb2:R, 0xbc89344:R)
    std::uint8_t pad0x2c9[0x7];   // +0x2c9..+0x2cf padding (no observed access)
    void* f2d0[2];   // // +0x2d0: void*[2] R/W // vtable-call slot(s) slot 1  (R/W cited: 0xbc88a82:W, 0xbc88c29:R)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t W  (R/W cited: 0xbc88a90:W)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t W  (R/W cited: 0xbc88adc:W)
    std::uint8_t pad0x2e9[0x7];   // +0x2e9..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t R/W  (R/W cited: 0xbc88af4:R, 0xbc88b13:W, 0xbc88b42:W)
    std::uint8_t pad0x2f1[0x7];   // +0x2f1..+0x2f7 padding (no observed access)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R/W  (R/W cited: 0xbc88b49:W, 0xbc88bf2:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0xbc88ae3:W, 0xbc88b50:W, 0xbc88be9:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint64_t f308[2];   // // +0x308: std::uint64_t[2] W  (R/W cited: 0xbc88b65:W)
    std::uint8_t f318;   // // +0x318: std::uint8_t W  (R/W cited: 0xbc88b5a:W)
    std::uint8_t pad0x319[0x2df];   // +0x319..+0x5f7 padding (no observed access)
    std::uint8_t f5f8;   // // +0x5f8: std::uint8_t R/W  (R/W cited: 0xbc88d16:R, 0xbc88d1d:W)
    std::uint8_t pad0x5f9[0x37];   // +0x5f9..+0x62f padding (no observed access)
    std::uint64_t f630;   // // +0x630: std::uint64_t R/W  (R/W cited: 0xbc88d08:R, 0xbc88d24:W)
    std::uint64_t f638;   // // +0x638: std::uint64_t R/W  (R/W cited: 0xbc88b6f:W, 0xbc88bce:R, 0xbc88eab:R, 0xbc8901e:R, 0xbc89243:R)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0xbc88b76:R)
    std::uint8_t pad0x641[0x7];   // +0x641..+0x647 padding (no observed access)
    void* f648;   // // +0x648: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc8900d:R)
    std::uint64_t f650;   // // +0x650: std::uint64_t R  (R/W cited: 0xbc89014:R)
    std::uint8_t f658;   // // +0x658: std::uint8_t R  (R/W cited: 0xbc88fe3:R)
    std::uint8_t pad0x659[0x5f];   // +0x659..+0x6b7 padding (no observed access)
    std::uint8_t f6b8;   // // +0x6b8: std::uint8_t W  (R/W cited: 0xbc88ba0:W)
    std::uint8_t pad0x6b9[0x2af];   // +0x6b9..+0x967 padding (no observed access)
    std::uint8_t f968;   // // +0x968: std::uint8_t R  (R/W cited: 0xbc88fdc:R)
    std::uint8_t pad0x969[0x3f];   // +0x969..+0x9a7 padding (no observed access)
    void* f9a8;   // // +0x9a8: void* R/W // vtable-call slot(s) slot 4,slot 11  (R/W cited: 0xbc88f07:W, 0xbc890eb:R, 0xbc891bf:R)
    std::uint64_t f9b0[2];   // // +0x9b0: std::uint64_t[2] R/W  (R/W cited: 0xbc88edc:W, 0xbc8911b:R, 0xbc8917d:R, 0xbc891ee:R, 0xbc8923c:W)
    std::uint64_t f9c0[2];   // // +0x9c0: std::uint64_t[2] R/W  (R/W cited: 0xbc88ee3:W, 0xbc8910a:R, 0xbc89226:W)
    std::uint64_t f9d0;   // // +0x9d0: std::uint64_t W  (R/W cited: 0xbc88ec9:W)
    std::uint64_t f9d8[2];   // // +0x9d8: std::uint64_t[2] R/W  (R/W cited: 0xbc88f27:W, 0xbc890d7:R)
    std::uint64_t f9e8[2];   // // +0x9e8: std::uint64_t[2] W  (R/W cited: 0xbc88f20:W)
    std::uint64_t f9f8[2];   // // +0x9f8: std::uint64_t[2] W  (R/W cited: 0xbc88f19:W)
    std::uint64_t fa08[2];   // // +0xa08: std::uint64_t[2] R/W  (R/W cited: 0xbc88f48:W, 0xbc890ba:R)
    std::uint64_t fa18[2];   // // +0xa18: std::uint64_t[2] W  (R/W cited: 0xbc88f41:W)
    std::uint8_t fa28;   // // +0xa28: std::uint8_t W  (R/W cited: 0xbc88f32:W)
    std::uint8_t pad0xa29[0x7];   // +0xa29..+0xa2f padding (no observed access)
    std::uint64_t fa30[2];   // // +0xa30: std::uint64_t[2] R/W  (R/W cited: 0xbc88f69:W, 0xbc890a6:R)
    std::uint64_t fa40[2];   // // +0xa40: std::uint64_t[2] W  (R/W cited: 0xbc88f62:W)
    std::uint8_t fa50;   // // +0xa50: std::uint8_t W  (R/W cited: 0xbc88f53:W)
    std::uint8_t pad0xa51[0x7];   // +0xa51..+0xa57 padding (no observed access)
    std::uint64_t fa58[2];   // // +0xa58: std::uint64_t[2] R/W  (R/W cited: 0xbc88f93:W, 0xbc89092:R)
    std::uint64_t fa68[2];   // // +0xa68: std::uint64_t[2] W  (R/W cited: 0xbc88f8c:W)
    std::uint8_t fa78;   // // +0xa78: std::uint8_t W  (R/W cited: 0xbc88f77:W)
    std::uint8_t pad0xa79[0x7];   // +0xa79..+0xa7f padding (no observed access)
    std::uint64_t fa80[2];   // // +0xa80: std::uint64_t[2] R/W  (R/W cited: 0xbc88faf:W, 0xbc89072:R)
    std::uint8_t fa90;   // // +0xa90: std::uint8_t W  (R/W cited: 0xbc88fa1:W)
    std::uint8_t pad0xa91[0x7];   // +0xa91..+0xa97 padding (no observed access)
    std::uint8_t fa98;   // // +0xa98: std::uint8_t R  (R/W cited: 0xbc888d0:R, 0xbc88bb9:R)
    std::uint8_t pad0xa99[0x3f];   // +0xa99..+0xad7 padding (no observed access)
    std::uint8_t fad8;   // // +0xad8: std::uint8_t W  (R/W cited: 0xbc888c9:W)
    std::uint8_t pad0xad9[0x7];   // +0xad9..+0xadf padding (no observed access)
    std::uint8_t fae0;   // // +0xae0: std::uint8_t R/W  (R/W cited: 0xbc888e4:W, 0xbc88bdc:R)
    std::uint8_t pad0xae1[0xf];   // +0xae1..+0xaef padding (no observed access)
    std::uint8_t faf0;   // // +0xaf0: std::uint8_t W  (R/W cited: 0xbc888ec:W)
    std::uint8_t pad0xaf1[0xf];   // +0xaf1..+0xaff padding (no observed access)
    std::uint8_t fb00;   // // +0xb00: std::uint8_t W  (R/W cited: 0xbc888f4:W)
    std::uint8_t pad0xb01[0xf];   // +0xb01..+0xb0f padding (no observed access)
    std::uint8_t fb10;   // // +0xb10: std::uint8_t W  (R/W cited: 0xbc888fc:W)
    std::uint8_t pad0xb11[0xf];   // +0xb11..+0xb1f padding (no observed access)
    std::uint8_t fb20;   // // +0xb20: std::uint8_t W  (R/W cited: 0xbc8890b:W)
    std::uint8_t pad0xb21[0xf];   // +0xb21..+0xb2f padding (no observed access)
    std::uint8_t fb30;   // // +0xb30: std::uint8_t W  (R/W cited: 0xbc88919:W)
    std::uint8_t pad0xb31[0xf];   // +0xb31..+0xb3f padding (no observed access)
    std::uint8_t fb40;   // // +0xb40: std::uint8_t W  (R/W cited: 0xbc88927:W)
    std::uint8_t pad0xb41[0xf];   // +0xb41..+0xb4f padding (no observed access)
    std::uint8_t fb50;   // // +0xb50: std::uint8_t W  (R/W cited: 0xbc88935:W)
    std::uint8_t pad0xb51[0xf];   // +0xb51..+0xb5f padding (no observed access)
    std::uint8_t fb60;   // // +0xb60: std::uint8_t W  (R/W cited: 0xbc88943:W)
    std::uint8_t pad0xb61[0xf];   // +0xb61..+0xb6f padding (no observed access)
    std::uint8_t fb70;   // // +0xb70: std::uint8_t W  (R/W cited: 0xbc88950:W)
    std::uint8_t pad0xb71[0x3];   // +0xb71..+0xb73 padding (no observed access)
    std::uint64_t fb74[2];   // // +0xb74: std::uint64_t[2] W  (R/W cited: 0xbc8895d:W)
    std::uint64_t fb84[2];   // // +0xb84: std::uint64_t[2] W  (R/W cited: 0xbc8896b:W)
    std::uint64_t fb94[2];   // // +0xb94: std::uint64_t[2] W  (R/W cited: 0xbc88979:W)
    std::uint64_t fba4[2];   // // +0xba4: std::uint64_t[2] W  (R/W cited: 0xbc88987:W)
    std::uint64_t fbb4[2];   // // +0xbb4: std::uint64_t[2] W  (R/W cited: 0xbc8898e:W)
    std::uint64_t fbc4[2];   // // +0xbc4: std::uint64_t[2] W  (R/W cited: 0xbc88996:W)
    std::uint64_t fbd4[2];   // // +0xbd4: std::uint64_t[2] W  (R/W cited: 0xbc8899e:W)
    std::uint64_t fbe4[2];   // // +0xbe4: std::uint64_t[2] W  (R/W cited: 0xbc889a6:W)
    std::uint64_t fbf4[2];   // // +0xbf4: std::uint64_t[2] W  (R/W cited: 0xbc889b5:W)
    std::uint8_t fc04;   // // +0xc04: std::uint8_t W  (R/W cited: 0xbc889bc:W)
    std::uint8_t pad0xc05[0x3];   // +0xc05..+0xc07 padding (no observed access)
    std::uint8_t fc08;   // // +0xc08: std::uint8_t W  (R/W cited: 0xbc889ca:W)
    std::uint8_t pad0xc09[0x3];   // +0xc09..+0xc0b padding (no observed access)
    std::uint8_t fc0c;   // // +0xc0c: std::uint8_t W  (R/W cited: 0xbc889d0:W)
    std::uint8_t pad0xc0d[0x3];   // +0xc0d..+0xc0f padding (no observed access)
    float fc10;   // // +0xc10: float W  (R/W cited: 0xbc889de:W)
    std::uint8_t fc14;   // // +0xc14: std::uint8_t W  (R/W cited: 0xbc889e6:W)
    std::uint8_t pad0xc15[0x3];   // +0xc15..+0xc17 padding (no observed access)
    std::uint8_t fc18;   // // +0xc18: std::uint8_t W  (R/W cited: 0xbc889ed:W)
    std::uint8_t pad0xc19[0x3];   // +0xc19..+0xc1b padding (no observed access)
    std::uint64_t fc1c[2];   // // +0xc1c: std::uint64_t[2] W  (R/W cited: 0xbc889fb:W)
    std::uint8_t fc2c;   // // +0xc2c: std::uint8_t W  (R/W cited: 0xbc88a09:W)
    std::uint8_t pad0xc2d[0x7];   // +0xc2d..+0xc33 padding (no observed access)
    std::uint8_t fc34;   // // +0xc34: std::uint8_t W  (R/W cited: 0xbc88a16:W)
    std::uint8_t pad0xc35[0x3];   // +0xc35..+0xc37 padding (no observed access)
    std::uint8_t fc38;   // // +0xc38: std::uint8_t W  (R/W cited: 0xbc88a1c:W)
    std::uint8_t fc39;   // // +0xc39: std::uint8_t W  (R/W cited: 0xbc88a29:W)
    std::uint8_t pad0xc3a[0x1];   // +0xc3a..+0xc3a padding (no observed access)
    std::uint8_t fc3b;   // // +0xc3b: std::uint8_t W  (R/W cited: 0xbc88a37:W)
    std::uint8_t fc3c;   // // +0xc3c: std::uint8_t W  (R/W cited: 0xbc88a3d:W)
    std::uint8_t pad0xc3d[0x7];   // +0xc3d..+0xc43 padding (no observed access)
    std::uint8_t fc44;   // // +0xc44: std::uint8_t W  (R/W cited: 0xbc88a4a:W)
    std::uint8_t pad0xc45[0x3];   // +0xc45..+0xc47 padding (no observed access)
    std::uint8_t fc48;   // // +0xc48: std::uint8_t W  (R/W cited: 0xbc88a50:W)
    std::uint64_t fc49[2];   // // +0xc49: std::uint64_t[2] W  (R/W cited: 0xbc88a5e:W)
    std::uint8_t fc59;   // // +0xc59: std::uint8_t W  (R/W cited: 0xbc88a6c:W)
    std::uint8_t fc5a;   // // +0xc5a: std::uint8_t W  (R/W cited: 0xbc88a79:W)
    std::uint8_t pad0xc5b[0xd];   // +0xc5b..+0xc67 padding (no observed access)
    std::uint8_t fc68;   // // +0xc68: std::uint8_t W  (R/W cited: 0xbc88ea4:W)
    std::uint8_t pad0xc69[0x7];   // +0xc69..+0xc6f padding (no observed access)
    std::uint64_t fc70;   // // +0xc70: std::uint64_t R/W  (R/W cited: 0xbc88e6f:W, 0xbc88f00:W, 0xbc8925c:R)
    std::uint64_t fc78[2];   // // +0xc78: std::uint64_t[2] W  (R/W cited: 0xbc88e96:W)
    void* fc88;   // // +0xc88: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc88e9d:W, 0xbc88ef5:W, 0xbc8924f:R)
    std::uint64_t fc90;   // // +0xc90: std::uint64_t W  (R/W cited: 0xbc88e64:W)
    std::uint64_t fc98[2];   // // +0xc98: std::uint64_t[2] R/W  (R/W cited: 0xbc88de2:W, 0xbc88ec2:R)
    std::uint64_t fca8[2];   // // +0xca8: std::uint64_t[2] W  (R/W cited: 0xbc88ddb:W)
    std::uint64_t fcb8[2];   // // +0xcb8: std::uint64_t[2] W  (R/W cited: 0xbc88dd4:W)
    std::uint64_t fcc8[2];   // // +0xcc8: std::uint64_t[2] W  (R/W cited: 0xbc88e04:W)
    std::uint64_t fcd8[2];   // // +0xcd8: std::uint64_t[2] W  (R/W cited: 0xbc88dfd:W)
    std::uint8_t fce8;   // // +0xce8: std::uint8_t W  (R/W cited: 0xbc88ded:W)
    std::uint8_t pad0xce9[0x7];   // +0xce9..+0xcef padding (no observed access)
    std::uint64_t fcf0[2];   // // +0xcf0: std::uint64_t[2] W  (R/W cited: 0xbc88e26:W)
    std::uint64_t fd00[2];   // // +0xd00: std::uint64_t[2] W  (R/W cited: 0xbc88e1f:W)
    std::uint8_t fd10;   // // +0xd10: std::uint8_t W  (R/W cited: 0xbc88e0f:W)
    std::uint8_t pad0xd11[0x7];   // +0xd11..+0xd17 padding (no observed access)
    std::uint64_t fd18[2];   // // +0xd18: std::uint64_t[2] W  (R/W cited: 0xbc88e48:W)
    std::uint64_t fd28[2];   // // +0xd28: std::uint64_t[2] W  (R/W cited: 0xbc88e41:W)
    std::uint8_t fd38;   // // +0xd38: std::uint8_t W  (R/W cited: 0xbc88e31:W)
    std::uint8_t pad0xd39[0x7];   // +0xd39..+0xd3f padding (no observed access)
    std::uint64_t fd40[2];   // // +0xd40: std::uint64_t[2] W  (R/W cited: 0xbc88e5d:W)
    std::uint8_t fd50;   // // +0xd50: std::uint8_t W  (R/W cited: 0xbc88e53:W)
    std::uint8_t pad0xd51[0x7];   // +0xd51..+0xd57 padding (no observed access)
    std::uint8_t fd58;   // // +0xd58: std::uint8_t R/W  (R/W cited: 0xbc88cf3:W, 0xbc88cfa:R, 0xbc8932a:R)
    std::uint8_t pad0xd59[0x37];   // +0xd59..+0xd8f padding (no observed access)
    std::uint64_t fd90;   // // +0xd90: std::uint64_t R/W  (R/W cited: 0xbc88d01:W, 0xbc88d2b:W, 0xbc8931e:R)
    std::uint64_t fd98;   // // +0xd98: std::uint64_t R  (R/W cited: 0xbc88cb9:R, 0xbc88cdb:R, 0xbc8935d:R)
    std::uint8_t pad0xda0[0x10];   // +0xda0..+0xdaf padding (no observed access)
    std::uint64_t fdb0;   // // +0xdb0: std::uint64_t R  (R/W cited: 0xbc89350:R)
    std::uint64_t fdb8;   // // +0xdb8: std::uint64_t R/W  (R/W cited: 0xbc88882:W, 0xbc888d7:R, 0xbc89405:R)
    std::uint8_t pad0xdc0[0x8];   // +0xdc0..+0xdc7 padding (no observed access)
    std::uint64_t fdc8;   // // +0xdc8: std::uint64_t R  (R/W cited: 0xbc89411:R)
    std::uint64_t fdd0[2];   // // +0xdd0: std::uint64_t[2] W  (R/W cited: 0xbc888a0:W)
    std::uint32_t fde0;   // // +0xde0: std::uint32_t W  (R/W cited: 0xbc888a7:W)
    std::uint64_t fde4[2];   // // +0xde4: std::uint64_t[2] W  (R/W cited: 0xbc888b1:W)
    std::uint32_t fdf4;   // // +0xdf4: std::uint32_t W  (R/W cited: 0xbc888b8:W)
    std::uint8_t fdf8;   // // +0xdf8: std::uint8_t R/W  (R/W cited: 0xbc888c2:W, 0xbc893fc:R)
    std::uint8_t pad0xdf9[0x7];   // +0xdf9..+0xdff padding (no observed access)
    std::uint8_t fe00;   // // +0xe00: std::uint8_t R/W  (R/W cited: 0xbc89025:W, 0xbc89033:R)
    std::uint8_t pad0xe01[0x7];   // +0xe01..+0xe07 padding (no observed access)
    std::uint8_t fe08;   // // +0xe08: std::uint8_t W  (R/W cited: 0xbc8902c:W)
    std::uint8_t pad0xe09[0x7];   // +0xe09..+0xe0f padding (no observed access)
    std::uint8_t fe10;   // // +0xe10: std::uint8_t R/W  (R/W cited: 0xbc88cab:W, 0xbc88cc0:R)
    std::uint8_t pad0xe11[0x7];   // +0xe11..+0xe17 padding (no observed access)
    std::uint8_t fe18;   // // +0xe18: std::uint8_t W  (R/W cited: 0xbc88cb2:W)
    std::uint8_t pad0xe19[0x7];   // +0xe19..+0xe1f padding (no observed access)
    std::uint8_t fe20;   // // +0xe20: std::uint8_t R/W  (R/W cited: 0xbc885e7:W, 0xbc886de:W, 0xbc889ae:R)
    std::uint8_t pad0xe21[0xf];   // +0xe21..+0xe2f padding (no observed access)
    std::uint8_t fe30;   // // +0xe30: std::uint8_t R/W  (R/W cited: 0xbc8872a:W, 0xbc887d4:W, 0xbc889f4:R)
    std::uint8_t pad0xe31[0xf];   // +0xe31..+0xe3f padding (no observed access)
    std::uint8_t fe40;   // // +0xe40: std::uint8_t R/W  (R/W cited: 0xbc8871c:W, 0xbc887ca:W, 0xbc889d7:R)
    std::uint8_t pad0xe41[0xf];   // +0xe41..+0xe4f padding (no observed access)
    std::uint8_t fe50;   // // +0xe50: std::uint8_t R/W  (R/W cited: 0xbc8863d:W, 0xbc88832:W, 0xbc88904:R)
    std::uint8_t pad0xe51[0xf];   // +0xe51..+0xe5f padding (no observed access)
    std::uint8_t fe60;   // // +0xe60: std::uint8_t R/W  (R/W cited: 0xbc88648:W, 0xbc8883a:W, 0xbc88912:R)
    std::uint8_t pad0xe61[0xf];   // +0xe61..+0xe6f padding (no observed access)
    std::uint8_t fe70;   // // +0xe70: std::uint8_t R/W  (R/W cited: 0xbc88653:W, 0xbc88842:W, 0xbc88920:R)
    std::uint8_t pad0xe71[0xf];   // +0xe71..+0xe7f padding (no observed access)
    std::uint8_t fe80;   // // +0xe80: std::uint8_t R/W  (R/W cited: 0xbc8865e:W, 0xbc8884a:W, 0xbc8892e:R)
    std::uint8_t pad0xe81[0xf];   // +0xe81..+0xe8f padding (no observed access)
    std::uint8_t fe90;   // // +0xe90: std::uint8_t R/W  (R/W cited: 0xbc88686:W, 0xbc88852:W, 0xbc88956:R)
    std::uint8_t pad0xe91[0xf];   // +0xe91..+0xe9f padding (no observed access)
    std::uint8_t fea0;   // // +0xea0: std::uint8_t R/W  (R/W cited: 0xbc88694:W, 0xbc8885a:W, 0xbc88964:R)
    std::uint8_t pad0xea1[0xf];   // +0xea1..+0xeaf padding (no observed access)
    std::uint8_t feb0;   // // +0xeb0: std::uint8_t R/W  (R/W cited: 0xbc886a2:W, 0xbc88862:W, 0xbc88972:R)
    std::uint8_t pad0xeb1[0xf];   // +0xeb1..+0xebf padding (no observed access)
    std::uint8_t fec0;   // // +0xec0: std::uint8_t R/W  (R/W cited: 0xbc886b0:W, 0xbc8886a:W, 0xbc88980:R)
    std::uint8_t pad0xec1[0xf];   // +0xec1..+0xecf padding (no observed access)
    std::uint8_t fed0;   // // +0xed0: std::uint8_t W  (R/W cited: 0xbc88da2:W)
    std::uint8_t pad0xed1[0x7];   // +0xed1..+0xed7 padding (no observed access)
    std::uint64_t fed8;   // // +0xed8: std::uint64_t R/W  (R/W cited: 0xbc88d9b:W, 0xbc88dbf:W, 0xbc892a1:R)
    std::uint8_t fee0;   // // +0xee0: std::uint8_t W  (R/W cited: 0xbc88e8f:W)
    std::uint8_t pad0xee1[0x7];   // +0xee1..+0xee7 padding (no observed access)
    std::uint64_t fee8;   // // +0xee8: std::uint64_t W  (R/W cited: 0xbc88da9:W)
    void* fef0;   // // +0xef0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc88db4:W, 0xbc89294:R)
    std::uint64_t fef8;   // // +0xef8: std::uint64_t W  (R/W cited: 0xbc88d90:W)
    std::uint64_t ff00;   // // +0xf00: std::uint64_t R  (R/W cited: 0xbc88d36:R, 0xbc88d69:R)
    std::uint64_t ff08;   // // +0xf08: std::uint64_t R/W  (R/W cited: 0xbc88d70:R, 0xbc88d89:W, 0xbc892e6:R)
    std::uint64_t ff10[2];   // // +0xf10: std::uint64_t[2] R  (R/W cited: 0xbc88e76:R, 0xbc88e7d:R)
    void* ff20;   // // +0xf20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88d77:R, 0xbc88d7e:W, 0xbc892d9:R)
    std::uint8_t pad0xf28[0x8];   // +0xf28..+0xf2f padding (no observed access)
    std::uint8_t ff30;   // // +0xf30: std::uint8_t R/W  (R/W cited: 0xbc89043:W, 0xbc89128:R)
    std::uint8_t pad0xf31[0x7];   // +0xf31..+0xf37 padding (no observed access)
    std::uint64_t ff38;   // // +0xf38: std::uint64_t R/W  (R/W cited: 0xbc89051:W, 0xbc89135:R)
    std::uint8_t ff40;   // // +0xf40: std::uint8_t R/W  (R/W cited: 0xbc88797:W, 0xbc88a57:R)
    std::uint8_t pad0xf41[0x2];   // +0xf41..+0xf42 padding (no observed access)
    std::uint64_t ff43;   // // +0xf43: std::uint64_t W  (R/W cited: 0xbc88603:W)
    std::uint8_t pad0xf4b[0x5];   // +0xf4b..+0xf4f padding (no observed access)
    std::uint8_t ff50;   // // +0xf50: std::uint8_t R/W  (R/W cited: 0xbc8878a:W, 0xbc88a65:R)
    std::uint8_t pad0xf51[0xf];   // +0xf51..+0xf5f padding (no observed access)
    void* ff60[2];   // // +0xf60: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc8866c:W, 0xbc887ba:W, 0xbc8893c:R, 0xbc89002:W, 0xbc8904a:R)
    void* ff70;   // // +0xf70: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc885ee:W, 0xbc8873e:W, 0xbc88a02:R)
    std::uint32_t ff78;   // // +0xf78: std::uint32_t R/W  (R/W cited: 0xbc885f9:W, 0xbc88731:W, 0xbc88a10:R)
    std::uint8_t pad0xf7c[0x4];   // +0xf7c..+0xf7f padding (no observed access)
    std::uint32_t ff80;   // // +0xf80: std::uint32_t R/W  (R/W cited: 0xbc88679:W, 0xbc887fd:W, 0xbc8894a:R)
    std::uint32_t ff84;   // // +0xf84: std::uint32_t R/W  (R/W cited: 0xbc8876d:W, 0xbc8880e:W, 0xbc88a44:R)
    void* ff88;   // // +0xf88: void* R/W // vtable-call slot(s) slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0xbc885dd:W, 0xbc88ccd:R, 0xbc89099:R, 0xbc890ad:R, 0xbc890c1:R, 0xbc890de:R, 0xbc890f2:R, 0xbc891d2:R)
    std::uint16_t ff90;   // // +0xf90: std::uint16_t R/W  (R/W cited: 0xbc88753:W, 0xbc88a22:R)
    std::uint8_t ff92;   // // +0xf92: std::uint8_t R/W  (R/W cited: 0xbc88761:W, 0xbc88a30:R)
    std::uint8_t pad0xf93[0x1];   // +0xf93..+0xf93 padding (no observed access)
    std::uint8_t ff94;   // // +0xf94: std::uint8_t W  (R/W cited: 0xbc88abd:W)
    std::uint8_t ff95;   // // +0xf95: std::uint8_t W  (R/W cited: 0xbc88b81:W, 0xbc88bb2:W)
    std::uint8_t ff96;   // // +0xf96: std::uint8_t R/W  (R/W cited: 0xbc886f3:W, 0xbc88807:W, 0xbc889c3:R)
    std::uint8_t ff97;   // // +0xf97: std::uint8_t R/W  (R/W cited: 0xbc887a5:W, 0xbc8881b:W, 0xbc88a72:R)
    std::uint64_t ff98;   // // +0xf98: std::uint64_t W  (R/W cited: 0xbc885cf:W)
    std::uint8_t ffa0;   // // +0xfa0: std::uint8_t R/W  (R/W cited: 0xbc885c8:W, 0xbc89445:R)
    std::uint8_t pad0xfa1[0xf];   // +0xfa1..+0xfaf padding (no observed access)
    std::uint8_t ffb0;   // // +0xfb0: std::uint8_t R/W  (R/W cited: 0xbc885c1:W, 0xbc8944c:R)
    std::uint8_t pad0xfb1[0xf];   // +0xfb1..+0xfbf padding (no observed access)
    std::uint8_t ffc0;   // // +0xfc0: std::uint8_t R/W  (R/W cited: 0xbc885b9:W, 0xbc89453:R)
    std::uint8_t pad0xfc1[0xf];   // +0xfc1..+0xfcf padding (no observed access)
    std::uint8_t ffd0;   // // +0xfd0: std::uint8_t R/W  (R/W cited: 0xbc885b1:W, 0xbc8945b:R)
    std::uint8_t pad0xfd1[0xf];   // +0xfd1..+0xfdf padding (no observed access)
    std::uint8_t ffe0;   // // +0xfe0: std::uint8_t R/W  (R/W cited: 0xbc885a9:W, 0xbc89463:R)
    std::uint8_t pad0xfe1[0xf];   // +0xfe1..+0xfef padding (no observed access)
    std::uint8_t fff0;   // // +0xff0: std::uint8_t R/W  (R/W cited: 0xbc885a1:W, 0xbc8946b:R)
    std::uint8_t pad0xff1[0xf];   // +0xff1..+0xfff padding (no observed access)
    std::uint8_t f1000;   // // +0x1000: std::uint8_t R/W  (R/W cited: 0xbc88599:W, 0xbc89473:R)
    std::uint8_t pad0x1001[0xf];   // +0x1001..+0x100f padding (no observed access)
    std::uint8_t f1010;   // // +0x1010: std::uint8_t R/W  (R/W cited: 0xbc88591:W, 0xbc8947b:R)
    std::uint8_t pad0x1011[0xf];   // +0x1011..+0x101f padding (no observed access)
    std::uint8_t f1020;   // // +0x1020: std::uint8_t R/W  (R/W cited: 0xbc88589:W, 0xbc89483:R)
    std::uint8_t pad0x1021[0xf];   // +0x1021..+0x102f padding (no observed access)
    std::uint8_t f1030;   // // +0x1030: std::uint8_t R/W  (R/W cited: 0xbc88581:W, 0xbc8948b:R)
    std::uint8_t pad0x1031[0x7f];   // +0x1031..+0x10af padding (no observed access)
    void* f10b0;   // // +0x10b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88b8e:R)
    std::uint64_t f10b8;   // // +0x10b8: std::uint64_t R  (R/W cited: 0xbc88c93:R)
    void* f10c0;   // // +0x10c0: void* R // vtable-call slot(s) slot 0,slot 1,slot 16  (R/W cited: 0xbc88ad1:R)
    std::uint64_t f10c8;   // // +0x10c8: std::uint64_t R  (R/W cited: 0xbc88d62:R)
    void* f10d0;   // // +0x10d0: void* R // vtable-call slot(s) slot 0,slot 2,slot 4  (R/W cited: 0xbc88d5b:R)
    void* f10d8;   // // +0x10d8: void* R // vtable-call slot(s) slot 4  (R/W cited: 0xbc88d54:R)
    void* f10e0;   // // +0x10e0: void* R // vtable-call slot(s) slot 4  (R/W cited: 0xbc88d4d:R)
    std::uint64_t f10e8;   // // +0x10e8: std::uint64_t R  (R/W cited: 0xbc88d46:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0xbc890fd:R, 0xbc89124:R, 0xbc891c6:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc89058:R, 0xbc8906d:RW, 0xbc8907d:R, 0xbc89184:R, 0xbc891a5:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbc8905c:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbc891a9:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 4,slot 11  (R/W cited: 0xbc89188:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0xbc891ca:W)
    std::uint8_t pad0x38[0x20];   // +0x38..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 2,slot 5,slot 6  (R/W cited: 0xbc89085:W, 0xbc890f9:R)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0xbc89079:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 10,slot 11,slot 15,slot 20,slot 23  (R/W cited: 0xbc88b6c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xbc88b7d:R, 0xbc88c4f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbc88c49:R)
    std::uint8_t pad0x19[0x67];   // +0x19..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0xbc88b99:R, 0xbc88ba7:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc88560_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc88bc5:W, 0xbc894bd:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbc88bc0:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc88579:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc88560_rcx, f0) == 0x0, "sub_0xbc88560 rcx+0x0 field");
static_assert(sizeof(sub_bc88560_rcx) >= 0x10, "sub_0xbc88560 rcx sizeof lower bound");

static_assert(offsetof(sub_bc88560_rdx, f0) == 0x0, "sub_0xbc88560 rdx+0x0 field");
static_assert(offsetof(sub_bc88560_rdx, f10) == 0x10, "sub_0xbc88560 rdx+0x10 field");
static_assert(offsetof(sub_bc88560_rdx, f20) == 0x20, "sub_0xbc88560 rdx+0x20 field");
static_assert(offsetof(sub_bc88560_rdx, f30) == 0x30, "sub_0xbc88560 rdx+0x30 field");
static_assert(offsetof(sub_bc88560_rdx, f40) == 0x40, "sub_0xbc88560 rdx+0x40 field");
static_assert(offsetof(sub_bc88560_rdx, f50) == 0x50, "sub_0xbc88560 rdx+0x50 field");
static_assert(offsetof(sub_bc88560_rdx, f60) == 0x60, "sub_0xbc88560 rdx+0x60 field");
static_assert(offsetof(sub_bc88560_rdx, f70) == 0x70, "sub_0xbc88560 rdx+0x70 field");
static_assert(offsetof(sub_bc88560_rdx, f80) == 0x80, "sub_0xbc88560 rdx+0x80 field");
static_assert(offsetof(sub_bc88560_rdx, f90) == 0x90, "sub_0xbc88560 rdx+0x90 field");
static_assert(offsetof(sub_bc88560_rdx, f94) == 0x94, "sub_0xbc88560 rdx+0x94 field");
static_assert(offsetof(sub_bc88560_rdx, fa4) == 0xa4, "sub_0xbc88560 rdx+0xa4 field");
static_assert(offsetof(sub_bc88560_rdx, fb4) == 0xb4, "sub_0xbc88560 rdx+0xb4 field");
static_assert(offsetof(sub_bc88560_rdx, fc4) == 0xc4, "sub_0xbc88560 rdx+0xc4 field");
static_assert(offsetof(sub_bc88560_rdx, fd4) == 0xd4, "sub_0xbc88560 rdx+0xd4 field");
static_assert(offsetof(sub_bc88560_rdx, fe4) == 0xe4, "sub_0xbc88560 rdx+0xe4 field");
static_assert(offsetof(sub_bc88560_rdx, ff4) == 0xf4, "sub_0xbc88560 rdx+0xf4 field");
static_assert(offsetof(sub_bc88560_rdx, f104) == 0x104, "sub_0xbc88560 rdx+0x104 field");
static_assert(offsetof(sub_bc88560_rdx, f114) == 0x114, "sub_0xbc88560 rdx+0x114 field");
static_assert(offsetof(sub_bc88560_rdx, f124) == 0x124, "sub_0xbc88560 rdx+0x124 field");
static_assert(offsetof(sub_bc88560_rdx, f128) == 0x128, "sub_0xbc88560 rdx+0x128 field");
static_assert(offsetof(sub_bc88560_rdx, f12c) == 0x12c, "sub_0xbc88560 rdx+0x12c field");
static_assert(offsetof(sub_bc88560_rdx, f130) == 0x130, "sub_0xbc88560 rdx+0x130 field");
static_assert(offsetof(sub_bc88560_rdx, f134) == 0x134, "sub_0xbc88560 rdx+0x134 field");
static_assert(offsetof(sub_bc88560_rdx, f138) == 0x138, "sub_0xbc88560 rdx+0x138 field");
static_assert(offsetof(sub_bc88560_rdx, f13c) == 0x13c, "sub_0xbc88560 rdx+0x13c field");
static_assert(offsetof(sub_bc88560_rdx, f14c) == 0x14c, "sub_0xbc88560 rdx+0x14c field");
static_assert(offsetof(sub_bc88560_rdx, f154) == 0x154, "sub_0xbc88560 rdx+0x154 field");
static_assert(offsetof(sub_bc88560_rdx, f158) == 0x158, "sub_0xbc88560 rdx+0x158 field");
static_assert(offsetof(sub_bc88560_rdx, f159) == 0x159, "sub_0xbc88560 rdx+0x159 field");
static_assert(offsetof(sub_bc88560_rdx, f15b) == 0x15b, "sub_0xbc88560 rdx+0x15b field");
static_assert(offsetof(sub_bc88560_rdx, f15c) == 0x15c, "sub_0xbc88560 rdx+0x15c field");
static_assert(offsetof(sub_bc88560_rdx, f164) == 0x164, "sub_0xbc88560 rdx+0x164 field");
static_assert(offsetof(sub_bc88560_rdx, f168) == 0x168, "sub_0xbc88560 rdx+0x168 field");
static_assert(offsetof(sub_bc88560_rdx, f169) == 0x169, "sub_0xbc88560 rdx+0x169 field");
static_assert(offsetof(sub_bc88560_rdx, f179) == 0x179, "sub_0xbc88560 rdx+0x179 field");
static_assert(offsetof(sub_bc88560_rdx, f17a) == 0x17a, "sub_0xbc88560 rdx+0x17a field");
static_assert(offsetof(sub_bc88560_rdx, f17c) == 0x17c, "sub_0xbc88560 rdx+0x17c field");
static_assert(sizeof(sub_bc88560_rdx) >= 0x17d, "sub_0xbc88560 rdx sizeof lower bound");

static_assert(offsetof(sub_bc88560_r8, f0) == 0x0, "sub_0xbc88560 r8+0x0 field");
static_assert(offsetof(sub_bc88560_r8, f10) == 0x10, "sub_0xbc88560 r8+0x10 field");
static_assert(offsetof(sub_bc88560_r8, f20) == 0x20, "sub_0xbc88560 r8+0x20 field");
static_assert(offsetof(sub_bc88560_r8, f28) == 0x28, "sub_0xbc88560 r8+0x28 field");
static_assert(offsetof(sub_bc88560_r8, f30) == 0x30, "sub_0xbc88560 r8+0x30 field");
static_assert(offsetof(sub_bc88560_r8, f38) == 0x38, "sub_0xbc88560 r8+0x38 field");
static_assert(offsetof(sub_bc88560_r8, f40) == 0x40, "sub_0xbc88560 r8+0x40 field");
static_assert(offsetof(sub_bc88560_r8, f50) == 0x50, "sub_0xbc88560 r8+0x50 field");
static_assert(sizeof(sub_bc88560_r8) >= 0x58, "sub_0xbc88560 r8 sizeof lower bound");

static_assert(offsetof(sub_bc88560_r9, f0) == 0x0, "sub_0xbc88560 r9+0x0 field");
static_assert(offsetof(sub_bc88560_r9, f10) == 0x10, "sub_0xbc88560 r9+0x10 field");
static_assert(offsetof(sub_bc88560_r9, f20) == 0x20, "sub_0xbc88560 r9+0x20 field");
static_assert(sizeof(sub_bc88560_r9) >= 0x28, "sub_0xbc88560 r9 sizeof lower bound");

static_assert(offsetof(sub_bc88560_r10, f0) == 0x0, "sub_0xbc88560 r10+0x0 field");
static_assert(offsetof(sub_bc88560_r10, f10) == 0x10, "sub_0xbc88560 r10+0x10 field");
static_assert(offsetof(sub_bc88560_r10, f20) == 0x20, "sub_0xbc88560 r10+0x20 field");
static_assert(sizeof(sub_bc88560_r10) >= 0x30, "sub_0xbc88560 r10 sizeof lower bound");

static_assert(offsetof(sub_bc88560_r11, f0) == 0x0, "sub_0xbc88560 r11+0x0 field");
static_assert(offsetof(sub_bc88560_r11, f10) == 0x10, "sub_0xbc88560 r11+0x10 field");
static_assert(offsetof(sub_bc88560_r11, f20) == 0x20, "sub_0xbc88560 r11+0x20 field");
static_assert(sizeof(sub_bc88560_r11) >= 0x28, "sub_0xbc88560 r11 sizeof lower bound");

static_assert(offsetof(sub_bc88560_rax, f0) == 0x0, "sub_0xbc88560 rax+0x0 field");
static_assert(offsetof(sub_bc88560_rax, f10) == 0x10, "sub_0xbc88560 rax+0x10 field");
static_assert(offsetof(sub_bc88560_rax, f20) == 0x20, "sub_0xbc88560 rax+0x20 field");
static_assert(offsetof(sub_bc88560_rax, f30) == 0x30, "sub_0xbc88560 rax+0x30 field");
static_assert(offsetof(sub_bc88560_rax, f40) == 0x40, "sub_0xbc88560 rax+0x40 field");
static_assert(offsetof(sub_bc88560_rax, f50) == 0x50, "sub_0xbc88560 rax+0x50 field");
static_assert(offsetof(sub_bc88560_rax, f58) == 0x58, "sub_0xbc88560 rax+0x58 field");
static_assert(offsetof(sub_bc88560_rax, f68) == 0x68, "sub_0xbc88560 rax+0x68 field");
static_assert(offsetof(sub_bc88560_rax, f78) == 0x78, "sub_0xbc88560 rax+0x78 field");
static_assert(offsetof(sub_bc88560_rax, f80) == 0x80, "sub_0xbc88560 rax+0x80 field");
static_assert(offsetof(sub_bc88560_rax, f90) == 0x90, "sub_0xbc88560 rax+0x90 field");
static_assert(offsetof(sub_bc88560_rax, fa0) == 0xa0, "sub_0xbc88560 rax+0xa0 field");
static_assert(offsetof(sub_bc88560_rax, fa8) == 0xa8, "sub_0xbc88560 rax+0xa8 field");
static_assert(offsetof(sub_bc88560_rax, fb8) == 0xb8, "sub_0xbc88560 rax+0xb8 field");
static_assert(sizeof(sub_bc88560_rax) >= 0xc0, "sub_0xbc88560 rax sizeof lower bound");

static_assert(offsetof(sub_bc88560_rbp, f98) == 0x98, "sub_0xbc88560 rbp+0x98 field");
static_assert(offsetof(sub_bc88560_rbp, f280) == 0x280, "sub_0xbc88560 rbp+0x280 field");
static_assert(offsetof(sub_bc88560_rbp, f290) == 0x290, "sub_0xbc88560 rbp+0x290 field");
static_assert(offsetof(sub_bc88560_rbp, f2c0) == 0x2c0, "sub_0xbc88560 rbp+0x2c0 field");
static_assert(offsetof(sub_bc88560_rbp, f2c8) == 0x2c8, "sub_0xbc88560 rbp+0x2c8 field");
static_assert(offsetof(sub_bc88560_rbp, f2d0) == 0x2d0, "sub_0xbc88560 rbp+0x2d0 field");
static_assert(offsetof(sub_bc88560_rbp, f2e0) == 0x2e0, "sub_0xbc88560 rbp+0x2e0 field");
static_assert(offsetof(sub_bc88560_rbp, f2e8) == 0x2e8, "sub_0xbc88560 rbp+0x2e8 field");
static_assert(offsetof(sub_bc88560_rbp, f2f0) == 0x2f0, "sub_0xbc88560 rbp+0x2f0 field");
static_assert(offsetof(sub_bc88560_rbp, f2f8) == 0x2f8, "sub_0xbc88560 rbp+0x2f8 field");
static_assert(offsetof(sub_bc88560_rbp, f300) == 0x300, "sub_0xbc88560 rbp+0x300 field");
static_assert(offsetof(sub_bc88560_rbp, f308) == 0x308, "sub_0xbc88560 rbp+0x308 field");
static_assert(offsetof(sub_bc88560_rbp, f318) == 0x318, "sub_0xbc88560 rbp+0x318 field");
static_assert(offsetof(sub_bc88560_rbp, f5f8) == 0x5f8, "sub_0xbc88560 rbp+0x5f8 field");
static_assert(offsetof(sub_bc88560_rbp, f630) == 0x630, "sub_0xbc88560 rbp+0x630 field");
static_assert(offsetof(sub_bc88560_rbp, f638) == 0x638, "sub_0xbc88560 rbp+0x638 field");
static_assert(offsetof(sub_bc88560_rbp, f640) == 0x640, "sub_0xbc88560 rbp+0x640 field");
static_assert(offsetof(sub_bc88560_rbp, f648) == 0x648, "sub_0xbc88560 rbp+0x648 field");
static_assert(offsetof(sub_bc88560_rbp, f650) == 0x650, "sub_0xbc88560 rbp+0x650 field");
static_assert(offsetof(sub_bc88560_rbp, f658) == 0x658, "sub_0xbc88560 rbp+0x658 field");
static_assert(offsetof(sub_bc88560_rbp, f6b8) == 0x6b8, "sub_0xbc88560 rbp+0x6b8 field");
static_assert(offsetof(sub_bc88560_rbp, f968) == 0x968, "sub_0xbc88560 rbp+0x968 field");
static_assert(offsetof(sub_bc88560_rbp, f9a8) == 0x9a8, "sub_0xbc88560 rbp+0x9a8 field");
static_assert(offsetof(sub_bc88560_rbp, f9b0) == 0x9b0, "sub_0xbc88560 rbp+0x9b0 field");
static_assert(offsetof(sub_bc88560_rbp, f9c0) == 0x9c0, "sub_0xbc88560 rbp+0x9c0 field");
static_assert(offsetof(sub_bc88560_rbp, f9d0) == 0x9d0, "sub_0xbc88560 rbp+0x9d0 field");
static_assert(offsetof(sub_bc88560_rbp, f9d8) == 0x9d8, "sub_0xbc88560 rbp+0x9d8 field");
static_assert(offsetof(sub_bc88560_rbp, f9e8) == 0x9e8, "sub_0xbc88560 rbp+0x9e8 field");
static_assert(offsetof(sub_bc88560_rbp, f9f8) == 0x9f8, "sub_0xbc88560 rbp+0x9f8 field");
static_assert(offsetof(sub_bc88560_rbp, fa08) == 0xa08, "sub_0xbc88560 rbp+0xa08 field");
static_assert(offsetof(sub_bc88560_rbp, fa18) == 0xa18, "sub_0xbc88560 rbp+0xa18 field");
static_assert(offsetof(sub_bc88560_rbp, fa28) == 0xa28, "sub_0xbc88560 rbp+0xa28 field");
static_assert(offsetof(sub_bc88560_rbp, fa30) == 0xa30, "sub_0xbc88560 rbp+0xa30 field");
static_assert(offsetof(sub_bc88560_rbp, fa40) == 0xa40, "sub_0xbc88560 rbp+0xa40 field");
static_assert(offsetof(sub_bc88560_rbp, fa50) == 0xa50, "sub_0xbc88560 rbp+0xa50 field");
static_assert(offsetof(sub_bc88560_rbp, fa58) == 0xa58, "sub_0xbc88560 rbp+0xa58 field");
static_assert(offsetof(sub_bc88560_rbp, fa68) == 0xa68, "sub_0xbc88560 rbp+0xa68 field");
static_assert(offsetof(sub_bc88560_rbp, fa78) == 0xa78, "sub_0xbc88560 rbp+0xa78 field");
static_assert(offsetof(sub_bc88560_rbp, fa80) == 0xa80, "sub_0xbc88560 rbp+0xa80 field");
static_assert(offsetof(sub_bc88560_rbp, fa90) == 0xa90, "sub_0xbc88560 rbp+0xa90 field");
static_assert(offsetof(sub_bc88560_rbp, fa98) == 0xa98, "sub_0xbc88560 rbp+0xa98 field");
static_assert(offsetof(sub_bc88560_rbp, fad8) == 0xad8, "sub_0xbc88560 rbp+0xad8 field");
static_assert(offsetof(sub_bc88560_rbp, fae0) == 0xae0, "sub_0xbc88560 rbp+0xae0 field");
static_assert(offsetof(sub_bc88560_rbp, faf0) == 0xaf0, "sub_0xbc88560 rbp+0xaf0 field");
static_assert(offsetof(sub_bc88560_rbp, fb00) == 0xb00, "sub_0xbc88560 rbp+0xb00 field");
static_assert(offsetof(sub_bc88560_rbp, fb10) == 0xb10, "sub_0xbc88560 rbp+0xb10 field");
static_assert(offsetof(sub_bc88560_rbp, fb20) == 0xb20, "sub_0xbc88560 rbp+0xb20 field");
static_assert(offsetof(sub_bc88560_rbp, fb30) == 0xb30, "sub_0xbc88560 rbp+0xb30 field");
static_assert(offsetof(sub_bc88560_rbp, fb40) == 0xb40, "sub_0xbc88560 rbp+0xb40 field");
static_assert(offsetof(sub_bc88560_rbp, fb50) == 0xb50, "sub_0xbc88560 rbp+0xb50 field");
static_assert(offsetof(sub_bc88560_rbp, fb60) == 0xb60, "sub_0xbc88560 rbp+0xb60 field");
static_assert(offsetof(sub_bc88560_rbp, fb70) == 0xb70, "sub_0xbc88560 rbp+0xb70 field");
static_assert(offsetof(sub_bc88560_rbp, fb74) == 0xb74, "sub_0xbc88560 rbp+0xb74 field");
static_assert(offsetof(sub_bc88560_rbp, fb84) == 0xb84, "sub_0xbc88560 rbp+0xb84 field");
static_assert(offsetof(sub_bc88560_rbp, fb94) == 0xb94, "sub_0xbc88560 rbp+0xb94 field");
static_assert(offsetof(sub_bc88560_rbp, fba4) == 0xba4, "sub_0xbc88560 rbp+0xba4 field");
static_assert(offsetof(sub_bc88560_rbp, fbb4) == 0xbb4, "sub_0xbc88560 rbp+0xbb4 field");
static_assert(offsetof(sub_bc88560_rbp, fbc4) == 0xbc4, "sub_0xbc88560 rbp+0xbc4 field");
static_assert(offsetof(sub_bc88560_rbp, fbd4) == 0xbd4, "sub_0xbc88560 rbp+0xbd4 field");
static_assert(offsetof(sub_bc88560_rbp, fbe4) == 0xbe4, "sub_0xbc88560 rbp+0xbe4 field");
static_assert(offsetof(sub_bc88560_rbp, fbf4) == 0xbf4, "sub_0xbc88560 rbp+0xbf4 field");
static_assert(offsetof(sub_bc88560_rbp, fc04) == 0xc04, "sub_0xbc88560 rbp+0xc04 field");
static_assert(offsetof(sub_bc88560_rbp, fc08) == 0xc08, "sub_0xbc88560 rbp+0xc08 field");
static_assert(offsetof(sub_bc88560_rbp, fc0c) == 0xc0c, "sub_0xbc88560 rbp+0xc0c field");
static_assert(offsetof(sub_bc88560_rbp, fc10) == 0xc10, "sub_0xbc88560 rbp+0xc10 field");
static_assert(offsetof(sub_bc88560_rbp, fc14) == 0xc14, "sub_0xbc88560 rbp+0xc14 field");
static_assert(offsetof(sub_bc88560_rbp, fc18) == 0xc18, "sub_0xbc88560 rbp+0xc18 field");
static_assert(offsetof(sub_bc88560_rbp, fc1c) == 0xc1c, "sub_0xbc88560 rbp+0xc1c field");
static_assert(offsetof(sub_bc88560_rbp, fc2c) == 0xc2c, "sub_0xbc88560 rbp+0xc2c field");
static_assert(offsetof(sub_bc88560_rbp, fc34) == 0xc34, "sub_0xbc88560 rbp+0xc34 field");
static_assert(offsetof(sub_bc88560_rbp, fc38) == 0xc38, "sub_0xbc88560 rbp+0xc38 field");
static_assert(offsetof(sub_bc88560_rbp, fc39) == 0xc39, "sub_0xbc88560 rbp+0xc39 field");
static_assert(offsetof(sub_bc88560_rbp, fc3b) == 0xc3b, "sub_0xbc88560 rbp+0xc3b field");
static_assert(offsetof(sub_bc88560_rbp, fc3c) == 0xc3c, "sub_0xbc88560 rbp+0xc3c field");
static_assert(offsetof(sub_bc88560_rbp, fc44) == 0xc44, "sub_0xbc88560 rbp+0xc44 field");
static_assert(offsetof(sub_bc88560_rbp, fc48) == 0xc48, "sub_0xbc88560 rbp+0xc48 field");
static_assert(offsetof(sub_bc88560_rbp, fc49) == 0xc49, "sub_0xbc88560 rbp+0xc49 field");
static_assert(offsetof(sub_bc88560_rbp, fc59) == 0xc59, "sub_0xbc88560 rbp+0xc59 field");
static_assert(offsetof(sub_bc88560_rbp, fc5a) == 0xc5a, "sub_0xbc88560 rbp+0xc5a field");
static_assert(offsetof(sub_bc88560_rbp, fc68) == 0xc68, "sub_0xbc88560 rbp+0xc68 field");
static_assert(offsetof(sub_bc88560_rbp, fc70) == 0xc70, "sub_0xbc88560 rbp+0xc70 field");
static_assert(offsetof(sub_bc88560_rbp, fc78) == 0xc78, "sub_0xbc88560 rbp+0xc78 field");
static_assert(offsetof(sub_bc88560_rbp, fc88) == 0xc88, "sub_0xbc88560 rbp+0xc88 field");
static_assert(offsetof(sub_bc88560_rbp, fc90) == 0xc90, "sub_0xbc88560 rbp+0xc90 field");
static_assert(offsetof(sub_bc88560_rbp, fc98) == 0xc98, "sub_0xbc88560 rbp+0xc98 field");
static_assert(offsetof(sub_bc88560_rbp, fca8) == 0xca8, "sub_0xbc88560 rbp+0xca8 field");
static_assert(offsetof(sub_bc88560_rbp, fcb8) == 0xcb8, "sub_0xbc88560 rbp+0xcb8 field");
static_assert(offsetof(sub_bc88560_rbp, fcc8) == 0xcc8, "sub_0xbc88560 rbp+0xcc8 field");
static_assert(offsetof(sub_bc88560_rbp, fcd8) == 0xcd8, "sub_0xbc88560 rbp+0xcd8 field");
static_assert(offsetof(sub_bc88560_rbp, fce8) == 0xce8, "sub_0xbc88560 rbp+0xce8 field");
static_assert(offsetof(sub_bc88560_rbp, fcf0) == 0xcf0, "sub_0xbc88560 rbp+0xcf0 field");
static_assert(offsetof(sub_bc88560_rbp, fd00) == 0xd00, "sub_0xbc88560 rbp+0xd00 field");
static_assert(offsetof(sub_bc88560_rbp, fd10) == 0xd10, "sub_0xbc88560 rbp+0xd10 field");
static_assert(offsetof(sub_bc88560_rbp, fd18) == 0xd18, "sub_0xbc88560 rbp+0xd18 field");
static_assert(offsetof(sub_bc88560_rbp, fd28) == 0xd28, "sub_0xbc88560 rbp+0xd28 field");
static_assert(offsetof(sub_bc88560_rbp, fd38) == 0xd38, "sub_0xbc88560 rbp+0xd38 field");
static_assert(offsetof(sub_bc88560_rbp, fd40) == 0xd40, "sub_0xbc88560 rbp+0xd40 field");
static_assert(offsetof(sub_bc88560_rbp, fd50) == 0xd50, "sub_0xbc88560 rbp+0xd50 field");
static_assert(offsetof(sub_bc88560_rbp, fd58) == 0xd58, "sub_0xbc88560 rbp+0xd58 field");
static_assert(offsetof(sub_bc88560_rbp, fd90) == 0xd90, "sub_0xbc88560 rbp+0xd90 field");
static_assert(offsetof(sub_bc88560_rbp, fd98) == 0xd98, "sub_0xbc88560 rbp+0xd98 field");
static_assert(offsetof(sub_bc88560_rbp, fdb0) == 0xdb0, "sub_0xbc88560 rbp+0xdb0 field");
static_assert(offsetof(sub_bc88560_rbp, fdb8) == 0xdb8, "sub_0xbc88560 rbp+0xdb8 field");
static_assert(offsetof(sub_bc88560_rbp, fdc8) == 0xdc8, "sub_0xbc88560 rbp+0xdc8 field");
static_assert(offsetof(sub_bc88560_rbp, fdd0) == 0xdd0, "sub_0xbc88560 rbp+0xdd0 field");
static_assert(offsetof(sub_bc88560_rbp, fde0) == 0xde0, "sub_0xbc88560 rbp+0xde0 field");
static_assert(offsetof(sub_bc88560_rbp, fde4) == 0xde4, "sub_0xbc88560 rbp+0xde4 field");
static_assert(offsetof(sub_bc88560_rbp, fdf4) == 0xdf4, "sub_0xbc88560 rbp+0xdf4 field");
static_assert(offsetof(sub_bc88560_rbp, fdf8) == 0xdf8, "sub_0xbc88560 rbp+0xdf8 field");
static_assert(offsetof(sub_bc88560_rbp, fe00) == 0xe00, "sub_0xbc88560 rbp+0xe00 field");
static_assert(offsetof(sub_bc88560_rbp, fe08) == 0xe08, "sub_0xbc88560 rbp+0xe08 field");
static_assert(offsetof(sub_bc88560_rbp, fe10) == 0xe10, "sub_0xbc88560 rbp+0xe10 field");
static_assert(offsetof(sub_bc88560_rbp, fe18) == 0xe18, "sub_0xbc88560 rbp+0xe18 field");
static_assert(offsetof(sub_bc88560_rbp, fe20) == 0xe20, "sub_0xbc88560 rbp+0xe20 field");
static_assert(offsetof(sub_bc88560_rbp, fe30) == 0xe30, "sub_0xbc88560 rbp+0xe30 field");
static_assert(offsetof(sub_bc88560_rbp, fe40) == 0xe40, "sub_0xbc88560 rbp+0xe40 field");
static_assert(offsetof(sub_bc88560_rbp, fe50) == 0xe50, "sub_0xbc88560 rbp+0xe50 field");
static_assert(offsetof(sub_bc88560_rbp, fe60) == 0xe60, "sub_0xbc88560 rbp+0xe60 field");
static_assert(offsetof(sub_bc88560_rbp, fe70) == 0xe70, "sub_0xbc88560 rbp+0xe70 field");
static_assert(offsetof(sub_bc88560_rbp, fe80) == 0xe80, "sub_0xbc88560 rbp+0xe80 field");
static_assert(offsetof(sub_bc88560_rbp, fe90) == 0xe90, "sub_0xbc88560 rbp+0xe90 field");
static_assert(offsetof(sub_bc88560_rbp, fea0) == 0xea0, "sub_0xbc88560 rbp+0xea0 field");
static_assert(offsetof(sub_bc88560_rbp, feb0) == 0xeb0, "sub_0xbc88560 rbp+0xeb0 field");
static_assert(offsetof(sub_bc88560_rbp, fec0) == 0xec0, "sub_0xbc88560 rbp+0xec0 field");
static_assert(offsetof(sub_bc88560_rbp, fed0) == 0xed0, "sub_0xbc88560 rbp+0xed0 field");
static_assert(offsetof(sub_bc88560_rbp, fed8) == 0xed8, "sub_0xbc88560 rbp+0xed8 field");
static_assert(offsetof(sub_bc88560_rbp, fee0) == 0xee0, "sub_0xbc88560 rbp+0xee0 field");
static_assert(offsetof(sub_bc88560_rbp, fee8) == 0xee8, "sub_0xbc88560 rbp+0xee8 field");
static_assert(offsetof(sub_bc88560_rbp, fef0) == 0xef0, "sub_0xbc88560 rbp+0xef0 field");
static_assert(offsetof(sub_bc88560_rbp, fef8) == 0xef8, "sub_0xbc88560 rbp+0xef8 field");
static_assert(offsetof(sub_bc88560_rbp, ff00) == 0xf00, "sub_0xbc88560 rbp+0xf00 field");
static_assert(offsetof(sub_bc88560_rbp, ff08) == 0xf08, "sub_0xbc88560 rbp+0xf08 field");
static_assert(offsetof(sub_bc88560_rbp, ff10) == 0xf10, "sub_0xbc88560 rbp+0xf10 field");
static_assert(offsetof(sub_bc88560_rbp, ff20) == 0xf20, "sub_0xbc88560 rbp+0xf20 field");
static_assert(offsetof(sub_bc88560_rbp, ff30) == 0xf30, "sub_0xbc88560 rbp+0xf30 field");
static_assert(offsetof(sub_bc88560_rbp, ff38) == 0xf38, "sub_0xbc88560 rbp+0xf38 field");
static_assert(offsetof(sub_bc88560_rbp, ff40) == 0xf40, "sub_0xbc88560 rbp+0xf40 field");
static_assert(offsetof(sub_bc88560_rbp, ff43) == 0xf43, "sub_0xbc88560 rbp+0xf43 field");
static_assert(offsetof(sub_bc88560_rbp, ff50) == 0xf50, "sub_0xbc88560 rbp+0xf50 field");
static_assert(offsetof(sub_bc88560_rbp, ff60) == 0xf60, "sub_0xbc88560 rbp+0xf60 field");
static_assert(offsetof(sub_bc88560_rbp, ff70) == 0xf70, "sub_0xbc88560 rbp+0xf70 field");
static_assert(offsetof(sub_bc88560_rbp, ff78) == 0xf78, "sub_0xbc88560 rbp+0xf78 field");
static_assert(offsetof(sub_bc88560_rbp, ff80) == 0xf80, "sub_0xbc88560 rbp+0xf80 field");
static_assert(offsetof(sub_bc88560_rbp, ff84) == 0xf84, "sub_0xbc88560 rbp+0xf84 field");
static_assert(offsetof(sub_bc88560_rbp, ff88) == 0xf88, "sub_0xbc88560 rbp+0xf88 field");
static_assert(offsetof(sub_bc88560_rbp, ff90) == 0xf90, "sub_0xbc88560 rbp+0xf90 field");
static_assert(offsetof(sub_bc88560_rbp, ff92) == 0xf92, "sub_0xbc88560 rbp+0xf92 field");
static_assert(offsetof(sub_bc88560_rbp, ff94) == 0xf94, "sub_0xbc88560 rbp+0xf94 field");
static_assert(offsetof(sub_bc88560_rbp, ff95) == 0xf95, "sub_0xbc88560 rbp+0xf95 field");
static_assert(offsetof(sub_bc88560_rbp, ff96) == 0xf96, "sub_0xbc88560 rbp+0xf96 field");
static_assert(offsetof(sub_bc88560_rbp, ff97) == 0xf97, "sub_0xbc88560 rbp+0xf97 field");
static_assert(offsetof(sub_bc88560_rbp, ff98) == 0xf98, "sub_0xbc88560 rbp+0xf98 field");
static_assert(offsetof(sub_bc88560_rbp, ffa0) == 0xfa0, "sub_0xbc88560 rbp+0xfa0 field");
static_assert(offsetof(sub_bc88560_rbp, ffb0) == 0xfb0, "sub_0xbc88560 rbp+0xfb0 field");
static_assert(offsetof(sub_bc88560_rbp, ffc0) == 0xfc0, "sub_0xbc88560 rbp+0xfc0 field");
static_assert(offsetof(sub_bc88560_rbp, ffd0) == 0xfd0, "sub_0xbc88560 rbp+0xfd0 field");
static_assert(offsetof(sub_bc88560_rbp, ffe0) == 0xfe0, "sub_0xbc88560 rbp+0xfe0 field");
static_assert(offsetof(sub_bc88560_rbp, fff0) == 0xff0, "sub_0xbc88560 rbp+0xff0 field");
static_assert(offsetof(sub_bc88560_rbp, f1000) == 0x1000, "sub_0xbc88560 rbp+0x1000 field");
static_assert(offsetof(sub_bc88560_rbp, f1010) == 0x1010, "sub_0xbc88560 rbp+0x1010 field");
static_assert(offsetof(sub_bc88560_rbp, f1020) == 0x1020, "sub_0xbc88560 rbp+0x1020 field");
static_assert(offsetof(sub_bc88560_rbp, f1030) == 0x1030, "sub_0xbc88560 rbp+0x1030 field");
static_assert(offsetof(sub_bc88560_rbp, f10b0) == 0x10b0, "sub_0xbc88560 rbp+0x10b0 field");
static_assert(offsetof(sub_bc88560_rbp, f10b8) == 0x10b8, "sub_0xbc88560 rbp+0x10b8 field");
static_assert(offsetof(sub_bc88560_rbp, f10c0) == 0x10c0, "sub_0xbc88560 rbp+0x10c0 field");
static_assert(offsetof(sub_bc88560_rbp, f10c8) == 0x10c8, "sub_0xbc88560 rbp+0x10c8 field");
static_assert(offsetof(sub_bc88560_rbp, f10d0) == 0x10d0, "sub_0xbc88560 rbp+0x10d0 field");
static_assert(offsetof(sub_bc88560_rbp, f10d8) == 0x10d8, "sub_0xbc88560 rbp+0x10d8 field");
static_assert(offsetof(sub_bc88560_rbp, f10e0) == 0x10e0, "sub_0xbc88560 rbp+0x10e0 field");
static_assert(offsetof(sub_bc88560_rbp, f10e8) == 0x10e8, "sub_0xbc88560 rbp+0x10e8 field");
static_assert(sizeof(sub_bc88560_rbp) >= 0x10f0, "sub_0xbc88560 rbp sizeof lower bound");

static_assert(offsetof(sub_bc88560_rbx, f8) == 0x8, "sub_0xbc88560 rbx+0x8 field");
static_assert(offsetof(sub_bc88560_rbx, f10) == 0x10, "sub_0xbc88560 rbx+0x10 field");
static_assert(offsetof(sub_bc88560_rbx, f18) == 0x18, "sub_0xbc88560 rbx+0x18 field");
static_assert(offsetof(sub_bc88560_rbx, f20) == 0x20, "sub_0xbc88560 rbx+0x20 field");
static_assert(offsetof(sub_bc88560_rbx, f28) == 0x28, "sub_0xbc88560 rbx+0x28 field");
static_assert(offsetof(sub_bc88560_rbx, f30) == 0x30, "sub_0xbc88560 rbx+0x30 field");
static_assert(offsetof(sub_bc88560_rbx, f58) == 0x58, "sub_0xbc88560 rbx+0x58 field");
static_assert(offsetof(sub_bc88560_rbx, f60) == 0x60, "sub_0xbc88560 rbx+0x60 field");
static_assert(sizeof(sub_bc88560_rbx) >= 0x61, "sub_0xbc88560 rbx sizeof lower bound");

static_assert(offsetof(sub_bc88560_rdi, f0) == 0x0, "sub_0xbc88560 rdi+0x0 field");
static_assert(offsetof(sub_bc88560_rdi, f8) == 0x8, "sub_0xbc88560 rdi+0x8 field");
static_assert(offsetof(sub_bc88560_rdi, f18) == 0x18, "sub_0xbc88560 rdi+0x18 field");
static_assert(offsetof(sub_bc88560_rdi, f80) == 0x80, "sub_0xbc88560 rdi+0x80 field");
static_assert(sizeof(sub_bc88560_rdi) >= 0x88, "sub_0xbc88560 rdi sizeof lower bound");

static_assert(offsetof(sub_bc88560_rsp, f20) == 0x20, "sub_0xbc88560 rsp+0x20 field");
static_assert(offsetof(sub_bc88560_rsp, f28) == 0x28, "sub_0xbc88560 rsp+0x28 field");
static_assert(offsetof(sub_bc88560_rsp, f80) == 0x80, "sub_0xbc88560 rsp+0x80 field");
static_assert(sizeof(sub_bc88560_rsp) >= 0x81, "sub_0xbc88560 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc88560  push rbp; 0xbc88561  push r15; 0xbc88563  push r14; 0xbc88565  push r13
void sub_bc88560(void* self, void* drawState, void* frameGraph, void* defaults);

} // namespace native::helpers
