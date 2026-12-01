#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c29f820, reverse-engineered from the disassembly
// of [0xc29f820, 0xc29ff08), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0xc29f843:R, 0xc29f8ac:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_rdx {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9  (R/W cited: 0xc29fa99:R, 0xc29fafd:W, 0xc29fb8e:R, 0xc29fbc4:R, 0xc29fc2c:R, 0xc29fc3e:R, 0xc29fcae:RW, 0xc29fcb9:R, 0xc29fcf5:W, 0xc29fd5b:R, 0xc29fd89:R, 0xc29fdb3:W, 0xc29fe12:R, 0xc29fe15:R, 0xc29fe27:R, 0xc29fe3b:RW, 0xc29fe47:R, 0xc29fe57:RW, 0xc29fe6c:RW, 0xc29fe75:R, 0xc29fe85:RW)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc29fb20:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9  (R/W cited: 0xc29fa10:R, 0xc29fa95:R, 0xc29fb91:R, 0xc29fbc7:R, 0xc29fcbc:R, 0xc29fcea:W, 0xc29fd6e:R, 0xc29fd8c:R, 0xc29fda8:W, 0xc29fdd3:RW, 0xc29fe0c:RW, 0xc29fe2a:R, 0xc29fe5f:R, 0xc29fe8d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc29fe21:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xc29fa9c:R, 0xc29fd27:W, 0xc29fd3a:R, 0xc29fdc4:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0xc29fd2b:W, 0xc29fdcb:W, 0xc29fdd7:W)
    // // +0x20: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7,slot 9,slot 11  (R/W cited: 0xc29fa2d:R, 0xc29fa59:R, 0xc29fd32:W, 0xc29fd46:W, 0xc29fd64:R, 0xc29fddb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f28;   // // +0x28: std::uint8_t RW/W  (R/W cited: 0xc29fa8b:RW, 0xc29fd4e:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7,slot 9,slot 11  (R/W cited: 0xc29fa35:R, 0xc29fa53:RW)
    void* f38;   // // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xc29fa31:R, 0xc29fa68:RW)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xc29fa26:R, 0xc29fd1f:W, 0xc29fd52:W)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xc29fa91:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5  (R/W cited: 0xc29f846:R, 0xc29f90e:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11  (R/W cited: 0xc29f996:R, 0xc29f9c2:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t RW  (R/W cited: 0xc29fa8b:RW)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11  (R/W cited: 0xc29f99e:R, 0xc29f9bc:RW)
    void* f38;   // // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xc29f99a:R, 0xc29f9d5:RW)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xc29f98f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xc29f8df:W, 0xc29f9dc:RW, 0xc29fb16:R, 0xc29fe72:R, 0xc29fe8a:R)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5  (R/W cited: 0xc29f88b:R, 0xc29f8af:R, 0xc29f8d4:W, 0xc29f96f:R, 0xc29fcaa:R, 0xc29fd36:RW)
    // // +0x0c: std::uint8_t R  (R/W cited: 0xc29fe81:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9  (R/W cited: 0xc29f8ec:W, 0xc29f9f9:R, 0xc29fbfe:R, 0xc29fc78:W)
    // // +0x18: std::uint64_t R/RW/W  (R/W cited: 0xc29faef:R, 0xc29fb01:RW, 0xc29fbf1:R, 0xc29fc10:R, 0xc29fc83:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint8_t R  (R/W cited: 0xc29fab2:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9  (R/W cited: 0xc29f870:R, 0xc29f8f0:W, 0xc29f939:R, 0xc29faf3:R, 0xc29fc47:R, 0xc29fc8e:W)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11  (R/W cited: 0xc29f874:R, 0xc29f93d:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xc29f8a1:W, 0xc29fde7:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0xc29fb95:W, 0xc29fc9b:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xc29f9e3:R, 0xc29fa73:R, 0xc29fadf:W, 0xc29faf9:R, 0xc29fbe7:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xc29f904:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xc29fcc7:W, 0xc29febe:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc29fb62:W, 0xc29fbda:R, 0xc29fc87:R, 0xc29fd7e:W, 0xc29fe53:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xc29f8f8:W, 0xc29fb12:R, 0xc29fc22:R, 0xc29fc28:R, 0xc29fd0b:R, 0xc29fd72:W, 0xc29fe37:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9  (R/W cited: 0xc29f90a:W, 0xc29f9f5:R, 0xc29fb06:R, 0xc29fc92:R, 0xc29fd03:R, 0xc29fd76:W, 0xc29fdcf:R, 0xc29fe3e:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xc29f83b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc29fe44:R, 0xc29fe5c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29f820_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc29feee:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc29f833:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c29f820_rcx, f0) == 0x0, "sub_0xc29f820 rcx+0x0 field");
static_assert(sizeof(sub_c29f820_rcx) >= 0x8, "sub_0xc29f820 rcx sizeof lower bound");

static_assert(offsetof(sub_c29f820_rdx, f0) == 0x0, "sub_0xc29f820 rdx+0x0 field");
static_assert(offsetof(sub_c29f820_rdx, f10) == 0x10, "sub_0xc29f820 rdx+0x10 field");
static_assert(offsetof(sub_c29f820_rdx, f18) == 0x18, "sub_0xc29f820 rdx+0x18 field");
static_assert(offsetof(sub_c29f820_rdx, f28) == 0x28, "sub_0xc29f820 rdx+0x28 field");
static_assert(offsetof(sub_c29f820_rdx, f30) == 0x30, "sub_0xc29f820 rdx+0x30 field");
static_assert(offsetof(sub_c29f820_rdx, f38) == 0x38, "sub_0xc29f820 rdx+0x38 field");
static_assert(offsetof(sub_c29f820_rdx, f48) == 0x48, "sub_0xc29f820 rdx+0x48 field");
static_assert(offsetof(sub_c29f820_rdx, f58) == 0x58, "sub_0xc29f820 rdx+0x58 field");
static_assert(sizeof(sub_c29f820_rdx) >= 0x60, "sub_0xc29f820 rdx sizeof lower bound");

static_assert(offsetof(sub_c29f820_r14, f10) == 0x10, "sub_0xc29f820 r14+0x10 field");
static_assert(offsetof(sub_c29f820_r14, f20) == 0x20, "sub_0xc29f820 r14+0x20 field");
static_assert(offsetof(sub_c29f820_r14, f28) == 0x28, "sub_0xc29f820 r14+0x28 field");
static_assert(offsetof(sub_c29f820_r14, f30) == 0x30, "sub_0xc29f820 r14+0x30 field");
static_assert(offsetof(sub_c29f820_r14, f38) == 0x38, "sub_0xc29f820 r14+0x38 field");
static_assert(offsetof(sub_c29f820_r14, f48) == 0x48, "sub_0xc29f820 r14+0x48 field");
static_assert(sizeof(sub_c29f820_r14) >= 0x49, "sub_0xc29f820 r14 sizeof lower bound");

static_assert(offsetof(sub_c29f820_rax, f0) == 0x0, "sub_0xc29f820 rax+0x0 field");
static_assert(offsetof(sub_c29f820_rax, f8) == 0x8, "sub_0xc29f820 rax+0x8 field");
static_assert(offsetof(sub_c29f820_rax, f10) == 0x10, "sub_0xc29f820 rax+0x10 field");
static_assert(offsetof(sub_c29f820_rax, f20) == 0x20, "sub_0xc29f820 rax+0x20 field");
static_assert(offsetof(sub_c29f820_rax, f28) == 0x28, "sub_0xc29f820 rax+0x28 field");
static_assert(sizeof(sub_c29f820_rax) >= 0x30, "sub_0xc29f820 rax sizeof lower bound");

static_assert(offsetof(sub_c29f820_rbp, f0) == 0x0, "sub_0xc29f820 rbp+0x0 field");
static_assert(offsetof(sub_c29f820_rbp, f8) == 0x8, "sub_0xc29f820 rbp+0x8 field");
static_assert(offsetof(sub_c29f820_rbp, f10) == 0x10, "sub_0xc29f820 rbp+0x10 field");
static_assert(offsetof(sub_c29f820_rbp, f18) == 0x18, "sub_0xc29f820 rbp+0x18 field");
static_assert(offsetof(sub_c29f820_rbp, f20) == 0x20, "sub_0xc29f820 rbp+0x20 field");
static_assert(offsetof(sub_c29f820_rbp, f28) == 0x28, "sub_0xc29f820 rbp+0x28 field");
static_assert(offsetof(sub_c29f820_rbp, f30) == 0x30, "sub_0xc29f820 rbp+0x30 field");
static_assert(offsetof(sub_c29f820_rbp, f38) == 0x38, "sub_0xc29f820 rbp+0x38 field");
static_assert(offsetof(sub_c29f820_rbp, f40) == 0x40, "sub_0xc29f820 rbp+0x40 field");
static_assert(sizeof(sub_c29f820_rbp) >= 0x48, "sub_0xc29f820 rbp sizeof lower bound");

static_assert(offsetof(sub_c29f820_rdi, f0) == 0x0, "sub_0xc29f820 rdi+0x0 field");
static_assert(sizeof(sub_c29f820_rdi) >= 0x8, "sub_0xc29f820 rdi sizeof lower bound");

static_assert(offsetof(sub_c29f820_rsp, f20) == 0x20, "sub_0xc29f820 rsp+0x20 field");
static_assert(offsetof(sub_c29f820_rsp, f80) == 0x80, "sub_0xc29f820 rsp+0x80 field");
static_assert(sizeof(sub_c29f820_rsp) >= 0x81, "sub_0xc29f820 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc29f820  push rbp; 0xc29f821  push r15; 0xc29f823  push r14; 0xc29f825  push r13
uintptr_t sub_c29f820(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers