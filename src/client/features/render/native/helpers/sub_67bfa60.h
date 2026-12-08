#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67bfa60, reverse-engineered from the disassembly
// of [0x67bfa60, 0x67bfb67), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES and MEANINGS are not
// derivable from the listing, so fields keep their f<hex> names (field f<hex> is
// at offset 0x<hex>). Each struct is packed (#pragma pack(1)) so every declared
// field sits exactly at its observed offset and offsetof() matches it. The real
// object may have compiler-inserted alignment padding, so sizeof is a lower
// bound, not an exact size.

// Struct for base register rcx (the destination object being initialized).
// Observed accesses: 0x67bfa79:W, 0x67bfa7c:W, 0x67bfa80:W, 0x67bfa84:W,
// 0x67bfa88:W, 0x67bfa8c:W, 0x67bfa90:W, 0x67bfa95:W, 0x67bfa9d:W,
// 0x67bfaa1:W, 0x67bfab3:R, 0x67bfabe:W, 0x67bfaca:W, 0x67bfad1:W,
// 0x67bfadc:W (write widths: xmm0 = 16 bytes, r8/r9/rax = 8 bytes,
// r9w = 2 bytes, eax = 4 bytes, byte stores = 1 byte).
#pragma pack(push, 1)
struct sub_67bfa60_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W (movups [rcx],xmm0 at 0x67bfa79)
    std::uint64_t f10;   // +0x10: std::uint64_t W (mov [rcx+0x10],r8 at 0x67bfa7c)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] W (movups at 0x67bfa80)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W (movups at 0x67bfa84)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W (movups at 0x67bfa88)
    std::uint64_t f48[2];   // +0x48: std::uint64_t[2] W (movups at 0x67bfa8c)
    std::uint16_t f58;   // +0x58: std::uint16_t W (mov [rcx+0x58],r9w at 0x67bfa90)
    std::uint8_t pad0x5a[0x6];   // +0x5a..+0x5f padding (no observed access)
    std::uint64_t f60;   // +0x60: std::uint64_t W (mov [rcx+0x60],0 at 0x67bfa95)
    std::uint8_t pad0x68[0x8];   // +0x68..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t W (mov byte [rcx+0x70],0 at 0x67bfa9d)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] R/W (movups at 0x67bfaa1:W,
    // mov r9,[rdx] at 0x67bfabb:R, mov [rcx+0x78],r9 at 0x67bfabe:W,
    // mov [rcx+0x80],rdx at 0x67bfaca:W covers f78[1])
    std::uint64_t f88;   // +0x88: std::uint64_t W (mov [rcx+0x88],0 at 0x67bfad1)
    std::uint32_t f90;   // +0x90: std::uint32_t W (mov [rcx+0x90],eax at 0x67bfadc)
};
#pragma pack(pop)

// Struct for base register rdx (the source object).
// Observed accesses: 0x67bfaa5:R, 0x67bfabb:R, 0x67bfac6:R.
#pragma pack(push, 1)
struct sub_67bfa60_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R (mov r9,[rdx] at 0x67bfabb)
    std::uint64_t f8;   // +0x08: std::uint64_t R (mov r9,[rdx+8] at 0x67bfaa5,
    // mov rdx,[rdx+8] at 0x67bfac6)
};
#pragma pack(pop)

// Struct for base register r9 (refcounted object reached via source->f8).
// Observed accesses: 0x67bfaae:RW (lock inc [r9+8]) and the release path via
// source->f8 at 0x67bfaf9/0x67bfb31 (lock dec).
#pragma pack(push, 1)
struct sub_67bfa60_r9 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: std::uint32_t RW (lock inc/dec [r9+8])
};
#pragma pack(pop)

// Struct for base register rax (vtable of an rsi object).
// Observed accesses: 0x67bfb02:R (slot 0), 0x67bfb17:R (slot 8),
// 0x67bfb3a:R (slot 0), 0x67bfb4f:R (slot 8).
#pragma pack(push, 1)
struct sub_67bfa60_rax {
    void* f0;   // +0x00: void* R // vtable slot 0
    void* f8;   // +0x08: void* R // vtable slot 8
};
#pragma pack(pop)

// Struct for base register rbp (frame pointer = rsp+0x50).
// Observed accesses: 0x67bfa6b:W, 0x67bfa73:R.
#pragma pack(push, 1)
struct sub_67bfa60_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W (mov [rbp],-1 at 0x67bfa6b)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    std::uint32_t f40;   // +0x40: std::uint32_t R (mov eax,[rbp+0x40] at 0x67bfa73)
};
#pragma pack(pop)

// Struct for base register rsi (refcounted objects released by this function).
// Observed accesses: 0x67bfaff:R, 0x67bfaf9:RW, 0x67bfb0e:RW, 0x67bfb14:R,
// 0x67bfb17:R, 0x67bfb31:RW, 0x67bfb37:R, 0x67bfb46:RW, 0x67bfb4c:R, 0x67bfb4f:R.
#pragma pack(push, 1)
struct sub_67bfa60_rsi {
    void* f0;   // +0x00: void* R // vtable pointer
    std::uint32_t f8;   // +0x08: std::uint32_t RW (lock dec [rsi+8])
    std::uint32_t fc;   // +0x0c: std::uint32_t RW (lock dec [rsi+0xC])
};
#pragma pack(pop)

// Struct for base register rsp (frame base for rbp).
// Observed access: 0x67bfa66:R (lea rbp,[rsp+0x50] is an address computation).
#pragma pack(push, 1)
struct sub_67bfa60_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t R (address base for rbp at 0x67bfa66)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67bfa60_rcx, f0) == 0x0, "sub_0x67bfa60 rcx+0x0 field");
static_assert(offsetof(sub_67bfa60_rcx, f10) == 0x10, "sub_0x67bfa60 rcx+0x10 field");
static_assert(offsetof(sub_67bfa60_rcx, f18) == 0x18, "sub_0x67bfa60 rcx+0x18 field");
static_assert(offsetof(sub_67bfa60_rcx, f28) == 0x28, "sub_0x67bfa60 rcx+0x28 field");
static_assert(offsetof(sub_67bfa60_rcx, f38) == 0x38, "sub_0x67bfa60 rcx+0x38 field");
static_assert(offsetof(sub_67bfa60_rcx, f48) == 0x48, "sub_0x67bfa60 rcx+0x48 field");
static_assert(offsetof(sub_67bfa60_rcx, f58) == 0x58, "sub_0x67bfa60 rcx+0x58 field");
static_assert(offsetof(sub_67bfa60_rcx, f60) == 0x60, "sub_0x67bfa60 rcx+0x60 field");
static_assert(offsetof(sub_67bfa60_rcx, f70) == 0x70, "sub_0x67bfa60 rcx+0x70 field");
static_assert(offsetof(sub_67bfa60_rcx, f78) == 0x78, "sub_0x67bfa60 rcx+0x78 field");
static_assert(offsetof(sub_67bfa60_rcx, f88) == 0x88, "sub_0x67bfa60 rcx+0x88 field");
static_assert(offsetof(sub_67bfa60_rcx, f90) == 0x90, "sub_0x67bfa60 rcx+0x90 field");
static_assert(sizeof(sub_67bfa60_rcx) >= 0x94, "sub_0x67bfa60 rcx sizeof lower bound");

static_assert(offsetof(sub_67bfa60_rdx, f0) == 0x0, "sub_0x67bfa60 rdx+0x0 field");
static_assert(offsetof(sub_67bfa60_rdx, f8) == 0x8, "sub_0x67bfa60 rdx+0x8 field");
static_assert(sizeof(sub_67bfa60_rdx) >= 0x10, "sub_0x67bfa60 rdx sizeof lower bound");

static_assert(offsetof(sub_67bfa60_r9, f8) == 0x8, "sub_0x67bfa60 r9+0x8 field");
static_assert(sizeof(sub_67bfa60_r9) >= 0xc, "sub_0x67bfa60 r9 sizeof lower bound");

static_assert(offsetof(sub_67bfa60_rax, f0) == 0x0, "sub_0x67bfa60 rax+0x0 field");
static_assert(offsetof(sub_67bfa60_rax, f8) == 0x8, "sub_0x67bfa60 rax+0x8 field");
static_assert(sizeof(sub_67bfa60_rax) >= 0x10, "sub_0x67bfa60 rax sizeof lower bound");

static_assert(offsetof(sub_67bfa60_rbp, f0) == 0x0, "sub_0x67bfa60 rbp+0x0 field");
static_assert(offsetof(sub_67bfa60_rbp, f40) == 0x40, "sub_0x67bfa60 rbp+0x40 field");
static_assert(sizeof(sub_67bfa60_rbp) >= 0x44, "sub_0x67bfa60 rbp sizeof lower bound");

static_assert(offsetof(sub_67bfa60_rsi, f0) == 0x0, "sub_0x67bfa60 rsi+0x0 field");
static_assert(offsetof(sub_67bfa60_rsi, f8) == 0x8, "sub_0x67bfa60 rsi+0x8 field");
static_assert(offsetof(sub_67bfa60_rsi, fc) == 0xc, "sub_0x67bfa60 rsi+0xc field");
static_assert(sizeof(sub_67bfa60_rsi) >= 0x10, "sub_0x67bfa60 rsi sizeof lower bound");

static_assert(offsetof(sub_67bfa60_rsp, f50) == 0x50, "sub_0x67bfa60 rsp+0x50 field");
static_assert(sizeof(sub_67bfa60_rsp) >= 0x51, "sub_0x67bfa60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = destination object, rdx = source object,
// r8 = pointer stored at f10, r9 = low 16 bits stored at f58, and the first
// stack argument ([rbp+0x40] = entry rsp+0x28) stored at f90. Returns the
// destination pointer ([rbp-0x10], saved from rcx before the call).
uintptr_t sub_67bfa60(void* self, void* source, void* a2, std::uint16_t a3,
                      std::uint32_t a4);

} // namespace native::helpers
