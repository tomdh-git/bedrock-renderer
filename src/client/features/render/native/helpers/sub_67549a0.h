#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_67549a0, reverse-engineered from the disassembly
// of [0x67549a0, 0x6754c2c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67549a0_rcx {
    void* f0[2];   // +0x00: void*[2] R/W  vtable-call slot(s) slot 1,slot 4
    void* f10;   // +0x10: void* W (64-bit read/write proven by mov rax/mov [..],rax)
    std::uint32_t f18;   // +0x18: std::uint32_t W (32-bit read/write proven by mov eax/mov [..],eax)
    std::uint16_t f1c;   // +0x1c: std::uint16_t W (16-bit read/write proven by movzx ax/mov [..],ax)
    std::uint8_t pad0x1e[0x2];   // +0x1e..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W
    std::uint32_t f40;   // +0x40: std::uint32_t W (32-bit read/write proven by mov eax/mov [..],eax)
    std::uint8_t pad0x44[0x4];   // +0x44..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t W
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W
    void* f60;   // +0x60: void* W (64-bit read/write proven by mov rax/mov [..],rax)
    std::uint64_t f68[2];   // +0x68: std::uint64_t[2] W
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] W
    void* f88;   // +0x88: void* W (64-bit read/write proven; f8e at 0x8E subsumed by 16-byte copy at 0x88)
    std::uint8_t pad0x90[0x8];   // +0x90..+0x97 padding (f8e at 0x8E subsumed by 16-byte copy)
    std::uint64_t f98[2];   // +0x98: std::uint64_t[2] W
    std::uint64_t fa8[2];   // +0xa8: std::uint64_t[2] W
    void* fb8;   // +0xb8: void* W (64-bit read/write proven)
    std::uint8_t pad0xc0[0x38];   // +0xc0..+0xf7 padding (fc0 is in rdx only; no rcx write at 0xc0)
    void* ff8;   // +0xf8: void* W (pointer read/write proven)
    std::uint8_t f100;   // +0x100: std::uint8_t R
    std::uint8_t pad0x101[0x37];   // +0x101..+0x137 padding (no observed access)
    void* f138;   // +0x138: void* W (pointer read/write proven)
    std::uint8_t f140;   // +0x140: std::uint8_t R
    std::uint8_t pad0x141[0x37];   // +0x141..+0x177 padding (no observed access)
    void* f178;   // +0x178: void* W (pointer read/write proven)
    std::uint8_t f180;   // +0x180: std::uint8_t W
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    void* f188[2];   // +0x188: void*[2] W (64-bit read/write proven; 0x190 access subsumed by f188[1])
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67549a0_rdx {
    void* f0[2];   // +0x00: void*[2] R
    void* f10;   // +0x10: void* R  vtable-call slot(s) slot 1,slot 4
    std::uint32_t f18;   // +0x18: std::uint32_t R
    std::uint16_t f1c;   // +0x1c: std::uint16_t R
    std::uint8_t pad0x1e[0x2];   // +0x1e..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R/W
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R/W
    // +0x38: std::uint64_t W (subsumed by earlier field; overlapping access, no separate field)
    std::uint32_t f40;   // +0x40: std::uint32_t R
    std::uint8_t pad0x44[0x4];   // +0x44..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] R
    void* f60;   // +0x60: void* R  vtable-call slot(s) slot 1,slot 4
    std::uint64_t f68[2];   // +0x68: std::uint64_t[2] R/W
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] R/W
    // +0x80: std::uint64_t W (subsumed by earlier field; overlapping access, no separate field)
    void* f88;   // +0x88: void* R  vtable-call slot(s) slot 1,slot 4
    // +0x8e: void* R (subsumed by 16-byte copy at 0x88; overlapping access, no separate field)
    std::uint8_t pad0x90[0x8];   // +0x90..+0x97 padding (no observed access)
    std::uint64_t f98[2];   // +0x98: std::uint64_t[2] R
    std::uint64_t fa8[2];   // +0xa8: std::uint64_t[2] R
    void* fb8;   // +0xb8: void* R  vtable-call slot(s) slot 1,slot 4
    std::uint8_t fc0;   // +0xc0: std::uint8_t R
    std::uint8_t pad0xc1[0x37];   // +0xc1..+0xf7 padding (no observed access)
    void* ff8;   // +0xf8: void* R/W  vtable-call slot(s) slot 0,slot 39,slot 47
    std::uint8_t f100;   // +0x100: std::uint8_t R
    std::uint8_t pad0x101[0x37];   // +0x101..+0x137 padding (no observed access)
    void* f138;   // +0x138: void* R/W  vtable-call slot(s) slot 0,slot 47
    std::uint8_t f140;   // +0x140: std::uint8_t R
    std::uint8_t pad0x141[0x37];   // +0x141..+0x177 padding (no observed access)
    void* f178;   // +0x178: void* R/W  vtable-call slot(s) slot 0
    std::uint8_t f180;   // +0x180: std::uint8_t R
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    void* f188[2];   // +0x188: void*[2] R/W (64-bit read/write proven; 0x190 access subsumed by f188[1])
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67549a0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  vtable-call slot(s) slot 1,slot 4
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R  vtable-call slot(s) slot 1,slot 4
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67549a0_rcx, f0) == 0x0, "sub_0x67549a0 rcx+0x0 field");
static_assert(offsetof(sub_67549a0_rcx, f10) == 0x10, "sub_0x67549a0 rcx+0x10 field");
static_assert(offsetof(sub_67549a0_rcx, f18) == 0x18, "sub_0x67549a0 rcx+0x18 field");
static_assert(offsetof(sub_67549a0_rcx, f1c) == 0x1c, "sub_0x67549a0 rcx+0x1c field");
static_assert(offsetof(sub_67549a0_rcx, f20) == 0x20, "sub_0x67549a0 rcx+0x20 field");
static_assert(offsetof(sub_67549a0_rcx, f30) == 0x30, "sub_0x67549a0 rcx+0x30 field");
static_assert(offsetof(sub_67549a0_rcx, f40) == 0x40, "sub_0x67549a0 rcx+0x40 field");
static_assert(offsetof(sub_67549a0_rcx, f48) == 0x48, "sub_0x67549a0 rcx+0x48 field");
static_assert(offsetof(sub_67549a0_rcx, f50) == 0x50, "sub_0x67549a0 rcx+0x50 field");
static_assert(offsetof(sub_67549a0_rcx, f60) == 0x60, "sub_0x67549a0 rcx+0x60 field");
static_assert(offsetof(sub_67549a0_rcx, f68) == 0x68, "sub_0x67549a0 rcx+0x68 field");
static_assert(offsetof(sub_67549a0_rcx, f78) == 0x78, "sub_0x67549a0 rcx+0x78 field");
static_assert(offsetof(sub_67549a0_rcx, f88) == 0x88, "sub_0x67549a0 rcx+0x88 field");
static_assert(offsetof(sub_67549a0_rcx, f98) == 0x98, "sub_0x67549a0 rcx+0x98 field");
static_assert(offsetof(sub_67549a0_rcx, fa8) == 0xa8, "sub_0x67549a0 rcx+0xa8 field");
static_assert(offsetof(sub_67549a0_rcx, fb8) == 0xb8, "sub_0x67549a0 rcx+0xb8 field");
static_assert(offsetof(sub_67549a0_rcx, ff8) == 0xf8, "sub_0x67549a0 rcx+0xf8 field");
static_assert(offsetof(sub_67549a0_rcx, f100) == 0x100, "sub_0x67549a0 rcx+0x100 field");
static_assert(offsetof(sub_67549a0_rcx, f138) == 0x138, "sub_0x67549a0 rcx+0x138 field");
static_assert(offsetof(sub_67549a0_rcx, f140) == 0x140, "sub_0x67549a0 rcx+0x140 field");
static_assert(offsetof(sub_67549a0_rcx, f178) == 0x178, "sub_0x67549a0 rcx+0x178 field");
static_assert(offsetof(sub_67549a0_rcx, f180) == 0x180, "sub_0x67549a0 rcx+0x180 field");
static_assert(offsetof(sub_67549a0_rcx, f188) == 0x188, "sub_0x67549a0 rcx+0x188 field");
static_assert(sizeof(sub_67549a0_rcx) >= 0x198, "sub_0x67549a0 rcx sizeof lower bound");

static_assert(offsetof(sub_67549a0_rdx, f0) == 0x0, "sub_0x67549a0 rdx+0x0 field");
static_assert(offsetof(sub_67549a0_rdx, f10) == 0x10, "sub_0x67549a0 rdx+0x10 field");
static_assert(offsetof(sub_67549a0_rdx, f18) == 0x18, "sub_0x67549a0 rdx+0x18 field");
static_assert(offsetof(sub_67549a0_rdx, f1c) == 0x1c, "sub_0x67549a0 rdx+0x1c field");
static_assert(offsetof(sub_67549a0_rdx, f20) == 0x20, "sub_0x67549a0 rdx+0x20 field");
static_assert(offsetof(sub_67549a0_rdx, f30) == 0x30, "sub_0x67549a0 rdx+0x30 field");
static_assert(offsetof(sub_67549a0_rdx, f40) == 0x40, "sub_0x67549a0 rdx+0x40 field");
static_assert(offsetof(sub_67549a0_rdx, f48) == 0x48, "sub_0x67549a0 rdx+0x48 field");
static_assert(offsetof(sub_67549a0_rdx, f50) == 0x50, "sub_0x67549a0 rdx+0x50 field");
static_assert(offsetof(sub_67549a0_rdx, f60) == 0x60, "sub_0x67549a0 rdx+0x60 field");
static_assert(offsetof(sub_67549a0_rdx, f68) == 0x68, "sub_0x67549a0 rdx+0x68 field");
static_assert(offsetof(sub_67549a0_rdx, f78) == 0x78, "sub_0x67549a0 rdx+0x78 field");
static_assert(offsetof(sub_67549a0_rdx, f88) == 0x88, "sub_0x67549a0 rdx+0x88 field");
static_assert(offsetof(sub_67549a0_rdx, f98) == 0x98, "sub_0x67549a0 rdx+0x98 field");
static_assert(offsetof(sub_67549a0_rdx, fa8) == 0xa8, "sub_0x67549a0 rdx+0xa8 field");
static_assert(offsetof(sub_67549a0_rdx, fb8) == 0xb8, "sub_0x67549a0 rdx+0xb8 field");
static_assert(offsetof(sub_67549a0_rdx, fc0) == 0xc0, "sub_0x67549a0 rdx+0xc0 field");
static_assert(offsetof(sub_67549a0_rdx, ff8) == 0xf8, "sub_0x67549a0 rdx+0xf8 field");
static_assert(offsetof(sub_67549a0_rdx, f100) == 0x100, "sub_0x67549a0 rdx+0x100 field");
static_assert(offsetof(sub_67549a0_rdx, f138) == 0x138, "sub_0x67549a0 rdx+0x138 field");
static_assert(offsetof(sub_67549a0_rdx, f140) == 0x140, "sub_0x67549a0 rdx+0x140 field");
static_assert(offsetof(sub_67549a0_rdx, f178) == 0x178, "sub_0x67549a0 rdx+0x178 field");
static_assert(offsetof(sub_67549a0_rdx, f180) == 0x180, "sub_0x67549a0 rdx+0x180 field");
static_assert(offsetof(sub_67549a0_rdx, f188) == 0x188, "sub_0x67549a0 rdx+0x188 field");
static_assert(sizeof(sub_67549a0_rdx) >= 0x198, "sub_0x67549a0 rdx sizeof lower bound");

static_assert(offsetof(sub_67549a0_rax, f8) == 0x8, "sub_0x67549a0 rax+0x8 field");
static_assert(offsetof(sub_67549a0_rax, f20) == 0x20, "sub_0x67549a0 rax+0x20 field");
static_assert(sizeof(sub_67549a0_rax) >= 0x28, "sub_0x67549a0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI) - [proven]: rcx = destination object (a0), rdx = source object (a1).
// The function returns the destination pointer (rax = rsi at return).
uintptr_t sub_67549a0(void* a0, void* a1);

} // namespace native::helpers
