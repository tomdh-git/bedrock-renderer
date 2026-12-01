#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d2f80, reverse-engineered from the disassembly
// of [0x67d2f80, 0x67d34ea), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67d2fe8:R, 0x67d3032:R, 0x67d3090:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t R/W  (R/W cited: 0x67d300a:R, 0x67d300e:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67d30b5:R, 0x67d30f8:R, 0x67d311d:W, 0x67d316e:R, 0x67d31a9:R, 0x67d31d4:W, 0x67d323f:R, 0x67d327b:R, 0x67d32bd:R, 0x67d32ef:R, 0x67d3315:W, 0x67d334e:R, 0x67d3390:R, 0x67d33d2:R, 0x67d33fd:R)
    // // +0x04: float W  (R/W cited: 0x67d331e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/W  (R/W cited: 0x67d3120:R, 0x67d3328:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67d31ce:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67d31db:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67d31e3:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67d31ed:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67d31f7:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67d3201:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67d3212:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67d3216:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67d321a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67d3135:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67d311a:R, 0x67d31d1:R, 0x67d3311:R)
    // // +0x04: float R  (R/W cited: 0x67d3319:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R  (R/W cited: 0x67d3124:R, 0x67d3323:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67d31cb:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67d31d7:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67d31de:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67d31e8:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67d31f2:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67d31fc:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67d3206:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67d320a:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67d320e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67d312e:R, 0x67d313c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d3442:R, 0x67d347b:R, 0x67d34ca:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d348d:R, 0x67d34a9:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67d2feb:R, 0x67d3035:R, 0x67d3093:R, 0x67d30b8:R, 0x67d30fb:R, 0x67d3171:R, 0x67d31ac:R, 0x67d3242:R, 0x67d327e:R, 0x67d32c0:R, 0x67d32f2:R, 0x67d3351:R, 0x67d3393:R, 0x67d33d5:R, 0x67d3400:R, 0x67d3445:R, 0x67d347e:R, 0x67d3491:R, 0x67d34cd:R)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x67d32a9:R, 0x67d32d6:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67d328d:R, 0x67d32a0:W, 0x67d32de:R)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t R  (R/W cited: 0x67d3294:R)
    std::uint8_t pad0x2e1[0x31f];   // +0x2e1..+0x5ff padding (no observed access)
    std::uint32_t f600;   // // +0x600: std::uint32_t R  (R/W cited: 0x67d3462:R)
    std::uint8_t pad0x604[0x4];   // +0x604..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/RW  (R/W cited: 0x67d340f:R, 0x67d3422:W, 0x67d346a:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t R  (R/W cited: 0x67d3416:R)
    std::uint8_t pad0x611[0x37];   // +0x611..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67d3082:R, 0x67d30d5:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67d30cf:R)
    std::uint8_t pad0x654[0x24];   // +0x654..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R  (R/W cited: 0x67d3337:R, 0x67d3374:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x67d3301:R, 0x67d332d:RW, 0x67d336e:R)
    std::uint8_t f688;   // // +0x688: std::uint8_t R  (R/W cited: 0x67d3308:R)
    std::uint8_t pad0x689[0xc7];   // +0x689..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67d3228:R, 0x67d325f:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67d31bb:R, 0x67d321e:RW, 0x67d3259:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67d31c2:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67d3154:R, 0x67d3186:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67d310a:R, 0x67d3147:RW, 0x67d3180:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67d3111:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67d3058:R, 0x67d306d:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67d3067:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;   // // +0x828: std::uint32_t R  (R/W cited: 0x67d33be:R, 0x67d33e4:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67d33a2:R, 0x67d33b5:W, 0x67d33ec:R)
    std::uint8_t f838;   // // +0x838: std::uint8_t R  (R/W cited: 0x67d33a9:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67d301b:R, 0x67d304a:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67d2ffa:R, 0x67d3011:RW, 0x67d3044:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67d3001:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67d2fc9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67d2fc5:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67d2fc1:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67d2fbd:W)
    // // +0x34: std::uint8_t W  (R/W cited: 0x67d32e4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67d2fb9:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67d2fb5:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67d2fb1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67d2ff7:W, 0x67d3039:R, 0x67d309f:W, 0x67d30bc:R, 0x67d3107:W, 0x67d3175:R, 0x67d31b8:W, 0x67d3246:R, 0x67d328a:W, 0x67d32c4:R, 0x67d32fe:W, 0x67d3355:R, 0x67d339f:W, 0x67d33d9:R, 0x67d340c:W, 0x67d3449:R, 0x67d348a:W, 0x67d34d1:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67d2f95:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67d30db:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67d318c:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67d32cf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d2f80_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67d2f8d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d2f80_rcx, f0) == 0x0, "sub_0x67d2f80 rcx+0x0 field");
static_assert(sizeof(sub_67d2f80_rcx) >= 0x8, "sub_0x67d2f80 rcx sizeof lower bound");

