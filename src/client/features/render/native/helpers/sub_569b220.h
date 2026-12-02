#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569b220, reverse-engineered from the disassembly
// of [0x569b220, 0x569b664), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569b29b:R, 0x569b339:R, 0x569b3d7:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x569b405:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x569b3a0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569b32c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569b24c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569b288:R, 0x569b2ca:R, 0x569b370:R, 0x569b3e9:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x569b284:R, 0x569b37d:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569b280:R, 0x569b381:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569b38a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x569b3a4:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x569b3f9:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569b3b5:W, 0x569b489:R, 0x569b4a8:R, 0x569b4b9:R, 0x569b57a:W, 0x569b5a8:R, 0x569b5ca:R, 0x569b5d8:R, 0x569b5db:R, 0x569b5ed:R, 0x569b62c:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x569b44e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x569b3b9:W, 0x569b4d6:R, 0x569b581:W, 0x569b5d2:RW, 0x569b5f0:R, 0x569b633:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x569b5e7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x569b3c2:W, 0x569b588:W, 0x569b600:W, 0x569b63a:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x569b604:W, 0x569b61e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569b58d:W, 0x569b60c:W, 0x569b63f:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x569b2f8:R, 0x569b30e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569b2f1:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569b307:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x569b2e9:R, 0x569b2fb:R, 0x569b39c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569b311:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569b4bc:W, 0x569b4c9:R, 0x569b4e3:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x569b257:W, 0x569b572:R, 0x569b624:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x569b25b:W, 0x569b576:R, 0x569b628:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x569b2a1:W, 0x569b33c:W, 0x569b485:R, 0x569b57d:R, 0x569b62f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569b23b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569b3ed:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569b3f0:R, 0x569b426:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569b4b6:R, 0x569b4d3:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569b4b0:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569b4cd:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569b220_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x569b233:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_569b220_rdx, f0) == 0x0, "sub_0x569b220 rdx+0x0 field");
static_assert(offsetof(sub_569b220_rdx, f10) == 0x10, "sub_0x569b220 rdx+0x10 field");
static_assert(offsetof(sub_569b220_rdx, f3c) == 0x3c, "sub_0x569b220 rdx+0x3c field");
static_assert(sizeof(sub_569b220_rdx) >= 0x3e, "sub_0x569b220 rdx sizeof lower bound");

static_assert(offsetof(sub_569b220_r8, f0) == 0x0, "sub_0x569b220 r8+0x0 field");
static_assert(offsetof(sub_569b220_r8, f40) == 0x40, "sub_0x569b220 r8+0x40 field");
static_assert(sizeof(sub_569b220_r8) >= 0x48, "sub_0x569b220 r8 sizeof lower bound");

static_assert(offsetof(sub_569b220_r9, f0) == 0x0, "sub_0x569b220 r9+0x0 field");
static_assert(offsetof(sub_569b220_r9, f10) == 0x10, "sub_0x569b220 r9+0x10 field");
static_assert(offsetof(sub_569b220_r9, f18) == 0x18, "sub_0x569b220 r9+0x18 field");
static_assert(offsetof(sub_569b220_r9, f28) == 0x28, "sub_0x569b220 r9+0x28 field");
static_assert(offsetof(sub_569b220_r9, f6a0) == 0x6a0, "sub_0x569b220 r9+0x6a0 field");
static_assert(offsetof(sub_569b220_r9, f8b0) == 0x8b0, "sub_0x569b220 r9+0x8b0 field");
static_assert(sizeof(sub_569b220_r9) >= 0x8b8, "sub_0x569b220 r9 sizeof lower bound");

static_assert(offsetof(sub_569b220_r12, f0) == 0x0, "sub_0x569b220 r12+0x0 field");
static_assert(offsetof(sub_569b220_r12, f8) == 0x8, "sub_0x569b220 r12+0x8 field");
static_assert(offsetof(sub_569b220_r12, f10) == 0x10, "sub_0x569b220 r12+0x10 field");
static_assert(offsetof(sub_569b220_r12, f20) == 0x20, "sub_0x569b220 r12+0x20 field");
static_assert(sizeof(sub_569b220_r12) >= 0x28, "sub_0x569b220 r12 sizeof lower bound");

static_assert(offsetof(sub_569b220_r15, f0) == 0x0, "sub_0x569b220 r15+0x0 field");
static_assert(offsetof(sub_569b220_r15, f8) == 0x8, "sub_0x569b220 r15+0x8 field");
static_assert(offsetof(sub_569b220_r15, fc) == 0xc, "sub_0x569b220 r15+0xc field");
static_assert(sizeof(sub_569b220_r15) >= 0x10, "sub_0x569b220 r15 sizeof lower bound");

static_assert(offsetof(sub_569b220_rax, f0) == 0x0, "sub_0x569b220 rax+0x0 field");
static_assert(offsetof(sub_569b220_rax, f8) == 0x8, "sub_0x569b220 rax+0x8 field");
static_assert(sizeof(sub_569b220_rax) >= 0x10, "sub_0x569b220 rax sizeof lower bound");

static_assert(offsetof(sub_569b220_rbp, f0) == 0x0, "sub_0x569b220 rbp+0x0 field");
static_assert(offsetof(sub_569b220_rbp, f8) == 0x8, "sub_0x569b220 rbp+0x8 field");
static_assert(offsetof(sub_569b220_rbp, f10) == 0x10, "sub_0x569b220 rbp+0x10 field");
static_assert(offsetof(sub_569b220_rbp, f18) == 0x18, "sub_0x569b220 rbp+0x18 field");
static_assert(offsetof(sub_569b220_rbp, f20) == 0x20, "sub_0x569b220 rbp+0x20 field");
static_assert(sizeof(sub_569b220_rbp) >= 0x28, "sub_0x569b220 rbp sizeof lower bound");

static_assert(offsetof(sub_569b220_rdi, f0) == 0x0, "sub_0x569b220 rdi+0x0 field");
static_assert(offsetof(sub_569b220_rdi, f8) == 0x8, "sub_0x569b220 rdi+0x8 field");
static_assert(sizeof(sub_569b220_rdi) >= 0x10, "sub_0x569b220 rdi sizeof lower bound");

static_assert(offsetof(sub_569b220_rsi, f0) == 0x0, "sub_0x569b220 rsi+0x0 field");
static_assert(offsetof(sub_569b220_rsi, f8) == 0x8, "sub_0x569b220 rsi+0x8 field");
static_assert(offsetof(sub_569b220_rsi, fc) == 0xc, "sub_0x569b220 rsi+0xc field");
static_assert(sizeof(sub_569b220_rsi) >= 0x10, "sub_0x569b220 rsi sizeof lower bound");

static_assert(offsetof(sub_569b220_rsp, f80) == 0x80, "sub_0x569b220 rsp+0x80 field");
static_assert(sizeof(sub_569b220_rsp) >= 0x81, "sub_0x569b220 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3; returns self in rax.
// 0x569b220  push rbp; 0x569b221  push r15; 0x569b223  push r14; 0x569b225  push r13
uintptr_t sub_569b220(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
