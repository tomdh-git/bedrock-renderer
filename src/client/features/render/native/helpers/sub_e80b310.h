#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e80b310, reverse-engineered from the disassembly
// of [0xe80b310, 0xe80b774), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b310_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 13  (R/W cited: 0xe80b40f:R, 0xe80b4a8:R, 0xe80b506:R)
    std::uint8_t pad0x08[0x270];   // +0x08..+0x277 padding (no observed access)
    std::uint32_t f278;   // // +0x278: std::uint32_t R  (R/W cited: 0xe80b55c:R)
    std::uint8_t pad0x27c[0x28];   // +0x27c..+0x2a3 padding (no observed access)
    std::uint32_t f2a4;   // // +0x2a4: std::uint32_t R  (R/W cited: 0xe80b38b:R)
    std::uint8_t pad0x2a8[0x8];   // +0x2a8..+0x2af padding (no observed access)
    std::uint32_t f2b0;   // // +0x2b0: std::uint32_t R  (R/W cited: 0xe80b332:R)
    std::uint8_t pad0x2b4[0x14c];   // +0x2b4..+0x3ff padding (no observed access)
    void* f400;   // // +0x400: void* R // vtable-call slot(s) slot 0,slot 128  (R/W cited: 0xe80b408:R, 0xe80b4a1:R, 0xe80b4ff:R)
    std::uint8_t pad0x408[0xc9c2cc];   // +0x408..+0xc9c6d3 padding (no observed access)
    std::uint8_t fc9c6d4;   // // +0xc9c6d4: std::uint8_t R  (R/W cited: 0xe80b33f:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b310_r14 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xe80b49a:R)
    std::uint8_t pad0x04[0x8];   // +0x04..+0x0b padding (no observed access)
    std::uint32_t fc;   // // +0x0c: std::uint32_t R  (R/W cited: 0xe80b3f8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b310_rax {
    std::uint8_t pad0x00[0x68];   // +0x00..+0x67 padding (no observed access)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 13  (R/W cited: 0xe80b412:R, 0xe80b4ab:R, 0xe80b509:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b310_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0xe80b3c7:R, 0xe80b404:W, 0xe80b49d:W, 0xe80b4fb:W, 0xe80b59c:W, 0xe80b5d9:W, 0xe80b60f:W, 0xe80b645:W, 0xe80b665:W, 0xe80b685:W, 0xe80b6a2:W, 0xe80b6bf:W, 0xe80b6dc:W, 0xe80b6f9:W, 0xe80b722:W, 0xe80b72e:R)
    std::uint8_t pad0x29[0x3];   // +0x29..+0x2b padding (no observed access)
    std::uint32_t f2c;   // // +0x2c: std::uint32_t R  (R/W cited: 0xe80b432:R, 0xe80b529:R)
    std::uint32_t f30;   // // +0x30: std::uint32_t R/W  (R/W cited: 0xe80b4c9:R, 0xe80b5a1:W, 0xe80b5de:W, 0xe80b614:W, 0xe80b64a:W, 0xe80b66a:W, 0xe80b68a:W, 0xe80b6a7:W, 0xe80b6c4:W, 0xe80b6e1:W, 0xe80b6fe:W, 0xe80b71e:W)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0xe80b32b:W, 0xe80b743:R, 0xe80b766:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80b310_rcx, f0) == 0x0, "sub_0xe80b310 rcx+0x0 field");
static_assert(offsetof(sub_e80b310_rcx, f278) == 0x278, "sub_0xe80b310 rcx+0x278 field");
static_assert(offsetof(sub_e80b310_rcx, f2a4) == 0x2a4, "sub_0xe80b310 rcx+0x2a4 field");
static_assert(offsetof(sub_e80b310_rcx, f2b0) == 0x2b0, "sub_0xe80b310 rcx+0x2b0 field");
static_assert(offsetof(sub_e80b310_rcx, f400) == 0x400, "sub_0xe80b310 rcx+0x400 field");
static_assert(offsetof(sub_e80b310_rcx, fc9c6d4) == 0xc9c6d4, "sub_0xe80b310 rcx+0xc9c6d4 field");
static_assert(sizeof(sub_e80b310_rcx) >= 0xc9c6d5, "sub_0xe80b310 rcx sizeof lower bound");

static_assert(offsetof(sub_e80b310_r14, f0) == 0x0, "sub_0xe80b310 r14+0x0 field");
static_assert(offsetof(sub_e80b310_r14, fc) == 0xc, "sub_0xe80b310 r14+0xc field");
static_assert(sizeof(sub_e80b310_r14) >= 0x10, "sub_0xe80b310 r14 sizeof lower bound");

static_assert(offsetof(sub_e80b310_rax, f68) == 0x68, "sub_0xe80b310 rax+0x68 field");
static_assert(sizeof(sub_e80b310_rax) >= 0x70, "sub_0xe80b310 rax sizeof lower bound");

static_assert(offsetof(sub_e80b310_rsp, f28) == 0x28, "sub_0xe80b310 rsp+0x28 field");
static_assert(offsetof(sub_e80b310_rsp, f2c) == 0x2c, "sub_0xe80b310 rsp+0x2c field");
static_assert(offsetof(sub_e80b310_rsp, f30) == 0x30, "sub_0xe80b310 rsp+0x30 field");
static_assert(offsetof(sub_e80b310_rsp, f38) == 0x38, "sub_0xe80b310 rsp+0x38 field");
static_assert(sizeof(sub_e80b310_rsp) >= 0x40, "sub_0xe80b310 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe80b310  push r15; 0xe80b312  push r14; 0xe80b314  push r12; 0xe80b316  push rsi
uintptr_t sub_e80b310(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
