#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_566a880, reverse-engineered from the disassembly
// of [0x566a880, 0x566acfb), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x566a8ce:R, 0x566aaa5:R, 0x566aacb:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x566a8c0:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x566a8c4:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 4  (R/W cited: 0x566a9ed:R, 0x566ab95:R, 0x566ac0f:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x566a9c6:R)
    float f8;   // // +0x08: float R  (R/W cited: 0x566a8b5:R)
    std::uint8_t fc;   // // +0x0c: std::uint8_t R  (R/W cited: 0x566a8bb:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x566ab1b:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x566aa7b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x566ab41:R, 0x566abb8:R, 0x566ac3b:R, 0x566ac9d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x566aa73:R, 0x566aaa8:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x566aace:R, 0x566ab98:R, 0x566ac12:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_rbp {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x566aa86:W, 0x566aa9f:W, 0x566aab5:W, 0x566ab86:R, 0x566aba2:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x566ab17:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x566aaf5:W, 0x566ab3d:R, 0x566ab82:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x566aaf9:W, 0x566ab72:W)
    // // +0x40: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x566ab33:R, 0x566ab7a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x566aae3:W)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x566ab1f:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0x566a8d1:W, 0x566a8e0:R)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0x566a8d5:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x566aa3c:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0x566aa20:W, 0x566ab13:W)
    std::uint8_t f79;   // // +0x79: std::uint8_t W  (R/W cited: 0x566aa31:W)
    std::uint8_t pad0x7a[0x6];   // +0x7a..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x566aa23:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x566aa35:W, 0x566aafd:W)
    // // +0x90: std::uint64_t W  (R/W cited: 0x566ab08:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f98;   // // +0x98: std::uint64_t W  (R/W cited: 0x566aa15:W)
    std::uint64_t fa0[2];   // // +0xa0: std::uint64_t[2] R/W  (R/W cited: 0x566a9c9:R, 0x566a9f1:W)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x566a9bf:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x566a9b1:W, 0x566aa0e:W)
    std::uint64_t fb9;   // // +0xb9: std::uint64_t R  (R/W cited: 0x566aa2a:R)
    // // +0xc0: std::uint8_t W  (R/W cited: 0x566a9b8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint64_t fc8;   // // +0xc8: std::uint64_t W  (R/W cited: 0x566a9f8:W)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t W  (R/W cited: 0x566aa03:W)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t W  (R/W cited: 0x566a9a6:W)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x566a973:R, 0x566a98a:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x566a991:R, 0x566a99f:W)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x566a998:R)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] R/W  (R/W cited: 0x566a9d0:R, 0x566a9d7:W)
    // // +0x100: std::uint64_t W  (R/W cited: 0x566a9e2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x108[0x8];   // +0x108..+0x10f padding (no observed access)
    std::uint64_t f110;   // // +0x110: std::uint64_t R/W  (R/W cited: 0x566a8fe:W, 0x566aa40:R, 0x566aa6c:W, 0x566ac34:R, 0x566ac82:W)
    std::uint8_t pad0x118[0x8];   // +0x118..+0x11f padding (no observed access)
    std::uint64_t f120;   // // +0x120: std::uint64_t R/W  (R/W cited: 0x566a8f7:W, 0x566aa47:R, 0x566aa56:W, 0x566ac6c:W)
    std::uint64_t f128;   // // +0x128: std::uint64_t R/W  (R/W cited: 0x566aa61:W, 0x566ac27:R, 0x566ac77:W)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0x566a922:W, 0x566a983:R)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding (no observed access)
    std::uint16_t f138;   // // +0x138: std::uint16_t W  (R/W cited: 0x566a929:W)
    std::uint8_t pad0x13a[0x6];   // +0x13a..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R/W  (R/W cited: 0x566a932:R, 0x566a940:W)
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    float f148;   // // +0x148: float W  (R/W cited: 0x566a947:W)
    std::uint8_t f14c;   // // +0x14c: std::uint8_t W  (R/W cited: 0x566a94f:W)
    std::uint8_t pad0x14d[0xb];   // +0x14d..+0x157 padding (no observed access)
    std::uint64_t f158;   // // +0x158: std::uint64_t W  (R/W cited: 0x566a956:W)
    std::uint8_t pad0x160[0x8];   // +0x160..+0x167 padding (no observed access)
    std::uint64_t f168;   // // +0x168: std::uint64_t W  (R/W cited: 0x566a961:W)
    std::uint8_t pad0x170[0x8];   // +0x170..+0x177 padding (no observed access)
    std::uint64_t f178;   // // +0x178: std::uint64_t R/W  (R/W cited: 0x566a96c:W, 0x566aa8e:R, 0x566aab9:R, 0x566aad8:W, 0x566abfd:R, 0x566ac1c:W)
    std::uint8_t pad0x180[0x8];   // +0x180..+0x187 padding (no observed access)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R/W  (R/W cited: 0x566a8d9:R, 0x566a8e9:R, 0x566a91b:W, 0x566ac96:R)
    std::uint64_t f198[2];   // // +0x198: std::uint64_t[2] R/W  (R/W cited: 0x566a8f0:R, 0x566a905:W)
    // // +0x1a0: void* R/W  (R/W cited: 0x566a910:W, 0x566ac89:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f1a8;   // // +0x1a8: std::uint64_t W  (R/W cited: 0x566a89e:W)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t R/W  (R/W cited: 0x566a897:W, 0x566acca:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566a880_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x566ace1:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x566a88f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_566a880_rdx, f0) == 0x0, "sub_0x566a880 rdx+0x0 field");
