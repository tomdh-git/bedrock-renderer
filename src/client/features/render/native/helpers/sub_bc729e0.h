#pragma once

namespace native::helpers {

// Typed state layout(s) for bgfx::setName(ShaderHandle, name, len) , reverse-engineered from the disassembly
// of [0xbc729e0, 0xbc72c1f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are .
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc72a3c:R)
    std::uint8_t pad0x08[0x1cfd0c0];   // +0x08..+0x1cfd0c7 padding (no observed access)
    void* f1cfd0c8;   // // +0x1cfd0c8: void* R  (R/W cited: 0xbc72b1d:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc72ac2:R, 0xbc72bc6:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xbc72a7e:R, 0xbc72b86:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_r13 {
    std::uint8_t pad0x00[0x1e2cab8];   // +0x00..+0x1e2cab7 padding (no observed access)
    std::uint64_t f1e2cab8;   // // +0x1e2cab8: std::uint64_t R/W  (R/W cited: 0xbc72a35:R, 0xbc72a6c:W, 0xbc72ab4:R, 0xbc72b10:W)
    std::uint32_t f1e2cac0;   // // +0x1e2cac0: std::uint32_t R/W  (R/W cited: 0xbc72a73:W, 0xbc72aa5:R, 0xbc72af4:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_r14 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xbc72abb:R, 0xbc72aed:R)
    std::uint8_t pad0x02[0xdc5816];   // +0x02..+0xdc5817 padding (no observed access)
    std::uint32_t fdc5818;   // // +0xdc5818: std::uint32_t R/RW/W  (R/W cited: 0xbc72b28:R, 0xbc72b4e:R, 0xbc72b5b:W, 0xbc72b75:R, 0xbc72b7f:W, 0xbc72b95:W, 0xbc72baf:R, 0xbc72bb9:W, 0xbc72bd5:R, 0xbc72bdc:W, 0xbc72bfd:RW)
    std::uint8_t pad0xdc581c[0x4];   // +0xdc581c..+0xdc581f padding (no observed access)
    std::uint8_t fdc5820;   // // +0xdc5820: std::uint8_t R  (R/W cited: 0xbc72b47:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_rax {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0xbc72b7c:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc72a3f:R, 0xbc72ac5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xbc729f5:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_bc729e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc72a52:W, 0xbc72ad8:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xbc72a4a:W, 0xbc72ad0:W)
    std::uint8_t pad0x2c[0x14];   // +0x2c..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xbc729f0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc729e0_rcx, f0) == 0x0, "sub_0xbc729e0 rcx+0x0 field");
static_assert(offsetof(sub_bc729e0_rcx, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc729e0 rcx+0x1cfd0c8 field");
static_assert(sizeof(sub_bc729e0_rcx) >= 0x1cfd0d0, "sub_0xbc729e0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc729e0_r8, f0) == 0x0, "sub_0xbc729e0 r8+0x0 field");
static_assert(offsetof(sub_bc729e0_r8, f8) == 0x8, "sub_0xbc729e0 r8+0x8 field");
static_assert(sizeof(sub_bc729e0_r8) >= 0xc, "sub_0xbc729e0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc729e0_r13, f1e2cab8) == 0x1e2cab8, "sub_0xbc729e0 r13+0x1e2cab8 field");
static_assert(offsetof(sub_bc729e0_r13, f1e2cac0) == 0x1e2cac0, "sub_0xbc729e0 r13+0x1e2cac0 field");
static_assert(sizeof(sub_bc729e0_r13) >= 0x1e2cac4, "sub_0xbc729e0 r13 sizeof lower bound");

static_assert(offsetof(sub_bc729e0_r14, f1) == 0x1, "sub_0xbc729e0 r14+0x1 field");
static_assert(offsetof(sub_bc729e0_r14, fdc5818) == 0xdc5818, "sub_0xbc729e0 r14+0xdc5818 field");
static_assert(offsetof(sub_bc729e0_r14, fdc5820) == 0xdc5820, "sub_0xbc729e0 r14+0xdc5820 field");
static_assert(sizeof(sub_bc729e0_r14) >= 0xdc5821, "sub_0xbc729e0 r14 sizeof lower bound");

static_assert(offsetof(sub_bc729e0_rax, f4) == 0x4, "sub_0xbc729e0 rax+0x4 field");
static_assert(offsetof(sub_bc729e0_rax, f8) == 0x8, "sub_0xbc729e0 rax+0x8 field");
static_assert(sizeof(sub_bc729e0_rax) >= 0x10, "sub_0xbc729e0 rax sizeof lower bound");

static_assert(offsetof(sub_bc729e0_rbp, f0) == 0x0, "sub_0xbc729e0 rbp+0x0 field");
static_assert(sizeof(sub_bc729e0_rbp) >= 0x8, "sub_0xbc729e0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc729e0_rsp, f20) == 0x20, "sub_0xbc729e0 rsp+0x20 field");
static_assert(offsetof(sub_bc729e0_rsp, f28) == 0x28, "sub_0xbc729e0 rsp+0x28 field");
static_assert(offsetof(sub_bc729e0_rsp, f40) == 0x40, "sub_0xbc729e0 rsp+0x40 field");
static_assert(sizeof(sub_bc729e0_rsp) >= 0x41, "sub_0xbc729e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - : exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc729e0  push rbp; 0xbc729e1  push r15; 0xbc729e3  push r14; 0xbc729e5  push r13
uintptr_t sub_bc729e0(void* self);   //  signature placeholder (return type, arg types TBD)

} // namespace native::helpers
