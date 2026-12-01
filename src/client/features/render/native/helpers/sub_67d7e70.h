#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d7e70, reverse-engineered from the disassembly
// of [0x67d7e70, 0x67d8587), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 130,slot 208,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d7f49:R, 0x67d7fbf:R, 0x67d800e:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_rdx {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint8_t f58;   // +0x58: std::uint8_t R  (R/W cited: 0x67d7ede:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_r8 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 130,slot 208,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d7f6b:R, 0x67d8033:R, 0x67d80c8:R, 0x67d815e:R, 0x67d81b1:R, 0x67d8210:R, 0x67d8263:R, 0x67d82a5:R, 0x67d82f5:R, 0x67d833e:R, 0x67d8383:R, 0x67d83c5:R, 0x67d840f:R, 0x67d8465:R, 0x67d849e:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R  (R/W cited: 0x67d7f75:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 130,slot 208,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d7f7f:R, 0x67d7f8d:W)
    std::uint8_t f88;   // +0x88: std::uint8_t R  (R/W cited: 0x67d7f1e:R, 0x67d7f39:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_r9 {
    float f0[2];   // +0x00: float[2] R/W  (R/W cited: 0x67d80f0:R, 0x67d80f3:W, 0x67d81d3:R, 0x67d81d7:W, 0x67d8317:R, 0x67d831a:W)
    // +0x01: std::uint8_t R  (R/W cited: 0x67d843d:R, 0x67d8491:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x02: std::uint8_t R  (R/W cited: 0x67d82e4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x04: float R/W  (R/W cited: 0x67d81db:R, 0x67d81e0:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x08: float R/W  (R/W cited: 0x67d81e5:R, 0x67d81ea:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint8_t R  (R/W cited: 0x67d81a0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding to align f10 at 0x10
    std::uint32_t f10;   // +0x10: std::uint32_t R/W  (R/W cited: 0x67d80ea:R, 0x67d80ed:W)
    std::uint8_t f14;   // +0x14: std::uint8_t R/W  (R/W cited: 0x67d80f6:R, 0x67d80fa:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // +0x18: float R/W  (R/W cited: 0x67d80fd:R, 0x67d8102:W)
    float f1c;   // +0x1c: float R/W  (R/W cited: 0x67d8107:R, 0x67d810c:W)
    float f20;   // +0x20: float R/W  (R/W cited: 0x67d8111:R, 0x67d8116:W)
    float f24;   // +0x24: float R/W  (R/W cited: 0x67d811b:R, 0x67d8120:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x67d8125:R, 0x67d8131:W)
    // +0x2c: std::uint8_t R  (R/W cited: 0x67d807c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x67d8129:R, 0x67d8135:W)
    // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x67d812d:R, 0x67d8139:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f48;   // +0x48: std::uint8_t R  (R/W cited: 0x67d7f27:R, 0x67d7ffa:R)
    std::uint8_t pad0x49[0xf];   // +0x49..+0x57 padding (no observed access)
    std::uint8_t f58;   // +0x58: std::uint8_t R  (R/W cited: 0x67d80b7:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_r14 {
    void* f0;   // +0x00: void* W  (R/W cited: 0x67d7f6e:W)
    void* f8;   // +0x08: void* R  (R/W cited: 0x67d7f71:R)
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* W  (R/W cited: 0x67d7f86:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// This is the per-thread frame data block returned by sub_5aba5c0 (ThreadLocalObject::get)
#pragma pack(push, 1)
struct sub_67d7e70_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d84e3:R, 0x67d8516:R, 0x67d8565:R)
    // +0x01: std::uint8_t R  (R/W cited: 0x67d8252:R, 0x67d8376:R, 0x67d8402:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d8528:R, 0x67d8544:RW)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 130,slot 208,slot 235,slot 238,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d7f4c:R, 0x67d7fc2:R, 0x67d8011:R, 0x67d8036:R, 0x67d80cb:R, 0x67d8161:R, 0x67d81b4:R, 0x67d8213:R, 0x67d8266:R, 0x67d82a8:R, 0x67d82f8:R, 0x67d8341:R, 0x67d8386:R, 0x67d83c8:R, 0x67d8412:R, 0x67d8468:R, 0x67d84a1:R, 0x67d84e6:R, 0x67d8519:R, 0x67d852c:R, 0x67d8568:R)
    std::uint8_t pad0x18[0x3f0];   // +0x18..+0x407 padding (no observed access)
    std::uint32_t f408;   // +0x408: std::uint32_t R  (R/W cited: 0x67d8291:R, 0x67d82c8:R)
    std::uint8_t pad0x40c[0x4];   // +0x40c..+0x40f padding (no observed access)
    std::uint64_t f410;   // +0x410: std::uint64_t R/W  (R/W cited: 0x67d8275:R, 0x67d8288:W, 0x67d82d0:R)
    std::uint8_t f418;   // +0x418: std::uint8_t R  (R/W cited: 0x67d827c:R)
    std::uint8_t pad0x419[0x22f];   // +0x419..+0x647 padding (no observed access)
    std::uint8_t f648;   // +0x648: std::uint8_t R  (R/W cited: 0x67d8000:R, 0x67d8056:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // +0x650: std::uint32_t R  (R/W cited: 0x67d8050:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // +0x660: std::uint8_t R  (R/W cited: 0x67d8082:R, 0x67d809f:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // +0x668: std::uint32_t R  (R/W cited: 0x67d8099:R)
    std::uint8_t pad0x66c[0xc];   // +0x66c..+0x677 padding (no observed access)
    std::uint8_t f678;   // +0x678: std::uint8_t R  (R/W cited: 0x67d81f9:R, 0x67d8233:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // +0x680: std::uint64_t R/RW  (R/W cited: 0x67d81c3:R, 0x67d81ef:RW, 0x67d822d:R)
    std::uint8_t f688;   // +0x688: std::uint8_t R  (R/W cited: 0x67d81ca:R)
    std::uint8_t pad0x689[0xc7];   // +0x689..+0x74f padding (no observed access)
    std::uint8_t f750;   // +0x750: std::uint8_t R  (R/W cited: 0x67d8147:R, 0x67d8181:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // +0x758: std::uint64_t R/RW  (R/W cited: 0x67d80da:R, 0x67d813d:RW, 0x67d817b:R)
    std::uint8_t f760;   // +0x760: std::uint8_t R  (R/W cited: 0x67d80e1:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // +0x768: std::uint8_t R  (R/W cited: 0x67d7fa5:R, 0x67d7fe2:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // +0x770: void* R/RW  (R/W cited: 0x67d7f5b:R, 0x67d7f98:RW, 0x67d7fdc:R)
    std::uint8_t f778;   // +0x778: std::uint8_t R  (R/W cited: 0x67d7f62:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // +0x780: std::uint8_t R  (R/W cited: 0x67d7ee9:R, 0x67d7f03:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // +0x788: std::uint32_t R  (R/W cited: 0x67d7efd:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;   // +0x828: std::uint32_t R  (R/W cited: 0x67d84fd:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // +0x830: std::uint64_t R/W  (R/W cited: 0x67d84b0:R, 0x67d84c3:W, 0x67d8505:R)
    std::uint8_t f838;   // +0x838: std::uint8_t R  (R/W cited: 0x67d84b7:R)
    std::uint8_t pad0x839[0x1f];   // +0x839..+0x857 padding (no observed access)
    std::uint32_t f858;   // +0x858: std::uint32_t R  (R/W cited: 0x67d83b1:R, 0x67d83df:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // +0x860: std::uint64_t R/W  (R/W cited: 0x67d8395:R, 0x67d83a8:W, 0x67d83e7:R)
    std::uint8_t f868;   // +0x868: std::uint8_t R  (R/W cited: 0x67d839c:R)
    std::uint8_t pad0x869[0x1f];   // +0x869..+0x887 padding (no observed access)
    std::uint32_t f888;   // +0x888: std::uint32_t R  (R/W cited: 0x67d8451:R, 0x67d847f:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // +0x890: std::uint64_t R/W  (R/W cited: 0x67d8421:R, 0x67d8434:W, 0x67d8487:R)
    std::uint8_t f898;   // +0x898: std::uint8_t R  (R/W cited: 0x67d8428:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R  (R/W cited: 0x67d8327:R, 0x67d835e:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67d8307:R, 0x67d831d:RW, 0x67d8358:R)
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R  (R/W cited: 0x67d830e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0x67d7eba:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0x67d7eb6:W)
    std::uint8_t pad0x11[0x1];   // +0x11..+0x11 padding (no observed access)
    std::uint8_t f12;   // +0x12: std::uint8_t W  (R/W cited: 0x67d82d6:W)
    std::uint8_t pad0x13[0xd];   // +0x13..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0x67d7eb2:W)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t W  (R/W cited: 0x67d7eae:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t W  (R/W cited: 0x67d7eaa:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t W  (R/W cited: 0x67d7ea6:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint64_t f60;   // +0x60: std::uint64_t W  (R/W cited: 0x67d7ed6:W)
    std::uint8_t pad0x68[0x7];   // +0x68..+0x6e padding (no observed access)
    std::uint8_t f6f;   // +0x6f: std::uint8_t R/W  (R/W cited: 0x67d7f58:W, 0x67d7fc6:R, 0x67d801d:W, 0x67d803a:R, 0x67d80d7:W, 0x67d8165:R, 0x67d81c0:W, 0x67d8217:R, 0x67d8272:W, 0x67d82ac:R, 0x67d8304:W, 0x67d8345:R, 0x67d8392:W, 0x67d83cc:R, 0x67d841e:W, 0x67d846c:R, 0x67d84ad:W, 0x67d84ea:R, 0x67d8525:W, 0x67d856c:R)
    std::uint64_t f70;   // +0x70: std::uint64_t W  (R/W cited: 0x67d7e87:W)
    std::uint8_t pad0x78[0x58];   // +0x78..+0xcf padding (no observed access)
    std::uint64_t fd0;   // +0xd0: std::uint64_t R  (R/W cited: 0x67d8075:R)
    std::uint64_t fd8;   // +0xd8: std::uint64_t R  (R/W cited: 0x67d806e:R)
    std::uint64_t fe0;   // +0xe0: std::uint64_t R  (R/W cited: 0x67d8199:R)
    void* fe8;   // +0xe8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 130,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67d824b:R)
    std::uint64_t ff0;   // +0xf0: std::uint64_t R  (R/W cited: 0x67d82dd:R)
    void* ff8;   // +0xf8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 262,slot 268,slot 274  (R/W cited: 0x67d836f:R)
    void* f100;   // +0x100: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 262,slot 274  (R/W cited: 0x67d83fb:R)
    std::uint64_t f108;   // +0x108: std::uint64_t R  (R/W cited: 0x67d83f4:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d7e70_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x67d7e7f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d7e70_rcx, f0) == 0x0, "sub_0x67d7e70 rcx+0x0 field");
static_assert(sizeof(sub_67d7e70_rcx) >= 0x8, "sub_0x67d7e70 rcx sizeof lower bound");

static_assert(offsetof(sub_67d7e70_rdx, f58) == 0x58, "sub_0x67d7e70 rdx+0x58 field");
static_assert(sizeof(sub_67d7e70_rdx) >= 0x59, "sub_0x67d7e70 rdx sizeof lower bound");

static_assert(offsetof(sub_67d7e70_r8, f0) == 0x0, "sub_0x67d7e70 r8+0x0 field");
static_assert(offsetof(sub_67d7e70_r8, f8) == 0x8, "sub_0x67d7e70 r8+0x8 field");
static_assert(offsetof(sub_67d7e70_r8, f80) == 0x80, "sub_0x67d7e70 r8+0x80 field");
static_assert(offsetof(sub_67d7e70_r8, f88) == 0x88, "sub_0x67d7e70 r8+0x88 field");
static_assert(sizeof(sub_67d7e70_r8) >= 0x89, "sub_0x67d7e70 r8 sizeof lower bound");

static_assert(offsetof(sub_67d7e70_r9, f0) == 0x0, "sub_0x67d7e70 r9+0x0 field");
static_assert(offsetof(sub_67d7e70_r9, f10) == 0x10, "sub_0x67d7e70 r9+0x10 field");
static_assert(offsetof(sub_67d7e70_r9, f14) == 0x14, "sub_0x67d7e70 r9+0x14 field");
static_assert(offsetof(sub_67d7e70_r9, f18) == 0x18, "sub_0x67d7e70 r9+0x18 field");
static_assert(offsetof(sub_67d7e70_r9, f1c) == 0x1c, "sub_0x67d7e70 r9+0x1c field");
static_assert(offsetof(sub_67d7e70_r9, f20) == 0x20, "sub_0x67d7e70 r9+0x20 field");
static_assert(offsetof(sub_67d7e70_r9, f24) == 0x24, "sub_0x67d7e70 r9+0x24 field");
static_assert(offsetof(sub_67d7e70_r9, f28) == 0x28, "sub_0x67d7e70 r9+0x28 field");
static_assert(offsetof(sub_67d7e70_r9, f38) == 0x38, "sub_0x67d7e70 r9+0x38 field");
static_assert(offsetof(sub_67d7e70_r9, f48) == 0x48, "sub_0x67d7e70 r9+0x48 field");
static_assert(offsetof(sub_67d7e70_r9, f58) == 0x58, "sub_0x67d7e70 r9+0x58 field");
static_assert(sizeof(sub_67d7e70_r9) >= 0x59, "sub_0x67d7e70 r9 sizeof lower bound");

static_assert(offsetof(sub_67d7e70_r14, f0) == 0x0, "sub_0x67d7e70 r14+0x0 field");
static_assert(offsetof(sub_67d7e70_r14, f8) == 0x8, "sub_0x67d7e70 r14+0x8 field");
static_assert(offsetof(sub_67d7e70_r14, f80) == 0x80, "sub_0x67d7e70 r14+0x80 field");
static_assert(sizeof(sub_67d7e70_r14) >= 0x81, "sub_0x67d7e70 r14 sizeof lower bound");

static_assert(offsetof(sub_67d7e70_rax, f0) == 0x0, "sub_0x67d7e70 rax+0x0 field");
static_assert(offsetof(sub_67d7e70_rax, f8) == 0x8, "sub_0x67d7e70 rax+0x8 field");
static_assert(offsetof(sub_67d7e70_rax, f10) == 0x10, "sub_0x67d7e70 rax+0x10 field");
static_assert(offsetof(sub_67d7e70_rax, f408) == 0x408, "sub_0x67d7e70 rax+0x408 field");
static_assert(offsetof(sub_67d7e70_rax, f410) == 0x410, "sub_0x67d7e70 rax+0x410 field");
static_assert(offsetof(sub_67d7e70_rax, f418) == 0x418, "sub_0x67d7e70 rax+0x418 field");
static_assert(offsetof(sub_67d7e70_rax, f648) == 0x648, "sub_0x67d7e70 rax+0x648 field");
static_assert(offsetof(sub_67d7e70_rax, f650) == 0x650, "sub_0x67d7e70 rax+0x650 field");
static_assert(offsetof(sub_67d7e70_rax, f660) == 0x660, "sub_0x67d7e70 rax+0x660 field");
static_assert(offsetof(sub_67d7e70_rax, f668) == 0x668, "sub_0x67d7e70 rax+0x668 field");
static_assert(offsetof(sub_67d7e70_rax, f678) == 0x678, "sub_0x67d7e70 rax+0x678 field");
static_assert(offsetof(sub_67d7e70_rax, f680) == 0x680, "sub_0x67d7e70 rax+0x680 field");
static_assert(offsetof(sub_67d7e70_rax, f688) == 0x688, "sub_0x67d7e70 rax+0x688 field");
static_assert(offsetof(sub_67d7e70_rax, f750) == 0x750, "sub_0x67d7e70 rax+0x750 field");
static_assert(offsetof(sub_67d7e70_rax, f758) == 0x758, "sub_0x67d7e70 rax+0x758 field");
static_assert(offsetof(sub_67d7e70_rax, f760) == 0x760, "sub_0x67d7e70 rax+0x760 field");
static_assert(offsetof(sub_67d7e70_rax, f768) == 0x768, "sub_0x67d7e70 rax+0x768 field");
static_assert(offsetof(sub_67d7e70_rax, f770) == 0x770, "sub_0x67d7e70 rax+0x770 field");
static_assert(offsetof(sub_67d7e70_rax, f778) == 0x778, "sub_0x67d7e70 rax+0x778 field");
static_assert(offsetof(sub_67d7e70_rax, f780) == 0x780, "sub_0x67d7e70 rax+0x780 field");
static_assert(offsetof(sub_67d7e70_rax, f788) == 0x788, "sub_0x67d7e70 rax+0x788 field");
static_assert(offsetof(sub_67d7e70_rax, f828) == 0x828, "sub_0x67d7e70 rax+0x828 field");
static_assert(offsetof(sub_67d7e70_rax, f830) == 0x830, "sub_0x67d7e70 rax+0x830 field");
static_assert(offsetof(sub_67d7e70_rax, f838) == 0x838, "sub_0x67d7e70 rax+0x838 field");
static_assert(offsetof(sub_67d7e70_rax, f858) == 0x858, "sub_0x67d7e70 rax+0x858 field");
static_assert(offsetof(sub_67d7e70_rax, f860) == 0x860, "sub_0x67d7e70 rax+0x860 field");
static_assert(offsetof(sub_67d7e70_rax, f868) == 0x868, "sub_0x67d7e70 rax+0x868 field");
static_assert(offsetof(sub_67d7e70_rax, f888) == 0x888, "sub_0x67d7e70 rax+0x888 field");
static_assert(offsetof(sub_67d7e70_rax, f890) == 0x890, "sub_0x67d7e70 rax+0x890 field");
static_assert(offsetof(sub_67d7e70_rax, f898) == 0x898, "sub_0x67d7e70 rax+0x898 field");
static_assert(offsetof(sub_67d7e70_rax, f8a0) == 0x8a0, "sub_0x67d7e70 rax+0x8a0 field");
static_assert(offsetof(sub_67d7e70_rax, f8a8) == 0x8a8, "sub_0x67d7e70 rax+0x8a8 field");
static_assert(offsetof(sub_67d7e70_rax, f8b0) == 0x8b0, "sub_0x67d7e70 rax+0x8b0 field");
static_assert(sizeof(sub_67d7e70_rax) >= 0x8b1, "sub_0x67d7e70 rax sizeof lower bound");

