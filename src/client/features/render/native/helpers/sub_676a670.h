#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676a670, reverse-engineered from the disassembly
// of [0x676a670, 0x676ab49), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x676a6bb:R, 0x676a7b9:R, 0x676a926:R, 0x676a97b:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x676a6be:R)
    std::uint32_t fc;   // // +0x0c: std::uint32_t R/RW  (R/W cited: 0x676a74b:R, 0x676a920:RW, 0x676a975:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x676a98a:W, 0x676aac0:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x676a98d:W, 0x676aac3:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x676a6a3:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x676a69a:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676a6af:R)
    std::uint32_t f18;   // // +0x18: std::uint32_t R  (R/W cited: 0x676a6b3:R, 0x676a6fd:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x676a6b7:R, 0x676a703:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_r11 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x676a9a6:R, 0x676aa59:R, 0x676aa8a:R)
    std::uint8_t pad0x08[0x4];   // +0x08..+0x0b padding (no observed access)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x676a6a6:RW, 0x676a99b:RW, 0x676aa53:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x676a769:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x676a7bc:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x676a68b:W, 0x676aacb:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x676a80d:R, 0x676a90c:W, 0x676a9bf:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676a810:R, 0x676a90f:R, 0x676a917:W, 0x676a9c6:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x676a735:R, 0x676a933:W, 0x676a9ca:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0x676a73b:R, 0x676a937:W, 0x676a9ce:W)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t R/W  (R/W cited: 0x676a741:R, 0x676a93b:W, 0x676a9d2:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0x676a867:R, 0x676a88d:RW, 0x676a8e5:W, 0x676a96d:W, 0x676aa2a:R, 0x676aa39:RW, 0x676aa6c:R, 0x676aaa5:W)
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x676a86a:R, 0x676a8fc:RW, 0x676a929:R, 0x676a969:R, 0x676a97e:R, 0x676a9a9:R, 0x676a9da:RW, 0x676aa27:R, 0x676aa5c:R, 0x676aab2:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t W  (R/W cited: 0x676aaac:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x676a8f4:W, 0x676a954:W, 0x676aa8d:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676a670_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x676a683:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676a670_rcx, f0) == 0x0, "sub_0x676a670 rcx+0x0 field");
static_assert(offsetof(sub_676a670_rcx, f8) == 0x8, "sub_0x676a670 rcx+0x8 field");
static_assert(offsetof(sub_676a670_rcx, fc) == 0xc, "sub_0x676a670 rcx+0xc field");
static_assert(sizeof(sub_676a670_rcx) >= 0x10, "sub_0x676a670 rcx sizeof lower bound");

static_assert(offsetof(sub_676a670_rdx, f0) == 0x0, "sub_0x676a670 rdx+0x0 field");
static_assert(offsetof(sub_676a670_rdx, f10) == 0x10, "sub_0x676a670 rdx+0x10 field");
static_assert(sizeof(sub_676a670_rdx) >= 0x11, "sub_0x676a670 rdx sizeof lower bound");

static_assert(offsetof(sub_676a670_r8, f0) == 0x0, "sub_0x676a670 r8+0x0 field");
static_assert(offsetof(sub_676a670_r8, f8) == 0x8, "sub_0x676a670 r8+0x8 field");
static_assert(offsetof(sub_676a670_r8, f10) == 0x10, "sub_0x676a670 r8+0x10 field");
static_assert(offsetof(sub_676a670_r8, f18) == 0x18, "sub_0x676a670 r8+0x18 field");
static_assert(offsetof(sub_676a670_r8, f1c) == 0x1c, "sub_0x676a670 r8+0x1c field");
static_assert(sizeof(sub_676a670_r8) >= 0x20, "sub_0x676a670 r8 sizeof lower bound");

static_assert(offsetof(sub_676a670_r11, f0) == 0x0, "sub_0x676a670 r11+0x0 field");
static_assert(offsetof(sub_676a670_r11, fc) == 0xc, "sub_0x676a670 r11+0xc field");
static_assert(sizeof(sub_676a670_r11) >= 0x10, "sub_0x676a670 r11 sizeof lower bound");

static_assert(offsetof(sub_676a670_rax, f1) == 0x1, "sub_0x676a670 rax+0x1 field");
static_assert(offsetof(sub_676a670_rax, f8) == 0x8, "sub_0x676a670 rax+0x8 field");
static_assert(sizeof(sub_676a670_rax) >= 0x10, "sub_0x676a670 rax sizeof lower bound");

static_assert(offsetof(sub_676a670_rbp, f0) == 0x0, "sub_0x676a670 rbp+0x0 field");
static_assert(sizeof(sub_676a670_rbp) >= 0x1, "sub_0x676a670 rbp sizeof lower bound");

static_assert(offsetof(sub_676a670_rdi, f0) == 0x0, "sub_0x676a670 rdi+0x0 field");
static_assert(offsetof(sub_676a670_rdi, f8) == 0x8, "sub_0x676a670 rdi+0x8 field");
static_assert(offsetof(sub_676a670_rdi, f10) == 0x10, "sub_0x676a670 rdi+0x10 field");
static_assert(offsetof(sub_676a670_rdi, f18) == 0x18, "sub_0x676a670 rdi+0x18 field");
static_assert(offsetof(sub_676a670_rdi, f1c) == 0x1c, "sub_0x676a670 rdi+0x1c field");
static_assert(sizeof(sub_676a670_rdi) >= 0x1d, "sub_0x676a670 rdi sizeof lower bound");

static_assert(offsetof(sub_676a670_rsi, f0) == 0x0, "sub_0x676a670 rsi+0x0 field");
static_assert(offsetof(sub_676a670_rsi, f10) == 0x10, "sub_0x676a670 rsi+0x10 field");
static_assert(sizeof(sub_676a670_rsi) >= 0x20, "sub_0x676a670 rsi sizeof lower bound");

static_assert(offsetof(sub_676a670_rsp, f80) == 0x80, "sub_0x676a670 rsp+0x80 field");
static_assert(sizeof(sub_676a670_rsp) >= 0x81, "sub_0x676a670 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x676a670  push rbp; 0x676a671  push r15; 0x676a673  push r14; 0x676a675  push r13
uintptr_t sub_676a670(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
