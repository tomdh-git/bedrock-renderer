#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_4de9fa0, reverse-engineered from the disassembly
// of [0x4de9fa0, 0x4dea806), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x4dea2b8:R, 0x4dea2d9:R, 0x4dea33e:R, 0x4dea358:R, 0x4dea36d:R, 0x4dea3ee:R, 0x4dea403:R, 0x4dea422:R, 0x4dea437:R, 0x4dea45e:R, 0x4dea477:R, 0x4dea4cf:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x4dea39f:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x4dea2c4:R, 0x4dea2d1:R, 0x4dea329:R, 0x4dea336:R, 0x4dea352:RW, 0x4dea3e8:RW, 0x4dea41c:RW, 0x4dea454:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x4dea367:RW, 0x4dea3fd:RW, 0x4dea431:RW, 0x4dea46d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x4dea059:R, 0x4dea3ab:R)
    std::uint32_t f14;   // // +0x14: std::uint32_t R  (R/W cited: 0x4dea061:R)
    std::uint8_t pad0x18[0x10];   // +0x18..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x4dea323:R)
    std::uint8_t pad0x29[0x187];   // +0x29..+0x1af padding (no observed access)
    void* f1b0;   // // +0x1b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x4dea079:R, 0x4dea0a4:R)
    void* f1b8;   // // +0x1b8: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x4dea089:R, 0x4dea099:R)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t R  (R/W cited: 0x4dea1db:R, 0x4dea20a:R)
    void* f1c8;   // // +0x1c8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x4dea1ef:R, 0x4dea1ff:R)
    std::uint32_t f1d0;   // // +0x1d0: std::uint32_t R  (R/W cited: 0x4de9fe0:R, 0x4dea02a:R)
    std::uint8_t f1d4;   // // +0x1d4: std::uint8_t R  (R/W cited: 0x4de9fd7:R, 0x4dea021:R)
    std::uint8_t pad0x1d5[0x23];   // +0x1d5..+0x1f7 padding (no observed access)
    std::uint16_t f1f8;   // // +0x1f8: std::uint16_t R  (R/W cited: 0x4de9fcb:R)
    std::uint8_t pad0x1fa[0x22];   // +0x1fa..+0x21b padding (no observed access)
    std::uint16_t f21c;   // // +0x21c: std::uint16_t R  (R/W cited: 0x4dea015:R)
    std::uint8_t pad0x21e[0x26];   // +0x21e..+0x243 padding (no observed access)
    std::uint8_t f244;   // // +0x244: std::uint8_t R  (R/W cited: 0x4dea00c:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0x4dea041:W, 0x4dea16f:W, 0x4dea232:R, 0x4dea292:R, 0x4dea2fc:R, 0x4dea35b:R, 0x4dea3f1:R, 0x4dea425:R, 0x4dea461:R, 0x4dea50c:W, 0x4dea51d:W, 0x4dea554:W, 0x4dea59a:R, 0x4dea5cf:R, 0x4dea5ec:W, 0x4dea662:W, 0x4dea679:RW, 0x4dea698:R, 0x4dea69b:R, 0x4dea6ad:R, 0x4dea71a:R, 0x4dea756:R)
    // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x4dea1fb:RW, 0x4dea247:R, 0x4dea269:RW, 0x4dea2a7:R, 0x4dea2cd:RW, 0x4dea311:R, 0x4dea332:RW, 0x4dea370:R, 0x4dea3be:RW, 0x4dea406:R, 0x4dea43a:R, 0x4dea47a:R, 0x4dea49f:RW, 0x4dea4d2:R, 0x4dea520:W, 0x4dea59d:R, 0x4dea5d2:R, 0x4dea60f:W, 0x4dea656:RW, 0x4dea689:R, 0x4dea692:RW, 0x4dea6b0:R, 0x4dea732:R, 0x4dea770:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x4dea6a7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x4dea16b:W, 0x4dea1eb:R, 0x4dea2c0:R, 0x4dea524:W, 0x4dea537:W, 0x4dea557:W, 0x4dea5f2:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea216:R, 0x4dea2e1:R, 0x4dea53b:W, 0x4dea625:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x4dea167:W, 0x4dea61e:W)
    // // +0x27: std::uint8_t R  (R/W cited: 0x4dea58f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: std::uint64_t[2] W  (R/W cited: 0x4dea63d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x4dea163:W)
    // // +0x38: std::uint8_t W  (R/W cited: 0x4dea641:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R/W  (R/W cited: 0x4dea15f:W, 0x4dea645:W, 0x4dea652:R, 0x4dea6c3:W)
    // // +0x48: std::uint64_t W  (R/W cited: 0x4dea6c7:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x4dea716:R, 0x4dea72e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x4dea531:RW, 0x4dea70e:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x4dea726:RW)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_r14 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea116:R, 0x4dea1c5:R, 0x4dea275:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea101:R, 0x4dea260:R, 0x4dea26d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x18];   // +0x10..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x4dea0f3:R, 0x4dea259:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x4dea753:R, 0x4dea76d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x4dea518:RW, 0x4dea748:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x4dea762:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea0cc:R, 0x4dea134:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea095:RW, 0x4dea0e1:R, 0x4dea10e:RW, 0x4dea14d:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x4dea085:R)
    std::uint8_t pad0x12[0x6];   // +0x12..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea0b0:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x4dea2b4:W, 0x4dea341:W, 0x4dea65e:R, 0x4dea6bf:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x4dea345:R, 0x4dea349:W, 0x4dea3df:R, 0x4dea649:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x4dea4bc:W, 0x4dea4ee:W, 0x4dea501:R, 0x4dea635:R, 0x4dea639:W, 0x4dea65a:R, 0x4dea6d1:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x4dea4f2:W, 0x4dea53f:W, 0x4dea66e:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea4c0:W, 0x4dea4fd:W, 0x4dea629:R, 0x4dea62d:W, 0x4dea6d5:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x4dea48e:W, 0x4dea50f:R, 0x4dea613:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x4dea01c:W, 0x4dea03d:R, 0x4dea04f:R, 0x4dea0fd:W, 0x4dea11a:W, 0x4dea1c8:W, 0x4dea3cf:R, 0x4dea492:R)
    // // +0x34: std::uint8_t W  (R/W cited: 0x4dea030:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x4dea112:R, 0x4dea1cc:W, 0x4dea3b1:R, 0x4dea3c2:R, 0x4dea447:R)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x4dea4a7:W, 0x4dea4ad:W, 0x4dea528:R, 0x4dea617:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x4de9fbd:W)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0x4de9fb9:W, 0x4dea1af:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4dea0c9:R, 0x4dea0de:R, 0x4dea131:R, 0x4dea14a:R, 0x4dea22f:R, 0x4dea244:R, 0x4dea28f:R, 0x4dea2a4:R, 0x4dea2f9:R, 0x4dea30e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x4dea0c3:RW, 0x4dea127:RW, 0x4dea229:RW, 0x4dea289:RW, 0x4dea2f3:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x4dea0d8:RW, 0x4dea140:RW, 0x4dea23e:RW, 0x4dea29e:RW, 0x4dea308:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4de9fa0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x4dea7b0:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x4de9fb1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4de9fa0_rcx, f0) == 0x0, "sub_0x4de9fa0 rcx+0x0 field");
static_assert(offsetof(sub_4de9fa0_rcx, f8) == 0x8, "sub_0x4de9fa0 rcx+0x8 field");
static_assert(offsetof(sub_4de9fa0_rcx, f10) == 0x10, "sub_0x4de9fa0 rcx+0x10 field");
static_assert(offsetof(sub_4de9fa0_rcx, f14) == 0x14, "sub_0x4de9fa0 rcx+0x14 field");
static_assert(offsetof(sub_4de9fa0_rcx, f28) == 0x28, "sub_0x4de9fa0 rcx+0x28 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1b0) == 0x1b0, "sub_0x4de9fa0 rcx+0x1b0 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1b8) == 0x1b8, "sub_0x4de9fa0 rcx+0x1b8 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1c0) == 0x1c0, "sub_0x4de9fa0 rcx+0x1c0 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1c8) == 0x1c8, "sub_0x4de9fa0 rcx+0x1c8 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1d0) == 0x1d0, "sub_0x4de9fa0 rcx+0x1d0 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1d4) == 0x1d4, "sub_0x4de9fa0 rcx+0x1d4 field");
static_assert(offsetof(sub_4de9fa0_rcx, f1f8) == 0x1f8, "sub_0x4de9fa0 rcx+0x1f8 field");
static_assert(offsetof(sub_4de9fa0_rcx, f21c) == 0x21c, "sub_0x4de9fa0 rcx+0x21c field");
static_assert(offsetof(sub_4de9fa0_rcx, f244) == 0x244, "sub_0x4de9fa0 rcx+0x244 field");
static_assert(sizeof(sub_4de9fa0_rcx) >= 0x245, "sub_0x4de9fa0 rcx sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rdx, f0) == 0x0, "sub_0x4de9fa0 rdx+0x0 field");
static_assert(offsetof(sub_4de9fa0_rdx, f10) == 0x10, "sub_0x4de9fa0 rdx+0x10 field");
static_assert(offsetof(sub_4de9fa0_rdx, f20) == 0x20, "sub_0x4de9fa0 rdx+0x20 field");
static_assert(offsetof(sub_4de9fa0_rdx, f30) == 0x30, "sub_0x4de9fa0 rdx+0x30 field");
static_assert(offsetof(sub_4de9fa0_rdx, f40) == 0x40, "sub_0x4de9fa0 rdx+0x40 field");
static_assert(sizeof(sub_4de9fa0_rdx) >= 0x50, "sub_0x4de9fa0 rdx sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_r12, f0) == 0x0, "sub_0x4de9fa0 r12+0x0 field");
static_assert(offsetof(sub_4de9fa0_r12, f8) == 0x8, "sub_0x4de9fa0 r12+0x8 field");
static_assert(offsetof(sub_4de9fa0_r12, fc) == 0xc, "sub_0x4de9fa0 r12+0xc field");
static_assert(sizeof(sub_4de9fa0_r12) >= 0x10, "sub_0x4de9fa0 r12 sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_r14, f0) == 0x0, "sub_0x4de9fa0 r14+0x0 field");
static_assert(offsetof(sub_4de9fa0_r14, f28) == 0x28, "sub_0x4de9fa0 r14+0x28 field");
static_assert(sizeof(sub_4de9fa0_r14) >= 0x29, "sub_0x4de9fa0 r14 sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_r15, f0) == 0x0, "sub_0x4de9fa0 r15+0x0 field");
static_assert(offsetof(sub_4de9fa0_r15, f8) == 0x8, "sub_0x4de9fa0 r15+0x8 field");
static_assert(offsetof(sub_4de9fa0_r15, fc) == 0xc, "sub_0x4de9fa0 r15+0xc field");
static_assert(sizeof(sub_4de9fa0_r15) >= 0x10, "sub_0x4de9fa0 r15 sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rax, f0) == 0x0, "sub_0x4de9fa0 rax+0x0 field");
static_assert(offsetof(sub_4de9fa0_rax, f8) == 0x8, "sub_0x4de9fa0 rax+0x8 field");
static_assert(offsetof(sub_4de9fa0_rax, f10) == 0x10, "sub_0x4de9fa0 rax+0x10 field");
static_assert(offsetof(sub_4de9fa0_rax, f18) == 0x18, "sub_0x4de9fa0 rax+0x18 field");
static_assert(sizeof(sub_4de9fa0_rax) >= 0x20, "sub_0x4de9fa0 rax sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rbp, f0) == 0x0, "sub_0x4de9fa0 rbp+0x0 field");
static_assert(offsetof(sub_4de9fa0_rbp, f8) == 0x8, "sub_0x4de9fa0 rbp+0x8 field");
static_assert(offsetof(sub_4de9fa0_rbp, f10) == 0x10, "sub_0x4de9fa0 rbp+0x10 field");
static_assert(offsetof(sub_4de9fa0_rbp, f18) == 0x18, "sub_0x4de9fa0 rbp+0x18 field");
static_assert(offsetof(sub_4de9fa0_rbp, f20) == 0x20, "sub_0x4de9fa0 rbp+0x20 field");
static_assert(offsetof(sub_4de9fa0_rbp, f28) == 0x28, "sub_0x4de9fa0 rbp+0x28 field");
static_assert(offsetof(sub_4de9fa0_rbp, f30) == 0x30, "sub_0x4de9fa0 rbp+0x30 field");
static_assert(offsetof(sub_4de9fa0_rbp, f38) == 0x38, "sub_0x4de9fa0 rbp+0x38 field");
static_assert(offsetof(sub_4de9fa0_rbp, f40) == 0x40, "sub_0x4de9fa0 rbp+0x40 field");
static_assert(offsetof(sub_4de9fa0_rbp, f48) == 0x48, "sub_0x4de9fa0 rbp+0x48 field");
static_assert(offsetof(sub_4de9fa0_rbp, f50) == 0x50, "sub_0x4de9fa0 rbp+0x50 field");
static_assert(sizeof(sub_4de9fa0_rbp) >= 0x51, "sub_0x4de9fa0 rbp sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rbx, f0) == 0x0, "sub_0x4de9fa0 rbx+0x0 field");
static_assert(offsetof(sub_4de9fa0_rbx, f8) == 0x8, "sub_0x4de9fa0 rbx+0x8 field");
static_assert(offsetof(sub_4de9fa0_rbx, fc) == 0xc, "sub_0x4de9fa0 rbx+0xc field");
static_assert(sizeof(sub_4de9fa0_rbx) >= 0x10, "sub_0x4de9fa0 rbx sizeof lower bound");

static_assert(offsetof(sub_4de9fa0_rsp, f20) == 0x20, "sub_0x4de9fa0 rsp+0x20 field");
static_assert(offsetof(sub_4de9fa0_rsp, f80) == 0x80, "sub_0x4de9fa0 rsp+0x80 field");
static_assert(sizeof(sub_4de9fa0_rsp) >= 0x81, "sub_0x4de9fa0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x4de9fa0  push rbp; 0x4de9fa1  push r15; 0x4de9fa3  push r14; 0x4de9fa5  push r12
uintptr_t sub_4de9fa0(void* a0, void* a1);   // rcx, rdx (two pointer args per prologue)

} // namespace native::helpers
