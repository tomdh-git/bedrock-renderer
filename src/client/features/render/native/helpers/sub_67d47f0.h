#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d47f0, reverse-engineered from the disassembly
// of [0x67d47f0, 0x67d4d5a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d47f0_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,1,2,91,193,208,235,238,262,277
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67d47f0_rdx {
    std::uint16_t f0;   // +0x00: std::uint16_t R/W
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// Pool record (0x58 bytes) written into the pool at rsi+0x758
#pragma pack(push, 1)
struct sub_67d47f0_r8 {
    void* f0[2];   // +0x00: void*[2] R/W // vtable ptrs
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3];
    std::uint8_t f14;   // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: float W
    float f1c;   // +0x1c: float W
    float f20;   // +0x20: float W
    float f24;   // +0x24: float W
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0x38];
    void* f80;   // +0x80: void* R/W // vtable ptr
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// Source pool record (0x58 bytes) read from stack for pool at rsi+0x758
#pragma pack(push, 1)
struct sub_67d47f0_r9 {
    void* f0[2];   // +0x00: void*[2] R // vtable ptrs
    std::uint32_t f10;   // +0x10: std::uint32_t R
    std::uint8_t f14;   // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: float R
    float f1c;   // +0x1c: float R
    float f20;   // +0x20: float R
    float f24;   // +0x24: float R
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    void* f80;   // +0x80: void* R/W // vtable ptr
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Thread-local frame data block (returned by ThreadLocalObject_get)
#pragma pack(push, 1)
struct sub_67d47f0_rax {
    void* f0;   // +0x00: void* R // vtable
    void* f8;   // +0x08: void* R/RW // current pointer for final pool
    void* f10;   // +0x10: void* R // vtable for guarded calls
    std::uint8_t pad0x18[0x2b8];
    std::uint32_t pool16_start;   // +0x2d0: std::uint32_t R
    std::uint8_t pad0x2d4[0x4];
    std::uint64_t pool16_current;   // +0x2d8: std::uint64_t R/W
    std::uint8_t pool16_end;   // +0x2e0: std::uint8_t R
    std::uint8_t pad0x2e1[0x31f];
    std::uint32_t pool600_start;   // +0x600: std::uint32_t R
    std::uint8_t pad0x604[0x4];
    std::uint64_t pool600_current;   // +0x608: std::uint64_t R/W
    std::uint8_t pool600_end;   // +0x610: std::uint8_t R
    std::uint8_t pad0x611[0x37];
    std::uint8_t pool648_start;   // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];
    std::uint32_t pool648_end;   // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0x24];
    std::uint8_t pool678_start;   // +0x678: std::uint8_t R
    std::uint8_t pad0x679[0x7];
    std::uint64_t pool680_current;   // +0x680: std::uint64_t R/RW
    std::uint8_t pool680_end;   // +0x688: std::uint8_t R
    std::uint8_t pad0x689[0xc7];
    std::uint8_t pool750_start;   // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];
    std::uint64_t pool758_current;   // +0x758: std::uint64_t R/RW
    std::uint8_t pool760_end;   // +0x760: std::uint8_t R
    std::uint8_t pad0x761[0x7];
    std::uint8_t pool768_start;   // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];
    std::uint64_t pool770_current;   // +0x770: std::uint64_t R/RW
    std::uint8_t pool778_end;   // +0x778: std::uint8_t R
    std::uint8_t pad0x779[0x7];
    std::uint8_t pool780_start;   // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];
    std::uint32_t pool780_end;   // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0x9c];
    std::uint32_t pool828_start;   // +0x828: std::uint32_t R
    std::uint8_t pad0x82c[0x4];
    std::uint64_t pool830_current;   // +0x830: std::uint64_t R/W
    std::uint8_t pool838_end;   // +0x838: std::uint8_t R
    std::uint8_t pad0x839[0x67];
    std::uint8_t pool8a0_start;   // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t pool8a8_current;   // +0x8a8: std::uint64_t R/RW
    std::uint8_t pool8b0_end;   // +0x8b0: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// Stack frame locals
#pragma pack(push, 1)
struct sub_67d47f0_rbp {
    std::uint64_t f0[2];   // +0x00: zeroed
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    std::uint64_t f40[2];
    std::uint64_t f50[2];
    std::uint64_t f60[2];
    std::uint8_t pad0x70[0x7];
    std::uint8_t f77;   // +0x77: guarded call byte state
    std::uint64_t f78;   // +0x78: -1
    std::uint8_t pad0x80[0x50];
    std::uint64_t fd0;   // +0xd0: stack arg (rdi source for pool770)
    std::uint64_t fd8;   // +0xd8: stack arg (rdi source for pool758)
    std::uint64_t fe0;   // +0xe0: stack arg (rdi source for pool680)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67d47f0_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d47f0_rcx, f0) == 0x0, "sub_0x67d47f0 rcx+0x0 field");
static_assert(sizeof(sub_67d47f0_rcx) >= 0x8, "sub_0x67d47f0 rcx sizeof lower bound");

static_assert(offsetof(sub_67d47f0_rdx, f0) == 0x0, "sub_0x67d47f0 rdx+0x0 field");
static_assert(sizeof(sub_67d47f0_rdx) >= 0x2, "sub_0x67d47f0 rdx sizeof lower bound");

static_assert(offsetof(sub_67d47f0_r8, f0) == 0x0, "sub_0x67d47f0 r8+0x0 field");
static_assert(offsetof(sub_67d47f0_r8, f10) == 0x10, "sub_0x67d47f0 r8+0x10 field");
static_assert(offsetof(sub_67d47f0_r8, f14) == 0x14, "sub_0x67d47f0 r8+0x14 field");
static_assert(offsetof(sub_67d47f0_r8, f18) == 0x18, "sub_0x67d47f0 r8+0x18 field");
static_assert(offsetof(sub_67d47f0_r8, f1c) == 0x1c, "sub_0x67d47f0 r8+0x1c field");
static_assert(offsetof(sub_67d47f0_r8, f20) == 0x20, "sub_0x67d47f0 r8+0x20 field");
static_assert(offsetof(sub_67d47f0_r8, f24) == 0x24, "sub_0x67d47f0 r8+0x24 field");
static_assert(offsetof(sub_67d47f0_r8, f28) == 0x28, "sub_0x67d47f0 r8+0x28 field");
static_assert(offsetof(sub_67d47f0_r8, f38) == 0x38, "sub_0x67d47f0 r8+0x38 field");
static_assert(offsetof(sub_67d47f0_r8, f80) == 0x80, "sub_0x67d47f0 r8+0x80 field");
static_assert(sizeof(sub_67d47f0_r8) >= 0x81, "sub_0x67d47f0 r8 sizeof lower bound");

static_assert(offsetof(sub_67d47f0_r9, f0) == 0x0, "sub_0x67d47f0 r9+0x0 field");
static_assert(offsetof(sub_67d47f0_r9, f10) == 0x10, "sub_0x67d47f0 r9+0x10 field");
static_assert(offsetof(sub_67d47f0_r9, f14) == 0x14, "sub_0x67d47f0 r9+0x14 field");
static_assert(offsetof(sub_67d47f0_r9, f18) == 0x18, "sub_0x67d47f0 r9+0x18 field");
static_assert(offsetof(sub_67d47f0_r9, f1c) == 0x1c, "sub_0x67d47f0 r9+0x1c field");
static_assert(offsetof(sub_67d47f0_r9, f20) == 0x20, "sub_0x67d47f0 r9+0x20 field");
static_assert(offsetof(sub_67d47f0_r9, f24) == 0x24, "sub_0x67d47f0 r9+0x24 field");
static_assert(offsetof(sub_67d47f0_r9, f28) == 0x28, "sub_0x67d47f0 r9+0x28 field");
static_assert(offsetof(sub_67d47f0_r9, f38) == 0x38, "sub_0x67d47f0 r9+0x38 field");
static_assert(offsetof(sub_67d47f0_r9, f80) == 0x80, "sub_0x67d47f0 r9+0x80 field");
static_assert(sizeof(sub_67d47f0_r9) >= 0x88, "sub_0x67d47f0 r9 sizeof lower bound");

static_assert(offsetof(sub_67d47f0_rax, f0) == 0x0, "sub_0x67d47f0 rax+0x0 field");
static_assert(offsetof(sub_67d47f0_rax, f8) == 0x8, "sub_0x67d47f0 rax+0x8 field");
static_assert(offsetof(sub_67d47f0_rax, f10) == 0x10, "sub_0x67d47f0 rax+0x10 field");
static_assert(offsetof(sub_67d47f0_rax, pool16_start) == 0x2d0, "sub_0x67d47f0 rax+0x2d0 field");
static_assert(offsetof(sub_67d47f0_rax, pool16_current) == 0x2d8, "sub_0x67d47f0 rax+0x2d8 field");
static_assert(offsetof(sub_67d47f0_rax, pool16_end) == 0x2e0, "sub_0x67d47f0 rax+0x2e0 field");
static_assert(offsetof(sub_67d47f0_rax, pool600_start) == 0x600, "sub_0x67d47f0 rax+0x600 field");
static_assert(offsetof(sub_67d47f0_rax, pool600_current) == 0x608, "sub_0x67d47f0 rax+0x608 field");
static_assert(offsetof(sub_67d47f0_rax, pool600_end) == 0x610, "sub_0x67d47f0 rax+0x610 field");
static_assert(offsetof(sub_67d47f0_rax, pool648_start) == 0x648, "sub_0x67d47f0 rax+0x648 field");
static_assert(offsetof(sub_67d47f0_rax, pool648_end) == 0x650, "sub_0x67d47f0 rax+0x650 field");
static_assert(offsetof(sub_67d47f0_rax, pool678_start) == 0x678, "sub_0x67d47f0 rax+0x678 field");
static_assert(offsetof(sub_67d47f0_rax, pool680_current) == 0x680, "sub_0x67d47f0 rax+0x680 field");
static_assert(offsetof(sub_67d47f0_rax, pool680_end) == 0x688, "sub_0x67d47f0 rax+0x688 field");
static_assert(offsetof(sub_67d47f0_rax, pool750_start) == 0x750, "sub_0x67d47f0 rax+0x750 field");
static_assert(offsetof(sub_67d47f0_rax, pool758_current) == 0x758, "sub_0x67d47f0 rax+0x758 field");
static_assert(offsetof(sub_67d47f0_rax, pool760_end) == 0x760, "sub_0x67d47f0 rax+0x760 field");
static_assert(offsetof(sub_67d47f0_rax, pool768_start) == 0x768, "sub_0x67d47f0 rax+0x768 field");
static_assert(offsetof(sub_67d47f0_rax, pool770_current) == 0x770, "sub_0x67d47f0 rax+0x770 field");
static_assert(offsetof(sub_67d47f0_rax, pool778_end) == 0x778, "sub_0x67d47f0 rax+0x778 field");
static_assert(offsetof(sub_67d47f0_rax, pool780_start) == 0x780, "sub_0x67d47f0 rax+0x780 field");
static_assert(offsetof(sub_67d47f0_rax, pool780_end) == 0x788, "sub_0x67d47f0 rax+0x788 field");
static_assert(offsetof(sub_67d47f0_rax, pool828_start) == 0x828, "sub_0x67d47f0 rax+0x828 field");
static_assert(offsetof(sub_67d47f0_rax, pool830_current) == 0x830, "sub_0x67d47f0 rax+0x830 field");
static_assert(offsetof(sub_67d47f0_rax, pool838_end) == 0x838, "sub_0x67d47f0 rax+0x838 field");
static_assert(offsetof(sub_67d47f0_rax, pool8a0_start) == 0x8a0, "sub_0x67d47f0 rax+0x8a0 field");
static_assert(offsetof(sub_67d47f0_rax, pool8a8_current) == 0x8a8, "sub_0x67d47f0 rax+0x8a8 field");
static_assert(offsetof(sub_67d47f0_rax, pool8b0_end) == 0x8b0, "sub_0x67d47f0 rax+0x8b0 field");
static_assert(sizeof(sub_67d47f0_rax) >= 0x8b1, "sub_0x67d47f0 rax sizeof lower bound");

static_assert(offsetof(sub_67d47f0_rbp, f0) == 0x0, "sub_0x67d47f0 rbp+0x0 field");
static_assert(offsetof(sub_67d47f0_rbp, f10) == 0x10, "sub_0x67d47f0 rbp+0x10 field");
static_assert(offsetof(sub_67d47f0_rbp, f20) == 0x20, "sub_0x67d47f0 rbp+0x20 field");
static_assert(offsetof(sub_67d47f0_rbp, f30) == 0x30, "sub_0x67d47f0 rbp+0x30 field");
static_assert(offsetof(sub_67d47f0_rbp, f40) == 0x40, "sub_0x67d47f0 rbp+0x40 field");
static_assert(offsetof(sub_67d47f0_rbp, f50) == 0x50, "sub_0x67d47f0 rbp+0x50 field");
static_assert(offsetof(sub_67d47f0_rbp, f60) == 0x60, "sub_0x67d47f0 rbp+0x60 field");
static_assert(offsetof(sub_67d47f0_rbp, f77) == 0x77, "sub_0x67d47f0 rbp+0x77 field");
static_assert(offsetof(sub_67d47f0_rbp, f78) == 0x78, "sub_0x67d47f0 rbp+0x78 field");
static_assert(offsetof(sub_67d47f0_rbp, fd0) == 0xd0, "sub_0x67d47f0 rbp+0xd0 field");
static_assert(offsetof(sub_67d47f0_rbp, fd8) == 0xd8, "sub_0x67d47f0 rbp+0xd8 field");
static_assert(offsetof(sub_67d47f0_rbp, fe0) == 0xe0, "sub_0x67d47f0 rbp+0xe0 field");
static_assert(sizeof(sub_67d47f0_rbp) >= 0xe8, "sub_0x67d47f0 rbp sizeof lower bound");

static_assert(offsetof(sub_67d47f0_rsp, f80) == 0x80, "sub_0x67d47f0 rsp+0x80 field");
static_assert(sizeof(sub_67d47f0_rsp) >= 0x81, "sub_0x67d47f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// 0x67d47f0  push rbp; 0x67d47f1  push r14; 0x67d47f3  push rsi; 0x67d47f4  push rdi
// RCX=self, RDX=a2, R8=a3, R9=a4. Returns 0.
uintptr_t sub_67d47f0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers