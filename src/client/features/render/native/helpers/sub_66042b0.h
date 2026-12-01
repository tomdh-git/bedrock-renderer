#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66042b0, reverse-engineered from the disassembly
// of [0x66042b0, 0x6604b23), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66042b0_rcx {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 21,slot 24  (R/W cited: 0x66042d0:W, 0x6604474:RW, 0x66044c5:R)
    // // +0x01: std::uint8_t W  (R/W cited: 0x6604436:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint8_t R  (R/W cited: 0x6604453:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] R/W  (R/W cited: 0x66042d6:W, 0x6604522:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t W  (R/W cited: 0x66042da:W)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 21,slot 24  (R/W cited: 0x66042e2:W, 0x6604544:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x66042ea:W, 0x660466c:R, 0x66046a4:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x66046a8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66042ee:W, 0x66046b0:W)
    // // +0x40: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 21,slot 24  (R/W cited: 0x66042f6:W, 0x6604662:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R/W  (R/W cited: 0x66042fe:W, 0x660475f:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0x6604302:W)
    void* f60;   // // +0x60: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 21,slot 24  (R/W cited: 0x660430a:W, 0x6604781:R)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] R/W  (R/W cited: 0x6604312:W, 0x66048cb:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x6604316:W)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 21,slot 24  (R/W cited: 0x660431e:W, 0x66048ed:R)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] R/W  (R/W cited: 0x6604329:W, 0x660492e:R, 0x6604996:R)
    std::uint64_t f98;   // // +0x98: std::uint64_t W  (R/W cited: 0x6604330:W, 0x660499d:W)
    void* fa0;   // // +0xa0: void* R/W // vtable-call slot(s) slot 17  (R/W cited: 0x660433b:W, 0x6604973:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x6604346:W)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t W  (R/W cited: 0x660434d:W)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t W  (R/W cited: 0x6604358:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x6604378:W, 0x66047d7:W)
    // // +0xd0: std::uint8_t W  (R/W cited: 0x66047ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x6604371:W, 0x66047fe:W)
    // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x660480c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x660436a:W)
    // // +0xf0: std::uint64_t[2] W  (R/W cited: 0x660481b:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xf1: std::uint64_t[2] W  (R/W cited: 0x6604363:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x660494f:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66042b0_r14 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x6604500:R, 0x660473d:R, 0x66048a9:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x66044d5:R, 0x6604712:R, 0x660487e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66042b0_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 6,slot 12,slot 16,slot 17,slot 20,slot 21,slot 24  (R/W cited: 0x66045ee:R, 0x660462a:W, 0x6604670:R, 0x6604702:R, 0x660486e:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x6604551:R, 0x6604673:R, 0x660478e:R, 0x66048fd:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 21,slot 24  (R/W cited: 0x66044c8:R, 0x66045f1:R, 0x6604705:R, 0x6604871:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x660461f:W)
    // // +0x1a: std::uint64_t[2] W  (R/W cited: 0x6604614:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0xa];   // +0x20..+0x29 padding (no observed access)
    std::uint8_t f2a;   // // +0x2a: std::uint8_t W  (R/W cited: 0x660462d:W)
    std::uint8_t pad0x2b[0x7d];   // +0x2b..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R  (R/W cited: 0x66049bd:R, 0x66049fd:R)
    std::uint8_t pad0xb0[0x8];   // +0xb0..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x6604a04:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R  (R/W cited: 0x66049da:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66042b0_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 6,slot 8,slot 12,slot 16,slot 17,slot 20  (R/W cited: 0x660454e:R, 0x6604590:W, 0x660478b:R, 0x66047cd:W, 0x66048fa:R, 0x6604943:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x660458b:W, 0x66047c8:W, 0x660493e:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66042b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x6604ab8:W, 0x6604b02:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66042bc:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66042b0_rcx, f0) == 0x0, "sub_0x66042b0 rcx+0x0 field");
