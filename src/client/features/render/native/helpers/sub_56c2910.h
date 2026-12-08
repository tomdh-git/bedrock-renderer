#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_56c2910, reverse-engineered from the disassembly
// of [0x56c2910, 0x56c2b1f), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.

// Struct for base register rcx (dereferenced in this function)
#pragma pack(push, 1)
struct sub_56c2910_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W
    std::uint64_t f20;   // +0x20: std::uint64_t W (8-byte store at +0x20 covers 0x20-0x27)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t f38;   // +0x38: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
#pragma pack(push, 1)
struct sub_56c2910_rdx {
    void* f0[2];   // +0x00: void*[2] R
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R
    std::uint64_t f20;   // +0x20: std::uint64_t R
    std::uint64_t f28;   // +0x28: std::uint64_t R
    void* f30;   // +0x30: void* R
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function)
#pragma pack(push, 1)
struct sub_56c2910_rdi {
    void* f0;   // +0x00: void* R/RW/W
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding
    std::uint8_t f27;   // +0x27: std::uint8_t R
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI) - exact argument and return types:
//   self  -> rcx (this object)
//   other -> rdx (source object)
// The function returns self in rax.
uintptr_t sub_56c2910(uintptr_t self, uintptr_t other);

} // namespace native::helpers

static_assert(offsetof(native::helpers::sub_56c2910_rcx, f0) == 0x0, "sub_0x56c2910 rcx+0x0 field");
static_assert(offsetof(native::helpers::sub_56c2910_rcx, f10) == 0x10, "sub_0x56c2910 rcx+0x10 field");
static_assert(offsetof(native::helpers::sub_56c2910_rcx, f20) == 0x20, "sub_0x56c2910 rcx+0x20 field");
static_assert(offsetof(native::helpers::sub_56c2910_rcx, f28) == 0x28, "sub_0x56c2910 rcx+0x28 field");
static_assert(offsetof(native::helpers::sub_56c2910_rcx, f38) == 0x38, "sub_0x56c2910 rcx+0x38 field");
static_assert(sizeof(native::helpers::sub_56c2910_rcx) >= 0x40, "sub_0x56c2910 rcx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_56c2910_rdx, f0) == 0x0, "sub_0x56c2910 rdx+0x0 field");
static_assert(offsetof(native::helpers::sub_56c2910_rdx, f10) == 0x10, "sub_0x56c2910 rdx+0x10 field");
static_assert(offsetof(native::helpers::sub_56c2910_rdx, f20) == 0x20, "sub_0x56c2910 rdx+0x20 field");
static_assert(offsetof(native::helpers::sub_56c2910_rdx, f28) == 0x28, "sub_0x56c2910 rdx+0x28 field");
static_assert(offsetof(native::helpers::sub_56c2910_rdx, f30) == 0x30, "sub_0x56c2910 rdx+0x30 field");
static_assert(sizeof(native::helpers::sub_56c2910_rdx) >= 0x38, "sub_0x56c2910 rdx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_56c2910_rdi, f0) == 0x0, "sub_0x56c2910 rdi+0x0 field");
static_assert(offsetof(native::helpers::sub_56c2910_rdi, f8) == 0x8, "sub_0x56c2910 rdi+0x8 field");
static_assert(offsetof(native::helpers::sub_56c2910_rdi, f27) == 0x27, "sub_0x56c2910 rdi+0x27 field");
static_assert(sizeof(native::helpers::sub_56c2910_rdi) >= 0x28, "sub_0x56c2910 rdi sizeof lower bound");
