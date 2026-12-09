#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c29a1d0, reverse-engineered from the disassembly
// of [0xc29a1d0, 0xc29a9fa), Minecraft Windows 1.26.62.01.
// Field names and meanings are reverse-engineered; offsets/widths come from the listing.
// One struct per base register that is dereferenced.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this pointer; dereferenced at +0x18,+0x20,+0x60,+0x68,+0x78,+0x80)
// - rcx+0x18: uint64  (used at block 82)
// - rcx+0x20: uint64  (used at block 82)
// - rcx+0x60: uint64  (start)
// - rcx+0x68: void*   (end) - also used as vtable object base for slot 0..4
// - rcx+0x78: uint64
// - rcx+0x80: uint8
#pragma pack(push, 1)
struct sub_c29a1d0_rcx {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding
    std::uint64_t f18;            // +0x18: uint64_t R
    std::uint64_t f20;            // +0x20: uint64_t R
    std::uint8_t pad0x28[0x38];   // +0x28..+0x5f padding
    std::uint64_t f60;            // +0x60: uint64_t R (start)
    void* f68;                    // +0x68: void* R (end / vtable base)
    std::uint8_t pad0x70[0x8];    // +0x70..+0x77 padding
    std::uint64_t f78;            // +0x78: uint64_t R
    std::uint8_t f80;             // +0x80: uint8_t R
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced at +0x00,+0x08,+0x0c,+0x18,+0x20,+0x30)
// - r8+0x00: uint64_t R/RW (refcount object base)
// - r8+0x08: uint32_t RW
// - r8+0x0c: uint32_t RW
// - r8+0x18: void* R (vtable object base slot 0..1)
// - r8+0x20: uint64_t R
// - r8+0x30: uint32_t R (scalar)
#pragma pack(push, 1)
struct sub_c29a1d0_r8 {
    std::uint64_t f0;             // +0x00: uint64_t R/RW
    std::uint32_t f8;             // +0x08: uint32_t RW
    std::uint32_t fc;             // +0x0c: uint32_t RW
    std::uint8_t pad0x10[0x8];    // +0x10..+0x17 padding
    void* f18;                    // +0x18: void* R
    std::uint64_t f20;            // +0x20: uint64_t R
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding
    std::uint32_t f30;            // +0x30: uint32_t R
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced at +0x08,+0x10)
// - r10+0x08: uint8_t R
// - r10+0x10: uint8_t R
#pragma pack(push, 1)
struct sub_c29a1d0_r10 {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding
    std::uint8_t f8;              // +0x08: uint8_t R
    std::uint8_t pad0x09[0x7];    // +0x09..+0x0f padding
    std::uint8_t f10;             // +0x10: uint8_t R
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced at +0x08,+0x10)
// - r11+0x08: uint64_t R
// - r11+0x10: void* R
#pragma pack(push, 1)
struct sub_c29a1d0_r11 {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding
    std::uint64_t f8;             // +0x08: uint64_t R
    void* f10;                    // +0x10: void* R
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced at +0x00,+0x08,+0x0c)
// - r12+0x00: uint64_t R (refcount object base)
// - r12+0x08: uint32_t RW
// - r12+0x0c: uint32_t RW
#pragma pack(push, 1)
struct sub_c29a1d0_r12 {
    std::uint64_t f0;             // +0x00: uint64_t R
    std::uint32_t f8;             // +0x08: uint32_t RW
    std::uint32_t fc;             // +0x0c: uint32_t RW
};
#pragma pack(pop)

// Struct for base register rax (dereferenced at +0x00,+0x290,+0x298)
// - rax+0x00: uint64_t R (vtable object base slot 0)
// - rax+0x290: void* R
// - rax+0x298: uint64_t R
#pragma pack(push, 1)
struct sub_c29a1d0_rax {
    std::uint64_t f0;             // +0x00: uint64_t R
    std::uint8_t pad0x08[0x288];  // +0x08..+0x28f padding
    void* f290;                   // +0x290: void* R
    std::uint64_t f298;           // +0x298: uint64_t R
};
#pragma pack(pop)