static_assert(offsetof(sub_566a880_rdx, f10) == 0x10, "sub_0x566a880 rdx+0x10 field");
static_assert(offsetof(sub_566a880_rdx, f18) == 0x18, "sub_0x566a880 rdx+0x18 field");
static_assert(sizeof(sub_566a880_rdx) >= 0x20, "sub_0x566a880 rdx sizeof lower bound");

static_assert(offsetof(sub_566a880_r8, f0) == 0x0, "sub_0x566a880 r8+0x0 field");
static_assert(sizeof(sub_566a880_r8) >= 0x10, "sub_0x566a880 r8 sizeof lower bound");

static_assert(offsetof(sub_566a880_r9, f0) == 0x0, "sub_0x566a880 r9+0x0 field");
static_assert(offsetof(sub_566a880_r9, f8) == 0x8, "sub_0x566a880 r9+0x8 field");
static_assert(offsetof(sub_566a880_r9, fc) == 0xc, "sub_0x566a880 r9+0xc field");
static_assert(sizeof(sub_566a880_r9) >= 0xd, "sub_0x566a880 r9 sizeof lower bound");

static_assert(offsetof(sub_566a880_r15, f0) == 0x0, "sub_0x566a880 r15+0x0 field");
static_assert(sizeof(sub_566a880_r15) >= 0x10, "sub_0x566a880 r15 sizeof lower bound");

static_assert(offsetof(sub_566a880_rax, f0) == 0x0, "sub_0x566a880 rax+0x0 field");
static_assert(offsetof(sub_566a880_rax, f8) == 0x8, "sub_0x566a880 rax+0x8 field");
static_assert(offsetof(sub_566a880_rax, f20) == 0x20, "sub_0x566a880 rax+0x20 field");
static_assert(sizeof(sub_566a880_rax) >= 0x28, "sub_0x566a880 rax sizeof lower bound");

