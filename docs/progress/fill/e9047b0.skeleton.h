#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e9047b0, reverse-engineered from the disassembly
// of [0xe9047b0, 0xe9049d2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9047b0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904906:R, 0xe90491b:R, 0xe90493a:R, 0xe90494f:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xe904900:RW, 0xe904934:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xe904915:RW, 0xe904949:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9047b0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe9048c6:W, 0xe9048f0:W)
    // // +0x08: std::uint64_t R/W  (R/W cited: 0xe9048f3:R, 0xe9048f7:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9047b0_r8 {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0xe904826:R)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding (no observed access)
    std::uint32_t f4;   // // +0x04: std::uint32_t R  (R/W cited: 0xe904839:R)
    std::uint8_t pad0x08[0xc];   // +0x08..+0x13 padding (no observed access)
    std::uint32_t f14;   // // +0x14: std::uint32_t R  (R/W cited: 0xe904833:R)
    std::uint32_t f18;   // // +0x18: std::uint32_t R  (R/W cited: 0xe904853:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9047b0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904909:R, 0xe90493d:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe904891:R, 0xe90496d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe9047e1:W, 0xe9048e0:RW, 0xe90491e:R, 0xe904952:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R/W  (R/W cited: 0xe9047e5:W, 0xe9048d3:R, 0xe9049a5:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9047b0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe9047fe:R, 0xe904806:W, 0xe904969:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xe90480b:W)
    void* f18;   // // +0x18: void* R/W  (R/W cited: 0xe904813:W, 0xe90495f:R)
    std::uint32_t f20;   // // +0x20: std::uint32_t W  (R/W cited: 0xe90481b:W, 0xe904861:W)
    std::uint8_t pad0x24[0x1];   // +0x24..+0x24 padding (no observed access)
    std::uint8_t f25;   // // +0x25: std::uint8_t W  (R/W cited: 0xe904822:W)
    std::uint8_t pad0x26[0x2];   // +0x26..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904872:R, 0xe9048ca:R, 0xe9048ec:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe9048d7:R, 0xe9048e4:R, 0xe90492b:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0xe9047d8:W, 0xe90499b:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xe9047c3:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9047b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe9049b8:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe9047bb:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e9047b0_rcx, f0) == 0x0, "sub_0xe9047b0 rcx+0x0 field");
static_assert(offsetof(sub_e9047b0_rcx, f8) == 0x8, "sub_0xe9047b0 rcx+0x8 field");
static_assert(offsetof(sub_e9047b0_rcx, fc) == 0xc, "sub_0xe9047b0 rcx+0xc field");
static_assert(sizeof(sub_e9047b0_rcx) >= 0x10, "sub_0xe9047b0 rcx sizeof lower bound");

static_assert(offsetof(sub_e9047b0_rdx, f0) == 0x0, "sub_0xe9047b0 rdx+0x0 field");
static_assert(sizeof(sub_e9047b0_rdx) >= 0x10, "sub_0xe9047b0 rdx sizeof lower bound");

static_assert(offsetof(sub_e9047b0_r8, f0) == 0x0, "sub_0xe9047b0 r8+0x0 field");
static_assert(offsetof(sub_e9047b0_r8, f4) == 0x4, "sub_0xe9047b0 r8+0x4 field");
static_assert(offsetof(sub_e9047b0_r8, f14) == 0x14, "sub_0xe9047b0 r8+0x14 field");
static_assert(offsetof(sub_e9047b0_r8, f18) == 0x18, "sub_0xe9047b0 r8+0x18 field");
static_assert(sizeof(sub_e9047b0_r8) >= 0x1c, "sub_0xe9047b0 r8 sizeof lower bound");

static_assert(offsetof(sub_e9047b0_rax, f0) == 0x0, "sub_0xe9047b0 rax+0x0 field");
static_assert(offsetof(sub_e9047b0_rax, f8) == 0x8, "sub_0xe9047b0 rax+0x8 field");
static_assert(offsetof(sub_e9047b0_rax, f10) == 0x10, "sub_0xe9047b0 rax+0x10 field");
static_assert(sizeof(sub_e9047b0_rax) >= 0x12, "sub_0xe9047b0 rax sizeof lower bound");

static_assert(offsetof(sub_e9047b0_rbp, f0) == 0x0, "sub_0xe9047b0 rbp+0x0 field");
static_assert(offsetof(sub_e9047b0_rbp, f10) == 0x10, "sub_0xe9047b0 rbp+0x10 field");
static_assert(offsetof(sub_e9047b0_rbp, f18) == 0x18, "sub_0xe9047b0 rbp+0x18 field");
static_assert(offsetof(sub_e9047b0_rbp, f20) == 0x20, "sub_0xe9047b0 rbp+0x20 field");
static_assert(offsetof(sub_e9047b0_rbp, f25) == 0x25, "sub_0xe9047b0 rbp+0x25 field");
static_assert(offsetof(sub_e9047b0_rbp, f28) == 0x28, "sub_0xe9047b0 rbp+0x28 field");
static_assert(offsetof(sub_e9047b0_rbp, f30) == 0x30, "sub_0xe9047b0 rbp+0x30 field");
static_assert(offsetof(sub_e9047b0_rbp, f38) == 0x38, "sub_0xe9047b0 rbp+0x38 field");
static_assert(offsetof(sub_e9047b0_rbp, f40) == 0x40, "sub_0xe9047b0 rbp+0x40 field");
static_assert(sizeof(sub_e9047b0_rbp) >= 0x48, "sub_0xe9047b0 rbp sizeof lower bound");

static_assert(offsetof(sub_e9047b0_rsp, f20) == 0x20, "sub_0xe9047b0 rsp+0x20 field");
static_assert(offsetof(sub_e9047b0_rsp, f80) == 0x80, "sub_0xe9047b0 rsp+0x80 field");
static_assert(sizeof(sub_e9047b0_rsp) >= 0x81, "sub_0xe9047b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe9047b0  push rbp; 0xe9047b1  push rsi; 0xe9047b2  push rdi; 0xe9047b3  push rbx
uintptr_t sub_e9047b0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
