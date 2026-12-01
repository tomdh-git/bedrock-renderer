#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67a8030, reverse-engineered from the disassembly
// of [0x67a8030, 0x67a847c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8030_rcx {
    void* f0;   // +0x00: void* R // vtable pointer
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// This appears to be a draw item buffer (0x58 bytes per item)
#pragma pack(push, 1)
struct sub_67a8030_rdx {
    std::uint64_t f0[2];   // +0x00: uint64_t[2]
    std::uint8_t f10;      // +0x10: uint8_t
    std::uint8_t pad0x11[0x3];
    std::uint8_t f14;      // +0x14: uint8_t
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float
    float f1c;             // +0x1c: float
    float f20;             // +0x20: float
    float f24;             // +0x24: float
    std::uint64_t f28[2];  // +0x28: uint64_t[2]
    std::uint64_t f38[2];  // +0x38: uint64_t[2]
    std::uint8_t pad0x48[0xf];
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// Source draw item data (0x58 bytes) + extra field at 0x80
#pragma pack(push, 1)
struct sub_67a8030_r8 {
    void* f0[2];           // +0x00: void*[2] (vtable pointers)
    std::uint32_t f10;     // +0x10: uint32_t
    std::uint8_t f14;      // +0x14: uint8_t
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float
    float f1c;             // +0x1c: float
    float f20;             // +0x20: float
    float f24;             // +0x24: float
    std::uint64_t f28[2];  // +0x28: uint64_t[2]
    std::uint64_t f38[2];  // +0x38: uint64_t[2]
    std::uint8_t pad0x48[0x38];
    std::uint8_t f80;      // +0x80: uint8_t
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// Another buffer structure with pointer at 0x80
#pragma pack(push, 1)
struct sub_67a8030_r9 {
    void* f0;              // +0x00: void* (vtable pointer)
    std::uint8_t f8;       // +0x08: uint8_t
    std::uint8_t pad0x09[0x77];
    void* f80;             // +0x80: void* R/W
};
#pragma pack(pop)

// Struct for base register rax (return from sub_5aba5c0) - Frame data block
// This is the main state object with multiple ring buffers
#pragma pack(push, 1)
struct sub_67a8030_rax {
    void* f0;              // +0x00: void* (vtable)
    void* f8;              // +0x08: void* (vtable)
    void* f10;             // +0x10: void* (vtable - slot 193,235,238,274,277)
    std::uint8_t pad0x18[0x5e8];
    std::uint32_t f600;    // +0x600: uint32_t (buffer start)
    std::uint8_t pad0x604[0x4];
    std::uint64_t f608;    // +0x608: uint64_t (buffer head)
    std::uint8_t f610;     // +0x610: uint8_t
    std::uint8_t pad0x611[0x37];
    std::uint8_t f648;     // +0x648: uint8_t (buffer start)
    std::uint8_t pad0x649[0x7];
    std::uint32_t f650;    // +0x650: uint32_t (buffer head)
    std::uint8_t pad0x654[0xfc];
    std::uint8_t f750;     // +0x750: uint8_t (buffer start)
    std::uint8_t pad0x751[0x7];
    std::uint64_t f758;    // +0x758: uint64_t (buffer head)
    std::uint8_t f760;     // +0x760: uint8_t (buffer end)
    std::uint8_t pad0x761[0x7];
    std::uint8_t f768;     // +0x768: uint8_t (buffer start)
    std::uint8_t pad0x769[0x7];
    std::uint64_t f770;    // +0x770: uint64_t (buffer head)
    std::uint8_t f778;     // +0x778: uint8_t (buffer end)
    std::uint8_t pad0x779[0x7];
    std::uint8_t f780;     // +0x780: uint8_t (buffer start)
    std::uint8_t pad0x781[0x7];
    std::uint32_t f788;    // +0x788: uint32_t (buffer head)
    std::uint8_t pad0x78c[0xfc];
    std::uint32_t f888;    // +0x888: uint32_t (buffer start)
    std::uint8_t pad0x88c[0x4];
    std::uint64_t f890;    // +0x890: uint64_t (buffer head)
    std::uint8_t f898;     // +0x898: uint8_t (buffer end)
    std::uint8_t pad0x899[0x7];
    std::uint8_t f8a0;     // +0x8a0: uint8_t (buffer start)
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t f8a8;    // +0x8a8: uint64_t (buffer head)
    std::uint8_t f8b0;     // +0x8b0: uint8_t (buffer end)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67a8030_rbp {
    std::uint64_t f0[2];   // +0x00: uint64_t[2]
    std::uint64_t f10[2];  // +0x10: uint64_t[2]
    std::uint64_t f20[2];  // +0x20: uint64_t[2]
    std::uint64_t f30[2];  // +0x30: uint64_t[2]
    std::uint64_t f40[2];  // +0x40: uint64_t[2]
    std::uint64_t f50[2];  // +0x50: uint64_t[2]
    std::uint64_t f60[2];  // +0x60: uint64_t[2]
    std::uint8_t pad0x70[0x7];
    std::uint8_t f77;      // +0x77: uint8_t (saved flag from sub_eea6040)
    std::uint64_t f78;     // +0x78: uint64_t (stack cookie)
    std::uint8_t pad0x80[0x50];
    std::uint64_t fd0;     // +0xd0: uint64_t (saved rdx)
    std::uint64_t fd8;     // +0xd8: uint64_t (saved rdi)
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67a8030_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;      // +0x80: uint8_t
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67a8030_rcx, f0) == 0x0, "sub_0x67a8030 rcx+0x0 field");
static_assert(sizeof(sub_67a8030_rcx) >= 0x8, "sub_0x67a8030 rcx sizeof lower bound");

static_assert(offsetof(sub_67a8030_rdx, f0) == 0x0, "sub_0x67a8030 rdx+0x0 field");
static_assert(offsetof(sub_67a8030_rdx, f10) == 0x10, "sub_0x67a8030 rdx+0x10 field");
static_assert(offsetof(sub_67a8030_rdx, f14) == 0x14, "sub_0x67a8030 rdx+0x14 field");
static_assert(offsetof(sub_67a8030_rdx, f18) == 0x18, "sub_0x67a8030 rdx+0x18 field");
static_assert(offsetof(sub_67a8030_rdx, f1c) == 0x1c, "sub_0x67a8030 rdx+0x1c field");
static_assert(offsetof(sub_67a8030_rdx, f20) == 0x20, "sub_0x67a8030 rdx+0x20 field");
static_assert(offsetof(sub_67a8030_rdx, f24) == 0x24, "sub_0x67a8030 rdx+0x24 field");
static_assert(offsetof(sub_67a8030_rdx, f28) == 0x28, "sub_0x67a8030 rdx+0x28 field");
static_assert(offsetof(sub_67a8030_rdx, f38) == 0x38, "sub_0x67a8030 rdx+0x38 field");
static_assert(sizeof(sub_67a8030_rdx) >= 0x57, "sub_0x67a8030 rdx sizeof lower bound");

static_assert(offsetof(sub_67a8030_r8, f0) == 0x0, "sub_0x67a8030 r8+0x0 field");
static_assert(offsetof(sub_67a8030_r8, f10) == 0x10, "sub_0x67a8030 r8+0x10 field");
static_assert(offsetof(sub_67a8030_r8, f14) == 0x14, "sub_0x67a8030 r8+0x14 field");
static_assert(offsetof(sub_67a8030_r8, f18) == 0x18, "sub_0x67a8030 r8+0x18 field");
static_assert(offsetof(sub_67a8030_r8, f1c) == 0x1c, "sub_0x67a8030 r8+0x1c field");
static_assert(offsetof(sub_67a8030_r8, f20) == 0x20, "sub_0x67a8030 r8+0x20 field");
static_assert(offsetof(sub_67a8030_r8, f24) == 0x24, "sub_0x67a8030 r8+0x24 field");
static_assert(offsetof(sub_67a8030_r8, f28) == 0x28, "sub_0x67a8030 r8+0x28 field");
static_assert(offsetof(sub_67a8030_r8, f38) == 0x38, "sub_0x67a8030 r8+0x38 field");
static_assert(offsetof(sub_67a8030_r8, f80) == 0x80, "sub_0x67a8030 r8+0x80 field");
static_assert(sizeof(sub_67a8030_r8) >= 0x81, "sub_0x67a8030 r8 sizeof lower bound");

static_assert(offsetof(sub_67a8030_r9, f0) == 0x0, "sub_0x67a8030 r9+0x0 field");
static_assert(offsetof(sub_67a8030_r9, f8) == 0x8, "sub_0x67a8030 r9+0x8 field");
static_assert(offsetof(sub_67a8030_r9, f80) == 0x80, "sub_0x67a8030 r9+0x80 field");
static_assert(sizeof(sub_67a8030_r9) >= 0x88, "sub_0x67a8030 r9 sizeof lower bound");

static_assert(offsetof(sub_67a8030_rax, f0) == 0x0, "sub_0x67a8030 rax+0x0 field");
static_assert(offsetof(sub_67a8030_rax, f8) == 0x8, "sub_0x67a8030 rax+0x8 field");
static_assert(offsetof(sub_67a8030_rax, f10) == 0x10, "sub_0x67a8030 rax+0x10 field");
static_assert(offsetof(sub_67a8030_rax, f600) == 0x600, "sub_0x67a8030 rax+0x600 field");
static_assert(offsetof(sub_67a8030_rax, f608) == 0x608, "sub_0x67a8030 rax+0x608 field");
static_assert(offsetof(sub_67a8030_rax, f610) == 0x610, "sub_0x67a8030 rax+0x610 field");
static_assert(offsetof(sub_67a8030_rax, f648) == 0x648, "sub_0x67a8030 rax+0x648 field");
static_assert(offsetof(sub_67a8030_rax, f650) == 0x650, "sub_0x67a8030 rax+0x650 field");
static_assert(offsetof(sub_67a8030_rax, f750) == 0x750, "sub_0x67a8030 rax+0x750 field");
static_assert(offsetof(sub_67a8030_rax, f758) == 0x758, "sub_0x67a8030 rax+0x758 field");
static_assert(offsetof(sub_67a8030_rax, f760) == 0x760, "sub_0x67a8030 rax+0x760 field");
static_assert(offsetof(sub_67a8030_rax, f768) == 0x768, "sub_0x67a8030 rax+0x768 field");
static_assert(offsetof(sub_67a8030_rax, f770) == 0x770, "sub_0x67a8030 rax+0x770 field");
static_assert(offsetof(sub_67a8030_rax, f778) == 0x778, "sub_0x67a8030 rax+0x778 field");
static_assert(offsetof(sub_67a8030_rax, f780) == 0x780, "sub_0x67a8030 rax+0x780 field");
static_assert(offsetof(sub_67a8030_rax, f788) == 0x788, "sub_0x67a8030 rax+0x788 field");
static_assert(offsetof(sub_67a8030_rax, f888) == 0x888, "sub_0x67a8030 rax+0x888 field");
static_assert(offsetof(sub_67a8030_rax, f890) == 0x890, "sub_0x67a8030 rax+0x890 field");
static_assert(offsetof(sub_67a8030_rax, f898) == 0x898, "sub_0x67a8030 rax+0x898 field");
static_assert(offsetof(sub_67a8030_rax, f8a0) == 0x8a0, "sub_0x67a8030 rax+0x8a0 field");
static_assert(offsetof(sub_67a8030_rax, f8a8) == 0x8a8, "sub_0x67a8030 rax+0x8a8 field");
static_assert(offsetof(sub_67a8030_rax, f8b0) == 0x8b0, "sub_0x67a8030 rax+0x8b0 field");
static_assert(sizeof(sub_67a8030_rax) >= 0x8b1, "sub_0x67a8030 rax sizeof lower bound");

static_assert(offsetof(sub_67a8030_rbp, f0) == 0x0, "sub_0x67a8030 rbp+0x0 field");
static_assert(offsetof(sub_67a8030_rbp, f10) == 0x10, "sub_0x67a8030 rbp+0x10 field");
static_assert(offsetof(sub_67a8030_rbp, f20) == 0x20, "sub_0x67a8030 rbp+0x20 field");
static_assert(offsetof(sub_67a8030_rbp, f30) == 0x30, "sub_0x67a8030 rbp+0x30 field");
static_assert(offsetof(sub_67a8030_rbp, f40) == 0x40, "sub_0x67a8030 rbp+0x40 field");
static_assert(offsetof(sub_67a8030_rbp, f50) == 0x50, "sub_0x67a8030 rbp+0x50 field");
static_assert(offsetof(sub_67a8030_rbp, f60) == 0x60, "sub_0x67a8030 rbp+0x60 field");
static_assert(offsetof(sub_67a8030_rbp, f77) == 0x77, "sub_0x67a8030 rbp+0x77 field");
static_assert(offsetof(sub_67a8030_rbp, f78) == 0x78, "sub_0x67a8030 rbp+0x78 field");
static_assert(offsetof(sub_67a8030_rbp, fd0) == 0xd0, "sub_0x67a8030 rbp+0xd0 field");
static_assert(offsetof(sub_67a8030_rbp, fd8) == 0xd8, "sub_0x67a8030 rbp+0xd8 field");
static_assert(sizeof(sub_67a8030_rbp) >= 0xe0, "sub_0x67a8030 rbp sizeof lower bound");

static_assert(offsetof(sub_67a8030_rsp, f80) == 0x80, "sub_0x67a8030 rsp+0x80 field");
static_assert(sizeof(sub_67a8030_rsp) >= 0x81, "sub_0x67a8030 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis
// RCX = self (unused), RDX = a1 (uint16_t*), R8 = a2 (source draw item), R9 = a3 (buffer for block 10)
uintptr_t sub_67a8030(void* self, std::uint16_t* a1, const sub_67a8030_r8* a2, sub_67a8030_r9* a3);

} // namespace native::helpers