static_assert(offsetof(sub_66042b0_rcx, f8) == 0x8, "sub_0x66042b0 rcx+0x8 field");
static_assert(offsetof(sub_66042b0_rcx, f18) == 0x18, "sub_0x66042b0 rcx+0x18 field");
static_assert(offsetof(sub_66042b0_rcx, f20) == 0x20, "sub_0x66042b0 rcx+0x20 field");
static_assert(offsetof(sub_66042b0_rcx, f28) == 0x28, "sub_0x66042b0 rcx+0x28 field");
static_assert(offsetof(sub_66042b0_rcx, f38) == 0x38, "sub_0x66042b0 rcx+0x38 field");
static_assert(offsetof(sub_66042b0_rcx, f48) == 0x48, "sub_0x66042b0 rcx+0x48 field");
static_assert(offsetof(sub_66042b0_rcx, f58) == 0x58, "sub_0x66042b0 rcx+0x58 field");
static_assert(offsetof(sub_66042b0_rcx, f60) == 0x60, "sub_0x66042b0 rcx+0x60 field");
static_assert(offsetof(sub_66042b0_rcx, f68) == 0x68, "sub_0x66042b0 rcx+0x68 field");
static_assert(offsetof(sub_66042b0_rcx, f78) == 0x78, "sub_0x66042b0 rcx+0x78 field");
static_assert(offsetof(sub_66042b0_rcx, f80) == 0x80, "sub_0x66042b0 rcx+0x80 field");
static_assert(offsetof(sub_66042b0_rcx, f88) == 0x88, "sub_0x66042b0 rcx+0x88 field");
static_assert(offsetof(sub_66042b0_rcx, f98) == 0x98, "sub_0x66042b0 rcx+0x98 field");
static_assert(offsetof(sub_66042b0_rcx, fa0) == 0xa0, "sub_0x66042b0 rcx+0xa0 field");
static_assert(offsetof(sub_66042b0_rcx, fa8) == 0xa8, "sub_0x66042b0 rcx+0xa8 field");
static_assert(offsetof(sub_66042b0_rcx, fb8) == 0xb8, "sub_0x66042b0 rcx+0xb8 field");
static_assert(offsetof(sub_66042b0_rcx, fc0) == 0xc0, "sub_0x66042b0 rcx+0xc0 field");
static_assert(offsetof(sub_66042b0_rcx, fc8) == 0xc8, "sub_0x66042b0 rcx+0xc8 field");
static_assert(offsetof(sub_66042b0_rcx, fd8) == 0xd8, "sub_0x66042b0 rcx+0xd8 field");
static_assert(offsetof(sub_66042b0_rcx, fe8) == 0xe8, "sub_0x66042b0 rcx+0xe8 field");
static_assert(offsetof(sub_66042b0_rcx, f100) == 0x100, "sub_0x66042b0 rcx+0x100 field");
static_assert(sizeof(sub_66042b0_rcx) >= 0x101, "sub_0x66042b0 rcx sizeof lower bound");

static_assert(offsetof(sub_66042b0_r14, f1) == 0x1, "sub_0x66042b0 r14+0x1 field");
static_assert(offsetof(sub_66042b0_r14, f28) == 0x28, "sub_0x66042b0 r14+0x28 field");
static_assert(sizeof(sub_66042b0_r14) >= 0x29, "sub_0x66042b0 r14 sizeof lower bound");

static_assert(offsetof(sub_66042b0_rax, f0) == 0x0, "sub_0x66042b0 rax+0x0 field");
static_assert(offsetof(sub_66042b0_rax, f10) == 0x10, "sub_0x66042b0 rax+0x10 field");
static_assert(offsetof(sub_66042b0_rax, f2a) == 0x2a, "sub_0x66042b0 rax+0x2a field");
static_assert(offsetof(sub_66042b0_rax, fa8) == 0xa8, "sub_0x66042b0 rax+0xa8 field");
static_assert(offsetof(sub_66042b0_rax, fb8) == 0xb8, "sub_0x66042b0 rax+0xb8 field");
static_assert(offsetof(sub_66042b0_rax, fc0) == 0xc0, "sub_0x66042b0 rax+0xc0 field");
static_assert(sizeof(sub_66042b0_rax) >= 0xc8, "sub_0x66042b0 rax sizeof lower bound");

static_assert(offsetof(sub_66042b0_rbx, f0) == 0x0, "sub_0x66042b0 rbx+0x0 field");
static_assert(offsetof(sub_66042b0_rbx, f10) == 0x10, "sub_0x66042b0 rbx+0x10 field");
static_assert(sizeof(sub_66042b0_rbx) >= 0x20, "sub_0x66042b0 rbx sizeof lower bound");

static_assert(offsetof(sub_66042b0_rsp, f20) == 0x20, "sub_0x66042b0 rsp+0x20 field");
static_assert(offsetof(sub_66042b0_rsp, f70) == 0x70, "sub_0x66042b0 rsp+0x70 field");
static_assert(sizeof(sub_66042b0_rsp) >= 0x71, "sub_0x66042b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66042b0  push rbp; 0x66042b1  push r15; 0x66042b3  push r14; 0x66042b5  push rsi
uintptr_t sub_66042b0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
