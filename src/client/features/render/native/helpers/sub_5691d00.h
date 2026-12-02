#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5691d00, reverse-engineered from the disassembly
// of [0x5691d00, 0x5692114), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5691d6b:R, 0x5691e0e:R, 0x5691ea7:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5691ed5:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x5691e70:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5691e00:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5691d2c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5691eba:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5691e85:W, 0x5691f47:R, 0x5691f66:R, 0x5691f77:R, 0x569207e:R, 0x569208c:R, 0x569208f:R, 0x56920a1:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5691f0c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x5691e89:W, 0x5691f94:R, 0x5692086:RW, 0x56920a4:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x569209b:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x5691e92:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5691d58:R, 0x5691d9a:R, 0x5691dc8:R, 0x5691dde:R, 0x5691e40:R, 0x569202e:W, 0x569205c:R, 0x56920dc:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x5691dc1:RW, 0x5692035:W, 0x56920e3:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5691dd7:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5691d54:R, 0x5691e4d:R, 0x569203c:W, 0x56920b4:W, 0x56920ea:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x5691d50:R, 0x5691e51:R, 0x56920b8:W, 0x56920d2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5692041:W, 0x56920c0:W, 0x56920ef:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5691e5a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x5691e75:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5691ec9:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5691db9:R, 0x5691dcb:R, 0x5691e6c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5691de1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5691e62:W, 0x5691ee4:R, 0x5691feb:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x5691f7a:W, 0x5691f87:R, 0x5691fa1:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5691d37:W, 0x569202a:R, 0x56920d8:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5691d71:W, 0x5691e11:W, 0x5691f43:R, 0x5692031:R, 0x56920df:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5691d1b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5691ebd:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5691ec0:R, 0x5691ee8:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5691f74:R, 0x5691f91:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5691f6e:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5691f8b:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691d00_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5691d13:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5691d00_rdx, f0) == 0x0, "sub_0x5691d00 rdx+0x0 field");
static_assert(offsetof(sub_5691d00_rdx, f10) == 0x10, "sub_0x5691d00 rdx+0x10 field");
static_assert(offsetof(sub_5691d00_rdx, f3c) == 0x3c, "sub_0x5691d00 rdx+0x3c field");
static_assert(sizeof(sub_5691d00_rdx) >= 0x3e, "sub_0x5691d00 rdx sizeof lower bound");

static_assert(offsetof(sub_5691d00_r8, f0) == 0x0, "sub_0x5691d00 r8+0x0 field");
static_assert(offsetof(sub_5691d00_r8, f40) == 0x40, "sub_0x5691d00 r8+0x40 field");
static_assert(sizeof(sub_5691d00_r8) >= 0x48, "sub_0x5691d00 r8 sizeof lower bound");

static_assert(offsetof(sub_5691d00_r9, f0) == 0x0, "sub_0x5691d00 r9+0x0 field");
static_assert(sizeof(sub_5691d00_r9) >= 0x8, "sub_0x5691d00 r9 sizeof lower bound");

static_assert(offsetof(sub_5691d00_r13, f0) == 0x0, "sub_0x5691d00 r13+0x0 field");
static_assert(offsetof(sub_5691d00_r13, f8) == 0x8, "sub_0x5691d00 r13+0x8 field");
static_assert(offsetof(sub_5691d00_r13, f10) == 0x10, "sub_0x5691d00 r13+0x10 field");
static_assert(sizeof(sub_5691d00_r13) >= 0x11, "sub_0x5691d00 r13 sizeof lower bound");

static_assert(offsetof(sub_5691d00_r15, f0) == 0x0, "sub_0x5691d00 r15+0x0 field");
static_assert(offsetof(sub_5691d00_r15, f8) == 0x8, "sub_0x5691d00 r15+0x8 field");
static_assert(offsetof(sub_5691d00_r15, fc) == 0xc, "sub_0x5691d00 r15+0xc field");
static_assert(offsetof(sub_5691d00_r15, f10) == 0x10, "sub_0x5691d00 r15+0x10 field");
static_assert(offsetof(sub_5691d00_r15, f20) == 0x20, "sub_0x5691d00 r15+0x20 field");
static_assert(offsetof(sub_5691d00_r15, f28) == 0x28, "sub_0x5691d00 r15+0x28 field");
static_assert(offsetof(sub_5691d00_r15, f6a0) == 0x6a0, "sub_0x5691d00 r15+0x6a0 field");
static_assert(offsetof(sub_5691d00_r15, f8b0) == 0x8b0, "sub_0x5691d00 r15+0x8b0 field");
static_assert(sizeof(sub_5691d00_r15) >= 0x8b8, "sub_0x5691d00 r15 sizeof lower bound");

static_assert(offsetof(sub_5691d00_rax, f0) == 0x0, "sub_0x5691d00 rax+0x0 field");
static_assert(offsetof(sub_5691d00_rax, f8) == 0x8, "sub_0x5691d00 rax+0x8 field");
static_assert(sizeof(sub_5691d00_rax) >= 0x10, "sub_0x5691d00 rax sizeof lower bound");

static_assert(offsetof(sub_5691d00_rbp, f0) == 0x0, "sub_0x5691d00 rbp+0x0 field");
static_assert(offsetof(sub_5691d00_rbp, f8) == 0x8, "sub_0x5691d00 rbp+0x8 field");
static_assert(offsetof(sub_5691d00_rbp, f10) == 0x10, "sub_0x5691d00 rbp+0x10 field");
static_assert(offsetof(sub_5691d00_rbp, f18) == 0x18, "sub_0x5691d00 rbp+0x18 field");
static_assert(offsetof(sub_5691d00_rbp, f20) == 0x20, "sub_0x5691d00 rbp+0x20 field");
static_assert(sizeof(sub_5691d00_rbp) >= 0x28, "sub_0x5691d00 rbp sizeof lower bound");

static_assert(offsetof(sub_5691d00_rdi, f0) == 0x0, "sub_0x5691d00 rdi+0x0 field");
static_assert(offsetof(sub_5691d00_rdi, f8) == 0x8, "sub_0x5691d00 rdi+0x8 field");
static_assert(sizeof(sub_5691d00_rdi) >= 0x10, "sub_0x5691d00 rdi sizeof lower bound");

static_assert(offsetof(sub_5691d00_rsi, f0) == 0x0, "sub_0x5691d00 rsi+0x0 field");
static_assert(offsetof(sub_5691d00_rsi, f8) == 0x8, "sub_0x5691d00 rsi+0x8 field");
static_assert(offsetof(sub_5691d00_rsi, fc) == 0xc, "sub_0x5691d00 rsi+0xc field");
static_assert(sizeof(sub_5691d00_rsi) >= 0x10, "sub_0x5691d00 rsi sizeof lower bound");

static_assert(offsetof(sub_5691d00_rsp, f80) == 0x80, "sub_0x5691d00 rsp+0x80 field");
static_assert(sizeof(sub_5691d00_rsp) >= 0x81, "sub_0x5691d00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3; returns self in rax.
// 0x5691d00  push rbp; 0x5691d01  push r15; 0x5691d03  push r14; 0x5691d05  push r13
void* sub_5691d00(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
