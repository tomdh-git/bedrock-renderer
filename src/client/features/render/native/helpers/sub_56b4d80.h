#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b4d80, reverse-engineered from the disassembly
// of [0x56b4d80, 0x56b5194), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b4deb:R, 0x56b4e8e:R, 0x56b4f27:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x56b4f55:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x56b4ef0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x56b4e80:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x56b4dac:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56b4f3a:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b4f05:W, 0x56b4fc7:R, 0x56b4fe6:R, 0x56b4ff7:R, 0x56b50fe:R, 0x56b510c:R, 0x56b510f:R, 0x56b5121:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b4f8c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56b4f09:W, 0x56b5014:R, 0x56b5106:RW, 0x56b5124:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b511b:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56b4f12:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x56b4dd8:R, 0x56b4e1a:R, 0x56b4e48:R, 0x56b4e5e:R, 0x56b4ec0:R, 0x56b50ae:W, 0x56b50dc:R, 0x56b515c:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x56b4e41:RW, 0x56b50b5:W, 0x56b5163:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b4e57:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56b4dd4:R, 0x56b4ecd:R, 0x56b50bc:W, 0x56b5134:W, 0x56b516a:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56b4dd0:R, 0x56b4ed1:R, 0x56b5138:W, 0x56b5152:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56b50c1:W, 0x56b5140:W, 0x56b516f:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b4eda:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x56b4ef5:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x56b4f49:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56b4e39:R, 0x56b4e4b:R, 0x56b4eec:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b4e61:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56b4ee2:W, 0x56b4f64:R, 0x56b506b:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x56b4ffa:W, 0x56b5007:R, 0x56b5021:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b4db7:W, 0x56b50aa:R, 0x56b5158:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x56b4df1:W, 0x56b4e91:W, 0x56b4fc3:R, 0x56b50b1:R, 0x56b515f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56b4d9b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b4f3d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b4f40:R, 0x56b4f68:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b4ff4:R, 0x56b5011:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56b4fee:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b500b:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4d80_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56b4d93:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b4d80_rdx, f0) == 0x0, "sub_0x56b4d80 rdx+0x0 field");
static_assert(offsetof(sub_56b4d80_rdx, f10) == 0x10, "sub_0x56b4d80 rdx+0x10 field");
static_assert(offsetof(sub_56b4d80_rdx, f3c) == 0x3c, "sub_0x56b4d80 rdx+0x3c field");
static_assert(sizeof(sub_56b4d80_rdx) >= 0x3e, "sub_0x56b4d80 rdx sizeof lower bound");

static_assert(offsetof(sub_56b4d80_r8, f0) == 0x0, "sub_0x56b4d80 r8+0x0 field");
static_assert(offsetof(sub_56b4d80_r8, f40) == 0x40, "sub_0x56b4d80 r8+0x40 field");
static_assert(sizeof(sub_56b4d80_r8) >= 0x48, "sub_0x56b4d80 r8 sizeof lower bound");

static_assert(offsetof(sub_56b4d80_r9, f0) == 0x0, "sub_0x56b4d80 r9+0x0 field");
static_assert(sizeof(sub_56b4d80_r9) >= 0x8, "sub_0x56b4d80 r9 sizeof lower bound");

static_assert(offsetof(sub_56b4d80_r13, f0) == 0x0, "sub_0x56b4d80 r13+0x0 field");
static_assert(offsetof(sub_56b4d80_r13, f8) == 0x8, "sub_0x56b4d80 r13+0x8 field");
static_assert(offsetof(sub_56b4d80_r13, f10) == 0x10, "sub_0x56b4d80 r13+0x10 field");
static_assert(sizeof(sub_56b4d80_r13) >= 0x11, "sub_0x56b4d80 r13 sizeof lower bound");

static_assert(offsetof(sub_56b4d80_r15, f0) == 0x0, "sub_0x56b4d80 r15+0x0 field");
static_assert(offsetof(sub_56b4d80_r15, f8) == 0x8, "sub_0x56b4d80 r15+0x8 field");
static_assert(offsetof(sub_56b4d80_r15, fc) == 0xc, "sub_0x56b4d80 r15+0xc field");
static_assert(offsetof(sub_56b4d80_r15, f10) == 0x10, "sub_0x56b4d80 r15+0x10 field");
static_assert(offsetof(sub_56b4d80_r15, f20) == 0x20, "sub_0x56b4d80 r15+0x20 field");
static_assert(offsetof(sub_56b4d80_r15, f28) == 0x28, "sub_0x56b4d80 r15+0x28 field");
static_assert(offsetof(sub_56b4d80_r15, f6a0) == 0x6a0, "sub_0x56b4d80 r15+0x6a0 field");
static_assert(offsetof(sub_56b4d80_r15, f8b0) == 0x8b0, "sub_0x56b4d80 r15+0x8b0 field");
static_assert(sizeof(sub_56b4d80_r15) >= 0x8b8, "sub_0x56b4d80 r15 sizeof lower bound");

static_assert(offsetof(sub_56b4d80_rax, f0) == 0x0, "sub_0x56b4d80 rax+0x0 field");
static_assert(offsetof(sub_56b4d80_rax, f8) == 0x8, "sub_0x56b4d80 rax+0x8 field");
static_assert(sizeof(sub_56b4d80_rax) >= 0x10, "sub_0x56b4d80 rax sizeof lower bound");

static_assert(offsetof(sub_56b4d80_rbp, f0) == 0x0, "sub_0x56b4d80 rbp+0x0 field");
static_assert(offsetof(sub_56b4d80_rbp, f8) == 0x8, "sub_0x56b4d80 rbp+0x8 field");
static_assert(offsetof(sub_56b4d80_rbp, f10) == 0x10, "sub_0x56b4d80 rbp+0x10 field");
static_assert(offsetof(sub_56b4d80_rbp, f18) == 0x18, "sub_0x56b4d80 rbp+0x18 field");
static_assert(offsetof(sub_56b4d80_rbp, f20) == 0x20, "sub_0x56b4d80 rbp+0x20 field");
static_assert(sizeof(sub_56b4d80_rbp) >= 0x28, "sub_0x56b4d80 rbp sizeof lower bound");

static_assert(offsetof(sub_56b4d80_rdi, f0) == 0x0, "sub_0x56b4d80 rdi+0x0 field");
static_assert(offsetof(sub_56b4d80_rdi, f8) == 0x8, "sub_0x56b4d80 rdi+0x8 field");
static_assert(sizeof(sub_56b4d80_rdi) >= 0x10, "sub_0x56b4d80 rdi sizeof lower bound");

static_assert(offsetof(sub_56b4d80_rsi, f0) == 0x0, "sub_0x56b4d80 rsi+0x0 field");
static_assert(offsetof(sub_56b4d80_rsi, f8) == 0x8, "sub_0x56b4d80 rsi+0x8 field");
static_assert(offsetof(sub_56b4d80_rsi, fc) == 0xc, "sub_0x56b4d80 rsi+0xc field");
static_assert(sizeof(sub_56b4d80_rsi) >= 0x10, "sub_0x56b4d80 rsi sizeof lower bound");

static_assert(offsetof(sub_56b4d80_rsp, f80) == 0x80, "sub_0x56b4d80 rsp+0x80 field");
static_assert(sizeof(sub_56b4d80_rsp) >= 0x81, "sub_0x56b4d80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3; returns self (r15).
// 0x56b4d80  push rbp; 0x56b4d81  push r15; 0x56b4d83  push r14; 0x56b4d85  push r13
void* sub_56b4d80(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
