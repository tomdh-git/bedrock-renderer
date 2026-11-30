#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d2cc0, reverse-engineered from the disassembly
// of [0x56d2cc0, 0x56d2e07), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d2cc0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56d2da3:R, 0x56d2de3:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x56d2dd3:W)
    void* f18;   // // +0x18: void* R/W  (R/W cited: 0x56d2d99:R, 0x56d2ddb:W)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56d2d65:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x56d2d5c:R)
    std::uint8_t pad0x31[0xd7];   // +0x31..+0x107 padding (no observed access)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x56d2d37:R)
    std::uint8_t pad0x109[0x37];   // +0x109..+0x13f padding (no observed access)
    void* f140;   // // +0x140: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 5,slot 40  (R/W cited: 0x56d2d2b:R, 0x56d2d51:W)
    std::uint8_t pad0x148[0x8];   // +0x148..+0x14f padding (no observed access)
    void* f150;   // // +0x150: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 5,slot 40,slot 44,slot 45  (R/W cited: 0x56d2cd6:R, 0x56d2d24:W)
    std::uint8_t pad0x158[0x8];   // +0x158..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t W  (R/W cited: 0x56d2d0e:W)
    void* f168;   // // +0x168: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56d2cc9:R, 0x56d2d19:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d2cc0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56d2d44:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d2cc0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x56d2d77:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56d2cdd:R, 0x56d2da6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56d2d8c:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56d2d47:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d2cc0_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56d2d74:R, 0x56d2d89:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56d2d6e:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56d2d83:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56d2cc0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56d2ded:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56d2cc0_rcx, f0) == 0x0, "sub_0x56d2cc0 rcx+0x0 field");
static_assert(offsetof(sub_56d2cc0_rcx, f10) == 0x10, "sub_0x56d2cc0 rcx+0x10 field");
static_assert(offsetof(sub_56d2cc0_rcx, f18) == 0x18, "sub_0x56d2cc0 rcx+0x18 field");
static_assert(offsetof(sub_56d2cc0_rcx, f28) == 0x28, "sub_0x56d2cc0 rcx+0x28 field");
static_assert(offsetof(sub_56d2cc0_rcx, f30) == 0x30, "sub_0x56d2cc0 rcx+0x30 field");
static_assert(offsetof(sub_56d2cc0_rcx, f108) == 0x108, "sub_0x56d2cc0 rcx+0x108 field");
static_assert(offsetof(sub_56d2cc0_rcx, f140) == 0x140, "sub_0x56d2cc0 rcx+0x140 field");
static_assert(offsetof(sub_56d2cc0_rcx, f150) == 0x150, "sub_0x56d2cc0 rcx+0x150 field");
static_assert(offsetof(sub_56d2cc0_rcx, f160) == 0x160, "sub_0x56d2cc0 rcx+0x160 field");
static_assert(offsetof(sub_56d2cc0_rcx, f168) == 0x168, "sub_0x56d2cc0 rcx+0x168 field");
static_assert(sizeof(sub_56d2cc0_rcx) >= 0x170, "sub_0x56d2cc0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d2cc0_r8, f0) == 0x0, "sub_0x56d2cc0 r8+0x0 field");
static_assert(sizeof(sub_56d2cc0_r8) >= 0x8, "sub_0x56d2cc0 r8 sizeof lower bound");

static_assert(offsetof(sub_56d2cc0_rax, f0) == 0x0, "sub_0x56d2cc0 rax+0x0 field");
static_assert(offsetof(sub_56d2cc0_rax, f8) == 0x8, "sub_0x56d2cc0 rax+0x8 field");
static_assert(offsetof(sub_56d2cc0_rax, f20) == 0x20, "sub_0x56d2cc0 rax+0x20 field");
static_assert(sizeof(sub_56d2cc0_rax) >= 0x28, "sub_0x56d2cc0 rax sizeof lower bound");

static_assert(offsetof(sub_56d2cc0_rdi, f0) == 0x0, "sub_0x56d2cc0 rdi+0x0 field");
static_assert(offsetof(sub_56d2cc0_rdi, f8) == 0x8, "sub_0x56d2cc0 rdi+0x8 field");
static_assert(offsetof(sub_56d2cc0_rdi, fc) == 0xc, "sub_0x56d2cc0 rdi+0xc field");
static_assert(sizeof(sub_56d2cc0_rdi) >= 0x10, "sub_0x56d2cc0 rdi sizeof lower bound");

static_assert(offsetof(sub_56d2cc0_rsp, f20) == 0x20, "sub_0x56d2cc0 rsp+0x20 field");
static_assert(sizeof(sub_56d2cc0_rsp) >= 0x28, "sub_0x56d2cc0 rsp sizeof lower bound");

// Forward declarations for callees
// sub_e935700: string deallocation helper (already lifted)
extern "C" void sub_e935700(void* alloc_ptr, std::uint64_t new_size, void* data_ptr, void* capacity_ptr);
// sub_655cea0: STL boundary function (std::function::~function or similar)
extern "C" void sub_655cea0(void*);
// Vtable call thunk at [0xF99FFA0] -> sub_eea6040 (vtable slot caller)
extern "C" void sub_eea6040(void* this_ptr, void* vtable_slot_fn);
// Invalid parameter handler at [0xF9A8C78]
using invalid_param_handler_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern invalid_param_handler_t g_invalid_param_handler;

// Signature (x64 Microsoft ABI) - [proven]: first argument is rcx (this), no return value used
// 0x56d2cc0  push rsi; 0x56d2cc1  push rdi; 0x56d2cc2  sub rsp,0x28; 0x56d2cc6  mov rsi,rcx
void sub_56d2cc0(void* self);

} // namespace native::helpers