static_assert(offsetof(sub_67d2f80_rdx, f0) == 0x0, "sub_0x67d2f80 rdx+0x0 field");
static_assert(sizeof(sub_67d2f80_rdx) >= 0x2, "sub_0x67d2f80 rdx sizeof lower bound");

static_assert(offsetof(sub_67d2f80_r8, f0) == 0x0, "sub_0x67d2f80 r8+0x0 field");
static_assert(offsetof(sub_67d2f80_r8, f10) == 0x10, "sub_0x67d2f80 r8+0x10 field");
static_assert(offsetof(sub_67d2f80_r8, f14) == 0x14, "sub_0x67d2f80 r8+0x14 field");
static_assert(offsetof(sub_67d2f80_r8, f18) == 0x18, "sub_0x67d2f80 r8+0x18 field");
static_assert(offsetof(sub_67d2f80_r8, f1c) == 0x1c, "sub_0x67d2f80 r8+0x1c field");
static_assert(offsetof(sub_67d2f80_r8, f20) == 0x20, "sub_0x67d2f80 r8+0x20 field");
static_assert(offsetof(sub_67d2f80_r8, f24) == 0x24, "sub_0x67d2f80 r8+0x24 field");
static_assert(offsetof(sub_67d2f80_r8, f28) == 0x28, "sub_0x67d2f80 r8+0x28 field");
static_assert(offsetof(sub_67d2f80_r8, f38) == 0x38, "sub_0x67d2f80 r8+0x38 field");
static_assert(offsetof(sub_67d2f80_r8, f80) == 0x80, "sub_0x67d2f80 r8+0x80 field");
static_assert(sizeof(sub_67d2f80_r8) >= 0x81, "sub_0x67d2f80 r8 sizeof lower bound");

static_assert(offsetof(sub_67d2f80_r9, f0) == 0x0, "sub_0x67d2f80 r9+0x0 field");
static_assert(offsetof(sub_67d2f80_r9, f10) == 0x10, "sub_0x67d2f80 r9+0x10 field");
static_assert(offsetof(sub_67d2f80_r9, f14) == 0x14, "sub_0x67d2f80 r9+0x14 field");
static_assert(offsetof(sub_67d2f80_r9, f18) == 0x18, "sub_0x67d2f80 r9+0x18 field");
static_assert(offsetof(sub_67d2f80_r9, f1c) == 0x1c, "sub_0x67d2f80 r9+0x1c field");
static_assert(offsetof(sub_67d2f80_r9, f20) == 0x20, "sub_0x67d2f80 r9+0x20 field");
static_assert(offsetof(sub_67d2f80_r9, f24) == 0x24, "sub_0x67d2f80 r9+0x24 field");
static_assert(offsetof(sub_67d2f80_r9, f28) == 0x28, "sub_0x67d2f80 r9+0x28 field");
static_assert(offsetof(sub_67d2f80_r9, f38) == 0x38, "sub_0x67d2f80 r9+0x38 field");
static_assert(offsetof(sub_67d2f80_r9, f80) == 0x80, "sub_0x67d2f80 r9+0x80 field");
static_assert(sizeof(sub_67d2f80_r9) >= 0x88, "sub_0x67d2f80 r9 sizeof lower bound");

