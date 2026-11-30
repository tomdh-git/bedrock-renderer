#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66bf150, reverse-engineered from the disassembly
// of [0x66bf150, 0x66bf290), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf150_rcx {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    std::uint8_t f118;             // +0x118: std::uint8_t R (R/W cited: 0x66bf21d:R)
    std::uint8_t pad0x119[0xf];    // +0x119..+0x127 padding (no observed access)
    std::uint64_t f128;            // +0x128: std::uint64_t R (R/W cited: 0x66bf22c:R)
    std::uint8_t pad0x130[0x28];   // +0x130..+0x157 padding (no observed access)
    std::uint8_t f158;             // +0x158: std::uint8_t R (R/W cited: 0x66bf214:R)
    std::uint8_t pad0x159[0xf];    // +0x159..+0x167 padding (no observed access)
    void* f168;                    // +0x168: void* R // vtable-call slot(s) slot 1 (R/W cited: 0x66bf19e:R, 0x66bf1aa:R)
    std::uint64_t f170;            // +0x170: std::uint64_t R (R/W cited: 0x66bf1b1:R)
    std::uint8_t pad0x178[0x18];   // +0x178..+0x18f padding (no observed access)
    void* f190;                    // +0x190: void* R // vtable-call slot(s) slot 0,slot 2 (R/W cited: 0x66bf167:R)
    std::uint8_t f198;             // +0x198: std::uint8_t R (R/W cited: 0x66bf15e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf150_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W (R/W cited: 0x66bf208:W)
    std::uint64_t f10;     // +0x10: std::uint64_t W (R/W cited: 0x66bf20c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf150_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1 (R/W cited: 0x66bf17c:R, 0x66bf1e1:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1 (R/W cited: 0x66bf191:R, 0x66bf1f6:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf150_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 2 (R/W cited: 0x66bf1cf:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t R (R/W cited: 0x66bf1c9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf150_rdi {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0 (R/W cited: 0x66bf179:R, 0x66bf18e:R, 0x66bf1de:R, 0x66bf1f3:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (R/W cited: 0x66bf173:RW, 0x66bf1d8:RW)
    std::uint32_t f0c;   // +0x0c: std::uint32_t RW (R/W cited: 0x66bf188:RW, 0x66bf1ed:RW)
    std::uint64_t f10;   // +0x10: std::uint64_t W (R/W cited: 0x66bf262:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf150_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W (R/W cited: 0x66bf276:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66bf150_rcx, f118) == 0x118, "sub_0x66bf150 rcx+0x118 field");
static_assert(offsetof(sub_66bf150_rcx, f128) == 0x128, "sub_0x66bf150 rcx+0x128 field");
static_assert(offsetof(sub_66bf150_rcx, f158) == 0x158, "sub_0x66bf150 rcx+0x158 field");
static_assert(offsetof(sub_66bf150_rcx, f168) == 0x168, "sub_0x66bf150 rcx+0x168 field");
static_assert(offsetof(sub_66bf150_rcx, f170) == 0x170, "sub_0x66bf150 rcx+0x170 field");
static_assert(offsetof(sub_66bf150_rcx, f190) == 0x190, "sub_0x66bf150 rcx+0x190 field");
static_assert(offsetof(sub_66bf150_rcx, f198) == 0x198, "sub_0x66bf150 rcx+0x198 field");
static_assert(sizeof(sub_66bf150_rcx) >= 0x199, "sub_0x66bf150 rcx sizeof lower bound");

static_assert(offsetof(sub_66bf150_r14, f0) == 0x0, "sub_0x66bf150 r14+0x0 field");
static_assert(offsetof(sub_66bf150_r14, f10) == 0x10, "sub_0x66bf150 r14+0x10 field");
static_assert(sizeof(sub_66bf150_r14) >= 0x18, "sub_0x66bf150 r14 sizeof lower bound");

static_assert(offsetof(sub_66bf150_rax, f0) == 0x0, "sub_0x66bf150 rax+0x0 field");
static_assert(offsetof(sub_66bf150_rax, f8) == 0x8, "sub_0x66bf150 rax+0x8 field");
static_assert(sizeof(sub_66bf150_rax) >= 0x10, "sub_0x66bf150 rax sizeof lower bound");

static_assert(offsetof(sub_66bf150_rbx, f8) == 0x8, "sub_0x66bf150 rbx+0x8 field");
static_assert(offsetof(sub_66bf150_rbx, f18) == 0x18, "sub_0x66bf150 rbx+0x18 field");
static_assert(sizeof(sub_66bf150_rbx) >= 0x19, "sub_0x66bf150 rbx sizeof lower bound");

static_assert(offsetof(sub_66bf150_rdi, f0) == 0x0, "sub_0x66bf150 rdi+0x0 field");
static_assert(offsetof(sub_66bf150_rdi, f8) == 0x8, "sub_0x66bf150 rdi+0x8 field");
static_assert(offsetof(sub_66bf150_rdi, f0c) == 0xc, "sub_0x66bf150 rdi+0xc field");
static_assert(offsetof(sub_66bf150_rdi, f10) == 0x10, "sub_0x66bf150 rdi+0x10 field");
static_assert(sizeof(sub_66bf150_rdi) >= 0x18, "sub_0x66bf150 rdi sizeof lower bound");

static_assert(offsetof(sub_66bf150_rsp, f20) == 0x20, "sub_0x66bf150 rsp+0x20 field");
static_assert(sizeof(sub_66bf150_rsp) >= 0x28, "sub_0x66bf150 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66bf150  push r15; 0x66bf152  push r14; 0x66bf154  push rsi; 0x66bf155  push rdi
uintptr_t sub_66bf150(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
