#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c29cbd0, reverse-engineered from the disassembly
// of [0xc29cbd0, 0xc29cfa8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29cbd0_r8 {
    void* f0[2];   // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xc29cd55:R, 0xc29cd6a:R, 0xc29ce3d:R, 0xc29ced2:R, 0xc29cf42:R)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R  (R/W cited: 0xc29cd06:R, 0xc29cd19:R, 0xc29ced5:R, 0xc29cf45:R)
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xc29cd24:R, 0xc29cd31:R)
    std::uint8_t pad0x28[0x260];   // +0x28..+0x287 padding (no observed access)
    std::uint64_t f288;   // +0x288: std::uint64_t R  (R/W cited: 0xc29ccaa:R)
    std::uint8_t pad0x290[0x8];   // +0x290..+0x297 padding (no observed access)
    std::uint64_t f298;   // +0x298: std::uint64_t R  (R/W cited: 0xc29ccb2:R)
    std::uint8_t pad0x2a0[0x10];   // +0x2a0..+0x2af padding (no observed access)
    std::uint8_t f2b0;   // +0x2b0: std::uint8_t R  (R/W cited: 0xc29cca2:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29cbd0_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xc29cd58:R, 0xc29cea0:R)
    void* f8;   // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 3,slot 4  (R/W cited: 0xc29cd2d:RW, 0xc29cd6d:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R/W cited: 0xc29cea3:R)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (R/W cited: 0xc29cd46:W)
    std::uint8_t pad0x29[0x2f];   // +0x29..+0x57 padding (no observed access)
    std::uint64_t f58;   // +0x58: std::uint64_t R  (R/W cited: 0xc29ce71:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29cbd0_rbp {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0xc29ce65:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint16_t f8;   // +0x08: std::uint16_t R  (R/W cited: 0xc29cefc:R, 0xc29cf6c:R)
    std::uint8_t pad0x0a[0x16];   // +0x0a..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W  (R/W cited: 0xc29ce6d:W, 0xc29ce8d:R)
    void* f28;   // +0x28: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xc29cbf6:W, 0xc29cd42:R, 0xc29cee1:R, 0xc29cf51:R)
    void* f30;   // +0x30: void* R/W  (R/W cited: 0xc29cbfa:W, 0xc29cc90:R, 0xc29ce59:W, 0xc29ceb1:R, 0xc29cf28:W, 0xc29cf3a:R)
    std::uint64_t f38;   // +0x38: std::uint64_t R/W  (R/W cited: 0xc29cc2d:W, 0xc29cd37:R, 0xc29cd95:R, 0xc29ce61:W, 0xc29cead:R, 0xc29cf2c:W, 0xc29cf7c:R, 0xc29cf82:W, 0xc29cf91:W)
    std::uint64_t f40;   // +0x40: std::uint64_t W  (R/W cited: 0xc29cbeb:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29cbd0_rdi {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0xc29cee5:W, 0xc29cf55:W)
    std::uint8_t pad0x01[0x1];   // +0x01..+0x01 padding (no observed access)
    std::uint64_t f2[2];   // +0x02: std::uint64_t[2] W  (R/W cited: 0xc29cef2:W, 0xc29cf62:W)
    std::uint64_t f12[2];   // +0x12: std::uint64_t[2] W  (R/W cited: 0xc29cef7:W, 0xc29cf67:W)
    std::uint8_t f22;   // +0x22: std::uint8_t W  (R/W cited: 0xc29cf00:W, 0xc29cf70:W)
    std::uint8_t pad0x23[0x1];   // +0x23..+0x23 padding (no observed access)
    std::uint8_t f24;   // +0x24: std::uint8_t W  (R/W cited: 0xc29cf04:W, 0xc29cf74:W)
    std::uint8_t pad0x25[0x3];   // +0x25..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (R/W cited: 0xc29cf08:W, 0xc29cf78:W)
    std::uint8_t pad0x29[0x23];   // +0x29..+0x4b padding (no observed access)
    std::uint32_t f4c;   // +0x4c: std::uint32_t R/W  (R/W cited: 0xc29ce01:R, 0xc29cf95:W)
    std::uint8_t pad0x50[0x18];   // +0x50..+0x67 padding (no observed access)
    std::uint32_t f68;   // +0x68: std::uint32_t R/W  (R/W cited: 0xc29ce19:R, 0xc29ce36:W)
    std::uint8_t f6c;   // +0x6c: std::uint8_t R  (R/W cited: 0xc29cf22:R)
    std::uint8_t f6d;   // +0x6d: std::uint8_t W  (R/W cited: 0xc29ce15:W)
    std::uint16_t f6e;   // +0x6e: std::uint16_t R  (R/W cited: 0xc29cec2:R, 0xc29cec8:R, 0xc29cf3e:R)
    std::uint8_t pad0x70[0x18];   // +0x70..+0x87 padding (no observed access)
    std::uint8_t f88;   // +0x88: std::uint8_t R  (R/W cited: 0xc29ce0e:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame base) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c29cbd0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xc29cbe3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c29cbd0_r8, f0) == 0x0, "sub_0xc29cbd0 r8+0x0 field");
static_assert(offsetof(sub_c29cbd0_r8, f10) == 0x10, "sub_0xc29cbd0 r8+0x10 field");
static_assert(offsetof(sub_c29cbd0_r8, f20) == 0x20, "sub_0xc29cbd0 r8+0x20 field");
static_assert(offsetof(sub_c29cbd0_r8, f288) == 0x288, "sub_0xc29cbd0 r8+0x288 field");
static_assert(offsetof(sub_c29cbd0_r8, f298) == 0x298, "sub_0xc29cbd0 r8+0x298 field");
static_assert(offsetof(sub_c29cbd0_r8, f2b0) == 0x2b0, "sub_0xc29cbd0 r8+0x2b0 field");
static_assert(sizeof(sub_c29cbd0_r8) >= 0x2b1, "sub_0xc29cbd0 r8 sizeof lower bound");

static_assert(offsetof(sub_c29cbd0_rax, f0) == 0x0, "sub_0xc29cbd0 rax+0x0 field");
static_assert(offsetof(sub_c29cbd0_rax, f8) == 0x8, "sub_0xc29cbd0 rax+0x8 field");
static_assert(offsetof(sub_c29cbd0_rax, f20) == 0x20, "sub_0xc29cbd0 rax+0x20 field");
static_assert(offsetof(sub_c29cbd0_rax, f28) == 0x28, "sub_0xc29cbd0 rax+0x28 field");
static_assert(offsetof(sub_c29cbd0_rax, f58) == 0x58, "sub_0xc29cbd0 rax+0x58 field");
static_assert(sizeof(sub_c29cbd0_rax) >= 0x60, "sub_0xc29cbd0 rax sizeof lower bound");

static_assert(offsetof(sub_c29cbd0_rbp, f0) == 0x0, "sub_0xc29cbd0 rbp+0x0 field");
static_assert(offsetof(sub_c29cbd0_rbp, f8) == 0x8, "sub_0xc29cbd0 rbp+0x8 field");
static_assert(offsetof(sub_c29cbd0_rbp, f20) == 0x20, "sub_0xc29cbd0 rbp+0x20 field");
static_assert(offsetof(sub_c29cbd0_rbp, f28) == 0x28, "sub_0xc29cbd0 rbp+0x28 field");
static_assert(offsetof(sub_c29cbd0_rbp, f30) == 0x30, "sub_0xc29cbd0 rbp+0x30 field");
static_assert(offsetof(sub_c29cbd0_rbp, f38) == 0x38, "sub_0xc29cbd0 rbp+0x38 field");
static_assert(offsetof(sub_c29cbd0_rbp, f40) == 0x40, "sub_0xc29cbd0 rbp+0x40 field");
static_assert(sizeof(sub_c29cbd0_rbp) >= 0x48, "sub_0xc29cbd0 rbp sizeof lower bound");

static_assert(offsetof(sub_c29cbd0_rdi, f0) == 0x0, "sub_0xc29cbd0 rdi+0x0 field");
static_assert(offsetof(sub_c29cbd0_rdi, f2) == 0x2, "sub_0xc29cbd0 rdi+0x2 field");
static_assert(offsetof(sub_c29cbd0_rdi, f12) == 0x12, "sub_0xc29cbd0 rdi+0x12 field");
static_assert(offsetof(sub_c29cbd0_rdi, f22) == 0x22, "sub_0xc29cbd0 rdi+0x22 field");
static_assert(offsetof(sub_c29cbd0_rdi, f24) == 0x24, "sub_0xc29cbd0 rdi+0x24 field");
static_assert(offsetof(sub_c29cbd0_rdi, f28) == 0x28, "sub_0xc29cbd0 rdi+0x28 field");
static_assert(offsetof(sub_c29cbd0_rdi, f4c) == 0x4c, "sub_0xc29cbd0 rdi+0x4c field");
static_assert(offsetof(sub_c29cbd0_rdi, f68) == 0x68, "sub_0xc29cbd0 rdi+0x68 field");
static_assert(offsetof(sub_c29cbd0_rdi, f6c) == 0x6c, "sub_0xc29cbd0 rdi+0x6c field");
static_assert(offsetof(sub_c29cbd0_rdi, f6d) == 0x6d, "sub_0xc29cbd0 rdi+0x6d field");
static_assert(offsetof(sub_c29cbd0_rdi, f6e) == 0x6e, "sub_0xc29cbd0 rdi+0x6e field");
static_assert(offsetof(sub_c29cbd0_rdi, f88) == 0x88, "sub_0xc29cbd0 rdi+0x88 field");
static_assert(sizeof(sub_c29cbd0_rdi) >= 0x89, "sub_0xc29cbd0 rdi sizeof lower bound");

static_assert(offsetof(sub_c29cbd0_rsp, f80) == 0x80, "sub_0xc29cbd0 rsp+0x80 field");
static_assert(sizeof(sub_c29cbd0_rsp) >= 0x81, "sub_0xc29cbd0 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
uintptr_t sub_abd50(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_5f6920(void* rcx, void* rdx);

// Boundary callees (signatures from disassembly analysis)
using sub_e943178_t = void(*)(void* rcx);
using sub_e94319c_t = void(*)(void* rcx);
using sub_eec59f0_t = int(*)(void* rcx);
using sub_eec5a00_t = void(*)(void* rcx, int ecx);
using sub_eec5a10_t = void(*)(void* rcx);
using sub_c2a2d30_t = void(*)(void* rcx);

// Function signature: rcx = a1 (this), rdx = a2, r8 = a3 (64-bit key)
uintptr_t sub_c29cbd0(void* a1, void* a2, std::uint64_t a3);

} // namespace native::helpers