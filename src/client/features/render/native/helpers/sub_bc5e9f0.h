#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc5e9f0, reverse-engineered from the disassembly
// of [0xbc5e9f0, 0xbc5eb0c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc5e9f0_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xbc5ea0e:W, 0xbc5ea63:W, 0xbc5eaa9:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0xbc5ea14:W, 0xbc5ea69:W, 0xbc5eaaf:W)
    std::uint64_t f18;   // // +0x18: std::uint64_t W  (R/W cited: 0xbc5ea18:W, 0xbc5ea6d:W, 0xbc5eab3:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbc5eb03:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc5e9f0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc5ea08:R, 0xbc5ea43:R, 0xbc5ea5d:R, 0xbc5eaa3:R, 0xbc5eadb:R, 0xbc5eae8:R, 0xbc5eaf6:R, 0xbc5eb00:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc5e9f0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc5ea0b:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xbc5ea20:R, 0xbc5ea2c:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc5ea24:R, 0xbc5ea28:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc5e9f0_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc5ea46:R, 0xbc5ea53:W, 0xbc5ea60:R, 0xbc5eaa6:R, 0xbc5eade:R, 0xbc5eae1:W, 0xbc5eaeb:R, 0xbc5eaef:W, 0xbc5eaf9:R, 0xbc5eafc:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0xbc5ea75:R, 0xbc5ea7d:R, 0xbc5eabb:R, 0xbc5eac7:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc5ea4a:R, 0xbc5ea4f:W, 0xbc5ea79:R, 0xbc5ea81:R, 0xbc5eabf:R, 0xbc5eac3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc5e9f0_rcx, f0) == 0x0, "sub_0xbc5e9f0 rcx+0x0 field");
static_assert(offsetof(sub_bc5e9f0_rcx, f8) == 0x8, "sub_0xbc5e9f0 rcx+0x8 field");
static_assert(offsetof(sub_bc5e9f0_rcx, f18) == 0x18, "sub_0xbc5e9f0 rcx+0x18 field");
static_assert(offsetof(sub_bc5e9f0_rcx, f20) == 0x20, "sub_0xbc5e9f0 rcx+0x20 field");
static_assert(sizeof(sub_bc5e9f0_rcx) >= 0x21, "sub_0xbc5e9f0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc5e9f0_rdx, f0) == 0x0, "sub_0xbc5e9f0 rdx+0x0 field");
static_assert(sizeof(sub_bc5e9f0_rdx) >= 0x8, "sub_0xbc5e9f0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc5e9f0_r8, f0) == 0x0, "sub_0xbc5e9f0 r8+0x0 field");
static_assert(offsetof(sub_bc5e9f0_r8, f8) == 0x8, "sub_0xbc5e9f0 r8+0x8 field");
static_assert(offsetof(sub_bc5e9f0_r8, f10) == 0x10, "sub_0xbc5e9f0 r8+0x10 field");
static_assert(sizeof(sub_bc5e9f0_r8) >= 0x18, "sub_0xbc5e9f0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc5e9f0_rax, f0) == 0x0, "sub_0xbc5e9f0 rax+0x0 field");
static_assert(offsetof(sub_bc5e9f0_rax, f10) == 0x10, "sub_0xbc5e9f0 rax+0x10 field");
static_assert(sizeof(sub_bc5e9f0_rax) >= 0x20, "sub_0xbc5e9f0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc5e9f0  push rsi; 0xbc5e9f1  sub rsp,0x20; 0xbc5e9f5  mov rsi,rdx; 0xbc5e9f8  lea rax,[0xF4413C4]
uintptr_t sub_bc5e9f0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
