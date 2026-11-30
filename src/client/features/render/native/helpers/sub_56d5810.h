#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d5810, reverse-engineered from the disassembly
// of [0x56d5810, 0x56d58a8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d5810_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56d584d:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56d5836:R)
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x56d581a:R)
    std::uint8_t pad0x51[0x4b];   // +0x51..+0x9b padding (no observed access)
    std::uint32_t f9c;   // // +0x9c: std::uint32_t R/W  (R/W cited: 0x56d582a:R, 0x56d5893:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d5810_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x56d586d:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d5810_rbx {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0x56d585e:R, 0x56d586a:W, 0x56d5871:W)
    void* f8;   // // +0x08: void* R/W  (R/W cited: 0x56d5866:R, 0x56d5874:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x56d5855:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56d5810_rcx, f0) == 0x0, "sub_0x56d5810 rcx+0x0 field");
static_assert(offsetof(sub_56d5810_rcx, f40) == 0x40, "sub_0x56d5810 rcx+0x40 field");
static_assert(offsetof(sub_56d5810_rcx, f50) == 0x50, "sub_0x56d5810 rcx+0x50 field");
static_assert(offsetof(sub_56d5810_rcx, f9c) == 0x9c, "sub_0x56d5810 rcx+0x9c field");
static_assert(sizeof(sub_56d5810_rcx) >= 0xa0, "sub_0x56d5810 rcx sizeof lower bound");

static_assert(offsetof(sub_56d5810_rax, f8) == 0x8, "sub_0x56d5810 rax+0x8 field");
static_assert(sizeof(sub_56d5810_rax) >= 0x9, "sub_0x56d5810 rax sizeof lower bound");

static_assert(offsetof(sub_56d5810_rbx, f0) == 0x0, "sub_0x56d5810 rbx+0x0 field");
static_assert(offsetof(sub_56d5810_rbx, f8) == 0x8, "sub_0x56d5810 rbx+0x8 field");
static_assert(offsetof(sub_56d5810_rbx, f10) == 0x10, "sub_0x56d5810 rbx+0x10 field");
static_assert(sizeof(sub_56d5810_rbx) >= 0x11, "sub_0x56d5810 rbx sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56d5810  push rsi; 0x56d5811  push rdi; 0x56d5812  push rbx; 0x56d5813  sub rsp,0x20
uintptr_t sub_56d5810(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
