#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e32e310, reverse-engineered from the disassembly
// of [0xe32e310, 0xe32e7e6), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands; field NAMES and MEANINGS are reversed.
// One struct per base register that is dereferenced. Field f<hex> is at offset
// 0x<hex>. The structs are packed so offsetof() matches the observed offsets;
// sizeof is a lower bound because the real object may have compiler-inserted
// alignment padding.

// Struct for base register rcx (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_rcx {
    std::uint8_t pad0x00[0x278];   // +0x00..+0x277 padding (no observed access)
    std::uint8_t f278;             // +0x278: std::uint8_t R  (0xe32e344:R, lea base)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_r8 {
    void* f0;                      // +0x00: void* R  (0xe32e4b6:R, 0xe32e4cf:R, 0xe32e68d:R)
    void* f8;                      // +0x08: void* R/RW (0xe32e465:R, 0xe32e4ac:RW, 0xe32e696:RW)
    // +0x0c: std::uint32_t RW (0xe32e4c5:RW) overlaps f8; no separate field
    std::uint8_t f10;              // +0x10: std::uint8_t R  (0xe32e453:R, 0xe32e469:R)
    std::uint8_t pad0x11[0x7];     // +0x11..+0x17 padding (no observed access)
    void* f18;                     // +0x18: void* R  (0xe32e4e6:R)
    void* f20;                     // +0x20: void* R  (0xe32e474:R, 0xe32e481:R)
    std::uint8_t pad0x28[0x260];   // +0x28..+0x287 padding (no observed access)
    std::uint64_t f288;            // +0x288: std::uint64_t R  (0xe32e3f7:R)
    std::uint8_t pad0x290[0x8];    // +0x290..+0x297 padding (no observed access)
    std::uint64_t f298;            // +0x298: std::uint64_t R  (0xe32e3ff:R)
    std::uint8_t pad0x2a0[0x10];   // +0x2a0..+0x2af padding (no observed access)
    std::uint8_t f2b0;             // +0x2b0: std::uint8_t R  (0xe32e3ef:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_r9 {
    void* f0;                      // +0x00: void* R/W (0xe32e6d2:R, 0xe32e722:W)
    // +0x04: std::uint32_t W (0xe32e728:W) overlaps f0; no separate field
    std::uint8_t f8;               // +0x08: std::uint8_t W  (0xe32e72f:W)
    std::uint8_t pad0x09[0x3];     // +0x09..+0x0b padding (no observed access)
    std::uint8_t fc;               // +0x0c: std::uint8_t W  (0xe32e725:W)
    std::uint8_t pad0x0d[0x3];     // +0x0d..+0x0f padding (no observed access)
    std::uint64_t f10;             // +0x10: std::uint64_t W (0xe32e732:W)
    std::uint8_t f18;              // +0x18: std::uint8_t W  (0xe32e487:W, 0xe32e73a:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_rax {
    void* f0;                      // +0x00: void* R/RW (0xe32e45d:RW, 0xe32e4b9:R)
    void* f8;                      // +0x08: void* R/RW (0xe32e47d:RW, 0xe32e4d2:R)
    std::uint8_t pad0x10[0x8];     // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;              // +0x18: std::uint8_t W  (0xe32e49f:W)
    std::uint8_t pad0x19[0x7];     // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;             // +0x20: std::uint64_t R  (0xe32e6d5:R)
    std::uint8_t pad0x28[0x40];    // +0x28..+0x67 padding (no observed access)
    std::uint32_t f68;             // +0x68: std::uint32_t W  (0xe32e5b0:W, 0xe32e5ea:W)
    std::uint8_t pad0x6c[0x2];     // +0x6c..+0x6d padding (no observed access)
    std::uint32_t f6e;             // +0x6e: std::uint32_t R  (0xe32e5b7:R, 0xe32e5f1:R, 0xe32e678:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_rbp {
    std::uint8_t f0;               // +0x00: std::uint8_t W  (0xe32e6a9:W)
    std::uint8_t pad0x01[0x7];     // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;               // +0x08: std::uint8_t W  (0xe32e6ad:W)
    std::uint8_t pad0x09[0x1f];    // +0x09..+0x27 padding (no observed access)
    std::uint64_t f28;             // +0x28: std::uint64_t R/W  (0xe32e6b5:W, 0xe32e6bf:R)
    std::uint64_t f30;             // +0x30: std::uint64_t R/W  (0xe32e377:W, 0xe32e490:R, 0xe32e4ea:R)
    void* f38;                     // +0x38: void* R/W (0xe32e340:W, 0xe32e49b:R, ...)
    std::uint64_t f40;             // +0x40: std::uint64_t R/W (many)
    void* f48;                     // +0x48: void* R/W (many)
    std::uint64_t f50;             // +0x50: std::uint64_t W  (0xe32e32b:W)
    std::uint8_t pad0x58[0x68];    // +0x58..+0xbf padding (no observed access)
    std::uint8_t fc0;              // +0xc0: std::uint8_t R  (0xe32e573:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_rdi {
    std::uint8_t pad0x00[0x4c];    // +0x00..+0x4b padding (no observed access)
    std::uint32_t f4c;             // +0x4c: std::uint32_t R/W  (0xe32e556:R, 0xe32e77b:W)
    std::uint8_t pad0x50[0x18];    // +0x50..+0x67 padding (no observed access)
    std::uint32_t f68;             // +0x68: std::uint32_t R/W  (0xe32e567:R, 0xe32e58b:W)
    std::uint8_t f6c;              // +0x6c: std::uint8_t R  (0xe32e658:R)
    std::uint8_t f6d;              // +0x6d: std::uint8_t W  (0xe32e563:W)
    std::uint32_t f6e;             // +0x6e: std::uint32_t R  (0xe32e630:R, 0xe32e639:R)
    std::uint8_t pad0x72[0x6];     // +0x72..+0x77 padding (no observed access)
    std::uint8_t f78;              // +0x78: std::uint8_t R  (0xe32e57a:R, 0xe32e60a:R, 0xe32e6f8:R)
    std::uint8_t pad0x79[0x7];     // +0x79..+0x7f padding (no observed access)
    std::uint64_t f80;             // +0x80: std::uint64_t R  (0xe32e60e:R, 0xe32e6fc:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function)
#pragma pack(push, 1)
struct sub_e32e310_rsp {
    std::uint8_t pad0x00[0x80];    // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;              // +0x80: std::uint8_t R  (0xe32e323:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e32e310_rcx, f278) == 0x278, "sub_0xe32e310 rcx+0x278 field");
static_assert(sizeof(sub_e32e310_rcx) >= 0x279, "sub_0xe32e310 rcx sizeof lower bound");

static_assert(offsetof(sub_e32e310_r8, f0) == 0x0, "sub_0xe32e310 r8+0x0 field");
static_assert(offsetof(sub_e32e310_r8, f8) == 0x8, "sub_0xe32e310 r8+0x8 field");
static_assert(offsetof(sub_e32e310_r8, f10) == 0x10, "sub_0xe32e310 r8+0x10 field");
static_assert(offsetof(sub_e32e310_r8, f18) == 0x18, "sub_0xe32e310 r8+0x18 field");
static_assert(offsetof(sub_e32e310_r8, f20) == 0x20, "sub_0xe32e310 r8+0x20 field");
static_assert(offsetof(sub_e32e310_r8, f288) == 0x288, "sub_0xe32e310 r8+0x288 field");
static_assert(offsetof(sub_e32e310_r8, f298) == 0x298, "sub_0xe32e310 r8+0x298 field");
static_assert(offsetof(sub_e32e310_r8, f2b0) == 0x2b0, "sub_0xe32e310 r8+0x2b0 field");
static_assert(sizeof(sub_e32e310_r8) >= 0x2b1, "sub_0xe32e310 r8 sizeof lower bound");

static_assert(offsetof(sub_e32e310_r9, f0) == 0x0, "sub_0xe32e310 r9+0x0 field");
static_assert(offsetof(sub_e32e310_r9, f8) == 0x8, "sub_0xe32e310 r9+0x8 field");
static_assert(offsetof(sub_e32e310_r9, fc) == 0xc, "sub_0xe32e310 r9+0xc field");
static_assert(offsetof(sub_e32e310_r9, f10) == 0x10, "sub_0xe32e310 r9+0x10 field");
static_assert(offsetof(sub_e32e310_r9, f18) == 0x18, "sub_0xe32e310 r9+0x18 field");
static_assert(sizeof(sub_e32e310_r9) >= 0x19, "sub_0xe32e310 r9 sizeof lower bound");

static_assert(offsetof(sub_e32e310_rax, f0) == 0x0, "sub_0xe32e310 rax+0x0 field");
static_assert(offsetof(sub_e32e310_rax, f8) == 0x8, "sub_0xe32e310 rax+0x8 field");
static_assert(offsetof(sub_e32e310_rax, f18) == 0x18, "sub_0xe32e310 rax+0x18 field");
static_assert(offsetof(sub_e32e310_rax, f20) == 0x20, "sub_0xe32e310 rax+0x20 field");
static_assert(offsetof(sub_e32e310_rax, f68) == 0x68, "sub_0xe32e310 rax+0x68 field");
static_assert(offsetof(sub_e32e310_rax, f6e) == 0x6e, "sub_0xe32e310 rax+0x6e field");
static_assert(sizeof(sub_e32e310_rax) >= 0x72, "sub_0xe32e310 rax sizeof lower bound");

static_assert(offsetof(sub_e32e310_rbp, f0) == 0x0, "sub_0xe32e310 rbp+0x0 field");
static_assert(offsetof(sub_e32e310_rbp, f8) == 0x8, "sub_0xe32e310 rbp+0x8 field");
static_assert(offsetof(sub_e32e310_rbp, f28) == 0x28, "sub_0xe32e310 rbp+0x28 field");
static_assert(offsetof(sub_e32e310_rbp, f30) == 0x30, "sub_0xe32e310 rbp+0x30 field");
static_assert(offsetof(sub_e32e310_rbp, f38) == 0x38, "sub_0xe32e310 rbp+0x38 field");
static_assert(offsetof(sub_e32e310_rbp, f40) == 0x40, "sub_0xe32e310 rbp+0x40 field");
static_assert(offsetof(sub_e32e310_rbp, f48) == 0x48, "sub_0xe32e310 rbp+0x48 field");
static_assert(offsetof(sub_e32e310_rbp, f50) == 0x50, "sub_0xe32e310 rbp+0x50 field");
static_assert(offsetof(sub_e32e310_rbp, fc0) == 0xc0, "sub_0xe32e310 rbp+0xc0 field");
static_assert(sizeof(sub_e32e310_rbp) >= 0xc1, "sub_0xe32e310 rbp sizeof lower bound");

static_assert(offsetof(sub_e32e310_rdi, f4c) == 0x4c, "sub_0xe32e310 rdi+0x4c field");
static_assert(offsetof(sub_e32e310_rdi, f68) == 0x68, "sub_0xe32e310 rdi+0x68 field");
static_assert(offsetof(sub_e32e310_rdi, f6c) == 0x6c, "sub_0xe32e310 rdi+0x6c field");
static_assert(offsetof(sub_e32e310_rdi, f6d) == 0x6d, "sub_0xe32e310 rdi+0x6d field");
static_assert(offsetof(sub_e32e310_rdi, f6e) == 0x6e, "sub_0xe32e310 rdi+0x6e field");
static_assert(offsetof(sub_e32e310_rdi, f78) == 0x78, "sub_0xe32e310 rdi+0x78 field");
static_assert(offsetof(sub_e32e310_rdi, f80) == 0x80, "sub_0xe32e310 rdi+0x80 field");
static_assert(sizeof(sub_e32e310_rdi) >= 0x88, "sub_0xe32e310 rdi sizeof lower bound");

static_assert(offsetof(sub_e32e310_rsp, f80) == 0x80, "sub_0xe32e310 rsp+0x80 field");
static_assert(sizeof(sub_e32e310_rsp) >= 0x81, "sub_0xe32e310 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). The original reads rcx(self), rdx(a1), r8(a2),
// r9(a3) at entry; all four are parameters of the lifted function.
uintptr_t sub_e32e310(void* self, void* a1, uintptr_t a2, uintptr_t a3);

} // namespace native::helpers
