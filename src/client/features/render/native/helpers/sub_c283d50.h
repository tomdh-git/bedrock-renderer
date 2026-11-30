#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c283d50, reverse-engineered from the disassembly
// of [0xc283d50, 0xc283ee3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283d50_rcx {
    std::uint8_t pad0x00[0x230];   // +0x00..+0x22f padding (no observed access)
    std::uint64_t f230;   // // +0x230: std::uint64_t R  (R/W cited: 0xc283e80:R)
    std::uint8_t pad0x238[0x8];   // +0x238..+0x23f padding (no observed access)
    std::uint64_t f240;   // // +0x240: std::uint64_t R  (R/W cited: 0xc283e49:R)
    std::uint8_t pad0x248[0x20];   // +0x248..+0x267 padding (no observed access)
    void* f268;   // // +0x268: void* R // vtable-call slot(s) slot 0,slot 1,slot 70,slot 72  (R/W cited: 0xc283dbf:R, 0xc283e2e:R)
    std::uint8_t pad0x270[0x8];   // +0x270..+0x277 padding (no observed access)
    void* f278;   // // +0x278: void* R // vtable-call slot(s) slot 70,slot 72,slot 77,slot 81  (R/W cited: 0xc283d6a:R, 0xc283da5:R)
    std::uint8_t pad0x280[0x8];   // +0x280..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xc283d76:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283d50_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 8  (R/W cited: 0xc283df5:R, 0xc283e5b:R, 0xc283e70:R, 0xc283e92:R, 0xc283ea7:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc283e55:RW, 0xc283e8c:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc283e6a:RW, 0xc283ea1:RW)
    std::uint8_t pad0x10[0x30];   // +0x10..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc283df8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283d50_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 8  (R/W cited: 0xc283dca:W, 0xc283dd1:R, 0xc283e0a:R, 0xc283e5e:R, 0xc283e95:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 70,slot 72,slot 77  (R/W cited: 0xc283dc6:R, 0xc283e1f:R, 0xc283e73:R, 0xc283eaa:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283d50_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc283e07:R, 0xc283e1c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc283e01:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc283e16:RW)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283d50_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xc283db4:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xc283db7:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c283d50_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc283ec9:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xc283d5a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c283d50_rcx, f230) == 0x230, "sub_0xc283d50 rcx+0x230 field");
static_assert(offsetof(sub_c283d50_rcx, f240) == 0x240, "sub_0xc283d50 rcx+0x240 field");
static_assert(offsetof(sub_c283d50_rcx, f268) == 0x268, "sub_0xc283d50 rcx+0x268 field");
static_assert(offsetof(sub_c283d50_rcx, f278) == 0x278, "sub_0xc283d50 rcx+0x278 field");
static_assert(offsetof(sub_c283d50_rcx, f288) == 0x288, "sub_0xc283d50 rcx+0x288 field");
static_assert(sizeof(sub_c283d50_rcx) >= 0x290, "sub_0xc283d50 rcx sizeof lower bound");

static_assert(offsetof(sub_c283d50_r14, f0) == 0x0, "sub_0xc283d50 r14+0x0 field");
static_assert(offsetof(sub_c283d50_r14, f8) == 0x8, "sub_0xc283d50 r14+0x8 field");
static_assert(offsetof(sub_c283d50_r14, fc) == 0xc, "sub_0xc283d50 r14+0xc field");
static_assert(offsetof(sub_c283d50_r14, f40) == 0x40, "sub_0xc283d50 r14+0x40 field");
static_assert(sizeof(sub_c283d50_r14) >= 0x48, "sub_0xc283d50 r14 sizeof lower bound");

static_assert(offsetof(sub_c283d50_rax, f0) == 0x0, "sub_0xc283d50 rax+0x0 field");
static_assert(offsetof(sub_c283d50_rax, f8) == 0x8, "sub_0xc283d50 rax+0x8 field");
static_assert(sizeof(sub_c283d50_rax) >= 0x10, "sub_0xc283d50 rax sizeof lower bound");

static_assert(offsetof(sub_c283d50_rbx, f0) == 0x0, "sub_0xc283d50 rbx+0x0 field");
static_assert(offsetof(sub_c283d50_rbx, f8) == 0x8, "sub_0xc283d50 rbx+0x8 field");
static_assert(offsetof(sub_c283d50_rbx, fc) == 0xc, "sub_0xc283d50 rbx+0xc field");
static_assert(sizeof(sub_c283d50_rbx) >= 0x10, "sub_0xc283d50 rbx sizeof lower bound");

static_assert(offsetof(sub_c283d50_rdi, f0) == 0x0, "sub_0xc283d50 rdi+0x0 field");
static_assert(offsetof(sub_c283d50_rdi, f10) == 0x10, "sub_0xc283d50 rdi+0x10 field");
static_assert(sizeof(sub_c283d50_rdi) >= 0x18, "sub_0xc283d50 rdi sizeof lower bound");

static_assert(offsetof(sub_c283d50_rsp, f20) == 0x20, "sub_0xc283d50 rsp+0x20 field");
static_assert(offsetof(sub_c283d50_rsp, f30) == 0x30, "sub_0xc283d50 rsp+0x30 field");
static_assert(sizeof(sub_c283d50_rsp) >= 0x31, "sub_0xc283d50 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
void sub_e935700(void* ptr, std::uint64_t size);
uintptr_t sub_67bfe80(void* self);
uintptr_t sub_67bfc10(void* self);

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = self, returns uintptr_t (tail-calls sub_67bfc10)
uintptr_t sub_c283d50(void* self);

} // namespace native::helpers