#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676c7d0, reverse-engineered from the disassembly
// of [0x676c7d0, 0x676cedd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x676c869:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x676c88e:R, 0x676c8fb:R, 0x676c971:R, 0x676c9ac:R, 0x676ca42:R, 0x676ca85:R, 0x676cace:R, 0x676cafb:R, 0x676cb3d:R, 0x676cb70:R, 0x676cbb2:R, 0x676cbec:R, 0x676cc35:R, 0x676cc6a:R, 0x676ccac:R, 0x676ccd7:R, 0x676cd19:R, 0x676cd52:R, 0x676cd94:R, 0x676cdc6:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x676c91d:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x676c927:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x676c931:R, 0x676c93f:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x676c920:W, 0x676c9d4:R, 0x676c9d7:W, 0x676caa7:R, 0x676caaa:W, 0x676cc0e:R, 0x676cc11:W, 0x676cdec:W)
    // // +0x08: std::uint8_t R/W  (R/W cited: 0x676c923:R, 0x676cdf9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x676c9ce:R, 0x676c9d1:W, 0x676cde8:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R/W  (R/W cited: 0x676c9da:R, 0x676c9de:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R/W  (R/W cited: 0x676c9e1:R, 0x676c9e6:W)
    float f1c;   // // +0x1c: float R/W  (R/W cited: 0x676c9eb:R, 0x676c9f0:W)
    float f20;   // // +0x20: float R/W  (R/W cited: 0x676c9f5:R, 0x676c9fa:W)
    float f24;   // // +0x24: float R/W  (R/W cited: 0x676c9ff:R, 0x676ca04:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x676ca09:R, 0x676ca15:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x676ca0d:R, 0x676ca19:W)
    // // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x676ca11:R, 0x676ca1d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x676c938:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676ce2c:R, 0x676ce6e:R, 0x676cebd:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676ce80:R, 0x676ce9c:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x676c86c:R, 0x676c891:R, 0x676c8fe:R, 0x676c974:R, 0x676c9af:R, 0x676ca45:R, 0x676ca88:R, 0x676cad1:R, 0x676cafe:R, 0x676cb40:R, 0x676cb73:R, 0x676cbb5:R, 0x676cbef:R, 0x676cc38:R, 0x676cc6d:R, 0x676ccaf:R, 0x676ccda:R, 0x676cd1c:R, 0x676cd55:R, 0x676cd97:R, 0x676cdc9:R, 0x676ce2f:R, 0x676ce71:R, 0x676ce84:R, 0x676cec0:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x676cb9e:R, 0x676cbd3:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676cb82:R, 0x676cb95:W, 0x676cbdb:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x676cb89:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x676cc98:R, 0x676ccbe:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    void* f308;   // // +0x308: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676cc7c:R, 0x676cc8f:W, 0x676ccc6:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x676cc83:R)
    std::uint8_t pad0x311[0x25f];   // +0x311..+0x56f padding (no observed access)
    std::uint32_t f570;   // // +0x570: std::uint32_t R  (R/W cited: 0x676cd80:R, 0x676cdad:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding (no observed access)
    void* f578;   // // +0x578: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676cd64:R, 0x676cd77:W, 0x676cdb5:R)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x676cd6b:R)
    std::uint8_t pad0x581[0x7];   // +0x581..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x676ce52:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x676cdd8:R, 0x676ce08:RW, 0x676ce4c:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x676cddf:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x676c85b:R, 0x676c8ad:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x676c8a7:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x676c8c2:R, 0x676c8df:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x676c8d9:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x676cc1e:R, 0x676cc55:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    void* f698;   // // +0x698: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676cbfe:R, 0x676cc14:RW, 0x676cc4f:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x676cc05:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x676cb29:R, 0x676cb57:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    void* f6e0;   // // +0x6e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676cb0d:R, 0x676cb20:W, 0x676cb5f:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x676cb14:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x676ca2b:R, 0x676ca62:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    void* f758;   // // +0x758: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676c9be:R, 0x676ca21:RW, 0x676ca5c:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x676c9c5:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x676c957:R, 0x676c989:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x676c90d:R, 0x676c94a:RW, 0x676c983:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x676c914:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x676c831:R, 0x676c846:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x676c840:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x676cd05:R, 0x676cd39:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    void* f890;   // // +0x890: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676cce9:R, 0x676ccfc:W, 0x676cd41:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x676ccf0:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x676cab7:R, 0x676cae6:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* f8a8;   // // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676ca97:R, 0x676caad:RW, 0x676cae0:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x676ca9e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x676c819:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x676c815:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x676c811:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x676c80d:W, 0x676cccc:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x676c809:W)
    // // +0x46: std::uint8_t W  (R/W cited: 0x676cbe1:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x676c805:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x676c801:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x676c878:W, 0x676c895:R, 0x676c90a:W, 0x676c978:R, 0x676c9bb:W, 0x676ca49:R, 0x676ca94:W, 0x676cad5:R, 0x676cb0a:W, 0x676cb44:R, 0x676cb7f:W, 0x676cbb9:R, 0x676cbfb:W, 0x676cc3c:R, 0x676cc79:W, 0x676ccb3:R, 0x676cce6:W, 0x676cd20:R, 0x676cd61:W, 0x676cd9b:R, 0x676cdd5:W, 0x676ce33:R, 0x676ce7d:W, 0x676cec4:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x676c7e5:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x676c8a0:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x676c98f:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x676ca68:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x676cbc4:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x676cda6:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676c7d0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x676c7dd:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676c7d0_rcx, f0) == 0x0, "sub_0x676c7d0 rcx+0x0 field");
static_assert(sizeof(sub_676c7d0_rcx) >= 0x8, "sub_0x676c7d0 rcx sizeof lower bound");

static_assert(offsetof(sub_676c7d0_rdx, f0) == 0x0, "sub_0x676c7d0 rdx+0x0 field");
static_assert(sizeof(sub_676c7d0_rdx) >= 0x8, "sub_0x676c7d0 rdx sizeof lower bound");

static_assert(offsetof(sub_676c7d0_r8, f0) == 0x0, "sub_0x676c7d0 r8+0x0 field");
static_assert(offsetof(sub_676c7d0_r8, f8) == 0x8, "sub_0x676c7d0 r8+0x8 field");
static_assert(offsetof(sub_676c7d0_r8, f80) == 0x80, "sub_0x676c7d0 r8+0x80 field");
static_assert(sizeof(sub_676c7d0_r8) >= 0x88, "sub_0x676c7d0 r8 sizeof lower bound");

static_assert(offsetof(sub_676c7d0_r9, f0) == 0x0, "sub_0x676c7d0 r9+0x0 field");
static_assert(offsetof(sub_676c7d0_r9, f10) == 0x10, "sub_0x676c7d0 r9+0x10 field");
static_assert(offsetof(sub_676c7d0_r9, f14) == 0x14, "sub_0x676c7d0 r9+0x14 field");
static_assert(offsetof(sub_676c7d0_r9, f18) == 0x18, "sub_0x676c7d0 r9+0x18 field");
static_assert(offsetof(sub_676c7d0_r9, f1c) == 0x1c, "sub_0x676c7d0 r9+0x1c field");
static_assert(offsetof(sub_676c7d0_r9, f20) == 0x20, "sub_0x676c7d0 r9+0x20 field");
static_assert(offsetof(sub_676c7d0_r9, f24) == 0x24, "sub_0x676c7d0 r9+0x24 field");
static_assert(offsetof(sub_676c7d0_r9, f28) == 0x28, "sub_0x676c7d0 r9+0x28 field");
static_assert(offsetof(sub_676c7d0_r9, f38) == 0x38, "sub_0x676c7d0 r9+0x38 field");
static_assert(offsetof(sub_676c7d0_r9, f80) == 0x80, "sub_0x676c7d0 r9+0x80 field");
static_assert(sizeof(sub_676c7d0_r9) >= 0x81, "sub_0x676c7d0 r9 sizeof lower bound");

static_assert(offsetof(sub_676c7d0_rax, f0) == 0x0, "sub_0x676c7d0 rax+0x0 field");
static_assert(offsetof(sub_676c7d0_rax, f8) == 0x8, "sub_0x676c7d0 rax+0x8 field");
static_assert(offsetof(sub_676c7d0_rax, f10) == 0x10, "sub_0x676c7d0 rax+0x10 field");
static_assert(offsetof(sub_676c7d0_rax, f1f8) == 0x1f8, "sub_0x676c7d0 rax+0x1f8 field");
static_assert(offsetof(sub_676c7d0_rax, f200) == 0x200, "sub_0x676c7d0 rax+0x200 field");
static_assert(offsetof(sub_676c7d0_rax, f208) == 0x208, "sub_0x676c7d0 rax+0x208 field");
static_assert(offsetof(sub_676c7d0_rax, f300) == 0x300, "sub_0x676c7d0 rax+0x300 field");
static_assert(offsetof(sub_676c7d0_rax, f308) == 0x308, "sub_0x676c7d0 rax+0x308 field");
static_assert(offsetof(sub_676c7d0_rax, f310) == 0x310, "sub_0x676c7d0 rax+0x310 field");
static_assert(offsetof(sub_676c7d0_rax, f570) == 0x570, "sub_0x676c7d0 rax+0x570 field");
static_assert(offsetof(sub_676c7d0_rax, f578) == 0x578, "sub_0x676c7d0 rax+0x578 field");
static_assert(offsetof(sub_676c7d0_rax, f580) == 0x580, "sub_0x676c7d0 rax+0x580 field");
static_assert(offsetof(sub_676c7d0_rax, f588) == 0x588, "sub_0x676c7d0 rax+0x588 field");
static_assert(offsetof(sub_676c7d0_rax, f590) == 0x590, "sub_0x676c7d0 rax+0x590 field");
static_assert(offsetof(sub_676c7d0_rax, f598) == 0x598, "sub_0x676c7d0 rax+0x598 field");
static_assert(offsetof(sub_676c7d0_rax, f648) == 0x648, "sub_0x676c7d0 rax+0x648 field");
static_assert(offsetof(sub_676c7d0_rax, f650) == 0x650, "sub_0x676c7d0 rax+0x650 field");
static_assert(offsetof(sub_676c7d0_rax, f660) == 0x660, "sub_0x676c7d0 rax+0x660 field");
static_assert(offsetof(sub_676c7d0_rax, f668) == 0x668, "sub_0x676c7d0 rax+0x668 field");
static_assert(offsetof(sub_676c7d0_rax, f690) == 0x690, "sub_0x676c7d0 rax+0x690 field");
static_assert(offsetof(sub_676c7d0_rax, f698) == 0x698, "sub_0x676c7d0 rax+0x698 field");
static_assert(offsetof(sub_676c7d0_rax, f6a0) == 0x6a0, "sub_0x676c7d0 rax+0x6a0 field");
static_assert(offsetof(sub_676c7d0_rax, f6d8) == 0x6d8, "sub_0x676c7d0 rax+0x6d8 field");
static_assert(offsetof(sub_676c7d0_rax, f6e0) == 0x6e0, "sub_0x676c7d0 rax+0x6e0 field");
static_assert(offsetof(sub_676c7d0_rax, f6e8) == 0x6e8, "sub_0x676c7d0 rax+0x6e8 field");
static_assert(offsetof(sub_676c7d0_rax, f750) == 0x750, "sub_0x676c7d0 rax+0x750 field");
static_assert(offsetof(sub_676c7d0_rax, f758) == 0x758, "sub_0x676c7d0 rax+0x758 field");
static_assert(offsetof(sub_676c7d0_rax, f760) == 0x760, "sub_0x676c7d0 rax+0x760 field");
static_assert(offsetof(sub_676c7d0_rax, f768) == 0x768, "sub_0x676c7d0 rax+0x768 field");
static_assert(offsetof(sub_676c7d0_rax, f770) == 0x770, "sub_0x676c7d0 rax+0x770 field");
static_assert(offsetof(sub_676c7d0_rax, f778) == 0x778, "sub_0x676c7d0 rax+0x778 field");
static_assert(offsetof(sub_676c7d0_rax, f780) == 0x780, "sub_0x676c7d0 rax+0x780 field");
static_assert(offsetof(sub_676c7d0_rax, f788) == 0x788, "sub_0x676c7d0 rax+0x788 field");
static_assert(offsetof(sub_676c7d0_rax, f888) == 0x888, "sub_0x676c7d0 rax+0x888 field");
static_assert(offsetof(sub_676c7d0_rax, f890) == 0x890, "sub_0x676c7d0 rax+0x890 field");
static_assert(offsetof(sub_676c7d0_rax, f898) == 0x898, "sub_0x676c7d0 rax+0x898 field");
static_assert(offsetof(sub_676c7d0_rax, f8a0) == 0x8a0, "sub_0x676c7d0 rax+0x8a0 field");
static_assert(offsetof(sub_676c7d0_rax, f8a8) == 0x8a8, "sub_0x676c7d0 rax+0x8a8 field");
static_assert(offsetof(sub_676c7d0_rax, f8b0) == 0x8b0, "sub_0x676c7d0 rax+0x8b0 field");
static_assert(sizeof(sub_676c7d0_rax) >= 0x8b1, "sub_0x676c7d0 rax sizeof lower bound");

static_assert(offsetof(sub_676c7d0_rbp, f0) == 0x0, "sub_0x676c7d0 rbp+0x0 field");
static_assert(offsetof(sub_676c7d0_rbp, f10) == 0x10, "sub_0x676c7d0 rbp+0x10 field");
static_assert(offsetof(sub_676c7d0_rbp, f20) == 0x20, "sub_0x676c7d0 rbp+0x20 field");
static_assert(offsetof(sub_676c7d0_rbp, f30) == 0x30, "sub_0x676c7d0 rbp+0x30 field");
static_assert(offsetof(sub_676c7d0_rbp, f40) == 0x40, "sub_0x676c7d0 rbp+0x40 field");
static_assert(offsetof(sub_676c7d0_rbp, f50) == 0x50, "sub_0x676c7d0 rbp+0x50 field");
static_assert(offsetof(sub_676c7d0_rbp, f60) == 0x60, "sub_0x676c7d0 rbp+0x60 field");
static_assert(offsetof(sub_676c7d0_rbp, f77) == 0x77, "sub_0x676c7d0 rbp+0x77 field");
static_assert(offsetof(sub_676c7d0_rbp, f78) == 0x78, "sub_0x676c7d0 rbp+0x78 field");
static_assert(offsetof(sub_676c7d0_rbp, fd0) == 0xd0, "sub_0x676c7d0 rbp+0xd0 field");
static_assert(offsetof(sub_676c7d0_rbp, fd8) == 0xd8, "sub_0x676c7d0 rbp+0xd8 field");
static_assert(offsetof(sub_676c7d0_rbp, fe0) == 0xe0, "sub_0x676c7d0 rbp+0xe0 field");
static_assert(offsetof(sub_676c7d0_rbp, fe8) == 0xe8, "sub_0x676c7d0 rbp+0xe8 field");
static_assert(offsetof(sub_676c7d0_rbp, ff0) == 0xf0, "sub_0x676c7d0 rbp+0xf0 field");
static_assert(sizeof(sub_676c7d0_rbp) >= 0xf8, "sub_0x676c7d0 rbp sizeof lower bound");

static_assert(offsetof(sub_676c7d0_rsp, f80) == 0x80, "sub_0x676c7d0 rsp+0x80 field");
static_assert(sizeof(sub_676c7d0_rsp) >= 0x81, "sub_0x676c7d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue:
//   rcx = self   -> passed to sub_5aba5c0
//   rdx = a2     -> copied to r14
//   r8  = a3     -> copied to rbx
//   r9  = a4     -> copied to rdi
//   return       -> RAX (pointer returned by the final memcpy/sub_5aba6d0 path)
void* sub_676c7d0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers