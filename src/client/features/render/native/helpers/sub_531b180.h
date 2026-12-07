#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<ItemInHand> thin clone (Item tag 6), fully reversed, reverse-engineered from the disassembly
// of [0x531b180, 0x531b2b9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_531b180_rcx {
    void* vtable;   // // +0x00: void* R // vtable pointer  (R/W cited: 0x531b1f8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_531b180_rax {
    std::uint8_t pad0x00[0x378];   // +0x00..+0x377 padding (no observed access)
    std::uint64_t vtableSlot378;   // // +0x378: std::uint64_t R  (R/W cited: 0x531b1fb:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_531b180_rbp {
    std::uint64_t logMessagePtr;   // // +0x00: std::uint64_t W  (R/W cited: 0x531b25a:W)
    std::uint64_t logMessageLen;   // // +0x08: std::uint64_t W  (R/W cited: 0x531b25e:W)
    std::uint64_t a2Ptr;           // // +0x10: std::uint64_t R/W  (R/W cited: 0x531b1f0:W, 0x531b202:R)
    std::uint8_t itemTag;          // // +0x18: std::uint8_t W  (R/W cited: 0x531b1f4:W)
    std::uint8_t pad0x19[0x7];     // +0x19..+0x1f padding
    std::uint64_t data129c55a0Ptr; // // +0x20: std::uint64_t R/W  (R/W cited: 0x531b1c9:W, 0x531b216:R)
    std::uint8_t sub39a7d40Result; // // +0x28: std::uint8_t R/W  (R/W cited: 0x531b1cd:W, 0x531b1ed:W, 0x531b210:R)
    std::uint8_t pad0x29[0x7];     // +0x29..+0x2f padding
    std::uint8_t rbxTarget;        // // +0x30: std::uint8_t R  (R/W cited: 0x531b1d1:R)
    std::uint8_t pad0x31[0x7];     // +0x31..+0x37 padding
    std::uint64_t rbxPtr;          // // +0x38: std::uint64_t W  (R/W cited: 0x531b1d5:W)
    std::uint64_t guardCookie;     // // +0x40: std::uint64_t W  (R/W cited: 0x531b193:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack args/home space) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_531b180_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t zeroArg;        // // +0x20: std::uint32_t W  (R/W cited: 0x531b27d:W)
    std::uint8_t pad0x24[0x4];    // +0x24..+0x27 padding
    std::uint64_t dataF2488B8;    // // +0x28: std::uint64_t W  (R/W cited: 0x531b278:W)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding
    std::uint8_t rbpLowByte;      // // +0x80: std::uint8_t R  (R/W cited: 0x531b18b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_531b180_rcx, vtable) == 0x0, "sub_0x531b180 rcx+0x0 field");
static_assert(sizeof(sub_531b180_rcx) >= 0x8, "sub_0x531b180 rcx sizeof lower bound");

static_assert(offsetof(sub_531b180_rax, vtableSlot378) == 0x378, "sub_0x531b180 rax+0x378 field");
static_assert(sizeof(sub_531b180_rax) >= 0x380, "sub_0x531b180 rax sizeof lower bound");

static_assert(offsetof(sub_531b180_rbp, logMessagePtr) == 0x0, "sub_0x531b180 rbp+0x0 field");
static_assert(offsetof(sub_531b180_rbp, logMessageLen) == 0x8, "sub_0x531b180 rbp+0x8 field");
static_assert(offsetof(sub_531b180_rbp, a2Ptr) == 0x10, "sub_0x531b180 rbp+0x10 field");
static_assert(offsetof(sub_531b180_rbp, itemTag) == 0x18, "sub_0x531b180 rbp+0x18 field");
static_assert(offsetof(sub_531b180_rbp, data129c55a0Ptr) == 0x20, "sub_0x531b180 rbp+0x20 field");
static_assert(offsetof(sub_531b180_rbp, sub39a7d40Result) == 0x28, "sub_0x531b180 rbp+0x28 field");
static_assert(offsetof(sub_531b180_rbp, rbxTarget) == 0x30, "sub_0x531b180 rbp+0x30 field");
static_assert(offsetof(sub_531b180_rbp, rbxPtr) == 0x38, "sub_0x531b180 rbp+0x38 field");
static_assert(offsetof(sub_531b180_rbp, guardCookie) == 0x40, "sub_0x531b180 rbp+0x40 field");
static_assert(sizeof(sub_531b180_rbp) >= 0x48, "sub_0x531b180 rbp sizeof lower bound");

static_assert(offsetof(sub_531b180_rsp, zeroArg) == 0x20, "sub_0x531b180 rsp+0x20 field");
static_assert(offsetof(sub_531b180_rsp, dataF2488B8) == 0x28, "sub_0x531b180 rsp+0x28 field");
static_assert(offsetof(sub_531b180_rsp, rbpLowByte) == 0x80, "sub_0x531b180 rsp+0x80 field");
static_assert(sizeof(sub_531b180_rsp) >= 0x81, "sub_0x531b180 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): takes 'this' pointer in rcx, second arg in rdx, returns void
// 0x531b180  push rbp; 0x531b181  push rsi; 0x531b182  push rdi; 0x531b183  push rbx
void sub_531b180(void* self, void* a2);

} // namespace native::helpers