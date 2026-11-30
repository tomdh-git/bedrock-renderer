#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67cc7e0, reverse-engineered from the disassembly
// of [0x67cc7e0, 0x67ccbb2), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. One struct per base register that is
// dereferenced. Field f<hex> is at offset 0x<hex>. The structs are packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.

#pragma pack(push, 1)
struct sub_67cc7e0_rcx {
    void* f0;   // +0x00: void* R // vtable slot 0 (R/W cited: 0x67cc813:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cc7e0_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x67cc8f4:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x67cc8c8:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cc7e0_rax {
    void* f0[2];   // +0x00: void*[2] R/W // vtable-call slot(s) (R/W cited: 0x67cc852:W, 0x67cc8b8:R, 0x67cc9b6:R, 0x67cc9d5:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67cc9b9:R, 0x67cc9c5:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cc7e0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0x67cc9bd:W, 0x67cca28:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x67cc9e9:R, 0x67cca30:W)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0x67cc872:W, 0x67cc890:R, 0x67cc90f:W, 0x67cc951:R, 0x67ccad8:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0x67cc913:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R/W  (R/W cited: 0x67cc917:W, 0x67ccace:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R/W  (R/W cited: 0x67cc949:R, 0x67cc982:R, 0x67cc9a7:R, 0x67cca46:R, 0x67cca8b:W)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    void* f48;   // +0x48: void* R/W // vtable-call slot(s) (R/W cited: 0x67cc95e:R, 0x67cc99a:W, 0x67cca7b:W)
    std::uint64_t f50;   // +0x50: std::uint64_t R/W  (R/W cited: 0x67cc962:R, 0x67cca3c:R, 0x67cca83:W)
    std::uint64_t f58;   // +0x58: std::uint64_t W  (R/W cited: 0x67cc7f9:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67cc7e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x67cc972:W, 0x67ccb91:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x67cc7f1:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_67cc7e0_rcx, f0) == 0x0, "sub_0x67cc7e0 rcx+0x0 field");
static_assert(sizeof(sub_67cc7e0_rcx) >= 0x8, "sub_0x67cc7e0 rcx sizeof lower bound");

static_assert(offsetof(sub_67cc7e0_r12, f1) == 0x1, "sub_0x67cc7e0 r12+0x1 field");
static_assert(offsetof(sub_67cc7e0_r12, f28) == 0x28, "sub_0x67cc7e0 r12+0x28 field");
static_assert(sizeof(sub_67cc7e0_r12) >= 0x29, "sub_0x67cc7e0 r12 sizeof lower bound");

static_assert(offsetof(sub_67cc7e0_rax, f0) == 0x0, "sub_0x67cc7e0 rax+0x0 field");
static_assert(offsetof(sub_67cc7e0_rax, f10) == 0x10, "sub_0x67cc7e0 rax+0x10 field");
static_assert(sizeof(sub_67cc7e0_rax) >= 0x20, "sub_0x67cc7e0 rax sizeof lower bound");

static_assert(offsetof(sub_67cc7e0_rbp, f0) == 0x0, "sub_0x67cc7e0 rbp+0x0 field");
static_assert(offsetof(sub_67cc7e0_rbp, f8) == 0x8, "sub_0x67cc7e0 rbp+0x8 field");
static_assert(offsetof(sub_67cc7e0_rbp, f10) == 0x10, "sub_0x67cc7e0 rbp+0x10 field");
static_assert(offsetof(sub_67cc7e0_rbp, f20) == 0x20, "sub_0x67cc7e0 rbp+0x20 field");
static_assert(offsetof(sub_67cc7e0_rbp, f28) == 0x28, "sub_0x67cc7e0 rbp+0x28 field");
static_assert(offsetof(sub_67cc7e0_rbp, f38) == 0x38, "sub_0x67cc7e0 rbp+0x38 field");
static_assert(offsetof(sub_67cc7e0_rbp, f48) == 0x48, "sub_0x67cc7e0 rbp+0x48 field");
static_assert(offsetof(sub_67cc7e0_rbp, f50) == 0x50, "sub_0x67cc7e0 rbp+0x50 field");
static_assert(offsetof(sub_67cc7e0_rbp, f58) == 0x58, "sub_0x67cc7e0 rbp+0x58 field");
static_assert(sizeof(sub_67cc7e0_rbp) >= 0x60, "sub_0x67cc7e0 rbp sizeof lower bound");

static_assert(offsetof(sub_67cc7e0_rsp, f20) == 0x20, "sub_0x67cc7e0 rsp+0x20 field");
static_assert(offsetof(sub_67cc7e0_rsp, f80) == 0x80, "sub_0x67cc7e0 rsp+0x80 field");
static_assert(sizeof(sub_67cc7e0_rsp) >= 0x81, "sub_0x67cc7e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): takes the caller string object in rcx and returns it
// in rax. Prologue cited: 0x67cc7e0 push rbp; 0x67cc7e1 push r15; 0x67cc7e3 push r14;
// 0x67cc7e5 push r12.
uintptr_t sub_67cc7e0(void* self);

} // namespace native::helpers