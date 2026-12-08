#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80f820, reverse-engineered from the disassembly
// of [0xe80f820, 0xe8100a9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe80f9a0:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe80f8c4:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0xe80fe44:R)
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xe80f894:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe80f877:W, 0xe80f885:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xe80f873:W, 0xe80f888:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80faa3:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_r13 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80f960:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80f9f6:R, 0xe80fc2e:R, 0xe80fc68:W, 0xe80fcc8:R, 0xe80feac:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe80fa62:R, 0xe80fba6:R, 0xe80fd9b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80f963:R, 0xe80f9f9:R, 0xe80faa6:R, 0xe80fc31:R, 0xe80feaf:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0b: std::uint8_t R  (R/W cited: 0xe80fe10:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f10;   // // +0x10: std::uint16_t R/W  (R/W cited: 0xe80fc6c:W, 0xe80fccc:R)
    std::uint8_t f12;   // // +0x12: std::uint8_t R/W  (R/W cited: 0xe80fc73:W, 0xe80fcaf:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rbp {
    std::uint8_t pad0x00[0x48];   // +0x00..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xe80f859:W, 0xe80ff6a:R, 0xe80ffa9:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0xe80f8d5:W, 0xe80f8fd:R, 0xe80fac0:W, 0xe80faf6:R, 0xe80fafc:R, 0xe80fbe5:R)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding (no observed access)
    void* f60;   // // +0x60: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80f8d1:W, 0xe80fac7:W, 0xe80fb00:R)
    void* f68;   // // +0x68: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80facb:W, 0xe80faf1:R, 0xe80fbd7:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0xe80f87a:R, 0xe80f8aa:W, 0xe80fa43:R, 0xe80fa5e:R, 0xe80fb54:R, 0xe80fb7b:R, 0xe80fb85:R, 0xe80fca0:R, 0xe80fcba:R, 0xe80fcc4:R, 0xe80fd56:R, 0xe80fd70:R, 0xe80fd7a:R, 0xe80fdf4:R, 0xe80fe1b:R, 0xe80fe25:R, 0xe80ff5d:R, 0xe80ff8b:R, 0xe80ff95:R)
    std::uint8_t pad0x78[0x8];   // +0x78..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80f87e:R, 0xe80f8ae:W, 0xe80fb36:R, 0xe80fb74:W, 0xe80fc78:R, 0xe80fcb3:W, 0xe80fd38:R, 0xe80fd69:W, 0xe80fdcc:R, 0xe80fe14:W, 0xe80ff3f:R, 0xe80ff84:W)
    void* f88;   // // +0x88: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe80f8b9:W, 0xe80fa4d:R, 0xe80fb3d:R, 0xe80fc7f:R, 0xe80fd3f:R, 0xe80fdd3:R, 0xe80ff46:R)
    std::uint8_t pad0x90[0x8];   // +0x90..+0x97 padding (no observed access)
    std::uint64_t f98;   // // +0x98: std::uint64_t W  (R/W cited: 0xe80f842:W)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R/W  (R/W cited: 0xe80f83b:W, 0xe81005b:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0xe80f865:R, 0xe80f88c:RW)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe80f869:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rsi {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xe80fcec:R, 0xe80fef0:R, 0xe80ffbb:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xe80fa0a:R, 0xe80febc:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80f820_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe80fb4f:W, 0xe80fc92:W, 0xe80fd51:W, 0xe80fde6:W, 0xe80ff58:W, 0xe81007c:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe80f833:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80f820_rcx, f0) == 0x0, "sub_0xe80f820 rcx+0x0 field");
static_assert(offsetof(sub_e80f820_rcx, f8) == 0x8, "sub_0xe80f820 rcx+0x8 field");
static_assert(offsetof(sub_e80f820_rcx, f10) == 0x10, "sub_0xe80f820 rcx+0x10 field");
static_assert(offsetof(sub_e80f820_rcx, f18) == 0x18, "sub_0xe80f820 rcx+0x18 field");
static_assert(sizeof(sub_e80f820_rcx) >= 0x20, "sub_0xe80f820 rcx sizeof lower bound");

static_assert(offsetof(sub_e80f820_rdx, f0) == 0x0, "sub_0xe80f820 rdx+0x0 field");
static_assert(offsetof(sub_e80f820_rdx, f10) == 0x10, "sub_0xe80f820 rdx+0x10 field");
static_assert(sizeof(sub_e80f820_rdx) >= 0x20, "sub_0xe80f820 rdx sizeof lower bound");

static_assert(offsetof(sub_e80f820_r8, f0) == 0x0, "sub_0xe80f820 r8+0x0 field");
static_assert(sizeof(sub_e80f820_r8) >= 0x8, "sub_0xe80f820 r8 sizeof lower bound");

static_assert(offsetof(sub_e80f820_r13, f0) == 0x0, "sub_0xe80f820 r13+0x0 field");
static_assert(sizeof(sub_e80f820_r13) >= 0x8, "sub_0xe80f820 r13 sizeof lower bound");

static_assert(offsetof(sub_e80f820_rax, f0) == 0x0, "sub_0xe80f820 rax+0x0 field");
static_assert(offsetof(sub_e80f820_rax, f10) == 0x10, "sub_0xe80f820 rax+0x10 field");
static_assert(offsetof(sub_e80f820_rax, f12) == 0x12, "sub_0xe80f820 rax+0x12 field");
static_assert(sizeof(sub_e80f820_rax) >= 0x13, "sub_0xe80f820 rax sizeof lower bound");

static_assert(offsetof(sub_e80f820_rbp, f48) == 0x48, "sub_0xe80f820 rbp+0x48 field");
static_assert(offsetof(sub_e80f820_rbp, f50) == 0x50, "sub_0xe80f820 rbp+0x50 field");
static_assert(offsetof(sub_e80f820_rbp, f60) == 0x60, "sub_0xe80f820 rbp+0x60 field");
static_assert(offsetof(sub_e80f820_rbp, f68) == 0x68, "sub_0xe80f820 rbp+0x68 field");
static_assert(offsetof(sub_e80f820_rbp, f70) == 0x70, "sub_0xe80f820 rbp+0x70 field");
static_assert(offsetof(sub_e80f820_rbp, f80) == 0x80, "sub_0xe80f820 rbp+0x80 field");
static_assert(offsetof(sub_e80f820_rbp, f88) == 0x88, "sub_0xe80f820 rbp+0x88 field");
static_assert(offsetof(sub_e80f820_rbp, f98) == 0x98, "sub_0xe80f820 rbp+0x98 field");
static_assert(offsetof(sub_e80f820_rbp, fa0) == 0xa0, "sub_0xe80f820 rbp+0xa0 field");
static_assert(sizeof(sub_e80f820_rbp) >= 0xa1, "sub_0xe80f820 rbp sizeof lower bound");

static_assert(offsetof(sub_e80f820_rbx, f8) == 0x8, "sub_0xe80f820 rbx+0x8 field");
static_assert(offsetof(sub_e80f820_rbx, f10) == 0x10, "sub_0xe80f820 rbx+0x10 field");
static_assert(sizeof(sub_e80f820_rbx) >= 0x11, "sub_0xe80f820 rbx sizeof lower bound");

static_assert(offsetof(sub_e80f820_rsi, f1) == 0x1, "sub_0xe80f820 rsi+0x1 field");
static_assert(offsetof(sub_e80f820_rsi, f28) == 0x28, "sub_0xe80f820 rsi+0x28 field");
static_assert(sizeof(sub_e80f820_rsi) >= 0x29, "sub_0xe80f820 rsi sizeof lower bound");

static_assert(offsetof(sub_e80f820_rsp, f20) == 0x20, "sub_0xe80f820 rsp+0x20 field");
static_assert(offsetof(sub_e80f820_rsp, f80) == 0x80, "sub_0xe80f820 rsp+0x80 field");
static_assert(sizeof(sub_e80f820_rsp) >= 0x81, "sub_0xe80f820 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), from the prologue and use of rcx/rdx:
//   rcx = first node of the linked list (a0), rdx = destination vector (a1).
// 0xe80f820  push rbp; 0xe80f821  push r15; 0xe80f823  push r14; 0xe80f825  push r13
// 0xe80f84d  mov rdi,rcx; 0xe80f859  mov [rbp+0x48],rdx
// Returns nothing: 0xe810075  ret (no value set on the exit path).
void sub_e80f820(void* a0, void* a1);

} // namespace native::helpers
