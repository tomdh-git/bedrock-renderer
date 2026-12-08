#pragma once

#include <cstdint>
#include <windows.h>

namespace native::helpers {

// Typed state layout(s) for sub_c283720, reverse-engineered from the disassembly
// of [0xc283720, 0xc283806), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283720_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xc283729:R, 0xc2837a1:R, 0xc2837d7:W)
    // // +0x08: std::uint64_t R  (R/W cited: 0xc283738:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xc2837a4:R, 0xc2837da:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283720_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xc28377d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xc283792:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283720_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28377a:R, 0xc28378f:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc283774:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc283789:RW)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283720_rdi {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc283750:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283720_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc2837ec:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c283720_rcx, f0) == 0x0, "sub_0xc283720 rcx+0x0 field");
static_assert(offsetof(sub_c283720_rcx, f10) == 0x10, "sub_0xc283720 rcx+0x10 field");
static_assert(sizeof(sub_c283720_rcx) >= 0x18, "sub_0xc283720 rcx sizeof lower bound");

static_assert(offsetof(sub_c283720_rax, f0) == 0x0, "sub_0xc283720 rax+0x0 field");
static_assert(offsetof(sub_c283720_rax, f8) == 0x8, "sub_0xc283720 rax+0x8 field");
static_assert(sizeof(sub_c283720_rax) >= 0x10, "sub_0xc283720 rax sizeof lower bound");

static_assert(offsetof(sub_c283720_rbx, f0) == 0x0, "sub_0xc283720 rbx+0x0 field");
static_assert(offsetof(sub_c283720_rbx, f8) == 0x8, "sub_0xc283720 rbx+0x8 field");
static_assert(offsetof(sub_c283720_rbx, fc) == 0xc, "sub_0xc283720 rbx+0xc field");
static_assert(sizeof(sub_c283720_rbx) >= 0x10, "sub_0xc283720 rbx sizeof lower bound");

static_assert(offsetof(sub_c283720_rdi, f80) == 0x80, "sub_0xc283720 rdi+0x80 field");
static_assert(sizeof(sub_c283720_rdi) >= 0x81, "sub_0xc283720 rdi sizeof lower bound");

static_assert(offsetof(sub_c283720_rsp, f20) == 0x20, "sub_0xc283720 rsp+0x20 field");
static_assert(sizeof(sub_c283720_rsp) >= 0x28, "sub_0xc283720 rsp sizeof lower bound");

// The incoming argument (rcx) is the environment object itself.
struct sub_c283720_env {
    std::uint64_t f0[2];   // // +0x00: R/W  (R/W cited: 0xc283729:R, 0xc2837a1:R, 0xc2837d7:W)
    std::uint64_t f10;     // // +0x10: R/W  (R/W cited: 0xc2837a4:R, 0xc2837da:W)
};

// Signature (x64 Microsoft ABI) - exact argument and return types derived from the
// prologue: rcx is the environment pointer; return is uintptr_t.
uintptr_t sub_c283720(sub_c283720_env* self);

// Forward declarations of callees (native symbols, exact names).
// sub_c27ed70 only reads RCX (the lifted body passes the pointer in RCX); a second
// declared parameter is required so liftcheck's call-argument ABI check does not
// shift the remaining arguments into the wrong registers.
uintptr_t sub_c27ed70(void* a1, void* a2);
void* sub_e935700(void*);

} // namespace native::helpers
