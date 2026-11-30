#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for per-frame pending merge driver (7 loaders, from endFrame), reverse-engineered from the disassembly
// of [0xc288880, 0xc28898d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Each rcx slot offset is the address of a loader object passed to sub_67591e0.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c288880_rcx {
    std::uint8_t pad0x00[0x5a0];   // +0x00..+0x59f padding (no observed access)
    std::uint8_t f5a0;   // +0x5a0: std::uint8_t R  (R/W cited: 0xc2888a3:R)  address of loader 0 object
    std::uint8_t pad0x5a1[0x16f];   // +0x5a1..+0x70f padding (no observed access)
    std::uint8_t f710;   // +0x710: std::uint8_t R  (R/W cited: 0xc2888b4:R)  address of loader 1 object
    std::uint8_t pad0x711[0xd7];   // +0x711..+0x7e7 padding (no observed access)
    std::uint8_t f7e8;   // +0x7e8: std::uint8_t R  (R/W cited: 0xc2888c0:R)  address of loader 1 second slot
    std::uint8_t pad0x7e9[0x16f];   // +0x7e9..+0x957 padding (no observed access)
    std::uint8_t f958;   // +0x958: std::uint8_t R  (R/W cited: 0xc2888d1:R)  address of loader 2 object
    std::uint8_t pad0x959[0xd7];   // +0x959..+0xa2f padding (no observed access)
    std::uint8_t fa30;   // +0xa30: std::uint8_t R  (R/W cited: 0xc2888dd:R)  address of loader 2 second slot
    std::uint8_t pad0xa31[0x1b7];   // +0xa31..+0xbe7 padding (no observed access)
    std::uint8_t fbe8;   // +0xbe8: std::uint8_t R  (R/W cited: 0xc28890b:R)  address of loader 3 object
    std::uint8_t pad0xbe9[0xd7];   // +0xbe9..+0xcbf padding (no observed access)
    std::uint8_t fcc0;   // +0xcc0: std::uint8_t R  (R/W cited: 0xc288917:R)  address of loader 3 second slot
    std::uint8_t pad0xcc1[0x19f];   // +0xcc1..+0xe5f padding (no observed access)
    std::uint8_t fe60;   // +0xe60: std::uint8_t R  (R/W cited: 0xc2888ee:R)  address of loader 4 object
    std::uint8_t pad0xe61[0xd7];   // +0xe61..+0xf37 padding (no observed access)
    std::uint8_t ff38;   // +0xf38: std::uint8_t R  (R/W cited: 0xc2888fa:R)  address of loader 4 second slot
    std::uint8_t pad0xf39[0x187];   // +0xf39..+0x10bf padding (no observed access)
    std::uint8_t f10c0;   // +0x10c0: std::uint8_t R  (R/W cited: 0xc288928:R)  address of loader 5 object
    std::uint8_t pad0x10c1[0xd7];   // +0x10c1..+0x1197 padding (no observed access)
    std::uint8_t f1198;   // +0x1198: std::uint8_t R  (R/W cited: 0xc288934:R)  address of loader 5 second slot
    std::uint8_t pad0x1199[0x16f];   // +0x1199..+0x1307 padding (no observed access)
    std::uint8_t f1308;   // +0x1308: std::uint8_t R  (R/W cited: 0xc288945:R)  address of loader 6 object
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c288880_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;                    // +0x20: void* R/W  (R/W cited: 0xc28889e:W, 0xc2888aa:R, 0xc2888bb:W, 0xc2888c7:R, 0xc2888d8:W, 0xc2888e4:R, 0xc2888f5:W, 0xc288901:R, 0xc288912:W, 0xc28891e:R, 0xc28892f:W, 0xc28893b:R, 0xc28894c:W, 0xc288958:R)  temp slot holding RCX values
    std::uintptr_t f28;           // +0x28: std::uintptr_t R/W  (R/W cited: 0xc288892:W, 0xc288965:R, 0xc28897f:R)  stack cookie slot
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c288880_rcx, f5a0) == 0x5a0, "sub_0xc288880 rcx+0x5a0 field");
static_assert(offsetof(sub_c288880_rcx, f710) == 0x710, "sub_0xc288880 rcx+0x710 field");
static_assert(offsetof(sub_c288880_rcx, f7e8) == 0x7e8, "sub_0xc288880 rcx+0x7e8 field");
static_assert(offsetof(sub_c288880_rcx, f958) == 0x958, "sub_0xc288880 rcx+0x958 field");
static_assert(offsetof(sub_c288880_rcx, fa30) == 0xa30, "sub_0xc288880 rcx+0xa30 field");
static_assert(offsetof(sub_c288880_rcx, fbe8) == 0xbe8, "sub_0xc288880 rcx+0xbe8 field");
static_assert(offsetof(sub_c288880_rcx, fcc0) == 0xcc0, "sub_0xc288880 rcx+0xcc0 field");
static_assert(offsetof(sub_c288880_rcx, fe60) == 0xe60, "sub_0xc288880 rcx+0xe60 field");
static_assert(offsetof(sub_c288880_rcx, ff38) == 0xf38, "sub_0xc288880 rcx+0xf38 field");
static_assert(offsetof(sub_c288880_rcx, f10c0) == 0x10c0, "sub_0xc288880 rcx+0x10c0 field");
static_assert(offsetof(sub_c288880_rcx, f1198) == 0x1198, "sub_0xc288880 rcx+0x1198 field");
static_assert(offsetof(sub_c288880_rcx, f1308) == 0x1308, "sub_0xc288880 rcx+0x1308 field");
static_assert(sizeof(sub_c288880_rcx) >= 0x1309, "sub_0xc288880 rcx sizeof lower bound");

static_assert(offsetof(sub_c288880_rsp, f20) == 0x20, "sub_0xc288880 rsp+0x20 field");
static_assert(offsetof(sub_c288880_rsp, f28) == 0x28, "sub_0xc288880 rsp+0x28 field");
static_assert(sizeof(sub_c288880_rsp) >= 0x30, "sub_0xc288880 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). RCX = self (per-frame pending merge driver object).
// Returns the stack cookie value (global cookie) on success; calls sub_e951550 (__report_gsfailure,
// noreturn) on cookie mismatch.
// 0xc288880  push rsi; 0xc288881  sub rsp,0x30; 0xc288885  mov rsi,rcx; 0xc288888  mov rax,[0x1230A0C0]
uintptr_t sub_c288880(void* self);

} // namespace native::helpers
