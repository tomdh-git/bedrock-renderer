#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_ac4f0, reverse-engineered from the disassembly
// of [0xac4f0, 0xac6b6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac4f0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xac539:R)
    std::uint8_t pad0x08[0x50];   // +0x08..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xac518:R)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0xac500:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac4f0_r14 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xac509:R, 0xac593:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xac583:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xac596:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac4f0_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW/W  (R/W cited: 0xac58d:RW, 0xac678:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xac53c:R, 0xac576:W, 0xac684:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xac667:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xac66b:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xac663:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xac552:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac4f0_rdi {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xac5a4:W)
    std::uint8_t pad0x01[0x57];   // +0x01..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/RW  (R/W cited: 0xac674:R, 0xac68c:RW)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0xac688:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac4f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0xac513:W, 0xac66f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_ac4f0_rcx, f0) == 0x0, "sub_0xac4f0 rcx+0x0 field");
static_assert(offsetof(sub_ac4f0_rcx, f58) == 0x58, "sub_0xac4f0 rcx+0x58 field");
static_assert(offsetof(sub_ac4f0_rcx, f60) == 0x60, "sub_0xac4f0 rcx+0x60 field");
static_assert(sizeof(sub_ac4f0_rcx) >= 0x68, "sub_0xac4f0 rcx sizeof lower bound");

static_assert(offsetof(sub_ac4f0_r14, f0) == 0x0, "sub_0xac4f0 r14+0x0 field");
static_assert(offsetof(sub_ac4f0_r14, f8) == 0x8, "sub_0xac4f0 r14+0x8 field");
static_assert(offsetof(sub_ac4f0_r14, f18) == 0x18, "sub_0xac4f0 r14+0x18 field");
static_assert(sizeof(sub_ac4f0_r14) >= 0x20, "sub_0xac4f0 r14 sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rax, f0) == 0x0, "sub_0xac4f0 rax+0x0 field");
static_assert(offsetof(sub_ac4f0_rax, f8) == 0x8, "sub_0xac4f0 rax+0x8 field");
static_assert(offsetof(sub_ac4f0_rax, f10) == 0x10, "sub_0xac4f0 rax+0x10 field");
static_assert(offsetof(sub_ac4f0_rax, f18) == 0x18, "sub_0xac4f0 rax+0x18 field");
static_assert(offsetof(sub_ac4f0_rax, f20) == 0x20, "sub_0xac4f0 rax+0x20 field");
static_assert(offsetof(sub_ac4f0_rax, f28) == 0x28, "sub_0xac4f0 rax+0x28 field");
static_assert(sizeof(sub_ac4f0_rax) >= 0x29, "sub_0xac4f0 rax sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rdi, f0) == 0x0, "sub_0xac4f0 rdi+0x0 field");
static_assert(offsetof(sub_ac4f0_rdi, f58) == 0x58, "sub_0xac4f0 rdi+0x58 field");
static_assert(offsetof(sub_ac4f0_rdi, f60) == 0x60, "sub_0xac4f0 rdi+0x60 field");
static_assert(sizeof(sub_ac4f0_rdi) >= 0x61, "sub_0xac4f0 rdi sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rsp, f20) == 0x20, "sub_0xac4f0 rsp+0x20 field");
static_assert(sizeof(sub_ac4f0_rsp) >= 0x28, "sub_0xac4f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xac4f0  push r15; 0xac4f2  push r14; 0xac4f4  push r13; 0xac4f6  push r12
uintptr_t sub_ac4f0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers