#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67ca960, reverse-engineered from the disassembly
// of [0x67ca960, 0x67caaf7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67ca960_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67ca9d1:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x67caa29:R, 0x67caa36:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x67caa3a:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x67caa92:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67ca999:R, 0x67ca9a6:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67ca9aa:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x67ca9e7:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x67ca990:R)
    std::uint8_t pad0x39[0x2f];   // +0x39..+0x67 padding (no observed access)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6  (R/W cited: 0x67ca972:R, 0x67ca982:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67ca960_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67caa8f:R, 0x67caac5:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67caac9:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67ca960_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67ca9d4:R, 0x67caa6b:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67ca976:R, 0x67caa59:R, 0x67caa80:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67ca960_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67ca9e4:R, 0x67caa1e:W, 0x67caa68:R, 0x67caa7d:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x67caa62:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67caa77:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67caa21:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67ca960_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x67ca9c9:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67ca960_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67caadd:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67ca960_rcx, f0) == 0x0, "sub_0x67ca960 rcx+0x0 field");
static_assert(offsetof(sub_67ca960_rcx, f8) == 0x8, "sub_0x67ca960 rcx+0x8 field");
static_assert(offsetof(sub_67ca960_rcx, f10) == 0x10, "sub_0x67ca960 rcx+0x10 field");
static_assert(offsetof(sub_67ca960_rcx, f18) == 0x18, "sub_0x67ca960 rcx+0x18 field");
static_assert(offsetof(sub_67ca960_rcx, f20) == 0x20, "sub_0x67ca960 rcx+0x20 field");
static_assert(offsetof(sub_67ca960_rcx, f28) == 0x28, "sub_0x67ca960 rcx+0x28 field");
static_assert(offsetof(sub_67ca960_rcx, f30) == 0x30, "sub_0x67ca960 rcx+0x30 field");
static_assert(offsetof(sub_67ca960_rcx, f38) == 0x38, "sub_0x67ca960 rcx+0x38 field");
static_assert(offsetof(sub_67ca960_rcx, f68) == 0x68, "sub_0x67ca960 rcx+0x68 field");
static_assert(sizeof(sub_67ca960_rcx) >= 0x70, "sub_0x67ca960 rcx sizeof lower bound");

static_assert(offsetof(sub_67ca960_r14, f0) == 0x0, "sub_0x67ca960 r14+0x0 field");
static_assert(offsetof(sub_67ca960_r14, f10) == 0x10, "sub_0x67ca960 r14+0x10 field");
static_assert(sizeof(sub_67ca960_r14) >= 0x18, "sub_0x67ca960 r14 sizeof lower bound");

static_assert(offsetof(sub_67ca960_rax, f0) == 0x0, "sub_0x67ca960 rax+0x0 field");
static_assert(offsetof(sub_67ca960_rax, f8) == 0x8, "sub_0x67ca960 rax+0x8 field");
static_assert(sizeof(sub_67ca960_rax) >= 0x10, "sub_0x67ca960 rax sizeof lower bound");

static_assert(offsetof(sub_67ca960_rbx, f0) == 0x0, "sub_0x67ca960 rbx+0x0 field");
static_assert(offsetof(sub_67ca960_rbx, f10) == 0x10, "sub_0x67ca960 rbx+0x10 field");
static_assert(sizeof(sub_67ca960_rbx) >= 0x18, "sub_0x67ca960 rbx sizeof lower bound");

static_assert(offsetof(sub_67ca960_rdi, f0) == 0x0, "sub_0x67ca960 rdi+0x0 field");
static_assert(sizeof(sub_67ca960_rdi) >= 0x8, "sub_0x67ca960 rdi sizeof lower bound");

static_assert(offsetof(sub_67ca960_rsp, f20) == 0x20, "sub_0x67ca960 rsp+0x20 field");
static_assert(sizeof(sub_67ca960_rsp) >= 0x28, "sub_0x67ca960 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67ca960  push r15; 0x67ca962  push r14; 0x67ca964  push rsi; 0x67ca965  push rdi
void sub_67ca960(void* self);

} // namespace native::helpers