#pragma once

#include <cstdint>
#include <windows.h>

namespace native::helpers {

// Typed state layout(s) for sub_aaa420, reverse-engineered from the disassembly
// of [0xaaa420, 0xaaa616), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES and MEANINGS below are the lifter's best reconstruction.

// Struct for base register rcx (this pointer; dereferenced in this function)
#pragma pack(push, 1)
struct sub_aaa420_rcx {
    std::uint64_t f0;   // +0x00: vtable pointer (R/W)
    std::uint64_t f8;   // +0x08: R
    std::uint64_t f10;  // +0x10: R/W
    std::uint64_t f18;  // +0x18: R
    std::uint64_t f20;  // +0x20: R
    std::uint64_t f28;  // +0x28: R
    std::uint64_t f30;  // +0x30: R
    void* f38;          // +0x38: R, vtable pointer
    std::uint64_t f40;  // +0x40: R
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function)
#pragma pack(push, 1)
struct sub_aaa420_r14 {
    std::uint64_t f0;   // +0x00: R/W
    std::uint64_t f8;   // +0x08: R/W
    std::uint64_t f10;  // +0x10: W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function; vtable object)
#pragma pack(push, 1)
struct sub_aaa420_rax {
    void* f0;           // +0x00: vtable slot 0
    void* f8;           // +0x08: vtable slot 1
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function; refcounted object)
#pragma pack(push, 1)
struct sub_aaa420_rbx {
    void* f0;           // +0x00: vtable pointer (R/W)
    std::uint32_t f8;   // +0x08: RW, refcount low
    std::uint32_t fC;   // +0x0C: RW, refcount high
    std::uint64_t f10;  // +0x10: W (cleared to 0)
};
#pragma pack(pop)

// Stack scratch slot base rsp
#pragma pack(push, 1)
struct sub_aaa420_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;  // +0x20: W
};
#pragma pack(pop)

static_assert(offsetof(sub_aaa420_rcx, f0) == 0x0, "sub_0xaaa420 rcx+0x0 field");
static_assert(offsetof(sub_aaa420_rcx, f8) == 0x8, "sub_0xaaa420 rcx+0x8 field");
static_assert(offsetof(sub_aaa420_rcx, f10) == 0x10, "sub_0xaaa420 rcx+0x10 field");
static_assert(offsetof(sub_aaa420_rcx, f18) == 0x18, "sub_0xaaa420 rcx+0x18 field");
static_assert(offsetof(sub_aaa420_rcx, f20) == 0x20, "sub_0xaaa420 rcx+0x20 field");
static_assert(offsetof(sub_aaa420_rcx, f28) == 0x28, "sub_0xaaa420 rcx+0x28 field");
static_assert(offsetof(sub_aaa420_rcx, f30) == 0x30, "sub_0xaaa420 rcx+0x30 field");
static_assert(offsetof(sub_aaa420_rcx, f38) == 0x38, "sub_0xaaa420 rcx+0x38 field");
static_assert(offsetof(sub_aaa420_rcx, f40) == 0x40, "sub_0xaaa420 rcx+0x40 field");
static_assert(sizeof(sub_aaa420_rcx) >= 0x48, "sub_0xaaa420 rcx sizeof lower bound");

static_assert(offsetof(sub_aaa420_r14, f0) == 0x0, "sub_0xaaa420 r14+0x0 field");
static_assert(offsetof(sub_aaa420_r14, f8) == 0x8, "sub_0xaaa420 r14+0x8 field");
static_assert(offsetof(sub_aaa420_r14, f10) == 0x10, "sub_0xaaa420 r14+0x10 field");
static_assert(sizeof(sub_aaa420_r14) >= 0x18, "sub_0xaaa420 r14 sizeof lower bound");

static_assert(offsetof(sub_aaa420_rax, f0) == 0x0, "sub_0xaaa420 rax+0x0 field");
static_assert(offsetof(sub_aaa420_rax, f8) == 0x8, "sub_0xaaa420 rax+0x8 field");
static_assert(sizeof(sub_aaa420_rax) >= 0x10, "sub_0xaaa420 rax sizeof lower bound");

static_assert(offsetof(sub_aaa420_rbx, f0) == 0x0, "sub_0xaaa420 rbx+0x0 field");
static_assert(offsetof(sub_aaa420_rbx, f8) == 0x8, "sub_0xaaa420 rbx+0x8 field");
static_assert(offsetof(sub_aaa420_rbx, fC) == 0xc, "sub_0xaaa420 rbx+0xC field");
static_assert(offsetof(sub_aaa420_rbx, f10) == 0x10, "sub_0xaaa420 rbx+0x10 field");
static_assert(sizeof(sub_aaa420_rbx) >= 0x18, "sub_0xaaa420 rbx sizeof lower bound");

static_assert(offsetof(sub_aaa420_rsp, f20) == 0x20, "sub_0xaaa420 rsp+0x20 field");
static_assert(sizeof(sub_aaa420_rsp) >= 0x28, "sub_0xaaa420 rsp sizeof lower bound");

// Callee signatures lifted into this context.
// sub_e935700(uint64_t arg0, uint64_t arg1, void* arg2, void* arg3) -> void
extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*);
// sub_aaa620(uint64_t self) -> uint64_t (return ignored by caller)
extern "C" uint64_t sub_aaa620(uint64_t);
// Guarded indirect call through data slot 0xF99FFA0; rax holds the target:
// Fn(void* this, void* unused, void* arg2, void* arg3) -> void
using slot_F99FFA0_fn = void (*)(void*, void*, void*, void*);
// Guarded indirect call through data slot 0xF9A8C78; rax holds the target:
// Fn() -> void
using slot_F9A8C78_fn = void (*)();

// Signature (x64 Microsoft ABI) reconstructed from the prologue/epilogue:
// 0xaaa420 pushes r15,r14,rsi,rdi,rbx and takes its this pointer in rcx.
// Returns 0 on every exit path (rax is never written with a meaningful value
// before ret; the epilogue just restores registers and returns).
uintptr_t sub_aaa420(void* self);

} // namespace native::helpers
