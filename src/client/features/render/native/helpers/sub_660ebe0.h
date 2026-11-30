#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_660ebe0, reverse-engineered from the disassembly
// of [0x660ebe0, 0x660ec6a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the 'this' pointer) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_660ebe0_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R  (R/W cited: 0x660ebf9:R)
    void* f28;   // // +0x28: void* R  (R/W cited: 0x660ebf5:R)
};
#pragma pack(pop)

// Struct for the object at rcx->f28 (dereferenced at 0x660ebf9) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_660ebe0_rcx_f28 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R  (R/W cited: 0x660ebf9:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_660ebe0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x660ebfd:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced at 0x660ec27) [proven base, [open] name/meaning]
// This is the object at (rcx->f28)->f20.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_660ebe0_r10 {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x660ec27:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced at 0x660ec56, 0x660ec59) [proven base, [open] name/meaning]
// This is the object at global data 0xF478C70 (vtable-bearing).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_660ebe0_rax {
    void* f0;   // // +0x00: void* R // vtable pointer  (R/W cited: 0x660ec56:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R // vtable slot 4  (R/W cited: 0x660ec59:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_660ebe0_rbp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t R  (R/W cited: 0x660ebf2:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_660ebe0_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x660ebe5:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_660ebe0_rcx, f20) == 0x20, "sub_0x660ebe0 rcx+0x20 field");
static_assert(offsetof(sub_660ebe0_rcx, f28) == 0x28, "sub_0x660ebe0 rcx+0x28 field");
static_assert(sizeof(sub_660ebe0_rcx) >= 0x30, "sub_0x660ebe0 rcx sizeof lower bound");

static_assert(offsetof(sub_660ebe0_rcx_f28, f20) == 0x20, "sub_0x660ebe0 rcx_f28+0x20 field");
static_assert(sizeof(sub_660ebe0_rcx_f28) >= 0x28, "sub_0x660ebe0 rcx_f28 sizeof lower bound");

static_assert(offsetof(sub_660ebe0_rdx, f0) == 0x0, "sub_0x660ebe0 rdx+0x0 field");
static_assert(sizeof(sub_660ebe0_rdx) >= 0x10, "sub_0x660ebe0 rdx sizeof lower bound");

static_assert(offsetof(sub_660ebe0_r10, f38) == 0x38, "sub_0x660ebe0 r10+0x38 field");
static_assert(sizeof(sub_660ebe0_r10) >= 0x40, "sub_0x660ebe0 r10 sizeof lower bound");

static_assert(offsetof(sub_660ebe0_rax, f0) == 0x0, "sub_0x660ebe0 rax+0x0 field");
static_assert(offsetof(sub_660ebe0_rax, f20) == 0x20, "sub_0x660ebe0 rax+0x20 field");
static_assert(sizeof(sub_660ebe0_rax) >= 0x28, "sub_0x660ebe0 rax sizeof lower bound");

static_assert(offsetof(sub_660ebe0_rbp, f30) == 0x30, "sub_0x660ebe0 rbp+0x30 field");
static_assert(sizeof(sub_660ebe0_rbp) >= 0x34, "sub_0x660ebe0 rbp sizeof lower bound");

static_assert(offsetof(sub_660ebe0_rsp, f70) == 0x70, "sub_0x660ebe0 rsp+0x70 field");
static_assert(sizeof(sub_660ebe0_rsp) >= 0x71, "sub_0x660ebe0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). The function takes 5 arguments:
// rcx = self (BgfxFrameBuilder*), rdx = a1 (16-byte data), r8 = uint16_t, r9 = uint32_t, stack = uint32_t.
// Returns void (no return value used).
void sub_660ebe0(void* self, const void* a1, uint16_t a2, uint32_t a3, uint32_t a4);

} // namespace native::helpers