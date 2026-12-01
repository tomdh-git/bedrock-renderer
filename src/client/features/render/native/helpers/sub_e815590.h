#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e815590, reverse-engineered from the disassembly
// of [0xe815590, 0xe81583f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815590_rcx {
    std::uint8_t pad0x00[0x55];   // +0x00..+0x54 padding (no observed access)
    std::uint8_t f55;   // // +0x55: std::uint8_t R  (R/W cited: 0xe8155d0:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815590_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xe815646:W, 0xe8156d5:W, 0xe81571c:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xe815649:W, 0xe8156d8:W, 0xe815723:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xe815728:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815590_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe8156db:R)
    std::uint8_t pad0x08[0x19f80];   // +0x08..+0x19f87 padding (no observed access)
    std::uint32_t f19f88;   // // +0x19f88: std::uint32_t R/W  (R/W cited: 0xe8156f7:R, 0xe815710:W)
    std::uint8_t f19f8c;   // // +0x19f8c: std::uint8_t W  (R/W cited: 0xe815716:W)
    std::uint8_t pad0x19f8d[0x7784606e];   // +0x19f8d..+0x7785fffa padding (no observed access)
    std::uint8_t f7785fffb;   // // +0x7785fffb: std::uint8_t R  (R/W cited: 0xe8157e5:R, 0xe81580b:R)
    std::uint8_t pad0x7785fffc[0x3f79c];   // +0x7785fffc..+0x7789f797 padding (no observed access)
    std::uint8_t f7789f798;   // // +0x7789f798: std::uint8_t R  (R/W cited: 0xe815764:R, 0xe8157ab:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815590_rdi {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint32_t f28;   // // +0x28: std::uint32_t R  (R/W cited: 0xe815628:R, 0xe815700:R)
    std::uint8_t pad0x2c[0x2c];   // +0x2c..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe8156de:R)
    std::uint8_t pad0x60[0x3a0];   // +0x60..+0x3ff padding (no observed access)
    void* f400;   // // +0x400: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe815656:R)
    std::uint8_t pad0x408[0x19b80];   // +0x408..+0x19f87 padding (no observed access)
    std::uint32_t f19f88;   // // +0x19f88: std::uint32_t R/W  (R/W cited: 0xe81561f:R, 0xe815639:W)
    std::uint8_t f19f8c;   // // +0x19f8c: std::uint8_t W  (R/W cited: 0xe815640:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815590_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe8155f8:W, 0xe815693:W, 0xe8156be:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe8155f3:W, 0xe8156b9:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0xe8155fc:W, 0xe8156b4:W)
    // // +0x38: std::uint8_t W  (R/W cited: 0xe8155ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xe8155e9:R, 0xe81564c:R, 0xe81565d:W, 0xe81569c:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0xe815665:W)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0xe81566e:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xe81567d:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0xe815689:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xe81568e:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0xe8155ba:W, 0xe81572c:R, 0xe815831:R)
    std::uint8_t pad0x80[0x40];   // +0x80..+0xbf padding (no observed access)
    void* fc0;   // // +0xc0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe8155a8:R)
    std::uint32_t fc8;   // // +0xc8: std::uint32_t R  (R/W cited: 0xe8155d8:R)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint32_t fd0;   // // +0xd0: std::uint32_t R  (R/W cited: 0xe8155a0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e815590_rcx, f55) == 0x55, "sub_0xe815590 rcx+0x55 field");
static_assert(sizeof(sub_e815590_rcx) >= 0x56, "sub_0xe815590 rcx sizeof lower bound");

static_assert(offsetof(sub_e815590_rdx, f0) == 0x0, "sub_0xe815590 rdx+0x0 field");
static_assert(offsetof(sub_e815590_rdx, f8) == 0x8, "sub_0xe815590 rdx+0x8 field");
static_assert(offsetof(sub_e815590_rdx, f10) == 0x10, "sub_0xe815590 rdx+0x10 field");
static_assert(sizeof(sub_e815590_rdx) >= 0x11, "sub_0xe815590 rdx sizeof lower bound");

static_assert(offsetof(sub_e815590_r8, f0) == 0x0, "sub_0xe815590 r8+0x0 field");
static_assert(offsetof(sub_e815590_r8, f19f88) == 0x19f88, "sub_0xe815590 r8+0x19f88 field");
static_assert(offsetof(sub_e815590_r8, f19f8c) == 0x19f8c, "sub_0xe815590 r8+0x19f8c field");
static_assert(offsetof(sub_e815590_r8, f7785fffb) == 0x7785fffb, "sub_0xe815590 r8+0x7785fffb field");
static_assert(offsetof(sub_e815590_r8, f7789f798) == 0x7789f798, "sub_0xe815590 r8+0x7789f798 field");
static_assert(sizeof(sub_e815590_r8) >= 0x7789f799, "sub_0xe815590 r8 sizeof lower bound");

static_assert(offsetof(sub_e815590_rdi, f28) == 0x28, "sub_0xe815590 rdi+0x28 field");
static_assert(offsetof(sub_e815590_rdi, f58) == 0x58, "sub_0xe815590 rdi+0x58 field");
static_assert(offsetof(sub_e815590_rdi, f400) == 0x400, "sub_0xe815590 rdi+0x400 field");
static_assert(offsetof(sub_e815590_rdi, f19f88) == 0x19f88, "sub_0xe815590 rdi+0x19f88 field");
static_assert(offsetof(sub_e815590_rdi, f19f8c) == 0x19f8c, "sub_0xe815590 rdi+0x19f8c field");
static_assert(sizeof(sub_e815590_rdi) >= 0x19f8d, "sub_0xe815590 rdi sizeof lower bound");

static_assert(offsetof(sub_e815590_rsp, f20) == 0x20, "sub_0xe815590 rsp+0x20 field");
static_assert(offsetof(sub_e815590_rsp, f28) == 0x28, "sub_0xe815590 rsp+0x28 field");
static_assert(offsetof(sub_e815590_rsp, f30) == 0x30, "sub_0xe815590 rsp+0x30 field");
static_assert(offsetof(sub_e815590_rsp, f40) == 0x40, "sub_0xe815590 rsp+0x40 field");
static_assert(offsetof(sub_e815590_rsp, f48) == 0x48, "sub_0xe815590 rsp+0x48 field");
static_assert(offsetof(sub_e815590_rsp, f50) == 0x50, "sub_0xe815590 rsp+0x50 field");
static_assert(offsetof(sub_e815590_rsp, f58) == 0x58, "sub_0xe815590 rsp+0x58 field");
static_assert(offsetof(sub_e815590_rsp, f60) == 0x60, "sub_0xe815590 rsp+0x60 field");
static_assert(offsetof(sub_e815590_rsp, f70) == 0x70, "sub_0xe815590 rsp+0x70 field");
static_assert(offsetof(sub_e815590_rsp, f78) == 0x78, "sub_0xe815590 rsp+0x78 field");
static_assert(offsetof(sub_e815590_rsp, fc0) == 0xc0, "sub_0xe815590 rsp+0xc0 field");
static_assert(offsetof(sub_e815590_rsp, fc8) == 0xc8, "sub_0xe815590 rsp+0xc8 field");
static_assert(offsetof(sub_e815590_rsp, fd0) == 0xd0, "sub_0xe815590 rsp+0xd0 field");
static_assert(sizeof(sub_e815590_rsp) >= 0xd4, "sub_0xe815590 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe815590  push rsi; 0xe815591  push rdi; 0xe815592  push rbx; 0xe815593  sub rsp,0x80
uintptr_t sub_e815590(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
