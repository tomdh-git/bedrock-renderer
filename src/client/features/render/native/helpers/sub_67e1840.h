#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e1840, reverse-engineered from the disassembly
// of [0x67e1840, 0x67e1987), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1840_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67e1958:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67e195b:W)
    std::uint8_t pad0x18[0x80];   // +0x18..+0x97 padding (no observed access)
    void* f98;   // // +0x98: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x67e18e6:R)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x67e18f2:R)
    std::uint8_t pad0xa8[0x18];   // +0xa8..+0xbf padding (no observed access)
    void* fc0;   // // +0xc0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67e18af:R)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R  (R/W cited: 0x67e18a6:R)
    std::uint8_t pad0xc9[0x1f];   // +0xc9..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R  (R/W cited: 0x67e1855:R)
    std::uint8_t pad0xe9[0xf];   // +0xe9..+0xf7 padding (no observed access)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67e1864:R)
    std::uint8_t pad0x100[0x28];   // +0x100..+0x127 padding (no observed access)
    std::uint8_t f128;   // // +0x128: std::uint8_t R  (R/W cited: 0x67e184c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1840_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67e18c4:R, 0x67e1931:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67e18d9:R, 0x67e1946:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1840_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67e191f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x67e1919:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1840_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 19,slot 20,slot 24,slot 31  (R/W cited: 0x67e185c:R, 0x67e189b:W, 0x67e18c1:R, 0x67e18d6:R, 0x67e192e:R, 0x67e1943:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x67e18bb:RW, 0x67e1928:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67e18d0:RW, 0x67e193d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67e189e:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1840_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67e196d:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e1840_rcx, f0) == 0x0, "sub_0x67e1840 rcx+0x0 field");
static_assert(offsetof(sub_67e1840_rcx, f10) == 0x10, "sub_0x67e1840 rcx+0x10 field");
static_assert(offsetof(sub_67e1840_rcx, f98) == 0x98, "sub_0x67e1840 rcx+0x98 field");
static_assert(offsetof(sub_67e1840_rcx, fa0) == 0xa0, "sub_0x67e1840 rcx+0xa0 field");
static_assert(offsetof(sub_67e1840_rcx, fc0) == 0xc0, "sub_0x67e1840 rcx+0xc0 field");
static_assert(offsetof(sub_67e1840_rcx, fc8) == 0xc8, "sub_0x67e1840 rcx+0xc8 field");
static_assert(offsetof(sub_67e1840_rcx, fe8) == 0xe8, "sub_0x67e1840 rcx+0xe8 field");
static_assert(offsetof(sub_67e1840_rcx, ff8) == 0xf8, "sub_0x67e1840 rcx+0xf8 field");
static_assert(offsetof(sub_67e1840_rcx, f128) == 0x128, "sub_0x67e1840 rcx+0x128 field");
static_assert(sizeof(sub_67e1840_rcx) >= 0x129, "sub_0x67e1840 rcx sizeof lower bound");

static_assert(offsetof(sub_67e1840_rax, f0) == 0x0, "sub_0x67e1840 rax+0x0 field");
static_assert(offsetof(sub_67e1840_rax, f8) == 0x8, "sub_0x67e1840 rax+0x8 field");
static_assert(sizeof(sub_67e1840_rax) >= 0x10, "sub_0x67e1840 rax sizeof lower bound");

static_assert(offsetof(sub_67e1840_rbx, f8) == 0x8, "sub_0x67e1840 rbx+0x8 field");
static_assert(offsetof(sub_67e1840_rbx, f18) == 0x18, "sub_0x67e1840 rbx+0x18 field");
static_assert(sizeof(sub_67e1840_rbx) >= 0x19, "sub_0x67e1840 rbx sizeof lower bound");

static_assert(offsetof(sub_67e1840_rdi, f0) == 0x0, "sub_0x67e1840 rdi+0x0 field");
static_assert(offsetof(sub_67e1840_rdi, f10) == 0x10, "sub_0x67e1840 rdi+0x10 field");
static_assert(sizeof(sub_67e1840_rdi) >= 0x18, "sub_0x67e1840 rdi sizeof lower bound");

static_assert(offsetof(sub_67e1840_rsp, f20) == 0x20, "sub_0x67e1840 rsp+0x20 field");
static_assert(sizeof(sub_67e1840_rsp) >= 0x28, "sub_0x67e1840 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67e1840  push r14; 0x67e1842  push rsi; 0x67e1843  push rdi; 0x67e1844  push rbx
uintptr_t sub_67e1840(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
