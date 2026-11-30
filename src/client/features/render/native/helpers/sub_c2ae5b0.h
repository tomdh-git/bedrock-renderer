#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2ae5b0, reverse-engineered from the disassembly
// of [0xc2ae5b0, 0xc2ae6b5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Field types were corrected to match the access width proved by the listing:
// rcx outputs are written with 64-byte stores (mov [rsi+0x268..0x288], rax/rcx/rdx/r8/r9),
// so they are uintptr_t (8 bytes) at their observed offsets, not single bytes.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae5b0_rcx {
    std::uint8_t pad0x00[0x268];   // +0x00..+0x267 padding (no observed access)
    uintptr_t base0_vt18;   // +0x268: uintptr_t W  (R/W cited: 0xc2ae68b:W) = [rdi+0x0] then [+0x18], also the return value
    uintptr_t base16_vt18;   // +0x270: uintptr_t W  (R/W cited: 0xc2ae692:W) = [rdi+0x10] then [+0x18]
    uintptr_t base32_vt18;   // +0x278: uintptr_t W  (R/W cited: 0xc2ae699:W) = [rdi+0x20] then [+0x18]
    uintptr_t base48_vt18;   // +0x280: uintptr_t W  (R/W cited: 0xc2ae6a0:W) = [rdi+0x30] then [+0x18]
    uintptr_t base64_vt18;   // +0x288: uintptr_t W  (R/W cited: 0xc2ae6a7:W) = [rdi+0x40] then [+0x18]
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2ae5b0_rdx {
    void* base0_vtable;   // +0x00: void* R  (R/W cited: 0xc2ae635:R) = [rdi+0x0]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    uintptr_t base16_ptr;   // +0x10: uintptr_t R  (R/W cited: 0xc2ae5de:R, 0xc2ae645:R) = [rdi+0x10]
    void* base16_vt18;   // +0x18: void* R // derived vtable slot (R/W cited: 0xc2ae65f:R) = [base16_ptr+0x18]
    void* base32_ptr;   // +0x20: void* R  (R/W cited: 0xc2ae5f7:R, 0xc2ae656:R) = [rdi+0x20]
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* base48_ptr;   // +0x30: void* R  (R/W cited: 0xc2ae610:R, 0xc2ae667:R) = [rdi+0x30]
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    void* base64_ptr;   // +0x40: void* R  (R/W cited: 0xc2ae629:R, 0xc2ae679:R) = [rdi+0x40]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8 holds [rdi+0x30]; f18 = [r8+0x18] = base48_vt18.
#pragma pack(push, 1)
struct sub_c2ae5b0_r8 {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    uintptr_t base48_vt18;   // +0x18: uintptr_t R  (R/W cited: 0xc2ae670:R) = [r8+0x18]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// r9 holds [rdi+0x40]; f18 = [r9+0x18] = base64_vt18.
#pragma pack(push, 1)
struct sub_c2ae5b0_r9 {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    uintptr_t base64_vt18;   // +0x18: uintptr_t R  (R/W cited: 0xc2ae682:R) = [r9+0x18]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax holds [rdi] (or 0); f18 = [rax+0x18] = base0_vt18, the return value.
#pragma pack(push, 1)
struct sub_c2ae5b0_rax {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    uintptr_t base0_vt18;   // +0x18: uintptr_t R  (R/W cited: 0xc2ae63d:R, 0xc2ae64e:R) = [rax+0x18]
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c2ae5b0_rcx, base0_vt18) == 0x268, "sub_0xc2ae5b0 rcx+0x268 field");
static_assert(offsetof(sub_c2ae5b0_rcx, base16_vt18) == 0x270, "sub_0xc2ae5b0 rcx+0x270 field");
static_assert(offsetof(sub_c2ae5b0_rcx, base32_vt18) == 0x278, "sub_0xc2ae5b0 rcx+0x278 field");
static_assert(offsetof(sub_c2ae5b0_rcx, base48_vt18) == 0x280, "sub_0xc2ae5b0 rcx+0x280 field");
static_assert(offsetof(sub_c2ae5b0_rcx, base64_vt18) == 0x288, "sub_0xc2ae5b0 rcx+0x288 field");
static_assert(sizeof(sub_c2ae5b0_rcx) >= 0x290, "sub_0xc2ae5b0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_rdx, base0_vtable) == 0x0, "sub_0xc2ae5b0 rdx+0x0 field");
static_assert(offsetof(sub_c2ae5b0_rdx, base16_ptr) == 0x10, "sub_0xc2ae5b0 rdx+0x10 field");
static_assert(offsetof(sub_c2ae5b0_rdx, base16_vt18) == 0x18, "sub_0xc2ae5b0 rdx+0x18 field");
static_assert(offsetof(sub_c2ae5b0_rdx, base32_ptr) == 0x20, "sub_0xc2ae5b0 rdx+0x20 field");
static_assert(offsetof(sub_c2ae5b0_rdx, base48_ptr) == 0x30, "sub_0xc2ae5b0 rdx+0x30 field");
static_assert(offsetof(sub_c2ae5b0_rdx, base64_ptr) == 0x40, "sub_0xc2ae5b0 rdx+0x40 field");
static_assert(sizeof(sub_c2ae5b0_rdx) >= 0x48, "sub_0xc2ae5b0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_r8, base48_vt18) == 0x18, "sub_0xc2ae5b0 r8+0x18 field");
static_assert(sizeof(sub_c2ae5b0_r8) >= 0x20, "sub_0xc2ae5b0 r8 sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_r9, base64_vt18) == 0x18, "sub_0xc2ae5b0 r9+0x18 field");
static_assert(sizeof(sub_c2ae5b0_r9) >= 0x20, "sub_0xc2ae5b0 r9 sizeof lower bound");

static_assert(offsetof(sub_c2ae5b0_rax, base0_vt18) == 0x18, "sub_0xc2ae5b0 rax+0x18 field");
static_assert(sizeof(sub_c2ae5b0_rax) >= 0x20, "sub_0xc2ae5b0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI).
// 0xc2ae5b0  push rsi; 0xc2ae5b1  push rdi; 0xc2ae5b2  sub rsp,0x28; 0xc2ae5b6  mov rdi,rdx; 0xc2ae5b9  mov rsi,rcx
// rcx = output state (written at +0x268..+0x288), rdx = input object (read at +0x0..+0x40).
// Returns uintptr_t: [input->base0_vtable+0x18] or 0 when base0_vtable is null.
uintptr_t sub_c2ae5b0(sub_c2ae5b0_rcx* out_state, sub_c2ae5b0_rdx* in_obj);

// sub_c2ae800 is a callee outside the lift set (not in native_functions.tsv). Its signature
// is proven by the call sites: rcx = sub_c2635e0 result, rdx = in_obj + {0x10,0x20,0x30,0x40};
// its return value is never read. Called through native::Boundary via imageBase()+0xc2ae800
// (defined in sub_c2ae5b0.cpp).

} // namespace native::helpers
