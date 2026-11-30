#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e8fe1d0, reverse-engineered from the disassembly
// of [0xe8fe1d0, 0xe8fe653), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names and meanings are
// chosen by the lifter. One struct per base register that is dereferenced.
// Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  (R cited: 0xe8fe1f5, 0xe8fe584, 0xe8fe5a8)
    std::uint64_t f10;   // +0x10: std::uint64_t R/RW/W  (R/W cited: 0xe8fe1e5, 0xe8fe32b, 0xe8fe3b7, 0xe8fe4cc, 0xe8fe58f)
    void* f18;   // +0x18: void* R  (R cited: 0xe8fe216, 0xe8fe597)
    std::uint64_t f20;   // +0x20: std::uint64_t R  (R cited: 0xe8fe59b)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R  (R cited: 0xe8fe2a0, 0xe8fe45b)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R  (R cited: 0xe8fe1f9)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_rdx {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (W cited: 0xe8fe600)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_r12 {
    void* f0[2];   // +0x00: void*[2] R/W  (R/W cited: 0xe8fe2d0, 0xe8fe4b1)
    // +0x08: std::uint64_t R (cited: 0xe8fe21a) - subsumed by f0[2]; no separate field
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0xe8fe224, 0xe8fe4b6)
    // +0x11..+0x17: std::uint8_t R (cited: 0xe8fe245..0xe8fe293) - subsumed by f10
    void* f18;   // +0x18: void* R  (R cited: 0xe8fe2d3, 0xe8fe308)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R cited: 0xe8fe2dc)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_r13 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (W cited: 0xe8fe311, 0xe8fe39d)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (W cited: 0xe8fe316, 0xe8fe3a2)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (W cited: 0xe8fe529)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (W cited: 0xe8fe52d)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_rbp {
    void* f0;   // +0x00: void* R  (R cited: 0xe8fe35c, 0xe8fe470)
    std::uint8_t f8;   // +0x08: std::uint8_t W  (W cited: 0xe8fe61f)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R cited: 0xe8fe3ee)
    std::uint8_t f11;   // +0x11: std::uint8_t R  (R cited: 0xe8fe40d)
    std::uint8_t f12;   // +0x12: std::uint8_t R  (R cited: 0xe8fe418)
    std::uint8_t f13;   // +0x13: std::uint8_t R  (R cited: 0xe8fe423)
    std::uint8_t f14;   // +0x14: std::uint8_t R  (R cited: 0xe8fe42e)
    std::uint8_t f15;   // +0x15: std::uint8_t R  (R cited: 0xe8fe439)
    std::uint8_t f16;   // +0x16: std::uint8_t R  (R cited: 0xe8fe444)
    std::uint8_t f17;   // +0x17: std::uint8_t R  (R cited: 0xe8fe44f)
    void* f18;   // +0x18: void* R  (R cited: 0xe8fe35f, 0xe8fe394, 0xe8fe473, 0xe8fe4a8, 0xe8fe520)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R cited: 0xe8fe368, 0xe8fe47c)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_rbx {
    void* f0;   // +0x00: void* R/W  (R/W cited: 0xe8fe20a, 0xe8fe502, 0xe8fe509, 0xe8fe54a, 0xe8fe588, 0xe8fe61c)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0xe8fe4fe, 0xe8fe58b)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R  (R cited: 0xe8fe54d)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R cited: 0xe8fe556)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8fe1d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (W cited: 0xe8fe639)
    void* f28;   // +0x28: void* R/W  (R/W cited: 0xe8fe2ac, 0xe8fe3cc, 0xe8fe3d8, 0xe8fe463, 0xe8fe4e2, 0xe8fe60e)
    std::uint64_t f30;   // +0x30: std::uint64_t R/W  (R/W cited: 0xe8fe21f, 0xe8fe3c0, 0xe8fe617)
    std::uint8_t f38;   // +0x38: std::uint8_t R/W  (R/W cited: 0xe8fe2b6, 0xe8fe3c5)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R/W  (R/W cited: 0xe8fe1e0, 0xe8fe623)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e8fe1d0_rcx, f8) == 0x8, "sub_0xe8fe1d0 rcx+0x8 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f10) == 0x10, "sub_0xe8fe1d0 rcx+0x10 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f18) == 0x18, "sub_0xe8fe1d0 rcx+0x18 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f20) == 0x20, "sub_0xe8fe1d0 rcx+0x20 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f30) == 0x30, "sub_0xe8fe1d0 rcx+0x30 field");
static_assert(offsetof(sub_e8fe1d0_rcx, f38) == 0x38, "sub_0xe8fe1d0 rcx+0x38 field");
static_assert(sizeof(sub_e8fe1d0_rcx) >= 0x40, "sub_0xe8fe1d0 rcx sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rdx, f0) == 0x0, "sub_0xe8fe1d0 rdx+0x0 field");
static_assert(sizeof(sub_e8fe1d0_rdx) >= 0x1, "sub_0xe8fe1d0 rdx sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_r12, f0) == 0x0, "sub_0xe8fe1d0 r12+0x0 field");
static_assert(offsetof(sub_e8fe1d0_r12, f10) == 0x10, "sub_0xe8fe1d0 r12+0x10 field");
static_assert(offsetof(sub_e8fe1d0_r12, f18) == 0x18, "sub_0xe8fe1d0 r12+0x18 field");
static_assert(offsetof(sub_e8fe1d0_r12, f28) == 0x28, "sub_0xe8fe1d0 r12+0x28 field");
static_assert(sizeof(sub_e8fe1d0_r12) >= 0x30, "sub_0xe8fe1d0 r12 sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_r13, f0) == 0x0, "sub_0xe8fe1d0 r13+0x0 field");
static_assert(offsetof(sub_e8fe1d0_r13, f10) == 0x10, "sub_0xe8fe1d0 r13+0x10 field");
static_assert(sizeof(sub_e8fe1d0_r13) >= 0x18, "sub_0xe8fe1d0 r13 sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_r14, f0) == 0x0, "sub_0xe8fe1d0 r14+0x0 field");
static_assert(offsetof(sub_e8fe1d0_r14, f10) == 0x10, "sub_0xe8fe1d0 r14+0x10 field");
static_assert(sizeof(sub_e8fe1d0_r14) >= 0x18, "sub_0xe8fe1d0 r14 sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rbp, f0) == 0x0, "sub_0xe8fe1d0 rbp+0x0 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f8) == 0x8, "sub_0xe8fe1d0 rbp+0x8 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f10) == 0x10, "sub_0xe8fe1d0 rbp+0x10 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f11) == 0x11, "sub_0xe8fe1d0 rbp+0x11 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f12) == 0x12, "sub_0xe8fe1d0 rbp+0x12 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f13) == 0x13, "sub_0xe8fe1d0 rbp+0x13 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f14) == 0x14, "sub_0xe8fe1d0 rbp+0x14 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f15) == 0x15, "sub_0xe8fe1d0 rbp+0x15 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f16) == 0x16, "sub_0xe8fe1d0 rbp+0x16 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f17) == 0x17, "sub_0xe8fe1d0 rbp+0x17 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f18) == 0x18, "sub_0xe8fe1d0 rbp+0x18 field");
static_assert(offsetof(sub_e8fe1d0_rbp, f28) == 0x28, "sub_0xe8fe1d0 rbp+0x28 field");
static_assert(sizeof(sub_e8fe1d0_rbp) >= 0x30, "sub_0xe8fe1d0 rbp sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rbx, f0) == 0x0, "sub_0xe8fe1d0 rbx+0x0 field");
static_assert(offsetof(sub_e8fe1d0_rbx, f8) == 0x8, "sub_0xe8fe1d0 rbx+0x8 field");
static_assert(offsetof(sub_e8fe1d0_rbx, f18) == 0x18, "sub_0xe8fe1d0 rbx+0x18 field");
static_assert(offsetof(sub_e8fe1d0_rbx, f28) == 0x28, "sub_0xe8fe1d0 rbx+0x28 field");
static_assert(sizeof(sub_e8fe1d0_rbx) >= 0x30, "sub_0xe8fe1d0 rbx sizeof lower bound");

static_assert(offsetof(sub_e8fe1d0_rsp, f20) == 0x20, "sub_0xe8fe1d0 rsp+0x20 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f28) == 0x28, "sub_0xe8fe1d0 rsp+0x28 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f30) == 0x30, "sub_0xe8fe1d0 rsp+0x30 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f38) == 0x38, "sub_0xe8fe1d0 rsp+0x38 field");
static_assert(offsetof(sub_e8fe1d0_rsp, f40) == 0x40, "sub_0xe8fe1d0 rsp+0x40 field");
static_assert(sizeof(sub_e8fe1d0_rsp) >= 0x41, "sub_0xe8fe1d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument arrives in RCX (the `self` object), result in RAX.
uintptr_t sub_e8fe1d0(void* self);

} // namespace native::helpers
