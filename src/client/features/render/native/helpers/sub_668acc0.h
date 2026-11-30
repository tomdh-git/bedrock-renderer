#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_668acc0, reverse-engineered from the disassembly
// of [0x668acc0, 0x668ada5), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// One packed struct per base register that is dereferenced. Field f<hex> is at
// offset 0x<hex>; the real object may carry compiler-inserted alignment padding,
// so sizeof is a lower bound, not an exact size.

// Base register rcx (a0 = self). Only +0x28 is dereferenced: a pointer to an
// object whose +0x18 qword is added to 0x1308 to form the callee `self`.
#pragma pack(push, 1)
struct sub_668acc0_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 (no observed access)
    void* f28;   // +0x28: pointer, R (cited: 0x668acdd:R)
};
#pragma pack(pop)

// Base register r8 (a2 = input). 16 bytes at +0x00 and a dword at +0x10 are
// copied into the local argument block passed to sub_67cc3e0.
#pragma pack(push, 1)
struct sub_668acc0_r8 {
    std::uint64_t f0[2];   // +0x00: 16 bytes, R (cited: 0x668acf7:R)
    std::uint32_t f10;     // +0x10: dword, R (cited: 0x668acff:R)
};
#pragma pack(pop)

// Object addressed by a0->f28. The qword at +0x18 is read (add rcx,[rax+0x18]).
#pragma pack(push, 1)
struct sub_668acc0_rax {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 (no observed access)
    std::uint64_t f18;   // +0x18: qword, R (cited: 0x668acef:R)
};
#pragma pack(pop)

// Base register rdi: a shared control block. +0x00 holds the vtable pointer,
// +0x08 the strong count, +0x0C the weak count (decrement-and-release pattern).
#pragma pack(push, 1)
struct sub_668acc0_rdi {
    void* f0;   // +0x00: vtable pointer, R (cited: 0x668ad30:R, 0x668ad45:R, 0x668ad6a:R, 0x668ad7f:R)
    std::uint32_t f8;   // +0x08: strong count, RW (cited: 0x668ad2a:RW, 0x668ad64:RW)
    std::uint32_t fc;   // +0x0C: weak count, RW (cited: 0x668ad3f:RW, 0x668ad79:RW)
};
#pragma pack(pop)

// Base register rdx (a1 = output). 16 bytes are written (zeroed on the null path).
#pragma pack(push, 1)
struct sub_668acc0_rdx {
    std::uint64_t f0[2];   // +0x00: 16 bytes, W (cited: 0x668ad94:W)
};
#pragma pack(pop)

// Local argument block built on the stack and passed by pointer (r8) to
// sub_67cc3e0. Layout mirrors the callee's r8 struct: f0 copied from a2,
// f10 from a2+0x10, f14 = 1, f28 = 0; f18/f20 are not read on this path.
#pragma pack(push, 1)
struct sub_668acc0_arg3 {
    std::uint64_t f0[2];   // +0x00: 16 bytes copied from a2
    std::uint32_t f10;     // +0x10: dword copied from a2+0x10
    std::uint8_t f14;      // +0x14: set to 1
    std::uint8_t pad15[3]; // +0x15..+0x17
    std::uint64_t f18;     // +0x18
    void* f20;             // +0x20
    std::uint8_t f28;      // +0x28: set to 0
    std::uint8_t pad29[7]; // +0x29..+0x2F
};
#pragma pack(pop)

static_assert(offsetof(sub_668acc0_rcx, f28) == 0x28, "sub_0x668acc0 rcx+0x28 field");
static_assert(sizeof(sub_668acc0_rcx) >= 0x30, "sub_0x668acc0 rcx sizeof lower bound");

static_assert(offsetof(sub_668acc0_r8, f0) == 0x0, "sub_0x668acc0 r8+0x0 field");
static_assert(offsetof(sub_668acc0_r8, f10) == 0x10, "sub_0x668acc0 r8+0x10 field");
static_assert(sizeof(sub_668acc0_r8) >= 0x14, "sub_0x668acc0 r8 sizeof lower bound");

static_assert(offsetof(sub_668acc0_rax, f18) == 0x18, "sub_0x668acc0 rax+0x18 field");
static_assert(sizeof(sub_668acc0_rax) >= 0x20, "sub_0x668acc0 rax sizeof lower bound");

static_assert(offsetof(sub_668acc0_rdi, f0) == 0x0, "sub_0x668acc0 rdi+0x0 field");
static_assert(offsetof(sub_668acc0_rdi, f8) == 0x8, "sub_0x668acc0 rdi+0x8 field");
static_assert(offsetof(sub_668acc0_rdi, fc) == 0xc, "sub_0x668acc0 rdi+0xc field");
static_assert(sizeof(sub_668acc0_rdi) >= 0x10, "sub_0x668acc0 rdi sizeof lower bound");

static_assert(offsetof(sub_668acc0_rdx, f0) == 0x0, "sub_0x668acc0 rdx+0x0 field");
static_assert(sizeof(sub_668acc0_rdx) >= 0x10, "sub_0x668acc0 rdx sizeof lower bound");

static_assert(offsetof(sub_668acc0_arg3, f0) == 0x0, "sub_0x668acc0 arg3+0x0 field");
static_assert(offsetof(sub_668acc0_arg3, f10) == 0x10, "sub_0x668acc0 arg3+0x10 field");
static_assert(offsetof(sub_668acc0_arg3, f14) == 0x14, "sub_0x668acc0 arg3+0x14 field");
static_assert(offsetof(sub_668acc0_arg3, f18) == 0x18, "sub_0x668acc0 arg3+0x18 field");
static_assert(offsetof(sub_668acc0_arg3, f20) == 0x20, "sub_0x668acc0 arg3+0x20 field");
static_assert(offsetof(sub_668acc0_arg3, f28) == 0x28, "sub_0x668acc0 arg3+0x28 field");
static_assert(sizeof(sub_668acc0_arg3) >= 0x30, "sub_0x668acc0 arg3 sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=output pointer, r8=input pointer.
// Returns the output pointer in rax. Prologue cited:
// 0x668acc0 push rbp; 0x668acc1 push rsi; 0x668acc2 push rdi; 0x668acc3 sub rsp,0x80
uintptr_t sub_668acc0(void* self, void* output, void* input);

} // namespace native::helpers