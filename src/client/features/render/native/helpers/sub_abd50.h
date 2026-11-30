#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_abd50, reverse-engineered from the disassembly
// of [0xabd50, 0xac129), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_abd50_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/RW  (R/W cited: 0xabe63:R, 0xabfa6:R, 0xac05f:R, 0xac07f:RW)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xac05b:RW)
    std::uint8_t pad0x0c[0x24];   // +0x0c..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xabd8f:R, 0xabe22:R, 0xabef3:W, 0xabf29:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t RW  (R/W cited: 0xabde3:RW, 0xac0ec:RW)
    std::uint8_t pad0x40[0x218];   // +0x40..+0x257 padding (no observed access)
    std::uint32_t f258;   // // +0x258: std::uint32_t RW/W  (R/W cited: 0xabe14:RW, 0xabef7:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_abd50_r15 {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW/W  (R/W cited: 0xac040:W, 0xac0a9:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0xabff6:R, 0xac011:W, 0xac070:R, 0xac07b:W, 0xac0f9:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xac019:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0xac021:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0xac026:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0xac02b:W)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0xac030:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0xac035:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0xac043:W)
    std::uint64_t f60;   // // +0x60: std::uint64_t W  (R/W cited: 0xac04b:W)
    std::uint8_t f68;   // // +0x68: std::uint8_t R/W  (R/W cited: 0xac086:R, 0xac091:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xac095:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_abd50_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xabd9b:R, 0xabe00:R, 0xabe26:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 6,slot 7  (R/W cited: 0xabd9e:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xabdcf:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_abd50_rsi {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 1,slot 11,slot 12  (R/W cited: 0xabe3d:RW, 0xabe7f:W, 0xabf10:R, 0xabf4f:R, 0xabf97:R, 0xabff3:R, 0xac09e:R, 0xac0dd:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 6,slot 7  (R/W cited: 0xabe66:R, 0xabe92:W, 0xabea0:R, 0xabeb4:R, 0xabebf:R, 0xabed4:R, 0xabf42:R, 0xabf56:R, 0xabf75:R, 0xabf9a:R, 0xabfc0:R, 0xac0a5:R, 0xac0c3:R, 0xac0e0:R, 0xac0f5:R, 0xac111:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/RW/W  (R/W cited: 0xabeef:W, 0xabfcd:R, 0xabfdf:RW)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xabe82:R)
    std::uint8_t pad0x19[0x2f];   // +0x19..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xabfd6:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_abd50_rsp {
    std::uint8_t pad0x00[0x2c];   // +0x00..+0x2b padding (no observed access)
    std::uint32_t f2c;   // // +0x2c: std::uint32_t R/W  (R/W cited: 0xabdd8:W, 0xabfac:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xabe38:W, 0xabeea:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_abd50_rcx, f0) == 0x0, "sub_0xabd50 rcx+0x0 field");
static_assert(offsetof(sub_abd50_rcx, f8) == 0x8, "sub_0xabd50 rcx+0x8 field");
static_assert(offsetof(sub_abd50_rcx, f30) == 0x30, "sub_0xabd50 rcx+0x30 field");
static_assert(offsetof(sub_abd50_rcx, f38) == 0x38, "sub_0xabd50 rcx+0x38 field");
static_assert(offsetof(sub_abd50_rcx, f258) == 0x258, "sub_0xabd50 rcx+0x258 field");
static_assert(sizeof(sub_abd50_rcx) >= 0x25c, "sub_0xabd50 rcx sizeof lower bound");

static_assert(offsetof(sub_abd50_r15, f0) == 0x0, "sub_0xabd50 r15+0x0 field");
static_assert(offsetof(sub_abd50_r15, f8) == 0x8, "sub_0xabd50 r15+0x8 field");
static_assert(offsetof(sub_abd50_r15, f10) == 0x10, "sub_0xabd50 r15+0x10 field");
static_assert(offsetof(sub_abd50_r15, f18) == 0x18, "sub_0xabd50 r15+0x18 field");
static_assert(offsetof(sub_abd50_r15, f28) == 0x28, "sub_0xabd50 r15+0x28 field");
static_assert(offsetof(sub_abd50_r15, f38) == 0x38, "sub_0xabd50 r15+0x38 field");
static_assert(offsetof(sub_abd50_r15, f48) == 0x48, "sub_0xabd50 r15+0x48 field");
static_assert(offsetof(sub_abd50_r15, f50) == 0x50, "sub_0xabd50 r15+0x50 field");
static_assert(offsetof(sub_abd50_r15, f58) == 0x58, "sub_0xabd50 r15+0x58 field");
static_assert(offsetof(sub_abd50_r15, f60) == 0x60, "sub_0xabd50 r15+0x60 field");
static_assert(offsetof(sub_abd50_r15, f68) == 0x68, "sub_0xabd50 r15+0x68 field");
static_assert(offsetof(sub_abd50_r15, f70) == 0x70, "sub_0xabd50 r15+0x70 field");
static_assert(sizeof(sub_abd50_r15) >= 0x71, "sub_0xabd50 r15 sizeof lower bound");

static_assert(offsetof(sub_abd50_rdi, f0) == 0x0, "sub_0xabd50 rdi+0x0 field");
static_assert(offsetof(sub_abd50_rdi, f8) == 0x8, "sub_0xabd50 rdi+0x8 field");
static_assert(offsetof(sub_abd50_rdi, f10) == 0x10, "sub_0xabd50 rdi+0x10 field");
static_assert(sizeof(sub_abd50_rdi) >= 0x18, "sub_0xabd50 rdi sizeof lower bound");

static_assert(offsetof(sub_abd50_rsi, f0) == 0x0, "sub_0xabd50 rsi+0x0 field");
static_assert(offsetof(sub_abd50_rsi, f8) == 0x8, "sub_0xabd50 rsi+0x8 field");
static_assert(offsetof(sub_abd50_rsi, f10) == 0x10, "sub_0xabd50 rsi+0x10 field");
static_assert(offsetof(sub_abd50_rsi, f18) == 0x18, "sub_0xabd50 rsi+0x18 field");
static_assert(offsetof(sub_abd50_rsi, f48) == 0x48, "sub_0xabd50 rsi+0x48 field");
static_assert(sizeof(sub_abd50_rsi) >= 0x49, "sub_0xabd50 rsi sizeof lower bound");

static_assert(offsetof(sub_abd50_rsp, f2c) == 0x2c, "sub_0xabd50 rsp+0x2c field");
static_assert(offsetof(sub_abd50_rsp, f30) == 0x30, "sub_0xabd50 rsp+0x30 field");
static_assert(sizeof(sub_abd50_rsp) >= 0x38, "sub_0xabd50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xabd50  push r15; 0xabd52  push r14; 0xabd54  push r13; 0xabd56  push r12
uintptr_t sub_abd50(void* self);

} // namespace native::helpers