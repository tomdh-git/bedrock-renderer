#pragma once

#include "client/features/render/native/helpers/sub_56c9fc0.h"

namespace native::helpers {

// Typed state layout(s) for sub_56c9d50, reverse-engineered from the disassembly
// of [0x56c9d50, 0x56c9f2e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from use].
// One struct per base register that is dereferenced (rcx/rdx/r8 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the `self`/a0 string object) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_56c9d50_rcx {
    void* vtable;                   // +0x00: vtable pointer (W: 0x56c9d96)
    std::uint64_t zero8[2];         // +0x08: zeroed 16 bytes (W: 0x56c9d7b)
    std::uint64_t zero18[2];        // +0x18: zeroed 16 bytes (W: 0x56c9d77)
    std::uint64_t ssoCapacity;      // +0x28: SSO capacity 0xF (W: 0x56c9d7f)
    std::uint64_t ssoSize;          // +0x30: SSO size 0 (W: 0x56c9d87)
    std::uint8_t refObjAddr;        // +0x38: byte whose address is taken (lea 0x56c9d99)
    std::uint8_t pad0x39[0x37];     // +0x39..+0x6f padding (no observed access)
    std::uint64_t refObjResult;     // +0x70: object pointer or vcall result (W: 0x56c9d9d, 0x56c9db6, 0x56c9dcc)
    std::uint8_t resourceAddr;      // +0x78: byte whose address is taken (lea 0x56c9df8)
    std::uint8_t pad0x79[0x2c7];    // +0x79..+0x33f padding (no observed access)
    std::uint64_t bufferPtr[2];     // +0x340: buffer pointer + pad (W: 0x56c9e1b, R: 0x56c9e30, W: 0x56c9eb5)
    std::uint64_t strSizeCap[2];    // +0x350: string size + capacity (W: 0x56c9e13, 0x56c9ebf, 0x56c9ec6)
    std::uint64_t zero360[2];       // +0x360: zeroed 16 bytes (W: 0x56c9ee2)
    std::uint64_t field370;         // +0x370: zeroed 8 bytes (W: 0x56c9eea)
};
#pragma pack(pop)

// Struct for base register rdx (a1, ref-counted object holder) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56c9d50_rdx {
    std::uint8_t pad0x00[0x38];     // +0x00..+0x37 padding (no observed access)
    void* refObjPtr;                // +0x38: ref-counted object pointer (R: 0x56c9da5, 0x56c9dd0; W: 0x56c9dec)
};
#pragma pack(pop)

// Struct for base register r8 (a2, source string) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56c9d50_r8 {
    std::uint64_t srcPtr;           // +0x00: source string pointer (R: 0x56c9e37)
    std::uint64_t srcSize;          // +0x08: source string size (R: 0x56c9e23)
};
#pragma pack(pop)

// Struct for base register r12 (allocation size scratch) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56c9d50_r12 {
    std::uint8_t pad0x00[0x1];      // +0x00..+0x00 padding (no observed access)
    std::uint8_t byte01;            // +0x01: byte whose address is taken (lea 0x56c9e9e)
    std::uint8_t pad0x02[0x26];     // +0x02..+0x27 padding (no observed access)
    std::uint8_t byte28;            // +0x28: byte whose address is taken (lea 0x56c9e76)
};
#pragma pack(pop)

// Struct for base register r15 (temporary object pointer) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56c9d50_r15 {
    void* vtable;                   // +0x00: vtable pointer (R: 0x56c9e66)
};
#pragma pack(pop)

// Struct for base register rax (vtable/self scratch) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56c9d50_rax {
    std::uint8_t pad0x00[0x8];      // +0x00..+0x07 padding (no observed access)
    void* vtableSlot1;              // +0x08: vtable slot 1 function pointer (R: 0x56c9dbf, 0x56c9e69)
    std::uint8_t pad0x10[0x10];     // +0x10..+0x1f padding (no observed access)
    void* vtableSlot4;              // +0x20: vtable slot 4 function pointer (R: 0x56c9de2)
    std::uint8_t pad0x28[0x328];    // +0x28..+0x34f padding (no observed access)
    std::uint8_t byte350;           // +0x350: byte written (W: 0x56c9ebf)
    std::uint8_t pad0x351[0x7];     // +0x351..+0x357 padding (no observed access)
    std::uint8_t byte358;           // +0x358: byte written (W: 0x56c9ec6)
    std::uint8_t pad0x359[0x7];     // +0x359..+0x35f padding (no observed access)
    std::uint64_t zero360[2];       // +0x360: zeroed 16 bytes (W: 0x56c9ee2)
    std::uint64_t field370;         // +0x370: zeroed 8 bytes (W: 0x56c9eea)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56c9d50_rsp {
    std::uint8_t pad0x00[0x40];     // +0x00..+0x3f padding (no observed access)
    std::uint8_t byte40;            // +0x40: byte whose address is taken (lea 0x56c9d5e)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c9d50_rcx, vtable) == 0x0, "sub_0x56c9d50 rcx+0x0 field");
static_assert(offsetof(sub_56c9d50_rcx, zero8) == 0x8, "sub_0x56c9d50 rcx+0x8 field");
static_assert(offsetof(sub_56c9d50_rcx, zero18) == 0x18, "sub_0x56c9d50 rcx+0x18 field");
static_assert(offsetof(sub_56c9d50_rcx, ssoCapacity) == 0x28, "sub_0x56c9d50 rcx+0x28 field");
static_assert(offsetof(sub_56c9d50_rcx, ssoSize) == 0x30, "sub_0x56c9d50 rcx+0x30 field");
static_assert(offsetof(sub_56c9d50_rcx, refObjAddr) == 0x38, "sub_0x56c9d50 rcx+0x38 field");
static_assert(offsetof(sub_56c9d50_rcx, refObjResult) == 0x70, "sub_0x56c9d50 rcx+0x70 field");
static_assert(offsetof(sub_56c9d50_rcx, resourceAddr) == 0x78, "sub_0x56c9d50 rcx+0x78 field");
static_assert(offsetof(sub_56c9d50_rcx, bufferPtr) == 0x340, "sub_0x56c9d50 rcx+0x340 field");
static_assert(offsetof(sub_56c9d50_rcx, strSizeCap) == 0x350, "sub_0x56c9d50 rcx+0x350 field");
static_assert(offsetof(sub_56c9d50_rcx, zero360) == 0x360, "sub_0x56c9d50 rcx+0x360 field");
static_assert(offsetof(sub_56c9d50_rcx, field370) == 0x370, "sub_0x56c9d50 rcx+0x370 field");
static_assert(sizeof(sub_56c9d50_rcx) >= 0x378, "sub_0x56c9d50 rcx sizeof lower bound");

static_assert(offsetof(sub_56c9d50_rdx, refObjPtr) == 0x38, "sub_0x56c9d50 rdx+0x38 field");
static_assert(sizeof(sub_56c9d50_rdx) >= 0x40, "sub_0x56c9d50 rdx sizeof lower bound");

static_assert(offsetof(sub_56c9d50_r8, srcPtr) == 0x0, "sub_0x56c9d50 r8+0x0 field");
static_assert(offsetof(sub_56c9d50_r8, srcSize) == 0x8, "sub_0x56c9d50 r8+0x8 field");
static_assert(sizeof(sub_56c9d50_r8) >= 0x10, "sub_0x56c9d50 r8 sizeof lower bound");

static_assert(offsetof(sub_56c9d50_r12, byte01) == 0x1, "sub_0x56c9d50 r12+0x1 field");
static_assert(offsetof(sub_56c9d50_r12, byte28) == 0x28, "sub_0x56c9d50 r12+0x28 field");
static_assert(sizeof(sub_56c9d50_r12) >= 0x29, "sub_0x56c9d50 r12 sizeof lower bound");

static_assert(offsetof(sub_56c9d50_r15, vtable) == 0x0, "sub_0x56c9d50 r15+0x0 field");
static_assert(sizeof(sub_56c9d50_r15) >= 0x8, "sub_0x56c9d50 r15 sizeof lower bound");

static_assert(offsetof(sub_56c9d50_rax, vtableSlot1) == 0x8, "sub_0x56c9d50 rax+0x8 field");
static_assert(offsetof(sub_56c9d50_rax, vtableSlot4) == 0x20, "sub_0x56c9d50 rax+0x20 field");
static_assert(offsetof(sub_56c9d50_rax, byte350) == 0x350, "sub_0x56c9d50 rax+0x350 field");
static_assert(offsetof(sub_56c9d50_rax, byte358) == 0x358, "sub_0x56c9d50 rax+0x358 field");
static_assert(offsetof(sub_56c9d50_rax, zero360) == 0x360, "sub_0x56c9d50 rax+0x360 field");
static_assert(offsetof(sub_56c9d50_rax, field370) == 0x370, "sub_0x56c9d50 rax+0x370 field");
static_assert(sizeof(sub_56c9d50_rax) >= 0x378, "sub_0x56c9d50 rax sizeof lower bound");

static_assert(offsetof(sub_56c9d50_rsp, byte40) == 0x40, "sub_0x56c9d50 rsp+0x40 field");
static_assert(sizeof(sub_56c9d50_rsp) >= 0x41, "sub_0x56c9d50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX=a0 (self, returned), RDX=a1, R8=a2 (source string), R9=a3 (RenderResource src)
// Return: a0 pointer in RAX. Noreturn paths: sub_75720 (size < 0), sub_9bc830 (alloc failure).
uintptr_t sub_56c9d50(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers
