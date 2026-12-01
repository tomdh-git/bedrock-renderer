#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86ea20, reverse-engineered from the disassembly
// of [0xe86ea20, 0xe86eeaf), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86ea20_rcx {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0xe86eb5c:R, 0xe86ecd4:R, 0xe86edd7:R, 0xe86edf7:R, 0xe86ee08:R, 0xe86ee3d:W)
    void* f8;   // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86ecad:R, 0xe86ecca:RW, 0xe86edca:R, 0xe86ede8:R, 0xe86ee55:W)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0xe86ecb1:R, 0xe86ee10:R, 0xe86ee60:W)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (R/W cited: 0xe86eca2:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe86ea49:R, 0xe86ea4d:R, 0xe86ebac:R)
    void* f28;   // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 7,slot 8  (R/W cited: 0xe86ea51:R, 0xe86eb9c:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe86eb20:R, 0xe86ebb0:R)
    void* f40;   // +0x40: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7  (R/W cited: 0xe86eb24:R, 0xe86eba0:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ea20_rdx {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0xe86ecec:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ea20_r8 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R  (R/W cited: 0xe86eb44:R)
    // // +0x0c: std::uint64_t[2] R  (R/W cited: 0xe86eb48:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0xc];   // +0x10..+0x1b padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ea20_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] RW/W  (R/W cited: 0xe86ea6c:RW, 0xe86eb95:W)
    // // +0x08: std::uint64_t R  (R/W cited: 0xe86eb5f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint64_t[2] W  (R/W cited: 0xe86eb8d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0xc];   // +0x10..+0x1b padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ea20_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // +0x08: std::uint8_t R/W  (R/W cited: 0xe86ed35:W, 0xe86ee5c:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t R/W  (R/W cited: 0xe86eb7a:W, 0xe86ec79:W, 0xe86ec8e:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t W  (R/W cited: 0xe86eb98:W, 0xe86ec7d:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0xe86eb85:W)
    std::uint8_t pad0x21[0xe];   // +0x21..+0x2e padding (no observed access)
    std::uint8_t f2f;   // +0x2f: std::uint8_t R/W  (R/W cited: 0xe86ea46:W, 0xe86ebbc:R, 0xe86ec81:R)
    std::uint64_t f30;   // +0x30: std::uint64_t W  (R/W cited: 0xe86ea3b:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ea20_rsi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe86ebf7:W, 0xe86ec08:R, 0xe86ec44:W, 0xe86ec4f:W, 0xe86ecba:R, 0xe86ecc7:W, 0xe86ed5c:R, 0xe86ed90:R, 0xe86edb8:R)
    // // +0x08: std::uint64_t R/W  (R/W cited: 0xe86ebfa:W, 0xe86ec52:W, 0xe86ed5f:R, 0xe86ed93:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint64_t[2] R/W  (R/W cited: 0xe86ecbe:R, 0xe86ecc3:W, 0xe86edbc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe86ebfe:W, 0xe86ec10:R, 0xe86ec47:W, 0xe86ec56:W)
    std::int8_t f18;   // // +0x18: std::int8_t R/W  (R/W cited: 0xe86ebde:R, 0xe86ec02:W)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86ea20_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe86ebc0:W, 0xe86ec85:W, 0xe86ee8b:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xe86ea33:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86ea20_rcx, f0) == 0x0, "sub_0xe86ea20 rcx+0x0 field");
static_assert(offsetof(sub_e86ea20_rcx, f8) == 0x8, "sub_0xe86ea20 rcx+0x8 field");
static_assert(offsetof(sub_e86ea20_rcx, f10) == 0x10, "sub_0xe86ea20 rcx+0x10 field");
static_assert(offsetof(sub_e86ea20_rcx, f18) == 0x18, "sub_0xe86ea20 rcx+0x18 field");
static_assert(offsetof(sub_e86ea20_rcx, f20) == 0x20, "sub_0xe86ea20 rcx+0x20 field");
static_assert(offsetof(sub_e86ea20_rcx, f28) == 0x28, "sub_0xe86ea20 rcx+0x28 field");
static_assert(offsetof(sub_e86ea20_rcx, f38) == 0x38, "sub_0xe86ea20 rcx+0x38 field");
static_assert(offsetof(sub_e86ea20_rcx, f40) == 0x40, "sub_0xe86ea20 rcx+0x40 field");
static_assert(sizeof(sub_e86ea20_rcx) >= 0x48, "sub_0xe86ea20 rcx sizeof lower bound");

static_assert(offsetof(sub_e86ea20_rdx, f1) == 0x1, "sub_0xe86ea20 rdx+0x1 field");
static_assert(sizeof(sub_e86ea20_rdx) >= 0x2, "sub_0xe86ea20 rdx sizeof lower bound");

static_assert(offsetof(sub_e86ea20_r8, f0) == 0x0, "sub_0xe86ea20 r8+0x0 field");
static_assert(sizeof(sub_e86ea20_r8) >= 0x1c, "sub_0xe86ea20 r8 sizeof lower bound");

static_assert(offsetof(sub_e86ea20_rax, f0) == 0x0, "sub_0xe86ea20 rax+0x0 field");
static_assert(sizeof(sub_e86ea20_rax) >= 0x1c, "sub_0xe86ea20 rax sizeof lower bound");

static_assert(offsetof(sub_e86ea20_rbp, f8) == 0x8, "sub_0xe86ea20 rbp+0x8 field");
static_assert(offsetof(sub_e86ea20_rbp, f10) == 0x10, "sub_0xe86ea20 rbp+0x10 field");
static_assert(offsetof(sub_e86ea20_rbp, f18) == 0x18, "sub_0xe86ea20 rbp+0x18 field");
static_assert(offsetof(sub_e86ea20_rbp, f20) == 0x20, "sub_0xe86ea20 rbp+0x20 field");
static_assert(offsetof(sub_e86ea20_rbp, f2f) == 0x2f, "sub_0xe86ea20 rbp+0x2f field");
static_assert(offsetof(sub_e86ea20_rbp, f30) == 0x30, "sub_0xe86ea20 rbp+0x30 field");
static_assert(sizeof(sub_e86ea20_rbp) >= 0x38, "sub_0xe86ea20 rbp sizeof lower bound");

static_assert(offsetof(sub_e86ea20_rsi, f0) == 0x0, "sub_0xe86ea20 rsi+0x0 field");
static_assert(offsetof(sub_e86ea20_rsi, f10) == 0x10, "sub_0xe86ea20 rsi+0x10 field");
static_assert(offsetof(sub_e86ea20_rsi, f18) == 0x18, "sub_0xe86ea20 rsi+0x18 field");
static_assert(sizeof(sub_e86ea20_rsi) >= 0x1c, "sub_0xe86ea20 rsi sizeof lower bound");

static_assert(offsetof(sub_e86ea20_rsp, f20) == 0x20, "sub_0xe86ea20 rsp+0x20 field");
static_assert(offsetof(sub_e86ea20_rsp, f80) == 0x80, "sub_0xe86ea20 rsp+0x80 field");
static_assert(sizeof(sub_e86ea20_rsp) >= 0x81, "sub_0xe86ea20 rsp sizeof lower bound");

// Boundary functions (CRT / STL thunks) declared here because they are not
// declared in any lifted header included by this translation unit.
extern "C" void sub_1166e0();
extern "C" void sub_75740();

// Signature (x64 Microsoft ABI). rcx=self (this), rdx/dl = search byte (2nd arg).
uintptr_t sub_e86ea20(void* self, std::uint8_t dl);

} // namespace native::helpers
