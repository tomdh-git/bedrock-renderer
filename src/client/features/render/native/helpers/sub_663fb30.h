#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_663fb30, reverse-engineered from the disassembly
// of [0x663fb30, 0x663febb), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fb78:R, 0x663fdc2:R, 0x663fdd7:R, 0x663fe4d:R, 0x663fe62:R, 0x663fe88:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0x663fdbc:RW, 0x663fe47:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0x663fdd1:RW, 0x663fe5c:RW)
    std::uint8_t pad0x10[0x18];   // +0x10..+0x27 padding (no observed access)
    void* f28;   // +0x28: void* R // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0x663fbcf:R)
    std::uint8_t pad0x30[0x138];   // +0x30..+0x167 padding (no observed access)
    void* f168;   // +0x168: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663fd3e:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_rdx {
    void* f0[2];   // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0x663fbbe:R, 0x663fcde:W)
    // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x663fba9:R, 0x663fbb2:RW, 0x663fbb6:R, 0x663fe3e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663fbd3:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_r8 {
    std::uint32_t f0;   // +0x00: std::uint32_t R  (R/W cited: 0x663fb94:R)
    std::uint8_t f4;   // +0x04: std::uint8_t R  (R/W cited: 0x663fb97:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t R/RW  (R/W cited: 0x663fb9b:R, 0x663fc2c:RW)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_r9 {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 0,slot 5,slot 45  (R/W cited: 0x663fb68:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_rax {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fb7b:R, 0x663fc6c:R, 0x663fcc0:W, 0x663fd70:R, 0x663fd97:R, 0x663fdc5:R, 0x663fdf9:R, 0x663fdfc:R, 0x663fe0e:R, 0x663fe31:R, 0x663fe50:R)
    void* f8;   // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fc9d:R, 0x663fcc7:W, 0x663fd08:R, 0x663fdda:R, 0x663fdf3:RW, 0x663fe11:R, 0x663fe65:R)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x663fe08:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0x663fccf:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t W  (R/W cited: 0x663fcd7:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x663fd28:R, 0x663fd73:R, 0x663fd9a:R, 0x663fe34:R, 0x663fe8b:R)
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x663fe79:R)
    std::uint8_t pad0x40[0x18];   // +0x40..+0x57 padding (no observed access)
    std::uint64_t f58;   // +0x58: std::uint64_t W  (R/W cited: 0x663fce2:W, 0x663fcf8:W, 0x663fd12:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 45  (R/W cited: 0x663fb59:W, 0x663fb89:W, 0x663fc07:R, 0x663fc30:R, 0x663fe1e:R)
    void* f28;   // +0x28: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fc14:W, 0x663fcc3:R)
    void* f30[2];   // +0x30: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fc18:R, 0x663fc1f:W, 0x663fc3b:W, 0x663fc55:W, 0x663fccb:R)
    // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fc59:W, 0x663fcd3:R, 0x663fdac:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0x663fc23:R)
    std::uint8_t pad0x41[0x37];   // +0x41..+0x77 padding (no observed access)
    void* f78;   // +0x78: void* R/W // vtable-call slot(s) slot 0,slot 45  (R/W cited: 0x663fc3f:W, 0x663fc61:W, 0x663fc80:W, 0x663fcea:R, 0x663fd16:R, 0x663fd32:W, 0x663fd88:R, 0x663fda4:W)
    void* f80;   // +0x80: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x663fc6f:W, 0x663fc84:R)
    void* f88;   // +0x88: void* R/W // vtable-call slot(s) slot 4,slot 7  (R/W cited: 0x663fb61:W, 0x663fe72:R)
    void* f90;   // +0x90: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fba2:W, 0x663fbc1:W, 0x663fbe9:R, 0x663fc34:R, 0x663fc4e:R)
    std::uint64_t f98;   // +0x98: std::uint64_t R/W  (R/W cited: 0x663fbc8:W, 0x663fbf9:R, 0x663fde7:R)
    std::uint64_t fa0;   // +0xa0: std::uint64_t R/W  (R/W cited: 0x663fb6f:W, 0x663fb8d:R, 0x663fc00:R, 0x663fdb3:R)
    std::uint64_t fa8;   // +0xa8: std::uint64_t W  (R/W cited: 0x663fb45:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_rbx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x663fc69:R, 0x663fc9a:R, 0x663fd05:R, 0x663fd25:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663fb30_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x663fb3d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663fb30_rcx, f0) == 0x0, "sub_0x663fb30 rcx+0x0 field");
