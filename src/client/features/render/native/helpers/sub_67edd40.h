#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67edd40, reverse-engineered from the disassembly
// of [0x67edd40, 0x67ede99), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67edd40_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0x67edd96:R)
    std::uint8_t pad0x08[0x10c];   // +0x08..+0x113 padding (no observed access)
    std::uint32_t f114;   // // +0x114: std::uint32_t R  (R/W cited: 0x67eddc3:R, 0x67ede32:R)
    // // +0x115: std::uint8_t R  (R/W cited: 0x67edde5:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x116: std::uint8_t R  (R/W cited: 0x67eddf3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x117: std::uint8_t R  (R/W cited: 0x67ede01:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f118;   // // +0x118: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67edd74:R)
    std::uint8_t pad0x120[0x2];   // +0x120..+0x121 padding (no observed access)
    std::uint8_t f122;   // // +0x122: std::uint8_t R  (R/W cited: 0x67eddb6:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67edd40_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0x67edd99:R, 0x67ede55:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67ede39:R, 0x67ede59:R; accessed as a 32-bit value)
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x67ede64:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67edd40_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x67edd65:W, 0x67edd8c:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67edd6f:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0x67edd57:W, 0x67edd60:R, 0x67edda8:R)
    std::uint8_t pad0x40[0x7];   // +0x40..+0x46 padding (no observed access)
    std::uint8_t f47;   // // +0x47: std::uint8_t R  (R/W cited: 0x67edd6a:R)
    std::uint8_t f48;   // // +0x48: std::uint8_t R/W  (R/W cited: 0x67edd87:W, 0x67edd9d:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67edd91:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0x67edd52:W, 0x67ede71:R, 0x67ede8b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67edd40_rcx, f0) == 0x0, "sub_0x67edd40 rcx+0x0 field");
static_assert(offsetof(sub_67edd40_rcx, f114) == 0x114, "sub_0x67edd40 rcx+0x114 field");
static_assert(offsetof(sub_67edd40_rcx, f118) == 0x118, "sub_0x67edd40 rcx+0x118 field");
static_assert(offsetof(sub_67edd40_rcx, f122) == 0x122, "sub_0x67edd40 rcx+0x122 field");
static_assert(sizeof(sub_67edd40_rcx) >= 0x123, "sub_0x67edd40 rcx sizeof lower bound");

static_assert(offsetof(sub_67edd40_rax, f8) == 0x8, "sub_0x67edd40 rax+0x8 field");
static_assert(offsetof(sub_67edd40_rax, f10) == 0x10, "sub_0x67edd40 rax+0x10 field");
static_assert(offsetof(sub_67edd40_rax, f18) == 0x18, "sub_0x67edd40 rax+0x18 field");
static_assert(sizeof(sub_67edd40_rax) >= 0x20, "sub_0x67edd40 rax sizeof lower bound");

static_assert(offsetof(sub_67edd40_rsp, f28) == 0x28, "sub_0x67edd40 rsp+0x28 field");
static_assert(offsetof(sub_67edd40_rsp, f30) == 0x30, "sub_0x67edd40 rsp+0x30 field");
static_assert(offsetof(sub_67edd40_rsp, f38) == 0x38, "sub_0x67edd40 rsp+0x38 field");
static_assert(offsetof(sub_67edd40_rsp, f47) == 0x47, "sub_0x67edd40 rsp+0x47 field");
static_assert(offsetof(sub_67edd40_rsp, f48) == 0x48, "sub_0x67edd40 rsp+0x48 field");
static_assert(offsetof(sub_67edd40_rsp, f50) == 0x50, "sub_0x67edd40 rsp+0x50 field");
static_assert(offsetof(sub_67edd40_rsp, f58) == 0x58, "sub_0x67edd40 rsp+0x58 field");
static_assert(sizeof(sub_67edd40_rsp) >= 0x60, "sub_0x67edd40 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67edd40  push rsi; 0x67edd41  sub rsp,0x60; 0x67edd45  mov rsi,rcx; 0x67edd48  mov rax,[0x1230A0C0]
uintptr_t sub_67edd40(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
