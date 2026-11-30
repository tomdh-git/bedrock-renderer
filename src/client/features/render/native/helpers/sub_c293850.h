#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c293850, reverse-engineered from the disassembly
// of [0xc293850, 0xc293a5d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c293850_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xc293896:R, 0xc2938ca:R, 0xc2939f7:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t RW  (R/W cited: 0xc293a07:RW)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xc2939cb:R)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xc2939c7:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xc29386e:R)
    std::uint8_t pad0x41[0x4b];   // +0x41..+0x8b padding (no observed access)
    std::uint32_t f8c;   // // +0x8c: std::uint32_t R/W  (R/W cited: 0xc293886:R, 0xc293a48:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c293850_r12 {
    void* f0;   // // +0x00: void* R  (R/W cited: 0xc2938fb:R)
    std::uint8_t pad0x08[0x50];   // +0x08..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0xc2938f0:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c293850_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xc2938e7:R, 0xc2939e3:R, 0xc293a04:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0xc2939f1:R, 0xc293a0b:R, 0xc293a12:R, 0xc293a16:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xc29390b:R, 0xc293920:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xc293924:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xc293904:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xc2938da:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xc2938d4:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c293850_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xc29389a:R, 0xc2938bc:RW, 0xc293a0f:W)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xc2938e3:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c293850_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6  (R/W cited: 0xc2938c4:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xc2938c0:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c293850_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xc29385e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c293850_rcx, f8) == 0x8, "sub_0xc293850 rcx+0x8 field");
static_assert(offsetof(sub_c293850_rcx, f10) == 0x10, "sub_0xc293850 rcx+0x10 field");
static_assert(offsetof(sub_c293850_rcx, f18) == 0x18, "sub_0xc293850 rcx+0x18 field");
static_assert(offsetof(sub_c293850_rcx, f30) == 0x30, "sub_0xc293850 rcx+0x30 field");
static_assert(offsetof(sub_c293850_rcx, f40) == 0x40, "sub_0xc293850 rcx+0x40 field");
static_assert(offsetof(sub_c293850_rcx, f8c) == 0x8c, "sub_0xc293850 rcx+0x8c field");
static_assert(sizeof(sub_c293850_rcx) >= 0x90, "sub_0xc293850 rcx sizeof lower bound");

static_assert(offsetof(sub_c293850_r12, f0) == 0x0, "sub_0xc293850 r12+0x0 field");
static_assert(offsetof(sub_c293850_r12, f58) == 0x58, "sub_0xc293850 r12+0x58 field");
static_assert(sizeof(sub_c293850_r12) >= 0x59, "sub_0xc293850 r12 sizeof lower bound");

static_assert(offsetof(sub_c293850_r15, f0) == 0x0, "sub_0xc293850 r15+0x0 field");
static_assert(offsetof(sub_c293850_r15, f8) == 0x8, "sub_0xc293850 r15+0x8 field");
static_assert(offsetof(sub_c293850_r15, f10) == 0x10, "sub_0xc293850 r15+0x10 field");
static_assert(offsetof(sub_c293850_r15, f20) == 0x20, "sub_0xc293850 r15+0x20 field");
static_assert(offsetof(sub_c293850_r15, f28) == 0x28, "sub_0xc293850 r15+0x28 field");
static_assert(offsetof(sub_c293850_r15, f30) == 0x30, "sub_0xc293850 r15+0x30 field");
static_assert(offsetof(sub_c293850_r15, f40) == 0x40, "sub_0xc293850 r15+0x40 field");
static_assert(sizeof(sub_c293850_r15) >= 0x41, "sub_0xc293850 r15 sizeof lower bound");

static_assert(offsetof(sub_c293850_rax, f0) == 0x0, "sub_0xc293850 rax+0x0 field");
static_assert(offsetof(sub_c293850_rax, f8) == 0x8, "sub_0xc293850 rax+0x8 field");
static_assert(sizeof(sub_c293850_rax) >= 0x10, "sub_0xc293850 rax sizeof lower bound");

static_assert(offsetof(sub_c293850_rdi, f0) == 0x0, "sub_0xc293850 rdi+0x0 field");
static_assert(offsetof(sub_c293850_rdi, f40) == 0x40, "sub_0xc293850 rdi+0x40 field");
static_assert(sizeof(sub_c293850_rdi) >= 0x41, "sub_0xc293850 rdi sizeof lower bound");

static_assert(offsetof(sub_c293850_rsp, f30) == 0x30, "sub_0xc293850 rsp+0x30 field");
static_assert(sizeof(sub_c293850_rsp) >= 0x31, "sub_0xc293850 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc293850  push rbp; 0xc293851  push r15; 0xc293853  push r14; 0xc293855  push r12
uintptr_t sub_c293850(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers