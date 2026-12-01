#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66cba10, reverse-engineered from the disassembly
// of [0x66cba10, 0x66cc03d), Minecraft Windows 1.26.62.01.
// Offsets and widths come straight from the instruction operands.
// One struct per base register that is dereferenced.
// Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function)
// rcx points to data_1233e1b0 global value; f0 is the first qword of that struct.
#pragma pack(push, 1)
struct sub_66cba10_rcx {
    void* f0;   // +0x0: void* R  (R/W cited: 0x66cbac0:R, 0x66cbae5:R, 0x66cbb47:R, 0x66cbbc2:R, 0x66cbc02:R, 0x66cbc98:R, 0x66cbcd0:R, 0x66cbd19:R, 0x66cbd4e:R, 0x66cbd90:R, 0x66cbdc7:R, 0x66cbe10:R, 0x66cbe3d:R, 0x66cbe7f:R, 0x66cbeb8:R, 0x66cbf1c:R, 0x66cbf50:R, 0x66cbf95:R, 0x66cbfce:R, 0x66cc01d:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
// rdx = a1 (the first argument, copied from rdx at 0x66cba2d).
#pragma pack(push, 1)
struct sub_66cba10_rdx {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    float f4;   // +0x04: float R  (R/W cited: 0x66cbeda:R)
    float f8;   // +0x08: float R  (R/W cited: 0x66cbee3:R)
    float fc;   // +0x0c: float R  (R/W cited: 0x66cbeed:R)
    std::uint8_t pad0x10[0x4];   // +0x10..+0x13 padding (no observed access)
    std::uint8_t f14;   // +0x14: std::uint8_t R  (R/W cited: 0x66cbda2:R)
    std::uint8_t pad0x15[0x7];   // +0x15..+0x1b padding (no observed access)
    std::uint8_t f1c;   // +0x1c: std::uint8_t R  (R/W cited: 0x66cbcb6:R)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0x66cbbe8:R)
    std::uint8_t pad0x21[0x13];   // +0x21..+0x33 padding (no observed access)
    std::uint8_t f34;   // +0x34: std::uint8_t R  (R/W cited: 0x66cbc30:R)
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding (no observed access)
    float f38;   // +0x38: float R  (R/W cited: 0x66cbc37:R)
    float f3c;   // +0x3c: float R  (R/W cited: 0x66cbc41:R)
    float f40;   // +0x40: float R  (R/W cited: 0x66cbc4b:R)
    float f44;   // +0x44: float R  (R/W cited: 0x66cbc55:R)
    std::uint64_t f48[2];   // +0x48: std::uint64_t[2] R  (R/W cited: 0x66cbc5f:R)
    std::uint64_t f58[2];   // +0x58: std::uint64_t[2] R  (R/W cited: 0x66cbc63:R)
    // +0x67: std::uint64_t[2] R  (R/W cited: 0x66cbc67:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x68[0x10];   // +0x68..+0x77 padding (no observed access)
    void* f78;   // +0x78: void* R  (R/W cited: 0x66cbb69:R, 0x66cbba7:R)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x66cbb74:R)
    std::uint8_t pad0x81[0x77];   // +0x81..+0xf7 padding (no observed access)
    void* ff8;   // +0xf8: void* R/W  (R/W cited: 0x66cbb81:R, 0x66cbb8f:W)
    std::uint8_t f100;   // +0x100: std::uint8_t R  (R/W cited: 0x66cbaf7:R)
    std::uint8_t pad0x101[0x2f];   // +0x101..+0x12f padding (no observed access)
    std::uint8_t f130;   // +0x130: std::uint8_t R  (R/W cited: 0x66cba37:R)
    std::uint8_t pad0x131[0x47];   // +0x131..+0x177 padding (no observed access)
    std::uint8_t f178;   // +0x178: std::uint8_t R  (R/W cited: 0x66cba3e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function)
// r14 initially = rdx+0x178, later reassigned to rsi+0x648.
// As a memory base, r14+0x0 is read via the data_1233e1b0 chain.
#pragma pack(push, 1)
struct sub_66cba10_r14 {
    void* f0;   // +0x0: void* R  (R/W cited: 0x66cbae5:R, 0x66cbb47:R, 0x66cbbc2:R, 0x66cbc02:R, 0x66cbc98:R, 0x66cbcd0:R, 0x66cbd19:R, 0x66cbd4e:R, 0x66cbd90:R, 0x66cbdc7:R, 0x66cbe10:R, 0x66cbe3d:R, 0x66cbe7f:R, 0x66cbeb8:R, 0x66cbf1c:R, 0x66cbf50:R, 0x66cbf95:R, 0x66cbfce:R, 0x66cc01d:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function)
// rax = return of sub_5aba5c0 (ThreadLocalObject_get result), then rcx+0x9D0 state struct.
#pragma pack(push, 1)
struct sub_66cba10_rax {
    void* f0;   // +0x0: void* R  (R/W cited: 0x66cbf95:R, 0x66cbfce:R, 0x66cc01d:R)
    void* f8;   // +0x8: void* R/RW  (R/W cited: 0x66cbfe0:R, 0x66cbffc:RW)
    void* f10;   // +0x10: void* R  (R/W cited: 0x66cbac3:R, 0x66cbae8:R, 0x66cbb4a:R, 0x66cbbc5:R, 0x66cbc05:R, 0x66cbc9b:R, 0x66cbcd3:R, 0x66cbd1c:R, 0x66cbd51:R, 0x66cbd93:R, 0x66cbdca:R, 0x66cbe13:R, 0x66cbe40:R, 0x66cbe82:R, 0x66cbebb:R, 0x66cbf1f:R, 0x66cbf53:R, 0x66cbf98:R, 0x66cbfd1:R, 0x66cbfe4:R, 0x66cc020:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // +0x1f8: std::uint32_t R  (R/W cited: 0x66cbd7c:R, 0x66cbdae:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    std::uint64_t f200;   // +0x200: std::uint64_t R/W  (R/W cited: 0x66cbd60:R, 0x66cbd73:W, 0x66cbdb6:R)
    std::uint8_t f208;   // +0x208: std::uint8_t R  (R/W cited: 0x66cbd67:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // +0x300: std::uint32_t R  (R/W cited: 0x66cbe6b:R, 0x66cbe9f:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // +0x308: std::uint64_t R/W  (R/W cited: 0x66cbe4f:R, 0x66cbe62:W, 0x66cbea7:R)
    std::uint8_t f310;   // +0x310: std::uint8_t R  (R/W cited: 0x66cbe56:R)
    std::uint8_t pad0x311[0x337];   // +0x311..+0x647 padding (no observed access)
    std::uint8_t f648;   // +0x648: std::uint8_t R  (R/W cited: 0x66cbab2:R, 0x66cbb04:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // +0x650: std::uint32_t R  (R/W cited: 0x66cbafe:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // +0x660: std::uint8_t R  (R/W cited: 0x66cbb19:R, 0x66cbb2b:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // +0x668: std::uint32_t R  (R/W cited: 0x66cbb25:R)
    std::uint8_t pad0x66c[0xc];   // +0x66c..+0x677 padding (no observed access)
    std::uint8_t f678;   // +0x678: std::uint8_t R  (R/W cited: 0x66cbf05:R, 0x66cbf34:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // +0x680: std::uint64_t R/RW  (R/W cited: 0x66cbeca:R, 0x66cbef7:RW, 0x66cbf2e:R)
    std::uint8_t f688;   // +0x688: std::uint8_t R  (R/W cited: 0x66cbed1:R)
    std::uint8_t pad0x689[0x7];   // +0x689..+0x68f padding (no observed access)
    std::uint8_t f690;   // +0x690: std::uint8_t R  (R/W cited: 0x66cbdf9:R, 0x66cbe28:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // +0x698: std::uint64_t R/RW  (R/W cited: 0x66cbdd9:R, 0x66cbdef:RW, 0x66cbe22:R)
    std::uint8_t f6a0;   // +0x6a0: std::uint8_t R  (R/W cited: 0x66cbde0:R)
    std::uint8_t pad0x6a1[0xaf];   // +0x6a1..+0x74f padding (no observed access)
    std::uint8_t f750;   // +0x750: std::uint8_t R  (R/W cited: 0x66cbc81:R, 0x66cbcb0:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // +0x758: std::uint64_t R/RW  (R/W cited: 0x66cbc14:R, 0x66cbc77:RW, 0x66cbcaa:R)
    std::uint8_t f760;   // +0x760: std::uint8_t R  (R/W cited: 0x66cbc1b:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // +0x768: std::uint8_t R  (R/W cited: 0x66cbbab:R, 0x66cbbe2:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // +0x770: void* R/RW  (R/W cited: 0x66cbb59:R, 0x66cbb9a:RW, 0x66cbbdc:R)
    std::uint8_t f778;   // +0x778: std::uint8_t R  (R/W cited: 0x66cbb60:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // +0x780: std::uint8_t R  (R/W cited: 0x66cba80:R, 0x66cba9d:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // +0x788: std::uint32_t R  (R/W cited: 0x66cba97:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;   // +0x828: std::uint32_t R  (R/W cited: 0x66cbfb5:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // +0x830: std::uint64_t R/W  (R/W cited: 0x66cbf62:R, 0x66cbf75:W, 0x66cbfbd:R)
    std::uint8_t f838;   // +0x838: std::uint8_t R  (R/W cited: 0x66cbf69:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R  (R/W cited: 0x66cbd02:R, 0x66cbd39:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66cbce2:R, 0x66cbcf8:RW, 0x66cbd33:R)
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R  (R/W cited: 0x66cbce9:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function)
// rbp = stack frame base (rsp+0x80). Locals at negative offsets, saved area at positive.
#pragma pack(push, 1)
struct sub_66cba10_rbp {
    std::uint64_t f0[2];   // +0x0: std::uint64_t[2] W  (R/W cited: 0x66cba68:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0x66cba64:W)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W  (R/W cited: 0x66cba60:W)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W  (R/W cited: 0x66cba5c:W, 0x66cbead:W)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W  (R/W cited: 0x66cba58:W)
    // +0x46: std::uint8_t W  (R/W cited: 0x66cbdbc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W  (R/W cited: 0x66cba54:W)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] W  (R/W cited: 0x66cba50:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // +0x77: std::uint8_t R/W  (R/W cited: 0x66cbacf:W, 0x66cbaec:R, 0x66cbb56:W, 0x66cbbc9:R, 0x66cbc11:W, 0x66cbc9f:R, 0x66cbcdf:W, 0x66cbd20:R, 0x66cbd5d:W, 0x66cbd97:R, 0x66cbdd6:W, 0x66cbe17:R, 0x66cbe4c:W, 0x66cbe86:R, 0x66cbec7:W, 0x66cbf23:R, 0x66cbf5f:W, 0x66cbf9c:R, 0x66cbfdd:W, 0x66cc024:R)
    std::uint64_t f78;   // +0x78: std::uint64_t W  (R/W cited: 0x66cba25:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function)
// rbx = rdx+0x130 initially, later reassigned to rdi+0x20, rdi+0x1C, rdi+0x14.
#pragma pack(push, 1)
struct sub_66cba10_rbx {
    std::uint64_t f0[2];   // +0x0: std::uint64_t[2] R/W  (R/W cited: 0x66cbb6d:W, 0x66cbc2a:R, 0x66cbc2d:W, 0x66cbcf2:R, 0x66cbcf5:W, 0x66cbde9:R, 0x66cbdec:W, 0x66cbedf:W)
    std::uint32_t f10;   // +0x10: std::uint32_t R/W  (R/W cited: 0x66cbc24:R, 0x66cbc27:W)
    std::uint8_t f14;   // +0x14: std::uint8_t W  (R/W cited: 0x66cbc34:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // +0x18: float W  (R/W cited: 0x66cbc3c:W)
    float f1c;   // +0x1c: float W  (R/W cited: 0x66cbc46:W)
    float f20;   // +0x20: float W  (R/W cited: 0x66cbc50:W)
    float f24;   // +0x24: float W  (R/W cited: 0x66cbc5a:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W  (R/W cited: 0x66cbc6b:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W  (R/W cited: 0x66cbc6f:W)
    // +0x47: std::uint64_t[2] W  (R/W cited: 0x66cbc73:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t W  (R/W cited: 0x66cbb88:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function)
#pragma pack(push, 1)
struct sub_66cba10_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x66cba1d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66cba10_rcx, f0) == 0x0, "sub_0x66cba10 rcx+0x0 field");
static_assert(sizeof(sub_66cba10_rcx) >= 0x8, "sub_0x66cba10 rcx sizeof lower bound");

static_assert(offsetof(sub_66cba10_rdx, f4) == 0x4, "sub_0x66cba10 rdx+0x4 field");
static_assert(offsetof(sub_66cba10_rdx, f8) == 0x8, "sub_0x66cba10 rdx+0x8 field");
static_assert(offsetof(sub_66cba10_rdx, fc) == 0xc, "sub_0x66cba10 rdx+0xc field");
static_assert(offsetof(sub_66cba10_rdx, f14) == 0x14, "sub_0x66cba10 rdx+0x14 field");
static_assert(offsetof(sub_66cba10_rdx, f1c) == 0x1c, "sub_0x66cba10 rdx+0x1c field");
static_assert(offsetof(sub_66cba10_rdx, f20) == 0x20, "sub_0x66cba10 rdx+0x20 field");
static_assert(offsetof(sub_66cba10_rdx, f34) == 0x34, "sub_0x66cba10 rdx+0x34 field");
static_assert(offsetof(sub_66cba10_rdx, f38) == 0x38, "sub_0x66cba10 rdx+0x38 field");
static_assert(offsetof(sub_66cba10_rdx, f3c) == 0x3c, "sub_0x66cba10 rdx+0x3c field");
static_assert(offsetof(sub_66cba10_rdx, f40) == 0x40, "sub_0x66cba10 rdx+0x40 field");
static_assert(offsetof(sub_66cba10_rdx, f44) == 0x44, "sub_0x66cba10 rdx+0x44 field");
static_assert(offsetof(sub_66cba10_rdx, f48) == 0x48, "sub_0x66cba10 rdx+0x48 field");
static_assert(offsetof(sub_66cba10_rdx, f58) == 0x58, "sub_0x66cba10 rdx+0x58 field");
static_assert(offsetof(sub_66cba10_rdx, f78) == 0x78, "sub_0x66cba10 rdx+0x78 field");
static_assert(offsetof(sub_66cba10_rdx, f80) == 0x80, "sub_0x66cba10 rdx+0x80 field");
static_assert(offsetof(sub_66cba10_rdx, ff8) == 0xf8, "sub_0x66cba10 rdx+0xf8 field");
static_assert(offsetof(sub_66cba10_rdx, f100) == 0x100, "sub_0x66cba10 rdx+0x100 field");
static_assert(offsetof(sub_66cba10_rdx, f130) == 0x130, "sub_0x66cba10 rdx+0x130 field");
static_assert(offsetof(sub_66cba10_rdx, f178) == 0x178, "sub_0x66cba10 rdx+0x178 field");
static_assert(sizeof(sub_66cba10_rdx) >= 0x179, "sub_0x66cba10 rdx sizeof lower bound");

static_assert(offsetof(sub_66cba10_r14, f0) == 0x0, "sub_0x66cba10 r14+0x0 field");
static_assert(sizeof(sub_66cba10_r14) >= 0x8, "sub_0x66cba10 r14 sizeof lower bound");

static_assert(offsetof(sub_66cba10_rax, f0) == 0x0, "sub_0x66cba10 rax+0x0 field");
static_assert(offsetof(sub_66cba10_rax, f8) == 0x8, "sub_0x66cba10 rax+0x8 field");
static_assert(offsetof(sub_66cba10_rax, f10) == 0x10, "sub_0x66cba10 rax+0x10 field");
static_assert(offsetof(sub_66cba10_rax, f1f8) == 0x1f8, "sub_0x66cba10 rax+0x1f8 field");
static_assert(offsetof(sub_66cba10_rax, f200) == 0x200, "sub_0x66cba10 rax+0x200 field");
static_assert(offsetof(sub_66cba10_rax, f208) == 0x208, "sub_0x66cba10 rax+0x208 field");
static_assert(offsetof(sub_66cba10_rax, f300) == 0x300, "sub_0x66cba10 rax+0x300 field");
static_assert(offsetof(sub_66cba10_rax, f308) == 0x308, "sub_0x66cba10 rax+0x308 field");
static_assert(offsetof(sub_66cba10_rax, f310) == 0x310, "sub_0x66cba10 rax+0x310 field");
static_assert(offsetof(sub_66cba10_rax, f648) == 0x648, "sub_0x66cba10 rax+0x648 field");
static_assert(offsetof(sub_66cba10_rax, f650) == 0x650, "sub_0x66cba10 rax+0x650 field");
static_assert(offsetof(sub_66cba10_rax, f660) == 0x660, "sub_0x66cba10 rax+0x660 field");
static_assert(offsetof(sub_66cba10_rax, f668) == 0x668, "sub_0x66cba10 rax+0x668 field");
static_assert(offsetof(sub_66cba10_rax, f678) == 0x678, "sub_0x66cba10 rax+0x678 field");
static_assert(offsetof(sub_66cba10_rax, f680) == 0x680, "sub_0x66cba10 rax+0x680 field");
static_assert(offsetof(sub_66cba10_rax, f688) == 0x688, "sub_0x66cba10 rax+0x688 field");
static_assert(offsetof(sub_66cba10_rax, f690) == 0x690, "sub_0x66cba10 rax+0x690 field");
static_assert(offsetof(sub_66cba10_rax, f698) == 0x698, "sub_0x66cba10 rax+0x698 field");
static_assert(offsetof(sub_66cba10_rax, f6a0) == 0x6a0, "sub_0x66cba10 rax+0x6a0 field");
static_assert(offsetof(sub_66cba10_rax, f750) == 0x750, "sub_0x66cba10 rax+0x750 field");
static_assert(offsetof(sub_66cba10_rax, f758) == 0x758, "sub_0x66cba10 rax+0x758 field");
static_assert(offsetof(sub_66cba10_rax, f760) == 0x760, "sub_0x66cba10 rax+0x760 field");
static_assert(offsetof(sub_66cba10_rax, f768) == 0x768, "sub_0x66cba10 rax+0x768 field");
static_assert(offsetof(sub_66cba10_rax, f770) == 0x770, "sub_0x66cba10 rax+0x770 field");
static_assert(offsetof(sub_66cba10_rax, f778) == 0x778, "sub_0x66cba10 rax+0x778 field");
static_assert(offsetof(sub_66cba10_rax, f780) == 0x780, "sub_0x66cba10 rax+0x780 field");
static_assert(offsetof(sub_66cba10_rax, f788) == 0x788, "sub_0x66cba10 rax+0x788 field");
static_assert(offsetof(sub_66cba10_rax, f828) == 0x828, "sub_0x66cba10 rax+0x828 field");
static_assert(offsetof(sub_66cba10_rax, f830) == 0x830, "sub_0x66cba10 rax+0x830 field");
static_assert(offsetof(sub_66cba10_rax, f838) == 0x838, "sub_0x66cba10 rax+0x838 field");
static_assert(offsetof(sub_66cba10_rax, f8a0) == 0x8a0, "sub_0x66cba10 rax+0x8a0 field");
static_assert(offsetof(sub_66cba10_rax, f8a8) == 0x8a8, "sub_0x66cba10 rax+0x8a8 field");
static_assert(offsetof(sub_66cba10_rax, f8b0) == 0x8b0, "sub_0x66cba10 rax+0x8b0 field");
static_assert(sizeof(sub_66cba10_rax) >= 0x8b1, "sub_0x66cba10 rax sizeof lower bound");

static_assert(offsetof(sub_66cba10_rbp, f0) == 0x0, "sub_0x66cba10 rbp+0x0 field");
static_assert(offsetof(sub_66cba10_rbp, f10) == 0x10, "sub_0x66cba10 rbp+0x10 field");
static_assert(offsetof(sub_66cba10_rbp, f20) == 0x20, "sub_0x66cba10 rbp+0x20 field");
static_assert(offsetof(sub_66cba10_rbp, f30) == 0x30, "sub_0x66cba10 rbp+0x30 field");
static_assert(offsetof(sub_66cba10_rbp, f40) == 0x40, "sub_0x66cba10 rbp+0x40 field");
static_assert(offsetof(sub_66cba10_rbp, f50) == 0x50, "sub_0x66cba10 rbp+0x50 field");
static_assert(offsetof(sub_66cba10_rbp, f60) == 0x60, "sub_0x66cba10 rbp+0x60 field");
static_assert(offsetof(sub_66cba10_rbp, f77) == 0x77, "sub_0x66cba10 rbp+0x77 field");
static_assert(offsetof(sub_66cba10_rbp, f78) == 0x78, "sub_0x66cba10 rbp+0x78 field");
static_assert(sizeof(sub_66cba10_rbp) >= 0x80, "sub_0x66cba10 rbp sizeof lower bound");

static_assert(offsetof(sub_66cba10_rbx, f0) == 0x0, "sub_0x66cba10 rbx+0x0 field");
static_assert(offsetof(sub_66cba10_rbx, f10) == 0x10, "sub_0x66cba10 rbx+0x10 field");
static_assert(offsetof(sub_66cba10_rbx, f14) == 0x14, "sub_0x66cba10 rbx+0x14 field");
static_assert(offsetof(sub_66cba10_rbx, f18) == 0x18, "sub_0x66cba10 rbx+0x18 field");
static_assert(offsetof(sub_66cba10_rbx, f1c) == 0x1c, "sub_0x66cba10 rbx+0x1c field");
static_assert(offsetof(sub_66cba10_rbx, f20) == 0x20, "sub_0x66cba10 rbx+0x20 field");
static_assert(offsetof(sub_66cba10_rbx, f24) == 0x24, "sub_0x66cba10 rbx+0x24 field");
static_assert(offsetof(sub_66cba10_rbx, f28) == 0x28, "sub_0x66cba10 rbx+0x28 field");
static_assert(offsetof(sub_66cba10_rbx, f38) == 0x38, "sub_0x66cba10 rbx+0x38 field");
static_assert(offsetof(sub_66cba10_rbx, f80) == 0x80, "sub_0x66cba10 rbx+0x80 field");
static_assert(sizeof(sub_66cba10_rbx) >= 0x81, "sub_0x66cba10 rbx sizeof lower bound");

static_assert(offsetof(sub_66cba10_rsp, f80) == 0x80, "sub_0x66cba10 rsp+0x80 field");
static_assert(sizeof(sub_66cba10_rsp) >= 0x81, "sub_0x66cba10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
// 0x66cba10  push rbp; 0x66cba11  push r14; 0x66cba13  push rsi; 0x66cba14  push rdi; 0x66cba15  push rbx
// RCX = self (state object), RDX = a1 (DrawItem builder object)
uintptr_t sub_66cba10(void* self, void* a1);

} // namespace native::helpers
