#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5668ac0, reverse-engineered from the disassembly
// of [0x5668ac0, 0x5668d89), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668ac0_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0x5668bb7:W)
    std::uint64_t f8;   // +0x08: std::uint64_t W  (R/W cited: 0x5668d6c:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668ac0_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x5668b10:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x5668afd:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668ac0_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0x5668bb7:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x5668ad2:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668ac0_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW  (R/W cited: 0x5668b4d:RW, 0x5668c2a:R, 0x5668cf9:RW)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x5668c21:R)
    std::uint64_t f10;  // +0x10: std::uint64_t R  (R/W cited: 0x5668cd7:R)
    std::uint64_t f18;  // +0x18: std::uint64_t R  (R/W cited: 0x5668cc7:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5668ac0_rcx, f0) == 0x0, "sub_0x5668ac0 rcx+0x0 field");
static_assert(offsetof(sub_5668ac0_rcx, f8) == 0x8, "sub_0x5668ac0 rcx+0x8 field");
static_assert(sizeof(sub_5668ac0_rcx) >= 0x10, "sub_0x5668ac0 rcx sizeof lower bound");

static_assert(offsetof(sub_5668ac0_rdx, f0) == 0x0, "sub_0x5668ac0 rdx+0x0 field");
static_assert(offsetof(sub_5668ac0_rdx, f8) == 0x8, "sub_0x5668ac0 rdx+0x8 field");
static_assert(sizeof(sub_5668ac0_rdx) >= 0x10, "sub_0x5668ac0 rdx sizeof lower bound");

static_assert(offsetof(sub_5668ac0_r8, f0) == 0x0, "sub_0x5668ac0 r8+0x0 field");
static_assert(offsetof(sub_5668ac0_r8, f8) == 0x8, "sub_0x5668ac0 r8+0x8 field");
static_assert(sizeof(sub_5668ac0_r8) >= 0x10, "sub_0x5668ac0 r8 sizeof lower bound");

static_assert(offsetof(sub_5668ac0_rax, f0) == 0x0, "sub_0x5668ac0 rax+0x0 field");
static_assert(offsetof(sub_5668ac0_rax, f8) == 0x8, "sub_0x5668ac0 rax+0x8 field");
static_assert(offsetof(sub_5668ac0_rax, f10) == 0x10, "sub_0x5668ac0 rax+0x10 field");
static_assert(offsetof(sub_5668ac0_rax, f18) == 0x18, "sub_0x5668ac0 rax+0x18 field");
static_assert(sizeof(sub_5668ac0_rax) >= 0x20, "sub_0x5668ac0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5668ac0  push r15; 0x5668ac2  push r14; 0x5668ac4  push r13; 0x5668ac6  push r12
uintptr_t sub_5668ac0(void* self, void* a1, void* a2);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