static_assert(offsetof(sub_67d7e70_rbp, f0) == 0x0, "sub_0x67d7e70 rbp+0x0 field");
static_assert(offsetof(sub_67d7e70_rbp, f10) == 0x10, "sub_0x67d7e70 rbp+0x10 field");
static_assert(offsetof(sub_67d7e70_rbp, f12) == 0x12, "sub_0x67d7e70 rbp+0x12 field");
static_assert(offsetof(sub_67d7e70_rbp, f20) == 0x20, "sub_0x67d7e70 rbp+0x20 field");
static_assert(offsetof(sub_67d7e70_rbp, f30) == 0x30, "sub_0x67d7e70 rbp+0x30 field");
static_assert(offsetof(sub_67d7e70_rbp, f40) == 0x40, "sub_0x67d7e70 rbp+0x40 field");
static_assert(offsetof(sub_67d7e70_rbp, f50) == 0x50, "sub_0x67d7e70 rbp+0x50 field");
static_assert(offsetof(sub_67d7e70_rbp, f60) == 0x60, "sub_0x67d7e70 rbp+0x60 field");
static_assert(offsetof(sub_67d7e70_rbp, f6f) == 0x6f, "sub_0x67d7e70 rbp+0x6f field");
static_assert(offsetof(sub_67d7e70_rbp, f70) == 0x70, "sub_0x67d7e70 rbp+0x70 field");
static_assert(offsetof(sub_67d7e70_rbp, fd0) == 0xd0, "sub_0x67d7e70 rbp+0xd0 field");
static_assert(offsetof(sub_67d7e70_rbp, fd8) == 0xd8, "sub_0x67d7e70 rbp+0xd8 field");
static_assert(offsetof(sub_67d7e70_rbp, fe0) == 0xe0, "sub_0x67d7e70 rbp+0xe0 field");
static_assert(offsetof(sub_67d7e70_rbp, fe8) == 0xe8, "sub_0x67d7e70 rbp+0xe8 field");
static_assert(offsetof(sub_67d7e70_rbp, ff0) == 0xf0, "sub_0x67d7e70 rbp+0xf0 field");
static_assert(offsetof(sub_67d7e70_rbp, ff8) == 0xf8, "sub_0x67d7e70 rbp+0xf8 field");
static_assert(offsetof(sub_67d7e70_rbp, f100) == 0x100, "sub_0x67d7e70 rbp+0x100 field");
static_assert(offsetof(sub_67d7e70_rbp, f108) == 0x108, "sub_0x67d7e70 rbp+0x108 field");
static_assert(sizeof(sub_67d7e70_rbp) >= 0x110, "sub_0x67d7e70 rbp sizeof lower bound");

static_assert(offsetof(sub_67d7e70_rsp, f80) == 0x80, "sub_0x67d7e70 rsp+0x80 field");
static_assert(sizeof(sub_67d7e70_rsp) >= 0x81, "sub_0x67d7e70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67d7e70  push rbp; 0x67d7e71  push r15; 0x67d7e73  push r14; 0x67d7e75  push rsi
// Arguments: rcx=self, rdx=arg1, r8=arg2, r9=arg3, stack=[rbp+0xd0]=arg4, [rbp+0xd8]=arg5, [rbp+0xe0]=arg6, [rbp+0xe8]=arg7, [rbp+0xf0]=arg8, [rbp+0xf8]=arg9, [rbp+0x100]=arg10, [rbp+0x108]=arg11
uintptr_t sub_67d7e70(void* self, void* arg1, void* arg2, void* arg3);

} // namespace native::helpers