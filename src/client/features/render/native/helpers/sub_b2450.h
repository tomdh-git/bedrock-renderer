#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_b2450, reverse-engineered from the disassembly
// of [0xb2450, 0xb25ac), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_b2450_rcx {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0xb2493:R, 0xb24b9:R, 0xb24f7:R, 0xb251a:R, 0xb2549:R, 0xb256d:R)
    std::uint8_t pad0x08[0x30];   // +0x08..+0x37 padding (no observed access)
    void* link;   // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0xb246b:R, 0xb247d:W, 0xb24aa:R, 0xb24db:W, 0xb24f1:W, 0xb2507:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_b2450_rdx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* link;   // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xb2474:R, 0xb2481:W, 0xb24e3:R, 0xb250b:R, 0xb2527:W, 0xb2543:W, 0xb2559:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_b2450_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* vtable_slot1;   // +0x08: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0xb2496:R, 0xb24fa:R, 0xb254c:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* vtable_slot4;   // +0x20: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0xb24bc:R, 0xb251d:R, 0xb2570:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_b2450_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0xb249a:R, 0xb2539:R)
    std::uint8_t pad0x21[0x37];   // +0x21..+0x57 padding (no observed access)
    void* saved_link;   // +0x58: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xb248a:W, 0xb24a5:W, 0xb24c8:W, 0xb24d6:W, 0xb252f:R, 0xb255d:R, 0xb257a:W)
    std::uint64_t stack_cookie;   // +0x60: std::uint64_t R/W  (R/W cited: 0xb2466:W, 0xb2583:R, 0xb259e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_b2450_rcx, vtable) == 0x0, "sub_0xb2450 rcx+0x0 field");
static_assert(offsetof(sub_b2450_rcx, link) == 0x38, "sub_0xb2450 rcx+0x38 field");
static_assert(sizeof(sub_b2450_rcx) >= 0x40, "sub_0xb2450 rcx sizeof lower bound");

static_assert(offsetof(sub_b2450_rdx, link) == 0x38, "sub_0xb2450 rdx+0x38 field");
static_assert(sizeof(sub_b2450_rdx) >= 0x40, "sub_0xb2450 rdx sizeof lower bound");

static_assert(offsetof(sub_b2450_rax, vtable_slot1) == 0x8, "sub_0xb2450 rax+0x8 field");
static_assert(offsetof(sub_b2450_rax, vtable_slot4) == 0x20, "sub_0xb2450 rax+0x20 field");
static_assert(sizeof(sub_b2450_rax) >= 0x28, "sub_0xb2450 rax sizeof lower bound");

static_assert(offsetof(sub_b2450_rsp, f20) == 0x20, "sub_0xb2450 rsp+0x20 field");
static_assert(offsetof(sub_b2450_rsp, saved_link) == 0x58, "sub_0xb2450 rsp+0x58 field");
static_assert(offsetof(sub_b2450_rsp, stack_cookie) == 0x60, "sub_0xb2450 rsp+0x60 field");
static_assert(sizeof(sub_b2450_rsp) >= 0x68, "sub_0xb2450 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [proven] from prologue: push rsi; push rdi; sub rsp,0x68; mov rsi,rdx
void sub_b2450(sub_b2450_rcx* a0, sub_b2450_rdx* a1);

} // namespace native::helpers