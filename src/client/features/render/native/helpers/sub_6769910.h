#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6769910, reverse-engineered from the disassembly
// of [0x6769910, 0x6769a69), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769910_rcx {
    std::uint8_t pad0x00[0xa8];   // +0x00..+0xa7 padding (no observed access)
    std::uint8_t fa8;             // +0xa8: std::uint8_t R (R/W cited: 0x67699f6:R)
    std::uint8_t pad0xa9[0xf];    // +0xa9..+0xb7 padding (no observed access)
    std::uint64_t fb8;            // +0xb8: std::uint64_t R (R/W cited: 0x6769a05:R)
    std::uint8_t pad0xc0[0x28];   // +0xc0..+0xe7 padding (no observed access)
    std::uint8_t fe8;             // +0xe8: std::uint8_t R (R/W cited: 0x67699ed:R)
    std::uint8_t pad0xe9[0x7];    // +0xe9..+0xef padding (no observed access)
    std::uint8_t ff0;             // +0xf0: std::uint8_t R (R/W cited: 0x67699e4:R)
    std::uint8_t pad0xf1[0x9f];   // +0xf1..+0x18f padding (no observed access)
    void* f190;                   // +0x190: void* R // vtable-call slot(s) slot 1 (R/W cited: 0x676996b:R, 0x6769977:R)
    std::uint64_t f198;           // +0x198: std::uint64_t R (R/W cited: 0x676997e:R)
    std::uint8_t pad0x1a0[0x18];  // +0x1a0..+0x1b7 padding (no observed access)
    void* f1b8;                   // +0x1b8: void* R // vtable-call slot(s) slot 0,slot 2 (R/W cited: 0x6769934:R)
    std::uint8_t f1c0;            // +0x1c0: std::uint8_t R (R/W cited: 0x676992b:R)
    std::uint8_t pad0x1c1[0x1f];  // +0x1c1..+0x1df padding (no observed access)
    std::uint8_t f1e0;            // +0x1e0: std::uint8_t R (R/W cited: 0x676991e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769910_r14 {
    std::uint64_t f0[2]; // +0x00: std::uint64_t[2] W (R/W cited: 0x67699d8:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W (R/W cited: 0x67699dc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769910_rax {
    void* f0; // +0x00: void* R // vtable-call slot(s) slot 0,slot 1 (R/W cited: 0x6769949:R, 0x67699b1:R)
    void* f8; // +0x08: void* R // vtable-call slot(s) slot 0,slot 1 (R/W cited: 0x676995e:R, 0x67699c6:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769910_rbx {
    std::uint8_t pad0x00[0x8]; // +0x00..+0x07 padding (no observed access)
    void* f8;                  // +0x08: void* R // vtable-call slot(s) slot 0,slot 2 (R/W cited: 0x676999f:R)
    std::uint8_t pad0x10[0x8]; // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;          // +0x18: std::uint8_t R (R/W cited: 0x6769999:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769910_rdi {
    void* f0[2];              // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 23 (R/W cited: 0x6769946:R, 0x676995b:R, 0x67699ae:R, 0x67699c3:R, 0x67699fd:R, 0x6769a38:W)
    // +0x08: std::uint32_t RW (R/W cited: 0x6769940:RW, 0x67699a8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW (R/W cited: 0x6769955:RW, 0x67699bd:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;        // +0x10: std::uint64_t W (R/W cited: 0x6769a3b:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769910_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;          // +0x20: std::uint64_t W (R/W cited: 0x6769a4f:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6769910_rcx, fa8) == 0xa8, "sub_0x6769910 rcx+0xa8 field");
static_assert(offsetof(sub_6769910_rcx, fb8) == 0xb8, "sub_0x6769910 rcx+0xb8 field");
static_assert(offsetof(sub_6769910_rcx, fe8) == 0xe8, "sub_0x6769910 rcx+0xe8 field");
static_assert(offsetof(sub_6769910_rcx, ff0) == 0xf0, "sub_0x6769910 rcx+0xf0 field");
static_assert(offsetof(sub_6769910_rcx, f190) == 0x190, "sub_0x6769910 rcx+0x190 field");
static_assert(offsetof(sub_6769910_rcx, f198) == 0x198, "sub_0x6769910 rcx+0x198 field");
static_assert(offsetof(sub_6769910_rcx, f1b8) == 0x1b8, "sub_0x6769910 rcx+0x1b8 field");
static_assert(offsetof(sub_6769910_rcx, f1c0) == 0x1c0, "sub_0x6769910 rcx+0x1c0 field");
static_assert(offsetof(sub_6769910_rcx, f1e0) == 0x1e0, "sub_0x6769910 rcx+0x1e0 field");
static_assert(sizeof(sub_6769910_rcx) >= 0x1e1, "sub_0x6769910 rcx sizeof lower bound");

static_assert(offsetof(sub_6769910_r14, f0) == 0x0, "sub_0x6769910 r14+0x0 field");
static_assert(offsetof(sub_6769910_r14, f10) == 0x10, "sub_0x6769910 r14+0x10 field");
static_assert(sizeof(sub_6769910_r14) >= 0x18, "sub_0x6769910 r14 sizeof lower bound");

static_assert(offsetof(sub_6769910_rax, f0) == 0x0, "sub_0x6769910 rax+0x0 field");
static_assert(offsetof(sub_6769910_rax, f8) == 0x8, "sub_0x6769910 rax+0x8 field");
static_assert(sizeof(sub_6769910_rax) >= 0x10, "sub_0x6769910 rax sizeof lower bound");

static_assert(offsetof(sub_6769910_rbx, f8) == 0x8, "sub_0x6769910 rbx+0x8 field");
static_assert(offsetof(sub_6769910_rbx, f18) == 0x18, "sub_0x6769910 rbx+0x18 field");
static_assert(sizeof(sub_6769910_rbx) >= 0x19, "sub_0x6769910 rbx sizeof lower bound");

static_assert(offsetof(sub_6769910_rdi, f0) == 0x0, "sub_0x6769910 rdi+0x0 field");
static_assert(offsetof(sub_6769910_rdi, f10) == 0x10, "sub_0x6769910 rdi+0x10 field");
static_assert(sizeof(sub_6769910_rdi) >= 0x18, "sub_0x6769910 rdi sizeof lower bound");

static_assert(offsetof(sub_6769910_rsp, f20) == 0x20, "sub_0x6769910 rsp+0x20 field");
static_assert(sizeof(sub_6769910_rsp) >= 0x28, "sub_0x6769910 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6769910  push r15; 0x6769912  push r14; 0x6769914  push rsi; 0x6769915  push rdi
uintptr_t sub_6769910(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
