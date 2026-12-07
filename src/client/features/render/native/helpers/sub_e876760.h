#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e876760, reverse-engineered from the disassembly
// of [0xe876760, 0xe8770a3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876760_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0xe8767e4:R)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 10,slot 11,slot 12,slot 13,slot 15,slot 16  (R/W cited: 0xe876797:R, 0xe8767cd:RW)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe87679b:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876760_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0xe8767a1:R, 0xe8768db:R)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xe8767ac:R, 0xe8768e7:R, 0xe876bca:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe876bb8:R, 0xe876bce:R)
    std::uint8_t f11;   // // +0x11: std::uint8_t R  (R/W cited: 0xe876bc0:R)
    std::uint8_t pad0x12[0x3e];   // +0x12..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0xe876af4:R, 0xe876b03:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R/W  (R/W cited: 0xe876b07:R, 0xe876b0b:W)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0xe876b0f:W)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0xe876b1b:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xe876b26:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876760_r13 {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0xe876c66:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876760_r15 {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 10,slot 11,slot 12,slot 16  (R/W cited: 0xe8767a5:W, 0xe876863:R, 0xe876894:R, 0xe876911:R, 0xe87692c:RW, 0xe876934:R, 0xe876937:W, 0xe8769bc:R, 0xe8769c0:W, 0xe876a12:R, 0xe876a48:R, 0xe876a9d:R, 0xe876aa0:W, 0xe876ad1:R, 0xe876afc:W, 0xe876b4e:R, 0xe876b79:R, 0xe876bbd:RW, 0xe876bfb:R, 0xe876c71:R, 0xe876cae:R, 0xe876d2d:R, 0xe876d4c:W, 0xe876d5d:W, 0xe876d97:W, 0xe876d9a:R, 0xe876dc3:R, 0xe876dcc:W, 0xe876dcf:R, 0xe876ef9:RW, 0xe876f16:R, 0xe876f30:W, 0xe876f37:W, 0xe877014:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe8767fc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0xe8767a8:R, 0xe876866:R, 0xe876897:R, 0xe876914:R, 0xe87693a:R, 0xe87693e:R, 0xe876992:R, 0xe8769c2:R, 0xe8769c6:R, 0xe876a22:R, 0xe876aa2:R, 0xe876aa6:R, 0xe876ad4:R, 0xe876aff:W, 0xe876bfe:R, 0xe876c74:R, 0xe876cb1:R, 0xe876d30:R, 0xe876d4f:W, 0xe876d65:R, 0xe876d7d:W, 0xe876d8d:R, 0xe876dd3:R, 0xe876f0b:R, 0xe876f28:R, 0xe876f33:W, 0xe876f3a:W, 0xe877029:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe876b86:R, 0xe876c2a:R, 0xe876c2f:W, 0xe876d53:W, 0xe876de3:R, 0xe876ded:W, 0xe876eea:R, 0xe876ef4:R, 0xe876f0f:R, 0xe876fe0:R, 0xe877034:W)
    // // +0x11: std::uint8_t R  (R/W cited: 0xe876b8b:R, 0xe876eef:R, 0xe876f00:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0xe876c34:R, 0xe876c38:W, 0xe876d57:W)
    // // +0x19: std::uint8_t R  (R/W cited: 0xe876d91:R, 0xe876dc6:R, 0xe876de7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0xe876c3c:W, 0xe876c4d:R, 0xe876cd6:W, 0xe876ce5:R, 0xe876d06:R)
    // // +0x27: std::uint8_t R  (R/W cited: 0xe876858:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: std::uint64_t R/W  (R/W cited: 0xe876c49:R, 0xe876cda:W, 0xe876ce9:R, 0xe876cfe:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0xe876c41:W, 0xe876ce1:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0xe876d19:W, 0xe876d61:R, 0xe876d79:R, 0xe876d89:R)
    // // +0x40: std::uint64_t R/W  (R/W cited: 0xe876d81:R, 0xe876d85:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f48;   // // +0x48: float R/W  (R/W cited: 0xe8768f8:R, 0xe876954:R, 0xe876958:R, 0xe8769d8:R, 0xe876abc:R, 0xe876ac3:W, 0xe876b62:R, 0xe876df8:R)
    std::uint8_t pad0x4c[0x4];   // +0x4c..+0x4f padding (no observed access)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R/W  (R/W cited: 0xe876ac6:W, 0xe876b4a:R, 0xe876b9e:R, 0xe876ed1:R, 0xe876f4c:R)
    // // +0x58: std::uint64_t R/RW  (R/W cited: 0xe876be2:R, 0xe876df1:R, 0xe876f2c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0xe876b31:R, 0xe876ba2:R, 0xe876ed5:R, 0xe876f3e:R)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe876b2d:R)
    std::uint8_t pad0x70[0x8];   // +0x70..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t R  (R/W cited: 0xe876b17:R, 0xe876b97:R, 0xe876ecc:R, 0xe876f42:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t R  (R/W cited: 0xe876b1f:R, 0xe876e25:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876760_rbp {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 10,slot 11,slot 12,slot 13,slot 15,slot 16  (R/W cited: 0xe876a5d:W, 0xe876a8c:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xe876aaa:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xe876b39:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0xe876848:W, 0xe877017:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xe876b70:R, 0xe876bf0:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xe876c26:W, 0xe876f20:W)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xe876a82:R, 0xe876a99:W)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0xe87684c:W, 0xe8768a9:R, 0xe87702d:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xe8768d3:W, 0xe876af8:W, 0xe876bec:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xe876918:W, 0xe87697e:R, 0xe876a18:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0xe8767e0:W, 0xe8768bf:R, 0xe87690d:R, 0xe87698e:R, 0xe876a0e:R, 0xe876a44:R, 0xe876fdc:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0xe876930:W, 0xe876974:R, 0xe8769b4:W, 0xe8769e5:R, 0xe876b51:W, 0xe876b7c:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t W  (R/W cited: 0xe876c09:W, 0xe876c7f:W, 0xe876cbc:W, 0xe876f7e:W, 0xe876fa6:W, 0xe876fb8:W, 0xe87707a:W)
    void* f68;   // // +0x68: void* R/W // vtable-call slot(s) slot 1,slot 14  (R/W cited: 0xe876946:W, 0xe8769ca:W, 0xe876ab2:W, 0xe876abf:R, 0xe876af0:R, 0xe876b58:R, 0xe876da1:R, 0xe876db0:R, 0xe876ec8:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0xe8767b0:W, 0xe8768eb:W, 0xe876942:W, 0xe876950:R, 0xe876962:R, 0xe8769b0:W, 0xe8769f7:R, 0xe876d15:W, 0xe876d75:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0xe876789:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t R/W  (R/W cited: 0xe876782:W, 0xe877038:R)
    std::uint8_t pad0x81[0xf];   // +0x81..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t R/W  (R/W cited: 0xe87677b:W, 0xe87703f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876760_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe877089:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe876773:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e876760_rcx, f0) == 0x0, "sub_0xe876760 rcx+0x0 field");
