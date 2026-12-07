#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for material setFlag (define -> flag table), reverse-engineered from the disassembly
// of [0xe86ff10, 0xe8702aa), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t R
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    std::uint64_t f50;   // +0x50: std::uint64_t R
    std::uint64_t f58;   // +0x58: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    std::uint8_t f28;   // +0x28: std::uint8_t R
    std::uint8_t pad0x29[0x3f];   // +0x29..+0x67 padding
    std::uint8_t f68;   // +0x68: std::uint8_t W
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding
    std::uint8_t f70;   // +0x70: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R
    std::uint64_t f18;   // +0x18: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_r13 {
    void* f0;   // +0x00: void* R
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    void* f8;   // +0x08: void* R
    void* f10;   // +0x10: void* R
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t R
    std::uint64_t f28;   // +0x28: std::uint64_t R
    std::uint8_t f30;   // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0x27];   // +0x31..+0x57 padding
    std::uint8_t f58;   // +0x58: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding
    std::uint8_t f1;   // +0x01: std::uint8_t R
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding
    void* f8;   // +0x08: void* R
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_rbp {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t R
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding
    std::uint64_t f38;   // +0x38: std::uint64_t R
    std::uint8_t f40;   // +0x40: std::uint8_t R/W
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding
    std::uint64_t f48[2];   // +0x48: std::uint64_t[2] R/W
    std::uint64_t f58[2];   // +0x58: std::uint64_t[2] W
    std::uint8_t f68;   // +0x68: std::uint8_t R
    std::uint8_t pad0x69[0x3f];   // +0x69..+0xa7 padding
    std::uint64_t fa8;   // +0xa8: std::uint64_t R/W
    std::uint64_t fb0;   // +0xb0: std::uint64_t R/W
    std::uint8_t fb8;   // +0xb8: std::uint8_t W
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding
    std::uint8_t fc0;   // +0xc0: std::uint8_t R/W
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding
    std::uint64_t fc8;   // +0xc8: std::uint64_t W
    void* fd0;   // +0xd0: void* R/W
    std::uint64_t fd8;   // +0xd8: std::uint64_t W
    std::uint8_t fe0;   // +0xe0: std::uint8_t R/W
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_rdi {
    void* f0;   // +0x00: void* R
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::uint64_t R
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t R
    std::uint64_t f28;   // +0x28: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ff10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86ff10_rcx, f8) == 0x8, "sub_0xe86ff10 rcx+0x8 field");
static_assert(offsetof(sub_e86ff10_rcx, f18) == 0x18, "sub_0xe86ff10 rcx+0x18 field");
static_assert(offsetof(sub_e86ff10_rcx, f30) == 0x30, "sub_0xe86ff10 rcx+0x30 field");
static_assert(offsetof(sub_e86ff10_rcx, f40) == 0x40, "sub_0xe86ff10 rcx+0x40 field");
static_assert(offsetof(sub_e86ff10_rcx, f50) == 0x50, "sub_0xe86ff10 rcx+0x50 field");
static_assert(offsetof(sub_e86ff10_rcx, f58) == 0x58, "sub_0xe86ff10 rcx+0x58 field");
static_assert(sizeof(sub_e86ff10_rcx) >= 0x60, "sub_0xe86ff10 rcx sizeof lower bound");

static_assert(offsetof(sub_e86ff10_rdx, f0) == 0x0, "sub_0xe86ff10 rdx+0x0 field");
static_assert(offsetof(sub_e86ff10_rdx, f10) == 0x10, "sub_0xe86ff10 rdx+0x10 field");
static_assert(offsetof(sub_e86ff10_rdx, f20) == 0x20, "sub_0xe86ff10 rdx+0x20 field");
static_assert(offsetof(sub_e86ff10_rdx, f28) == 0x28, "sub_0xe86ff10 rdx+0x28 field");
static_assert(offsetof(sub_e86ff10_rdx, f68) == 0x68, "sub_0xe86ff10 rdx+0x68 field");
static_assert(offsetof(sub_e86ff10_rdx, f70) == 0x70, "sub_0xe86ff10 rdx+0x70 field");
static_assert(sizeof(sub_e86ff10_rdx) >= 0x71, "sub_0xe86ff10 rdx sizeof lower bound");

static_assert(offsetof(sub_e86ff10_r8, f0) == 0x0, "sub_0xe86ff10 r8+0x0 field");
static_assert(offsetof(sub_e86ff10_r8, f10) == 0x10, "sub_0xe86ff10 r8+0x10 field");
static_assert(offsetof(sub_e86ff10_r8, f18) == 0x18, "sub_0xe86ff10 r8+0x18 field");
static_assert(sizeof(sub_e86ff10_r8) >= 0x20, "sub_0xe86ff10 r8 sizeof lower bound");

static_assert(offsetof(sub_e86ff10_r13, f0) == 0x0, "sub_0xe86ff10 r13+0x0 field");
static_assert(sizeof(sub_e86ff10_r13) >= 0x8, "sub_0xe86ff10 r13 sizeof lower bound");

static_assert(offsetof(sub_e86ff10_r14, f8) == 0x8, "sub_0xe86ff10 r14+0x8 field");
static_assert(offsetof(sub_e86ff10_r14, f10) == 0x10, "sub_0xe86ff10 r14+0x10 field");
static_assert(offsetof(sub_e86ff10_r14, f20) == 0x20, "sub_0xe86ff10 r14+0x20 field");
static_assert(offsetof(sub_e86ff10_r14, f28) == 0x28, "sub_0xe86ff10 r14+0x28 field");
static_assert(offsetof(sub_e86ff10_r14, f30) == 0x30, "sub_0xe86ff10 r14+0x30 field");
static_assert(offsetof(sub_e86ff10_r14, f58) == 0x58, "sub_0xe86ff10 r14+0x58 field");
static_assert(sizeof(sub_e86ff10_r14) >= 0x59, "sub_0xe86ff10 r14 sizeof lower bound");

static_assert(offsetof(sub_e86ff10_rax, f1) == 0x1, "sub_0xe86ff10 rax+0x1 field");
static_assert(offsetof(sub_e86ff10_rax, f8) == 0x8, "sub_0xe86ff10 rax+0x8 field");
static_assert(sizeof(sub_e86ff10_rax) >= 0x10, "sub_0xe86ff10 rax sizeof lower bound");

static_assert(offsetof(sub_e86ff10_rbp, f10) == 0x10, "sub_0xe86ff10 rbp+0x10 field");
static_assert(offsetof(sub_e86ff10_rbp, f20) == 0x20, "sub_0xe86ff10 rbp+0x20 field");
static_assert(offsetof(sub_e86ff10_rbp, f38) == 0x38, "sub_0xe86ff10 rbp+0x38 field");
static_assert(offsetof(sub_e86ff10_rbp, f40) == 0x40, "sub_0xe86ff10 rbp+0x40 field");
static_assert(offsetof(sub_e86ff10_rbp, f48) == 0x48, "sub_0xe86ff10 rbp+0x48 field");
static_assert(offsetof(sub_e86ff10_rbp, f58) == 0x58, "sub_0xe86ff10 rbp+0x58 field");
static_assert(offsetof(sub_e86ff10_rbp, f68) == 0x68, "sub_0xe86ff10 rbp+0x68 field");
static_assert(offsetof(sub_e86ff10_rbp, fa8) == 0xa8, "sub_0xe86ff10 rbp+0xa8 field");
static_assert(offsetof(sub_e86ff10_rbp, fb0) == 0xb0, "sub_0xe86ff10 rbp+0xb0 field");
static_assert(offsetof(sub_e86ff10_rbp, fb8) == 0xb8, "sub_0xe86ff10 rbp+0xb8 field");
static_assert(offsetof(sub_e86ff10_rbp, fc0) == 0xc0, "sub_0xe86ff10 rbp+0xc0 field");
static_assert(offsetof(sub_e86ff10_rbp, fc8) == 0xc8, "sub_0xe86ff10 rbp+0xc8 field");
static_assert(offsetof(sub_e86ff10_rbp, fd0) == 0xd0, "sub_0xe86ff10 rbp+0xd0 field");
static_assert(offsetof(sub_e86ff10_rbp, fd8) == 0xd8, "sub_0xe86ff10 rbp+0xd8 field");
static_assert(offsetof(sub_e86ff10_rbp, fe0) == 0xe0, "sub_0xe86ff10 rbp+0xe0 field");
static_assert(sizeof(sub_e86ff10_rbp) >= 0xe1, "sub_0xe86ff10 rbp sizeof lower bound");

static_assert(offsetof(sub_e86ff10_rdi, f0) == 0x0, "sub_0xe86ff10 rdi+0x0 field");
static_assert(offsetof(sub_e86ff10_rdi, f10) == 0x10, "sub_0xe86ff10 rdi+0x10 field");
static_assert(offsetof(sub_e86ff10_rdi, f20) == 0x20, "sub_0xe86ff10 rdi+0x20 field");
static_assert(offsetof(sub_e86ff10_rdi, f28) == 0x28, "sub_0xe86ff10 rdi+0x28 field");
static_assert(sizeof(sub_e86ff10_rdi) >= 0x30, "sub_0xe86ff10 rdi sizeof lower bound");

static_assert(offsetof(sub_e86ff10_rsp, f20) == 0x20, "sub_0xe86ff10 rsp+0x20 field");
static_assert(offsetof(sub_e86ff10_rsp, f80) == 0x80, "sub_0xe86ff10 rsp+0x80 field");
static_assert(sizeof(sub_e86ff10_rsp) >= 0x81, "sub_0xe86ff10 rsp sizeof lower bound");

// External function declarations for callees not in the lift set
extern "C" int sub_eec6eb0(const void* a1, const void* a2, std::size_t a3);
extern "C" void sub_e935700();
extern "C" void sub_e93e0f0(void* a1, void* a2, void* a3);
extern "C" bool sub_5a39390(void* a1, void* a2);
extern "C" void sub_e87a470(void* a1, void* a2, void* a3);
extern "C" void sub_a0c60(void* a1, void* a2);
extern "C" void sub_bcd3530(void* a1);

// Signature (x64 Microsoft ABI)
uintptr_t sub_e86ff10(void* self, void* result, void* key, void* arg3);

} // namespace native::helpers