#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_663a1a0, reverse-engineered from the disassembly
// of [0x663a1a0, 0x663a388), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rcx {
    std::uint8_t pad0x00[0x158];   // +0x00..+0x157 padding (no observed access)
    std::uint64_t frameBuilderComponent;   // // +0x158: std::uint64_t R  (R/W cited: 0x663a28d:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rdx {
    std::uint64_t rangeBegin;   // // +0x00: std::uint64_t R  (R/W cited: 0x663a1e2:R)
    std::uint64_t rangeEnd;     // // +0x08: std::uint64_t R  (R/W cited: 0x663a1de:R, 0x663a1e5:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rax {
    void* vtable;                    // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x663a238:W, 0x663a2c2:R, 0x663a308:R)
    void* allocatorFn;               // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x663a215:R, 0x663a240:W, 0x663a30b:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x663a302:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t padding[2];        // // +0x10: std::uint64_t[2] W  (R/W cited: 0x663a24f:W)
    void* destructorFn;              // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663a255:W, 0x663a2c5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rbp {
    std::uint64_t iterBegin;         // // +0x00: std::uint64_t R  (R/W cited: 0x663a25e:R, 0x663a266:R)
    std::uint64_t iterEnd;           // // +0x08: std::uint64_t R/W  (R/W cited: 0x663a1d6:W, 0x663a31b:R)
    std::uint64_t allocatedObject;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x663a27b:W, 0x663a285:R)
    std::uint64_t unwindCookie;      // // +0x18: std::uint64_t W  (R/W cited: 0x663a1b9:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rbx {
    void* globalVtable;              // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x663a212:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rsi {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07 padding (no observed access)
    std::uint64_t refCountedPtr;     // // +0x08: std::uint64_t R  (R/W cited: 0x663a2f9:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a1a0_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t errorHandlerArg;   // // +0x20: std::uint64_t W  (R/W cited: 0x663a36e:W)
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f padding (no observed access)
    std::uint8_t stackCookie;        // // +0x80: std::uint8_t R  (R/W cited: 0x663a1b1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663a1a0_rcx, frameBuilderComponent) == 0x158, "sub_0x663a1a0 rcx+0x158 field");
static_assert(sizeof(sub_663a1a0_rcx) >= 0x160, "sub_0x663a1a0 rcx sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rdx, rangeBegin) == 0x0, "sub_0x663a1a0 rdx+0x0 field");
static_assert(offsetof(sub_663a1a0_rdx, rangeEnd) == 0x8, "sub_0x663a1a0 rdx+0x8 field");
static_assert(sizeof(sub_663a1a0_rdx) >= 0x10, "sub_0x663a1a0 rdx sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rax, vtable) == 0x0, "sub_0x663a1a0 rax+0x0 field");
static_assert(offsetof(sub_663a1a0_rax, allocatorFn) == 0x8, "sub_0x663a1a0 rax+0x8 field");
static_assert(offsetof(sub_663a1a0_rax, padding) == 0x10, "sub_0x663a1a0 rax+0x10 field");
static_assert(offsetof(sub_663a1a0_rax, destructorFn) == 0x20, "sub_0x663a1a0 rax+0x20 field");
static_assert(sizeof(sub_663a1a0_rax) >= 0x28, "sub_0x663a1a0 rax sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rbp, iterBegin) == 0x0, "sub_0x663a1a0 rbp+0x0 field");
static_assert(offsetof(sub_663a1a0_rbp, iterEnd) == 0x8, "sub_0x663a1a0 rbp+0x8 field");
static_assert(offsetof(sub_663a1a0_rbp, allocatedObject) == 0x10, "sub_0x663a1a0 rbp+0x10 field");
static_assert(offsetof(sub_663a1a0_rbp, unwindCookie) == 0x18, "sub_0x663a1a0 rbp+0x18 field");
static_assert(sizeof(sub_663a1a0_rbp) >= 0x20, "sub_0x663a1a0 rbp sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rbx, globalVtable) == 0x0, "sub_0x663a1a0 rbx+0x0 field");
static_assert(sizeof(sub_663a1a0_rbx) >= 0x8, "sub_0x663a1a0 rbx sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rsi, refCountedPtr) == 0x8, "sub_0x663a1a0 rsi+0x8 field");
static_assert(sizeof(sub_663a1a0_rsi) >= 0x10, "sub_0x663a1a0 rsi sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rsp, errorHandlerArg) == 0x20, "sub_0x663a1a0 rsp+0x20 field");
static_assert(offsetof(sub_663a1a0_rsp, stackCookie) == 0x80, "sub_0x663a1a0 rsp+0x80 field");
static_assert(sizeof(sub_663a1a0_rsp) >= 0x81, "sub_0x663a1a0 rsp sizeof lower bound");

// Callee signatures (matching their lifted headers)
#include "client/features/render/native/helpers/sub_675a9e0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_e935700.h"

// Boundary functions
// sub_9bc830: allocator boundary, takes size in ecx, returns pointer in rax
void* sub_9bc830(std::uint32_t size);

// Vtable thunk at [0xF99FFA0] = sub_eea6040: calls vtable slot function
// Called as: call qword ptr [0xF99FFA0] with rcx = vtable, edx = slot-specific arg
// The thunk does: jmp qword ptr [rcx + rdx*8] effectively
using VtableThunk = void* (*)(void* vtable, std::uint32_t arg);

// Error handler at [0xF9A8C78]: called with 4 zeroed registers
using ErrorHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Signature (x64 Microsoft ABI)
void sub_663a1a0(void* self, const sub_663a1a0_rdx* range);

} // namespace native::helpers