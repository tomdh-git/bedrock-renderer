#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e84d730, reverse-engineered from the disassembly
// of [0xe84d730, 0xe84d878), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84d730_rcx {
    void* vtable;        // +0x00: void* R // vtable pointer  (R/W cited: 0xe84d761:R, 0xe84d797:R, 0xe84d822:R)
    std::uint64_t end_ptr; // +0x08: std::uint64_t R  (R/W cited: 0xe84d79a:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84d730_r15 {
    uintptr_t list_head_0; // +0x00: uintptr_t W  (R/W cited: 0xe84d7a6:W) mov [r15], r14
    uintptr_t list_head_1; // +0x08: uintptr_t W  (R/W cited: 0xe84d7a9:W) mov [r15+8], r14
    uintptr_t list_head_2; // +0x10: uintptr_t W  (R/W cited: 0xe84d7ad:W) mov [r15+0x10], r14
    std::uint16_t flags;   // +0x18: std::uint16_t W  (R/W cited: 0xe84d7b1:W) mov word ptr [r15+0x18], 0
    std::uint8_t pad0x1a[0x2]; // +0x1a..+0x1b padding
    std::uint32_t element_value; // +0x1c: std::uint32_t W  (R/W cited: 0xe84d7a2:W) mov [r15+0x1C], eax
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84d730_rax {
    uintptr_t next;        // +0x00: uintptr_t W  (R/W cited: 0xe84d77f:W) mov [rsi], rsi
    uintptr_t prev;        // +0x08: uintptr_t R/W // vtable-call slot(s) slot 1  (R/W cited: 0xe84d764:R, 0xe84d782:W, 0xe84d825:R)
    uintptr_t ptr3;        // +0x10: uintptr_t W  (R/W cited: 0xe84d786:W) mov [rsi+0x10], rsi
    std::uint16_t flags;   // +0x18: std::uint16_t W  (R/W cited: 0xe84d78a:W) mov word ptr [rsi+0x18], 0x101
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84d730_rbp {
    std::uint64_t cookie;  // +0x00: std::uint64_t W  (R/W cited: 0xe84d745:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84d730_rdi {
    std::uint32_t value;   // +0x00: std::uint32_t R  (R/W cited: 0xe84d7a0:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84d730_rsp {
    std::uint8_t pad0x00[0x40]; // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;     // +0x40: std::uint8_t R  (R/W cited: 0xe84d740:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e84d730_rcx, vtable) == 0x0, "sub_0xe84d730 rcx+0x0 field");
static_assert(offsetof(sub_e84d730_rcx, end_ptr) == 0x8, "sub_0xe84d730 rcx+0x8 field");
static_assert(sizeof(sub_e84d730_rcx) >= 0x10, "sub_0xe84d730 rcx sizeof lower bound");

static_assert(offsetof(sub_e84d730_r15, list_head_0) == 0x0, "sub_0xe84d730 r15+0x0 field");
static_assert(offsetof(sub_e84d730_r15, list_head_1) == 0x8, "sub_0xe84d730 r15+0x8 field");
static_assert(offsetof(sub_e84d730_r15, list_head_2) == 0x10, "sub_0xe84d730 r15+0x10 field");
static_assert(offsetof(sub_e84d730_r15, flags) == 0x18, "sub_0xe84d730 r15+0x18 field");
static_assert(offsetof(sub_e84d730_r15, element_value) == 0x1c, "sub_0xe84d730 r15+0x1c field");
static_assert(sizeof(sub_e84d730_r15) >= 0x20, "sub_0xe84d730 r15 sizeof lower bound");

static_assert(offsetof(sub_e84d730_rax, next) == 0x0, "sub_0xe84d730 rax+0x0 field");
static_assert(offsetof(sub_e84d730_rax, prev) == 0x8, "sub_0xe84d730 rax+0x8 field");
static_assert(offsetof(sub_e84d730_rax, ptr3) == 0x10, "sub_0xe84d730 rax+0x10 field");
static_assert(offsetof(sub_e84d730_rax, flags) == 0x18, "sub_0xe84d730 rax+0x18 field");
static_assert(sizeof(sub_e84d730_rax) >= 0x1a, "sub_0xe84d730 rax sizeof lower bound");

static_assert(offsetof(sub_e84d730_rbp, cookie) == 0x0, "sub_0xe84d730 rbp+0x0 field");
static_assert(sizeof(sub_e84d730_rbp) >= 0x8, "sub_0xe84d730 rbp sizeof lower bound");

static_assert(offsetof(sub_e84d730_rdi, value) == 0x0, "sub_0xe84d730 rdi+0x0 field");
static_assert(sizeof(sub_e84d730_rdi) >= 0x4, "sub_0xe84d730 rdi sizeof lower bound");

static_assert(offsetof(sub_e84d730_rsp, f40) == 0x40, "sub_0xe84d730 rsp+0x40 field");
static_assert(sizeof(sub_e84d730_rsp) >= 0x41, "sub_0xe84d730 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage.
// First argument: rcx = self (pointer to sub_e84d730_rcx)
// Return: rax = last sub_4bc9d20 result or sub_a4c70 result
uintptr_t sub_e84d730(sub_e84d730_rcx* self);

} // namespace native::helpers