#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676df30, reverse-engineered from the disassembly
// of [0x676df30, 0x676e0f8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x676e05e:R, 0x676e0a8:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x676e061:R)
    std::uint8_t pad0x0c[0x17c];   // +0x0c..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t R  (R/W cited: 0x676e00d:R) -- not directly accessed in our range
    std::uint8_t pad0x189[0xf];   // +0x189..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x676e01c:R)
    std::uint8_t pad0x1a0[0x28];   // +0x1a0..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t R  (R/W cited: 0x676e004:R)
    std::uint8_t pad0x1c9[0xf];   // +0x1c9..+0x1d7 padding (no observed access)
    void* f1d8;   // // +0x1d8: void* R  (R/W cited: 0x676df8c:R, 0x676df98:R)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R  (R/W cited: 0x676df9f:R)
    std::uint8_t pad0x1e8[0x18];   // +0x1e8..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R  (R/W cited: 0x676df55:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x676df4c:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x676dff8:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x676dffc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_rax {
    void* f0;   // // +0x00: void* R  (R/W cited: 0x676df6a:R, 0x676dfd1:R, 0x676e099:R, 0x676e0c0:R)
    void* f8;   // // +0x08: void* R  (R/W cited: 0x676df7f:R, 0x676dfe6:R, 0x676e09c:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x676e093:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x676e0c3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x676df41:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R  (R/W cited: 0x676dfbf:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x676dfb9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_rdi {
    void* f0[2];   // // +0x00: void*[2] R  (R/W cited: 0x676df67:R, 0x676df7c:R, 0x676dfce:R, 0x676dfe3:R, 0x676e014:R, 0x676e053:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x676df61:RW, 0x676dfc8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x676df76:RW, 0x676dfdd:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x676e056:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676df30_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x676e0de:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x676df3c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676df30_rcx, f0) == 0x0, "sub_0x676df30 rcx+0x0 field");
static_assert(offsetof(sub_676df30_rcx, f8) == 0x8, "sub_0x676df30 rcx+0x8 field");
static_assert(offsetof(sub_676df30_rcx, f188) == 0x188, "sub_0x676df30 rcx+0x188 field");
static_assert(offsetof(sub_676df30_rcx, f198) == 0x198, "sub_0x676df30 rcx+0x198 field");
static_assert(offsetof(sub_676df30_rcx, f1c8) == 0x1c8, "sub_0x676df30 rcx+0x1c8 field");
static_assert(offsetof(sub_676df30_rcx, f1d8) == 0x1d8, "sub_0x676df30 rcx+0x1d8 field");
static_assert(offsetof(sub_676df30_rcx, f1e0) == 0x1e0, "sub_0x676df30 rcx+0x1e0 field");
static_assert(offsetof(sub_676df30_rcx, f200) == 0x200, "sub_0x676df30 rcx+0x200 field");
static_assert(offsetof(sub_676df30_rcx, f208) == 0x208, "sub_0x676df30 rcx+0x208 field");
static_assert(sizeof(sub_676df30_rcx) >= 0x209, "sub_0x676df30 rcx sizeof lower bound");

static_assert(offsetof(sub_676df30_r14, f0) == 0x0, "sub_0x676df30 r14+0x0 field");
static_assert(offsetof(sub_676df30_r14, f10) == 0x10, "sub_0x676df30 r14+0x10 field");
static_assert(sizeof(sub_676df30_r14) >= 0x18, "sub_0x676df30 r14 sizeof lower bound");

static_assert(offsetof(sub_676df30_rax, f0) == 0x0, "sub_0x676df30 rax+0x0 field");
static_assert(offsetof(sub_676df30_rax, f8) == 0x8, "sub_0x676df30 rax+0x8 field");
static_assert(offsetof(sub_676df30_rax, f10) == 0x10, "sub_0x676df30 rax+0x10 field");
static_assert(sizeof(sub_676df30_rax) >= 0x18, "sub_0x676df30 rax sizeof lower bound");

static_assert(offsetof(sub_676df30_rbp, f0) == 0x0, "sub_0x676df30 rbp+0x0 field");
static_assert(sizeof(sub_676df30_rbp) >= 0x8, "sub_0x676df30 rbp sizeof lower bound");

static_assert(offsetof(sub_676df30_rbx, f8) == 0x8, "sub_0x676df30 rbx+0x8 field");
static_assert(offsetof(sub_676df30_rbx, f18) == 0x18, "sub_0x676df30 rbx+0x18 field");
static_assert(sizeof(sub_676df30_rbx) >= 0x19, "sub_0x676df30 rbx sizeof lower bound");

static_assert(offsetof(sub_676df30_rdi, f0) == 0x0, "sub_0x676df30 rdi+0x0 field");
static_assert(offsetof(sub_676df30_rdi, f10) == 0x10, "sub_0x676df30 rdi+0x10 field");
static_assert(sizeof(sub_676df30_rdi) >= 0x18, "sub_0x676df30 rdi sizeof lower bound");

static_assert(offsetof(sub_676df30_rsp, f20) == 0x20, "sub_0x676df30 rsp+0x20 field");
static_assert(offsetof(sub_676df30_rsp, f30) == 0x30, "sub_0x676df30 rsp+0x30 field");
static_assert(sizeof(sub_676df30_rsp) >= 0x31, "sub_0x676df30 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*); // [open] signature from register usage at call site

// Signature (x64 Microsoft ABI) - exact argument and return types derived from prologue and usage
// 0x676df30  push rbp; 0x676df31  push r15; 0x676df33  push r14; 0x676df35  push rsi
void sub_676df30(sub_676df30_rcx* self);

} // namespace native::helpers