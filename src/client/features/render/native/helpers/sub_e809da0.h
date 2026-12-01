#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e809da0, reverse-engineered from the disassembly
// of [0xe809da0, 0xe809edd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809da0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 9,slot 13  (R/W cited: 0xe809dc4:R, 0xe809e06:R, 0xe809ead:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809da0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe809de5:R, 0xe809e84:R, 0xe809e99:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xe809e7e:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xe809e93:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809da0_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xe809e31:W, 0xe809e87:R)
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 9,slot 13  (R/W cited: 0xe809dc7:R, 0xe809deb:W, 0xe809e09:R, 0xe809e25:R, 0xe809e34:W, 0xe809e9c:R)
    // // +0x10: std::uint8_t W  (R/W cited: 0xe809e38:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f18;   // // +0x18: std::uint16_t W  (R/W cited: 0xe809def:W, 0xe809e3c:W)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0xe809df3:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0xe809dfb:W, 0xe809e46:W)
    std::uint16_t f40;   // // +0x40: std::uint16_t W  (R/W cited: 0xe809e4a:W)
    std::uint8_t pad0x42[0x6];   // +0x42..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0xe809e50:W)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xe809e58:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    void* f60;   // // +0x60: void* W  (R/W cited: 0xe809e5c:W)  [proven: mov [rax+0x60],rax stores 8 bytes]
    std::uint64_t f68;   // // +0x68: std::uint64_t W  (R/W cited: 0xe809e60:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809da0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0xe809daa:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e809da0_rcx, f0) == 0x0, "sub_0xe809da0 rcx+0x0 field");
static_assert(sizeof(sub_e809da0_rcx) >= 0x8, "sub_0xe809da0 rcx sizeof lower bound");

static_assert(offsetof(sub_e809da0_rdx, f0) == 0x0, "sub_0xe809da0 rdx+0x0 field");
static_assert(offsetof(sub_e809da0_rdx, f8) == 0x8, "sub_0xe809da0 rdx+0x8 field");
static_assert(offsetof(sub_e809da0_rdx, fc) == 0xc, "sub_0xe809da0 rdx+0xc field");
static_assert(sizeof(sub_e809da0_rdx) >= 0x10, "sub_0xe809da0 rdx sizeof lower bound");

static_assert(offsetof(sub_e809da0_rax, f0) == 0x0, "sub_0xe809da0 rax+0x0 field");
static_assert(offsetof(sub_e809da0_rax, f8) == 0x8, "sub_0xe809da0 rax+0x8 field");
static_assert(offsetof(sub_e809da0_rax, f18) == 0x18, "sub_0xe809da0 rax+0x18 field");
static_assert(offsetof(sub_e809da0_rax, f20) == 0x20, "sub_0xe809da0 rax+0x20 field");
static_assert(offsetof(sub_e809da0_rax, f30) == 0x30, "sub_0xe809da0 rax+0x30 field");
static_assert(offsetof(sub_e809da0_rax, f40) == 0x40, "sub_0xe809da0 rax+0x40 field");
static_assert(offsetof(sub_e809da0_rax, f48) == 0x48, "sub_0xe809da0 rax+0x48 field");
static_assert(offsetof(sub_e809da0_rax, f58) == 0x58, "sub_0xe809da0 rax+0x58 field");
static_assert(offsetof(sub_e809da0_rax, f60) == 0x60, "sub_0xe809da0 rax+0x60 field");
static_assert(offsetof(sub_e809da0_rax, f68) == 0x68, "sub_0xe809da0 rax+0x68 field");
static_assert(sizeof(sub_e809da0_rax) >= 0x70, "sub_0xe809da0 rax sizeof lower bound");

static_assert(offsetof(sub_e809da0_rsp, f50) == 0x50, "sub_0xe809da0 rsp+0x50 field");
static_assert(sizeof(sub_e809da0_rsp) >= 0x51, "sub_0xe809da0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe809da0  push rbp; 0xe809da1  push r14; 0xe809da3  push rsi; 0xe809da4  push rdi
uintptr_t sub_e809da0(void* output, void* obj);   // output = rcx (a1, returned and written), obj = rdx (a2, refcounted object)

} // namespace native::helpers
