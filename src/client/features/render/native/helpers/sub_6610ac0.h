#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6610ac0, reverse-engineered from the disassembly
// of [0x6610ac0, 0x6610d3c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ac0_rcx {
    std::uint8_t pad0x00[0x758];   // +0x00..+0x757 padding (no observed access)
    std::uint8_t f758;   // +0x758: std::uint8_t R  (R/W cited: 0x6610af1:R)
    std::uint8_t pad0x759[0xbf];   // +0x759..+0x817 padding (no observed access)
    std::uint8_t f818;   // +0x818: std::uint8_t R  (R/W cited: 0x6610b2d:R)
    std::uint8_t pad0x819[0xf];   // +0x819..+0x827 padding (no observed access)
    std::uint64_t f828;   // +0x828: std::uint64_t R  (R/W cited: 0x6610b1d:R)
    std::uint16_t f830;   // +0x830: std::uint16_t R  (R/W cited: 0x6610c06:R)
    std::uint8_t pad0x832[0x6];   // +0x832..+0x837 padding (no observed access)
    void* f838;   // +0x838: void* R  (R/W cited: 0x6610c30:R)
    void* f840;   // +0x840: void* R  (R/W cited: 0x6610c29:R)
    std::uint8_t pad0x848[0x8];   // +0x848..+0x84f padding (no observed access)
    std::uint8_t f850;   // +0x850: std::uint8_t R  (R/W cited: 0x6610ae1:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ac0_rdx {
    std::uint8_t pad0x00[0xd0];   // +0x00..+0xcf padding (no observed access)
    std::uint64_t fd0;   // +0xd0: std::uint64_t R/W  (R/W cited: 0x6610b09:W, 0x6610b5c:R, 0x6610b67:W, 0x6610b7b:R, 0x6610b86:W, 0x6610b9a:R, 0x6610ba5:W, 0x6610bb9:R, 0x6610bc3:W, 0x6610bed:R, 0x6610bf7:W)
    std::uint8_t fd8;   // +0xd8: std::uint8_t W  (R/W cited: 0x6610c0d:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // +0xe0: std::uint64_t[2] R/W  (R/W cited: 0x6610c17:W, 0x6610c46:R)
    std::uint64_t ff0;   // +0xf0: std::uint64_t W  (R/W cited: 0x6610c1e:W)
    std::uint8_t ff8;   // +0xf8: std::uint8_t W  (R/W cited: 0x6610ada:W, 0x6610d09:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ac0_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t R/RW  (R/W cited: 0x6610b4d:RW, 0x6610b50:R)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x6610b6e:R)
    std::uint8_t f2;   // +0x02: std::uint8_t R  (R/W cited: 0x6610b8d:R)
    std::uint8_t f3;   // +0x03: std::uint8_t R  (R/W cited: 0x6610bac:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ac0_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x6610c7a:R, 0x6610caf:R)
    // +0x01: std::uint8_t R  (R/W cited: 0x6610b63:R, 0x6610b82:R, 0x6610ba1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x6610c7d:R, 0x6610cb2:R)
    std::uint8_t pad0x10[0xd0];   // +0x10..+0xdf padding (no observed access)
    std::uint8_t fe0;   // +0xe0: std::uint8_t W  (R/W cited: 0x6610ccc:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // +0xe8: std::uint8_t W  (R/W cited: 0x6610cd3:W, 0x6610cff:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint8_t ff0;   // +0xf0: std::uint8_t W  (R/W cited: 0x6610cdd:W)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // +0xf8: std::uint8_t W  (R/W cited: 0x6610d09:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ac0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0x6610aca:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6610ac0_rcx, f758) == 0x758, "sub_0x6610ac0 rcx+0x758 field");
