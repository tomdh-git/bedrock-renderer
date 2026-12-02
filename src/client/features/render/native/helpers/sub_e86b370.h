#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e86b370, reverse-engineered from the disassembly
// of [0xe86b370, 0xe86b603), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe86b396:W, 0xe86b3a4:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86b399:R, 0xe86b418:R, 0xe86b5ad:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0xe86b42c:W, 0xe86b4b9:R, 0xe86b4d3:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xe86b45d:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0xe86b491:W, 0xe86b5ca:W)
    // // +0x28: std::uint8_t W  (R/W cited: 0xe86b5ce:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: std::uint64_t[2] W  (R/W cited: 0xe86b495:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xe86b501:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xe86b505:W)
    std::uint8_t pad0x39[0x1];   // +0x39..+0x39 padding (no observed access)
    std::uint8_t f3a;   // // +0x3a: std::uint8_t W  (R/W cited: 0xe86b509:W)
    std::uint8_t pad0x3b[0x5];   // +0x3b..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xe86b461:W, 0xe86b532:W)
    std::uint32_t f48;   // // +0x48: std::uint32_t W  (R/W cited: 0xe86b469:W, 0xe86b536:W)
    // // +0x4a: std::uint8_t W  (R/W cited: 0xe86b53b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x4c[0x4];   // +0x4c..+0x4f padding (no observed access)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0xe86b470:W, 0xe86b568:W)
    std::uint32_t f58;   // // +0x58: std::uint32_t W  (R/W cited: 0xe86b478:W, 0xe86b56c:W)
    // // +0x5a: std::uint8_t W  (R/W cited: 0xe86b571:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x5c[0x4];   // +0x5c..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t W  (R/W cited: 0xe86b47f:W, 0xe86b598:W)
    std::uint32_t f68;   // // +0x68: std::uint32_t W  (R/W cited: 0xe86b487:W, 0xe86b59c:W)
    // // +0x6a: std::uint8_t W  (R/W cited: 0xe86b5a0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x6c[0x4];   // +0x6c..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xe86b49d:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xe86b5d9:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xe86b3b5:R, 0xe86b4bd:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86b4c1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xe86b459:R)
    std::uint8_t pad0x20[0x18];   // +0x20..+0x37 padding (no observed access)
    std::uint16_t f38;   // // +0x38: std::uint16_t R  (R/W cited: 0xe86b4ca:R)
    std::uint16_t f3a;   // // +0x3a: std::uint16_t R  (R/W cited: 0xe86b4fc:R)
    std::uint8_t pad0x3c[0xc];   // +0x3c..+0x47 padding (no observed access)
    std::uint16_t f48;   // // +0x48: std::uint16_t R  (R/W cited: 0xe86b4e7:R)
    std::uint16_t f4a;   // // +0x4a: std::uint16_t R  (R/W cited: 0xe86b52d:R)
    std::uint8_t pad0x4c[0xc];   // +0x4c..+0x57 padding (no observed access)
    std::uint16_t f58;   // // +0x58: std::uint16_t R  (R/W cited: 0xe86b4ec:R)
    std::uint16_t f5a;   // // +0x5a: std::uint16_t R  (R/W cited: 0xe86b563:R)
    std::uint8_t pad0x5c[0xc];   // +0x5c..+0x67 padding (no observed access)
    std::uint16_t f68;   // // +0x68: std::uint16_t R  (R/W cited: 0xe86b4f1:R)
    std::uint16_t f6a;   // // +0x6a: std::uint16_t R  (R/W cited: 0xe86b594:R)
    std::uint8_t pad0x6c[0x4];   // +0x6c..+0x6f padding (no observed access)
    void* f70;   // // +0x70: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xe86b499:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe86b3be:R, 0xe86b3f2:R, 0xe86b408:R, 0xe86b449:R, 0xe86b4a8:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xe86b3eb:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xe86b401:RW)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe86b43d:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 2,slot 8,slot 10,slot 12  (R/W cited: 0xe86b3c1:R, 0xe86b3e3:R, 0xe86b3f5:R, 0xe86b41c:W)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xe86b40b:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe86b3a7:R, 0xe86b44c:R, 0xe86b4ab:R, 0xe86b5dc:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xe86b385:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86b370_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0xe86b380:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86b370_rcx, f0) == 0x0, "sub_0xe86b370 rcx+0x0 field");
static_assert(offsetof(sub_e86b370_rcx, f8) == 0x8, "sub_0xe86b370 rcx+0x8 field");
static_assert(offsetof(sub_e86b370_rcx, f10) == 0x10, "sub_0xe86b370 rcx+0x10 field");
static_assert(offsetof(sub_e86b370_rcx, f18) == 0x18, "sub_0xe86b370 rcx+0x18 field");
static_assert(offsetof(sub_e86b370_rcx, f20) == 0x20, "sub_0xe86b370 rcx+0x20 field");
static_assert(offsetof(sub_e86b370_rcx, f30) == 0x30, "sub_0xe86b370 rcx+0x30 field");
static_assert(offsetof(sub_e86b370_rcx, f38) == 0x38, "sub_0xe86b370 rcx+0x38 field");
static_assert(offsetof(sub_e86b370_rcx, f3a) == 0x3a, "sub_0xe86b370 rcx+0x3a field");
static_assert(offsetof(sub_e86b370_rcx, f40) == 0x40, "sub_0xe86b370 rcx+0x40 field");
static_assert(offsetof(sub_e86b370_rcx, f48) == 0x48, "sub_0xe86b370 rcx+0x48 field");
static_assert(offsetof(sub_e86b370_rcx, f50) == 0x50, "sub_0xe86b370 rcx+0x50 field");
static_assert(offsetof(sub_e86b370_rcx, f58) == 0x58, "sub_0xe86b370 rcx+0x58 field");
static_assert(offsetof(sub_e86b370_rcx, f60) == 0x60, "sub_0xe86b370 rcx+0x60 field");
static_assert(offsetof(sub_e86b370_rcx, f68) == 0x68, "sub_0xe86b370 rcx+0x68 field");
static_assert(offsetof(sub_e86b370_rcx, f70) == 0x70, "sub_0xe86b370 rcx+0x70 field");
static_assert(sizeof(sub_e86b370_rcx) >= 0x71, "sub_0xe86b370 rcx sizeof lower bound");

static_assert(offsetof(sub_e86b370_rdx, f0) == 0x0, "sub_0xe86b370 rdx+0x0 field");
static_assert(offsetof(sub_e86b370_rdx, f8) == 0x8, "sub_0xe86b370 rdx+0x8 field");
static_assert(offsetof(sub_e86b370_rdx, f10) == 0x10, "sub_0xe86b370 rdx+0x10 field");
static_assert(offsetof(sub_e86b370_rdx, f18) == 0x18, "sub_0xe86b370 rdx+0x18 field");
static_assert(offsetof(sub_e86b370_rdx, f38) == 0x38, "sub_0xe86b370 rdx+0x38 field");
static_assert(offsetof(sub_e86b370_rdx, f3a) == 0x3a, "sub_0xe86b370 rdx+0x3a field");
static_assert(offsetof(sub_e86b370_rdx, f48) == 0x48, "sub_0xe86b370 rdx+0x48 field");
static_assert(offsetof(sub_e86b370_rdx, f4a) == 0x4a, "sub_0xe86b370 rdx+0x4a field");
static_assert(offsetof(sub_e86b370_rdx, f58) == 0x58, "sub_0xe86b370 rdx+0x58 field");
static_assert(offsetof(sub_e86b370_rdx, f5a) == 0x5a, "sub_0xe86b370 rdx+0x5a field");
static_assert(offsetof(sub_e86b370_rdx, f68) == 0x68, "sub_0xe86b370 rdx+0x68 field");
static_assert(offsetof(sub_e86b370_rdx, f6a) == 0x6a, "sub_0xe86b370 rdx+0x6a field");
static_assert(offsetof(sub_e86b370_rdx, f70) == 0x70, "sub_0xe86b370 rdx+0x70 field");
static_assert(sizeof(sub_e86b370_rdx) >= 0x78, "sub_0xe86b370 rdx sizeof lower bound");

static_assert(offsetof(sub_e86b370_r8, f0) == 0x0, "sub_0xe86b370 r8+0x0 field");
static_assert(offsetof(sub_e86b370_r8, f8) == 0x8, "sub_0xe86b370 r8+0x8 field");
static_assert(offsetof(sub_e86b370_r8, fc) == 0xc, "sub_0xe86b370 r8+0xc field");
static_assert(sizeof(sub_e86b370_r8) >= 0x10, "sub_0xe86b370 r8 sizeof lower bound");

static_assert(offsetof(sub_e86b370_r12, f0) == 0x0, "sub_0xe86b370 r12+0x0 field");
static_assert(sizeof(sub_e86b370_r12) >= 0x10, "sub_0xe86b370 r12 sizeof lower bound");

static_assert(offsetof(sub_e86b370_rax, f0) == 0x0, "sub_0xe86b370 rax+0x0 field");
static_assert(offsetof(sub_e86b370_rax, f8) == 0x8, "sub_0xe86b370 rax+0x8 field");
static_assert(offsetof(sub_e86b370_rax, f10) == 0x10, "sub_0xe86b370 rax+0x10 field");
static_assert(sizeof(sub_e86b370_rax) >= 0x18, "sub_0xe86b370 rax sizeof lower bound");

static_assert(offsetof(sub_e86b370_rbp, f0) == 0x0, "sub_0xe86b370 rbp+0x0 field");
static_assert(sizeof(sub_e86b370_rbp) >= 0x8, "sub_0xe86b370 rbp sizeof lower bound");

static_assert(offsetof(sub_e86b370_rsp, f50) == 0x50, "sub_0xe86b370 rsp+0x50 field");
static_assert(sizeof(sub_e86b370_rsp) >= 0x51, "sub_0xe86b370 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe86b370  push rbp; 0xe86b371  push r15; 0xe86b373  push r14; 0xe86b375  push r13
sub_e86b370_rcx* sub_e86b370(sub_e86b370_rcx* a0, sub_e86b370_rdx* a1, sub_e86b370_r8* a2);

} // namespace native::helpers