// Struct for base register rbp (stack frame)
// - rbp+0x00: void* R/W (saved rbx)
// - rbp+0x08: uint64_t R/W (saved rdi self)
// - rbp+0x10: uint64_t R/W
// - rbp+0x18: void* R/W
// - rbp+0x20: uint64_t R/W (saved sse local / iterator end)
// - rbp+0x28: void* R/W
// - rbp+0x30: uint64_t R
// - rbp+0x38: uint64_t R/W (state flag 2)
// - rbp+0x40: uint64_t R
// - rbp+0x48: uint64_t R (rbp-0x30 slot)
// - rbp+0x54: uint32_t R/W (dirty flag)
// - rbp+0x58: uint64_t W (-2 sentinel)
// - rbp+0x60: uint8_t R/W (xmm6 spill slot)
// - rbp+0xe0: void* R (game global-ish ptr)
#pragma pack(push, 1)
struct sub_c29a1d0_rbp {
    void* f0;                     // +0x00: void* R/W (saved rbx)
    std::uint64_t f8;             // +0x08: uint64_t R/W (saved rdi self)
    std::uint64_t f10;            // +0x10: uint64_t R/W
    void* f18;                    // +0x18: void* R/W
    std::uint64_t f20;            // +0x20: uint64_t R/W (saved sse local / iterator end)
    void* f28;                    // +0x28: void* R/W
    std::uint64_t f30;            // +0x30: uint64_t R
    std::uint64_t f38;            // +0x38: uint64_t R/W (state flag 2)
    std::uint64_t f40;            // +0x40: uint64_t R
    std::uint64_t f48;            // +0x48: uint64_t R (rbp-0x30 slot)
    std::uint8_t pad0x50[0x4];    // +0x50..+0x53 padding
    std::uint32_t f54;            // +0x54: uint32_t R/W (dirty flag)
    std::uint64_t f58;            // +0x58: uint64_t W (-2 sentinel)
    std::uint8_t f60;             // +0x60: uint8_t R/W (xmm6 spill slot)
    std::uint8_t pad0x61[0x7f];   // +0x61..+0xdf padding
    void* fe0;                    // +0xe0: void* R (game global-ish ptr)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced at +0x00,+0x08,+0x18,+0x20,+0x30)
// - rbx+0x00: void*[2] R (vtable object base)
// - rbx+0x18: void* R (vtable object base slot 0)
// - rbx+0x20: uint64_t R
// - rbx+0x30: uint32_t R
#pragma pack(push, 1)
struct sub_c29a1d0_rbx {
    void* f0[2];                  // +0x00: void*[2] R
    std::uint8_t pad0x10[0x20];   // +0x10..+0x2f padding
    std::uint32_t f30;            // +0x30: uint32_t R
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced at +0x00,+0x10,+0x18,+0x20,+0x78,+0x80)
// - rsi+0x00: void*[2] R/RW (vtable object base)
// - rsi+0x10: uint8_t R
// - rsi+0x18: uint64_t R
// - rsi+0x20: uint64_t R
// - rsi+0x78: uint8_t R
// - rsi+0x80: uint8_t R
#pragma pack(push, 1)
struct sub_c29a1d0_rsi {
    void* f0[2];                  // +0x00: void*[2] R/RW
    std::uint8_t f10;             // +0x10: uint8_t R
    std::uint8_t pad0x11[0x7];    // +0x11..+0x17 padding
    std::uint64_t f18;            // +0x18: uint64_t R
    std::uint64_t f20;            // +0x20: uint64_t R
    std::uint8_t pad0x28[0x50];   // +0x28..+0x77 padding
    std::uint8_t f78;             // +0x78: uint8_t R
    std::uint8_t pad0x79[0x7];    // +0x79..+0x7f padding
    std::uint8_t f80;             // +0x80: uint8_t R
};
#pragma pack(pop)

// Struct for base register rsp (stack slots at +0x20,+0x28,+0x80)
// - rsp+0x20: uint64_t W
// - rsp+0x28: uint32_t W
// - rsp+0x80: uint8_t R
#pragma pack(push, 1)
struct sub_c29a1d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;            // +0x20: uint64_t W
    std::uint32_t f28;            // +0x28: uint32_t W
    std::uint8_t pad0x2c[0x54];   // +0x2c..+0x7f padding
    std::uint8_t f80;             // +0x80: uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c29a1d0_rcx, f18) == 0x18, "sub_0xc29a1d0 rcx+0x18 field");
static_assert(offsetof(sub_c29a1d0_rcx, f20) == 0x20, "sub_0xc29a1d0 rcx+0x20 field");
static_assert(offsetof(sub_c29a1d0_rcx, f60) == 0x60, "sub_0xc29a1d0 rcx+0x60 field");
static_assert(offsetof(sub_c29a1d0_rcx, f68) == 0x68, "sub_0xc29a1d0 rcx+0x68 field");
static_assert(offsetof(sub_c29a1d0_rcx, f78) == 0x78, "sub_0xc29a1d0 rcx+0x78 field");
static_assert(offsetof(sub_c29a1d0_rcx, f80) == 0x80, "sub_0xc29a1d0 rcx+0x80 field");
static_assert(sizeof(sub_c29a1d0_rcx) >= 0x81, "sub_0xc29a1d0 rcx sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_r8, f0) == 0x0, "sub_0xc29a1d0 r8+0x0 field");
static_assert(offsetof(sub_c29a1d0_r8, f8) == 0x8, "sub_0xc29a1d0 r8+0x08 field");
static_assert(offsetof(sub_c29a1d0_r8, fc) == 0xc, "sub_0xc29a1d0 r8+0x0c field");
static_assert(offsetof(sub_c29a1d0_r8, f18) == 0x18, "sub_0xc29a1d0 r8+0x18 field");
static_assert(offsetof(sub_c29a1d0_r8, f20) == 0x20, "sub_0xc29a1d0 r8+0x20 field");
static_assert(offsetof(sub_c29a1d0_r8, f30) == 0x30, "sub_0xc29a1d0 r8+0x30 field");
static_assert(sizeof(sub_c29a1d0_r8) >= 0x34, "sub_0xc29a1d0 r8 sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_r10, f8) == 0x8, "sub_0xc29a1d0 r10+0x8 field");
static_assert(offsetof(sub_c29a1d0_r10, f10) == 0x10, "sub_0xc29a1d0 r10+0x10 field");
static_assert(sizeof(sub_c29a1d0_r10) >= 0x11, "sub_0xc29a1d0 r10 sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_r11, f8) == 0x8, "sub_0xc29a1d0 r11+0x8 field");
static_assert(offsetof(sub_c29a1d0_r11, f10) == 0x10, "sub_0xc29a1d0 r11+0x10 field");
static_assert(sizeof(sub_c29a1d0_r11) >= 0x18, "sub_0xc29a1d0 r11 sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_r12, f0) == 0x0, "sub_0xc29a1d0 r12+0x0 field");
static_assert(offsetof(sub_c29a1d0_r12, f8) == 0x8, "sub_0xc29a1d0 r12+0x08 field");
static_assert(offsetof(sub_c29a1d0_r12, fc) == 0xc, "sub_0xc29a1d0 r12+0x0c field");
static_assert(sizeof(sub_c29a1d0_r12) >= 0x10, "sub_0xc29a1d0 r12 sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_rax, f0) == 0x0, "sub_0xc29a1d0 rax+0x0 field");
static_assert(offsetof(sub_c29a1d0_rax, f290) == 0x290, "sub_0xc29a1d0 rax+0x290 field");
static_assert(offsetof(sub_c29a1d0_rax, f298) == 0x298, "sub_0xc29a1d0 rax+0x298 field");
static_assert(sizeof(sub_c29a1d0_rax) >= 0x2a0, "sub_0xc29a1d0 rax sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_rbp, f0) == 0x0, "sub_0xc29a1d0 rbp+0x0 field");
static_assert(offsetof(sub_c29a1d0_rbp, f8) == 0x8, "sub_0xc29a1d0 rbp+0x08 field");
static_assert(offsetof(sub_c29a1d0_rbp, f10) == 0x10, "sub_0xc29a1d0 rbp+0x10 field");
static_assert(offsetof(sub_c29a1d0_rbp, f18) == 0x18, "sub_0xc29a1d0 rbp+0x18 field");
static_assert(offsetof(sub_c29a1d0_rbp, f20) == 0x20, "sub_0xc29a1d0 rbp+0x20 field");
static_assert(offsetof(sub_c29a1d0_rbp, f28) == 0x28, "sub_29a1d0 rbp+0x28 field");
static_assert(offsetof(sub_c29a1d0_rbp, f30) == 0x30, "sub_0xc29a1d0 rbp+0x30 field");
static_assert(offsetof(sub_c29a1d0_rbp, f38) == 0x38, "sub_0xc29a1d0 rbp+0x38 field");
static_assert(offsetof(sub_c29a1d0_rbp, f40) == 0x40, "sub_0xc29a1d0 rbp+0x40 field");
static_assert(offsetof(sub_c29a1d0_rbp, f48) == 0x48, "sub_0xc29a1d0 rbp+0x48 field");
static_assert(offsetof(sub_c29a1d0_rbp, f54) == 0x54, "sub_0xc29a1d0 rbp+0x54 field");
static_assert(offsetof(sub_c29a1d0_rbp, f58) == 0x58, "sub_0xc29a1d0 rbp+0x58 field");
static_assert(offsetof(sub_c29a1d0_rbp, f60) == 0x60, "sub_0xc29a1d0 rbp+0x60 field");
static_assert(offsetof(sub_c29a1d0_rbp, fe0) == 0xe0, "sub_0xc29a1d0 rbp+0xe0 field");
static_assert(sizeof(sub_c29a1d0_rbp) >= 0xe8, "sub_0xc29a1d0 rbp sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_rbx, f0) == 0x0, "sub_0xc29a1d0 rbx+0x0 field");
static_assert(offsetof(sub_c29a1d0_rbx, f30) == 0x30, "sub_0xc29a1d0 rbx+0x30 field");
static_assert(sizeof(sub_c29a1d0_rbx) >= 0x34, "sub_0xc29a1d0 rbx sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_rsi, f0) == 0x0, "sub_0xc29a1d0 rsi+0x0 field");
static_assert(offsetof(sub_c29a1d0_rsi, f10) == 0x10, "sub_0xc29a1d0 rsi+0x10 field");
static_assert(offsetof(sub_c29a1d0_rsi, f18) == 0x18, "sub_0xc29a1d0 rsi+0x18 field");
static_assert(offsetof(sub_c29a1d0_rsi, f20) == 0x20, "sub_0xc29a1d0 rsi+0x20 field");
static_assert(offsetof(sub_c29a1d0_rsi, f78) == 0x78, "sub_0xc29a1d0 rsi+0x78 field");
static_assert(offsetof(sub_c29a1d0_rsi, f80) == 0x80, "sub_0xc29a1d0 rsi+0x80 field");
static_assert(sizeof(sub_c29a1d0_rsi) >= 0x81, "sub_0xc29a1d0 rsi sizeof lower bound");

static_assert(offsetof(sub_c29a1d0_rsp, f20) == 0x20, "sub_0xc29a1d0 rsp+0x20 field");
static_assert(offsetof(sub_c29a1d0_rsp, f28) == 0x28, "sub_0xc29a1d0 rsp+0x28 field");
static_assert(offsetof(sub_c29a1d0_rsp, f80) == 0x80, "sub_0xc29a1d0 rsp+0x80 field");
static_assert(sizeof(sub_c29a1d0_rsp) >= 0x81, "sub_0xc29a1d0 rsp sizeof lower bound");

// Forward declarations of callees without a lifted header in this unit.
// Lifted callees (sub_c2981f0, sub_c2adac0) are declared in their own headers;
// sub_e935700 is declared in native:: (sub_e935700.h) with a two-argument ABI.
extern "C" uintptr_t sub_76a8a0(void*, void*, void*, void*);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(void*);
extern "C" uintptr_t sub_73150(void*);
extern "C" uintptr_t sub_79580(void*, const void*);
extern "C" void sub_e938d30(void*);
extern "C" uintptr_t sub_7e6d0(void*);

// Signature (x64 Microsoft ABI).  Return type/args inferred from register usage.
// 0xc29a1d0  push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
// Arguments: rcx=self, rdx=a2 (stored at [rbp]), r8=a3 (stored at [rbp-0x10]), r9=a4 (stored at [rbp-0x18])
uintptr_t sub_c29a1d0(void* self, void* a2, void* a3, void* a4);   // return value unused by caller (uintptr_t placeholder)

} // namespace native::helpers
