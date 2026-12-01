#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e904a70, reverse-engineered from the disassembly
// of [0xe904a70, 0xe904b96), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904a70_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe904aaf:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904a70_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe904b0c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904a70_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe904ae9:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe904b24:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/W  (R/W cited: 0xe904a98:W, 0xe904ab2:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint32_t W  (R/W cited: 0xe904aec:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xe904a9c:W, 0xe904b5c:W)
    std::uint8_t pad0x11[0x2];   // +0x11..+0x12 padding (no observed access)
    std::uint8_t f13;   // // +0x13: std::uint8_t W  (R/W cited: 0xe904af3:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904a70_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xe904a7d:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904a70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe904b7c:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xe904a78:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e904a70_rcx, f0) == 0x0, "sub_0xe904a70 rcx+0x0 field");
static_assert(sizeof(sub_e904a70_rcx) >= 0x8, "sub_0xe904a70 rcx sizeof lower bound");

static_assert(offsetof(sub_e904a70_rdx, f0) == 0x0, "sub_0xe904a70 rdx+0x0 field");
static_assert(sizeof(sub_e904a70_rdx) >= 0x10, "sub_0xe904a70 rdx sizeof lower bound");

static_assert(offsetof(sub_e904a70_rax, f0) == 0x0, "sub_0xe904a70 rax+0x0 field");
static_assert(offsetof(sub_e904a70_rax, f10) == 0x10, "sub_0xe904a70 rax+0x10 field");
static_assert(offsetof(sub_e904a70_rax, f13) == 0x13, "sub_0xe904a70 rax+0x13 field");
static_assert(sizeof(sub_e904a70_rax) >= 0x14, "sub_0xe904a70 rax sizeof lower bound");

static_assert(offsetof(sub_e904a70_rbp, f0) == 0x0, "sub_0xe904a70 rbp+0x0 field");
static_assert(sizeof(sub_e904a70_rbp) >= 0x8, "sub_0xe904a70 rbp sizeof lower bound");

static_assert(offsetof(sub_e904a70_rsp, f20) == 0x20, "sub_0xe904a70 rsp+0x20 field");
static_assert(offsetof(sub_e904a70_rsp, f70) == 0x70, "sub_0xe904a70 rsp+0x70 field");
static_assert(sizeof(sub_e904a70_rsp) >= 0x71, "sub_0xe904a70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe904a70  push rbp; 0xe904a71  push rsi; 0xe904a72  push rdi; 0xe904a73  push rbx
// RCX = this pointer (render context), RDX = output buffer (16 bytes)
// Returns pointer to output buffer (RDX/RSI)
void* sub_e904a70(void* rcx, void* rdx);

} // namespace native::helpers