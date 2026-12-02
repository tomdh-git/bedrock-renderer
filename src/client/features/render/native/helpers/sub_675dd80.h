#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_675dd80, reverse-engineered from the disassembly
// of [0x675dd80, 0x675de6d), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands. Field names are
// descriptive; the numeric suffix f<hex> is the byte offset of the field.
// One struct per base register that is dereferenced (a0/a1/a2 plus the
// reference-counted control block and the intermediate holder objects).

// a0 (rcx): object under construction. +0x00 receives the item pointer read
// through the source handle; +0x80 receives the a2 handle pointer.
#pragma pack(push, 1)
struct sub_675dd80_rcx {
    void* f0;                       // +0x00 W  (0x675de06: mov [rdi],rax)
    std::uint8_t f8;                // +0x08 reserved byte, no memory access
    std::uint8_t pad0x09[0x77];     // +0x09..+0x7f padding
    void* f80;                      // +0x80 W  (0x675de1d: mov [rdi+0x80],rsi)
};
#pragma pack(pop)

// a1 (rdx): two-pointer smart handle { raw pointer, control block }.
#pragma pack(push, 1)
struct sub_675dd80_rdx {
    void* f0[2];                    // +0x00 R (0x675ddb3, 0x675ddec), +0x08 R (0x675dda2)
};
#pragma pack(pop)

// a2 (r8): handle whose first field is the raw pointer read at 0x675de0d.
#pragma pack(push, 1)
struct sub_675dd80_r8 {
    void* f0;                       // +0x00 R (0x675de0d)
    std::uint32_t f8;               // +0x08 (control-block strong count, via rsi alias)
    std::uint32_t fc;               // +0x0c (control-block weak count, via rsi alias)
};
#pragma pack(pop)

// Intermediate object reached from the source pointer: +0x18 holds a pointer to
// the holder whose first field is the item pointer. The same layout also covers
// the item itself, whose +0x170 field is forwarded to sub_e86b370.
#pragma pack(push, 1)
struct sub_675dd80_rax {
    void* f0;                       // +0x00 R (0x675ddc8, 0x675de03, 0x675de36)
    void* f8;                       // +0x08 RW (0x675ddab, 0x675dddd, 0x675de4b)
    std::uint8_t pad0x10[0x8];      // +0x10..+0x17 padding
    void* f18;                      // +0x18 R (0x675ddff)
    std::uint8_t pad0x20[0x150];    // +0x20..+0x16f padding
    void* f170;                     // +0x170 R (0x675de10), forwarded to sub_e86b370
};
#pragma pack(pop)

// Reference-counted control block: +0x00 vtable, +0x08 strong count,
// +0x0c weak count. The virtual slots called are [0] then [1].
#pragma pack(push, 1)
struct sub_675dd80_rbx {
    void* f0;                       // +0x00 R (0x675ddc5, 0x675ddda)
    std::uint32_t f8;               // +0x08 RW (0x675ddbf, 0x675ddab)
    std::uint32_t fc;               // +0x0c RW (0x675ddd4, 0x675de42)
};
#pragma pack(pop)

// Frame marker at [rbp] (0x675dd8d).
#pragma pack(push, 1)
struct sub_675dd80_rbp {
    std::uint64_t f0;               // +0x00 W (0x675dd8d)
};
#pragma pack(pop)

// rsp+0x30 is the frame base loaded into rbp (0x675dd88).
#pragma pack(push, 1)
struct sub_675dd80_rsp {
    std::uint8_t pad0x00[0x30];     // +0x00..+0x2f padding
    std::uint8_t f30;               // +0x30 R (0x675dd88)
};
#pragma pack(pop)

static_assert(offsetof(sub_675dd80_rcx, f0) == 0x0, "sub_0x675dd80 rcx+0x0 field");
static_assert(offsetof(sub_675dd80_rcx, f8) == 0x8, "sub_0x675dd80 rcx+0x8 field");
static_assert(offsetof(sub_675dd80_rcx, f80) == 0x80, "sub_0x675dd80 rcx+0x80 field");
static_assert(sizeof(sub_675dd80_rcx) >= 0x88, "sub_0x675dd80 rcx sizeof lower bound");

static_assert(offsetof(sub_675dd80_rdx, f0) == 0x0, "sub_0x675dd80 rdx+0x0 field");
static_assert(sizeof(sub_675dd80_rdx) >= 0x10, "sub_0x675dd80 rdx sizeof lower bound");

static_assert(offsetof(sub_675dd80_r8, f0) == 0x0, "sub_0x675dd80 r8+0x0 field");
static_assert(offsetof(sub_675dd80_r8, f8) == 0x8, "sub_0x675dd80 r8+0x8 field");
static_assert(offsetof(sub_675dd80_r8, fc) == 0xc, "sub_0x675dd80 r8+0xc field");
static_assert(sizeof(sub_675dd80_r8) >= 0x10, "sub_0x675dd80 r8 sizeof lower bound");

static_assert(offsetof(sub_675dd80_rax, f0) == 0x0, "sub_0x675dd80 rax+0x0 field");
static_assert(offsetof(sub_675dd80_rax, f8) == 0x8, "sub_0x675dd80 rax+0x8 field");
static_assert(offsetof(sub_675dd80_rax, f18) == 0x18, "sub_0x675dd80 rax+0x18 field");
static_assert(offsetof(sub_675dd80_rax, f170) == 0x170, "sub_0x675dd80 rax+0x170 field");
static_assert(sizeof(sub_675dd80_rax) >= 0x178, "sub_0x675dd80 rax sizeof lower bound");

static_assert(offsetof(sub_675dd80_rbx, f0) == 0x0, "sub_0x675dd80 rbx+0x0 field");
static_assert(offsetof(sub_675dd80_rbx, f8) == 0x8, "sub_0x675dd80 rbx+0x8 field");
static_assert(offsetof(sub_675dd80_rbx, fc) == 0xc, "sub_0x675dd80 rbx+0xc field");
static_assert(sizeof(sub_675dd80_rbx) >= 0x10, "sub_0x675dd80 rbx sizeof lower bound");

static_assert(offsetof(sub_675dd80_rbp, f0) == 0x0, "sub_0x675dd80 rbp+0x0 field");
static_assert(sizeof(sub_675dd80_rbp) >= 0x8, "sub_0x675dd80 rbp sizeof lower bound");

static_assert(offsetof(sub_675dd80_rsp, f30) == 0x30, "sub_0x675dd80 rsp+0x30 field");
static_assert(sizeof(sub_675dd80_rsp) >= 0x31, "sub_0x675dd80 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = a0 (constructed object), rdx = a1 (source handle),
// r8 = a2 (second handle). The function returns nothing.
// 0x675dd80  push rbp; 0x675dd81  push rsi; 0x675dd82  push rdi; 0x675dd83  push rbx
void sub_675dd80(sub_675dd80_rcx* a0, sub_675dd80_rdx* a1, sub_675dd80_r8* a2);

} // namespace native::helpers
