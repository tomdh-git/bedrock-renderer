#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<AimAssistHighlight> thin clone (Effect tag 6), fully reversed, reverse-engineered from the disassembly
// of [0x5370e80, 0x5370fb9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5370e80_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 108  (R/W cited: 0x5370ef8:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x5370eba:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5370e80_rax {
    std::uint8_t pad0x00[0x360];   // +0x00..+0x35f padding (no observed access)
    std::uint64_t f360;   // // +0x360: std::uint64_t R  (R/W cited: 0x5370efb:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5370e80_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x5370f5a:W)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x5370f5e:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x5370ef0:W, 0x5370f02:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x5370ef4:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x5370ec9:W, 0x5370f16:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x5370ecd:W, 0x5370eed:W, 0x5370f10:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x5370ed1:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x5370ed5:W)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0x5370e93:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5370e80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // // +0x20: std::uint32_t W  (R/W cited: 0x5370f7d:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x5370f78:W)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R  (R/W cited: 0x5370e8b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5370e80_rcx, f0) == 0x0, "sub_0x5370e80 rcx+0x0 field");
static_assert(sizeof(sub_5370e80_rcx) >= 0x8, "sub_0x5370e80 rcx sizeof lower bound");

static_assert(offsetof(sub_5370e80_rax, f360) == 0x360, "sub_0x5370e80 rax+0x360 field");
static_assert(sizeof(sub_5370e80_rax) >= 0x368, "sub_0x5370e80 rax sizeof lower bound");

static_assert(offsetof(sub_5370e80_rbp, f0) == 0x0, "sub_0x5370e80 rbp+0x0 field");
static_assert(offsetof(sub_5370e80_rbp, f8) == 0x8, "sub_0x5370e80 rbp+0x8 field");
static_assert(offsetof(sub_5370e80_rbp, f10) == 0x10, "sub_0x5370e80 rbp+0x10 field");
static_assert(offsetof(sub_5370e80_rbp, f18) == 0x18, "sub_0x5370e80 rbp+0x18 field");
static_assert(offsetof(sub_5370e80_rbp, f20) == 0x20, "sub_0x5370e80 rbp+0x20 field");
static_assert(offsetof(sub_5370e80_rbp, f28) == 0x28, "sub_0x5370e80 rbp+0x28 field");
static_assert(offsetof(sub_5370e80_rbp, f30) == 0x30, "sub_0x5370e80 rbp+0x30 field");
static_assert(offsetof(sub_5370e80_rbp, f38) == 0x38, "sub_0x5370e80 rbp+0x38 field");
static_assert(offsetof(sub_5370e80_rbp, f40) == 0x40, "sub_0x5370e80 rbp+0x40 field");
static_assert(sizeof(sub_5370e80_rbp) >= 0x48, "sub_0x5370e80 rbp sizeof lower bound");

static_assert(offsetof(sub_5370e80_rsp, f20) == 0x20, "sub_0x5370e80 rsp+0x20 field");
static_assert(offsetof(sub_5370e80_rsp, f28) == 0x28, "sub_0x5370e80 rsp+0x28 field");
static_assert(offsetof(sub_5370e80_rsp, f80) == 0x80, "sub_0x5370e80 rsp+0x80 field");
static_assert(sizeof(sub_5370e80_rsp) >= 0x88, "sub_0x5370e80 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
namespace native::helpers {
    std::uint8_t sub_39a7d40(void* a1, void* a2, void* a3);
    void sub_77a2500(void* a1, void* a2, void* a3);
    void sub_2fe330(void* a1, void* a2, void* a3, std::uint8_t a4);
}

// Boundary functions (OS/provided by game)
extern "C" void sub_e938cb0(std::uint32_t* counter);
extern "C" void sub_e935740(void* a1);
extern "C" void sub_e938d70(std::uint32_t* counter);

// Signature (x64 Microsoft ABI) - rcx = self, rdx = a2 (effect data pointer)
std::uint64_t sub_5370e80(void* self, void* a2);

} // namespace native::helpers
