#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c27ed70, reverse-engineered from the disassembly
// of [0xc27ed70, 0xc27efa7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ed70_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xc27eed5:R, 0xc27eee2:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xc27eee6:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xc27ef42:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xc27ee25:R, 0xc27ee32:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0xc27ee36:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0xc27ee92:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (embedded range 1 base address; R/W cited: 0xc27ed7e:R, 0xc27ed8b:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xc27ed8f:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0xc27ede2:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ed70_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xc27eddf:R, 0xc27ee19:W, 0xc27ee8f:R, 0xc27eec9:W, 0xc27ef3f:R, 0xc27ef75:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xc27ee1d:W, 0xc27eecd:W, 0xc27ef79:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ed70_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xc27edbb:R, 0xc27ee6b:R, 0xc27ef1b:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xc27edd0:R, 0xc27ee80:R, 0xc27ef30:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc27ee59:R, 0xc27ef09:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ed70_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xc27edb8:R, 0xc27edcd:R, 0xc27ee68:R, 0xc27ee7d:R, 0xc27ef18:R, 0xc27ef2d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc27edb2:RW, 0xc27ee62:RW, 0xc27ef12:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc27edc7:RW, 0xc27ee77:RW, 0xc27ef27:RW)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ed70_rdi {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc27eda9:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ed70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc27ef8d:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c27ed70_rcx, f20) == 0x20, "sub_0xc27ed70 rcx+0x20 field");
static_assert(offsetof(sub_c27ed70_rcx, f28) == 0x28, "sub_0xc27ed70 rcx+0x28 field");
static_assert(offsetof(sub_c27ed70_rcx, f30) == 0x30, "sub_0xc27ed70 rcx+0x30 field");
static_assert(offsetof(sub_c27ed70_rcx, f38) == 0x38, "sub_0xc27ed70 rcx+0x38 field");
static_assert(offsetof(sub_c27ed70_rcx, f40) == 0x40, "sub_0xc27ed70 rcx+0x40 field");
static_assert(offsetof(sub_c27ed70_rcx, f48) == 0x48, "sub_0xc27ed70 rcx+0x48 field");
static_assert(offsetof(sub_c27ed70_rcx, f50) == 0x50, "sub_0xc27ed70 rcx+0x50 field");
static_assert(offsetof(sub_c27ed70_rcx, f58) == 0x58, "sub_0xc27ed70 rcx+0x58 field");
static_assert(offsetof(sub_c27ed70_rcx, f60) == 0x60, "sub_0xc27ed70 rcx+0x60 field");
static_assert(sizeof(sub_c27ed70_rcx) >= 0x68, "sub_0xc27ed70 rcx sizeof lower bound");

static_assert(offsetof(sub_c27ed70_r14, f0) == 0x0, "sub_0xc27ed70 r14+0x0 field");
static_assert(offsetof(sub_c27ed70_r14, f10) == 0x10, "sub_0xc27ed70 r14+0x10 field");
static_assert(sizeof(sub_c27ed70_r14) >= 0x18, "sub_0xc27ed70 r14 sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rax, f0) == 0x0, "sub_0xc27ed70 rax+0x0 field");
static_assert(offsetof(sub_c27ed70_rax, f8) == 0x8, "sub_0xc27ed70 rax+0x8 field");
static_assert(offsetof(sub_c27ed70_rax, f10) == 0x10, "sub_0xc27ed70 rax+0x10 field");
static_assert(sizeof(sub_c27ed70_rax) >= 0x18, "sub_0xc27ed70 rax sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rbx, f0) == 0x0, "sub_0xc27ed70 rbx+0x0 field");
static_assert(offsetof(sub_c27ed70_rbx, f8) == 0x8, "sub_0xc27ed70 rbx+0x8 field");
static_assert(offsetof(sub_c27ed70_rbx, fc) == 0xc, "sub_0xc27ed70 rbx+0xc field");
static_assert(sizeof(sub_c27ed70_rbx) >= 0x10, "sub_0xc27ed70 rbx sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rdi, f10) == 0x10, "sub_0xc27ed70 rdi+0x10 field");
static_assert(sizeof(sub_c27ed70_rdi) >= 0x18, "sub_0xc27ed70 rdi sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rsp, f20) == 0x20, "sub_0xc27ed70 rsp+0x20 field");
static_assert(sizeof(sub_c27ed70_rsp) >= 0x28, "sub_0xc27ed70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc27ed70  push r15; 0xc27ed72  push r14; 0xc27ed74  push rsi; 0xc27ed75  push rdi
uintptr_t sub_c27ed70(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
