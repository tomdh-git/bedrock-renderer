#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56d4dc0, reverse-engineered from the disassembly
// of [0x56d4dc0, 0x56d511c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_rcx {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x56d4e13:R, 0x56d4f88:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x56d4e3d:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R/W  (R/W cited: 0x56d4e17:R, 0x56d4e9a:W, 0x56d4ff8:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x56d4e1b:R, 0x56d4ea2:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x56d4ea6:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0x56d4f80:W, 0x56d4ff5:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x56d4f84:W)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_r11 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56d4fab:W, 0x56d505b:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5  (R/W cited: 0x56d4e41:R, 0x56d4e63:R, 0x56d4e74:R, 0x56d4f00:W, 0x56d4f8c:R, 0x56d5048:R, 0x56d5054:W, 0x56d50c4:R, 0x56d50d9:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0x56d4e89:R, 0x56d4fa0:R, 0x56d4fae:R, 0x56d4fb5:W, 0x56d4fbd:W, 0x56d5089:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 3  (R/W cited: 0x56d501f:R, 0x56d509b:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x56d4dd5:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x56d4e71:R, 0x56d4e86:R, 0x56d5031:R, 0x56d50ad:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56d4e6b:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56d4e80:RW)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 3  (R/W cited: 0x56d5028:R, 0x56d50a4:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_rdi {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 5  (R/W cited: 0x56d4f70:W, 0x56d4fa4:W, 0x56d4fb2:W, 0x56d4fe3:R, 0x56d4ff2:R, 0x56d503a:R, 0x56d5062:W, 0x56d50b6:R, 0x56d50cb:W, 0x56d50d2:W, 0x56d50ed:RW)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0x56d4fa7:R, 0x56d4fb9:W, 0x56d5050:R, 0x56d5057:R, 0x56d505e:R, 0x56d5065:W, 0x56d5069:W, 0x56d506d:W, 0x56d50c7:R, 0x56d50ce:R, 0x56d50d5:R, 0x56d50dc:W, 0x56d50e0:W, 0x56d50e4:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56d4fd1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 1,slot 3,slot 5  (R/W cited: 0x56d4fda:R, 0x56d5016:R, 0x56d5092:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d4dc0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x56d4dd0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56d4dc0_rcx, f10) == 0x10, "sub_0x56d4dc0 rcx+0x10 field");
static_assert(offsetof(sub_56d4dc0_rcx, f20) == 0x20, "sub_0x56d4dc0 rcx+0x20 field");
static_assert(offsetof(sub_56d4dc0_rcx, f28) == 0x28, "sub_0x56d4dc0 rcx+0x28 field");
static_assert(offsetof(sub_56d4dc0_rcx, f30) == 0x30, "sub_0x56d4dc0 rcx+0x30 field");
static_assert(offsetof(sub_56d4dc0_rcx, f38) == 0x38, "sub_0x56d4dc0 rcx+0x38 field");
static_assert(offsetof(sub_56d4dc0_rcx, f40) == 0x40, "sub_0x56d4dc0 rcx+0x40 field");
static_assert(offsetof(sub_56d4dc0_rcx, f48) == 0x48, "sub_0x56d4dc0 rcx+0x48 field");
static_assert(sizeof(sub_56d4dc0_rcx) >= 0x49, "sub_0x56d4dc0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d4dc0_r11, f0) == 0x0, "sub_0x56d4dc0 r11+0x0 field");
static_assert(sizeof(sub_56d4dc0_r11) >= 0x1, "sub_0x56d4dc0 r11 sizeof lower bound");

static_assert(offsetof(sub_56d4dc0_rax, f0) == 0x0, "sub_0x56d4dc0 rax+0x0 field");
static_assert(offsetof(sub_56d4dc0_rax, f8) == 0x8, "sub_0x56d4dc0 rax+0x8 field");
static_assert(offsetof(sub_56d4dc0_rax, f10) == 0x10, "sub_0x56d4dc0 rax+0x10 field");
static_assert(sizeof(sub_56d4dc0_rax) >= 0x18, "sub_0x56d4dc0 rax sizeof lower bound");

static_assert(offsetof(sub_56d4dc0_rbp, f0) == 0x0, "sub_0x56d4dc0 rbp+0x0 field");
static_assert(sizeof(sub_56d4dc0_rbp) >= 0x8, "sub_0x56d4dc0 rbp sizeof lower bound");

static_assert(offsetof(sub_56d4dc0_rbx, f0) == 0x0, "sub_0x56d4dc0 rbx+0x0 field");
static_assert(offsetof(sub_56d4dc0_rbx, f8) == 0x8, "sub_0x56d4dc0 rbx+0x8 field");
static_assert(offsetof(sub_56d4dc0_rbx, fc) == 0xc, "sub_0x56d4dc0 rbx+0xc field");
static_assert(offsetof(sub_56d4dc0_rbx, f18) == 0x18, "sub_0x56d4dc0 rbx+0x18 field");
static_assert(sizeof(sub_56d4dc0_rbx) >= 0x20, "sub_0x56d4dc0 rbx sizeof lower bound");

static_assert(offsetof(sub_56d4dc0_rdi, f0) == 0x0, "sub_0x56d4dc0 rdi+0x0 field");
static_assert(offsetof(sub_56d4dc0_rdi, f8) == 0x8, "sub_0x56d4dc0 rdi+0x8 field");
static_assert(offsetof(sub_56d4dc0_rdi, f10) == 0x10, "sub_0x56d4dc0 rdi+0x10 field");
static_assert(offsetof(sub_56d4dc0_rdi, f18) == 0x18, "sub_0x56d4dc0 rdi+0x18 field");
static_assert(sizeof(sub_56d4dc0_rdi) >= 0x20, "sub_0x56d4dc0 rdi sizeof lower bound");

static_assert(offsetof(sub_56d4dc0_rsp, f50) == 0x50, "sub_0x56d4dc0 rsp+0x50 field");
static_assert(sizeof(sub_56d4dc0_rsp) >= 0x51, "sub_0x56d4dc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56d4dc0  push rbp; 0x56d4dc1  push r15; 0x56d4dc3  push r14; 0x56d4dc5  push r13
void sub_56d4dc0(void* self, std::size_t count);   // rcx=self, rdx=count; returns void

} // namespace native::helpers
