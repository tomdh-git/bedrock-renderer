#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd4560, reverse-engineered from the disassembly
// of [0xbcd4560, 0xbcd462d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4560_rcx {
    void* data_ptr2;   // +0x00: void* R/W // string #2 data pointer (R/W cited: 0xbcd45ca:R, 0xbcd460a:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t size2;   // +0x10: std::uint64_t W  (R/W cited: 0xbcd45fa:W)
    std::uint64_t capacity2;   // +0x18: std::uint64_t R/W  (R/W cited: 0xbcd45c0:R, 0xbcd4602:W)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    void* data_ptr1;   // +0x28: void* R/W // string #1 data pointer (R/W cited: 0xbcd457b:R, 0xbcd45bc:W)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    std::uint64_t size1;   // +0x38: std::uint64_t W  (R/W cited: 0xbcd45ac:W)
    std::uint64_t capacity1;   // +0x40: std::uint64_t R/W  (R/W cited: 0xbcd4571:R, 0xbcd45b4:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4560_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t first_byte;   // +0x01: std::uint8_t R  (R/W cited: 0xbcd457f:R, 0xbcd45cd:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4560_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xbcd4613:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd4560_rcx, data_ptr2) == 0x0, "sub_0xbcd4560 rcx+0x0 field");
static_assert(offsetof(sub_bcd4560_rcx, size2) == 0x10, "sub_0xbcd4560 rcx+0x10 field");
static_assert(offsetof(sub_bcd4560_rcx, capacity2) == 0x18, "sub_0xbcd4560 rcx+0x18 field");
static_assert(offsetof(sub_bcd4560_rcx, data_ptr1) == 0x28, "sub_0xbcd4560 rcx+0x28 field");
static_assert(offsetof(sub_bcd4560_rcx, size1) == 0x38, "sub_0xbcd4560 rcx+0x38 field");
static_assert(offsetof(sub_bcd4560_rcx, capacity1) == 0x40, "sub_0xbcd4560 rcx+0x40 field");
static_assert(sizeof(sub_bcd4560_rcx) >= 0x48, "sub_0xbcd4560 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd4560_rax, first_byte) == 0x1, "sub_0xbcd4560 rax+0x1 field");
static_assert(sizeof(sub_bcd4560_rax) >= 0x2, "sub_0xbcd4560 rax sizeof lower bound");

static_assert(offsetof(sub_bcd4560_rsp, f20) == 0x20, "sub_0xbcd4560 rsp+0x20 field");
static_assert(sizeof(sub_bcd4560_rsp) >= 0x28, "sub_0xbcd4560 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// 0xbcd4560  push rsi; 0xbcd4561  sub rsp,0x30; 0xbcd4565  mov rsi,rcx; 0xbcd4568  add rcx,0x48
void sub_bcd4560(void* self);

} // namespace native::helpers