#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5694050, reverse-engineered from the disassembly
// of [0x5694050, 0x5694471), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56940bb:R, 0x569415e:R, 0x56941f7:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5694206:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x569422e:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x56941c0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5694150:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x569407c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5694213:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56941d5:W, 0x56942a4:R, 0x56942c3:R, 0x56942d4:R, 0x56943db:R, 0x56943e9:R, 0x56943ec:R, 0x56943fe:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5694269:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56941d9:W, 0x56942f1:R, 0x56943e3:RW, 0x5694401:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56943f8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56941e2:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x56940a8:R, 0x56940ea:R, 0x5694118:R, 0x569412e:R, 0x5694190:R, 0x569438b:W, 0x56943b9:R, 0x5694439:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x5694111:RW, 0x5694392:W, 0x5694440:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5694127:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56940a4:R, 0x569419d:R, 0x5694399:W, 0x5694411:W, 0x5694447:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56940a0:R, 0x56941a1:R, 0x5694415:W, 0x569442f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569439e:W, 0x569441d:W, 0x569444c:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56941aa:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x56941c5:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5694222:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5694109:R, 0x569411b:R, 0x56941bc:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5694131:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56941b2:W, 0x569423d:R, 0x5694348:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x56942d7:W, 0x56942e4:R, 0x56942fe:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5694087:W, 0x5694387:R, 0x5694435:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x56940c1:W, 0x5694161:W, 0x56942a0:R, 0x569438e:R, 0x569443c:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569406b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5694216:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5694219:R, 0x5694241:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56942d1:R, 0x56942ee:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56942cb:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56942e8:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694050_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5694063:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5694050_rdx, f0) == 0x0, "sub_0x5694050 rdx+0x0 field");
static_assert(offsetof(sub_5694050_rdx, f8) == 0x8, "sub_0x5694050 rdx+0x8 field");
static_assert(offsetof(sub_5694050_rdx, f10) == 0x10, "sub_0x5694050 rdx+0x10 field");
static_assert(offsetof(sub_5694050_rdx, f3c) == 0x3c, "sub_0x5694050 rdx+0x3c field");
static_assert(sizeof(sub_5694050_rdx) >= 0x3e, "sub_0x5694050 rdx sizeof lower bound");

static_assert(offsetof(sub_5694050_r8, f0) == 0x0, "sub_0x5694050 r8+0x0 field");
static_assert(offsetof(sub_5694050_r8, f40) == 0x40, "sub_0x5694050 r8+0x40 field");
static_assert(sizeof(sub_5694050_r8) >= 0x48, "sub_0x5694050 r8 sizeof lower bound");

static_assert(offsetof(sub_5694050_r9, f0) == 0x0, "sub_0x5694050 r9+0x0 field");
static_assert(sizeof(sub_5694050_r9) >= 0x8, "sub_0x5694050 r9 sizeof lower bound");

static_assert(offsetof(sub_5694050_r13, f0) == 0x0, "sub_0x5694050 r13+0x0 field");
static_assert(offsetof(sub_5694050_r13, f8) == 0x8, "sub_0x5694050 r13+0x8 field");
static_assert(offsetof(sub_5694050_r13, f10) == 0x10, "sub_0x5694050 r13+0x10 field");
static_assert(sizeof(sub_5694050_r13) >= 0x11, "sub_0x5694050 r13 sizeof lower bound");

static_assert(offsetof(sub_5694050_r15, f0) == 0x0, "sub_0x5694050 r15+0x0 field");
static_assert(offsetof(sub_5694050_r15, f8) == 0x8, "sub_0x5694050 r15+0x8 field");
static_assert(offsetof(sub_5694050_r15, fc) == 0xc, "sub_0x5694050 r15+0xc field");
static_assert(offsetof(sub_5694050_r15, f10) == 0x10, "sub_0x5694050 r15+0x10 field");
static_assert(offsetof(sub_5694050_r15, f20) == 0x20, "sub_0x5694050 r15+0x20 field");
static_assert(offsetof(sub_5694050_r15, f28) == 0x28, "sub_0x5694050 r15+0x28 field");
static_assert(offsetof(sub_5694050_r15, f6a0) == 0x6a0, "sub_0x5694050 r15+0x6a0 field");
static_assert(offsetof(sub_5694050_r15, f8b0) == 0x8b0, "sub_0x5694050 r15+0x8b0 field");
static_assert(sizeof(sub_5694050_r15) >= 0x8b8, "sub_0x5694050 r15 sizeof lower bound");

static_assert(offsetof(sub_5694050_rax, f0) == 0x0, "sub_0x5694050 rax+0x0 field");
static_assert(offsetof(sub_5694050_rax, f8) == 0x8, "sub_0x5694050 rax+0x8 field");
static_assert(sizeof(sub_5694050_rax) >= 0x10, "sub_0x5694050 rax sizeof lower bound");

static_assert(offsetof(sub_5694050_rbp, f0) == 0x0, "sub_0x5694050 rbp+0x0 field");
static_assert(offsetof(sub_5694050_rbp, f8) == 0x8, "sub_0x5694050 rbp+0x8 field");
static_assert(offsetof(sub_5694050_rbp, f10) == 0x10, "sub_0x5694050 rbp+0x10 field");
static_assert(offsetof(sub_5694050_rbp, f18) == 0x18, "sub_0x5694050 rbp+0x18 field");
static_assert(offsetof(sub_5694050_rbp, f20) == 0x20, "sub_0x5694050 rbp+0x20 field");
static_assert(sizeof(sub_5694050_rbp) >= 0x28, "sub_0x5694050 rbp sizeof lower bound");

static_assert(offsetof(sub_5694050_rdi, f0) == 0x0, "sub_0x5694050 rdi+0x0 field");
static_assert(offsetof(sub_5694050_rdi, f8) == 0x8, "sub_0x5694050 rdi+0x8 field");
static_assert(sizeof(sub_5694050_rdi) >= 0x10, "sub_0x5694050 rdi sizeof lower bound");

static_assert(offsetof(sub_5694050_rsi, f0) == 0x0, "sub_0x5694050 rsi+0x0 field");
static_assert(offsetof(sub_5694050_rsi, f8) == 0x8, "sub_0x5694050 rsi+0x8 field");
static_assert(offsetof(sub_5694050_rsi, fc) == 0xc, "sub_0x5694050 rsi+0xc field");
static_assert(sizeof(sub_5694050_rsi) >= 0x10, "sub_0x5694050 rsi sizeof lower bound");

static_assert(offsetof(sub_5694050_rsp, f80) == 0x80, "sub_0x5694050 rsp+0x80 field");
static_assert(sizeof(sub_5694050_rsp) >= 0x81, "sub_0x5694050 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5694050  push rbp; 0x5694051  push r15; 0x5694053  push r14; 0x5694055  push r13
void* sub_5694050(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers

