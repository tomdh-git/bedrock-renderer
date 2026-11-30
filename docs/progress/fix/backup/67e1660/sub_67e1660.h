#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e1660, reverse-engineered from the disassembly
// of [0x67e1660, 0x67e17a7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1660_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67e1778:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67e177b:W)
    std::uint8_t pad0x18[0x88];   // +0x18..+0x9f padding (no observed access)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x67e1706:R)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R  (R/W cited: 0x67e1712:R)
    std::uint8_t pad0xb0[0x18];   // +0xb0..+0xc7 padding (no observed access)
    void* fc8;   // // +0xc8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67e16cf:R)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t R  (R/W cited: 0x67e16c6:R)
    std::uint8_t pad0xd1[0x1f];   // +0xd1..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R  (R/W cited: 0x67e1675:R)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint64_t f100;   // // +0x100: std::uint64_t R  (R/W cited: 0x67e1684:R)
    std::uint8_t pad0x108[0x28];   // +0x108..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R  (R/W cited: 0x67e166c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1660_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67e16e4:R, 0x67e1751:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67e16f9:R, 0x67e1766:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1660_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67e173f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x67e1739:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1660_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 20,slot 21,slot 25,slot 32  (R/W cited: 0x67e167c:R, 0x67e16bb:W, 0x67e16e1:R, 0x67e16f6:R, 0x67e174e:R, 0x67e1763:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x67e16db:RW, 0x67e1748:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67e16f0:RW, 0x67e175d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67e16be:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e1660_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67e178d:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e1660_rcx, f0) == 0x0, "sub_0x67e1660 rcx+0x0 field");
static_assert(offsetof(sub_67e1660_rcx, f10) == 0x10, "sub_0x67e1660 rcx+0x10 field");
static_assert(offsetof(sub_67e1660_rcx, fa0) == 0xa0, "sub_0x67e1660 rcx+0xa0 field");
static_assert(offsetof(sub_67e1660_rcx, fa8) == 0xa8, "sub_0x67e1660 rcx+0xa8 field");
static_assert(offsetof(sub_67e1660_rcx, fc8) == 0xc8, "sub_0x67e1660 rcx+0xc8 field");
static_assert(offsetof(sub_67e1660_rcx, fd0) == 0xd0, "sub_0x67e1660 rcx+0xd0 field");
static_assert(offsetof(sub_67e1660_rcx, ff0) == 0xf0, "sub_0x67e1660 rcx+0xf0 field");
static_assert(offsetof(sub_67e1660_rcx, f100) == 0x100, "sub_0x67e1660 rcx+0x100 field");
static_assert(offsetof(sub_67e1660_rcx, f130) == 0x130, "sub_0x67e1660 rcx+0x130 field");
static_assert(sizeof(sub_67e1660_rcx) >= 0x131, "sub_0x67e1660 rcx sizeof lower bound");

static_assert(offsetof(sub_67e1660_rax, f0) == 0x0, "sub_0x67e1660 rax+0x0 field");
static_assert(offsetof(sub_67e1660_rax, f8) == 0x8, "sub_0x67e1660 rax+0x8 field");
static_assert(sizeof(sub_67e1660_rax) >= 0x10, "sub_0x67e1660 rax sizeof lower bound");

static_assert(offsetof(sub_67e1660_rbx, f8) == 0x8, "sub_0x67e1660 rbx+0x8 field");
static_assert(offsetof(sub_67e1660_rbx, f18) == 0x18, "sub_0x67e1660 rbx+0x18 field");
static_assert(sizeof(sub_67e1660_rbx) >= 0x19, "sub_0x67e1660 rbx sizeof lower bound");

static_assert(offsetof(sub_67e1660_rdi, f0) == 0x0, "sub_0x67e1660 rdi+0x0 field");
static_assert(offsetof(sub_67e1660_rdi, f10) == 0x10, "sub_0x67e1660 rdi+0x10 field");
static_assert(sizeof(sub_67e1660_rdi) >= 0x18, "sub_0x67e1660 rdi sizeof lower bound");

static_assert(offsetof(sub_67e1660_rsp, f20) == 0x20, "sub_0x67e1660 rsp+0x20 field");
static_assert(sizeof(sub_67e1660_rsp) >= 0x28, "sub_0x67e1660 rsp sizeof lower bound");

// Forward declaration for the callee in the lift set
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a3, void* a4);

// Signature (x64 Microsoft ABI) - first instructions of the prologue are cited.
// 0x67e1660  push r14; 0x67e1662  push rsi; 0x67e1663  push rdi; 0x67e1664  push rbx
void sub_67e1660(void* self);

} // namespace native::helpers