#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676ff60, reverse-engineered from the disassembly
// of [0x676ff60, 0x677066d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x676fff9:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x677001e:R, 0x677008b:R, 0x6770101:R, 0x677013c:R, 0x67701d2:R, 0x6770215:R, 0x677025e:R, 0x677028b:R, 0x67702cd:R, 0x6770300:R, 0x6770342:R, 0x677037c:R, 0x67703c5:R, 0x67703fa:R, 0x677043c:R, 0x6770467:R, 0x67704a9:R, 0x67704e2:R, 0x6770524:R, 0x6770556:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67700ad:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x67700b7:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67700c1:R, 0x67700cf:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67700b0:W, 0x6770164:R, 0x6770167:W, 0x6770237:R, 0x677023a:W, 0x677039e:R, 0x67703a1:W, 0x677057c:W)
    // // +0x08: std::uint8_t R/W  (R/W cited: 0x67700b3:R, 0x6770589:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x677015e:R, 0x6770161:W, 0x6770578:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R/W  (R/W cited: 0x677016a:R, 0x677016e:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R/W  (R/W cited: 0x6770171:R, 0x6770176:W)
    float f1c;   // // +0x1c: float R/W  (R/W cited: 0x677017b:R, 0x6770180:W)
    float f20;   // // +0x20: float R/W  (R/W cited: 0x6770185:R, 0x677018a:W)
    float f24;   // // +0x24: float R/W  (R/W cited: 0x677018f:R, 0x6770194:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x6770199:R, 0x67701a5:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x677019d:R, 0x67701a9:W)
    // // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x67701a1:R, 0x67701ad:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67700c8:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67705bc:R, 0x67705fe:R, 0x677064d:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6770610:R, 0x677062c:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x676fffc:R, 0x6770021:R, 0x677008e:R, 0x6770104:R, 0x677013f:R, 0x67701d5:R, 0x6770218:R, 0x6770261:R, 0x677028e:R, 0x67702d0:R, 0x6770303:R, 0x6770345:R, 0x677037f:R, 0x67703c8:R, 0x67703fd:R, 0x677043f:R, 0x677046a:R, 0x67704ac:R, 0x67704e5:R, 0x6770527:R, 0x6770559:R, 0x67705bf:R, 0x6770601:R, 0x6770614:R, 0x6770650:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x677032e:R, 0x6770363:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6770312:R, 0x6770325:W, 0x677036b:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x6770319:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x6770428:R, 0x677044e:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    void* f308;   // // +0x308: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x677040c:R, 0x677041f:W, 0x6770456:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x6770413:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x6770510:R, 0x677053d:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    void* f3f8;   // // +0x3f8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67704f4:R, 0x6770507:W, 0x6770545:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x67704fb:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x67705e2:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x6770568:R, 0x6770598:RW, 0x67705dc:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x677056f:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x676ffeb:R, 0x677003d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x6770037:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x6770052:R, 0x677006f:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x6770069:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x67703ae:R, 0x67703e5:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    void* f698;   // // +0x698: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x677038e:R, 0x67703a4:RW, 0x67703df:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x6770395:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x67702b9:R, 0x67702e7:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    void* f6e0;   // // +0x6e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x677029d:R, 0x67702b0:W, 0x67702ef:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x67702a4:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67701bb:R, 0x67701f2:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    void* f758;   // // +0x758: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x677014e:R, 0x67701b1:RW, 0x67701ec:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x6770155:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67700e7:R, 0x6770119:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x677009d:R, 0x67700da:RW, 0x6770113:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67700a4:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x676ffc1:R, 0x676ffd6:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x676ffd0:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x6770495:R, 0x67704c9:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    void* f860;   // // +0x860: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6770479:R, 0x677048c:W, 0x67704d1:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x6770480:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x6770247:R, 0x6770276:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* f8a8;   // // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x6770227:R, 0x677023d:RW, 0x6770270:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x677022e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x676ffa9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x676ffa5:W)
    // // +0x1c: std::uint8_t W  (R/W cited: 0x677054b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x676ffa1:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x676ff9d:W, 0x677045c:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x676ff99:W)
    // // +0x46: std::uint8_t W  (R/W cited: 0x6770371:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x676ff95:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x676ff91:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x6770008:W, 0x6770025:R, 0x677009a:W, 0x6770108:R, 0x677014b:W, 0x67701d9:R, 0x6770224:W, 0x6770265:R, 0x677029a:W, 0x67702d4:R, 0x677030f:W, 0x6770349:R, 0x677038b:W, 0x67703cc:R, 0x6770409:W, 0x6770443:R, 0x6770476:W, 0x67704b0:R, 0x67704f1:W, 0x677052b:R, 0x6770565:W, 0x67705c3:R, 0x677060d:W, 0x6770654:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x676ff75:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x6770030:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x677011f:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67701f8:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x6770354:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x6770536:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676ff60_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x676ff6d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676ff60_rcx, f0) == 0x0, "sub_0x676ff60 rcx+0x0 field");
static_assert(sizeof(sub_676ff60_rcx) >= 0x8, "sub_0x676ff60 rcx sizeof lower bound");

static_assert(offsetof(sub_676ff60_rdx, f0) == 0x0, "sub_0x676ff60 rdx+0x0 field");
static_assert(sizeof(sub_676ff60_rdx) >= 0x8, "sub_0x676ff60 rdx sizeof lower bound");

static_assert(offsetof(sub_676ff60_r8, f0) == 0x0, "sub_0x676ff60 r8+0x0 field");
static_assert(offsetof(sub_676ff60_r8, f8) == 0x8, "sub_0x676ff60 r8+0x8 field");
static_assert(offsetof(sub_676ff60_r8, f80) == 0x80, "sub_0x676ff60 r8+0x80 field");
static_assert(sizeof(sub_676ff60_r8) >= 0x88, "sub_0x676ff60 r8 sizeof lower bound");

static_assert(offsetof(sub_676ff60_r9, f0) == 0x0, "sub_0x676ff60 r9+0x0 field");
static_assert(offsetof(sub_676ff60_r9, f10) == 0x10, "sub_0x676ff60 r9+0x10 field");
static_assert(offsetof(sub_676ff60_r9, f14) == 0x14, "sub_0x676ff60 r9+0x14 field");
static_assert(offsetof(sub_676ff60_r9, f18) == 0x18, "sub_0x676ff60 r9+0x18 field");
static_assert(offsetof(sub_676ff60_r9, f1c) == 0x1c, "sub_0x676ff60 r9+0x1c field");
static_assert(offsetof(sub_676ff60_r9, f20) == 0x20, "sub_0x676ff60 r9+0x20 field");
static_assert(offsetof(sub_676ff60_r9, f24) == 0x24, "sub_0x676ff60 r9+0x24 field");
static_assert(offsetof(sub_676ff60_r9, f28) == 0x28, "sub_0x676ff60 r9+0x28 field");
static_assert(offsetof(sub_676ff60_r9, f38) == 0x38, "sub_0x676ff60 r9+0x38 field");
static_assert(offsetof(sub_676ff60_r9, f80) == 0x80, "sub_0x676ff60 r9+0x80 field");
static_assert(sizeof(sub_676ff60_r9) >= 0x81, "sub_0x676ff60 r9 sizeof lower bound");

static_assert(offsetof(sub_676ff60_rax, f0) == 0x0, "sub_0x676ff60 rax+0x0 field");
static_assert(offsetof(sub_676ff60_rax, f8) == 0x8, "sub_0x676ff60 rax+0x8 field");
static_assert(offsetof(sub_676ff60_rax, f10) == 0x10, "sub_0x676ff60 rax+0x10 field");
static_assert(offsetof(sub_676ff60_rax, f1f8) == 0x1f8, "sub_0x676ff60 rax+0x1f8 field");
static_assert(offsetof(sub_676ff60_rax, f200) == 0x200, "sub_0x676ff60 rax+0x200 field");
static_assert(offsetof(sub_676ff60_rax, f208) == 0x208, "sub_0x676ff60 rax+0x208 field");
static_assert(offsetof(sub_676ff60_rax, f300) == 0x300, "sub_0x676ff60 rax+0x300 field");
static_assert(offsetof(sub_676ff60_rax, f308) == 0x308, "sub_0x676ff60 rax+0x308 field");
static_assert(offsetof(sub_676ff60_rax, f310) == 0x310, "sub_0x676ff60 rax+0x310 field");
static_assert(offsetof(sub_676ff60_rax, f3f0) == 0x3f0, "sub_0x676ff60 rax+0x3f0 field");
static_assert(offsetof(sub_676ff60_rax, f3f8) == 0x3f8, "sub_0x676ff60 rax+0x3f8 field");
static_assert(offsetof(sub_676ff60_rax, f400) == 0x400, "sub_0x676ff60 rax+0x400 field");
static_assert(offsetof(sub_676ff60_rax, f588) == 0x588, "sub_0x676ff60 rax+0x588 field");
static_assert(offsetof(sub_676ff60_rax, f590) == 0x590, "sub_0x676ff60 rax+0x590 field");
static_assert(offsetof(sub_676ff60_rax, f598) == 0x598, "sub_0x676ff60 rax+0x598 field");
static_assert(offsetof(sub_676ff60_rax, f648) == 0x648, "sub_0x676ff60 rax+0x648 field");
static_assert(offsetof(sub_676ff60_rax, f650) == 0x650, "sub_0x676ff60 rax+0x650 field");
static_assert(offsetof(sub_676ff60_rax, f660) == 0x660, "sub_0x676ff60 rax+0x660 field");
static_assert(offsetof(sub_676ff60_rax, f668) == 0x668, "sub_0x676ff60 rax+0x668 field");
static_assert(offsetof(sub_676ff60_rax, f690) == 0x690, "sub_0x676ff60 rax+0x690 field");
static_assert(offsetof(sub_676ff60_rax, f698) == 0x698, "sub_0x676ff60 rax+0x698 field");
static_assert(offsetof(sub_676ff60_rax, f6a0) == 0x6a0, "sub_0x676ff60 rax+0x6a0 field");
static_assert(offsetof(sub_676ff60_rax, f6d8) == 0x6d8, "sub_0x676ff60 rax+0x6d8 field");
static_assert(offsetof(sub_676ff60_rax, f6e0) == 0x6e0, "sub_0x676ff60 rax+0x6e0 field");
static_assert(offsetof(sub_676ff60_rax, f6e8) == 0x6e8, "sub_0x676ff60 rax+0x6e8 field");
static_assert(offsetof(sub_676ff60_rax, f750) == 0x750, "sub_0x676ff60 rax+0x750 field");
static_assert(offsetof(sub_676ff60_rax, f758) == 0x758, "sub_0x676ff60 rax+0x758 field");
static_assert(offsetof(sub_676ff60_rax, f760) == 0x760, "sub_0x676ff60 rax+0x760 field");
static_assert(offsetof(sub_676ff60_rax, f768) == 0x768, "sub_0x676ff60 rax+0x768 field");
static_assert(offsetof(sub_676ff60_rax, f770) == 0x770, "sub_0x676ff60 rax+0x770 field");
static_assert(offsetof(sub_676ff60_rax, f778) == 0x778, "sub_0x676ff60 rax+0x778 field");
static_assert(offsetof(sub_676ff60_rax, f780) == 0x780, "sub_0x676ff60 rax+0x780 field");
static_assert(offsetof(sub_676ff60_rax, f788) == 0x788, "sub_0x676ff60 rax+0x788 field");
static_assert(offsetof(sub_676ff60_rax, f858) == 0x858, "sub_0x676ff60 rax+0x858 field");
static_assert(offsetof(sub_676ff60_rax, f860) == 0x860, "sub_0x676ff60 rax+0x860 field");
static_assert(offsetof(sub_676ff60_rax, f868) == 0x868, "sub_0x676ff60 rax+0x868 field");
static_assert(offsetof(sub_676ff60_rax, f8a0) == 0x8a0, "sub_0x676ff60 rax+0x8a0 field");
static_assert(offsetof(sub_676ff60_rax, f8a8) == 0x8a8, "sub_0x676ff60 rax+0x8a8 field");
static_assert(offsetof(sub_676ff60_rax, f8b0) == 0x8b0, "sub_0x676ff60 rax+0x8b0 field");
static_assert(sizeof(sub_676ff60_rax) >= 0x8b1, "sub_0x676ff60 rax sizeof lower bound");

static_assert(offsetof(sub_676ff60_rbp, f0) == 0x0, "sub_0x676ff60 rbp+0x0 field");
static_assert(offsetof(sub_676ff60_rbp, f10) == 0x10, "sub_0x676ff60 rbp+0x10 field");
static_assert(offsetof(sub_676ff60_rbp, f20) == 0x20, "sub_0x676ff60 rbp+0x20 field");
static_assert(offsetof(sub_676ff60_rbp, f30) == 0x30, "sub_0x676ff60 rbp+0x30 field");
static_assert(offsetof(sub_676ff60_rbp, f40) == 0x40, "sub_0x676ff60 rbp+0x40 field");
static_assert(offsetof(sub_676ff60_rbp, f50) == 0x50, "sub_0x676ff60 rbp+0x50 field");
static_assert(offsetof(sub_676ff60_rbp, f60) == 0x60, "sub_0x676ff60 rbp+0x60 field");
static_assert(offsetof(sub_676ff60_rbp, f77) == 0x77, "sub_0x676ff60 rbp+0x77 field");
static_assert(offsetof(sub_676ff60_rbp, f78) == 0x78, "sub_0x676ff60 rbp+0x78 field");
static_assert(offsetof(sub_676ff60_rbp, fd0) == 0xd0, "sub_0x676ff60 rbp+0xd0 field");
static_assert(offsetof(sub_676ff60_rbp, fd8) == 0xd8, "sub_0x676ff60 rbp+0xd8 field");
static_assert(offsetof(sub_676ff60_rbp, fe0) == 0xe0, "sub_0x676ff60 rbp+0xe0 field");
static_assert(offsetof(sub_676ff60_rbp, fe8) == 0xe8, "sub_0x676ff60 rbp+0xe8 field");
static_assert(offsetof(sub_676ff60_rbp, ff0) == 0xf0, "sub_0x676ff60 rbp+0xf0 field");
static_assert(sizeof(sub_676ff60_rbp) >= 0xf8, "sub_0x676ff60 rbp sizeof lower bound");

static_assert(offsetof(sub_676ff60_rsp, f80) == 0x80, "sub_0x676ff60 rsp+0x80 field");
static_assert(sizeof(sub_676ff60_rsp) >= 0x81, "sub_0x676ff60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue:
//   rcx = self   -> passed to sub_5aba5c0
//   rdx = a2     -> copied to r14
//   r8  = a3     -> copied to rbx
//   r9  = a4     -> copied to rdi
//   return       -> RAX (pointer returned by the final memcpy/sub_5aba6d0 path)
void* sub_676ff60(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers
