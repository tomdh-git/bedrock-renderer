#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6792c20, reverse-engineered from the disassembly
// of [0x6792c20, 0x6792d6e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6792cf4:R, 0x6792d38:R, 0x6792d44:R, 0x6792d50:R)
    std::uint32_t f8;   // +0x08: std::uint32_t R  (R/W cited: 0x6792cf7:R)
    std::uint8_t pad0x0c[0xbc];   // +0x0c..+0xc7 padding (no observed access)
    void* fc8;   // +0xc8: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x6792c7c:R, 0x6792c88:R)
    std::uint64_t fd0;   // +0xd0: std::uint64_t R  (R/W cited: 0x6792c8f:R)
    std::uint8_t pad0xd8[0x18];   // +0xd8..+0xef padding (no observed access)
    void* ff0;   // +0xf0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6792c45:R)
    std::uint8_t ff8;   // +0xf8: std::uint8_t R  (R/W cited: 0x6792c3c:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x6792ce8:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0x6792cec:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6792c5a:R, 0x6792cc1:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6792c6f:R, 0x6792cd6:R, 0x6792d2c:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0x6792d53:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0x6792c31:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6792caf:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (R/W cited: 0x6792ca9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_rdi {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6792c57:R, 0x6792c6c:R, 0x6792cbe:R, 0x6792cd3:R, 0x6792d29:R, 0x6792d50:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0x6792c51:RW, 0x6792cb8:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0x6792c66:RW, 0x6792ccd:RW, 0x6792d23:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6792c20_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0x6792c2c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6792c20_rcx, f0) == 0x0, "sub_0x6792c20 rcx+0x0 field");
static_assert(offsetof(sub_6792c20_rcx, f8) == 0x8, "sub_0x6792c20 rcx+0x8 field");
static_assert(offsetof(sub_6792c20_rcx, fc8) == 0xc8, "sub_0x6792c20 rcx+0xc8 field");
static_assert(offsetof(sub_6792c20_rcx, fd0) == 0xd0, "sub_0x6792c20 rcx+0xd0 field");
static_assert(offsetof(sub_6792c20_rcx, ff0) == 0xf0, "sub_0x6792c20 rcx+0xf0 field");
static_assert(offsetof(sub_6792c20_rcx, ff8) == 0xf8, "sub_0x6792c20 rcx+0xf8 field");
static_assert(sizeof(sub_6792c20_rcx) >= 0xf9, "sub_0x6792c20 rcx sizeof lower bound");

static_assert(offsetof(sub_6792c20_r14, f0) == 0x0, "sub_0x6792c20 r14+0x0 field");
static_assert(offsetof(sub_6792c20_r14, f10) == 0x10, "sub_0x6792c20 r14+0x10 field");
static_assert(sizeof(sub_6792c20_r14) >= 0x18, "sub_0x6792c20 r14 sizeof lower bound");

static_assert(offsetof(sub_6792c20_rax, f0) == 0x0, "sub_0x6792c20 rax+0x0 field");
static_assert(offsetof(sub_6792c20_rax, f8) == 0x8, "sub_0x6792c20 rax+0x8 field");
static_assert(offsetof(sub_6792c20_rax, f10) == 0x10, "sub_0x6792c20 rax+0x10 field");
static_assert(sizeof(sub_6792c20_rax) >= 0x18, "sub_0x6792c20 rax sizeof lower bound");

static_assert(offsetof(sub_6792c20_rbp, f0) == 0x0, "sub_0x6792c20 rbp+0x0 field");
static_assert(sizeof(sub_6792c20_rbp) >= 0x8, "sub_0x6792c20 rbp sizeof lower bound");

static_assert(offsetof(sub_6792c20_rbx, f8) == 0x8, "sub_0x6792c20 rbx+0x8 field");
static_assert(offsetof(sub_6792c20_rbx, f18) == 0x18, "sub_0x6792c20 rbx+0x18 field");
static_assert(sizeof(sub_6792c20_rbx) >= 0x19, "sub_0x6792c20 rbx sizeof lower bound");

static_assert(offsetof(sub_6792c20_rdi, f0) == 0x0, "sub_0x6792c20 rdi+0x0 field");
static_assert(offsetof(sub_6792c20_rdi, f8) == 0x8, "sub_0x6792c20 rdi+0x8 field");
static_assert(offsetof(sub_6792c20_rdi, fc) == 0xc, "sub_0x6792c20 rdi+0xc field");
static_assert(sizeof(sub_6792c20_rdi) >= 0x10, "sub_0x6792c20 rdi sizeof lower bound");

static_assert(offsetof(sub_6792c20_rsp, f20) == 0x20, "sub_0x6792c20 rsp+0x20 field");
static_assert(sizeof(sub_6792c20_rsp) >= 0x21, "sub_0x6792c20 rsp sizeof lower bound");

// Indirect call targets: each call site loads the function pointer from the receiver's
// table ([object] then [table+slot]) and the guarded call dispatches that value directly.
using sub_eea6040_t = void(*)(void*);
using sub_6792c20_free_t = void(*)(void* allocator, void* block);

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// 0x6792c20  push rbp; 0x6792c21  push r15; 0x6792c23  push r14; 0x6792c25  push rsi
void sub_6792c20(void* self);

} // namespace native::helpers