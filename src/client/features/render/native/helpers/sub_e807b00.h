#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e807b00, reverse-engineered from the disassembly
// of [0xe807b00, 0xe807f45), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807b00_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xe807b1f:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xe807ee8:R)
    std::uint8_t pad0x09[0x27];   // +0x09..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe807ef2:R, 0xe807eff:R)
    std::uint8_t pad0x38[0x200];   // +0x38..+0x237 padding (no observed access)
    void* f238;   // // +0x238: void* R  (R/W cited: 0xe807edc:R)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0xe807ed0:R)
    std::uint8_t pad0x241[0x19c97];   // +0x241..+0x19ed7 padding (no observed access)
    std::uint64_t f19ed8;   // // +0x19ed8: std::uint64_t W  (R/W cited: 0xe807ec5:W)
    std::uint8_t pad0x19ee0[0x80];   // +0x19ee0..+0x19f5f padding (no observed access)
    std::uint8_t f19f60;   // // +0x19f60: std::uint8_t R  (R/W cited: 0xe807eb9:R)
    std::uint8_t pad0x19f61[0x7f];   // +0x19f61..+0x19fdf padding (no observed access)
    std::uint8_t f19fe0;   // // +0x19fe0: std::uint8_t R  (R/W cited: 0xe807ead:R)
    std::uint8_t pad0x19fe1[0x1f];   // +0x19fe1..+0x19fff padding (no observed access)
    void* f1a000;   // // +0x1a000: void* R // vtable-call slot(s) slot 6,slot 71,slot 13275,slot 13314  (R/W cited: 0xe807e58:R, 0xe807e93:R)
    std::uint8_t pad0x1a008[0x8];   // +0x1a008..+0x1a00f padding (no observed access)
    std::uint64_t f1a010;   // // +0x1a010: std::uint64_t R  (R/W cited: 0xe807e64:R)
    void* f1a018;   // // +0x1a018: void* R // vtable-call slot(s) slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13317  (R/W cited: 0xe807e03:R, 0xe807e3e:R)
    std::uint8_t pad0x1a020[0x8];   // +0x1a020..+0x1a027 padding (no observed access)
    std::uint64_t f1a028;   // // +0x1a028: std::uint64_t R  (R/W cited: 0xe807e0f:R)
    std::uint8_t pad0x1a030[0x3c0078];   // +0x1a030..+0x3da0a7 padding (no observed access)
    void* f3da0a8;   // // +0x3da0a8: void* R // vtable-call slot(s) slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13315,slot 13317,slot 504855  (R/W cited: 0xe807dae:R, 0xe807de9:R)
    std::uint8_t pad0x3da0b0[0x8];   // +0x3da0b0..+0x3da0b7 padding (no observed access)
    std::uint64_t f3da0b8;   // // +0x3da0b8: std::uint64_t R  (R/W cited: 0xe807dba:R)
    void* f3da0c0;   // // +0x3da0c0: void* R // vtable-call slot(s) slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13315,slot 13317,slot 504853,slot 504855,slot 504858  (R/W cited: 0xe807d59:R, 0xe807d94:R)
    std::uint8_t pad0x3da0c8[0x8];   // +0x3da0c8..+0x3da0cf padding (no observed access)
    std::uint64_t f3da0d0;   // // +0x3da0d0: std::uint64_t R  (R/W cited: 0xe807d65:R)
    std::uint8_t pad0x3da0d8[0x8];   // +0x3da0d8..+0x3da0df padding (no observed access)
    void* f3da0e0;   // // +0x3da0e0: void* R // vtable-call slot(s) slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13315,slot 13317,slot 504853,slot 504855,slot 504856,slot 504858,slot 504862  (R/W cited: 0xe807d04:R, 0xe807d3f:R)
    std::uint8_t pad0x3da0e8[0x8];   // +0x3da0e8..+0x3da0ef padding (no observed access)
    std::uint64_t f3da0f0;   // // +0x3da0f0: std::uint64_t R  (R/W cited: 0xe807d10:R)
    void* f3da0f8;   // // +0x3da0f8: void* R // vtable-call slot(s) slot 2,slot 6  (R/W cited: 0xe807cc6:R)
    std::uint8_t pad0x3da100[0x8bc078];   // +0x3da100..+0xc96177 padding (no observed access)
    void* fc96178;   // // +0xc96178: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe807c2d:R, 0xe807c90:R)
    std::uint64_t fc96180;   // // +0xc96180: std::uint64_t W  (R/W cited: 0xe807c22:W)
    std::uint8_t pad0xc96188[0x6518];   // +0xc96188..+0xc9c69f padding (no observed access)
    void* fc9c6a0;   // // +0xc9c6a0: void* R // vtable-call slot(s) slot 0,slot 1,slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13315,slot 13317,slot 504853,slot 504855,slot 504856,slot 504858,slot 504860,slot 504862,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe807c01:R, 0xe807c11:R)
    std::uint8_t pad0xc9c6a8[0x10];   // +0xc9c6a8..+0xc9c6b7 padding (no observed access)
    void* fc9c6b8;   // // +0xc9c6b8: void* R // vtable-call slot(s) slot 94208  (R/W cited: 0xe807bd1:R)
    std::uint8_t pad0xc9c6c0[0x14438];   // +0xc9c6c0..+0xcb0af7 padding (no observed access)
    std::uint8_t fcb0af8;   // // +0xcb0af8: std::uint8_t R  (R/W cited: 0xe807bb9:R)
    std::uint8_t pad0xcb0af9[0x2cbcf];   // +0xcb0af9..+0xcdd6c7 padding (no observed access)
    std::uint8_t fcdd6c8;   // // +0xcdd6c8: std::uint8_t R  (R/W cited: 0xe807b37:R)
    std::uint8_t pad0xcdd6c9[0x2f77327];   // +0xcdd6c9..+0x3c549ef padding (no observed access)
    std::uint64_t f3c549f0;   // // +0x3c549f0: std::uint64_t R/W  (R/W cited: 0xe807b2d:R, 0xe807b62:R, 0xe807bae:W)
    std::uint8_t pad0x3c549f8[0x890];   // +0x3c549f8..+0x3c55287 padding (no observed access)
    std::uint64_t f3c55288;   // // +0x3c55288: std::uint64_t W  (R/W cited: 0xe807b22:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807b00_rdx {
    std::uint8_t pad0x00[0xb8000];   // +0x00..+0xb7fff padding (no observed access)
    std::uint64_t fb8000;   // // +0xb8000: std::uint64_t R  (R/W cited: 0xe807c55:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807b00_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 94208  (R/W cited: 0xe807c3d:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13315,slot 13317,slot 504853,slot 504855,slot 504856,slot 504858,slot 504860,slot 504862,slot 504863,slot 1649711,slot 1649712,slot 1652948  (R/W cited: 0xe807b86:R, 0xe807bdb:R, 0xe807c08:R, 0xe807c66:R, 0xe807ca1:R, 0xe807ce0:R, 0xe807ef6:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807b00_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xe807b0d:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807b00_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe807b83:R, 0xe807bd8:R, 0xe807c63:R, 0xe807c9e:R, 0xe807d4e:W, 0xe807da3:W, 0xe807df8:W, 0xe807e4d:W, 0xe807ea2:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0xe807cd2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xe807d51:W, 0xe807da6:W, 0xe807dfb:W, 0xe807e50:W, 0xe807ea5:W)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 1,slot 6,slot 71,slot 13275,slot 13312,slot 13314,slot 13315,slot 13317,slot 504853,slot 504855,slot 504856,slot 504858,slot 504860,slot 504862  (R/W cited: 0xe807cdc:R, 0xe807ce9:R)
    std::uint8_t pad0x38[0x18750];   // +0x38..+0x18787 padding (no observed access)
    void* f18788;   // // +0x18788: void* R // vtable-call slot(s) slot 94208  (R/W cited: 0xe807b6b:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e807b00_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe807b99:W, 0xe807bee:W, 0xe807c71:W, 0xe807cac:W, 0xe807f2b:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xe807b91:W, 0xe807be6:W, 0xe807c76:W, 0xe807cb1:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe807b08:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e807b00_rcx, f0) == 0x0, "sub_0xe807b00 rcx+0x0 field");
static_assert(offsetof(sub_e807b00_rcx, f8) == 0x8, "sub_0xe807b00 rcx+0x8 field");
static_assert(offsetof(sub_e807b00_rcx, f30) == 0x30, "sub_0xe807b00 rcx+0x30 field");
static_assert(offsetof(sub_e807b00_rcx, f238) == 0x238, "sub_0xe807b00 rcx+0x238 field");
static_assert(offsetof(sub_e807b00_rcx, f240) == 0x240, "sub_0xe807b00 rcx+0x240 field");
static_assert(offsetof(sub_e807b00_rcx, f19ed8) == 0x19ed8, "sub_0xe807b00 rcx+0x19ed8 field");
static_assert(offsetof(sub_e807b00_rcx, f19f60) == 0x19f60, "sub_0xe807b00 rcx+0x19f60 field");
static_assert(offsetof(sub_e807b00_rcx, f19fe0) == 0x19fe0, "sub_0xe807b00 rcx+0x19fe0 field");
static_assert(offsetof(sub_e807b00_rcx, f1a000) == 0x1a000, "sub_0xe807b00 rcx+0x1a000 field");
static_assert(offsetof(sub_e807b00_rcx, f1a010) == 0x1a010, "sub_0xe807b00 rcx+0x1a010 field");
static_assert(offsetof(sub_e807b00_rcx, f1a018) == 0x1a018, "sub_0xe807b00 rcx+0x1a018 field");
static_assert(offsetof(sub_e807b00_rcx, f1a028) == 0x1a028, "sub_0xe807b00 rcx+0x1a028 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0a8) == 0x3da0a8, "sub_0xe807b00 rcx+0x3da0a8 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0b8) == 0x3da0b8, "sub_0xe807b00 rcx+0x3da0b8 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0c0) == 0x3da0c0, "sub_0xe807b00 rcx+0x3da0c0 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0d0) == 0x3da0d0, "sub_0xe807b00 rcx+0x3da0d0 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0e0) == 0x3da0e0, "sub_0xe807b00 rcx+0x3da0e0 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0f0) == 0x3da0f0, "sub_0xe807b00 rcx+0x3da0f0 field");
static_assert(offsetof(sub_e807b00_rcx, f3da0f8) == 0x3da0f8, "sub_0xe807b00 rcx+0x3da0f8 field");
static_assert(offsetof(sub_e807b00_rcx, fc96178) == 0xc96178, "sub_0xe807b00 rcx+0xc96178 field");
static_assert(offsetof(sub_e807b00_rcx, fc96180) == 0xc96180, "sub_0xe807b00 rcx+0xc96180 field");
static_assert(offsetof(sub_e807b00_rcx, fc9c6a0) == 0xc9c6a0, "sub_0xe807b00 rcx+0xc9c6a0 field");
static_assert(offsetof(sub_e807b00_rcx, fc9c6b8) == 0xc9c6b8, "sub_0xe807b00 rcx+0xc9c6b8 field");
static_assert(offsetof(sub_e807b00_rcx, fcb0af8) == 0xcb0af8, "sub_0xe807b00 rcx+0xcb0af8 field");
static_assert(offsetof(sub_e807b00_rcx, fcdd6c8) == 0xcdd6c8, "sub_0xe807b00 rcx+0xcdd6c8 field");
static_assert(offsetof(sub_e807b00_rcx, f3c549f0) == 0x3c549f0, "sub_0xe807b00 rcx+0x3c549f0 field");
static_assert(offsetof(sub_e807b00_rcx, f3c55288) == 0x3c55288, "sub_0xe807b00 rcx+0x3c55288 field");
static_assert(sizeof(sub_e807b00_rcx) >= 0x3c55290, "sub_0xe807b00 rcx sizeof lower bound");

