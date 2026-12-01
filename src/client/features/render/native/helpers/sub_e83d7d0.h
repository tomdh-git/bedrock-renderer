#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e83d7d0, reverse-engineered from the disassembly
// of [0xe83d7d0, 0xe83de41), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_r13 {
    std::uint64_t f0[2];   // +0x00: R/W (0xe83dd83:W)
    std::uint64_t f10[2];   // +0x10: R/W (0xe83dd7f:W)
    std::uint64_t f20;   // +0x20: R/W (0xe83db01:R, 0xe83db5c:W, 0xe83dd58:W, 0xe83dd8d:W)
    std::uint32_t f28;   // +0x28: R/W (0xe83daf5:R, 0xe83db43:W, 0xe83dd91:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_rax {
    void* f0;   // +0x00: R // vtable-call slot 0 (0xe83d967:R, 0xe83da66:R, 0xe83db0f:R)
    void* f8;   // +0x08: R // vtable-call slot 0/1 (0xe83d874:R, 0xe83d92f:R)
    std::uint8_t pad0x10[0x3c964b0];   // +0x10..+0x3c964bf padding
    void* f3c964c0;   // +0x3c964c0: R // vtable-call slots (0xe83d8be:R)
    std::uint8_t f3c964c8;   // +0x3c964c8: R (0xe83d8c5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_rbp {
    std::uint8_t f0;   // +0x00: W (0xe83d822:W)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding
    std::uint8_t f4;   // +0x04: W (0xe83d827:W)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding
    std::uint64_t f8[2];   // +0x08: R/W (0xe83d82b:W, 0xe83d8d6:R, 0xe83dab3:R)
    std::uint64_t f18;   // +0x18: R/W (0xe83d83e:W, 0xe83d8b2:W, 0xe83d8b6:R, 0xe83dada:R, 0xe83db4c:R, 0xe83dcc5:R)
    std::uint32_t f20;   // +0x20: R/W (0xe83d842:W, 0xe83d89c:W, 0xe83d8ec:R, 0xe83da50:R, 0xe83dad0:R, 0xe83dcb3:R)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding
    std::uint64_t f28;   // +0x28: R/W (0xe83db0b:W, 0xe83db37:R, 0xe83dd38:R, 0xe83dd54:R, 0xe83dd9f:W, 0xe83ddc4:R)
    void* f30;   // +0x30: R/W // vtable-call slot 0 (0xe83d963:W, 0xe83da97:R, 0xe83db85:R, 0xe83dba4:R, 0xe83dbb6:R, 0xe83dc35:R, 0xe83dd0a:R)
    void* f38;   // +0x38: R/W // vtable-call slots (0xe83d7f3:W, 0xe83d8ba:R, 0xe83da44:R, 0xe83db64:R, 0xe83db93:R, 0xe83dbc6:R, 0xe83dc3c:R, 0xe83dc77:R)
    std::uint64_t f40;   // +0x40: W (0xe83d7eb:W)
    std::uint8_t pad0x48[0x68];   // +0x48..+0xaf padding
    std::uint32_t fb0;   // +0xb0: R (0xe83d813:R)
    std::uint8_t pad0xb4[0x4];   // +0xb4..+0xb7 padding
    std::uint16_t fb8;   // +0xb8: R (0xe83d80b:R)
    std::uint8_t pad0xba[0x6];   // +0xba..+0xbf padding
    std::uint32_t fc0;   // +0xc0: R (0xe83d805:R)
    std::uint8_t pad0xc4[0x4];   // +0xc4..+0xc7 padding
    void* fc8;   // +0xc8: R // vtable-call slots (0xe83d7fe:R)
    void* fd0;   // +0xd0: R // vtable-call slots (0xe83d7f7:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_rbx {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding
    std::uint8_t f1;   // +0x01: R (0xe83d925:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_rdi {
    void* f0[2];   // +0x00: R/W // vtable-call slots (0xe83d871:R, 0xe83d8de:W, 0xe83dbba:R, 0xe83dc0a:R, 0xe83dc39:R, 0xe83dcc9:R, 0xe83dddf:R)
    std::uint64_t f10[2];   // +0x10: R/W (0xe83d8da:W)
    std::uint64_t f20;   // +0x20: R/W (0xe83d8e1:W, 0xe83d921:R, 0xe83da40:W, 0xe83dbe0:W, 0xe83dc06:R, 0xe83ddd3:R)
    std::uint32_t f28;   // +0x28: R/W (0xe83d8e5:W, 0xe83d916:R, 0xe83da28:W, 0xe83dbe4:W, 0xe83dbf4:R, 0xe83dd3c:W, 0xe83ddc8:R)
    std::uint8_t pad0x2c[0x3c9648c];   // +0x2c..+0x3c964b7 padding
    std::uint64_t f3c964b8;   // +0x3c964b8: R/W (0xe83db68:R, 0xe83dc7b:W)
    std::uint64_t f3c964c0;   // +0x3c964c0: R/RW/W (0xe83da48:RW, 0xe83db6f:R, 0xe83db97:R, 0xe83dbca:R, 0xe83dc91:W)
    std::uint64_t f3c964c8;   // +0x3c964c8: R/W (0xe83dc40:R, 0xe83dca3:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_rsi {
    void* f0;   // +0x00: R // vtable-call slots (0xe83d92c:R, 0xe83d9f3:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e83d7d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: W (0xe83d880:W, 0xe83d942:W, 0xe83db25:W, 0xe83dc20:W, 0xe83dcdf:W, 0xe83ddf5:W, 0xe83de27:W)
    std::uint32_t f28;   // +0x28: W (0xe83d878:W, 0xe83d93a:W, 0xe83db1d:W, 0xe83dc18:W, 0xe83dcd7:W, 0xe83dded:W)
    std::uint8_t pad0x2c[0x54];   // +0x2c..+0x7f padding
    std::uint8_t f80;   // +0x80: R (0xe83d7e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e83d7d0_r13, f0) == 0x0, "sub_0xe83d7d0 r13+0x0 field");
static_assert(offsetof(sub_e83d7d0_r13, f10) == 0x10, "sub_0xe83d7d0 r13+0x10 field");
static_assert(offsetof(sub_e83d7d0_r13, f20) == 0x20, "sub_0xe83d7d0 r13+0x20 field");
static_assert(offsetof(sub_e83d7d0_r13, f28) == 0x28, "sub_0xe83d7d0 r13+0x28 field");
static_assert(sizeof(sub_e83d7d0_r13) >= 0x2c, "sub_0xe83d7d0 r13 sizeof lower bound");

static_assert(offsetof(sub_e83d7d0_rax, f0) == 0x0, "sub_0xe83d7d0 rax+0x0 field");
static_assert(offsetof(sub_e83d7d0_rax, f8) == 0x8, "sub_0xe83d7d0 rax+0x8 field");
static_assert(offsetof(sub_e83d7d0_rax, f3c964c0) == 0x3c964c0, "sub_0xe83d7d0 rax+0x3c964c0 field");
static_assert(offsetof(sub_e83d7d0_rax, f3c964c8) == 0x3c964c8, "sub_0xe83d7d0 rax+0x3c964c8 field");
static_assert(sizeof(sub_e83d7d0_rax) >= 0x3c964c9, "sub_0xe83d7d0 rax sizeof lower bound");

