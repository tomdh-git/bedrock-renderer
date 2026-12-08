#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e818050, reverse-engineered from the disassembly
// of [0xe818050, 0xe818488), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument, dereferenced in this function).
#pragma pack(push, 1)
struct sub_e818050_rcx {
    void* f0;                   // +0x00: void* R  (vtable pointer)
    std::uint8_t pad0x08[0x10]; // +0x08..+0x17 padding (no observed access)
    void* f18;                 // +0x18: void*[] R  inline array of pointers, indexed by rbx (base at self+0x18)
    std::uint8_t pad0x20[0x10]; // +0x20..+0x2f padding (no observed access)
    void* f30;                 // +0x30: void*[] R  inline array of pointers, indexed by rbx (base at self+0x30)
    std::uint8_t pad0x38[0x1d]; // +0x38..+0x54 padding (no observed access)
    std::uint8_t f55;           // +0x55: std::uint8_t R
    std::uint8_t pad0x56[0x3aa];// +0x56..+0x3ff padding (no observed access)
    void* f400;                 // +0x400: void* R  object whose vtable is called
    std::uint8_t pad0x408[0x19b18]; // +0x408..+0x19f1f padding (no observed access)
    std::uint64_t f19f20;       // +0x19f20: std::uint64_t R
    std::uint8_t pad0x19f28[0x30]; // +0x19f28..+0x19f57 padding (no observed access)
    void* f19f58;               // +0x19f58: void* R/W  object with vtable methods called
    std::uint8_t pad0x19f60[0x28]; // +0x19f60..+0x19f87 padding (no observed access)
    std::uint32_t f19f88;       // +0x19f88: std::uint32_t R/W
    std::uint8_t pad0x19f8c[0x20]; // +0x19f8c..+0x19fab padding (no observed access)
    std::uint32_t f19fac;       // +0x19fac: std::uint32_t RW  array count (divisor)
    std::uint8_t pad0x19fb0[0xc82720]; // +0x19fb0..+0xc9c6cf padding (no observed access)
    std::uint32_t fc9c6d0;      // +0xc9c6d0: std::uint32_t R
    std::uint8_t pad0xc9c6d4[0x2cb94]; // +0xc9c6d4..+0xcc9267 padding (no observed access)
    std::uint8_t fcc9268;       // +0xcc9268: std::uint8_t R  (only its address is taken)
    std::uint8_t pad0xcc9269[0x2f8d147]; // +0xcc9269..+0x3c563af padding (no observed access)
    void* f3c563b0;             // +0x3c563b0: void* R  object checked for -1 sentinel
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e818050_r12 {
    void* f0;   // +0x00: void* R  (vtable pointer)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e818050_r15 {
    void* f0;   // +0x00: void* R  (vtable pointer)
};
#pragma pack(pop)

// Struct for base register rax (vtable of objects loaded via self fields).
#pragma pack(push, 1)
struct sub_e818050_rax {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R  (pointer to a vtable-bearing object)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    void* f40;   // +0x40: void* R  (vtable method pointer)
    void* f48;   // +0x48: void* R  (vtable method pointer)
    std::uint8_t pad0x50[0x30];   // +0x50..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R  (vtable method pointer)
    std::uint8_t pad0x88[0x8];   // +0x88..+0x8f padding (no observed access)
    void* f90;   // +0x90: void* R  (vtable method pointer)
    std::uint8_t pad0x98[0x38];   // +0x98..+0xcf padding (no observed access)
    void* fd0;   // +0xd0: void* R  (vtable method pointer)
    std::uint8_t pad0xd8[0x58];   // +0xd8..+0x12f padding (no observed access)
    void* f130;   // +0x130: void* R  (vtable method pointer)
    std::uint8_t pad0x138[0xb0];   // +0x138..+0x1e7 padding (no observed access)
    void* f1e8;   // +0x1e8: void* R  (vtable method pointer)
};
#pragma pack(pop)

// Struct for base register rsp (the 0x160-byte stack frame).
#pragma pack(push, 1)
struct sub_e818050_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W
    std::uint32_t f28;   // +0x28: std::uint32_t W
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // +0x38: std::uint8_t W
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t R/W
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // +0x58: std::uint64_t[2] W
    std::uint64_t f68[2];   // +0x68: std::uint64_t[2] W
    std::uint64_t f78;   // +0x78: std::uint64_t W
    void* f80;   // +0x80: void* R/W
    std::uint32_t f88;   // +0x88: std::uint32_t W
    std::uint8_t pad0x8c[0x4];   // +0x8c..+0x8f padding (no observed access)
    std::uint64_t f90[2];   // +0x90: std::uint64_t[2] W
    std::uint64_t fa0[2];   // +0xa0: std::uint64_t[2] W
    std::uint64_t fb0;   // +0xb0: std::uint64_t R/W
    std::uint32_t fb8;   // +0xb8: std::uint32_t W
    std::uint8_t fbc;   // +0xbc: std::uint8_t W
    std::uint8_t pad0xbd[0x3];   // +0xbd..+0xbf padding (no observed access)
    std::uint8_t fc0;   // +0xc0: std::uint8_t W
    std::uint8_t pad0xc1[0x3];   // +0xc1..+0xc3 padding (no observed access)
    std::uint32_t fc4;   // +0xc4: std::uint32_t W
    std::uint8_t fc8;   // +0xc8: std::uint8_t R
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    void* fd0;   // +0xd0: void* R
    std::uint8_t pad0xd8[0x4];   // +0xd8..+0xdb padding (no observed access)
    std::uint8_t fdc;   // +0xdc: std::uint8_t R
    std::uint8_t pad0xdd[0x3];   // +0xdd..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // +0xe0: std::uint64_t[2] R
    std::uint64_t ff0[2];   // +0xf0: std::uint64_t[2] R
    std::uint8_t f100;   // +0x100: std::uint8_t R/W
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint32_t f110;   // +0x110: std::uint32_t R/W
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint32_t f118;   // +0x118: std::uint32_t R
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint8_t f120;   // +0x120: std::uint8_t W
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint64_t f130;   // +0x130: std::uint64_t R/W
    void* f138;   // +0x138: void* R/W
    std::uint8_t f140;   // +0x140: std::uint8_t W
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    std::uint8_t f148;   // +0x148: std::uint8_t W
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    std::uint32_t f150;   // +0x150: std::uint32_t W
    std::uint8_t pad0x154[0x4];   // +0x154..+0x157 padding (no observed access)
    std::uint64_t f158;   // +0x158: std::uint64_t R/W
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e818050_rcx, f0) == 0x0, "sub_0xe818050 rcx+0x0 field");
static_assert(offsetof(sub_e818050_rcx, f18) == 0x18, "sub_0xe818050 rcx+0x18 field");
static_assert(offsetof(sub_e818050_rcx, f30) == 0x30, "sub_0xe818050 rcx+0x30 field");
static_assert(offsetof(sub_e818050_rcx, f55) == 0x55, "sub_0xe818050 rcx+0x55 field");
static_assert(offsetof(sub_e818050_rcx, f400) == 0x400, "sub_0xe818050 rcx+0x400 field");
static_assert(offsetof(sub_e818050_rcx, f19f20) == 0x19f20, "sub_0xe818050 rcx+0x19f20 field");
static_assert(offsetof(sub_e818050_rcx, f19f58) == 0x19f58, "sub_0xe818050 rcx+0x19f58 field");
static_assert(offsetof(sub_e818050_rcx, f19f88) == 0x19f88, "sub_0xe818050 rcx+0x19f88 field");
static_assert(offsetof(sub_e818050_rcx, f19fac) == 0x19fac, "sub_0xe818050 rcx+0x19fac field");
static_assert(offsetof(sub_e818050_rcx, fc9c6d0) == 0xc9c6d0, "sub_0xe818050 rcx+0xc9c6d0 field");
static_assert(offsetof(sub_e818050_rcx, fcc9268) == 0xcc9268, "sub_0xe818050 rcx+0xcc9268 field");
static_assert(offsetof(sub_e818050_rcx, f3c563b0) == 0x3c563b0, "sub_0xe818050 rcx+0x3c563b0 field");
static_assert(sizeof(sub_e818050_rcx) >= 0x3c563b8, "sub_0xe818050 rcx sizeof lower bound");

static_assert(offsetof(sub_e818050_r12, f0) == 0x0, "sub_0xe818050 r12+0x0 field");
static_assert(sizeof(sub_e818050_r12) >= 0x8, "sub_0xe818050 r12 sizeof lower bound");

static_assert(offsetof(sub_e818050_r15, f0) == 0x0, "sub_0xe818050 r15+0x0 field");
static_assert(sizeof(sub_e818050_r15) >= 0x8, "sub_0xe818050 r15 sizeof lower bound");

static_assert(offsetof(sub_e818050_rax, f10) == 0x10, "sub_0xe818050 rax+0x10 field");
static_assert(offsetof(sub_e818050_rax, f30) == 0x30, "sub_0xe818050 rax+0x30 field");
static_assert(offsetof(sub_e818050_rax, f40) == 0x40, "sub_0xe818050 rax+0x40 field");
static_assert(offsetof(sub_e818050_rax, f48) == 0x48, "sub_0xe818050 rax+0x48 field");
static_assert(offsetof(sub_e818050_rax, f80) == 0x80, "sub_0xe818050 rax+0x80 field");
static_assert(offsetof(sub_e818050_rax, f90) == 0x90, "sub_0xe818050 rax+0x90 field");
static_assert(offsetof(sub_e818050_rax, fd0) == 0xd0, "sub_0xe818050 rax+0xd0 field");
static_assert(offsetof(sub_e818050_rax, f130) == 0x130, "sub_0xe818050 rax+0x130 field");
static_assert(offsetof(sub_e818050_rax, f1e8) == 0x1e8, "sub_0xe818050 rax+0x1e8 field");
static_assert(sizeof(sub_e818050_rax) >= 0x1f0, "sub_0xe818050 rax sizeof lower bound");

static_assert(offsetof(sub_e818050_rsp, f20) == 0x20, "sub_0xe818050 rsp+0x20 field");
static_assert(offsetof(sub_e818050_rsp, f28) == 0x28, "sub_0xe818050 rsp+0x28 field");
static_assert(offsetof(sub_e818050_rsp, f30) == 0x30, "sub_0xe818050 rsp+0x30 field");
static_assert(offsetof(sub_e818050_rsp, f38) == 0x38, "sub_0xe818050 rsp+0x38 field");
static_assert(offsetof(sub_e818050_rsp, f40) == 0x40, "sub_0xe818050 rsp+0x40 field");
static_assert(offsetof(sub_e818050_rsp, f50) == 0x50, "sub_0xe818050 rsp+0x50 field");
static_assert(offsetof(sub_e818050_rsp, f58) == 0x58, "sub_0xe818050 rsp+0x58 field");
static_assert(offsetof(sub_e818050_rsp, f68) == 0x68, "sub_0xe818050 rsp+0x68 field");
static_assert(offsetof(sub_e818050_rsp, f78) == 0x78, "sub_0xe818050 rsp+0x78 field");
static_assert(offsetof(sub_e818050_rsp, f80) == 0x80, "sub_0xe818050 rsp+0x80 field");
static_assert(offsetof(sub_e818050_rsp, f88) == 0x88, "sub_0xe818050 rsp+0x88 field");
static_assert(offsetof(sub_e818050_rsp, f90) == 0x90, "sub_0xe818050 rsp+0x90 field");
static_assert(offsetof(sub_e818050_rsp, fa0) == 0xa0, "sub_0xe818050 rsp+0xa0 field");
static_assert(offsetof(sub_e818050_rsp, fb0) == 0xb0, "sub_0xe818050 rsp+0xb0 field");
static_assert(offsetof(sub_e818050_rsp, fb8) == 0xb8, "sub_0xe818050 rsp+0xb8 field");
static_assert(offsetof(sub_e818050_rsp, fbc) == 0xbc, "sub_0xe818050 rsp+0xbc field");
static_assert(offsetof(sub_e818050_rsp, fc0) == 0xc0, "sub_0xe818050 rsp+0xc0 field");
static_assert(offsetof(sub_e818050_rsp, fc4) == 0xc4, "sub_0xe818050 rsp+0xc4 field");
static_assert(offsetof(sub_e818050_rsp, fc8) == 0xc8, "sub_0xe818050 rsp+0xc8 field");
static_assert(offsetof(sub_e818050_rsp, fd0) == 0xd0, "sub_0xe818050 rsp+0xd0 field");
static_assert(offsetof(sub_e818050_rsp, fdc) == 0xdc, "sub_0xe818050 rsp+0xdc field");
static_assert(offsetof(sub_e818050_rsp, fe0) == 0xe0, "sub_0xe818050 rsp+0xe0 field");
static_assert(offsetof(sub_e818050_rsp, ff0) == 0xf0, "sub_0xe818050 rsp+0xf0 field");
static_assert(offsetof(sub_e818050_rsp, f100) == 0x100, "sub_0xe818050 rsp+0x100 field");
static_assert(offsetof(sub_e818050_rsp, f110) == 0x110, "sub_0xe818050 rsp+0x110 field");
static_assert(offsetof(sub_e818050_rsp, f118) == 0x118, "sub_0xe818050 rsp+0x118 field");
static_assert(offsetof(sub_e818050_rsp, f120) == 0x120, "sub_0xe818050 rsp+0x120 field");
static_assert(offsetof(sub_e818050_rsp, f130) == 0x130, "sub_0xe818050 rsp+0x130 field");
static_assert(offsetof(sub_e818050_rsp, f138) == 0x138, "sub_0xe818050 rsp+0x138 field");
static_assert(offsetof(sub_e818050_rsp, f140) == 0x140, "sub_0xe818050 rsp+0x140 field");
static_assert(offsetof(sub_e818050_rsp, f148) == 0x148, "sub_0xe818050 rsp+0x148 field");
static_assert(offsetof(sub_e818050_rsp, f150) == 0x150, "sub_0xe818050 rsp+0x150 field");
static_assert(offsetof(sub_e818050_rsp, f158) == 0x158, "sub_0xe818050 rsp+0x158 field");
static_assert(sizeof(sub_e818050_rsp) >= 0x160, "sub_0xe818050 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).  The first instructions of the prologue are:
// 0xe818050  push r15; 0xe818052  push r14; 0xe818054  push r12; 0xe818056  push rsi
uintptr_t sub_e818050(void* self);

} // namespace native::helpers
