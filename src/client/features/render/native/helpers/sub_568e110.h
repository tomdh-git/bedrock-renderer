#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568e110, reverse-engineered from the disassembly
// of [0x568e110, 0x568e554), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568e18b:R, 0x568e229:R, 0x568e2c7:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x568e2f5:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x568e290:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x568e21c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x568e13c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x568e178:R, 0x568e1ba:R, 0x568e260:R, 0x568e2d9:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568e174:R, 0x568e26d:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568e170:R, 0x568e271:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x568e27a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x568e294:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x568e2e9:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x568e2a5:W, 0x568e379:R, 0x568e398:R, 0x568e3a9:R, 0x568e46a:W, 0x568e498:R, 0x568e4ba:R, 0x568e4c8:R, 0x568e4cb:R, 0x568e4dd:R, 0x568e51c:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x568e33e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x568e2a9:W, 0x568e3c6:R, 0x568e471:W, 0x568e4c2:RW, 0x568e4e0:R, 0x568e523:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568e4d7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x568e2b2:W, 0x568e478:W, 0x568e4f0:W, 0x568e52a:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x568e4f4:W, 0x568e50e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568e47d:W, 0x568e4fc:W, 0x568e52f:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568e1e8:R, 0x568e1fe:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x568e1e1:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568e1f7:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x568e1d9:R, 0x568e1eb:R, 0x568e28c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568e201:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x568e3ac:W, 0x568e3b9:R, 0x568e3d3:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x568e147:W, 0x568e462:R, 0x568e514:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x568e14b:W, 0x568e466:R, 0x568e518:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x568e191:W, 0x568e22c:W, 0x568e375:R, 0x568e46d:R, 0x568e51f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568e12b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568e2dd:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568e2e0:R, 0x568e316:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568e3a6:R, 0x568e3c3:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x568e3a0:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568e3bd:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e110_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x568e123:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568e110_rdx, f0) == 0x0, "sub_0x568e110 rdx+0x0 field");
static_assert(offsetof(sub_568e110_rdx, f10) == 0x10, "sub_0x568e110 rdx+0x10 field");
static_assert(offsetof(sub_568e110_rdx, f3c) == 0x3c, "sub_0x568e110 rdx+0x3c field");
static_assert(sizeof(sub_568e110_rdx) >= 0x3e, "sub_0x568e110 rdx sizeof lower bound");

static_assert(offsetof(sub_568e110_r8, f0) == 0x0, "sub_0x568e110 r8+0x0 field");
static_assert(offsetof(sub_568e110_r8, f40) == 0x40, "sub_0x568e110 r8+0x40 field");
static_assert(sizeof(sub_568e110_r8) >= 0x48, "sub_0x568e110 r8 sizeof lower bound");

static_assert(offsetof(sub_568e110_r9, f0) == 0x0, "sub_0x568e110 r9+0x0 field");
static_assert(offsetof(sub_568e110_r9, f10) == 0x10, "sub_0x568e110 r9+0x10 field");
static_assert(offsetof(sub_568e110_r9, f18) == 0x18, "sub_0x568e110 r9+0x18 field");
static_assert(offsetof(sub_568e110_r9, f28) == 0x28, "sub_0x568e110 r9+0x28 field");
static_assert(offsetof(sub_568e110_r9, f6a0) == 0x6a0, "sub_0x568e110 r9+0x6a0 field");
static_assert(offsetof(sub_568e110_r9, f8b0) == 0x8b0, "sub_0x568e110 r9+0x8b0 field");
static_assert(sizeof(sub_568e110_r9) >= 0x8b8, "sub_0x568e110 r9 sizeof lower bound");

static_assert(offsetof(sub_568e110_r12, f0) == 0x0, "sub_0x568e110 r12+0x0 field");
static_assert(offsetof(sub_568e110_r12, f8) == 0x8, "sub_0x568e110 r12+0x8 field");
static_assert(offsetof(sub_568e110_r12, f10) == 0x10, "sub_0x568e110 r12+0x10 field");
static_assert(offsetof(sub_568e110_r12, f20) == 0x20, "sub_0x568e110 r12+0x20 field");
static_assert(sizeof(sub_568e110_r12) >= 0x28, "sub_0x568e110 r12 sizeof lower bound");

static_assert(offsetof(sub_568e110_r15, f0) == 0x0, "sub_0x568e110 r15+0x0 field");
static_assert(offsetof(sub_568e110_r15, f8) == 0x8, "sub_0x568e110 r15+0x8 field");
static_assert(offsetof(sub_568e110_r15, fc) == 0xc, "sub_0x568e110 r15+0xc field");
static_assert(sizeof(sub_568e110_r15) >= 0x10, "sub_0x568e110 r15 sizeof lower bound");

static_assert(offsetof(sub_568e110_rax, f0) == 0x0, "sub_0x568e110 rax+0x0 field");
static_assert(offsetof(sub_568e110_rax, f8) == 0x8, "sub_0x568e110 rax+0x8 field");
static_assert(sizeof(sub_568e110_rax) >= 0x10, "sub_0x568e110 rax sizeof lower bound");

static_assert(offsetof(sub_568e110_rbp, f0) == 0x0, "sub_0x568e110 rbp+0x0 field");
static_assert(offsetof(sub_568e110_rbp, f8) == 0x8, "sub_0x568e110 rbp+0x8 field");
static_assert(offsetof(sub_568e110_rbp, f10) == 0x10, "sub_0x568e110 rbp+0x10 field");
static_assert(offsetof(sub_568e110_rbp, f18) == 0x18, "sub_0x568e110 rbp+0x18 field");
static_assert(offsetof(sub_568e110_rbp, f20) == 0x20, "sub_0x568e110 rbp+0x20 field");
static_assert(sizeof(sub_568e110_rbp) >= 0x28, "sub_0x568e110 rbp sizeof lower bound");

static_assert(offsetof(sub_568e110_rdi, f0) == 0x0, "sub_0x568e110 rdi+0x0 field");
static_assert(offsetof(sub_568e110_rdi, f8) == 0x8, "sub_0x568e110 rdi+0x8 field");
static_assert(sizeof(sub_568e110_rdi) >= 0x10, "sub_0x568e110 rdi sizeof lower bound");

static_assert(offsetof(sub_568e110_rsi, f0) == 0x0, "sub_0x568e110 rsi+0x0 field");
static_assert(offsetof(sub_568e110_rsi, f8) == 0x8, "sub_0x568e110 rsi+0x8 field");
static_assert(offsetof(sub_568e110_rsi, fc) == 0xc, "sub_0x568e110 rsi+0xc field");
static_assert(sizeof(sub_568e110_rsi) >= 0x10, "sub_0x568e110 rsi sizeof lower bound");

static_assert(offsetof(sub_568e110_rsp, f80) == 0x80, "sub_0x568e110 rsp+0x80 field");
static_assert(sizeof(sub_568e110_rsp) >= 0x81, "sub_0x568e110 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x568e110  push rbp; 0x568e111  push r15; 0x568e113  push r14; 0x568e115  push r13
void* sub_568e110(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
