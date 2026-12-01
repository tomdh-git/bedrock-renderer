#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e328dd0, reverse-engineered from the disassembly
// of [0xe328dd0, 0xe3294b8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e328dd0_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0xe328df3:R, 0xe328e5c:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e328dd0_rdx {
    void* f0[2];   // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9
    std::uint64_t f10;   // +0x10: std::uint64_t R/W
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] W
    std::uint8_t f28;   // +0x28: std::uint8_t RW/W
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    void* f30;   // +0x30: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11
    void* f38;   // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding
    std::uint64_t f48;   // +0x48: std::uint64_t R/W
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding
    std::uint64_t f58;   // +0x58: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e328dd0_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    void* f30;   // +0x30: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11
    void* f38;   // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding
    std::uint8_t f48;   // +0x48: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e328dd0_rax {
    void* f0;   // +0x00: void* R/RW/W // vtable-call slot(s) slot 0
    void* f8;   // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5
    void* f10[2];   // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9
    void* f20;   // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9
    void* f28;   // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e328dd0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W
    std::uint64_t f8;   // +0x08: std::uint64_t R/W
    std::uint8_t f10;   // +0x10: std::uint8_t R/W
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    std::uint8_t f18;   // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    std::uint8_t f20;   // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    void* f28;   // +0x28: void* R/W // vtable-call slot(s) slot 0
    void* f30;   // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4
    void* f38;   // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9
    std::uint64_t f40;   // +0x40: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e328dd0_rdi {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e328dd0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e328dd0_rcx, f0) == 0x0, "sub_0xe328dd0 rcx+0x0 field");
static_assert(sizeof(sub_e328dd0_rcx) >= 0x8, "sub_0xe328dd0 rcx sizeof lower bound");

static_assert(offsetof(sub_e328dd0_rdx, f0) == 0x0, "sub_0xe328dd0 rdx+0x0 field");
static_assert(offsetof(sub_e328dd0_rdx, f10) == 0x10, "sub_0xe328dd0 rdx+0x10 field");
static_assert(offsetof(sub_e328dd0_rdx, f18) == 0x18, "sub_0xe328dd0 rdx+0x18 field");
static_assert(offsetof(sub_e328dd0_rdx, f28) == 0x28, "sub_0xe328dd0 rdx+0x28 field");
static_assert(offsetof(sub_e328dd0_rdx, f30) == 0x30, "sub_0xe328dd0 rdx+0x30 field");
static_assert(offsetof(sub_e328dd0_rdx, f38) == 0x38, "sub_0xe328dd0 rdx+0x38 field");
static_assert(offsetof(sub_e328dd0_rdx, f48) == 0x48, "sub_0xe328dd0 rdx+0x48 field");
static_assert(offsetof(sub_e328dd0_rdx, f58) == 0x58, "sub_0xe328dd0 rdx+0x58 field");
static_assert(sizeof(sub_e328dd0_rdx) >= 0x60, "sub_0xe328dd0 rdx sizeof lower bound");

static_assert(offsetof(sub_e328dd0_r14, f10) == 0x10, "sub_0xe328dd0 r14+0x10 field");
static_assert(offsetof(sub_e328dd0_r14, f20) == 0x20, "sub_0xe328dd0 r14+0x20 field");
static_assert(offsetof(sub_e328dd0_r14, f30) == 0x30, "sub_0xe328dd0 r14+0x30 field");
static_assert(offsetof(sub_e328dd0_r14, f38) == 0x38, "sub_0xe328dd0 r14+0x38 field");
static_assert(offsetof(sub_e328dd0_r14, f48) == 0x48, "sub_0xe328dd0 r14+0x48 field");
static_assert(sizeof(sub_e328dd0_r14) >= 0x49, "sub_0xe328dd0 r14 sizeof lower bound");

static_assert(offsetof(sub_e328dd0_rax, f0) == 0x0, "sub_0xe328dd0 rax+0x0 field");
static_assert(offsetof(sub_e328dd0_rax, f8) == 0x8, "sub_0xe328dd0 rax+0x8 field");
static_assert(offsetof(sub_e328dd0_rax, f10) == 0x10, "sub_0xe328dd0 rax+0x10 field");
static_assert(offsetof(sub_e328dd0_rax, f20) == 0x20, "sub_0xe328dd0 rax+0x20 field");
static_assert(offsetof(sub_e328dd0_rax, f28) == 0x28, "sub_0xe328dd0 rax+0x28 field");
static_assert(sizeof(sub_e328dd0_rax) >= 0x30, "sub_0xe328dd0 rax sizeof lower bound");

static_assert(offsetof(sub_e328dd0_rbp, f0) == 0x0, "sub_0xe328dd0 rbp+0x0 field");
static_assert(offsetof(sub_e328dd0_rbp, f8) == 0x8, "sub_0xe328dd0 rbp+0x8 field");
static_assert(offsetof(sub_e328dd0_rbp, f10) == 0x10, "sub_0xe328dd0 rbp+0x10 field");
static_assert(offsetof(sub_e328dd0_rbp, f18) == 0x18, "sub_0xe328dd0 rbp+0x18 field");
static_assert(offsetof(sub_e328dd0_rbp, f20) == 0x20, "sub_0xe328dd0 rbp+0x20 field");
static_assert(offsetof(sub_e328dd0_rbp, f28) == 0x28, "sub_0xe328dd0 rbp+0x28 field");
static_assert(offsetof(sub_e328dd0_rbp, f30) == 0x30, "sub_0xe328dd0 rbp+0x30 field");
static_assert(offsetof(sub_e328dd0_rbp, f38) == 0x38, "sub_0xe328dd0 rbp+0x38 field");
static_assert(offsetof(sub_e328dd0_rbp, f40) == 0x40, "sub_0xe328dd0 rbp+0x40 field");
static_assert(sizeof(sub_e328dd0_rbp) >= 0x48, "sub_0xe328dd0 rbp sizeof lower bound");

static_assert(offsetof(sub_e328dd0_rdi, f0) == 0x0, "sub_0xe328dd0 rdi+0x0 field");
static_assert(sizeof(sub_e328dd0_rdi) >= 0x8, "sub_0xe328dd0 rdi sizeof lower bound");

static_assert(offsetof(sub_e328dd0_rsp, f20) == 0x20, "sub_0xe328dd0 rsp+0x20 field");
static_assert(offsetof(sub_e328dd0_rsp, f80) == 0x80, "sub_0xe328dd0 rsp+0x80 field");
static_assert(sizeof(sub_e328dd0_rsp) >= 0x81, "sub_0xe328dd0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe328dd0  push rbp; 0xe328dd1  push r15; 0xe328dd3  push r14; 0xe328dd5  push r13
uintptr_t sub_e328dd0(void* self, void* a2);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers