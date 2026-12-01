#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c25a260, reverse-engineered from the disassembly
// of [0xc25a260, 0xc25a3dc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a260_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8  (R/W cited: 0xc25a28e:R, 0xc25a2b2:R, 0xc25a2f3:R, 0xc25a353:R, 0xc25a368:R, 0xc25a38b:R, 0xc25a3b3:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xc25a34d:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0xc25a362:RW)
    std::uint8_t pad0x10[0x260];   // +0x10..+0x26f padding (no observed access)
    std::uint8_t f270;   // +0x270: std::uint8_t R  (R/W cited: 0xc25a314:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a260_rdx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc25a285:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a260_rax {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8  (R/W cited: 0xc25a291:R, 0xc25a2d8:W, 0xc25a2f6:R, 0xc25a356:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8  (R/W cited: 0xc25a2b5:R, 0xc25a36b:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0xc25a38e:R, 0xc25a3b6:R)
    std::uint8_t pad0x28[0x18];   // +0x28..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t W  (R/W cited: 0xc25a2db:W, 0xc25a30c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a260_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc25a27d:W, 0xc25a29f:W, 0xc25a2e3:R, 0xc25a3a0:R)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0xc25a31b:R, 0xc25a337:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t f30;   // +0x30: std::uint64_t R  (R/W cited: 0xc25a344:R)
    std::uint8_t f38;   // +0x38: std::uint8_t W  (R/W cited: 0xc25a2f9:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t R/W  (R/W cited: 0xc25a2fd:W, 0xc25a308:R)
    std::uint64_t f48;   // +0x48: std::uint64_t W  (R/W cited: 0xc25a272:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a260_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xc25a26a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c25a260_rcx, f0) == 0x0, "sub_0xc25a260 rcx+0x0 field");
static_assert(offsetof(sub_c25a260_rcx, f8) == 0x8, "sub_0xc25a260 rcx+0x8 field");
static_assert(offsetof(sub_c25a260_rcx, fc) == 0xc, "sub_0xc25a260 rcx+0xc field");
static_assert(offsetof(sub_c25a260_rcx, f270) == 0x270, "sub_0xc25a260 rcx+0x270 field");
static_assert(sizeof(sub_c25a260_rcx) >= 0x271, "sub_0xc25a260 rcx sizeof lower bound");

static_assert(offsetof(sub_c25a260_rdx, f38) == 0x38, "sub_0xc25a260 rdx+0x38 field");
static_assert(sizeof(sub_c25a260_rdx) >= 0x40, "sub_0xc25a260 rdx sizeof lower bound");

static_assert(offsetof(sub_c25a260_rax, f0) == 0x0, "sub_0xc25a260 rax+0x0 field");
static_assert(offsetof(sub_c25a260_rax, f8) == 0x8, "sub_0xc25a260 rax+0x8 field");
static_assert(offsetof(sub_c25a260_rax, f20) == 0x20, "sub_0xc25a260 rax+0x20 field");
static_assert(offsetof(sub_c25a260_rax, f40) == 0x40, "sub_0xc25a260 rax+0x40 field");
static_assert(sizeof(sub_c25a260_rax) >= 0x48, "sub_0xc25a260 rax sizeof lower bound");

static_assert(offsetof(sub_c25a260_rbp, f20) == 0x20, "sub_0xc25a260 rbp+0x20 field");
static_assert(offsetof(sub_c25a260_rbp, f28) == 0x28, "sub_0xc25a260 rbp+0x28 field");
static_assert(offsetof(sub_c25a260_rbp, f30) == 0x30, "sub_0xc25a260 rbp+0x30 field");
static_assert(offsetof(sub_c25a260_rbp, f38) == 0x38, "sub_0xc25a260 rbp+0x38 field");
static_assert(offsetof(sub_c25a260_rbp, f40) == 0x40, "sub_0xc25a260 rbp+0x40 field");
static_assert(offsetof(sub_c25a260_rbp, f48) == 0x48, "sub_0xc25a260 rbp+0x48 field");
static_assert(sizeof(sub_c25a260_rbp) >= 0x50, "sub_0xc25a260 rbp sizeof lower bound");

static_assert(offsetof(sub_c25a260_rsp, f80) == 0x80, "sub_0xc25a260 rsp+0x80 field");
static_assert(sizeof(sub_c25a260_rsp) >= 0x81, "sub_0xc25a260 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = this (sub_c25a260_rcx*), rdx = a1 (sub_c25a260_rdx*)
// Returns uintptr_t (rax at exit)
uintptr_t sub_c25a260(sub_c25a260_rcx* self, sub_c25a260_rdx* a1);

} // namespace native::helpers