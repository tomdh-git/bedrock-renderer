#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5690e10, reverse-engineered from the disassembly
// of [0x5690e10, 0x5691231), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5690e7b:R, 0x5690f1e:R, 0x5690fb7:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5690fc6:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5690fee:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x5690f80:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5690f10:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5690e3c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5690fd3:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5690f95:W, 0x5691064:R, 0x5691083:R, 0x5691094:R, 0x569119b:R, 0x56911a9:R, 0x56911ac:R, 0x56911be:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5691029:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x5690f99:W, 0x56910b1:R, 0x56911a3:RW, 0x56911c1:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56911b8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x5690fa2:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x5690e68:R, 0x5690eaa:R, 0x5690ed8:R, 0x5690eee:R, 0x5690f50:R, 0x569114b:W, 0x5691179:R, 0x56911f9:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x5690ed1:RW, 0x5691152:W, 0x5691200:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5690ee7:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5690e64:R, 0x5690f5d:R, 0x5691159:W, 0x56911d1:W, 0x5691207:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5690e60:R, 0x5690f61:R, 0x56911d5:W, 0x56911ef:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569115e:W, 0x56911dd:W, 0x569120c:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5690f6a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x5690f85:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5690fe2:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5690ec9:R, 0x5690edb:R, 0x5690f7c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5690ef1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5690f72:W, 0x5690ffd:R, 0x5691108:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x5691097:W, 0x56910a4:R, 0x56910be:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5690e47:W, 0x5691147:R, 0x56911f5:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5690e81:W, 0x5690f21:W, 0x5691060:R, 0x569114e:R, 0x56911fc:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5690e2b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5690fd6:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5690fd9:R, 0x5691001:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5691091:R, 0x56910ae:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569108b:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56910a8:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690e10_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5690e23:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5690e10_rdx, f0) == 0x0, "sub_0x5690e10 rdx+0x0 field");
static_assert(offsetof(sub_5690e10_rdx, f8) == 0x8, "sub_0x5690e10 rdx+0x8 field");
static_assert(offsetof(sub_5690e10_rdx, f10) == 0x10, "sub_0x5690e10 rdx+0x10 field");
static_assert(offsetof(sub_5690e10_rdx, f3c) == 0x3c, "sub_0x5690e10 rdx+0x3c field");
static_assert(sizeof(sub_5690e10_rdx) >= 0x3e, "sub_0x5690e10 rdx sizeof lower bound");

static_assert(offsetof(sub_5690e10_r8, f0) == 0x0, "sub_0x5690e10 r8+0x0 field");
static_assert(offsetof(sub_5690e10_r8, f40) == 0x40, "sub_0x5690e10 r8+0x40 field");
static_assert(sizeof(sub_5690e10_r8) >= 0x48, "sub_0x5690e10 r8 sizeof lower bound");

static_assert(offsetof(sub_5690e10_r9, f0) == 0x0, "sub_0x5690e10 r9+0x0 field");
static_assert(sizeof(sub_5690e10_r9) >= 0x8, "sub_0x5690e10 r9 sizeof lower bound");

static_assert(offsetof(sub_5690e10_r13, f0) == 0x0, "sub_0x5690e10 r13+0x0 field");
static_assert(offsetof(sub_5690e10_r13, f8) == 0x8, "sub_0x5690e10 r13+0x8 field");
static_assert(offsetof(sub_5690e10_r13, f10) == 0x10, "sub_0x5690e10 r13+0x10 field");
static_assert(sizeof(sub_5690e10_r13) >= 0x11, "sub_0x5690e10 r13 sizeof lower bound");

static_assert(offsetof(sub_5690e10_r15, f0) == 0x0, "sub_0x5690e10 r15+0x0 field");
static_assert(offsetof(sub_5690e10_r15, f8) == 0x8, "sub_0x5690e10 r15+0x8 field");
static_assert(offsetof(sub_5690e10_r15, fc) == 0xc, "sub_0x5690e10 r15+0xc field");
static_assert(offsetof(sub_5690e10_r15, f10) == 0x10, "sub_0x5690e10 r15+0x10 field");
static_assert(offsetof(sub_5690e10_r15, f20) == 0x20, "sub_0x5690e10 r15+0x20 field");
static_assert(offsetof(sub_5690e10_r15, f28) == 0x28, "sub_0x5690e10 r15+0x28 field");
static_assert(offsetof(sub_5690e10_r15, f6a0) == 0x6a0, "sub_0x5690e10 r15+0x6a0 field");
static_assert(offsetof(sub_5690e10_r15, f8b0) == 0x8b0, "sub_0x5690e10 r15+0x8b0 field");
static_assert(sizeof(sub_5690e10_r15) >= 0x8b8, "sub_0x5690e10 r15 sizeof lower bound");

static_assert(offsetof(sub_5690e10_rax, f0) == 0x0, "sub_0x5690e10 rax+0x0 field");
static_assert(offsetof(sub_5690e10_rax, f8) == 0x8, "sub_0x5690e10 rax+0x8 field");
static_assert(sizeof(sub_5690e10_rax) >= 0x10, "sub_0x5690e10 rax sizeof lower bound");

static_assert(offsetof(sub_5690e10_rbp, f0) == 0x0, "sub_0x5690e10 rbp+0x0 field");
static_assert(offsetof(sub_5690e10_rbp, f8) == 0x8, "sub_0x5690e10 rbp+0x8 field");
static_assert(offsetof(sub_5690e10_rbp, f10) == 0x10, "sub_0x5690e10 rbp+0x10 field");
static_assert(offsetof(sub_5690e10_rbp, f18) == 0x18, "sub_0x5690e10 rbp+0x18 field");
static_assert(offsetof(sub_5690e10_rbp, f20) == 0x20, "sub_0x5690e10 rbp+0x20 field");
static_assert(sizeof(sub_5690e10_rbp) >= 0x28, "sub_0x5690e10 rbp sizeof lower bound");

static_assert(offsetof(sub_5690e10_rdi, f0) == 0x0, "sub_0x5690e10 rdi+0x0 field");
static_assert(offsetof(sub_5690e10_rdi, f8) == 0x8, "sub_0x5690e10 rdi+0x8 field");
static_assert(sizeof(sub_5690e10_rdi) >= 0x10, "sub_0x5690e10 rdi sizeof lower bound");

static_assert(offsetof(sub_5690e10_rsi, f0) == 0x0, "sub_0x5690e10 rsi+0x0 field");
static_assert(offsetof(sub_5690e10_rsi, f8) == 0x8, "sub_0x5690e10 rsi+0x8 field");
static_assert(offsetof(sub_5690e10_rsi, fc) == 0xc, "sub_0x5690e10 rsi+0xc field");
static_assert(sizeof(sub_5690e10_rsi) >= 0x10, "sub_0x5690e10 rsi sizeof lower bound");

static_assert(offsetof(sub_5690e10_rsp, f80) == 0x80, "sub_0x5690e10 rsp+0x80 field");
static_assert(sizeof(sub_5690e10_rsp) >= 0x81, "sub_0x5690e10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5690e10  push rbp; 0x5690e11  push r15; 0x5690e13  push r14; 0x5690e15  push r13
uintptr_t sub_5690e10(void* self, void* a1, void* a2, void* a3);   // rcx=self, rdx=a1, r8=a2, r9=a3

} // namespace native::helpers
