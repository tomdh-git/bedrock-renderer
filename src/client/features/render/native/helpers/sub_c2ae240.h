#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2ae240, reverse-engineered from the disassembly
// of [0xc2ae240, 0xc2ae548), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_rcx {
    float f0;   // // +0x00: float R/W  (R/W cited: 0xc2ae3c3:R, 0xc2ae4e1:W)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2ae2f1:R, 0xc2ae301:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xc2ae290:R, 0xc2ae46b:R, 0xc2ae4f8:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/RW  (R/W cited: 0xc2ae2e7:R, 0xc2ae398:R, 0xc2ae4d6:RW)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 1,slot 2,slot 3,slot 5,slot 9  (R/W cited: 0xc2ae294:R, 0xc2ae46f:R, 0xc2ae4e8:R)
    std::uint8_t pad0x30[0x10];   // +0x30..+0x3f padding (no observed access)
    std::uint32_t f40;   // // +0x40: std::uint32_t R  (R/W cited: 0xc2ae28a:R, 0xc2ae465:R, 0xc2ae4ec:R)
    std::uint8_t pad0x44[0x4];   // +0x44..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0xc2ae3c7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc2ae2ce:W, 0xc2ae51b:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xc2ae2d1:W, 0xc2ae51e:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0xc2ae266:R, 0xc2ae389:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xc2ae37c:R, 0xc2ae390:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc2ae4c1:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5  (R/W cited: 0xc2ae4ba:R, 0xc2ae4d2:R, 0xc2ae4e4:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xc2ae4a0:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_r14 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2ae33d:R, 0xc2ae357:R, 0xc2ae4da:W)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xc2ae2c8:R, 0xc2ae336:RW, 0xc2ae4dd:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc2ae350:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xc2ae2b0:R, 0xc2ae38c:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xc2ae394:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 9  (R/W cited: 0xc2ae281:R, 0xc2ae2a9:RW, 0xc2ae305:R, 0xc2ae32a:R, 0xc2ae340:R)
    // // +0x02: std::uint8_t R  (R/W cited: 0xc2ae277:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0xc2ae35a:R, 0xc2ae385:RW)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2ae26e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xc2ae255:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae240_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xc2ae250:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c2ae240_rcx, f0) == 0x0, "sub_0xc2ae240 rcx+0x0 field");
static_assert(offsetof(sub_c2ae240_rcx, f8) == 0x8, "sub_0xc2ae240 rcx+0x8 field");
static_assert(offsetof(sub_c2ae240_rcx, f10) == 0x10, "sub_0xc2ae240 rcx+0x10 field");
static_assert(offsetof(sub_c2ae240_rcx, f18) == 0x18, "sub_0xc2ae240 rcx+0x18 field");
static_assert(offsetof(sub_c2ae240_rcx, f28) == 0x28, "sub_0xc2ae240 rcx+0x28 field");
static_assert(offsetof(sub_c2ae240_rcx, f40) == 0x40, "sub_0xc2ae240 rcx+0x40 field");
static_assert(offsetof(sub_c2ae240_rcx, f48) == 0x48, "sub_0xc2ae240 rcx+0x48 field");
static_assert(sizeof(sub_c2ae240_rcx) >= 0x50, "sub_0xc2ae240 rcx sizeof lower bound");

static_assert(offsetof(sub_c2ae240_rdx, f0) == 0x0, "sub_0xc2ae240 rdx+0x0 field");
static_assert(offsetof(sub_c2ae240_rdx, f8) == 0x8, "sub_0xc2ae240 rdx+0x8 field");
static_assert(sizeof(sub_c2ae240_rdx) >= 0x9, "sub_0xc2ae240 rdx sizeof lower bound");

static_assert(offsetof(sub_c2ae240_r8, f0) == 0x0, "sub_0xc2ae240 r8+0x0 field");
static_assert(offsetof(sub_c2ae240_r8, f8) == 0x8, "sub_0xc2ae240 r8+0x8 field");
static_assert(sizeof(sub_c2ae240_r8) >= 0x10, "sub_0xc2ae240 r8 sizeof lower bound");

static_assert(offsetof(sub_c2ae240_r12, f0) == 0x0, "sub_0xc2ae240 r12+0x0 field");
static_assert(offsetof(sub_c2ae240_r12, f8) == 0x8, "sub_0xc2ae240 r12+0x8 field");
static_assert(offsetof(sub_c2ae240_r12, f10) == 0x10, "sub_0xc2ae240 r12+0x10 field");
static_assert(sizeof(sub_c2ae240_r12) >= 0x11, "sub_0xc2ae240 r12 sizeof lower bound");

static_assert(offsetof(sub_c2ae240_r14, f0) == 0x0, "sub_0xc2ae240 r14+0x0 field");
static_assert(offsetof(sub_c2ae240_r14, f8) == 0x8, "sub_0xc2ae240 r14+0x8 field");
static_assert(offsetof(sub_c2ae240_r14, f10) == 0x10, "sub_0xc2ae240 r14+0x10 field");
static_assert(offsetof(sub_c2ae240_r14, f18) == 0x18, "sub_0xc2ae240 r14+0x18 field");
static_assert(sizeof(sub_c2ae240_r14) >= 0x19, "sub_0xc2ae240 r14 sizeof lower bound");

static_assert(offsetof(sub_c2ae240_rax, f0) == 0x0, "sub_0xc2ae240 rax+0x0 field");
static_assert(offsetof(sub_c2ae240_rax, f8) == 0x8, "sub_0xc2ae240 rax+0x8 field");
static_assert(offsetof(sub_c2ae240_rax, f18) == 0x18, "sub_0xc2ae240 rax+0x18 field");
static_assert(sizeof(sub_c2ae240_rax) >= 0x20, "sub_0xc2ae240 rax sizeof lower bound");

static_assert(offsetof(sub_c2ae240_rbp, f0) == 0x0, "sub_0xc2ae240 rbp+0x0 field");
static_assert(sizeof(sub_c2ae240_rbp) >= 0x8, "sub_0xc2ae240 rbp sizeof lower bound");

static_assert(offsetof(sub_c2ae240_rsp, f70) == 0x70, "sub_0xc2ae240 rsp+0x70 field");
static_assert(sizeof(sub_c2ae240_rsp) >= 0x71, "sub_0xc2ae240 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc2ae240  push rbp; 0xc2ae241  push r15; 0xc2ae243  push r14; 0xc2ae245  push r13
uintptr_t sub_c2ae240(void* self, void* result, void* value);

} // namespace native::helpers

