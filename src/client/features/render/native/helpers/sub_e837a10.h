#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e837a10, reverse-engineered from the disassembly
// of [0xe837a10, 0xe837b32), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e837a10_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xe837a6e:RW)
    std::uint8_t pad0x0c[0x1c];   // +0x0c..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe837a30:R, 0xe837ae1:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0xe837af9:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e837a10_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6  (R/W cited: 0xe837a82:R, 0xe837ad3:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 5,slot 6  (R/W cited: 0xe837a65:R, 0xe837a72:R, 0xe837ab0:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 5,slot 6  (R/W cited: 0xe837a97:R, 0xe837ac0:R)
    std::uint8_t pad0x18[0x1];   // +0x18..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe837ab4:R, 0xe837ad6:R)
    std::uint8_t pad0x1a[0xe];   // +0x1a..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe837a5c:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e837a10_rbx {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0xe837a34:R, 0xe837af2:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 6  (R/W cited: 0xe837ae5:R, 0xe837aee:W)
    void* f10;   // // +0x10: void* W  (R/W cited: 0xe837af5:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e837a10_rdi {
    std::uint8_t pad0x00[0x19];   // +0x00..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe837a9b:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e837a10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xe837a43:R, 0xe837a60:W, 0xe837a85:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe837a8a:W)
    std::uint8_t pad0x29[0xf];   // +0x29..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0xe837a2b:W, 0xe837b01:R, 0xe837b24:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0xe837a19:W, 0xe837b15:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e837a10_rcx, f8) == 0x8, "sub_0xe837a10 rcx+0x8 field");
static_assert(offsetof(sub_e837a10_rcx, f28) == 0x28, "sub_0xe837a10 rcx+0x28 field");
static_assert(offsetof(sub_e837a10_rcx, f30) == 0x30, "sub_0xe837a10 rcx+0x30 field");
static_assert(sizeof(sub_e837a10_rcx) >= 0x38, "sub_0xe837a10 rcx sizeof lower bound");

static_assert(offsetof(sub_e837a10_rax, f0) == 0x0, "sub_0xe837a10 rax+0x0 field");
static_assert(offsetof(sub_e837a10_rax, f8) == 0x8, "sub_0xe837a10 rax+0x8 field");
static_assert(offsetof(sub_e837a10_rax, f10) == 0x10, "sub_0xe837a10 rax+0x10 field");
static_assert(offsetof(sub_e837a10_rax, f19) == 0x19, "sub_0xe837a10 rax+0x19 field");
static_assert(offsetof(sub_e837a10_rax, f28) == 0x28, "sub_0xe837a10 rax+0x28 field");
static_assert(sizeof(sub_e837a10_rax) >= 0x30, "sub_0xe837a10 rax sizeof lower bound");

static_assert(offsetof(sub_e837a10_rbx, f0) == 0x0, "sub_0xe837a10 rbx+0x0 field");
static_assert(offsetof(sub_e837a10_rbx, f8) == 0x8, "sub_0xe837a10 rbx+0x8 field");
static_assert(offsetof(sub_e837a10_rbx, f10) == 0x10, "sub_0xe837a10 rbx+0x10 field");
static_assert(sizeof(sub_e837a10_rbx) >= 0x18, "sub_0xe837a10 rbx sizeof lower bound");

static_assert(offsetof(sub_e837a10_rdi, f19) == 0x19, "sub_0xe837a10 rdi+0x19 field");
static_assert(sizeof(sub_e837a10_rdi) >= 0x1a, "sub_0xe837a10 rdi sizeof lower bound");

static_assert(offsetof(sub_e837a10_rsp, f20) == 0x20, "sub_0xe837a10 rsp+0x20 field");
static_assert(offsetof(sub_e837a10_rsp, f28) == 0x28, "sub_0xe837a10 rsp+0x28 field");
static_assert(offsetof(sub_e837a10_rsp, f38) == 0x38, "sub_0xe837a10 rsp+0x38 field");
static_assert(offsetof(sub_e837a10_rsp, f40) == 0x40, "sub_0xe837a10 rsp+0x40 field");
static_assert(sizeof(sub_e837a10_rsp) >= 0x41, "sub_0xe837a10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe837a10  push r14; 0xe837a12  push rsi; 0xe837a13  push rdi; 0xe837a14  push rbx
uintptr_t sub_e837a10(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers