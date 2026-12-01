#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_a79e10, reverse-engineered from the disassembly
// of [0xa79e10, 0xa7a92b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_rcx {
    void* f0[2];   // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa79f5f:R, 0xa79fce:R, 0xa7a02e:R, 0xa7a0c1:R, 0xa7a201:R, 0xa7a351:R, 0xa7a499:R, 0xa7a60e:R, 0xa7a6de:R)
    // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 17  (R/W cited: 0xa79ea1:R, 0xa79eae:RW, 0xa79eb2:R, 0xa79ed5:R, 0xa79ee3:R, 0xa79f15:R, 0xa79f27:R, 0xa79f42:R, 0xa79f4f:RW, 0xa79f53:R, 0xa7a09f:R, 0xa7a0b1:R, 0xa7a1ea:R, 0xa7a1f8:R, 0xa7a483:R, 0xa7a490:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R  (R/W cited: 0xa7a031:R)
    // +0x18: std::uint8_t R  (R/W cited: 0xa79f8f:R, 0xa7a0bd:R, 0xa7a37d:R, 0xa7a4cd:R, 0xa7a63e:R, 0xa7a70e:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa79fba:R, 0xa79fed:R, 0xa79ff5:R, 0xa7a117:R, 0xa7a14a:R, 0xa7a152:R, 0xa7a25b:R, 0xa7a28e:R, 0xa7a296:R, 0xa7a3a8:R, 0xa7a3db:R, 0xa7a3e3:R, 0xa7a4f8:R, 0xa7a52b:R, 0xa7a533:R, 0xa7a669:R, 0xa7a69c:R, 0xa7a6a4:R, 0xa7a739:R, 0xa7a76c:R, 0xa7a774:R)
    void* f28;   // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 17  (R/W cited: 0xa79f7e:R, 0xa79f9e:R, 0xa79ff9:R, 0xa7a0dc:R, 0xa7a0fb:R, 0xa7a156:R, 0xa7a220:R, 0xa7a23f:R, 0xa7a29a:R, 0xa7a36c:R, 0xa7a38c:R, 0xa7a3e7:R, 0xa7a4bc:R, 0xa7a4dc:R, 0xa7a537:R, 0xa7a62d:R, 0xa7a64d:R, 0xa7a6a8:R, 0xa7a6fd:R, 0xa7a71d:R, 0xa7a778:R)
    std::uint64_t f30;   // +0x30: std::uint64_t R/W  (R/W cited: 0xa79fa9:R, 0xa79fb0:W, 0xa7a106:R, 0xa7a10d:W, 0xa7a24a:R, 0xa7a251:W, 0xa7a397:R, 0xa7a39e:W, 0xa7a4e7:R, 0xa7a4ee:W, 0xa7a658:R, 0xa7a65f:W, 0xa7a728:R, 0xa7a72f:W)
    void* f38;   // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa79f82:R, 0xa79fa2:R, 0xa7a03d:RW, 0xa7a0e0:R, 0xa7a0ff:R, 0xa7a19d:RW, 0xa7a224:R, 0xa7a243:R, 0xa7a2dc:RW, 0xa7a370:R, 0xa7a390:R, 0xa7a42b:RW, 0xa7a4c0:R, 0xa7a4e0:R, 0xa7a57b:RW, 0xa7a631:R, 0xa7a651:R, 0xa7a701:R, 0xa7a721:R, 0xa7a7c3:RW, 0xa7a860:RW)
    void* f40;   // +0x40: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 17  (R/W cited: 0xa79e2d:R, 0xa79ebb:R, 0xa79ec6:R, 0xa7a090:R, 0xa7a833:RW, 0xa7a898:R, 0xa7a8a3:R)
    void* f48[2];   // +0x48: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 8  (R/W cited: 0xa79e3d:R, 0xa79e68:R, 0xa79e86:R, 0xa79e96:R, 0xa79eca:R, 0xa79ef2:R, 0xa79f07:R, 0xa79f37:R, 0xa7a07c:W, 0xa7a094:R, 0xa7a331:W, 0xa7a33d:R, 0xa7a5d8:W, 0xa7a5ee:W, 0xa7a5fa:R, 0xa7a7f7:R, 0xa7a7ff:R, 0xa7a811:W, 0xa7a81d:R, 0xa7a89f:R, 0xa7a8aa:W)
    // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa79e5d:R, 0xa79e72:R, 0xa7a339:W, 0xa7a5f6:W, 0xa7a819:W, 0xa7a894:R, 0xa7a8b2:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f58;   // +0x58: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 17  (R/W cited: 0xa79e61:R, 0xa79e7f:R, 0xa79eee:R, 0xa79f03:R, 0xa7a080:RW, 0xa7a335:RW, 0xa7a5dc:RW, 0xa7a5f2:RW, 0xa7a7fb:R, 0xa7a815:RW, 0xa7a8ae:RW)
    void* f60;   // +0x60: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 17  (R/W cited: 0xa79e46:R, 0xa79e4e:R, 0xa7a071:R, 0xa7a1dc:R, 0xa7a310:R, 0xa7a318:R, 0xa7a327:R, 0xa7a341:W, 0xa7a463:R, 0xa7a478:R, 0xa7a5af:R, 0xa7a5bb:R, 0xa7a5c3:R, 0xa7a5fe:W, 0xa7a80a:R, 0xa7a821:W)
    void* f68;   // +0x68: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa7a078:R, 0xa7a31f:R, 0xa7a5b3:R, 0xa7a806:R, 0xa7a829:W)
    void* f70;   // +0x70: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 17  (R/W cited: 0xa79e4a:R, 0xa7a1d8:R, 0xa7a314:R, 0xa7a323:R, 0xa7a345:RW, 0xa7a45f:R, 0xa7a474:R, 0xa7a5b7:R, 0xa7a5bf:R, 0xa7a602:RW, 0xa7a825:RW)
    std::uint64_t f78;   // +0x78: std::uint64_t RW  (R/W cited: 0xa79e8a:RW)
    std::uint8_t pad0x80[0x8];   // +0x80..+0x87 padding (no observed access)
    void* f88;   // +0x88: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa79e8f:R, 0xa79ebf:R, 0xa79efc:R, 0xa79f30:R, 0xa7a089:R, 0xa7a1d1:R, 0xa7a46d:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xa7a48c:RW)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_r8 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xa79ede:RW, 0xa79f22:RW, 0xa7a0ac:RW, 0xa7a1f3:RW)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_r12 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xa7a173:RW)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_r14 {
    void* f0[2];   // +0x00: void*[2] R  (R/W cited: 0xa7a18c:R, 0xa7a2cb:R)
    // +0x08: std::uint32_t RW  (R/W cited: 0xa7a404:RW, 0xa7a554:RW, 0xa7a6c9:RW, 0xa7a799:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // +0x10: void*[2] R  (R/W cited: 0xa7a190:R, 0xa7a2cf:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xa7a016:RW, 0xa7a2b3:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_rax {
    void* f0[2];   // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa7a00e:W, 0xa7a027:W, 0xa7a04c:R, 0xa7a04f:R, 0xa7a061:R, 0xa7a12b:R, 0xa7a16b:W, 0xa7a185:W, 0xa7a1ac:R, 0xa7a1af:R, 0xa7a1c1:R, 0xa7a26f:R, 0xa7a2ab:W, 0xa7a2c4:W, 0xa7a2eb:R, 0xa7a2ee:R, 0xa7a300:R, 0xa7a3bc:R, 0xa7a3fc:W, 0xa7a415:W, 0xa7a41c:R, 0xa7a43a:R, 0xa7a43d:R, 0xa7a44f:R, 0xa7a50c:R, 0xa7a54c:W, 0xa7a565:W, 0xa7a56c:R, 0xa7a58a:R, 0xa7a58d:R, 0xa7a59f:R, 0xa7a67d:R, 0xa7a6bd:W, 0xa7a74d:R, 0xa7a78d:W, 0xa7a7ad:W, 0xa7a7b4:R, 0xa7a7d2:R, 0xa7a7d5:R, 0xa7a7e7:R, 0xa7a84a:W, 0xa7a851:R, 0xa7a86f:R, 0xa7a872:R, 0xa7a884:R)
    // +0x01: std::uint8_t R  (R/W cited: 0xa79f86:R, 0xa7a0e4:R, 0xa7a228:R, 0xa7a374:R, 0xa7a4c4:R, 0xa7a635:R, 0xa7a705:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa79fd1:R, 0xa7a02a:W, 0xa7a046:RW, 0xa7a064:R, 0xa7a12e:R, 0xa7a188:W, 0xa7a1a6:RW, 0xa7a1c4:R, 0xa7a272:R, 0xa7a2c7:W, 0xa7a2e5:RW, 0xa7a303:R, 0xa7a3bf:R, 0xa7a418:W, 0xa7a434:RW, 0xa7a452:R, 0xa7a50f:R, 0xa7a568:W, 0xa7a584:RW, 0xa7a5a2:R, 0xa7a680:R, 0xa7a750:R, 0xa7a7b0:W, 0xa7a7cc:RW, 0xa7a7ea:R, 0xa7a84d:W, 0xa7a869:RW, 0xa7a887:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW  (R/W cited: 0xa7a05b:RW, 0xa7a1bb:RW, 0xa7a2fa:RW, 0xa7a449:RW, 0xa7a599:RW, 0xa7a7e1:RW, 0xa7a87e:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // +0x10: void*[2] R/W  (R/W cited: 0xa7a035:W, 0xa7a195:W, 0xa7a2d4:W, 0xa7a41f:R, 0xa7a423:W, 0xa7a56f:R, 0xa7a573:W, 0xa7a7b7:R, 0xa7a7bb:W, 0xa7a854:R, 0xa7a858:W)
    void* f20[2];   // +0x20: void*[2] W  (R/W cited: 0xa7a039:W, 0xa7a199:W, 0xa7a2d8:W, 0xa7a427:W, 0xa7a577:W, 0xa7a7bf:W, 0xa7a85c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0xa79e25:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a79e10_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t R  (R/W cited: 0xa79e20:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_a79e10_rcx, f0) == 0x0, "sub_0xa79e10 rcx+0x0 field");
static_assert(offsetof(sub_a79e10_rcx, f10) == 0x10, "sub_0xa79e10 rcx+0x10 field");
static_assert(offsetof(sub_a79e10_rcx, f20) == 0x20, "sub_0xa79e10 rcx+0x20 field");
static_assert(offsetof(sub_a79e10_rcx, f28) == 0x28, "sub_0xa79e10 rcx+0x28 field");
static_assert(offsetof(sub_a79e10_rcx, f30) == 0x30, "sub_0xa79e10 rcx+0x30 field");
static_assert(offsetof(sub_a79e10_rcx, f38) == 0x38, "sub_0xa79e10 rcx+0x38 field");
static_assert(offsetof(sub_a79e10_rcx, f40) == 0x40, "sub_0xa79e10 rcx+0x40 field");
static_assert(offsetof(sub_a79e10_rcx, f48) == 0x48, "sub_0xa79e10 rcx+0x48 field");
static_assert(offsetof(sub_a79e10_rcx, f58) == 0x58, "sub_0xa79e10 rcx+0x58 field");
static_assert(offsetof(sub_a79e10_rcx, f60) == 0x60, "sub_0xa79e10 rcx+0x60 field");
static_assert(offsetof(sub_a79e10_rcx, f68) == 0x68, "sub_0xa79e10 rcx+0x68 field");
static_assert(offsetof(sub_a79e10_rcx, f70) == 0x70, "sub_0xa79e10 rcx+0x70 field");
static_assert(offsetof(sub_a79e10_rcx, f78) == 0x78, "sub_0xa79e10 rcx+0x78 field");
static_assert(offsetof(sub_a79e10_rcx, f88) == 0x88, "sub_0xa79e10 rcx+0x88 field");
static_assert(sizeof(sub_a79e10_rcx) >= 0x90, "sub_0xa79e10 rcx sizeof lower bound");

