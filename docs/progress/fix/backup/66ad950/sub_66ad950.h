#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66ad950, reverse-engineered from the disassembly
// of [0x66ad950, 0x66ada97), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad950_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66ad98b:W, 0x66ad9e3:R, 0x66ada14:R, 0x66ada2c:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66ada37:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x66ada3b:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad950_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66ad981:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R  (R/W cited: 0x66ad963:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x66ad984:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad950_r13 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x66ada49:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x66ad9e6:R, 0x66ada17:R, 0x66ada4c:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad950_rbp {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x66ada09:R, 0x66ada84:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x66ad9d8:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad950_rdi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x66ad98e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66ad950_rcx, f0) == 0x0, "sub_0x66ad950 rcx+0x0 field");
static_assert(offsetof(sub_66ad950_rcx, f10) == 0x10, "sub_0x66ad950 rcx+0x10 field");
static_assert(offsetof(sub_66ad950_rcx, f18) == 0x18, "sub_0x66ad950 rcx+0x18 field");
static_assert(sizeof(sub_66ad950_rcx) >= 0x19, "sub_0x66ad950 rcx sizeof lower bound");

static_assert(offsetof(sub_66ad950_rdx, f0) == 0x0, "sub_0x66ad950 rdx+0x0 field");
static_assert(offsetof(sub_66ad950_rdx, f10) == 0x10, "sub_0x66ad950 rdx+0x10 field");
static_assert(offsetof(sub_66ad950_rdx, f18) == 0x18, "sub_0x66ad950 rdx+0x18 field");
static_assert(sizeof(sub_66ad950_rdx) >= 0x20, "sub_0x66ad950 rdx sizeof lower bound");

static_assert(offsetof(sub_66ad950_r13, f0) == 0x0, "sub_0x66ad950 r13+0x0 field");
static_assert(offsetof(sub_66ad950_r13, f8) == 0x8, "sub_0x66ad950 r13+0x8 field");
static_assert(sizeof(sub_66ad950_r13) >= 0x10, "sub_0x66ad950 r13 sizeof lower bound");

static_assert(offsetof(sub_66ad950_rbp, f1) == 0x1, "sub_0x66ad950 rbp+0x1 field");
static_assert(offsetof(sub_66ad950_rbp, f28) == 0x28, "sub_0x66ad950 rbp+0x28 field");
static_assert(sizeof(sub_66ad950_rbp) >= 0x29, "sub_0x66ad950 rbp sizeof lower bound");

static_assert(offsetof(sub_66ad950_rdi, f8) == 0x8, "sub_0x66ad950 rdi+0x8 field");
static_assert(sizeof(sub_66ad950_rdi) >= 0x9, "sub_0x66ad950 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66ad950  push r15; 0x66ad952  push r14; 0x66ad954  push r13; 0x66ad956  push r12
uintptr_t sub_66ad950(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