static_assert(offsetof(sub_566a880_rbp, f18) == 0x18, "sub_0x566a880 rbp+0x18 field");
static_assert(offsetof(sub_566a880_rbp, f20) == 0x20, "sub_0x566a880 rbp+0x20 field");
static_assert(offsetof(sub_566a880_rbp, f28) == 0x28, "sub_0x566a880 rbp+0x28 field");
static_assert(offsetof(sub_566a880_rbp, f38) == 0x38, "sub_0x566a880 rbp+0x38 field");
static_assert(offsetof(sub_566a880_rbp, f48) == 0x48, "sub_0x566a880 rbp+0x48 field");
static_assert(offsetof(sub_566a880_rbp, f50) == 0x50, "sub_0x566a880 rbp+0x50 field");
static_assert(offsetof(sub_566a880_rbp, f60) == 0x60, "sub_0x566a880 rbp+0x60 field");
static_assert(offsetof(sub_566a880_rbp, f68) == 0x68, "sub_0x566a880 rbp+0x68 field");
static_assert(offsetof(sub_566a880_rbp, f70) == 0x70, "sub_0x566a880 rbp+0x70 field");
static_assert(offsetof(sub_566a880_rbp, f78) == 0x78, "sub_0x566a880 rbp+0x78 field");
static_assert(offsetof(sub_566a880_rbp, f79) == 0x79, "sub_0x566a880 rbp+0x79 field");
static_assert(offsetof(sub_566a880_rbp, f80) == 0x80, "sub_0x566a880 rbp+0x80 field");
static_assert(offsetof(sub_566a880_rbp, f88) == 0x88, "sub_0x566a880 rbp+0x88 field");
static_assert(offsetof(sub_566a880_rbp, f98) == 0x98, "sub_0x566a880 rbp+0x98 field");
static_assert(offsetof(sub_566a880_rbp, fa0) == 0xa0, "sub_0x566a880 rbp+0xa0 field");
static_assert(offsetof(sub_566a880_rbp, fb0) == 0xb0, "sub_0x566a880 rbp+0xb0 field");
static_assert(offsetof(sub_566a880_rbp, fb8) == 0xb8, "sub_0x566a880 rbp+0xb8 field");
static_assert(offsetof(sub_566a880_rbp, fb9) == 0xb9, "sub_0x566a880 rbp+0xb9 field");
static_assert(offsetof(sub_566a880_rbp, fc8) == 0xc8, "sub_0x566a880 rbp+0xc8 field");
static_assert(offsetof(sub_566a880_rbp, fd0) == 0xd0, "sub_0x566a880 rbp+0xd0 field");
static_assert(offsetof(sub_566a880_rbp, fd8) == 0xd8, "sub_0x566a880 rbp+0xd8 field");
static_assert(offsetof(sub_566a880_rbp, fe0) == 0xe0, "sub_0x566a880 rbp+0xe0 field");
static_assert(offsetof(sub_566a880_rbp, fe8) == 0xe8, "sub_0x566a880 rbp+0xe8 field");
static_assert(offsetof(sub_566a880_rbp, ff0) == 0xf0, "sub_0x566a880 rbp+0xf0 field");
static_assert(offsetof(sub_566a880_rbp, ff8) == 0xf8, "sub_0x566a880 rbp+0xf8 field");
static_assert(offsetof(sub_566a880_rbp, f110) == 0x110, "sub_0x566a880 rbp+0x110 field");
static_assert(offsetof(sub_566a880_rbp, f120) == 0x120, "sub_0x566a880 rbp+0x120 field");
static_assert(offsetof(sub_566a880_rbp, f128) == 0x128, "sub_0x566a880 rbp+0x128 field");
static_assert(offsetof(sub_566a880_rbp, f130) == 0x130, "sub_0x566a880 rbp+0x130 field");
static_assert(offsetof(sub_566a880_rbp, f138) == 0x138, "sub_0x566a880 rbp+0x138 field");
static_assert(offsetof(sub_566a880_rbp, f140) == 0x140, "sub_0x566a880 rbp+0x140 field");
static_assert(offsetof(sub_566a880_rbp, f148) == 0x148, "sub_0x566a880 rbp+0x148 field");
static_assert(offsetof(sub_566a880_rbp, f14c) == 0x14c, "sub_0x566a880 rbp+0x14c field");
static_assert(offsetof(sub_566a880_rbp, f158) == 0x158, "sub_0x566a880 rbp+0x158 field");
static_assert(offsetof(sub_566a880_rbp, f168) == 0x168, "sub_0x566a880 rbp+0x168 field");
static_assert(offsetof(sub_566a880_rbp, f178) == 0x178, "sub_0x566a880 rbp+0x178 field");
static_assert(offsetof(sub_566a880_rbp, f188) == 0x188, "sub_0x566a880 rbp+0x188 field");
static_assert(offsetof(sub_566a880_rbp, f198) == 0x198, "sub_0x566a880 rbp+0x198 field");
static_assert(offsetof(sub_566a880_rbp, f1a8) == 0x1a8, "sub_0x566a880 rbp+0x1a8 field");
static_assert(offsetof(sub_566a880_rbp, f1b0) == 0x1b0, "sub_0x566a880 rbp+0x1b0 field");
static_assert(sizeof(sub_566a880_rbp) >= 0x1b1, "sub_0x566a880 rbp sizeof lower bound");

static_assert(offsetof(sub_566a880_rsp, f20) == 0x20, "sub_0x566a880 rsp+0x20 field");
static_assert(offsetof(sub_566a880_rsp, f80) == 0x80, "sub_0x566a880 rsp+0x80 field");
static_assert(sizeof(sub_566a880_rsp) >= 0x81, "sub_0x566a880 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = frame graph, rdx = source name string,
// r8 = pass owner, r9 = descriptor {pointer at +0x0, float at +0x8, byte at +0xC}.
// No value is placed in rax before either return, so the return type is void.
void sub_566a880(void* frame_graph, const void* name_string, void* pass_owner, const sub_566a880_r9* desc);

} // namespace native::helpers
