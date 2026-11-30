#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c9570, reverse-engineered from the disassembly
// of [0x56c9570, 0x56c9681), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c9570_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2,slot 3  (R/W cited: 0x56c961e:R, 0x56c965e:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x56c964e:W)
    void* f18;   // // +0x18: void* R/W  (R/W cited: 0x56c9614:R, 0x56c9656:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x56c960b:R)
    std::uint8_t pad0x21[0x2c7];   // +0x21..+0x2e7 padding (no observed access)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t R  (R/W cited: 0x56c95e6:R)
    std::uint8_t pad0x2e9[0x37];   // +0x2e9..+0x31f padding (no observed access)
    void* f320;   // // +0x320: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 100  (R/W cited: 0x56c95da:R, 0x56c9600:W)
    std::uint8_t pad0x328[0x8];   // +0x328..+0x32f padding (no observed access)
    void* f330;   // // +0x330: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 100,slot 104,slot 105  (R/W cited: 0x56c9585:R, 0x56c95d3:W)
    std::uint8_t pad0x338[0x8];   // +0x338..+0x33f padding (no observed access)
    std::uint64_t f340;   // // +0x340: std::uint64_t W  (R/W cited: 0x56c95bd:W)
    void* f348;   // // +0x348: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56c9578:R, 0x56c95c8:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c9570_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x56c95f3:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c9570_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x56c958c:R, 0x56c9621:R)
    std::uint8_t pad0x02[0x1e];   // +0x02..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56c95f6:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c9570_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56c9667:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c9570_rcx, f0) == 0x0, "sub_0x56c9570 rcx+0x0 field");
static_assert(offsetof(sub_56c9570_rcx, f10) == 0x10, "sub_0x56c9570 rcx+0x10 field");
static_assert(offsetof(sub_56c9570_rcx, f18) == 0x18, "sub_0x56c9570 rcx+0x18 field");
static_assert(offsetof(sub_56c9570_rcx, f20) == 0x20, "sub_0x56c9570 rcx+0x20 field");
static_assert(offsetof(sub_56c9570_rcx, f2e8) == 0x2e8, "sub_0x56c9570 rcx+0x2e8 field");
static_assert(offsetof(sub_56c9570_rcx, f320) == 0x320, "sub_0x56c9570 rcx+0x320 field");
static_assert(offsetof(sub_56c9570_rcx, f330) == 0x330, "sub_0x56c9570 rcx+0x330 field");
static_assert(offsetof(sub_56c9570_rcx, f340) == 0x340, "sub_0x56c9570 rcx+0x340 field");
static_assert(offsetof(sub_56c9570_rcx, f348) == 0x348, "sub_0x56c9570 rcx+0x348 field");
static_assert(sizeof(sub_56c9570_rcx) >= 0x350, "sub_0x56c9570 rcx sizeof lower bound");

static_assert(offsetof(sub_56c9570_r8, f0) == 0x0, "sub_0x56c9570 r8+0x0 field");
static_assert(sizeof(sub_56c9570_r8) >= 0x8, "sub_0x56c9570 r8 sizeof lower bound");

static_assert(offsetof(sub_56c9570_rax, f1) == 0x1, "sub_0x56c9570 rax+0x1 field");
static_assert(offsetof(sub_56c9570_rax, f20) == 0x20, "sub_0x56c9570 rax+0x20 field");
static_assert(sizeof(sub_56c9570_rax) >= 0x28, "sub_0x56c9570 rax sizeof lower bound");

static_assert(offsetof(sub_56c9570_rsp, f20) == 0x20, "sub_0x56c9570 rsp+0x20 field");
static_assert(sizeof(sub_56c9570_rsp) >= 0x28, "sub_0x56c9570 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
void sub_56c9740(void* rcx);
void sub_e935700(void* rcx, std::uint64_t rdx, void* r8, void* r9);

// Signature (x64 Microsoft ABI) - exact argument and return types matched to the prologue.
// 0x56c9570  push rsi; 0x56c9571  sub rsp,0x30; 0x56c9575  mov rsi,rcx; 0x56c9578  mov rax,[rcx+0x348]
void sub_56c9570(void* self);

} // namespace native::helpers