static_assert(offsetof(sub_a79e10_rdx, f8) == 0x8, "sub_0xa79e10 rdx+0x8 field");
static_assert(sizeof(sub_a79e10_rdx) >= 0xc, "sub_0xa79e10 rdx sizeof lower bound");

static_assert(offsetof(sub_a79e10_r8, f8) == 0x8, "sub_0xa79e10 r8+0x8 field");
static_assert(sizeof(sub_a79e10_r8) >= 0xc, "sub_0xa79e10 r8 sizeof lower bound");

static_assert(offsetof(sub_a79e10_r12, f8) == 0x8, "sub_0xa79e10 r12+0x8 field");
static_assert(sizeof(sub_a79e10_r12) >= 0xc, "sub_0xa79e10 r12 sizeof lower bound");

static_assert(offsetof(sub_a79e10_r14, f0) == 0x0, "sub_0xa79e10 r14+0x0 field");
static_assert(offsetof(sub_a79e10_r14, f10) == 0x10, "sub_0xa79e10 r14+0x10 field");
static_assert(sizeof(sub_a79e10_r14) >= 0x20, "sub_0xa79e10 r14 sizeof lower bound");

static_assert(offsetof(sub_a79e10_r15, f8) == 0x8, "sub_0xa79e10 r15+0x8 field");
static_assert(sizeof(sub_a79e10_r15) >= 0xc, "sub_0xa79e10 r15 sizeof lower bound");

static_assert(offsetof(sub_a79e10_rax, f0) == 0x0, "sub_0xa79e10 rax+0x0 field");
static_assert(offsetof(sub_a79e10_rax, f10) == 0x10, "sub_0xa79e10 rax+0x10 field");
static_assert(offsetof(sub_a79e10_rax, f20) == 0x20, "sub_0xa79e10 rax+0x20 field");
static_assert(sizeof(sub_a79e10_rax) >= 0x30, "sub_0xa79e10 rax sizeof lower bound");

static_assert(offsetof(sub_a79e10_rbp, f0) == 0x0, "sub_0xa79e10 rbp+0x0 field");
static_assert(sizeof(sub_a79e10_rbp) >= 0x8, "sub_0xa79e10 rbp sizeof lower bound");

static_assert(offsetof(sub_a79e10_rsp, f50) == 0x50, "sub_0xa79e10 rsp+0x50 field");
static_assert(sizeof(sub_a79e10_rsp) >= 0x51, "sub_0xa79e10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xa79e10  push rbp; 0xa79e11  push r15; 0xa79e13  push r14; 0xa79e15  push r13
uintptr_t sub_a79e10(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers