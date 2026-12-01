#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67baa90, reverse-engineered from the disassembly
// of [0x67baa90, 0x67bb1f3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from access patterns.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67baa90_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 105,slot 106,slot 107,slot 199,slot 211,slot 235,slot 238,slot 259,slot 277  (R/W cited: 0x67bab01:R)
};
#pragma pack(pop)

// Struct for base register r9 (4th argument, input data structure) [proven base, derived name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67baa90_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67bae8a:R, 0x67baf5b:R, 0x67bafec:R, 0x67bb0db:R, 0x67bb0de:W)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67bae84:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67bae90:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67bae97:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67baea1:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67baeab:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67baeb5:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67baebf:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67baec3:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67baec7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r12 (scratch/allocator context) [proven base, derived name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67baa90_r12 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67baba7:R, 0x67babe2:R, 0x67bad9c:R, 0x67bad9f:W, 0x67bb078:R, 0x67bb0b6:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67bab58:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x67bada2:R, 0x67bada6:R)
    std::uint8_t pad0x09[0x1e];   // +0x09..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x67bab9c:R, 0x67bb1be:R)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67badb0:R, 0x67badb7:W, 0x67badbe:W)
};
#pragma pack(pop)

// Struct for base register rax (return value from sub_5aba5c0, thread-local frame data) [proven base, derived name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67baa90_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 199,slot 211,slot 235,slot 238,slot 259,slot 277  (R/W cited: 0x67baccf:R, 0x67bad04:R, 0x67bad49:R, 0x67bad77:R, 0x67badf0:R, 0x67bae5f:R, 0x67bae8d:W, 0x67baef8:R, 0x67baf36:R, 0x67baf5e:W, 0x67baf82:R, 0x67bafc7:R, 0x67bb011:R, 0x67bb050:R, 0x67bb105:R, 0x67bb143:R, 0x67bb195:R)
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 105,slot 106,slot 107,slot 199,slot 211,slot 235,slot 238,slot 259,slot 277  (R/W cited: 0x67babaa:R, 0x67babe5:R, 0x67bb158:R, 0x67bb174:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 105,slot 106,slot 107,slot 199,slot 211,slot 235,slot 238,slot 259,slot 277  (R/W cited: 0x67bab04:R, 0x67bacd2:R, 0x67bad07:R, 0x67bad4c:R, 0x67bad7a:R, 0x67badf3:R, 0x67bae62:R, 0x67bae87:W, 0x67baefb:R, 0x67baf39:R, 0x67baf85:R, 0x67bafca:R, 0x67bb014:R, 0x67bb053:R, 0x67bb07b:R, 0x67bb0b9:R, 0x67bb108:R, 0x67bb146:R, 0x67bb15c:R, 0x67bb198:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x67bae94:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f18;   // // +0x18: float W  (R/W cited: 0x67bae9c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67baea6:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67baeb0:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67baeba:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67baecb:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67baecf:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67baed3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x300];   // +0x48..+0x347 padding (no observed access)
    std::uint64_t f348;   // // +0x348: std::uint64_t R/W  (R/W cited: 0x67bab3e:R, 0x67bac0a:R, 0x67bac46:R, 0x67bac5b:R, 0x67bac9b:W, 0x67baceb:R)
    void* f350;   // // +0x350: void* R/W // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0x67bab12:R, 0x67bab25:W, 0x67babd0:R, 0x67babfb:R, 0x67bac1f:R, 0x67bac3d:R, 0x67baca5:W, 0x67bacf3:R)
    std::uint64_t f358;   // // +0x358: std::uint64_t R/W  (R/W cited: 0x67bab19:R, 0x67bac67:R, 0x67bacaf:W)
    std::uint8_t pad0x360[0x2d0];   // +0x360..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t R  (R/W cited: 0x67baffa:R, 0x67bb02c:R)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    std::uint64_t f638;   // // +0x638: std::uint64_t R/RW  (R/W cited: 0x67bafdc:R, 0x67baff0:RW, 0x67bb026:R)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0x67bafe3:R)
    std::uint8_t pad0x641[0x7];   // +0x641..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67bb042:R, 0x67bb093:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67bb08d:R)
    std::uint8_t pad0x654[0x3c];   // +0x654..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x67baf6b:R, 0x67bafb2:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x67baf4b:R, 0x67baf61:RW, 0x67bafac:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x67baf52:R)
    std::uint8_t pad0x6a1[0xaf];   // +0x6a1..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67baee1:R, 0x67baf13:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67bae74:R, 0x67baed7:RW, 0x67baf0d:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67bae7b:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67badd6:R, 0x67bae0b:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67bad8c:R, 0x67badc9:RW, 0x67bae05:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67bad93:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67bae20:R, 0x67bae43:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67bae3d:R)
    std::uint8_t pad0x78c[0x84];   // +0x78c..+0x80f padding (no observed access)
    std::uint32_t f810;   // // +0x810: std::uint32_t R  (R/W cited: 0x67bad35:R, 0x67bad5e:R)
    std::uint8_t pad0x814[0x4];   // +0x814..+0x817 padding (no observed access)
    std::uint64_t f818;   // // +0x818: std::uint64_t R/W  (R/W cited: 0x67bad19:R, 0x67bad2c:W, 0x67bad66:R)
    std::uint8_t f820;   // // +0x820: std::uint8_t R  (R/W cited: 0x67bad20:R)
    std::uint8_t pad0x821[0x7f];   // +0x821..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67bb12e:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67bb0cb:R, 0x67bb0e1:RW, 0x67bb128:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67bb0d2:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame base) [proven base, derived name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67baa90_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x67baae2:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x67baade:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67baada:W)
    // // +0x32: std::uint8_t W  (R/W cited: 0x67bacf9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67baad6:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x67baad2:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x67baace:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x67baaca:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x67bab37:W, 0x67bacbd:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x67bab7c:W, 0x67bacb6:R)
    std::uint8_t pad0x88[0x7];   // +0x88..+0x8e padding (no observed access)
    std::uint8_t f8f;   // // +0x8f: std::uint8_t R/W  (R/W cited: 0x67bab31:W, 0x67bacc1:R, 0x67bad13:W, 0x67bad50:R, 0x67bad86:W, 0x67badf7:R, 0x67bae6e:W, 0x67baeff:R, 0x67baf45:W, 0x67baf89:R, 0x67bafd6:W, 0x67bb018:R, 0x67bb05f:W, 0x67bb07f:R, 0x67bb0c5:W, 0x67bb10c:R, 0x67bb152:W, 0x67bb19c:R)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0x67baaab:W)
    std::uint8_t pad0x98[0x68];   // +0x98..+0xff padding (no observed access)
    std::uint64_t f100;   // // +0x100: std::uint64_t R  (R/W cited: 0x67baf19:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x67baf97:R)
    std::uint64_t f110;   // // +0x110: std::uint64_t R  (R/W cited: 0x67bb032:R)
    std::uint64_t f118;   // // +0x118: std::uint64_t R  (R/W cited: 0x67bb099:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer) [proven base, derived name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67baa90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67bb1d9:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67baaa3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67baa90_rcx, f0) == 0x0, "sub_0x67baa90 rcx+0x0 field");
static_assert(sizeof(sub_67baa90_rcx) >= 0x8, "sub_0x67baa90 rcx sizeof lower bound");

static_assert(offsetof(sub_67baa90_r9, f0) == 0x0, "sub_0x67baa90 r9+0x0 field");
static_assert(offsetof(sub_67baa90_r9, f10) == 0x10, "sub_0x67baa90 r9+0x10 field");
static_assert(offsetof(sub_67baa90_r9, f14) == 0x14, "sub_0x67baa90 r9+0x14 field");
static_assert(offsetof(sub_67baa90_r9, f18) == 0x18, "sub_0x67baa90 r9+0x18 field");
static_assert(offsetof(sub_67baa90_r9, f1c) == 0x1c, "sub_0x67baa90 r9+0x1c field");
static_assert(offsetof(sub_67baa90_r9, f20) == 0x20, "sub_0x67baa90 r9+0x20 field");
static_assert(offsetof(sub_67baa90_r9, f24) == 0x24, "sub_0x67baa90 r9+0x24 field");
static_assert(offsetof(sub_67baa90_r9, f28) == 0x28, "sub_0x67baa90 r9+0x28 field");
static_assert(offsetof(sub_67baa90_r9, f38) == 0x38, "sub_0x67baa90 r9+0x38 field");
static_assert(sizeof(sub_67baa90_r9) >= 0x57, "sub_0x67baa90 r9 sizeof lower bound");

static_assert(offsetof(sub_67baa90_r12, f0) == 0x0, "sub_0x67baa90 r12+0x0 field");
static_assert(offsetof(sub_67baa90_r12, f8) == 0x8, "sub_0x67baa90 r12+0x8 field");
static_assert(offsetof(sub_67baa90_r12, f27) == 0x27, "sub_0x67baa90 r12+0x27 field");
static_assert(offsetof(sub_67baa90_r12, f80) == 0x80, "sub_0x67baa90 r12+0x80 field");
static_assert(sizeof(sub_67baa90_r12) >= 0x88, "sub_0x67baa90 r12 sizeof lower bound");

static_assert(offsetof(sub_67baa90_rax, f0) == 0x0, "sub_0x67baa90 rax+0x0 field");
static_assert(offsetof(sub_67baa90_rax, f10) == 0x10, "sub_0x67baa90 rax+0x10 field");
static_assert(offsetof(sub_67baa90_rax, f18) == 0x18, "sub_0x67baa90 rax+0x18 field");
static_assert(offsetof(sub_67baa90_rax, f1c) == 0x1c, "sub_0x67baa90 rax+0x1c field");
static_assert(offsetof(sub_67baa90_rax, f20) == 0x20, "sub_0x67baa90 rax+0x20 field");
static_assert(offsetof(sub_67baa90_rax, f24) == 0x24, "sub_0x67baa90 rax+0x24 field");
static_assert(offsetof(sub_67baa90_rax, f28) == 0x28, "sub_0x67baa90 rax+0x28 field");
static_assert(offsetof(sub_67baa90_rax, f38) == 0x38, "sub_0x67baa90 rax+0x38 field");
static_assert(offsetof(sub_67baa90_rax, f348) == 0x348, "sub_0x67baa90 rax+0x348 field");
static_assert(offsetof(sub_67baa90_rax, f350) == 0x350, "sub_0x67baa90 rax+0x350 field");
static_assert(offsetof(sub_67baa90_rax, f358) == 0x358, "sub_0x67baa90 rax+0x358 field");
static_assert(offsetof(sub_67baa90_rax, f630) == 0x630, "sub_0x67baa90 rax+0x630 field");
static_assert(offsetof(sub_67baa90_rax, f638) == 0x638, "sub_0x67baa90 rax+0x638 field");
static_assert(offsetof(sub_67baa90_rax, f640) == 0x640, "sub_0x67baa90 rax+0x640 field");
static_assert(offsetof(sub_67baa90_rax, f648) == 0x648, "sub_0x67baa90 rax+0x648 field");
static_assert(offsetof(sub_67baa90_rax, f650) == 0x650, "sub_0x67baa90 rax+0x650 field");
static_assert(offsetof(sub_67baa90_rax, f690) == 0x690, "sub_0x67baa90 rax+0x690 field");
static_assert(offsetof(sub_67baa90_rax, f698) == 0x698, "sub_0x67baa90 rax+0x698 field");
static_assert(offsetof(sub_67baa90_rax, f6a0) == 0x6a0, "sub_0x67baa90 rax+0x6a0 field");
static_assert(offsetof(sub_67baa90_rax, f750) == 0x750, "sub_0x67baa90 rax+0x750 field");
static_assert(offsetof(sub_67baa90_rax, f758) == 0x758, "sub_0x67baa90 rax+0x758 field");
static_assert(offsetof(sub_67baa90_rax, f760) == 0x760, "sub_0x67baa90 rax+0x760 field");
static_assert(offsetof(sub_67baa90_rax, f768) == 0x768, "sub_0x67baa90 rax+0x768 field");
static_assert(offsetof(sub_67baa90_rax, f770) == 0x770, "sub_0x67baa90 rax+0x770 field");
static_assert(offsetof(sub_67baa90_rax, f778) == 0x778, "sub_0x67baa90 rax+0x778 field");
static_assert(offsetof(sub_67baa90_rax, f780) == 0x780, "sub_0x67baa90 rax+0x780 field");
static_assert(offsetof(sub_67baa90_rax, f788) == 0x788, "sub_0x67baa90 rax+0x788 field");
static_assert(offsetof(sub_67baa90_rax, f810) == 0x810, "sub_0x67baa90 rax+0x810 field");
static_assert(offsetof(sub_67baa90_rax, f818) == 0x818, "sub_0x67baa90 rax+0x818 field");
static_assert(offsetof(sub_67baa90_rax, f820) == 0x820, "sub_0x67baa90 rax+0x820 field");
static_assert(offsetof(sub_67baa90_rax, f8a0) == 0x8a0, "sub_0x67baa90 rax+0x8a0 field");
static_assert(offsetof(sub_67baa90_rax, f8a8) == 0x8a8, "sub_0x67baa90 rax+0x8a8 field");
static_assert(offsetof(sub_67baa90_rax, f8b0) == 0x8b0, "sub_0x67baa90 rax+0x8b0 field");
static_assert(sizeof(sub_67baa90_rax) >= 0x8b1, "sub_0x67baa90 rax sizeof lower bound");

static_assert(offsetof(sub_67baa90_rbp, f8) == 0x8, "sub_0x67baa90 rbp+0x8 field");
static_assert(offsetof(sub_67baa90_rbp, f18) == 0x18, "sub_0x67baa90 rbp+0x18 field");
static_assert(offsetof(sub_67baa90_rbp, f28) == 0x28, "sub_0x67baa90 rbp+0x28 field");
static_assert(offsetof(sub_67baa90_rbp, f38) == 0x38, "sub_0x67baa90 rbp+0x38 field");
static_assert(offsetof(sub_67baa90_rbp, f48) == 0x48, "sub_0x67baa90 rbp+0x48 field");
static_assert(offsetof(sub_67baa90_rbp, f58) == 0x58, "sub_0x67baa90 rbp+0x58 field");
static_assert(offsetof(sub_67baa90_rbp, f68) == 0x68, "sub_0x67baa90 rbp+0x68 field");
static_assert(offsetof(sub_67baa90_rbp, f78) == 0x78, "sub_0x67baa90 rbp+0x78 field");
static_assert(offsetof(sub_67baa90_rbp, f80) == 0x80, "sub_0x67baa90 rbp+0x80 field");
static_assert(offsetof(sub_67baa90_rbp, f8f) == 0x8f, "sub_0x67baa90 rbp+0x8f field");
static_assert(offsetof(sub_67baa90_rbp, f90) == 0x90, "sub_0x67baa90 rbp+0x90 field");
static_assert(offsetof(sub_67baa90_rbp, f100) == 0x100, "sub_0x67baa90 rbp+0x100 field");
static_assert(offsetof(sub_67baa90_rbp, f108) == 0x108, "sub_0x67baa90 rbp+0x108 field");
static_assert(offsetof(sub_67baa90_rbp, f110) == 0x110, "sub_0x67baa90 rbp+0x110 field");
static_assert(offsetof(sub_67baa90_rbp, f118) == 0x118, "sub_0x67baa90 rbp+0x118 field");
// f50 is at rbp-0x50 (negative offset), not checkable with offsetof
static_assert(sizeof(sub_67baa90_rbp) >= 0x120, "sub_0x67baa90 rbp sizeof lower bound");

static_assert(offsetof(sub_67baa90_rsp, f20) == 0x20, "sub_0x67baa90 rsp+0x20 field");
static_assert(offsetof(sub_67baa90_rsp, f80) == 0x80, "sub_0x67baa90 rsp+0x80 field");
static_assert(sizeof(sub_67baa90_rsp) >= 0x81, "sub_0x67baa90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - derived from prologue and argument usage:
// rcx = self (this), rdx = arg2 (rbx), r8 = arg3 (r13), r9 = arg4 (rdi)
// Returns uintptr_t (rax)
uintptr_t sub_67baa90(void* self, void* arg2, void* arg3, void* arg4);

} // namespace native::helpers