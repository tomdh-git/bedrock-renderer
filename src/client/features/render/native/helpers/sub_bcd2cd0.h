#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd2cd0, reverse-engineered from the disassembly
// of [0xbcd2cd0, 0xbcd33c7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbcd2d38:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2d3b:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbcd2d3f:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2f03:R, 0xbcd2f18:R, 0xbcd2f49:R, 0xbcd2f62:R, 0xbcd30c4:W, 0xbcd3249:R, 0xbcd325e:R, 0xbcd32e7:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0xbcd2efd:RW, 0xbcd2f3f:RW, 0xbcd30c7:W, 0xbcd3243:RW, 0xbcd32ea:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbcd2f12:RW, 0xbcd2f58:RW, 0xbcd3258:RW)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbcd30cb:W, 0xbcd32ee:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2d2d:R, 0xbcd2e4d:R, 0xbcd3302:R, 0xbcd3318:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2d17:R, 0xbcd2d24:R, 0xbcd2ddc:R, 0xbcd2df0:R, 0xbcd2e65:R, 0xbcd305c:R, 0xbcd30f2:R, 0xbcd32fb:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbcd3311:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbcd2df4:R, 0xbcd3060:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbcd2dd5:R, 0xbcd2e57:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbcd2ebf:W, 0xbcd304b:W, 0xbcd3129:W)
    // // +0x08: std::uint64_t R  (R/W cited: 0xbcd3239:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2ece:W, 0xbcd2edc:RW, 0xbcd2ef5:W, 0xbcd2f06:R, 0xbcd2f2e:W, 0xbcd2f4c:R, 0xbcd3004:R, 0xbcd3039:W, 0xbcd3040:W, 0xbcd30ef:R, 0xbcd3229:RW, 0xbcd324c:R, 0xbcd32d2:R, 0xbcd3305:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbcd2f86:R, 0xbcd3336:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2d20:RW, 0xbcd2ef1:R, 0xbcd2f1b:R, 0xbcd2f2a:R, 0xbcd2f65:R, 0xbcd3007:R, 0xbcd3047:W, 0xbcd3261:R, 0xbcd331b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0xbcd2f77:R, 0xbcd312e:R, 0xbcd320d:R, 0xbcd3274:R, 0xbcd32ad:W, 0xbcd32e3:R)
    void* f20;   // // +0x20: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 5  (R/W cited: 0xbcd2ea1:R, 0xbcd2ed5:RW, 0xbcd304f:RW, 0xbcd3132:R, 0xbcd317d:R, 0xbcd321a:R, 0xbcd32bc:W)
    void* f28;   // // +0x28: void* R/W  (R/W cited: 0xbcd2ea5:R, 0xbcd3278:R, 0xbcd32c7:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xbcd2d6a:W, 0xbcd2e3c:R, 0xbcd300b:W, 0xbcd3391:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbcd2d6e:W, 0xbcd2d9c:R, 0xbcd2e40:R, 0xbcd2fc8:W, 0xbcd32b1:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbcd2d82:W, 0xbcd2e03:R, 0xbcd2fcc:W, 0xbcd32c0:R, 0xbcd3382:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0xbcd2d4f:W, 0xbcd2e38:R, 0xbcd2f35:R, 0xbcd309f:R, 0xbcd3223:R, 0xbcd3270:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0xbcd2d53:W, 0xbcd2db0:R, 0xbcd2f7b:W, 0xbcd30a3:R, 0xbcd310c:R, 0xbcd318d:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xbcd2cf3:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0xbcd2cef:W, 0xbcd3366:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0xbcd2ceb:W, 0xbcd336a:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd2cd0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbcd33a0:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbcd2ce3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd2cd0_rcx, f0) == 0x0, "sub_0xbcd2cd0 rcx+0x0 field");
static_assert(offsetof(sub_bcd2cd0_rcx, f8) == 0x8, "sub_0xbcd2cd0 rcx+0x8 field");
static_assert(offsetof(sub_bcd2cd0_rcx, f18) == 0x18, "sub_0xbcd2cd0 rcx+0x18 field");
static_assert(sizeof(sub_bcd2cd0_rcx) >= 0x20, "sub_0xbcd2cd0 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd2cd0_rdx, f0) == 0x0, "sub_0xbcd2cd0 rdx+0x0 field");
static_assert(offsetof(sub_bcd2cd0_rdx, f8) == 0x8, "sub_0xbcd2cd0 rdx+0x8 field");
static_assert(offsetof(sub_bcd2cd0_rdx, fc) == 0xc, "sub_0xbcd2cd0 rdx+0xc field");
static_assert(offsetof(sub_bcd2cd0_rdx, f10) == 0x10, "sub_0xbcd2cd0 rdx+0x10 field");
static_assert(sizeof(sub_bcd2cd0_rdx) >= 0x11, "sub_0xbcd2cd0 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd2cd0_r9, f0) == 0x0, "sub_0xbcd2cd0 r9+0x0 field");
static_assert(offsetof(sub_bcd2cd0_r9, f8) == 0x8, "sub_0xbcd2cd0 r9+0x8 field");
static_assert(offsetof(sub_bcd2cd0_r9, f18) == 0x18, "sub_0xbcd2cd0 r9+0x18 field");
static_assert(offsetof(sub_bcd2cd0_r9, f20) == 0x20, "sub_0xbcd2cd0 r9+0x20 field");
static_assert(sizeof(sub_bcd2cd0_r9) >= 0x28, "sub_0xbcd2cd0 r9 sizeof lower bound");

static_assert(offsetof(sub_bcd2cd0_r10, f0) == 0x0, "sub_0xbcd2cd0 r10+0x0 field");
static_assert(sizeof(sub_bcd2cd0_r10) >= 0x10, "sub_0xbcd2cd0 r10 sizeof lower bound");

static_assert(offsetof(sub_bcd2cd0_rax, f0) == 0x0, "sub_0xbcd2cd0 rax+0x0 field");
static_assert(offsetof(sub_bcd2cd0_rax, f18) == 0x18, "sub_0xbcd2cd0 rax+0x18 field");
static_assert(offsetof(sub_bcd2cd0_rax, f20) == 0x20, "sub_0xbcd2cd0 rax+0x20 field");
static_assert(offsetof(sub_bcd2cd0_rax, f28) == 0x28, "sub_0xbcd2cd0 rax+0x28 field");
static_assert(sizeof(sub_bcd2cd0_rax) >= 0x30, "sub_0xbcd2cd0 rax sizeof lower bound");

static_assert(offsetof(sub_bcd2cd0_rbp, f0) == 0x0, "sub_0xbcd2cd0 rbp+0x0 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f8) == 0x8, "sub_0xbcd2cd0 rbp+0x8 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f10) == 0x10, "sub_0xbcd2cd0 rbp+0x10 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f18) == 0x18, "sub_0xbcd2cd0 rbp+0x18 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f20) == 0x20, "sub_0xbcd2cd0 rbp+0x20 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f28) == 0x28, "sub_0xbcd2cd0 rbp+0x28 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f30) == 0x30, "sub_0xbcd2cd0 rbp+0x30 field");
static_assert(offsetof(sub_bcd2cd0_rbp, f40) == 0x40, "sub_0xbcd2cd0 rbp+0x40 field");
static_assert(sizeof(sub_bcd2cd0_rbp) >= 0x41, "sub_0xbcd2cd0 rbp sizeof lower bound");

static_assert(offsetof(sub_bcd2cd0_rsp, f20) == 0x20, "sub_0xbcd2cd0 rsp+0x20 field");
static_assert(offsetof(sub_bcd2cd0_rsp, f80) == 0x80, "sub_0xbcd2cd0 rsp+0x80 field");
static_assert(sizeof(sub_bcd2cd0_rsp) >= 0x81, "sub_0xbcd2cd0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbcd2cd0  push rbp; 0xbcd2cd1  push r15; 0xbcd2cd3  push r14; 0xbcd2cd5  push r13
uintptr_t sub_bcd2cd0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