static_assert(offsetof(sub_e876760_rcx, f8) == 0x8, "sub_0xe876760 rcx+0x8 field");
static_assert(offsetof(sub_e876760_rcx, f10) == 0x10, "sub_0xe876760 rcx+0x10 field");
static_assert(sizeof(sub_e876760_rcx) >= 0x11, "sub_0xe876760 rcx sizeof lower bound");

static_assert(offsetof(sub_e876760_rdx, f0) == 0x0, "sub_0xe876760 rdx+0x0 field");
static_assert(offsetof(sub_e876760_rdx, f8) == 0x8, "sub_0xe876760 rdx+0x8 field");
static_assert(offsetof(sub_e876760_rdx, f10) == 0x10, "sub_0xe876760 rdx+0x10 field");
static_assert(offsetof(sub_e876760_rdx, f11) == 0x11, "sub_0xe876760 rdx+0x11 field");
static_assert(offsetof(sub_e876760_rdx, f50) == 0x50, "sub_0xe876760 rdx+0x50 field");
static_assert(offsetof(sub_e876760_rdx, f60) == 0x60, "sub_0xe876760 rdx+0x60 field");
static_assert(offsetof(sub_e876760_rdx, f70) == 0x70, "sub_0xe876760 rdx+0x70 field");
static_assert(offsetof(sub_e876760_rdx, f78) == 0x78, "sub_0xe876760 rdx+0x78 field");
static_assert(offsetof(sub_e876760_rdx, f80) == 0x80, "sub_0xe876760 rdx+0x80 field");
static_assert(sizeof(sub_e876760_rdx) >= 0x81, "sub_0xe876760 rdx sizeof lower bound");

static_assert(offsetof(sub_e876760_r13, f27) == 0x27, "sub_0xe876760 r13+0x27 field");
static_assert(sizeof(sub_e876760_r13) >= 0x28, "sub_0xe876760 r13 sizeof lower bound");

static_assert(offsetof(sub_e876760_r15, f0) == 0x0, "sub_0xe876760 r15+0x0 field");
static_assert(offsetof(sub_e876760_r15, f8) == 0x8, "sub_0xe876760 r15+0x8 field");
static_assert(offsetof(sub_e876760_r15, f10) == 0x10, "sub_0xe876760 r15+0x10 field");
static_assert(offsetof(sub_e876760_r15, f18) == 0x18, "sub_0xe876760 r15+0x18 field");
static_assert(offsetof(sub_e876760_r15, f20) == 0x20, "sub_0xe876760 r15+0x20 field");
static_assert(offsetof(sub_e876760_r15, f30) == 0x30, "sub_0xe876760 r15+0x30 field");
static_assert(offsetof(sub_e876760_r15, f38) == 0x38, "sub_0xe876760 r15+0x38 field");
static_assert(offsetof(sub_e876760_r15, f48) == 0x48, "sub_0xe876760 r15+0x48 field");
static_assert(offsetof(sub_e876760_r15, f50) == 0x50, "sub_0xe876760 r15+0x50 field");
static_assert(offsetof(sub_e876760_r15, f60) == 0x60, "sub_0xe876760 r15+0x60 field");
static_assert(offsetof(sub_e876760_r15, f68) == 0x68, "sub_0xe876760 r15+0x68 field");
static_assert(offsetof(sub_e876760_r15, f78) == 0x78, "sub_0xe876760 r15+0x78 field");
static_assert(offsetof(sub_e876760_r15, f80) == 0x80, "sub_0xe876760 r15+0x80 field");
static_assert(sizeof(sub_e876760_r15) >= 0x88, "sub_0xe876760 r15 sizeof lower bound");

static_assert(offsetof(sub_e876760_rbp, f0) == 0x0, "sub_0xe876760 rbp+0x0 field");
static_assert(offsetof(sub_e876760_rbp, f8) == 0x8, "sub_0xe876760 rbp+0x8 field");
static_assert(offsetof(sub_e876760_rbp, f10) == 0x10, "sub_0xe876760 rbp+0x10 field");
static_assert(offsetof(sub_e876760_rbp, f18) == 0x18, "sub_0xe876760 rbp+0x18 field");
static_assert(offsetof(sub_e876760_rbp, f20) == 0x20, "sub_0xe876760 rbp+0x20 field");
static_assert(offsetof(sub_e876760_rbp, f28) == 0x28, "sub_0xe876760 rbp+0x28 field");
static_assert(offsetof(sub_e876760_rbp, f30) == 0x30, "sub_0xe876760 rbp+0x30 field");
static_assert(offsetof(sub_e876760_rbp, f38) == 0x38, "sub_0xe876760 rbp+0x38 field");
static_assert(offsetof(sub_e876760_rbp, f40) == 0x40, "sub_0xe876760 rbp+0x40 field");
static_assert(offsetof(sub_e876760_rbp, f48) == 0x48, "sub_0xe876760 rbp+0x48 field");
static_assert(offsetof(sub_e876760_rbp, f50) == 0x50, "sub_0xe876760 rbp+0x50 field");
static_assert(offsetof(sub_e876760_rbp, f58) == 0x58, "sub_0xe876760 rbp+0x58 field");
static_assert(offsetof(sub_e876760_rbp, f60) == 0x60, "sub_0xe876760 rbp+0x60 field");
static_assert(offsetof(sub_e876760_rbp, f68) == 0x68, "sub_0xe876760 rbp+0x68 field");
static_assert(offsetof(sub_e876760_rbp, f70) == 0x70, "sub_0xe876760 rbp+0x70 field");
static_assert(offsetof(sub_e876760_rbp, f78) == 0x78, "sub_0xe876760 rbp+0x78 field");
static_assert(offsetof(sub_e876760_rbp, f80) == 0x80, "sub_0xe876760 rbp+0x80 field");
static_assert(offsetof(sub_e876760_rbp, f90) == 0x90, "sub_0xe876760 rbp+0x90 field");
static_assert(sizeof(sub_e876760_rbp) >= 0x91, "sub_0xe876760 rbp sizeof lower bound");

static_assert(offsetof(sub_e876760_rsp, f20) == 0x20, "sub_0xe876760 rsp+0x20 field");
static_assert(offsetof(sub_e876760_rsp, f80) == 0x80, "sub_0xe876760 rsp+0x80 field");
static_assert(sizeof(sub_e876760_rsp) >= 0x81, "sub_0xe876760 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = container (vector: begin at +0x0, end at +0x8,
// capacity at +0x10), rdx = source element (0x88 bytes). No meaningful return value (ret
// with rax unspecified), so void. Prologue at 0xe876760 pushes rbp/r15/r14/r13.
void sub_e876760(void* self, const void* value);

} // namespace native::helpers
