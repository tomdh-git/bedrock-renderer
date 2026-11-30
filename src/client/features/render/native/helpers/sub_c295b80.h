#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c295b80, reverse-engineered from the disassembly
// of [0xc295b80, 0xc295caf), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c295b80_rcx {
    std::uint16_t f0;          // +0x00: std::uint16_t R  (R/W cited: 0xc295b9e:R, 0xc295c17:R)
    std::uint8_t pad0x02[0x6]; // +0x02..+0x07 padding (no observed access)
    std::uint8_t f8;           // +0x08: std::uint8_t R  (R/W cited: 0xc295be5:R)
    std::uint8_t pad0x09[0xc]; // +0x09..+0x14 padding (no observed access)
    std::uint8_t f15;          // +0x15: std::uint8_t R  (R/W cited: 0xc295ba4:R)
    std::uint8_t pad0x16[0x2]; // +0x16..+0x17 padding (no observed access)
    std::uint32_t f18;         // +0x18: std::uint32_t R  (R/W cited: 0xc295baa:R)
    std::uint8_t pad0x1c[0x24];// +0x1c..+0x3f padding (no observed access)
    std::uint8_t f40;          // +0x40: std::uint8_t R  (R/W cited: 0xc295bb0:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx is copied to rsi in the prologue and is the return value. +0x30 is written as an 8-byte
// store (mov [rsi+0x30],rax), so f30 is a 64-bit field; f38 is a byte at +0x38.
#pragma pack(push, 1)
struct sub_c295b80_rdx {
    std::uint32_t f0;          // +0x00: std::uint32_t W  (R/W cited: 0xc295bb6:W, 0xc295bbe:W, 0xc295bc6:W)
    std::uint8_t pad0x04[0x2c];// +0x04..+0x2f padding (no observed access)
    std::uint64_t f30;         // +0x30: std::uint64_t W  (R/W cited: 0xc295c70:W, 8-byte store)
    std::uint8_t f38;          // +0x38: std::uint8_t W  (R/W cited: 0xc295bcc:W, 0xc295c74:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp = rsp + 0x80, so rbp-relative fields are the function's stack frame locals.
#pragma pack(push, 1)
struct sub_c295b80_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;            // +0x08: std::uint64_t R/W  (R/W cited: 0xc295c48:W, 0xc295c6c:R)
    std::uint64_t f10;           // +0x10: std::uint64_t R  (R/W cited: 0xc295be9:R, 0xc295c30:R, 0xc295c99:R)
    std::uint64_t f18;           // +0x18: std::uint64_t R  (R/W cited: 0xc295c0a:R, 0xc295c8c:R)
    std::uint64_t f20;           // +0x20: std::uint64_t R  (R/W cited: 0xc295bf2:R)
    std::uint8_t pad0x28[0x18];  // +0x28..+0x3f padding (no observed access)
    std::uint64_t f40;           // +0x40: std::uint64_t W  (R/W cited: 0xc295b93:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c295b80_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;             // +0x80: std::uint8_t R  (R/W cited: 0xc295b8b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c295b80_rcx, f0) == 0x0, "sub_0xc295b80 rcx+0x0 field");
static_assert(offsetof(sub_c295b80_rcx, f8) == 0x8, "sub_0xc295b80 rcx+0x8 field");
static_assert(offsetof(sub_c295b80_rcx, f15) == 0x15, "sub_0xc295b80 rcx+0x15 field");
static_assert(offsetof(sub_c295b80_rcx, f18) == 0x18, "sub_0xc295b80 rcx+0x18 field");
static_assert(offsetof(sub_c295b80_rcx, f40) == 0x40, "sub_0xc295b80 rcx+0x40 field");
static_assert(sizeof(sub_c295b80_rcx) >= 0x41, "sub_0xc295b80 rcx sizeof lower bound");

static_assert(offsetof(sub_c295b80_rdx, f0) == 0x0, "sub_0xc295b80 rdx+0x0 field");
static_assert(offsetof(sub_c295b80_rdx, f30) == 0x30, "sub_0xc295b80 rdx+0x30 field");
static_assert(offsetof(sub_c295b80_rdx, f38) == 0x38, "sub_0xc295b80 rdx+0x38 field");
static_assert(sizeof(sub_c295b80_rdx) >= 0x39, "sub_0xc295b80 rdx sizeof lower bound");

static_assert(offsetof(sub_c295b80_rbp, f8) == 0x8, "sub_0xc295b80 rbp+0x8 field");
static_assert(offsetof(sub_c295b80_rbp, f10) == 0x10, "sub_0xc295b80 rbp+0x10 field");
static_assert(offsetof(sub_c295b80_rbp, f18) == 0x18, "sub_0xc295b80 rbp+0x18 field");
static_assert(offsetof(sub_c295b80_rbp, f20) == 0x20, "sub_0xc295b80 rbp+0x20 field");
static_assert(offsetof(sub_c295b80_rbp, f40) == 0x40, "sub_0xc295b80 rbp+0x40 field");
static_assert(sizeof(sub_c295b80_rbp) >= 0x48, "sub_0xc295b80 rbp sizeof lower bound");

static_assert(offsetof(sub_c295b80_rsp, f80) == 0x80, "sub_0xc295b80 rsp+0x80 field");
static_assert(sizeof(sub_c295b80_rsp) >= 0x81, "sub_0xc295b80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = a0, rdx = a1 (returned), r8 = a2.
// 0xc295b80  push rbp; 0xc295b81  push rsi; 0xc295b82  push rdi; 0xc295b83  push rbx
sub_c295b80_rdx* sub_c295b80(sub_c295b80_rcx* a0, sub_c295b80_rdx* a1, std::uint32_t a2);

} // namespace native::helpers