static_assert(offsetof(sub_e83d7d0_rbp, f0) == 0x0, "sub_0xe83d7d0 rbp+0x0 field");
static_assert(offsetof(sub_e83d7d0_rbp, f4) == 0x4, "sub_0xe83d7d0 rbp+0x4 field");
static_assert(offsetof(sub_e83d7d0_rbp, f8) == 0x8, "sub_0xe83d7d0 rbp+0x8 field");
static_assert(offsetof(sub_e83d7d0_rbp, f18) == 0x18, "sub_0xe83d7d0 rbp+0x18 field");
static_assert(offsetof(sub_e83d7d0_rbp, f20) == 0x20, "sub_0xe83d7d0 rbp+0x20 field");
static_assert(offsetof(sub_e83d7d0_rbp, f28) == 0x28, "sub_0xe83d7d0 rbp+0x28 field");
static_assert(offsetof(sub_e83d7d0_rbp, f30) == 0x30, "sub_0xe83d7d0 rbp+0x30 field");
static_assert(offsetof(sub_e83d7d0_rbp, f38) == 0x38, "sub_0xe83d7d0 rbp+0x38 field");
static_assert(offsetof(sub_e83d7d0_rbp, f40) == 0x40, "sub_0xe83d7d0 rbp+0x40 field");
static_assert(offsetof(sub_e83d7d0_rbp, fb0) == 0xb0, "sub_0xe83d7d0 rbp+0xb0 field");
static_assert(offsetof(sub_e83d7d0_rbp, fb8) == 0xb8, "sub_0xe83d7d0 rbp+0xb8 field");
static_assert(offsetof(sub_e83d7d0_rbp, fc0) == 0xc0, "sub_0xe83d7d0 rbp+0xc0 field");
static_assert(offsetof(sub_e83d7d0_rbp, fc8) == 0xc8, "sub_0xe83d7d0 rbp+0xc8 field");
static_assert(offsetof(sub_e83d7d0_rbp, fd0) == 0xd0, "sub_0xe83d7d0 rbp+0xd0 field");
static_assert(sizeof(sub_e83d7d0_rbp) >= 0xd8, "sub_0xe83d7d0 rbp sizeof lower bound");

static_assert(offsetof(sub_e83d7d0_rbx, f1) == 0x1, "sub_0xe83d7d0 rbx+0x1 field");
static_assert(sizeof(sub_e83d7d0_rbx) >= 0x2, "sub_0xe83d7d0 rbx sizeof lower bound");

static_assert(offsetof(sub_e83d7d0_rdi, f0) == 0x0, "sub_0xe83d7d0 rdi+0x0 field");
static_assert(offsetof(sub_e83d7d0_rdi, f10) == 0x10, "sub_0xe83d7d0 rdi+0x10 field");
static_assert(offsetof(sub_e83d7d0_rdi, f20) == 0x20, "sub_0xe83d7d0 rdi+0x20 field");
static_assert(offsetof(sub_e83d7d0_rdi, f28) == 0x28, "sub_0xe83d7d0 rdi+0x28 field");
static_assert(offsetof(sub_e83d7d0_rdi, f3c964b8) == 0x3c964b8, "sub_0xe83d7d0 rdi+0x3c964b8 field");
static_assert(offsetof(sub_e83d7d0_rdi, f3c964c0) == 0x3c964c0, "sub_0xe83d7d0 rdi+0x3c964c0 field");
static_assert(offsetof(sub_e83d7d0_rdi, f3c964c8) == 0x3c964c8, "sub_0xe83d7d0 rdi+0x3c964c8 field");
static_assert(sizeof(sub_e83d7d0_rdi) >= 0x3c964d0, "sub_0xe83d7d0 rdi sizeof lower bound");

static_assert(offsetof(sub_e83d7d0_rsi, f0) == 0x0, "sub_0xe83d7d0 rsi+0x0 field");
static_assert(sizeof(sub_e83d7d0_rsi) >= 0x8, "sub_0xe83d7d0 rsi sizeof lower bound");

static_assert(offsetof(sub_e83d7d0_rsp, f20) == 0x20, "sub_0xe83d7d0 rsp+0x20 field");
static_assert(offsetof(sub_e83d7d0_rsp, f28) == 0x28, "sub_0xe83d7d0 rsp+0x28 field");
static_assert(offsetof(sub_e83d7d0_rsp, f80) == 0x80, "sub_0xe83d7d0 rsp+0x80 field");
static_assert(sizeof(sub_e83d7d0_rsp) >= 0x81, "sub_0xe83d7d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - argument/return types fixed by evidence:
// rcx = self ([rbp+0x38]); additional element-field inputs read from stack slots
// [rbp+0xb0]/[rbp+0xb8]/[rbp+0xc0]/[rbp+0xc8]/[rbp+0xd0]; r8d=[rbp-4], r9w=[rbp+0].
uintptr_t sub_e83d7d0(void* self, uint32_t pR11d, uint16_t pWord, uint32_t pEcx,
                      uintptr_t pRax, void* pRdi, uint32_t pR8d, uint16_t pR9w);

} // namespace native::helpers
