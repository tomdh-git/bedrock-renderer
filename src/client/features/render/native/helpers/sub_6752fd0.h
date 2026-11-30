#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6752fd0, reverse-engineered from the disassembly
// of [0x6752fd0, 0x6753289), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6752fd0_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] RW/W  (R/W cited: 0x6752ffb:W, 0x6753067:W, 0x67530d9:RW, 0x675315b:W, 0x675326b:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6752fd0_r8 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x6752ffe:R)
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (R/W cited: 0x6753163:R)
    std::uint8_t f19;   // +0x19: std::uint8_t R  (R/W cited: 0x675316f:R)
    std::uint8_t f1a;   // +0x1a: std::uint8_t R  (R/W cited: 0x675317b:R)
    std::uint8_t f1b;   // +0x1b: std::uint8_t R  (R/W cited: 0x6753187:R)
    std::uint8_t f1c;   // +0x1c: std::uint8_t R  (R/W cited: 0x67531a7:R)
    std::uint8_t f1d;   // +0x1d: std::uint8_t R  (R/W cited: 0x67531b8:R)
    std::uint8_t f1e;   // +0x1e: std::uint8_t R  (R/W cited: 0x67531c9:R)
    std::uint8_t f1f;   // +0x1f: std::uint8_t R  (R/W cited: 0x67531da:R)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R  (R/W cited: 0x675318c:R)
    // +0x24: std::uint64_t[2] R  (R/W cited: 0x6753191:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x28: std::uint64_t[2] R  (R/W cited: 0x6753196:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x2c: std::uint64_t[2] R  (R/W cited: 0x675319b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R  (R/W cited: 0x67531ac:R)
    // +0x34: std::uint64_t[2] R  (R/W cited: 0x67531bd:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x38: std::uint64_t[2] R  (R/W cited: 0x67531ce:R)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x3c: float R  (R/W cited: 0x675325b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0x6752fed:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6752fd0_r9 {
    std::uint8_t pad0x00[0x9c8];   // +0x00..+0x9c7 padding (no observed access)
    std::uint64_t f9c8;   // +0x9c8: std::uint64_t R  (R/W cited: 0x6753016:R)
    std::uint8_t pad0x9d0[0x8];   // +0x9d0..+0x9d7 padding (no observed access)
    std::uint64_t f9d8;   // +0x9d8: std::uint64_t R  (R/W cited: 0x675301d:R)
    std::uint8_t pad0x9e0[0x10];   // +0x9e0..+0x9ef padding (no observed access)
    std::uint64_t f9f0;   // +0x9f0: std::uint64_t R  (R/W cited: 0x675300a:R)
    std::uint8_t pad0x9f8[0x10];   // +0x9f8..+0xa07 padding (no observed access)
    std::uint64_t fa08;   // +0xa08: std::uint64_t R  (R/W cited: 0x6753032:R)
    std::uint8_t pad0xa10[0x8];   // +0xa10..+0xa17 padding (no observed access)
    std::uint64_t fa18;   // +0xa18: std::uint64_t R  (R/W cited: 0x675302b:R)
    std::uint8_t pad0xa20[0x10];   // +0xa20..+0xa2f padding (no observed access)
    std::uint64_t fa30;   // +0xa30: std::uint64_t R  (R/W cited: 0x6753024:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6752fd0_r12 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R  (R/W cited: 0x6753158:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Note: offset 0x14 is accessed as both double (movsd, 8 bytes) and float (movss, 4 bytes);
// offset 0x1C is accessed as float (movss, 4 bytes). Declared as double+float to match widths.
#pragma pack(push, 1)
struct sub_6752fd0_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x67530e5:R, 0x6753139:R)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0x67530ce:R, 0x67530e9:R, 0x675311d:R, 0x675313d:R)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    double f14;   // +0x14: double R (movsd 8 bytes at 0x67530f5), also read as float at 0x675314d
    float f1c;    // +0x1c: float R  (R/W cited: 0x67530fb:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6752fd0_rsp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // +0x08: std::uint8_t R/W  (R/W cited: 0x6753011:W, 0x67530bb:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t R/W  (R/W cited: 0x6752fe5:W, 0x675326e:R)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R/W  (R/W cited: 0x6752fe0:W, 0x6753273:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6752fd0_rcx, f0) == 0x0, "sub_0x6752fd0 rcx+0x0 field");
static_assert(sizeof(sub_6752fd0_rcx) >= 0x10, "sub_0x6752fd0 rcx sizeof lower bound");

static_assert(offsetof(sub_6752fd0_r8, f0) == 0x0, "sub_0x6752fd0 r8+0x0 field");
static_assert(offsetof(sub_6752fd0_r8, f18) == 0x18, "sub_0x6752fd0 r8+0x18 field");
static_assert(offsetof(sub_6752fd0_r8, f19) == 0x19, "sub_0x6752fd0 r8+0x19 field");
static_assert(offsetof(sub_6752fd0_r8, f1a) == 0x1a, "sub_0x6752fd0 r8+0x1a field");
static_assert(offsetof(sub_6752fd0_r8, f1b) == 0x1b, "sub_0x6752fd0 r8+0x1b field");
static_assert(offsetof(sub_6752fd0_r8, f1c) == 0x1c, "sub_0x6752fd0 r8+0x1c field");
static_assert(offsetof(sub_6752fd0_r8, f1d) == 0x1d, "sub_0x6752fd0 r8+0x1d field");
static_assert(offsetof(sub_6752fd0_r8, f1e) == 0x1e, "sub_0x6752fd0 r8+0x1e field");
static_assert(offsetof(sub_6752fd0_r8, f1f) == 0x1f, "sub_0x6752fd0 r8+0x1f field");
static_assert(offsetof(sub_6752fd0_r8, f20) == 0x20, "sub_0x6752fd0 r8+0x20 field");
static_assert(offsetof(sub_6752fd0_r8, f30) == 0x30, "sub_0x6752fd0 r8+0x30 field");
static_assert(offsetof(sub_6752fd0_r8, f40) == 0x40, "sub_0x6752fd0 r8+0x40 field");
static_assert(sizeof(sub_6752fd0_r8) >= 0x48, "sub_0x6752fd0 r8 sizeof lower bound");

static_assert(offsetof(sub_6752fd0_r9, f9c8) == 0x9c8, "sub_0x6752fd0 r9+0x9c8 field");
static_assert(offsetof(sub_6752fd0_r9, f9d8) == 0x9d8, "sub_0x6752fd0 r9+0x9d8 field");
static_assert(offsetof(sub_6752fd0_r9, f9f0) == 0x9f0, "sub_0x6752fd0 r9+0x9f0 field");
static_assert(offsetof(sub_6752fd0_r9, fa08) == 0xa08, "sub_0x6752fd0 r9+0xa08 field");
static_assert(offsetof(sub_6752fd0_r9, fa18) == 0xa18, "sub_0x6752fd0 r9+0xa18 field");
static_assert(offsetof(sub_6752fd0_r9, fa30) == 0xa30, "sub_0x6752fd0 r9+0xa30 field");
static_assert(sizeof(sub_6752fd0_r9) >= 0xa38, "sub_0x6752fd0 r9 sizeof lower bound");

static_assert(offsetof(sub_6752fd0_r12, f0) == 0x0, "sub_0x6752fd0 r12+0x0 field");
static_assert(sizeof(sub_6752fd0_r12) >= 0x10, "sub_0x6752fd0 r12 sizeof lower bound");

static_assert(offsetof(sub_6752fd0_r14, f8) == 0x8, "sub_0x6752fd0 r14+0x8 field");
static_assert(offsetof(sub_6752fd0_r14, f10) == 0x10, "sub_0x6752fd0 r14+0x10 field");
static_assert(offsetof(sub_6752fd0_r14, f14) == 0x14, "sub_0x6752fd0 r14+0x14 field");
static_assert(offsetof(sub_6752fd0_r14, f1c) == 0x1c, "sub_0x6752fd0 r14+0x1c field");
static_assert(sizeof(sub_6752fd0_r14) >= 0x20, "sub_0x6752fd0 r14 sizeof lower bound");

static_assert(offsetof(sub_6752fd0_rsp, f8) == 0x8, "sub_0x6752fd0 rsp+0x8 field");
static_assert(offsetof(sub_6752fd0_rsp, f10) == 0x10, "sub_0x6752fd0 rsp+0x10 field");
static_assert(offsetof(sub_6752fd0_rsp, f20) == 0x20, "sub_0x6752fd0 rsp+0x20 field");
static_assert(sizeof(sub_6752fd0_rsp) >= 0x21, "sub_0x6752fd0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from analysis:
// rcx = output vector (float[4]), rdx = fallback source, r8 = input params, r9 = context
void sub_6752fd0(float* out_vec, const float* fallback_src, const sub_6752fd0_r8* params, const sub_6752fd0_r9* ctx);

} // namespace native::helpers