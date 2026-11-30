#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bb680f0, reverse-engineered from the disassembly
// of [0xbb680f0, 0xbb68271), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb680f0_rcx {
    std::uint8_t f0;   // +0x00: std::uint8_t W (R/W cited: 0xbb6813f:W)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding (no observed access)
    std::uint8_t f4;   // +0x04: std::uint8_t R (R/W cited: 0xbb68124:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint16_t f8;   // +0x08: std::uint16_t W (R/W cited: 0xbb68142:W)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint32_t fc;   // +0x0c: std::uint32_t W (R/W cited: 0xbb68148:W)
    std::uint8_t f10;   // +0x10: std::uint8_t W (R/W cited: 0xbb6814f:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t W (R/W cited: 0xbb68153:W)
    std::uint8_t pad0x19[0x9];   // +0x19..+0x21 padding (no observed access)
    std::uint8_t f22;   // +0x22: std::uint8_t W (R/W cited: 0xbb68157:W)
    std::uint8_t pad0x23[0x5];   // +0x23..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t W (R/W cited: 0xbb68161:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb680f0_r8 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0 (R/W cited: 0xbb6812c:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R (R/W cited: 0xbb6812f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb680f0_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R (R/W cited: 0xbb6813c:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb680f0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W (R/W cited: 0xbb680fd:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb680f0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R (R/W cited: 0xbb680f8:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb680f0_rcx, f0) == 0x0, "sub_0xbb680f0 rcx+0x0 field");
static_assert(offsetof(sub_bb680f0_rcx, f4) == 0x4, "sub_0xbb680f0 rcx+0x4 field");
static_assert(offsetof(sub_bb680f0_rcx, f8) == 0x8, "sub_0xbb680f0 rcx+0x8 field");
static_assert(offsetof(sub_bb680f0_rcx, fc) == 0xc, "sub_0xbb680f0 rcx+0xc field");
static_assert(offsetof(sub_bb680f0_rcx, f10) == 0x10, "sub_0xbb680f0 rcx+0x10 field");
static_assert(offsetof(sub_bb680f0_rcx, f18) == 0x18, "sub_0xbb680f0 rcx+0x18 field");
static_assert(offsetof(sub_bb680f0_rcx, f22) == 0x22, "sub_0xbb680f0 rcx+0x22 field");
static_assert(offsetof(sub_bb680f0_rcx, f28) == 0x28, "sub_0xbb680f0 rcx+0x28 field");
static_assert(sizeof(sub_bb680f0_rcx) >= 0x29, "sub_0xbb680f0 rcx sizeof lower bound");

static_assert(offsetof(sub_bb680f0_r8, f0) == 0x0, "sub_0xbb680f0 r8+0x0 field");
static_assert(offsetof(sub_bb680f0_r8, f8) == 0x8, "sub_0xbb680f0 r8+0x8 field");
static_assert(sizeof(sub_bb680f0_r8) >= 0x9, "sub_0xbb680f0 r8 sizeof lower bound");

static_assert(offsetof(sub_bb680f0_rax, f0) == 0x0, "sub_0xbb680f0 rax+0x0 field");
static_assert(sizeof(sub_bb680f0_rax) >= 0x8, "sub_0xbb680f0 rax sizeof lower bound");

static_assert(offsetof(sub_bb680f0_rbp, f0) == 0x0, "sub_0xbb680f0 rbp+0x0 field");
static_assert(sizeof(sub_bb680f0_rbp) >= 0x8, "sub_0xbb680f0 rbp sizeof lower bound");

static_assert(offsetof(sub_bb680f0_rsp, f40) == 0x40, "sub_0xbb680f0 rsp+0x40 field");
static_assert(sizeof(sub_bb680f0_rsp) >= 0x41, "sub_0xbb680f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbb680f0  push rbp; 0xbb680f1  push rsi; 0xbb680f2  push rdi; 0xbb680f3  push rbx
uintptr_t sub_bb680f0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
