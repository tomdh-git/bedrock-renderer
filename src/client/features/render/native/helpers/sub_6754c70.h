#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6754c70, reverse-engineered from the disassembly
// of [0x6754c70, 0x6754d64), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6754c70_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x6754cf3:R, 0x6754d33:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x6754d23:W)
    void* f18;   // // +0x18: void* R/W  (R/W cited: 0x6754ce9:R, 0x6754d2b:W)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x6754cd6:R, 0x6754ce3:R, 0x6754d42:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x6754cbd:R)
    std::uint8_t pad0x31[0x1c7];   // +0x31..+0x1f7 padding (no observed access)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t R  (R/W cited: 0x6754cb0:R)
    std::uint8_t pad0x1f9[0xf];   // +0x1f9..+0x207 padding (no observed access)
    void* f208;   // // +0x208: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6754c79:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6754c70_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x6754c8e:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x6754cf6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x6754ca3:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6754c70_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6754c8b:R, 0x6754ca0:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6754c85:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x6754c9a:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6754c70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x6754d4a:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6754c70_rcx, f0) == 0x0, "sub_0x6754c70 rcx+0x0 field");
static_assert(offsetof(sub_6754c70_rcx, f10) == 0x10, "sub_0x6754c70 rcx+0x10 field");
static_assert(offsetof(sub_6754c70_rcx, f18) == 0x18, "sub_0x6754c70 rcx+0x18 field");
static_assert(offsetof(sub_6754c70_rcx, f28) == 0x28, "sub_0x6754c70 rcx+0x28 field");
static_assert(offsetof(sub_6754c70_rcx, f30) == 0x30, "sub_0x6754c70 rcx+0x30 field");
static_assert(offsetof(sub_6754c70_rcx, f1f8) == 0x1f8, "sub_0x6754c70 rcx+0x1f8 field");
static_assert(offsetof(sub_6754c70_rcx, f208) == 0x208, "sub_0x6754c70 rcx+0x208 field");
static_assert(sizeof(sub_6754c70_rcx) >= 0x210, "sub_0x6754c70 rcx sizeof lower bound");

static_assert(offsetof(sub_6754c70_rax, f0) == 0x0, "sub_0x6754c70 rax+0x0 field");
static_assert(offsetof(sub_6754c70_rax, f8) == 0x8, "sub_0x6754c70 rax+0x8 field");
static_assert(sizeof(sub_6754c70_rax) >= 0x10, "sub_0x6754c70 rax sizeof lower bound");

static_assert(offsetof(sub_6754c70_rdi, f0) == 0x0, "sub_0x6754c70 rdi+0x0 field");
static_assert(offsetof(sub_6754c70_rdi, f8) == 0x8, "sub_0x6754c70 rdi+0x8 field");
static_assert(offsetof(sub_6754c70_rdi, fc) == 0xc, "sub_0x6754c70 rdi+0xc field");
static_assert(sizeof(sub_6754c70_rdi) >= 0x10, "sub_0x6754c70 rdi sizeof lower bound");

static_assert(offsetof(sub_6754c70_rsp, f20) == 0x20, "sub_0x6754c70 rsp+0x20 field");
static_assert(sizeof(sub_6754c70_rsp) >= 0x28, "sub_0x6754c70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6754c70  push rsi; 0x6754c71  push rdi; 0x6754c72  sub rsp,0x28; 0x6754c76  mov rsi,rcx
uintptr_t sub_6754c70(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