static_assert(offsetof(sub_e807b00_rdx, fb8000) == 0xb8000, "sub_0xe807b00 rdx+0xb8000 field");
static_assert(sizeof(sub_e807b00_rdx) >= 0xb8008, "sub_0xe807b00 rdx sizeof lower bound");

static_assert(offsetof(sub_e807b00_rax, f0) == 0x0, "sub_0xe807b00 rax+0x0 field");
static_assert(offsetof(sub_e807b00_rax, f8) == 0x8, "sub_0xe807b00 rax+0x8 field");
static_assert(sizeof(sub_e807b00_rax) >= 0x10, "sub_0xe807b00 rax sizeof lower bound");

static_assert(offsetof(sub_e807b00_rbp, f0) == 0x0, "sub_0xe807b00 rbp+0x0 field");
static_assert(sizeof(sub_e807b00_rbp) >= 0x8, "sub_0xe807b00 rbp sizeof lower bound");

static_assert(offsetof(sub_e807b00_rdi, f0) == 0x0, "sub_0xe807b00 rdi+0x0 field");
static_assert(offsetof(sub_e807b00_rdi, f10) == 0x10, "sub_0xe807b00 rdi+0x10 field");
static_assert(offsetof(sub_e807b00_rdi, f30) == 0x30, "sub_0xe807b00 rdi+0x30 field");
static_assert(offsetof(sub_e807b00_rdi, f18788) == 0x18788, "sub_0xe807b00 rdi+0x18788 field");
static_assert(sizeof(sub_e807b00_rdi) >= 0x18790, "sub_0xe807b00 rdi sizeof lower bound");

static_assert(offsetof(sub_e807b00_rsp, f20) == 0x20, "sub_0xe807b00 rsp+0x20 field");
static_assert(offsetof(sub_e807b00_rsp, f28) == 0x28, "sub_0xe807b00 rsp+0x28 field");
static_assert(offsetof(sub_e807b00_rsp, f30) == 0x30, "sub_0xe807b00 rsp+0x30 field");
static_assert(sizeof(sub_e807b00_rsp) >= 0x31, "sub_0xe807b00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe807b00  push rbp; 0xe807b01  push rsi; 0xe807b02  push rdi; 0xe807b03  push rbx
uintptr_t sub_e807b00(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
