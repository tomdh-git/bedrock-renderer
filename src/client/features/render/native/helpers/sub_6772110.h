#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6772110, reverse-engineered from the disassembly
// of [0x6772110, 0x6772777), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67721a9:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67721ce:R, 0x677223b:R, 0x67722b1:R, 0x67722ec:R, 0x6772382:R, 0x67723c5:R, 0x677240e:R, 0x677243b:R, 0x677247d:R, 0x67724b0:R, 0x67724f2:R, 0x677252c:R, 0x6772575:R, 0x67725a2:R, 0x67725e4:R, 0x677261d:R, 0x677265f:R, 0x677268a:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x677225d:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x6772267:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x6772271:R, 0x677227f:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6772260:W, 0x6772314:R, 0x6772317:W, 0x67723e7:R, 0x67723ea:W, 0x677254e:R, 0x6772551:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x6772263:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x677230e:R, 0x6772311:W)
    std::uint8_t f14;   // // +0x14: std::uint8_t R/W  (R/W cited: 0x677231a:R, 0x677231e:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R/W  (R/W cited: 0x6772321:R, 0x6772326:W)
    float f1c;   // // +0x1c: float R/W  (R/W cited: 0x677232b:R, 0x6772330:W)
    float f20;   // // +0x20: float R/W  (R/W cited: 0x6772335:R, 0x677233a:W)
    float f24;   // // +0x24: float R/W  (R/W cited: 0x677233f:R, 0x6772344:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x6772349:R, 0x6772355:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x677234d:R, 0x6772359:W)
    // // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x6772351:R, 0x677235d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x6772278:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67726cf:R, 0x6772708:R, 0x6772757:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x677271a:R, 0x6772736:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67721ac:R, 0x67721d1:R, 0x677223e:R, 0x67722b4:R, 0x67722ef:R, 0x6772385:R, 0x67723c8:R, 0x6772411:R, 0x677243e:R, 0x6772480:R, 0x67724b3:R, 0x67724f5:R, 0x677252f:R, 0x6772578:R, 0x67725a5:R, 0x67725e7:R, 0x6772620:R, 0x6772662:R, 0x677268d:R, 0x67726d2:R, 0x677270b:R, 0x677271e:R, 0x677275a:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x67724de:R, 0x6772513:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67724c2:R, 0x67724d5:W, 0x677251b:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x67724c9:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x67725d0:R, 0x6772604:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    void* f308;   // // +0x308: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67725b4:R, 0x67725c7:W, 0x677260c:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x67725bb:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x67726ef:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    std::uint64_t f3f8;   // // +0x3f8: std::uint64_t R/W  (R/W cited: 0x677269c:R, 0x67726af:W, 0x67726f7:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x67726a3:R)
    std::uint8_t pad0x401[0x247];   // +0x401..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x677219b:R, 0x67721ed:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67721e7:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x6772202:R, 0x677221f:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x6772219:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x677255e:R, 0x677258d:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    void* f698;   // // +0x698: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x677253e:R, 0x6772554:RW, 0x6772587:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x6772545:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x6772469:R, 0x6772497:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    void* f6e0;   // // +0x6e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x677244d:R, 0x6772460:W, 0x677249f:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x6772454:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x677236b:R, 0x67723a2:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    void* f758;   // // +0x758: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67722fe:R, 0x6772361:RW, 0x677239c:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x6772305:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x6772297:R, 0x67722c9:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x677224d:R, 0x677228a:RW, 0x67722c3:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x6772254:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x6772171:R, 0x6772186:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x6772180:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x677264b:R, 0x6772671:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    void* f890;   // // +0x890: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x677262f:R, 0x6772642:W, 0x6772679:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x6772636:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67723f7:R, 0x6772426:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* f8a8;   // // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67723d7:R, 0x67723ed:RW, 0x6772420:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67723de:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x6772159:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x6772155:W)
    // // +0x1c: std::uint8_t W  (R/W cited: 0x67726fd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x6772151:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x677214d:W, 0x6772612:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x6772149:W)
    // // +0x46: std::uint8_t W  (R/W cited: 0x6772521:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x6772145:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x6772141:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67721b8:W, 0x67721d5:R, 0x677224a:W, 0x67722b8:R, 0x67722fb:W, 0x6772389:R, 0x67723d4:W, 0x6772415:R, 0x677244a:W, 0x6772484:R, 0x67724bf:W, 0x67724f9:R, 0x677253b:W, 0x677257c:R, 0x67725b1:W, 0x67725eb:R, 0x677262c:W, 0x6772666:R, 0x6772699:W, 0x67726d6:R, 0x6772717:W, 0x677275e:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x6772125:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67721e0:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67722cf:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67723a8:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x6772504:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6772110_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x677211d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6772110_rcx, f0) == 0x0, "sub_0x6772110 rcx+0x0 field");
static_assert(sizeof(sub_6772110_rcx) >= 0x8, "sub_0x6772110 rcx sizeof lower bound");

static_assert(offsetof(sub_6772110_rdx, f0) == 0x0, "sub_0x6772110 rdx+0x0 field");
static_assert(sizeof(sub_6772110_rdx) >= 0x8, "sub_0x6772110 rdx sizeof lower bound");

static_assert(offsetof(sub_6772110_r8, f0) == 0x0, "sub_0x6772110 r8+0x0 field");
static_assert(offsetof(sub_6772110_r8, f8) == 0x8, "sub_0x6772110 r8+0x8 field");
static_assert(offsetof(sub_6772110_r8, f80) == 0x80, "sub_0x6772110 r8+0x80 field");
static_assert(sizeof(sub_6772110_r8) >= 0x88, "sub_0x6772110 r8 sizeof lower bound");

static_assert(offsetof(sub_6772110_r9, f0) == 0x0, "sub_0x6772110 r9+0x0 field");
static_assert(offsetof(sub_6772110_r9, f10) == 0x10, "sub_0x6772110 r9+0x10 field");
static_assert(offsetof(sub_6772110_r9, f14) == 0x14, "sub_0x6772110 r9+0x14 field");
static_assert(offsetof(sub_6772110_r9, f18) == 0x18, "sub_0x6772110 r9+0x18 field");
static_assert(offsetof(sub_6772110_r9, f1c) == 0x1c, "sub_0x6772110 r9+0x1c field");
static_assert(offsetof(sub_6772110_r9, f20) == 0x20, "sub_0x6772110 r9+0x20 field");
static_assert(offsetof(sub_6772110_r9, f24) == 0x24, "sub_0x6772110 r9+0x24 field");
static_assert(offsetof(sub_6772110_r9, f28) == 0x28, "sub_0x6772110 r9+0x28 field");
static_assert(offsetof(sub_6772110_r9, f38) == 0x38, "sub_0x6772110 r9+0x38 field");
static_assert(offsetof(sub_6772110_r9, f80) == 0x80, "sub_0x6772110 r9+0x80 field");
static_assert(sizeof(sub_6772110_r9) >= 0x81, "sub_0x6772110 r9 sizeof lower bound");

static_assert(offsetof(sub_6772110_rax, f0) == 0x0, "sub_0x6772110 rax+0x0 field");
static_assert(offsetof(sub_6772110_rax, f8) == 0x8, "sub_0x6772110 rax+0x8 field");
static_assert(offsetof(sub_6772110_rax, f10) == 0x10, "sub_0x6772110 rax+0x10 field");
static_assert(offsetof(sub_6772110_rax, f1f8) == 0x1f8, "sub_0x6772110 rax+0x1f8 field");
static_assert(offsetof(sub_6772110_rax, f200) == 0x200, "sub_0x6772110 rax+0x200 field");
static_assert(offsetof(sub_6772110_rax, f208) == 0x208, "sub_0x6772110 rax+0x208 field");
static_assert(offsetof(sub_6772110_rax, f300) == 0x300, "sub_0x6772110 rax+0x300 field");
static_assert(offsetof(sub_6772110_rax, f308) == 0x308, "sub_0x6772110 rax+0x308 field");
static_assert(offsetof(sub_6772110_rax, f310) == 0x310, "sub_0x6772110 rax+0x310 field");
static_assert(offsetof(sub_6772110_rax, f3f0) == 0x3f0, "sub_0x6772110 rax+0x3f0 field");
static_assert(offsetof(sub_6772110_rax, f3f8) == 0x3f8, "sub_0x6772110 rax+0x3f8 field");
static_assert(offsetof(sub_6772110_rax, f400) == 0x400, "sub_0x6772110 rax+0x400 field");
static_assert(offsetof(sub_6772110_rax, f648) == 0x648, "sub_0x6772110 rax+0x648 field");
static_assert(offsetof(sub_6772110_rax, f650) == 0x650, "sub_0x6772110 rax+0x650 field");
static_assert(offsetof(sub_6772110_rax, f660) == 0x660, "sub_0x6772110 rax+0x660 field");
static_assert(offsetof(sub_6772110_rax, f668) == 0x668, "sub_0x6772110 rax+0x668 field");
static_assert(offsetof(sub_6772110_rax, f690) == 0x690, "sub_0x6772110 rax+0x690 field");
static_assert(offsetof(sub_6772110_rax, f698) == 0x698, "sub_0x6772110 rax+0x698 field");
static_assert(offsetof(sub_6772110_rax, f6a0) == 0x6a0, "sub_0x6772110 rax+0x6a0 field");
static_assert(offsetof(sub_6772110_rax, f6d8) == 0x6d8, "sub_0x6772110 rax+0x6d8 field");
static_assert(offsetof(sub_6772110_rax, f6e0) == 0x6e0, "sub_0x6772110 rax+0x6e0 field");
static_assert(offsetof(sub_6772110_rax, f6e8) == 0x6e8, "sub_0x6772110 rax+0x6e8 field");
static_assert(offsetof(sub_6772110_rax, f750) == 0x750, "sub_0x6772110 rax+0x750 field");
static_assert(offsetof(sub_6772110_rax, f758) == 0x758, "sub_0x6772110 rax+0x758 field");
static_assert(offsetof(sub_6772110_rax, f760) == 0x760, "sub_0x6772110 rax+0x760 field");
static_assert(offsetof(sub_6772110_rax, f768) == 0x768, "sub_0x6772110 rax+0x768 field");
static_assert(offsetof(sub_6772110_rax, f770) == 0x770, "sub_0x6772110 rax+0x770 field");
static_assert(offsetof(sub_6772110_rax, f778) == 0x778, "sub_0x6772110 rax+0x778 field");
static_assert(offsetof(sub_6772110_rax, f780) == 0x780, "sub_0x6772110 rax+0x780 field");
static_assert(offsetof(sub_6772110_rax, f788) == 0x788, "sub_0x6772110 rax+0x788 field");
static_assert(offsetof(sub_6772110_rax, f888) == 0x888, "sub_0x6772110 rax+0x888 field");
static_assert(offsetof(sub_6772110_rax, f890) == 0x890, "sub_0x6772110 rax+0x890 field");
static_assert(offsetof(sub_6772110_rax, f898) == 0x898, "sub_0x6772110 rax+0x898 field");
static_assert(offsetof(sub_6772110_rax, f8a0) == 0x8a0, "sub_0x6772110 rax+0x8a0 field");
static_assert(offsetof(sub_6772110_rax, f8a8) == 0x8a8, "sub_0x6772110 rax+0x8a8 field");
static_assert(offsetof(sub_6772110_rax, f8b0) == 0x8b0, "sub_0x6772110 rax+0x8b0 field");
static_assert(sizeof(sub_6772110_rax) >= 0x8b1, "sub_0x6772110 rax sizeof lower bound");

static_assert(offsetof(sub_6772110_rbp, f0) == 0x0, "sub_0x6772110 rbp+0x0 field");
static_assert(offsetof(sub_6772110_rbp, f10) == 0x10, "sub_0x6772110 rbp+0x10 field");
static_assert(offsetof(sub_6772110_rbp, f20) == 0x20, "sub_0x6772110 rbp+0x20 field");
static_assert(offsetof(sub_6772110_rbp, f30) == 0x30, "sub_0x6772110 rbp+0x30 field");
static_assert(offsetof(sub_6772110_rbp, f40) == 0x40, "sub_0x6772110 rbp+0x40 field");
static_assert(offsetof(sub_6772110_rbp, f50) == 0x50, "sub_0x6772110 rbp+0x50 field");
static_assert(offsetof(sub_6772110_rbp, f60) == 0x60, "sub_0x6772110 rbp+0x60 field");
static_assert(offsetof(sub_6772110_rbp, f77) == 0x77, "sub_0x6772110 rbp+0x77 field");
static_assert(offsetof(sub_6772110_rbp, f78) == 0x78, "sub_0x6772110 rbp+0x78 field");
static_assert(offsetof(sub_6772110_rbp, fd0) == 0xd0, "sub_0x6772110 rbp+0xd0 field");
static_assert(offsetof(sub_6772110_rbp, fd8) == 0xd8, "sub_0x6772110 rbp+0xd8 field");
static_assert(offsetof(sub_6772110_rbp, fe0) == 0xe0, "sub_0x6772110 rbp+0xe0 field");
static_assert(offsetof(sub_6772110_rbp, fe8) == 0xe8, "sub_0x6772110 rbp+0xe8 field");
static_assert(sizeof(sub_6772110_rbp) >= 0xf0, "sub_0x6772110 rbp sizeof lower bound");

static_assert(offsetof(sub_6772110_rsp, f80) == 0x80, "sub_0x6772110 rsp+0x80 field");
static_assert(sizeof(sub_6772110_rsp) >= 0x81, "sub_0x6772110 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue:
//   rcx = self   -> passed to sub_5aba5c0
//   rdx = a2     -> copied to r14
//   r8  = a3     -> copied to rbx
//   r9  = a4     -> copied to rdi
//   return       -> RAX (pointer returned by the final memcpy/sub_5aba6d0 path)
void* sub_6772110(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers
