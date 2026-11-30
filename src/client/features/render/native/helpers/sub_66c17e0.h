#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66c17e0, reverse-engineered from the disassembly
// of [0x66c17e0, 0x66c1920), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c17e0_rcx {
    std::uint8_t pad0x00[0x120];   // +0x00..+0x11f padding (no observed access)
    void* f120;   // // +0x120: void* R  (R/W cited: 0x66c18ad:R, 0x66c18b4:R)
    std::uint8_t pad0x128[0x8];   // +0x128..+0x12f padding (no observed access)
    void* f130;   // // +0x130: void* R  (R/W cited: 0x66c18bc:R)
    std::uint8_t pad0x138[0x28];   // +0x138..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66c18a4:R)
    std::uint8_t pad0x161[0xf];   // +0x161..+0x16f padding (no observed access)
    void* f170;   // // +0x170: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x66c182e:R, 0x66c183a:R)
    std::uint64_t f178;   // // +0x178: std::uint64_t R  (R/W cited: 0x66c1841:R)
    std::uint8_t pad0x180[0x18];   // +0x180..+0x197 padding (no observed access)
    void* f198;   // // +0x198: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x66c17f7:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66c17ee:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c17e0_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c1898:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x66c189c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c17e0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66c180c:R, 0x66c1871:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66c1821:R, 0x66c1886:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c17e0_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x66c185f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x66c1859:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c17e0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 38  (R/W cited: 0x66c1809:R, 0x66c181e:R, 0x66c186e:R, 0x66c1883:R, 0x66c18b4:R, 0x66c18ef:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c1803:RW, 0x66c1868:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66c1818:RW, 0x66c187d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x66c18f2:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c17e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x66c1906:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c17e0_rcx, f120) == 0x120, "sub_0x66c17e0 rcx+0x120 field");
static_assert(offsetof(sub_66c17e0_rcx, f130) == 0x130, "sub_0x66c17e0 rcx+0x130 field");
static_assert(offsetof(sub_66c17e0_rcx, f160) == 0x160, "sub_0x66c17e0 rcx+0x160 field");
static_assert(offsetof(sub_66c17e0_rcx, f170) == 0x170, "sub_0x66c17e0 rcx+0x170 field");
static_assert(offsetof(sub_66c17e0_rcx, f178) == 0x178, "sub_0x66c17e0 rcx+0x178 field");
static_assert(offsetof(sub_66c17e0_rcx, f198) == 0x198, "sub_0x66c17e0 rcx+0x198 field");
static_assert(offsetof(sub_66c17e0_rcx, f1a0) == 0x1a0, "sub_0x66c17e0 rcx+0x1a0 field");
static_assert(sizeof(sub_66c17e0_rcx) >= 0x1a1, "sub_0x66c17e0 rcx sizeof lower bound");

static_assert(offsetof(sub_66c17e0_r14, f0) == 0x0, "sub_0x66c17e0 r14+0x0 field");
static_assert(offsetof(sub_66c17e0_r14, f10) == 0x10, "sub_0x66c17e0 r14+0x10 field");
static_assert(sizeof(sub_66c17e0_r14) >= 0x18, "sub_0x66c17e0 r14 sizeof lower bound");

static_assert(offsetof(sub_66c17e0_rax, f0) == 0x0, "sub_0x66c17e0 rax+0x0 field");
static_assert(offsetof(sub_66c17e0_rax, f8) == 0x8, "sub_0x66c17e0 rax+0x8 field");
static_assert(sizeof(sub_66c17e0_rax) >= 0x10, "sub_0x66c17e0 rax sizeof lower bound");

static_assert(offsetof(sub_66c17e0_rbx, f8) == 0x8, "sub_0x66c17e0 rbx+0x8 field");
static_assert(offsetof(sub_66c17e0_rbx, f18) == 0x18, "sub_0x66c17e0 rbx+0x18 field");
static_assert(sizeof(sub_66c17e0_rbx) >= 0x19, "sub_0x66c17e0 rbx sizeof lower bound");

static_assert(offsetof(sub_66c17e0_rdi, f0) == 0x0, "sub_0x66c17e0 rdi+0x0 field");
static_assert(offsetof(sub_66c17e0_rdi, f10) == 0x10, "sub_0x66c17e0 rdi+0x10 field");
static_assert(sizeof(sub_66c17e0_rdi) >= 0x18, "sub_0x66c17e0 rdi sizeof lower bound");

static_assert(offsetof(sub_66c17e0_rsp, f20) == 0x20, "sub_0x66c17e0 rsp+0x20 field");
static_assert(sizeof(sub_66c17e0_rsp) >= 0x28, "sub_0x66c17e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c17e0  push r15; 0x66c17e2  push r14; 0x66c17e4  push rsi; 0x66c17e5  push rdi
uintptr_t sub_66c17e0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