static_assert(offsetof(sub_6610ac0_rcx, f818) == 0x818, "sub_0x6610ac0 rcx+0x818 field");
static_assert(offsetof(sub_6610ac0_rcx, f828) == 0x828, "sub_0x6610ac0 rcx+0x828 field");
static_assert(offsetof(sub_6610ac0_rcx, f830) == 0x830, "sub_0x6610ac0 rcx+0x830 field");
static_assert(offsetof(sub_6610ac0_rcx, f838) == 0x838, "sub_0x6610ac0 rcx+0x838 field");
static_assert(offsetof(sub_6610ac0_rcx, f840) == 0x840, "sub_0x6610ac0 rcx+0x840 field");
static_assert(offsetof(sub_6610ac0_rcx, f850) == 0x850, "sub_0x6610ac0 rcx+0x850 field");
static_assert(sizeof(sub_6610ac0_rcx) >= 0x851, "sub_0x6610ac0 rcx sizeof lower bound");

static_assert(offsetof(sub_6610ac0_rdx, fd0) == 0xd0, "sub_0x6610ac0 rdx+0xd0 field");
static_assert(offsetof(sub_6610ac0_rdx, fd8) == 0xd8, "sub_0x6610ac0 rdx+0xd8 field");
static_assert(offsetof(sub_6610ac0_rdx, fe0) == 0xe0, "sub_0x6610ac0 rdx+0xe0 field");
static_assert(offsetof(sub_6610ac0_rdx, ff0) == 0xf0, "sub_0x6610ac0 rdx+0xf0 field");
static_assert(offsetof(sub_6610ac0_rdx, ff8) == 0xf8, "sub_0x6610ac0 rdx+0xf8 field");
static_assert(sizeof(sub_6610ac0_rdx) >= 0xf9, "sub_0x6610ac0 rdx sizeof lower bound");

static_assert(offsetof(sub_6610ac0_rax, f0) == 0x0, "sub_0x6610ac0 rax+0x0 field");
static_assert(offsetof(sub_6610ac0_rax, f1) == 0x1, "sub_0x6610ac0 rax+0x1 field");
static_assert(offsetof(sub_6610ac0_rax, f2) == 0x2, "sub_0x6610ac0 rax+0x2 field");
static_assert(offsetof(sub_6610ac0_rax, f3) == 0x3, "sub_0x6610ac0 rax+0x3 field");
static_assert(sizeof(sub_6610ac0_rax) >= 0x4, "sub_0x6610ac0 rax sizeof lower bound");

static_assert(offsetof(sub_6610ac0_rdi, f0) == 0x0, "sub_0x6610ac0 rdi+0x0 field");
static_assert(offsetof(sub_6610ac0_rdi, f8) == 0x8, "sub_0x6610ac0 rdi+0x8 field");
static_assert(offsetof(sub_6610ac0_rdi, fe0) == 0xe0, "sub_0x6610ac0 rdi+0xe0 field");
static_assert(offsetof(sub_6610ac0_rdi, fe8) == 0xe8, "sub_0x6610ac0 rdi+0xe8 field");
static_assert(offsetof(sub_6610ac0_rdi, ff0) == 0xf0, "sub_0x6610ac0 rdi+0xf0 field");
static_assert(offsetof(sub_6610ac0_rdi, ff8) == 0xf8, "sub_0x6610ac0 rdi+0xf8 field");
static_assert(sizeof(sub_6610ac0_rdi) >= 0xf9, "sub_0x6610ac0 rdi sizeof lower bound");

static_assert(offsetof(sub_6610ac0_rsp, f40) == 0x40, "sub_0x6610ac0 rsp+0x40 field");
static_assert(sizeof(sub_6610ac0_rsp) >= 0x41, "sub_0x6610ac0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6610ac0  push rbp; 0x6610ac1  push r14; 0x6610ac3  push rsi; 0x6610ac4  push rdi
// 0x6610ac5  push rbx; 0x6610ad7  mov rbx,rdx
uintptr_t sub_6610ac0(void* self, void* out);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
