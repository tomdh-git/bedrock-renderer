#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_e80f290, reverse-engineered from the disassembly
// of [0xe80f290, 0xe80f5ee), Minecraft Windows 1.26.62.01.
// Offsets/widths are [proven] from the instruction operands; field NAMES/MEANINGS
// are [open] renames chosen to match the access evidence. The structs are packed
// so every declared field sits exactly at its observed offset and offsetof()
// matches it. sizeof is a lower bound, not an exact size of the real object.

// Struct for base register rcx (this/a0, dereferenced in this function).
// Accesses: +0x0 vtable ptr, +0x10..0x17 cleared, +0x20..0x27 cleared,
//           +0x30..0x37 cleared, +0x90 pointer, +0x9B flag byte, +0xB2 flag byte.
#pragma pack(push, 1)
struct sub_e80f290_rcx {
    void* f0[2];               // +0x00: void*[2] vtable pointer (read at 0xe80f2b2, 0xe80f2d0, 0xe80f315, 0xe80f32a, 0xe80f3b4)
    std::uint64_t f10[2];      // +0x10: cleared at 0xe80f5b4
    std::uint64_t f20[2];      // +0x20: cleared at 0xe80f5b0
    std::uint64_t f30[2];      // +0x30: cleared at 0xe80f5ac
    std::uint8_t pad0x40[0x50]; // +0x40..+0x8f padding (no observed access)
    std::uint64_t f90;         // +0x90: pointer read at 0xe80f2be, written 0 at 0xe80f2e4
    std::uint8_t pad0x98[0x3]; // +0x98..+0x9a padding (no observed access)
    std::uint8_t f9b;          // +0x9b: flag byte read+tested 0x40 at 0xe80f2ef
    std::uint8_t pad0x9c[0x16]; // +0x9c..+0xb1 padding (no observed access)
    std::uint8_t fb2;          // +0xb2: flag byte written 0 at 0xe80f32d
};
#pragma pack(pop)

// Struct for base register r12 (heap/block cursor, dereferenced in this function).
// Accesses: +0x0 pointer read/written during element shift.
#pragma pack(push, 1)
struct sub_e80f290_r12 {
    std::uint64_t f0;          // +0x00: pointer read/written at 0xe80f480/0xe80f483/0xe80f4ab/0xe80f588
};
#pragma pack(pop)

// Struct for base register r13 (end pointer, dereferenced in this function).
// Accesses: +0x0 byte read during element shift, +0x8 end pointer read.
#pragma pack(push, 1)
struct sub_e80f290_r13 {
    std::uint8_t f0;           // +0x00: byte read at 0xe80f43d (as rbp*8 base), written at 0xe80f5a6
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;          // +0x08: end pointer read at 0xe80f4ae/0xe80f500
};
#pragma pack(pop)

// Struct for base register rax (scratch/global-derived pointer).
// Accesses: +0x0 byte written, +0x8 qword read, +0x48 vtable func ptr read,
//           +0x55 flag byte read, +0x19F10 pointer read, +0x19F58 pointer read.
#pragma pack(push, 1)
struct sub_e80f290_rax {
    std::uint8_t f0;           // +0x00: byte written at 0xe80f34e
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;          // +0x08: qword read at 0xe80f3b7, 0xe80f4ae
    std::uint8_t pad0x10[0x38]; // +0x10..+0x47 padding (no observed access)
    void* f48;                 // +0x48: vtable function pointer read at 0xe80f2d3
    std::uint8_t pad0x50[0x5]; // +0x50..+0x54 padding (no observed access)
    std::uint8_t f55;          // +0x55: flag byte read at 0xe80f311
    std::uint8_t pad0x56[0x19eba]; // +0x56..+0x19f0f padding (no observed access)
    void* f19f10;              // +0x19f10: pointer read at 0xe80f303
    std::uint8_t pad0x19f18[0x40]; // +0x19f18..+0x19f57 padding (no observed access)
    void* f19f58;              // +0x19f58: pointer read at 0xe80f334
};
#pragma pack(pop)

// Struct for base register rbx (heap metadata base, dereferenced in this function).
// Accesses: +0x2CBE0 block base, +0x2CBE8 block end, +0x2CBF0 block limit.
#pragma pack(push, 1)
struct sub_e80f290_rbx {
    std::uint8_t pad0x00[0x2cbe0]; // +0x00..+0x2cbdf padding (no observed access)
    void* f2cbe0;                  // +0x2cbe0: block base pointer R/W
    void* f2cbe8;                  // +0x2cbe8: block end pointer R/W
    void* f2cbf0;                  // +0x2cbf0: block limit pointer R/W
};
#pragma pack(pop)

// Struct for base register rsp (stack frame).
// Accesses: +0x20 qword, +0x28 dword, +0x30 saved pointer, +0x38 saved index,
//           +0x40 scratch xmm slot, +0x50 stack cookie.
#pragma pack(push, 1)
struct sub_e80f290_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;          // +0x20: qword written at 0xe80f3c3/0xe80f4ba
    std::uint32_t f28;          // +0x28: dword written at 0xe80f3bb/0xe80f4b2
    std::uint8_t pad0x2c[0x4];  // +0x2c..+0x2f padding (no observed access)
    std::uint64_t f30;          // +0x30: saved pointer R/W
    std::uint64_t f38;          // +0x38: saved index R/W
    std::uint8_t f40;           // +0x40: scratch xmm slot R/W
    std::uint8_t pad0x41[0xf];  // +0x41..+0x4f padding (no observed access)
    std::uint64_t f50;          // +0x50: stack cookie R/W
};
#pragma pack(pop)

static_assert(offsetof(sub_e80f290_rcx, f0) == 0x0, "sub_0xe80f290 rcx+0x0 field");
static_assert(offsetof(sub_e80f290_rcx, f10) == 0x10, "sub_0xe80f290 rcx+0x10 field");
static_assert(offsetof(sub_e80f290_rcx, f20) == 0x20, "sub_0xe80f290 rcx+0x20 field");
static_assert(offsetof(sub_e80f290_rcx, f30) == 0x30, "sub_0xe80f290 rcx+0x30 field");
static_assert(offsetof(sub_e80f290_rcx, f90) == 0x90, "sub_0xe80f290 rcx+0x90 field");
static_assert(offsetof(sub_e80f290_rcx, f9b) == 0x9b, "sub_0xe80f290 rcx+0x9b field");
static_assert(offsetof(sub_e80f290_rcx, fb2) == 0xb2, "sub_0xe80f290 rcx+0xb2 field");
static_assert(sizeof(sub_e80f290_rcx) >= 0xb3, "sub_0xe80f290 rcx sizeof lower bound");

static_assert(offsetof(sub_e80f290_r12, f0) == 0x0, "sub_0xe80f290 r12+0x0 field");
static_assert(sizeof(sub_e80f290_r12) >= 0x8, "sub_0xe80f290 r12 sizeof lower bound");

static_assert(offsetof(sub_e80f290_r13, f0) == 0x0, "sub_0xe80f290 r13+0x0 field");
static_assert(offsetof(sub_e80f290_r13, f8) == 0x8, "sub_0xe80f290 r13+0x8 field");
static_assert(sizeof(sub_e80f290_r13) >= 0x10, "sub_0xe80f290 r13 sizeof lower bound");

static_assert(offsetof(sub_e80f290_rax, f0) == 0x0, "sub_0xe80f290 rax+0x0 field");
static_assert(offsetof(sub_e80f290_rax, f8) == 0x8, "sub_0xe80f290 rax+0x8 field");
static_assert(offsetof(sub_e80f290_rax, f48) == 0x48, "sub_0xe80f290 rax+0x48 field");
static_assert(offsetof(sub_e80f290_rax, f55) == 0x55, "sub_0xe80f290 rax+0x55 field");
static_assert(offsetof(sub_e80f290_rax, f19f10) == 0x19f10, "sub_0xe80f290 rax+0x19f10 field");
static_assert(offsetof(sub_e80f290_rax, f19f58) == 0x19f58, "sub_0xe80f290 rax+0x19f58 field");
static_assert(sizeof(sub_e80f290_rax) >= 0x19f60, "sub_0xe80f290 rax sizeof lower bound");

static_assert(offsetof(sub_e80f290_rbx, f2cbe0) == 0x2cbe0, "sub_0xe80f290 rbx+0x2cbe0 field");
static_assert(offsetof(sub_e80f290_rbx, f2cbe8) == 0x2cbe8, "sub_0xe80f290 rbx+0x2cbe8 field");
static_assert(offsetof(sub_e80f290_rbx, f2cbf0) == 0x2cbf0, "sub_0xe80f290 rbx+0x2cbf0 field");
static_assert(sizeof(sub_e80f290_rbx) >= 0x2cbf8, "sub_0xe80f290 rbx sizeof lower bound");

static_assert(offsetof(sub_e80f290_rsp, f20) == 0x20, "sub_0xe80f290 rsp+0x20 field");
static_assert(offsetof(sub_e80f290_rsp, f28) == 0x28, "sub_0xe80f290 rsp+0x28 field");
static_assert(offsetof(sub_e80f290_rsp, f30) == 0x30, "sub_0xe80f290 rsp+0x30 field");
static_assert(offsetof(sub_e80f290_rsp, f38) == 0x38, "sub_0xe80f290 rsp+0x38 field");
static_assert(offsetof(sub_e80f290_rsp, f40) == 0x40, "sub_0xe80f290 rsp+0x40 field");
static_assert(offsetof(sub_e80f290_rsp, f50) == 0x50, "sub_0xe80f290 rsp+0x50 field");
static_assert(sizeof(sub_e80f290_rsp) >= 0x58, "sub_0xe80f290 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument rcx = instance pointer 'self'. Return
// value is the stack cookie at +0x50 after the security check, matching the
// prologue/epilogue of the function.
uintptr_t sub_e80f290(void* self);

extern "C" uintptr_t sub_e951550(uintptr_t);

} // namespace native::helpers
