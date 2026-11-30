#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6637ea0, reverse-engineered from the disassembly
// of [0x6637ea0, 0x6638018), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6637ea0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 7,slot 221,slot 232  (R/W cited: 0x6637eb3:R, 0x6637ff5:W)
    void* f8;   // // +0x08: void* W  (R/W cited: 0x6637ff8:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6637ea0_rax {
    void* f0;           // // +0x00: void* W  (R/W cited: 0x6637ee6:W)
    void* f8;           // // +0x08: void* R/W // vtable-call slot(s) slot 7,slot 221,slot 232  (R/W cited: 0x6637eb6:R, 0x6637edb:W)
    double f10;         // // +0x10: 8 bytes R/W  (R/W cited: 0x6637ee9:R, 0x6637f06:W)  -- movlps writes 8 bytes at +0x10
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x6637eed:R)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t W  (R/W cited: 0x6637f0a:W)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0x6637f11:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0x6637f18:W)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x6637f1f:W)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x6637f27:R)
    std::uint8_t pad0x41[0x667];   // +0x41..+0x6a7 padding (no observed access)
    void* f6a8;         // // +0x6a8: void* W  (R/W cited: 0x6637f49:W)  -- mov [rdi+0x6A8],rax writes 8 bytes
    void* f6b0;         // // +0x6b0: void* W  (R/W cited: 0x6637f57:W)  -- mov [rdi+0x6B0],rax writes 8 bytes
    std::uint8_t pad0x6b8[0x28];   // +0x6b8..+0x6df padding (no observed access)
    void* f6e0;         // // +0x6e0: void* W  (R/W cited: 0x6637f5e:W)  -- mov [rdi+0x6E0],r14 writes 8 bytes
    double f6e8;        // // +0x6e8: double W  (R/W cited: 0x6637f6d:W)
    std::uint32_t f6f0;   // // +0x6f0: std::uint32_t W  (R/W cited: 0x6637f75:W)
    std::uint8_t pad0x6f4[0xc];   // +0x6f4..+0x6ff padding (no observed access)
    std::uint32_t f700;   // // +0x700: std::uint32_t W  (R/W cited: 0x6637f7f:W)
    std::uint8_t pad0x704[0x8];   // +0x704..+0x70b padding (no observed access)
    std::uint32_t f70c;   // // +0x70c: std::uint32_t W  (R/W cited: 0x6637f89:W)
    std::uint8_t pad0x710[0x4];   // +0x710..+0x713 padding (no observed access)
    std::uint64_t f714[2];   // // +0x714: std::uint64_t[2] W  (R/W cited: 0x6637f9a:W)
    std::uint64_t f724;   // // +0x724: std::uint64_t W  (R/W cited: 0x6637fab:W)
    std::uint8_t pad0x72c[0x4];   // +0x72c..+0x72f padding (no observed access)
    std::uint64_t f730;   // // +0x730: std::uint64_t W  (R/W cited: 0x6637fbc:W)
    std::uint32_t f738;   // // +0x738: std::uint32_t W  (R/W cited: 0x6637fc3:W)
    std::uint8_t f73c;   // // +0x73c: std::uint8_t W  (R/W cited: 0x6637fcd:W)
    std::uint8_t pad0x73d[0x3];   // +0x73d..+0x73f padding (no observed access)
    double f740;   // // +0x740: double W  (R/W cited: 0x6637fdc:W)
    std::uint8_t pad0x748[0x8];   // +0x748..+0x74f padding (no observed access)
    std::uint32_t f750;   // // +0x750: std::uint32_t W  (R/W cited: 0x6637fe4:W)
    std::uint8_t pad0x754[0x4];   // +0x754..+0x757 padding (no observed access)
    std::uint8_t f758;   // // +0x758: std::uint8_t W  (R/W cited: 0x6637fee:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6637ea0_rcx, f0) == 0x0, "sub_0x6637ea0 rcx+0x0 field");
static_assert(offsetof(sub_6637ea0_rcx, f8) == 0x8, "sub_0x6637ea0 rcx+0x8 field");
static_assert(sizeof(sub_6637ea0_rcx) >= 0x10, "sub_0x6637ea0 rcx sizeof lower bound");

static_assert(offsetof(sub_6637ea0_rax, f0) == 0x0, "sub_0x6637ea0 rax+0x0 field");
static_assert(offsetof(sub_6637ea0_rax, f8) == 0x8, "sub_0x6637ea0 rax+0x8 field");
static_assert(offsetof(sub_6637ea0_rax, f10) == 0x10, "sub_0x6637ea0 rax+0x10 field");
static_assert(offsetof(sub_6637ea0_rax, f18) == 0x18, "sub_0x6637ea0 rax+0x18 field");
static_assert(offsetof(sub_6637ea0_rax, f1c) == 0x1c, "sub_0x6637ea0 rax+0x1c field");
static_assert(offsetof(sub_6637ea0_rax, f28) == 0x28, "sub_0x6637ea0 rax+0x28 field");
static_assert(offsetof(sub_6637ea0_rax, f30) == 0x30, "sub_0x6637ea0 rax+0x30 field");
static_assert(offsetof(sub_6637ea0_rax, f38) == 0x38, "sub_0x6637ea0 rax+0x38 field");
static_assert(offsetof(sub_6637ea0_rax, f40) == 0x40, "sub_0x6637ea0 rax+0x40 field");
static_assert(offsetof(sub_6637ea0_rax, f6a8) == 0x6a8, "sub_0x6637ea0 rax+0x6a8 field");
static_assert(offsetof(sub_6637ea0_rax, f6b0) == 0x6b0, "sub_0x6637ea0 rax+0x6b0 field");
static_assert(offsetof(sub_6637ea0_rax, f6e0) == 0x6e0, "sub_0x6637ea0 rax+0x6e0 field");
static_assert(offsetof(sub_6637ea0_rax, f6e8) == 0x6e8, "sub_0x6637ea0 rax+0x6e8 field");
static_assert(offsetof(sub_6637ea0_rax, f6f0) == 0x6f0, "sub_0x6637ea0 rax+0x6f0 field");
static_assert(offsetof(sub_6637ea0_rax, f700) == 0x700, "sub_0x6637ea0 rax+0x700 field");
static_assert(offsetof(sub_6637ea0_rax, f70c) == 0x70c, "sub_0x6637ea0 rax+0x70c field");
static_assert(offsetof(sub_6637ea0_rax, f714) == 0x714, "sub_0x6637ea0 rax+0x714 field");
static_assert(offsetof(sub_6637ea0_rax, f724) == 0x724, "sub_0x6637ea0 rax+0x724 field");
static_assert(offsetof(sub_6637ea0_rax, f730) == 0x730, "sub_0x6637ea0 rax+0x730 field");
static_assert(offsetof(sub_6637ea0_rax, f738) == 0x738, "sub_0x6637ea0 rax+0x738 field");
static_assert(offsetof(sub_6637ea0_rax, f73c) == 0x73c, "sub_0x6637ea0 rax+0x73c field");
static_assert(offsetof(sub_6637ea0_rax, f740) == 0x740, "sub_0x6637ea0 rax+0x740 field");
static_assert(offsetof(sub_6637ea0_rax, f750) == 0x750, "sub_0x6637ea0 rax+0x750 field");
static_assert(offsetof(sub_6637ea0_rax, f758) == 0x758, "sub_0x6637ea0 rax+0x758 field");
static_assert(sizeof(sub_6637ea0_rax) >= 0x759, "sub_0x6637ea0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6637ea0  push r14; 0x6637ea2  push rsi; 0x6637ea3  push rdi; 0x6637ea4  push rbx
uintptr_t sub_6637ea0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
