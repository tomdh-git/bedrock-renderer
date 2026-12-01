#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80bde0, reverse-engineered from the disassembly
// of [0xe80bde0, 0xe80bed2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bde0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 8,slot 39  (R/W cited: 0xe80be20:R, 0xe80be78:W, 0xe80be93:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xe80be1c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bde0_rax {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0xe80be96:R)
    std::uint8_t pad0x48[0xf0];   // +0x48..+0x137 padding (no observed access)
    void* f138;   // // +0x138: void* R // vtable-call slot(s) slot 8  (R/W cited: 0xe80be23:R)
    std::uint8_t pad0x140[0x2c0];   // +0x140..+0x3ff padding (no observed access)
    void* f400;   // // +0x400: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe80be15:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bde0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe80be53:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xe80be4b:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0xe80be43:W)
    std::uint8_t pad0x34[0xc];   // +0x34..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe80be63:R, 0xe80be73:R, 0xe80be87:W, 0xe80be9a:R)
    std::uint8_t pad0x48[0x14];   // +0x48..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t R/W  (R/W cited: 0xe80be09:W, 0xe80be31:R)
    std::uint8_t pad0x5d[0x7];   // +0x5d..+0x63 padding (no observed access)
    std::uint32_t f64;   // // +0x64: std::uint32_t W  (R/W cited: 0xe80bdf7:W)
    std::uint64_t f68;   // // +0x68: std::uint64_t R/W  (R/W cited: 0xe80bdf2:W, 0xe80beaa:R, 0xe80bec4:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80bde0_rcx, f0) == 0x0, "sub_0xe80bde0 rcx+0x0 field");
static_assert(offsetof(sub_e80bde0_rcx, f8) == 0x8, "sub_0xe80bde0 rcx+0x8 field");
static_assert(sizeof(sub_e80bde0_rcx) >= 0x9, "sub_0xe80bde0 rcx sizeof lower bound");

static_assert(offsetof(sub_e80bde0_rax, f40) == 0x40, "sub_0xe80bde0 rax+0x40 field");
static_assert(offsetof(sub_e80bde0_rax, f138) == 0x138, "sub_0xe80bde0 rax+0x138 field");
static_assert(offsetof(sub_e80bde0_rax, f400) == 0x400, "sub_0xe80bde0 rax+0x400 field");
static_assert(sizeof(sub_e80bde0_rax) >= 0x408, "sub_0xe80bde0 rax sizeof lower bound");

static_assert(offsetof(sub_e80bde0_rsp, f20) == 0x20, "sub_0xe80bde0 rsp+0x20 field");
static_assert(offsetof(sub_e80bde0_rsp, f28) == 0x28, "sub_0xe80bde0 rsp+0x28 field");
static_assert(offsetof(sub_e80bde0_rsp, f30) == 0x30, "sub_0xe80bde0 rsp+0x30 field");
static_assert(offsetof(sub_e80bde0_rsp, f40) == 0x40, "sub_0xe80bde0 rsp+0x40 field");
static_assert(offsetof(sub_e80bde0_rsp, f5c) == 0x5c, "sub_0xe80bde0 rsp+0x5c field");
static_assert(offsetof(sub_e80bde0_rsp, f64) == 0x64, "sub_0xe80bde0 rsp+0x64 field");
static_assert(offsetof(sub_e80bde0_rsp, f68) == 0x68, "sub_0xe80bde0 rsp+0x68 field");
static_assert(sizeof(sub_e80bde0_rsp) >= 0x70, "sub_0xe80bde0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe80bde0  push rsi; 0xe80bde1  sub rsp,0x70; 0xe80bde5  mov rsi,rcx; 0xe80bde8  mov rax,[0x1230A0C0]
uintptr_t sub_e80bde0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