static_assert(offsetof(sub_663fb30_rcx, f8) == 0x8, "sub_0x663fb30 rcx+0x8 field");
static_assert(offsetof(sub_663fb30_rcx, fc) == 0xc, "sub_0x663fb30 rcx+0xc field");
static_assert(offsetof(sub_663fb30_rcx, f28) == 0x28, "sub_0x663fb30 rcx+0x28 field");
static_assert(offsetof(sub_663fb30_rcx, f168) == 0x168, "sub_0x663fb30 rcx+0x168 field");
static_assert(sizeof(sub_663fb30_rcx) >= 0x170, "sub_0x663fb30 rcx sizeof lower bound");

static_assert(offsetof(sub_663fb30_rdx, f0) == 0x0, "sub_0x663fb30 rdx+0x0 field");
static_assert(offsetof(sub_663fb30_rdx, f18) == 0x18, "sub_0x663fb30 rdx+0x18 field");
static_assert(sizeof(sub_663fb30_rdx) >= 0x20, "sub_0x663fb30 rdx sizeof lower bound");

static_assert(offsetof(sub_663fb30_r8, f0) == 0x0, "sub_0x663fb30 r8+0x0 field");
static_assert(offsetof(sub_663fb30_r8, f4) == 0x4, "sub_0x663fb30 r8+0x4 field");
static_assert(offsetof(sub_663fb30_r8, f8) == 0x8, "sub_663fb30 r8+0x8 field");
static_assert(sizeof(sub_663fb30_r8) >= 0xc, "sub_0x663fb30 r8 sizeof lower bound");

static_assert(offsetof(sub_663fb30_r9, f38) == 0x38, "sub_0x663fb30 r9+0x38 field");
static_assert(sizeof(sub_663fb30_r9) >= 0x40, "sub_0x663fb30 r9 sizeof lower bound");

static_assert(offsetof(sub_663fb30_rax, f0) == 0x0, "sub_0x663fb30 rax+0x0 field");
static_assert(offsetof(sub_663fb30_rax, f8) == 0x8, "sub_0x663fb30 rax+0x8 field");
static_assert(offsetof(sub_663fb30_rax, f10) == 0x10, "sub_0x663fb30 rax+0x10 field");
static_assert(offsetof(sub_663fb30_rax, f18) == 0x18, "sub_0x663fb30 rax+0x18 field");
static_assert(offsetof(sub_663fb30_rax, f20) == 0x20, "sub_0x663fb30 rax+0x20 field");
static_assert(offsetof(sub_663fb30_rax, f38) == 0x38, "sub_0x663fb30 rax+0x38 field");
static_assert(offsetof(sub_663fb30_rax, f58) == 0x58, "sub_0x663fb30 rax+0x58 field");
static_assert(sizeof(sub_663fb30_rax) >= 0x60, "sub_0x663fb30 rax sizeof lower bound");

static_assert(offsetof(sub_663fb30_rbp, f20) == 0x20, "sub_0x663fb30 rbp+0x20 field");
static_assert(offsetof(sub_663fb30_rbp, f28) == 0x28, "sub_0x663fb30 rbp+0x28 field");
static_assert(offsetof(sub_663fb30_rbp, f30) == 0x30, "sub_0x663fb30 rbp+0x30 field");
static_assert(offsetof(sub_663fb30_rbp, f40) == 0x40, "sub_0x663fb30 rbp+0x40 field");
static_assert(offsetof(sub_663fb30_rbp, f78) == 0x78, "sub_0x663fb30 rbp+0x78 field");
static_assert(offsetof(sub_663fb30_rbp, f80) == 0x80, "sub_0x663fb30 rbp+0x80 field");
static_assert(offsetof(sub_663fb30_rbp, f88) == 0x88, "sub_0x663fb30 rbp+0x88 field");
static_assert(offsetof(sub_663fb30_rbp, f90) == 0x90, "sub_0x663fb30 rbp+0x90 field");
static_assert(offsetof(sub_663fb30_rbp, f98) == 0x98, "sub_0x663fb30 rbp+0x98 field");
static_assert(offsetof(sub_663fb30_rbp, fa0) == 0xa0, "sub_0x663fb30 rbp+0xa0 field");
static_assert(offsetof(sub_663fb30_rbp, fa8) == 0xa8, "sub_0x663fb30 rbp+0xa8 field");
static_assert(sizeof(sub_663fb30_rbp) >= 0xb0, "sub_0x663fb30 rbp sizeof lower bound");

static_assert(offsetof(sub_663fb30_rbx, f0) == 0x0, "sub_0x663fb30 rbx+0x0 field");
static_assert(sizeof(sub_663fb30_rbx) >= 0x8, "sub_0x663fb30 rbx sizeof lower bound");

static_assert(offsetof(sub_663fb30_rsp, f80) == 0x80, "sub_0x663fb30 rsp+0x80 field");
static_assert(sizeof(sub_663fb30_rsp) >= 0x81, "sub_0x663fb30 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = a1 (this), rdx = a2, r8 = a3, r9 = a4
// Returns uintptr_t (rax)
uintptr_t sub_663fb30(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers