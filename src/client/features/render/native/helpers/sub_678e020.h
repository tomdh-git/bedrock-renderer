#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678e020, reverse-engineered from the disassembly
// of [0x678e020, 0x678e1cf), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678e020_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678e18f:R, 0x678e1a4:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0x678e180:R, 0x678e189:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x678e19e:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x20];   // +0x10..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x678e14c:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x678e118:R)
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x678e0e4:R)
    std::uint8_t pad0x58[0xb0];   // +0x58..+0x107 padding (no observed access)
    void* f108;   // // +0x108: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x678e06e:R, 0x678e07a:R)
    std::uint64_t f110;   // // +0x110: std::uint64_t R  (R/W cited: 0x678e081:R)
    std::uint8_t pad0x118[0x18];   // +0x118..+0x12f padding (no observed access)
    void* f130;   // // +0x130: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x678e037:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0x678e02e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678e020_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x678e0d8:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x678e0dc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678e020_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678e04c:R, 0x678e0b1:R, 0x678e0f6:R, 0x678e12a:R, 0x678e15e:R, 0x678e192:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678e061:R, 0x678e0c6:R, 0x678e10b:R, 0x678e13f:R, 0x678e173:R, 0x678e1a7:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678e020_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x678e09f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x678e099:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678e020_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678e049:R, 0x678e05e:R, 0x678e0ae:R, 0x678e0c3:R, 0x678e0f3:R, 0x678e108:R, 0x678e127:R, 0x678e13c:R, 0x678e15b:R, 0x678e170:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x678e043:RW, 0x678e0a8:RW, 0x678e0ed:RW, 0x678e121:RW, 0x678e155:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x678e058:RW, 0x678e0bd:RW, 0x678e102:RW, 0x678e136:RW, 0x678e16a:RW)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_678e020_rcx, f0) == 0x0, "sub_0x678e020 rcx+0x0 field");
static_assert(offsetof(sub_678e020_rcx, f8) == 0x8, "sub_0x678e020 rcx+0x8 field");
static_assert(offsetof(sub_678e020_rcx, f30) == 0x30, "sub_0x678e020 rcx+0x30 field");
static_assert(offsetof(sub_678e020_rcx, f40) == 0x40, "sub_0x678e020 rcx+0x40 field");
static_assert(offsetof(sub_678e020_rcx, f50) == 0x50, "sub_0x678e020 rcx+0x50 field");
static_assert(offsetof(sub_678e020_rcx, f108) == 0x108, "sub_0x678e020 rcx+0x108 field");
static_assert(offsetof(sub_678e020_rcx, f110) == 0x110, "sub_0x678e020 rcx+0x110 field");
static_assert(offsetof(sub_678e020_rcx, f130) == 0x130, "sub_0x678e020 rcx+0x130 field");
static_assert(offsetof(sub_678e020_rcx, f138) == 0x138, "sub_0x678e020 rcx+0x138 field");
static_assert(sizeof(sub_678e020_rcx) >= 0x139, "sub_0x678e020 rcx sizeof lower bound");

static_assert(offsetof(sub_678e020_r14, f0) == 0x0, "sub_0x678e020 r14+0x0 field");
static_assert(offsetof(sub_678e020_r14, f10) == 0x10, "sub_0x678e020 r14+0x10 field");
static_assert(sizeof(sub_678e020_r14) >= 0x18, "sub_0x678e020 r14 sizeof lower bound");

static_assert(offsetof(sub_678e020_rax, f0) == 0x0, "sub_0x678e020 rax+0x0 field");
static_assert(offsetof(sub_678e020_rax, f8) == 0x8, "sub_0x678e020 rax+0x8 field");
static_assert(sizeof(sub_678e020_rax) >= 0x10, "sub_0x678e020 rax sizeof lower bound");

static_assert(offsetof(sub_678e020_rbx, f8) == 0x8, "sub_0x678e020 rbx+0x8 field");
static_assert(offsetof(sub_678e020_rbx, f18) == 0x18, "sub_0x678e020 rbx+0x18 field");
static_assert(sizeof(sub_678e020_rbx) >= 0x19, "sub_0x678e020 rbx sizeof lower bound");

static_assert(offsetof(sub_678e020_rdi, f0) == 0x0, "sub_0x678e020 rdi+0x0 field");
static_assert(offsetof(sub_678e020_rdi, f8) == 0x8, "sub_0x678e020 rdi+0x8 field");
static_assert(offsetof(sub_678e020_rdi, fc) == 0xc, "sub_0x678e020 rdi+0xc field");
static_assert(sizeof(sub_678e020_rdi) >= 0x10, "sub_0x678e020 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI): single 'this' pointer argument in rcx, no return value
// used by the caller (the original ends in a tail call to a vtable slot 1 destructor).
// 0x678e020  push r15; 0x678e022  push r14; 0x678e024  push rsi; 0x678e025  push rdi
uintptr_t sub_678e020(void* self);

} // namespace native::helpers