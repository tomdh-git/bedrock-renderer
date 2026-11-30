#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bb3ccc0, reverse-engineered from the disassembly
// of [0xbb3ccc0, 0xbb3cd92), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb3ccc0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;                    // +0x08: void* R  (R cited: 0xbb3ccdb:lea rdx,[rcx+8])
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;                   // +0x18: void* R  (R cited: 0xbb3cd24:cmp rcx,[rdi+0x10] -- rdi is rcx)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    void* f28;                   // +0x28: void* R  (R cited: 0xbb3cd18:mov rdx,[rdi+0x28])
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb3ccc0_rdx {
    std::uint64_t f0[2];         // +0x00: std::uint64_t[2] W  (W cited: 0xbb3cd3f:movups, 0xbb3cd5a:W)
    std::uint8_t f10;            // +0x10: std::uint8_t W  (W cited: 0xbb3cd63:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb3ccc0_r8 {
    void* f0;                    // +0x00: void* R  (R cited: 0xbb3ccdf:mov rax,[r8])
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function, result of sub_bc090b0) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb3ccc0_rax {
    void* f0;                    // +0x00: void* R  (R cited: 0xbb3cd57:mov rax,[rax])
    void* f8;                    // +0x08: void* R  (R cited: 0xbb3cd42:mov rcx,[rax+8], 0xbb3cd4f:mov rcx,[rax+8])
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb3ccc0_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    void* f20;                   // +0x20: void* R/W  (W cited: 0xbb3cce2, R cited: 0xbb3ccf1)
    std::uint8_t f28;            // +0x28: std::uint8_t W  (W cited: 0xbb3cce7)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    void* f30;                   // +0x30: void* R  (R cited: 0xbb3ccfb) -- sub_bc090b0 output.f0
    void* f38;                   // +0x38: void* R  (R cited: 0xbb3cd00) -- sub_bc090b0 output.f8
    void* f40;                   // +0x40: void* R  (R cited: 0xbb3cd05) -- sub_bc090b0 output.f10
    void* f48;                   // +0x48: void* R  (R cited: 0xbb3cd0d) -- sub_bc090b0 output.f18
    std::uintptr_t f50;          // +0x50: std::uintptr_t R/W  (W cited: 0xbb3ccd6, R cited: 0xbb3cd66, 0xbb3cd84)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb3ccc0_rcx, f8) == 0x8, "sub_0xbb3ccc0 rcx+0x8 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f18) == 0x18, "sub_0xbb3ccc0 rcx+0x18 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f28) == 0x28, "sub_0xbb3ccc0 rcx+0x28 field");
static_assert(sizeof(sub_bb3ccc0_rcx) >= 0x30, "sub_0xbb3ccc0 rcx sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rdx, f0) == 0x0, "sub_0xbb3ccc0 rdx+0x0 field");
static_assert(offsetof(sub_bb3ccc0_rdx, f10) == 0x10, "sub_0xbb3ccc0 rdx+0x10 field");
static_assert(sizeof(sub_bb3ccc0_rdx) >= 0x11, "sub_0xbb3ccc0 rdx sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_r8, f0) == 0x0, "sub_0xbb3ccc0 r8+0x0 field");
static_assert(sizeof(sub_bb3ccc0_r8) >= 0x8, "sub_0xbb3ccc0 r8 sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rax, f0) == 0x0, "sub_0xbb3ccc0 rax+0x0 field");
static_assert(offsetof(sub_bb3ccc0_rax, f8) == 0x8, "sub_0xbb3ccc0 rax+0x8 field");
static_assert(sizeof(sub_bb3ccc0_rax) >= 0x10, "sub_0xbb3ccc0 rax sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rsp, f20) == 0x20, "sub_0xbb3ccc0 rsp+0x20 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f28) == 0x28, "sub_0xbb3ccc0 rsp+0x28 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f30) == 0x30, "sub_0xbb3ccc0 rsp+0x30 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f38) == 0x38, "sub_0xbb3ccc0 rsp+0x38 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f40) == 0x40, "sub_0xbb3ccc0 rsp+0x40 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f48) == 0x48, "sub_0xbb3ccc0 rsp+0x48 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f50) == 0x50, "sub_0xbb3ccc0 rsp+0x50 field");
static_assert(sizeof(sub_bb3ccc0_rsp) >= 0x58, "sub_0xbb3ccc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - matches the prologue: rcx, rdx, r8, r9
// 0xbb3ccc0  push rsi; 0xbb3ccc1  push rdi; 0xbb3ccc2  sub rsp,0x58; 0xbb3ccc6  mov rsi,rdx
std::uintptr_t sub_bb3ccc0(sub_bb3ccc0_rcx* self, sub_bb3ccc0_rdx* a1, const sub_bb3ccc0_r8* a2, std::uint8_t a3);

} // namespace native::helpers