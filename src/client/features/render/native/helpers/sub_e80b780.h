#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80b780, reverse-engineered from the disassembly
// of [0xe80b780, 0xe80bc85), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b780_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 9,slot 11,slot 15,slot 20,slot 21,slot 26,slot 27  (R/W cited: 0xe80b7dd:R, 0xe80b84b:R, 0xe80b88f:R, 0xe80b93e:R, 0xe80ba38:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 9,slot 91,slot 92,slot 128,slot 13291,slot 13300  (R/W cited: 0xe80b860:R, 0xe80b914:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 9,slot 91,slot 92,slot 13291  (R/W cited: 0xe80bb28:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xe80b80f:R)
    std::uint8_t pad0x19[0x2f];   // +0x19..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 26  (R/W cited: 0xe80baa2:W, 0xe80bb07:W, 0xe80bb14:W, 0xe80bb41:R, 0xe80bb5b:R)
    std::uint8_t pad0x50[0x288];   // +0x50..+0x2d7 padding (no observed access)
    void* f2d8;   // // +0x2d8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 9,slot 91,slot 92,slot 128,slot 13291,slot 13300  (R/W cited: 0xe80b7ef:R, 0xe80b844:R, 0xe80bbe6:R)
    void* f2e0;   // // +0x2e0: void* R // vtable-call slot(s) slot 26  (R/W cited: 0xe80b871:R, 0xe80b920:R, 0xe80bbf0:R)
    std::uint8_t pad0x2e8[0x118];   // +0x2e8..+0x3ff padding (no observed access)
    void* f400;   // // +0x400: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 6,slot 9,slot 91,slot 92,slot 128,slot 13291,slot 13300  (R/W cited: 0xe80b7d6:R, 0xe80b888:R, 0xe80b937:R, 0xe80ba17:R, 0xe80bb21:R)
    std::uint8_t pad0x408[0x19b50];   // +0x408..+0x19f57 padding (no observed access)
    void* f19f58;   // // +0x19f58: void* R/W // vtable-call slot(s) slot 91,slot 92,slot 13291  (R/W cited: 0xe80b7cf:W, 0xe80bb64:R, 0xe80bbfc:R)
    std::uint8_t pad0x19f60[0x18];   // +0x19f60..+0x19f77 padding (no observed access)
    std::uint32_t f19f78;   // // +0x19f78: std::uint32_t R  (R/W cited: 0xe80b9b2:R)
    std::uint32_t f19f7c;   // // +0x19f7c: std::uint32_t R  (R/W cited: 0xe80b9c3:R)
    std::uint32_t f19f80;   // // +0x19f80: std::uint32_t R  (R/W cited: 0xe80b8bc:R, 0xe80b964:R)
    std::uint8_t pad0x19f84[0x14];   // +0x19f84..+0x19f97 padding (no observed access)
    std::uint32_t f19f98;   // // +0x19f98: std::uint32_t R  (R/W cited: 0xe80b8e3:R, 0xe80b987:R)
    std::uint8_t pad0x19f9c[0x4];   // +0x19f9c..+0x19f9f padding (no observed access)
    void* f19fa0;   // // +0x19fa0: void* R  (R/W cited: 0xe80b9a0:R, 0xe80b9e2:R)  [type corrected: compared as dword in listing]
    std::uint8_t pad0x19fa8[0x4];   // +0x19fa8..+0x19fab padding (no observed access)
    std::uint32_t f19fac;   // // +0x19fac: std::uint32_t R  (R/W cited: 0xe80b7fd:R)
    std::uint8_t pad0x19fb0[0xc7d6e8];   // +0x19fb0..+0xc97697 padding (no observed access)
    std::uint8_t fc97698;   // // +0xc97698: std::uint8_t R  (R/W cited: 0xe80bbb8:R)
    std::uint8_t pad0xc97699[0x31bcf];   // +0xc97699..+0xcc9267 padding (no observed access)
    std::uint8_t fcc9268;   // // +0xcc9268: std::uint8_t R  (R/W cited: 0xe80b7c3:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b780_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] RW/W  (R/W cited: 0xe80b8b9:W, 0xe80b90c:RW, 0xe80b961:W)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 11,slot 20,slot 21,slot 26,slot 27  (R/W cited: 0xe80b84e:R)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 21,slot 26  (R/W cited: 0xe80ba95:R)
    std::uint8_t pad0x60[0x18];   // +0x60..+0x77 padding (no observed access)
    void* f78;   // // +0x78: void* R // vtable-call slot(s) slot 9,slot 11,slot 20,slot 21,slot 26,slot 27  (R/W cited: 0xe80b7e0:R)
    std::uint8_t pad0x80[0x20];   // +0x80..+0x9f padding (no observed access)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 11,slot 20,slot 21,slot 26,slot 27  (R/W cited: 0xe80b892:R, 0xe80b941:R)
    void* fa8;   // // +0xa8: void* R // vtable-call slot(s) slot 26  (R/W cited: 0xe80bb48:R)
    std::uint8_t pad0xb0[0x20];   // +0xb0..+0xcf padding (no observed access)
    void* fd0;   // // +0xd0: void* R // vtable-call slot(s) slot 26  (R/W cited: 0xe80bb9e:R, 0xe80bc2a:R)
    void* fd8;   // // +0xd8: void* R // vtable-call slot(s) slot 11,slot 21,slot 26  (R/W cited: 0xe80ba3b:R)
    std::uint8_t pad0xe0[0x7785ff1b];   // +0xe0..+0x7785fffa padding (no observed access)
    std::uint8_t f7785fffb;   // // +0x7785fffb: std::uint8_t R  (R/W cited: 0xe80babd:R)
    std::uint8_t pad0x7785fffc[0x3f79c];   // +0x7785fffc..+0x7789f797 padding (no observed access)
    std::uint8_t f7789f798;   // // +0x7789f798: std::uint8_t R  (R/W cited: 0xe80bad6:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b780_rbx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe80b8f0:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b780_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 11,slot 21,slot 26  (R/W cited: 0xe80ba92:R, 0xe80bb45:R, 0xe80bb9b:R, 0xe80bc27:R)
    std::uint8_t pad0x08[0x28];   // +0x08..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 91,slot 92,slot 13291  (R/W cited: 0xe80bb97:R, 0xe80bc23:R)
    std::uint8_t pad0x38[0x19f50];   // +0x38..+0x19f87 padding (no observed access)
    std::uint32_t f19f88;   // // +0x19f88: std::uint32_t R/W  (R/W cited: 0xe80baaf:R, 0xe80bafb:W)
    std::uint8_t f19f8c;   // // +0x19f8c: std::uint8_t W  (R/W cited: 0xe80bb01:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80b780_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe80ba68:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe80ba63:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xe80ba56:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xe80ba4a:W)
    std::uint8_t pad0x39[0xf];   // +0x39..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xe80b828:R, 0xe80b840:W, 0xe80b902:R, 0xe80b910:W, 0xe80b996:W, 0xe80ba6d:R, 0xe80ba87:R, 0xe80bc03:W, 0xe80bc31:R)
    // // +0x4c: std::uint8_t W  (R/W cited: 0xe80b8d1:W, 0xe80b979:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0xe80b8b4:R, 0xe80b95c:R, 0xe80b9ad:W, 0xe80bc0c:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xe80b9be:W, 0xe80bc16:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint32_t f60;   // // +0x60: std::uint32_t W  (R/W cited: 0xe80b9cf:W, 0xe80bc1b:W)
    std::uint8_t f64;   // // +0x64: std::uint8_t W  (R/W cited: 0xe80b9dd:W)
    std::uint8_t pad0x65[0x7];   // +0x65..+0x6b padding (no observed access)
    std::uint8_t f6c;   // // +0x6c: std::uint8_t W  (R/W cited: 0xe80b9e9:W)
    std::uint8_t pad0x6d[0x7];   // +0x6d..+0x73 padding (no observed access)
    std::uint8_t f74;   // // +0x74: std::uint8_t W  (R/W cited: 0xe80b9f8:W)
    std::uint8_t pad0x75[0xb];   // +0x75..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 6  (R/W cited: 0xe80b864:R, 0xe80b880:R, 0xe80b8fa:R, 0xe80b92f:R, 0xe80ba1e:W, 0xe80ba42:R, 0xe80ba7f:R, 0xe80bb2c:R, 0xe80bb39:R, 0xe80bb6b:W, 0xe80bba5:R)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xe80bb77:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0xe80bb84:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint32_t f98;   // // +0x98: std::uint32_t W  (R/W cited: 0xe80bb8c:W)
    std::uint8_t pad0x9c[0x8];   // +0x9c..+0xa3 padding (no observed access)
    std::uint8_t fa4;   // // +0xa4: std::uint8_t R/W  (R/W cited: 0xe80ba07:W, 0xe80ba5b:R)
    std::uint8_t pad0xa5[0x7];   // +0xa5..+0xab padding (no observed access)
    std::uint8_t fac;   // // +0xac: std::uint8_t W  (R/W cited: 0xe80ba0f:W)
    std::uint8_t pad0xad[0xb];   // +0xad..+0xb7 padding (no observed access)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R/W  (R/W cited: 0xe80b7aa:W, 0xe80bc41:R, 0xe80bc74:R)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R/W  (R/W cited: 0xe80b793:W, 0xe80bc58:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80b780_rcx, f0) == 0x0, "sub_0xe80b780 rcx+0x0 field");
static_assert(offsetof(sub_e80b780_rcx, f8) == 0x8, "sub_0xe80b780 rcx+0x8 field");
static_assert(offsetof(sub_e80b780_rcx, f10) == 0x10, "sub_0xe80b780 rcx+0x10 field");
static_assert(offsetof(sub_e80b780_rcx, f18) == 0x18, "sub_0xe80b780 rcx+0x18 field");
static_assert(offsetof(sub_e80b780_rcx, f48) == 0x48, "sub_0xe80b780 rcx+0x48 field");
static_assert(offsetof(sub_e80b780_rcx, f2d8) == 0x2d8, "sub_0xe80b780 rcx+0x2d8 field");
static_assert(offsetof(sub_e80b780_rcx, f2e0) == 0x2e0, "sub_0xe80b780 rcx+0x2e0 field");
static_assert(offsetof(sub_e80b780_rcx, f400) == 0x400, "sub_0xe80b780 rcx+0x400 field");
static_assert(offsetof(sub_e80b780_rcx, f19f58) == 0x19f58, "sub_0xe80b780 rcx+0x19f58 field");
static_assert(offsetof(sub_e80b780_rcx, f19f78) == 0x19f78, "sub_0xe80b780 rcx+0x19f78 field");
static_assert(offsetof(sub_e80b780_rcx, f19f7c) == 0x19f7c, "sub_0xe80b780 rcx+0x19f7c field");
static_assert(offsetof(sub_e80b780_rcx, f19f80) == 0x19f80, "sub_0xe80b780 rcx+0x19f80 field");
static_assert(offsetof(sub_e80b780_rcx, f19f98) == 0x19f98, "sub_0xe80b780 rcx+0x19f98 field");
static_assert(offsetof(sub_e80b780_rcx, f19fa0) == 0x19fa0, "sub_0xe80b780 rcx+0x19fa0 field");
static_assert(offsetof(sub_e80b780_rcx, f19fac) == 0x19fac, "sub_0xe80b780 rcx+0x19fac field");
static_assert(offsetof(sub_e80b780_rcx, fc97698) == 0xc97698, "sub_0xe80b780 rcx+0xc97698 field");
static_assert(offsetof(sub_e80b780_rcx, fcc9268) == 0xcc9268, "sub_0xe80b780 rcx+0xcc9268 field");
static_assert(sizeof(sub_e80b780_rcx) >= 0xcc9269, "sub_0xe80b780 rcx sizeof lower bound");

static_assert(offsetof(sub_e80b780_rax, f0) == 0x0, "sub_0xe80b780 rax+0x0 field");
static_assert(offsetof(sub_e80b780_rax, f48) == 0x48, "sub_0xe80b780 rax+0x48 field");
static_assert(offsetof(sub_e80b780_rax, f58) == 0x58, "sub_0xe80b780 rax+0x58 field");
static_assert(offsetof(sub_e80b780_rax, f78) == 0x78, "sub_0xe80b780 rax+0x78 field");
static_assert(offsetof(sub_e80b780_rax, fa0) == 0xa0, "sub_0xe80b780 rax+0xa0 field");
static_assert(offsetof(sub_e80b780_rax, fa8) == 0xa8, "sub_0xe80b780 rax+0xa8 field");
static_assert(offsetof(sub_e80b780_rax, fd0) == 0xd0, "sub_0xe80b780 rax+0xd0 field");
static_assert(offsetof(sub_e80b780_rax, fd8) == 0xd8, "sub_0xe80b780 rax+0xd8 field");
static_assert(offsetof(sub_e80b780_rax, f7785fffb) == 0x7785fffb, "sub_0xe80b780 rax+0x7785fffb field");
static_assert(offsetof(sub_e80b780_rax, f7789f798) == 0x7789f798, "sub_0xe80b780 rax+0x7789f798 field");
static_assert(sizeof(sub_e80b780_rax) >= 0x7789f799, "sub_0xe80b780 rax sizeof lower bound");

static_assert(offsetof(sub_e80b780_rbx, f0) == 0x0, "sub_0xe80b780 rbx+0x0 field");
static_assert(sizeof(sub_e80b780_rbx) >= 0x8, "sub_0xe80b780 rbx sizeof lower bound");

static_assert(offsetof(sub_e80b780_rdi, f0) == 0x0, "sub_0xe80b780 rdi+0x0 field");
static_assert(offsetof(sub_e80b780_rdi, f30) == 0x30, "sub_0xe80b780 rdi+0x30 field");
static_assert(offsetof(sub_e80b780_rdi, f19f88) == 0x19f88, "sub_0xe80b780 rdi+0x19f88 field");
static_assert(offsetof(sub_e80b780_rdi, f19f8c) == 0x19f8c, "sub_0xe80b780 rdi+0x19f8c field");
static_assert(sizeof(sub_e80b780_rdi) >= 0x19f8d, "sub_0xe80b780 rdi sizeof lower bound");

static_assert(offsetof(sub_e80b780_rsp, f20) == 0x20, "sub_0xe80b780 rsp+0x20 field");
static_assert(offsetof(sub_e80b780_rsp, f28) == 0x28, "sub_0xe80b780 rsp+0x28 field");
static_assert(offsetof(sub_e80b780_rsp, f30) == 0x30, "sub_0xe80b780 rsp+0x30 field");
static_assert(offsetof(sub_e80b780_rsp, f38) == 0x38, "sub_0xe80b780 rsp+0x38 field");
static_assert(offsetof(sub_e80b780_rsp, f48) == 0x48, "sub_0xe80b780 rsp+0x48 field");
static_assert(offsetof(sub_e80b780_rsp, f50) == 0x50, "sub_0xe80b780 rsp+0x50 field");
static_assert(offsetof(sub_e80b780_rsp, f58) == 0x58, "sub_0xe80b780 rsp+0x58 field");
static_assert(offsetof(sub_e80b780_rsp, f60) == 0x60, "sub_0xe80b780 rsp+0x60 field");
static_assert(offsetof(sub_e80b780_rsp, f64) == 0x64, "sub_0xe80b780 rsp+0x64 field");
static_assert(offsetof(sub_e80b780_rsp, f6c) == 0x6c, "sub_0xe80b780 rsp+0x6c field");
static_assert(offsetof(sub_e80b780_rsp, f74) == 0x74, "sub_0xe80b780 rsp+0x74 field");
static_assert(offsetof(sub_e80b780_rsp, f80) == 0x80, "sub_0xe80b780 rsp+0x80 field");
static_assert(offsetof(sub_e80b780_rsp, f88) == 0x88, "sub_0xe80b780 rsp+0x88 field");
static_assert(offsetof(sub_e80b780_rsp, f90) == 0x90, "sub_0xe80b780 rsp+0x90 field");
static_assert(offsetof(sub_e80b780_rsp, f98) == 0x98, "sub_0xe80b780 rsp+0x98 field");
static_assert(offsetof(sub_e80b780_rsp, fa4) == 0xa4, "sub_0xe80b780 rsp+0xa4 field");
static_assert(offsetof(sub_e80b780_rsp, fac) == 0xac, "sub_0xe80b780 rsp+0xac field");
static_assert(offsetof(sub_e80b780_rsp, fb8) == 0xb8, "sub_0xe80b780 rsp+0xb8 field");
static_assert(offsetof(sub_e80b780_rsp, fc0) == 0xc0, "sub_0xe80b780 rsp+0xc0 field");
static_assert(sizeof(sub_e80b780_rsp) >= 0xc1, "sub_0xe80b780 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe80b780  push r15; 0xe80b782  push r14; 0xe80b784  push r13; 0xe80b786  push r12
// 0xe80b79b  mov ebp,edx (second x64 argument); 0xe80b813  test bpl,bpl
uintptr_t sub_e80b780(void* self, uint32_t flags);

} // namespace native::helpers
