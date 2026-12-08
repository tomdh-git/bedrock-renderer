#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66d9710, reverse-engineered from the disassembly
// of [0x66d9710, 0x66d9a53), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// All fields below are read or written by the function; padding fields mark regions
// with no observed access.

#pragma pack(push, 1)
struct sub_66d9710_rcx {
    void* f0[2];   // +0x00: void*[2] R/W (self object pointer fields)
    std::uint64_t f10;   // +0x10: pointer to object D
    void* f18;   // +0x18: pointer to object E
    std::uint64_t f20;   // +0x20: pointer to object C
    std::uint64_t f28;   // +0x28: pointer with u16 field at +0x1C
    std::uint64_t f30;   // +0x30: pointer with u16 field at +0x0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66d9710_rdx {
    // +0x00: output buffer. u16 writes at +0x2/+0x6 and u128 write at +0x8 are
    // subsumed by this 16-byte field.
    void* f0[2];   // +0x00: void*[2] W
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: u8 W
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding
    std::uint8_t f1c;   // +0x1c: u8 W
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding
    float f20;   // +0x20: f32 W
    float f24;   // +0x24: f32 W
    float f28;   // +0x28: f32 W
    float f2c;   // +0x2c: f32 W
    std::uint64_t f30[2];   // +0x30: u128 W
    std::uint64_t f40[2];   // +0x40: u128 W (subsumes +0x4f u128 write; overlapping access)
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding
    std::uint64_t f60;   // +0x60: u64 W
    std::uint8_t pad0x68[0x8];   // +0x68..+0x6f: lea rcx,[rsi+0x68] address taken, no field
    std::uint8_t pad0x70[0x70];   // +0x70..+0xdf call-target region, no observed access
    std::uint8_t fe0;   // +0xe0: u8 W
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding
    std::uint64_t fe8[2];   // +0xe8: u128 W
    std::uint8_t ff8;   // +0xf8: u8 W
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding
    std::uint8_t f100;   // +0x100: u8 W
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding
    std::uint64_t f104[2];   // +0x104: u128 W
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding
    std::uint64_t f118[2];   // +0x118: u128 W
    std::uint64_t f128[2];   // +0x128: u128 W
    std::uint64_t f138[2];   // +0x138: u128 W
    std::uint64_t f148[2];   // +0x148: u128 W
    std::uint8_t f158;   // +0x158: u8 W
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding
    std::uint64_t f160[2];   // +0x160: u128 W
    std::uint64_t f170[2];   // +0x170: u128 W
    std::uint8_t f180;   // +0x180: u8 W
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding
    std::uint64_t f188[2];   // +0x188: u128 R/W
    // +0x190: u64 W subsumed by f188[2] (overlapping access)
    std::uint8_t f198;   // +0x198: u8 W
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding
    std::uint64_t f1a0[2];   // +0x1a0: u128 W
    std::uint8_t f1b0;   // +0x1b0: u8 W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66d9710_r9 {
    std::uint64_t f0[2];   // +0x00: u128 R
    std::uint64_t f10[2];   // +0x10: u128 R
    std::uint64_t f20[2];   // +0x20: u128 R
    std::uint64_t f30[2];   // +0x30: u128 R
    std::uint8_t pad0x40[0x8];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66d9710_r14 {
    std::uint64_t f0;   // +0x00: u64 R
    std::uint8_t f8;   // +0x08: u8 R
    std::uint8_t pad0x09[0x77];
    std::uint64_t f80;   // +0x80: u64 R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66d9710_rax {
    std::uint64_t f0[2];   // +0x00: u128 R
    std::uint32_t f10;   // +0x10: u32 R
    std::uint8_t f14;   // +0x14: u8 R
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18: f32 R
    float f1c;   // +0x1c: f32 R
    float f20;   // +0x20: f32 R
    float f24;   // +0x24: f32 R
    std::uint64_t f28[2];   // +0x28: u128 R
    std::uint64_t f38[2];   // +0x38: u128 R
    std::uint8_t pad0x48[0xf];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66d9710_rbp {
    std::uint8_t f0;   // +0x00: u8 R/W (saved xmm6 low byte)
    std::uint8_t pad0x01[0xf];
    std::uint8_t f10;   // +0x10: u8 R/W (saved xmm7 low byte)
    std::uint8_t pad0x11[0xf];
    std::uint8_t f20;   // +0x20: u8 R/W (saved xmm8 low byte)
    std::uint8_t pad0x21[0xf];
    std::uint8_t f30;   // +0x30: u8 R/W (saved xmm9 low byte)
    std::uint8_t pad0x31[0xf];
    std::uint8_t f40;   // +0x40: u8 R/W (saved xmm10 low byte)
    std::uint8_t pad0x41[0xf];
    std::uint8_t f50;   // +0x50: u8 R/W (saved xmm11 low byte)
    std::uint8_t pad0x51[0xf];
    std::uint8_t f60;   // +0x60: u8 R/W (saved xmm12 low byte)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66d9710_rdi {
    std::uint64_t f0[2];   // +0x00: u128 R
    std::uint64_t f10[2];   // +0x10: u128 R/W
    std::uint64_t f20;   // +0x20: u64 R
    std::uint64_t f28[2];   // +0x28: u128 R
    std::uint8_t f38;   // +0x38: u8 R
    std::uint8_t pad0x39[0x7];
    std::uint64_t f40[2];   // +0x40: u128 R
    std::uint64_t f50;   // +0x50: u64 R
};
#pragma pack(pop)

// sizeof lower bounds

static_assert(offsetof(sub_66d9710_rcx, f0) == 0x0, "rcx+0x0 field");
static_assert(offsetof(sub_66d9710_rcx, f10) == 0x10, "rcx+0x10 field");
static_assert(offsetof(sub_66d9710_rcx, f18) == 0x18, "rcx+0x18 field");
static_assert(offsetof(sub_66d9710_rcx, f20) == 0x20, "rcx+0x20 field");
static_assert(offsetof(sub_66d9710_rcx, f28) == 0x28, "rcx+0x28 field");
static_assert(offsetof(sub_66d9710_rcx, f30) == 0x30, "rcx+0x30 field");
static_assert(sizeof(sub_66d9710_rcx) >= 0x38, "rcx sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdx, f18) == 0x18, "rdx+0x18 field");
static_assert(offsetof(sub_66d9710_rdx, f1c) == 0x1c, "rdx+0x1c field");
static_assert(offsetof(sub_66d9710_rdx, f20) == 0x20, "rdx+0x20 field");
static_assert(offsetof(sub_66d9710_rdx, f24) == 0x24, "rdx+0x24 field");
static_assert(offsetof(sub_66d9710_rdx, f28) == 0x28, "rdx+0x28 field");
static_assert(offsetof(sub_66d9710_rdx, f2c) == 0x2c, "rdx+0x2c field");
static_assert(offsetof(sub_66d9710_rdx, f30) == 0x30, "rdx+0x30 field");
static_assert(offsetof(sub_66d9710_rdx, f40) == 0x40, "rdx+0x40 field");
static_assert(offsetof(sub_66d9710_rdx, f60) == 0x60, "rdx+0x60 field");
static_assert(offsetof(sub_66d9710_rdx, fe0) == 0xe0, "rdx+0xe0 field");
static_assert(offsetof(sub_66d9710_rdx, fe8) == 0xe8, "rdx+0xe8 field");
static_assert(offsetof(sub_66d9710_rdx, ff8) == 0xf8, "rdx+0xf8 field");
static_assert(offsetof(sub_66d9710_rdx, f100) == 0x100, "rdx+0x100 field");
static_assert(offsetof(sub_66d9710_rdx, f104) == 0x104, "rdx+0x104 field");
static_assert(offsetof(sub_66d9710_rdx, f118) == 0x118, "rdx+0x118 field");
static_assert(offsetof(sub_66d9710_rdx, f128) == 0x128, "rdx+0x128 field");
static_assert(offsetof(sub_66d9710_rdx, f138) == 0x138, "rdx+0x138 field");
static_assert(offsetof(sub_66d9710_rdx, f148) == 0x148, "rdx+0x148 field");
static_assert(offsetof(sub_66d9710_rdx, f158) == 0x158, "rdx+0x158 field");
static_assert(offsetof(sub_66d9710_rdx, f160) == 0x160, "rdx+0x160 field");
static_assert(offsetof(sub_66d9710_rdx, f170) == 0x170, "rdx+0x170 field");
static_assert(offsetof(sub_66d9710_rdx, f180) == 0x180, "rdx+0x180 field");
static_assert(offsetof(sub_66d9710_rdx, f188) == 0x188, "rdx+0x188 field");
static_assert(offsetof(sub_66d9710_rdx, f198) == 0x198, "rdx+0x198 field");
static_assert(offsetof(sub_66d9710_rdx, f1a0) == 0x1a0, "rdx+0x1a0 field");
static_assert(offsetof(sub_66d9710_rdx, f1b0) == 0x1b0, "rdx+0x1b0 field");
static_assert(sizeof(sub_66d9710_rdx) >= 0x1b1, "rdx sizeof lower bound");

static_assert(offsetof(sub_66d9710_r9, f0) == 0x0, "r9+0x0 field");
static_assert(offsetof(sub_66d9710_r9, f10) == 0x10, "r9+0x10 field");
static_assert(offsetof(sub_66d9710_r9, f20) == 0x20, "r9+0x20 field");
static_assert(offsetof(sub_66d9710_r9, f30) == 0x30, "r9+0x30 field");
static_assert(sizeof(sub_66d9710_r9) >= 0x48, "r9 sizeof lower bound");

static_assert(offsetof(sub_66d9710_r14, f0) == 0x0, "r14+0x0 field");
static_assert(offsetof(sub_66d9710_r14, f8) == 0x8, "r14+0x8 field");
static_assert(offsetof(sub_66d9710_r14, f80) == 0x80, "r14+0x80 field");
static_assert(sizeof(sub_66d9710_r14) >= 0x88, "r14 sizeof lower bound");

static_assert(offsetof(sub_66d9710_rax, f0) == 0x0, "rax+0x0 field");
static_assert(offsetof(sub_66d9710_rax, f10) == 0x10, "rax+0x10 field");
static_assert(offsetof(sub_66d9710_rax, f14) == 0x14, "rax+0x14 field");
static_assert(offsetof(sub_66d9710_rax, f18) == 0x18, "rax+0x18 field");
static_assert(offsetof(sub_66d9710_rax, f1c) == 0x1c, "rax+0x1c field");
static_assert(offsetof(sub_66d9710_rax, f20) == 0x20, "rax+0x20 field");
static_assert(offsetof(sub_66d9710_rax, f24) == 0x24, "rax+0x24 field");
static_assert(offsetof(sub_66d9710_rax, f28) == 0x28, "rax+0x28 field");
static_assert(offsetof(sub_66d9710_rax, f38) == 0x38, "rax+0x38 field");
static_assert(sizeof(sub_66d9710_rax) >= 0x57, "rax sizeof lower bound");

static_assert(offsetof(sub_66d9710_rbp, f0) == 0x0, "rbp+0x0 field");
static_assert(offsetof(sub_66d9710_rbp, f10) == 0x10, "rbp+0x10 field");
static_assert(offsetof(sub_66d9710_rbp, f20) == 0x20, "rbp+0x20 field");
static_assert(offsetof(sub_66d9710_rbp, f30) == 0x30, "rbp+0x30 field");
static_assert(offsetof(sub_66d9710_rbp, f40) == 0x40, "rbp+0x40 field");
static_assert(offsetof(sub_66d9710_rbp, f50) == 0x50, "rbp+0x50 field");
static_assert(offsetof(sub_66d9710_rbp, f60) == 0x60, "rbp+0x60 field");
static_assert(sizeof(sub_66d9710_rbp) >= 0x61, "rbp sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdi, f0) == 0x0, "rdi+0x0 field");
static_assert(offsetof(sub_66d9710_rdi, f10) == 0x10, "rdi+0x10 field");
static_assert(offsetof(sub_66d9710_rdi, f20) == 0x20, "rdi+0x20 field");
static_assert(offsetof(sub_66d9710_rdi, f28) == 0x28, "rdi+0x28 field");
static_assert(offsetof(sub_66d9710_rdi, f38) == 0x38, "rdi+0x38 field");
static_assert(offsetof(sub_66d9710_rdi, f40) == 0x40, "rdi+0x40 field");
static_assert(offsetof(sub_66d9710_rdi, f50) == 0x50, "rdi+0x50 field");
static_assert(sizeof(sub_66d9710_rdi) >= 0x58, "rdi sizeof lower bound");

// Signature: RCX=self, RDX=out buffer; RAX return = *(u64*)(*(void**)(self)+0x50).
uintptr_t sub_66d9710(void* self, void* out);

} // namespace native::helpers
