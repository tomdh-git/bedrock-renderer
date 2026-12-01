#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d4020, reverse-engineered from the disassembly
// of [0x67d4020, 0x67d44f0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67d4088:R, 0x67d40d2:R, 0x67d4138:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t R/W  (R/W cited: 0x67d40aa:R, 0x67d40ae:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 235,slot 238,slot 268  (R/W cited: 0x67d415d:R, 0x67d4198:R, 0x67d41bd:W, 0x67d420e:R, 0x67d4251:R, 0x67d427c:W, 0x67d42e7:R, 0x67d431b:R, 0x67d435d:R, 0x67d4396:R, 0x67d43d8:R, 0x67d4403:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67d41c0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67d4276:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67d4283:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67d428b:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67d4295:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67d429f:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67d42a9:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67d42ba:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67d42be:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67d42c2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67d41d5:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 235,slot 238,slot 268  (R/W cited: 0x67d41ba:R, 0x67d4279:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67d41c4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67d4273:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67d427f:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67d4286:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67d4290:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67d429a:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67d42a4:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67d42ae:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67d42b2:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67d42b6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 235,slot 238,slot 268  (R/W cited: 0x67d41ce:R, 0x67d41dc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d4448:R, 0x67d4481:R, 0x67d44d0:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d4493:R, 0x67d44af:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67d408b:R, 0x67d40d5:R, 0x67d413b:R, 0x67d4160:R, 0x67d419b:R, 0x67d4211:R, 0x67d4254:R, 0x67d42ea:R, 0x67d431e:R, 0x67d4360:R, 0x67d4399:R, 0x67d43db:R, 0x67d4406:R, 0x67d444b:R, 0x67d4484:R, 0x67d4497:R, 0x67d44d3:R)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x67d4349:R, 0x67d437d:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67d432d:R, 0x67d4340:W, 0x67d4385:R)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t R  (R/W cited: 0x67d4334:R)
    std::uint8_t pad0x2e1[0x31f];   // +0x2e1..+0x5ff padding (no observed access)
    std::uint32_t f600;   // // +0x600: std::uint32_t R  (R/W cited: 0x67d4468:R)
    std::uint8_t pad0x604[0x4];   // +0x604..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x67d4415:R, 0x67d4428:W, 0x67d4470:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t R  (R/W cited: 0x67d441c:R)
    std::uint8_t pad0x611[0x37];   // +0x611..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67d412a:R, 0x67d4175:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67d416f:R)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67d42d0:R, 0x67d42ff:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67d4263:R, 0x67d42c6:RW, 0x67d42f9:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67d426a:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67d41f4:R, 0x67d422e:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67d41aa:R, 0x67d41e7:RW, 0x67d4228:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67d41b1:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67d4100:R, 0x67d4115:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67d410f:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x67d43c4:R, 0x67d43ea:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x67d43a8:R, 0x67d43bb:W, 0x67d43f2:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x67d43af:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67d40bb:R, 0x67d40f2:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67d409a:R, 0x67d40b1:RW, 0x67d40ec:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67d40a1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67d4069:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67d4065:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67d4061:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67d405d:W)
    // // +0x34: std::uint8_t W  (R/W cited: 0x67d438b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67d4059:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67d4055:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67d4051:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67d4097:W, 0x67d40d9:R, 0x67d4147:W, 0x67d4164:R, 0x67d41a7:W, 0x67d4215:R, 0x67d4260:W, 0x67d42ee:R, 0x67d432a:W, 0x67d4364:R, 0x67d43a5:W, 0x67d43df:R, 0x67d4412:W, 0x67d444f:R, 0x67d4490:W, 0x67d44d7:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67d4035:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67d417b:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67d4234:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d4020_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67d402d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d4020_rcx, f0) == 0x0, "sub_0x67d4020 rcx+0x0 field");
static_assert(sizeof(sub_67d4020_rcx) >= 0x8, "sub_0x67d4020 rcx sizeof lower bound");

static_assert(offsetof(sub_67d4020_rdx, f0) == 0x0, "sub_0x67d4020 rdx+0x0 field");
static_assert(sizeof(sub_67d4020_rdx) >= 0x2, "sub_0x67d4020 rdx sizeof lower bound");

static_assert(offsetof(sub_67d4020_r8, f0) == 0x0, "sub_0x67d4020 r8+0x0 field");
static_assert(offsetof(sub_67d4020_r8, f10) == 0x10, "sub_0x67d4020 r8+0x10 field");
static_assert(offsetof(sub_67d4020_r8, f14) == 0x14, "sub_0x67d4020 r8+0x14 field");
static_assert(offsetof(sub_67d4020_r8, f18) == 0x18, "sub_0x67d4020 r8+0x18 field");
static_assert(offsetof(sub_67d4020_r8, f1c) == 0x1c, "sub_0x67d4020 r8+0x1c field");
static_assert(offsetof(sub_67d4020_r8, f20) == 0x20, "sub_0x67d4020 r8+0x20 field");
static_assert(offsetof(sub_67d4020_r8, f24) == 0x24, "sub_0x67d4020 r8+0x24 field");
static_assert(offsetof(sub_67d4020_r8, f28) == 0x28, "sub_0x67d4020 r8+0x28 field");
static_assert(offsetof(sub_67d4020_r8, f38) == 0x38, "sub_0x67d4020 r8+0x38 field");
static_assert(offsetof(sub_67d4020_r8, f80) == 0x80, "sub_0x67d4020 r8+0x80 field");
static_assert(sizeof(sub_67d4020_r8) >= 0x81, "sub_0x67d4020 r8 sizeof lower bound");

static_assert(offsetof(sub_67d4020_r9, f0) == 0x0, "sub_0x67d4020 r9+0x0 field");
static_assert(offsetof(sub_67d4020_r9, f10) == 0x10, "sub_0x67d4020 r9+0x10 field");
static_assert(offsetof(sub_67d4020_r9, f14) == 0x14, "sub_0x67d4020 r9+0x14 field");
static_assert(offsetof(sub_67d4020_r9, f18) == 0x18, "sub_0x67d4020 r9+0x18 field");
static_assert(offsetof(sub_67d4020_r9, f1c) == 0x1c, "sub_0x67d4020 r9+0x1c field");
static_assert(offsetof(sub_67d4020_r9, f20) == 0x20, "sub_0x67d4020 r9+0x20 field");
static_assert(offsetof(sub_67d4020_r9, f24) == 0x24, "sub_0x67d4020 r9+0x24 field");
static_assert(offsetof(sub_67d4020_r9, f28) == 0x28, "sub_0x67d4020 r9+0x28 field");
static_assert(offsetof(sub_67d4020_r9, f38) == 0x38, "sub_0x67d4020 r9+0x38 field");
static_assert(offsetof(sub_67d4020_r9, f80) == 0x80, "sub_0x67d4020 r9+0x80 field");
static_assert(sizeof(sub_67d4020_r9) >= 0x88, "sub_0x67d4020 r9 sizeof lower bound");

static_assert(offsetof(sub_67d4020_rax, f0) == 0x0, "sub_0x67d4020 rax+0x0 field");
static_assert(offsetof(sub_67d4020_rax, f8) == 0x8, "sub_0x67d4020 rax+0x8 field");
static_assert(offsetof(sub_67d4020_rax, f10) == 0x10, "sub_0x67d4020 rax+0x10 field");
static_assert(offsetof(sub_67d4020_rax, f2d0) == 0x2d0, "sub_0x67d4020 rax+0x2d0 field");
static_assert(offsetof(sub_67d4020_rax, f2d8) == 0x2d8, "sub_0x67d4020 rax+0x2d8 field");
static_assert(offsetof(sub_67d4020_rax, f2e0) == 0x2e0, "sub_0x67d4020 rax+0x2e0 field");
static_assert(offsetof(sub_67d4020_rax, f600) == 0x600, "sub_0x67d4020 rax+0x600 field");
static_assert(offsetof(sub_67d4020_rax, f608) == 0x608, "sub_0x67d4020 rax+0x608 field");
static_assert(offsetof(sub_67d4020_rax, f610) == 0x610, "sub_0x67d4020 rax+0x610 field");
static_assert(offsetof(sub_67d4020_rax, f648) == 0x648, "sub_0x67d4020 rax+0x648 field");
static_assert(offsetof(sub_67d4020_rax, f650) == 0x650, "sub_0x67d4020 rax+0x650 field");
static_assert(offsetof(sub_67d4020_rax, f750) == 0x750, "sub_0x67d4020 rax+0x750 field");
static_assert(offsetof(sub_67d4020_rax, f758) == 0x758, "sub_0x67d4020 rax+0x758 field");
static_assert(offsetof(sub_67d4020_rax, f760) == 0x760, "sub_0x67d4020 rax+0x760 field");
static_assert(offsetof(sub_67d4020_rax, f768) == 0x768, "sub_0x67d4020 rax+0x768 field");
static_assert(offsetof(sub_67d4020_rax, f770) == 0x770, "sub_0x67d4020 rax+0x770 field");
static_assert(offsetof(sub_67d4020_rax, f778) == 0x778, "sub_0x67d4020 rax+0x778 field");
static_assert(offsetof(sub_67d4020_rax, f780) == 0x780, "sub_0x67d4020 rax+0x780 field");
static_assert(offsetof(sub_67d4020_rax, f788) == 0x788, "sub_0x67d4020 rax+0x788 field");
static_assert(offsetof(sub_67d4020_rax, f858) == 0x858, "sub_0x67d4020 rax+0x858 field");
static_assert(offsetof(sub_67d4020_rax, f860) == 0x860, "sub_0x67d4020 rax+0x860 field");
static_assert(offsetof(sub_67d4020_rax, f868) == 0x868, "sub_0x67d4020 rax+0x868 field");
static_assert(offsetof(sub_67d4020_rax, f8a0) == 0x8a0, "sub_0x67d4020 rax+0x8a0 field");
static_assert(offsetof(sub_67d4020_rax, f8a8) == 0x8a8, "sub_0x67d4020 rax+0x8a8 field");
static_assert(offsetof(sub_67d4020_rax, f8b0) == 0x8b0, "sub_0x67d4020 rax+0x8b0 field");
static_assert(sizeof(sub_67d4020_rax) >= 0x8b1, "sub_0x67d4020 rax sizeof lower bound");

static_assert(offsetof(sub_67d4020_rbp, f0) == 0x0, "sub_0x67d4020 rbp+0x0 field");
static_assert(offsetof(sub_67d4020_rbp, f10) == 0x10, "sub_0x67d4020 rbp+0x10 field");
static_assert(offsetof(sub_67d4020_rbp, f20) == 0x20, "sub_0x67d4020 rbp+0x20 field");
static_assert(offsetof(sub_67d4020_rbp, f30) == 0x30, "sub_0x67d4020 rbp+0x30 field");
static_assert(offsetof(sub_67d4020_rbp, f40) == 0x40, "sub_0x67d4020 rbp+0x40 field");
static_assert(offsetof(sub_67d4020_rbp, f50) == 0x50, "sub_0x67d4020 rbp+0x50 field");
static_assert(offsetof(sub_67d4020_rbp, f60) == 0x60, "sub_0x67d4020 rbp+0x60 field");
static_assert(offsetof(sub_67d4020_rbp, f77) == 0x77, "sub_0x67d4020 rbp+0x77 field");
static_assert(offsetof(sub_67d4020_rbp, f78) == 0x78, "sub_0x67d4020 rbp+0x78 field");
static_assert(offsetof(sub_67d4020_rbp, fd0) == 0xd0, "sub_0x67d4020 rbp+0xd0 field");
static_assert(offsetof(sub_67d4020_rbp, fd8) == 0xd8, "sub_0x67d4020 rbp+0xd8 field");
static_assert(sizeof(sub_67d4020_rbp) >= 0xe0, "sub_0x67d4020 rbp sizeof lower bound");

static_assert(offsetof(sub_67d4020_rsp, f80) == 0x80, "sub_0x67d4020 rsp+0x80 field");
static_assert(sizeof(sub_67d4020_rsp) >= 0x81, "sub_0x67d4020 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67d4020  push rbp; 0x67d4021  push r14; 0x67d4023  push rsi; 0x67d4024  push rdi
// Returns 0 (rax zeroed at function end via ret after epilogue).
uintptr_t sub_67d4020(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
