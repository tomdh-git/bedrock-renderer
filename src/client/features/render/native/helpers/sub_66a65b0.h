#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66a65b0, reverse-engineered from the disassembly
// of [0x66a65b0, 0x66a66f0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a65b0_rcx {
    std::uint8_t pad0x00[0xe8];   // +0x00..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R  (R/W cited: 0x66a667d:R)
    std::uint8_t pad0xe9[0xf];   // +0xe9..+0xf7 padding (no observed access)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x66a668c:R)
    std::uint8_t pad0x100[0x28];   // +0x100..+0x127 padding (no observed access)
    std::uint8_t f128;   // // +0x128: std::uint8_t R  (R/W cited: 0x66a6674:R)
    std::uint8_t pad0x129[0xf];   // +0x129..+0x137 padding (no observed access)
    void* f138;   // // +0x138: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x66a65fe:R, 0x66a660a:R)
    std::uint64_t f140;   // // +0x140: std::uint64_t R  (R/W cited: 0x66a6611:R)
    std::uint8_t pad0x148[0x18];   // +0x148..+0x15f padding (no observed access)
    void* f160;   // // +0x160: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x66a65c7:R)
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0x66a65be:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a65b0_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66a6668:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x66a666c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a65b0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a65dc:R, 0x66a6641:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a65f1:R, 0x66a6656:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a65b0_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x66a662f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x66a6629:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a65b0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 31  (R/W cited: 0x66a65d9:R, 0x66a65ee:R, 0x66a663e:R, 0x66a6653:R, 0x66a6684:R, 0x66a66bf:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66a65d3:RW, 0x66a6638:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66a65e8:RW, 0x66a664d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x66a66c2:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a65b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x66a66d6:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66a65b0_rcx, fe8) == 0xe8, "sub_0x66a65b0 rcx+0xe8 field");
static_assert(offsetof(sub_66a65b0_rcx, ff8) == 0xf8, "sub_0x66a65b0 rcx+0xf8 field");
static_assert(offsetof(sub_66a65b0_rcx, f128) == 0x128, "sub_0x66a65b0 rcx+0x128 field");
static_assert(offsetof(sub_66a65b0_rcx, f138) == 0x138, "sub_0x66a65b0 rcx+0x138 field");
static_assert(offsetof(sub_66a65b0_rcx, f140) == 0x140, "sub_0x66a65b0 rcx+0x140 field");
static_assert(offsetof(sub_66a65b0_rcx, f160) == 0x160, "sub_0x66a65b0 rcx+0x160 field");
static_assert(offsetof(sub_66a65b0_rcx, f168) == 0x168, "sub_0x66a65b0 rcx+0x168 field");
static_assert(sizeof(sub_66a65b0_rcx) >= 0x169, "sub_0x66a65b0 rcx sizeof lower bound");

static_assert(offsetof(sub_66a65b0_r14, f0) == 0x0, "sub_0x66a65b0 r14+0x0 field");
static_assert(offsetof(sub_66a65b0_r14, f10) == 0x10, "sub_0x66a65b0 r14+0x10 field");
static_assert(sizeof(sub_66a65b0_r14) >= 0x18, "sub_0x66a65b0 r14 sizeof lower bound");

static_assert(offsetof(sub_66a65b0_rax, f0) == 0x0, "sub_0x66a65b0 rax+0x0 field");
static_assert(offsetof(sub_66a65b0_rax, f8) == 0x8, "sub_0x66a65b0 rax+0x8 field");
static_assert(sizeof(sub_66a65b0_rax) >= 0x10, "sub_0x66a65b0 rax sizeof lower bound");

static_assert(offsetof(sub_66a65b0_rbx, f8) == 0x8, "sub_0x66a65b0 rbx+0x8 field");
static_assert(offsetof(sub_66a65b0_rbx, f18) == 0x18, "sub_0x66a65b0 rbx+0x18 field");
static_assert(sizeof(sub_66a65b0_rbx) >= 0x19, "sub_0x66a65b0 rbx sizeof lower bound");

static_assert(offsetof(sub_66a65b0_rdi, f0) == 0x0, "sub_0x66a65b0 rdi+0x0 field");
static_assert(offsetof(sub_66a65b0_rdi, f10) == 0x10, "sub_0x66a65b0 rdi+0x10 field");
static_assert(sizeof(sub_66a65b0_rdi) >= 0x18, "sub_0x66a65b0 rdi sizeof lower bound");

static_assert(offsetof(sub_66a65b0_rsp, f20) == 0x20, "sub_0x66a65b0 rsp+0x20 field");
static_assert(sizeof(sub_66a65b0_rsp) >= 0x28, "sub_0x66a65b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66a65b0  push r15; 0x66a65b2  push r14; 0x66a65b4  push rsi; 0x66a65b5  push rdi
uintptr_t sub_66a65b0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
