#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_568c640, reverse-engineered from the disassembly
// of [0x568c640, 0x568cb2a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x568c653:R, 0x568c6f2:R, 0x568c7d0:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0x568c656:R, 0x568c7d3:R, 0x568c8bf:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0x568c672:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x568c7bb:W, 0x568c90a:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x568c7b3:W, 0x568c923:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x568c967:R, 0x568c987:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x568c96b:R, 0x568c977:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x568c97f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x568c914:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint32_t f48;   // // +0x48: std::uint32_t R  (R/W cited: 0x568c8f1:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x568c801:R, 0x568c827:R, 0x568c85a:R, 0x568c8b3:R, 0x568c9db:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x568c7f8:R, 0x568c843:R, 0x568c85f:R, 0x568c9f7:R)
    // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x568c88a:R, 0x568c8ae:W, 0x568ca3b:R, 0x568ca5f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x568c851:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x568c88f:R, 0x568c89e:W, 0x568ca40:R, 0x568ca4f:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x568c8a6:W, 0x568ca57:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x568c834:R, 0x568c9e8:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint32_t f48;   // // +0x48: std::uint32_t R  (R/W cited: 0x568c80e:R, 0x568c9c2:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x568c7b7:R, 0x568c806:W, 0x568c871:W, 0x568c8b7:W, 0x568c8e5:R, 0x568c939:R, 0x568c98b:R, 0x568c9b6:R, 0x568ca0d:R, 0x568ca64:R, 0x568caa9:R, 0x568cb06:R)
    // // +0x08: std::uint64_t[2] R/W  (R/W cited: 0x568cadd:R, 0x568cb01:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x568c7af:R, 0x568c7fd:W, 0x568c865:W, 0x568c86c:W, 0x568c8dd:R, 0x568c93d:R, 0x568c9ae:R, 0x568ca11:R, 0x568caad:R)
    // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x568cae2:R, 0x568caf1:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x568c856:W, 0x568c931:R, 0x568ca05:R, 0x568caa1:R, 0x568caf9:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x568c78c:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_r11 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x568c8e9:W, 0x568c94e:W, 0x568c98e:W, 0x568c9ba:W, 0x568ca22:W, 0x568ca67:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x568c8e1:W, 0x568c942:W, 0x568c949:W, 0x568c9b2:W, 0x568ca16:W, 0x568ca1d:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x568c935:W, 0x568ca09:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_r14 {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x568caec:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x568cae7:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x568cac8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x568cad0:W)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x568c7bf:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint32_t f48;   // // +0x48: std::uint32_t W  (R/W cited: 0x568c7c3:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 6,slot 7  (R/W cited: 0x568c726:R, 0x568c82b:W, 0x568c90d:W, 0x568c9df:W, 0x568cac4:W, 0x568cb09:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 6,slot 7  (R/W cited: 0x568c6f5:R, 0x568c729:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x568c83f:R, 0x568c91f:R, 0x568c9f3:R, 0x568cab2:W, 0x568cabf:W)
    // // +0x18: std::uint64_t[2] W  (R/W cited: 0x568c899:W, 0x568c973:W, 0x568ca4a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x568caa5:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x568c894:W, 0x568c96f:W, 0x568ca45:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x568c875:W, 0x568c952:W, 0x568ca26:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x568c87d:W, 0x568c95a:W, 0x568ca2e:W)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x568c80a:W, 0x568c82f:W, 0x568c8ed:W, 0x568c910:W, 0x568c9be:W, 0x568c9e3:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x568c812:W, 0x568c8f5:W, 0x568c9c6:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568c640_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0x568c76e:W, 0x568ca83:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x568ca6f:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x568c773:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x568c7cb:W, 0x568c8c3:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x568c778:W)
    std::uint8_t pad0x41[0x6f];   // +0x41..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0x568c754:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568c640_rcx, f0) == 0x0, "sub_0x568c640 rcx+0x0 field");
static_assert(offsetof(sub_568c640_rcx, f8) == 0x8, "sub_0x568c640 rcx+0x8 field");
static_assert(offsetof(sub_568c640_rcx, f10) == 0x10, "sub_0x568c640 rcx+0x10 field");
static_assert(sizeof(sub_568c640_rcx) >= 0x18, "sub_0x568c640 rcx sizeof lower bound");

static_assert(offsetof(sub_568c640_rdx, f0) == 0x0, "sub_0x568c640 rdx+0x0 field");
static_assert(offsetof(sub_568c640_rdx, f10) == 0x10, "sub_0x568c640 rdx+0x10 field");
static_assert(offsetof(sub_568c640_rdx, f18) == 0x18, "sub_0x568c640 rdx+0x18 field");
static_assert(offsetof(sub_568c640_rdx, f28) == 0x28, "sub_0x568c640 rdx+0x28 field");
static_assert(offsetof(sub_568c640_rdx, f40) == 0x40, "sub_0x568c640 rdx+0x40 field");
static_assert(offsetof(sub_568c640_rdx, f48) == 0x48, "sub_0x568c640 rdx+0x48 field");
static_assert(sizeof(sub_568c640_rdx) >= 0x4c, "sub_0x568c640 rdx sizeof lower bound");

static_assert(offsetof(sub_568c640_r8, f0) == 0x0, "sub_0x568c640 r8+0x0 field");
static_assert(offsetof(sub_568c640_r8, f10) == 0x10, "sub_0x568c640 r8+0x10 field");
static_assert(offsetof(sub_568c640_r8, f20) == 0x20, "sub_0x568c640 r8+0x20 field");
static_assert(offsetof(sub_568c640_r8, f28) == 0x28, "sub_0x568c640 r8+0x28 field");
static_assert(offsetof(sub_568c640_r8, f40) == 0x40, "sub_0x568c640 r8+0x40 field");
static_assert(offsetof(sub_568c640_r8, f48) == 0x48, "sub_0x568c640 r8+0x48 field");
static_assert(sizeof(sub_568c640_r8) >= 0x4c, "sub_0x568c640 r8 sizeof lower bound");

static_assert(offsetof(sub_568c640_r9, f0) == 0x0, "sub_0x568c640 r9+0x0 field");
static_assert(offsetof(sub_568c640_r9, f10) == 0x10, "sub_0x568c640 r9+0x10 field");
static_assert(offsetof(sub_568c640_r9, f20) == 0x20, "sub_0x568c640 r9+0x20 field");
static_assert(offsetof(sub_568c640_r9, f30) == 0x30, "sub_0x568c640 r9+0x30 field");
static_assert(sizeof(sub_568c640_r9) >= 0x31, "sub_0x568c640 r9 sizeof lower bound");

static_assert(offsetof(sub_568c640_r11, f0) == 0x0, "sub_0x568c640 r11+0x0 field");
static_assert(offsetof(sub_568c640_r11, f10) == 0x10, "sub_0x568c640 r11+0x10 field");
static_assert(offsetof(sub_568c640_r11, f20) == 0x20, "sub_0x568c640 r11+0x20 field");
static_assert(sizeof(sub_568c640_r11) >= 0x21, "sub_0x568c640 r11 sizeof lower bound");

static_assert(offsetof(sub_568c640_r14, f18) == 0x18, "sub_0x568c640 r14+0x18 field");
static_assert(offsetof(sub_568c640_r14, f28) == 0x28, "sub_0x568c640 r14+0x28 field");
static_assert(offsetof(sub_568c640_r14, f38) == 0x38, "sub_0x568c640 r14+0x38 field");
static_assert(offsetof(sub_568c640_r14, f40) == 0x40, "sub_0x568c640 r14+0x40 field");
static_assert(offsetof(sub_568c640_r14, f48) == 0x48, "sub_0x568c640 r14+0x48 field");
static_assert(sizeof(sub_568c640_r14) >= 0x4c, "sub_0x568c640 r14 sizeof lower bound");

static_assert(offsetof(sub_568c640_rax, f0) == 0x0, "sub_0x568c640 rax+0x0 field");
static_assert(offsetof(sub_568c640_rax, f10) == 0x10, "sub_0x568c640 rax+0x10 field");
static_assert(offsetof(sub_568c640_rax, f20) == 0x20, "sub_0x568c640 rax+0x20 field");
static_assert(offsetof(sub_568c640_rax, f28) == 0x28, "sub_0x568c640 rax+0x28 field");
static_assert(offsetof(sub_568c640_rax, f38) == 0x38, "sub_0x568c640 rax+0x38 field");
static_assert(offsetof(sub_568c640_rax, f40) == 0x40, "sub_0x568c640 rax+0x40 field");
static_assert(offsetof(sub_568c640_rax, f48) == 0x48, "sub_0x568c640 rax+0x48 field");
static_assert(sizeof(sub_568c640_rax) >= 0x49, "sub_0x568c640 rax sizeof lower bound");

static_assert(offsetof(sub_568c640_rsp, f20) == 0x20, "sub_0x568c640 rsp+0x20 field");
static_assert(offsetof(sub_568c640_rsp, f28) == 0x28, "sub_0x568c640 rsp+0x28 field");
static_assert(offsetof(sub_568c640_rsp, f30) == 0x30, "sub_0x568c640 rsp+0x30 field");
static_assert(offsetof(sub_568c640_rsp, f38) == 0x38, "sub_0x568c640 rsp+0x38 field");
static_assert(offsetof(sub_568c640_rsp, f40) == 0x40, "sub_0x568c640 rsp+0x40 field");
static_assert(offsetof(sub_568c640_rsp, fb0) == 0xb0, "sub_0x568c640 rsp+0xb0 field");
static_assert(sizeof(sub_568c640_rsp) >= 0xb8, "sub_0x568c640 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x568c640  push r15; 0x568c642  push r14; 0x568c644  push r13; 0x568c646  push r12
uintptr_t sub_568c640(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