static_assert(offsetof(sub_67d2f80_rax, f0) == 0x0, "sub_0x67d2f80 rax+0x0 field");
static_assert(offsetof(sub_67d2f80_rax, f8) == 0x8, "sub_0x67d2f80 rax+0x8 field");
static_assert(offsetof(sub_67d2f80_rax, f10) == 0x10, "sub_0x67d2f80 rax+0x10 field");
static_assert(offsetof(sub_67d2f80_rax, f2d0) == 0x2d0, "sub_0x67d2f80 rax+0x2d0 field");
static_assert(offsetof(sub_67d2f80_rax, f2d8) == 0x2d8, "sub_0x67d2f80 rax+0x2d8 field");
static_assert(offsetof(sub_67d2f80_rax, f2e0) == 0x2e0, "sub_0x67d2f80 rax+0x2e0 field");
static_assert(offsetof(sub_67d2f80_rax, f600) == 0x600, "sub_0x67d2f80 rax+0x600 field");
static_assert(offsetof(sub_67d2f80_rax, f608) == 0x608, "sub_0x67d2f80 rax+0x608 field");
static_assert(offsetof(sub_67d2f80_rax, f610) == 0x610, "sub_0x67d2f80 rax+0x610 field");
static_assert(offsetof(sub_67d2f80_rax, f648) == 0x648, "sub_0x67d2f80 rax+0x648 field");
static_assert(offsetof(sub_67d2f80_rax, f650) == 0x650, "sub_0x67d2f80 rax+0x650 field");
static_assert(offsetof(sub_67d2f80_rax, f678) == 0x678, "sub_0x67d2f80 rax+0x678 field");
static_assert(offsetof(sub_67d2f80_rax, f680) == 0x680, "sub_0x67d2f80 rax+0x680 field");
static_assert(offsetof(sub_67d2f80_rax, f688) == 0x688, "sub_0x67d2f80 rax+0x688 field");
static_assert(offsetof(sub_67d2f80_rax, f750) == 0x750, "sub_0x67d2f80 rax+0x750 field");
static_assert(offsetof(sub_67d2f80_rax, f758) == 0x758, "sub_0x67d2f80 rax+0x758 field");
static_assert(offsetof(sub_67d2f80_rax, f760) == 0x760, "sub_0x67d2f80 rax+0x760 field");
static_assert(offsetof(sub_67d2f80_rax, f768) == 0x768, "sub_0x67d2f80 rax+0x768 field");
static_assert(offsetof(sub_67d2f80_rax, f770) == 0x770, "sub_0x67d2f80 rax+0x770 field");
static_assert(offsetof(sub_67d2f80_rax, f778) == 0x778, "sub_0x67d2f80 rax+0x778 field");
static_assert(offsetof(sub_67d2f80_rax, f780) == 0x780, "sub_0x67d2f80 rax+0x780 field");
static_assert(offsetof(sub_67d2f80_rax, f788) == 0x788, "sub_0x67d2f80 rax+0x788 field");
static_assert(offsetof(sub_67d2f80_rax, f828) == 0x828, "sub_0x67d2f80 rax+0x828 field");
static_assert(offsetof(sub_67d2f80_rax, f830) == 0x830, "sub_0x67d2f80 rax+0x830 field");
static_assert(offsetof(sub_67d2f80_rax, f838) == 0x838, "sub_0x67d2f80 rax+0x838 field");
static_assert(offsetof(sub_67d2f80_rax, f8a0) == 0x8a0, "sub_0x67d2f80 rax+0x8a0 field");
static_assert(offsetof(sub_67d2f80_rax, f8a8) == 0x8a8, "sub_0x67d2f80 rax+0x8a8 field");
static_assert(offsetof(sub_67d2f80_rax, f8b0) == 0x8b0, "sub_0x67d2f80 rax+0x8b0 field");
static_assert(sizeof(sub_67d2f80_rax) >= 0x8b1, "sub_0x67d2f80 rax sizeof lower bound");

static_assert(offsetof(sub_67d2f80_rbp, f0) == 0x0, "sub_0x67d2f80 rbp+0x0 field");
static_assert(offsetof(sub_67d2f80_rbp, f10) == 0x10, "sub_0x67d2f80 rbp+0x10 field");
static_assert(offsetof(sub_67d2f80_rbp, f20) == 0x20, "sub_0x67d2f80 rbp+0x20 field");
static_assert(offsetof(sub_67d2f80_rbp, f30) == 0x30, "sub_0x67d2f80 rbp+0x30 field");
static_assert(offsetof(sub_67d2f80_rbp, f40) == 0x40, "sub_0x67d2f80 rbp+0x40 field");
static_assert(offsetof(sub_67d2f80_rbp, f50) == 0x50, "sub_0x67d2f80 rbp+0x50 field");
static_assert(offsetof(sub_67d2f80_rbp, f60) == 0x60, "sub_0x67d2f80 rbp+0x60 field");
static_assert(offsetof(sub_67d2f80_rbp, f77) == 0x77, "sub_0x67d2f80 rbp+0x77 field");
static_assert(offsetof(sub_67d2f80_rbp, f78) == 0x78, "sub_0x67d2f80 rbp+0x78 field");
static_assert(offsetof(sub_67d2f80_rbp, fd0) == 0xd0, "sub_0x67d2f80 rbp+0xd0 field");
static_assert(offsetof(sub_67d2f80_rbp, fd8) == 0xd8, "sub_0x67d2f80 rbp+0xd8 field");
static_assert(offsetof(sub_67d2f80_rbp, fe0) == 0xe0, "sub_0x67d2f80 rbp+0xe0 field");
static_assert(sizeof(sub_67d2f80_rbp) >= 0xe8, "sub_0x67d2f80 rbp sizeof lower bound");

static_assert(offsetof(sub_67d2f80_rsp, f80) == 0x80, "sub_0x67d2f80 rsp+0x80 field");
static_assert(sizeof(sub_67d2f80_rsp) >= 0x81, "sub_0x67d2f80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67d2f80  push rbp; 0x67d2f81  push r14; 0x67d2f83  push rsi; 0x67d2f84  push rdi
// mov rdi,r9 (arg4); mov rbx,r8 (arg3); mov r14,rdx (arg2); mov rsi,rax (ThreadLocalObject_get ret).
// Returns 0 (rax zeroed at function end via ret after epilogue).
uintptr_t sub_67d2f80(void* self, void* a2, void* a3, void* a4);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
