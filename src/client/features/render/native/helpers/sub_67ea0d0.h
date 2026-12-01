#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67ea0d0, reverse-engineered from the disassembly
// of [0x67ea0d0, 0x67ea77b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred from use.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67ea0d0_rcx {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,1,2,81,82,83,208,235,238,262,277
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_67ea0d0_rdx {
    std::uint8_t byte0;   // +0x00: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register r8 (third argument, rbx in prologue) [proven base]
// DrawItem pool +0x648 push (0x48 transform variant) and similar records
#pragma pack(push, 1)
struct sub_67ea0d0_r8 {
    void* vtable[2];   // +0x00: void*[2] R/W // vtable-call slots
    std::uint8_t byte10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3];
    std::uint8_t byte14;   // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: float W
    float f1c;   // +0x1c: float W
    float f20;   // +0x20: float W
    float f24;   // +0x24: float W
    std::uint64_t q28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t q38[2];   // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0x38];
    std::uint8_t byte80;   // +0x80: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register r9 (fourth argument, rdi in prologue) [proven base]
// Source data for transform/material records
#pragma pack(push, 1)
struct sub_67ea0d0_r9 {
    void* vtable[2];   // +0x00: void*[2] R // vtable-call slots
    std::uint32_t dword10;   // +0x10: std::uint32_t R
    std::uint8_t byte14;   // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: float R
    float f1c;   // +0x1c: float R
    float f20;   // +0x20: float R
    float f24;   // +0x24: float R
    std::uint64_t q28[2];   // +0x28: std::uint64_t[2] R
    std::uint64_t q38[2];   // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    void* ptr80;   // +0x80: void* R/W // vtable-call slots
};
#pragma pack(pop)

// Struct for base register rax (return from sub_5aba5c0, held in rsi) [proven base]
// Per-thread frame data block with multiple ring buffers
#pragma pack(push, 1)
struct sub_67ea0d0_rax {
    void* vtable0;   // +0x00: void* R
    void* vtable1;   // +0x08: void* R/RW
    void* vtable2;   // +0x10: void* R // vtable-call slots
    std::uint8_t pad0x18[0x270];
    std::uint64_t buf288_base;   // +0x288: std::uint64_t R/W  // ring buffer base
    std::uint64_t buf290_cur;    // +0x290: std::uint64_t R/W  // ring buffer current
    std::uint64_t buf298_end;    // +0x298: std::uint64_t R/W  // ring buffer end
    std::uint8_t pad0x2a0[0x3a8];
    std::uint8_t byte648;   // +0x648: std::uint8_t R  // transform buffer byte
    std::uint8_t pad0x649[0x7];
    std::uint32_t dword650;   // +0x650: std::uint32_t R  // transform buffer count/dword
    std::uint8_t pad0x654[0x24];
    std::uint8_t byte678;   // +0x678: std::uint8_t R  // vec3 buffer byte
    std::uint8_t pad0x679[0x7];
    std::uint64_t q680;   // +0x680: std::uint64_t R/RW  // vec3 buffer current
    std::uint8_t byte688;   // +0x688: std::uint8_t R  // vec3 buffer end byte
    std::uint8_t pad0x689[0xc7];
    std::uint8_t byte750;   // +0x750: std::uint8_t R  // material buffer byte
    std::uint8_t pad0x751[0x7];
    std::uint64_t q758;   // +0x758: std::uint64_t R/RW  // material buffer current
    std::uint8_t byte760;   // +0x760: std::uint8_t R  // material buffer end byte
    std::uint8_t pad0x761[0x7];
    std::uint8_t byte768;   // +0x768: std::uint8_t R  // vertex buffer byte
    std::uint8_t pad0x769[0x7];
    std::uint64_t q770;   // +0x770: std::uint64_t R/RW  // vertex buffer current
    std::uint8_t byte778;   // +0x778: std::uint8_t R  // vertex buffer end byte
    std::uint8_t pad0x779[0x7];
    std::uint8_t byte780;   // +0x780: std::uint8_t R  // material record buffer byte
    std::uint8_t pad0x781[0x7];
    std::uint32_t dword788;   // +0x788: std::uint32_t R  // material record buffer count
    std::uint8_t pad0x78c[0x9c];
    std::uint32_t dword828;   // +0x828: std::uint32_t R  // general buffer base (low 32)
    std::uint8_t pad0x82c[0x4];
    std::uint64_t q830;   // +0x830: std::uint64_t R/W  // general buffer current
    std::uint8_t byte838;   // +0x838: std::uint8_t R  // general buffer end byte
    std::uint8_t pad0x839[0x67];
    std::uint8_t byte8a0;   // +0x8a0: std::uint8_t R  // index buffer byte
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t q8a8;   // +0x8a8: std::uint64_t R/RW  // index buffer current
    std::uint8_t byte8b0;   // +0x8b0: std::uint8_t R  // index buffer end byte
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
#pragma pack(push, 1)
struct sub_67ea0d0_rbp {
    std::uint8_t byte0;   // +0x00: std::uint8_t W  // xmm save area
    std::uint8_t pad0x01[0xf];
    std::uint8_t byte10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0xf];
    std::uint8_t byte20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0xf];
    std::uint8_t byte30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0xf];
    std::uint8_t byte40;   // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x1];
    std::uint16_t word42;   // +0x42: std::uint16_t W  // computed index
    std::uint8_t pad0x44[0xc];
    std::uint8_t byte50;   // +0x50: std::uint8_t W
    std::uint8_t pad0x51[0xf];
    std::uint8_t byte60;   // +0x60: std::uint8_t W
    std::uint8_t pad0x61[0xf];
    std::uint64_t q70;   // +0x70: std::uint64_t W  // zero init
    std::uint8_t pad0x78[0x7];
    std::uint8_t byte7f;   // +0x7f: std::uint8_t R/W  // flag from vtable call
    std::uint64_t q80;   // +0x80: std::uint64_t W  // cookie
    std::uint8_t pad0x88[0x68];
    std::uint64_t qf0;   // +0xf0: std::uint64_t R  // saved rdi (src1)
    std::uint64_t qf8;   // +0xf8: std::uint64_t R  // saved rdi (src2)
    std::uint64_t q100;   // +0x100: std::uint64_t R  // saved rdi (src3)
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base]
#pragma pack(push, 1)
struct sub_67ea0d0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t q20;   // +0x20: std::uint64_t W  // exception handler arg
    std::uint8_t pad0x28[0x58];
    std::uint8_t byte80;   // +0x80: std::uint8_t R  // frame cookie
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67ea0d0_rcx, vtable) == 0x0, "sub_0x67ea0d0 rcx+0x0 field");
static_assert(sizeof(sub_67ea0d0_rcx) >= 0x8, "sub_0x67ea0d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67ea0d0_rdx, byte0) == 0x0, "sub_0x67ea0d0 rdx+0x0 field");
static_assert(sizeof(sub_67ea0d0_rdx) >= 0x1, "sub_0x67ea0d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67ea0d0_r8, vtable) == 0x0, "sub_0x67ea0d0 r8+0x0 field");
static_assert(offsetof(sub_67ea0d0_r8, byte10) == 0x10, "sub_0x67ea0d0 r8+0x10 field");
static_assert(offsetof(sub_67ea0d0_r8, byte14) == 0x14, "sub_0x67ea0d0 r8+0x14 field");
static_assert(offsetof(sub_67ea0d0_r8, f18) == 0x18, "sub_0x67ea0d0 r8+0x18 field");
static_assert(offsetof(sub_67ea0d0_r8, f1c) == 0x1c, "sub_0x67ea0d0 r8+0x1c field");
static_assert(offsetof(sub_67ea0d0_r8, f20) == 0x20, "sub_0x67ea0d0 r8+0x20 field");
static_assert(offsetof(sub_67ea0d0_r8, f24) == 0x24, "sub_0x67ea0d0 r8+0x24 field");
static_assert(offsetof(sub_67ea0d0_r8, q28) == 0x28, "sub_0x67ea0d0 r8+0x28 field");
static_assert(offsetof(sub_67ea0d0_r8, q38) == 0x38, "sub_0x67ea0d0 r8+0x38 field");
static_assert(offsetof(sub_67ea0d0_r8, byte80) == 0x80, "sub_0x67ea0d0 r8+0x80 field");
static_assert(sizeof(sub_67ea0d0_r8) >= 0x81, "sub_0x67ea0d0 r8 sizeof lower bound");

static_assert(offsetof(sub_67ea0d0_r9, vtable) == 0x0, "sub_0x67ea0d0 r9+0x0 field");
static_assert(offsetof(sub_67ea0d0_r9, dword10) == 0x10, "sub_0x67ea0d0 r9+0x10 field");
static_assert(offsetof(sub_67ea0d0_r9, byte14) == 0x14, "sub_0x67ea0d0 r9+0x14 field");
static_assert(offsetof(sub_67ea0d0_r9, f18) == 0x18, "sub_0x67ea0d0 r9+0x18 field");
static_assert(offsetof(sub_67ea0d0_r9, f1c) == 0x1c, "sub_0x67ea0d0 r9+0x1c field");
static_assert(offsetof(sub_67ea0d0_r9, f20) == 0x20, "sub_0x67ea0d0 r9+0x20 field");
static_assert(offsetof(sub_67ea0d0_r9, f24) == 0x24, "sub_0x67ea0d0 r9+0x24 field");
static_assert(offsetof(sub_67ea0d0_r9, q28) == 0x28, "sub_0x67ea0d0 r9+0x28 field");
static_assert(offsetof(sub_67ea0d0_r9, q38) == 0x38, "sub_0x67ea0d0 r9+0x38 field");
static_assert(offsetof(sub_67ea0d0_r9, ptr80) == 0x80, "sub_0x67ea0d0 r9+0x80 field");
static_assert(sizeof(sub_67ea0d0_r9) >= 0x88, "sub_0x67ea0d0 r9 sizeof lower bound");

static_assert(offsetof(sub_67ea0d0_rax, vtable0) == 0x0, "sub_0x67ea0d0 rax+0x0 field");
static_assert(offsetof(sub_67ea0d0_rax, vtable1) == 0x8, "sub_0x67ea0d0 rax+0x8 field");
static_assert(offsetof(sub_67ea0d0_rax, vtable2) == 0x10, "sub_0x67ea0d0 rax+0x10 field");
static_assert(offsetof(sub_67ea0d0_rax, buf288_base) == 0x288, "sub_0x67ea0d0 rax+0x288 field");
static_assert(offsetof(sub_67ea0d0_rax, buf290_cur) == 0x290, "sub_0x67ea0d0 rax+0x290 field");
static_assert(offsetof(sub_67ea0d0_rax, buf298_end) == 0x298, "sub_0x67ea0d0 rax+0x298 field");
static_assert(offsetof(sub_67ea0d0_rax, byte648) == 0x648, "sub_0x67ea0d0 rax+0x648 field");
static_assert(offsetof(sub_67ea0d0_rax, dword650) == 0x650, "sub_0x67ea0d0 rax+0x650 field");
static_assert(offsetof(sub_67ea0d0_rax, byte678) == 0x678, "sub_0x67ea0d0 rax+0x678 field");
static_assert(offsetof(sub_67ea0d0_rax, q680) == 0x680, "sub_0x67ea0d0 rax+0x680 field");
static_assert(offsetof(sub_67ea0d0_rax, byte688) == 0x688, "sub_0x67ea0d0 rax+0x688 field");
static_assert(offsetof(sub_67ea0d0_rax, byte750) == 0x750, "sub_0x67ea0d0 rax+0x750 field");
static_assert(offsetof(sub_67ea0d0_rax, q758) == 0x758, "sub_0x67ea0d0 rax+0x758 field");
static_assert(offsetof(sub_67ea0d0_rax, byte760) == 0x760, "sub_0x67ea0d0 rax+0x760 field");
static_assert(offsetof(sub_67ea0d0_rax, byte768) == 0x768, "sub_0x67ea0d0 rax+0x768 field");
static_assert(offsetof(sub_67ea0d0_rax, q770) == 0x770, "sub_0x67ea0d0 rax+0x770 field");
static_assert(offsetof(sub_67ea0d0_rax, byte778) == 0x778, "sub_0x67ea0d0 rax+0x778 field");
static_assert(offsetof(sub_67ea0d0_rax, byte780) == 0x780, "sub_0x67ea0d0 rax+0x780 field");
static_assert(offsetof(sub_67ea0d0_rax, dword788) == 0x788, "sub_0x67ea0d0 rax+0x788 field");
static_assert(offsetof(sub_67ea0d0_rax, dword828) == 0x828, "sub_0x67ea0d0 rax+0x828 field");
static_assert(offsetof(sub_67ea0d0_rax, q830) == 0x830, "sub_0x67ea0d0 rax+0x830 field");
static_assert(offsetof(sub_67ea0d0_rax, byte838) == 0x838, "sub_0x67ea0d0 rax+0x838 field");
static_assert(offsetof(sub_67ea0d0_rax, byte8a0) == 0x8a0, "sub_0x67ea0d0 rax+0x8a0 field");
static_assert(offsetof(sub_67ea0d0_rax, q8a8) == 0x8a8, "sub_0x67ea0d0 rax+0x8a8 field");
static_assert(offsetof(sub_67ea0d0_rax, byte8b0) == 0x8b0, "sub_0x67ea0d0 rax+0x8b0 field");
static_assert(sizeof(sub_67ea0d0_rax) >= 0x8b1, "sub_0x67ea0d0 rax sizeof lower bound");

static_assert(offsetof(sub_67ea0d0_rbp, byte0) == 0x0, "sub_0x67ea0d0 rbp+0x0 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte10) == 0x10, "sub_0x67ea0d0 rbp+0x10 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte20) == 0x20, "sub_0x67ea0d0 rbp+0x20 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte30) == 0x30, "sub_0x67ea0d0 rbp+0x30 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte40) == 0x40, "sub_0x67ea0d0 rbp+0x40 field");
static_assert(offsetof(sub_67ea0d0_rbp, word42) == 0x42, "sub_0x67ea0d0 rbp+0x42 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte50) == 0x50, "sub_0x67ea0d0 rbp+0x50 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte60) == 0x60, "sub_0x67ea0d0 rbp+0x60 field");
static_assert(offsetof(sub_67ea0d0_rbp, q70) == 0x70, "sub_0x67ea0d0 rbp+0x70 field");
static_assert(offsetof(sub_67ea0d0_rbp, byte7f) == 0x7f, "sub_0x67ea0d0 rbp+0x7f field");
static_assert(offsetof(sub_67ea0d0_rbp, q80) == 0x80, "sub_0x67ea0d0 rbp+0x80 field");
static_assert(offsetof(sub_67ea0d0_rbp, qf0) == 0xf0, "sub_0x67ea0d0 rbp+0xf0 field");
static_assert(offsetof(sub_67ea0d0_rbp, qf8) == 0xf8, "sub_0x67ea0d0 rbp+0xf8 field");
static_assert(offsetof(sub_67ea0d0_rbp, q100) == 0x100, "sub_0x67ea0d0 rbp+0x100 field");
static_assert(sizeof(sub_67ea0d0_rbp) >= 0x108, "sub_0x67ea0d0 rbp sizeof lower bound");

static_assert(offsetof(sub_67ea0d0_rsp, q20) == 0x20, "sub_0x67ea0d0 rsp+0x20 field");
static_assert(offsetof(sub_67ea0d0_rsp, byte80) == 0x80, "sub_0x67ea0d0 rsp+0x80 field");
static_assert(sizeof(sub_67ea0d0_rsp) >= 0x81, "sub_0x67ea0d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - inferred from prologue and register usage:
// rcx = self (unused), rdx = a2 (index/src), r8 = a3 (dst record), r9 = a4 (src record)
uintptr_t sub_67ea0d0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers