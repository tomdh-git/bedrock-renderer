#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cba60, reverse-engineered from the disassembly
// of [0x56cba60, 0x56cbd2b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cba60_rcx {
    void* f0;                          // +0x00: void* R // vtable pointer (R cited: 0x56cbaa0:R)
    std::uint8_t f8;                   // +0x08: std::uint8_t (address taken: &self->f8 passed as 'this' to callees) (R cited: 0x56cba83:R)
    std::uint8_t pad0x09[0x7];         // +0x09..+0x0f padding
    std::uint8_t* f10;                 // +0x10: std::uint8_t* R/RW // write cursor into a 16-byte-record buffer (R/W cited: 0x56cbb1a:R, 0x56cbbbd:R, 0x56cbbd4:RW, 0x56cbbe0:R)
    std::uint8_t f18;                  // +0x18: std::uint8_t R // end pointer (read as pointer via cast) (R cited: 0x56cbb1f:R, 0x56cbbc2:R)
    std::uint8_t pad0x19[0x3f];        // +0x19..+0x57 padding
    void* f58;                         // +0x58: void* RW (read/written as qword via cast) (R/W cited: 0x56cbbe9:W, 0x56cbc9a:R, 0x56cbca2:W)
    std::uint8_t f60;                  // +0x60: std::uint8_t RW (R/W cited: 0x56cbbda:W, 0x56cbc94:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cba60_rdx {
    void* f0;                          // +0x00: void* R // data pointer (heap or this) (R/W cited: 0x56cbaf0:R, 0x56cbb93:R)
    std::uint8_t pad0x08[0x8];         // +0x08..+0x0f padding
    void* f10;                         // +0x10: void* R // SSO/heap pointer (R/W cited: 0x56cbae2:R, 0x56cbb85:R)
    std::uint64_t f18;                 // +0x18: std::uint64_t R // size (R/W cited: 0x56cbae6:R, 0x56cbb89:R)
    std::uint8_t f20;                  // +0x20: std::uint8_t R // address taken only (&a1->f20) (R/W cited: 0x56cba87:R)
    std::uint8_t pad0x21[0xf];         // +0x21..+0x2f padding
    std::uint8_t f30;                  // +0x30: std::uint8_t R // address taken only (&a1->f30) (R/W cited: 0x56cba8b:R)
    std::uint8_t pad0x31[0x3f];        // +0x31..+0x6f padding
    void* f70;                         // +0x70: void* R (read as qword via cast) (R cited: 0x56cbc13:R, 0x56cbc81:R)
    std::uint64_t f78;                 // +0x78: std::uint64_t R // heap data pointer (R/W cited: 0x56cbc39:R)
    std::uint8_t pad0x80[0x8];         // +0x80..+0x87 padding
    void* f88;                         // +0x88: void* R // source size (R/W cited: 0x56cbc28:R)
    std::uint64_t f90;                 // +0x90: std::uint64_t R // source size SSO threshold (R/W cited: 0x56cbc2f:R)
    std::uint8_t pad0x98[0x8];         // +0x98..+0x9f padding
    std::uint8_t fa0;                  // +0xa0: std::uint8_t R // address taken only (&a1->fa0) (R/W cited: 0x56cbc02:R)
    std::uint8_t pad0xa1[0xf];         // +0xa1..+0xaf padding
    std::uint8_t fb0;                  // +0xb0: std::uint8_t R // address taken only (&a1->fb0) (R/W cited: 0x56cbbee:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 is reused: initially &a1->f30, later reassigned to self->f58 (a string object).
#pragma pack(push, 1)
struct sub_56cba60_r14 {
    std::uint8_t f0;                   // +0x00: std::uint8_t W (declared for layout, offset cited by analysis) (W cited: 0x56cbbcd:W)
    std::uint8_t pad0x01[0x7];         // +0x01..+0x07 padding
    void* f8;                          // +0x08: void* R/W (read/written as qword via cast) (R/W cited: 0x56cbbd0:W, 0x56cbc1f:R, 0x56cbc84:W)
    void* f10;                         // +0x10: void* R // string buffer pointer (R cited: 0x56cbc43:R, 0x56cbc67:R)
    std::uint8_t pad0x18[0x8];         // +0x18..+0x1f padding
    void* f20;                         // +0x20: void* W (written as qword via cast) (W cited: 0x56cbc6b:W)
    void* f28;                         // +0x28: void* R // string capacity (read as qword via cast) (R cited: 0x56cbc47:R)
    std::uint64_t f30;                 // +0x30: std::uint64_t W (W cited: 0x56cbc88:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cba60_rax {
    void* f0;                          // +0x00: void* R/W // vtable pointer (R/W cited: 0x56cbada:W, 0x56cbb7d:W, 0x56cbc81:R, 0x56cbce2:R)
    void* f8;                          // +0x08: void* R/W // vtable slot 1 (R/W cited: 0x56cbaa3:R, 0x56cbacb:W, 0x56cbb46:R, 0x56cbb6e:W, 0x56cbcfb:R)
    std::uint8_t pad0x10[0x48];        // +0x10..+0x57 padding
    void* f58;                         // +0x58: void* R (R cited: 0x56cbc1b:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp is the frame pointer ([rbp-8], [rbp-0x10], [rbp-0x18], [rbp-0x20], [rbp-0x28] are stack slots).
#pragma pack(push, 1)
struct sub_56cba60_rbp {
    std::uint64_t f0;                  // +0x00: std::uint64_t W // SEH handler marker (0xFFFFFFFFFFFFFFFE) (W cited: 0x56cba75:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// rbx is reused: initially &a1->f20, later reassigned to a string buffer pointer.
#pragma pack(push, 1)
struct sub_56cba60_rbx {
    std::uint8_t pad0x00[0x58];        // +0x00..+0x57 padding
    void* f58;                         // +0x58: void* R/W (R/W cited: 0x56cbc9a:R via self->f58, 0x56cbca2:W via self->f58)
    std::uint8_t f60;                  // +0x60: std::uint8_t R (R cited: 0x56cbc94:R via self->f60)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi is reused: initially &self->f8, later a1->f88 (size), later the allocated temp object (r13).
#pragma pack(push, 1)
struct sub_56cba60_rdi {
    void* f0;                          // +0x00: void* R // vtable pointer (R cited: 0x56cbb43:R, 0x56cbcdf:R, 0x56cbcf8:R)
    std::uint32_t f8;                  // +0x08: std::uint32_t RW // refcount low (R/W cited: 0x56cbcd5:RW)
    std::uint32_t fc;                  // +0x0c: std::uint32_t RW // refcount high (R/W cited: 0x56cbcee:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cba60_rsp {
    std::uint8_t pad0x00[0x50];        // +0x00..+0x4f padding
    std::uint8_t f50;                  // +0x50: std::uint8_t R // frame base (R/W cited: 0x56cba70:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cba60_rcx, f0) == 0x0, "sub_0x56cba60 rcx+0x0 field");
static_assert(offsetof(sub_56cba60_rcx, f8) == 0x8, "sub_0x56cba60 rcx+0x8 field");
static_assert(offsetof(sub_56cba60_rcx, f10) == 0x10, "sub_0x56cba60 rcx+0x10 field");
static_assert(offsetof(sub_56cba60_rcx, f18) == 0x18, "sub_0x56cba60 rcx+0x18 field");
static_assert(offsetof(sub_56cba60_rcx, f58) == 0x58, "sub_0x56cba60 rcx+0x58 field");
static_assert(offsetof(sub_56cba60_rcx, f60) == 0x60, "sub_0x56cba60 rcx+0x60 field");
static_assert(sizeof(sub_56cba60_rcx) >= 0x61, "sub_0x56cba60 rcx sizeof lower bound");

static_assert(offsetof(sub_56cba60_rdx, f0) == 0x0, "sub_0x56cba60 rdx+0x0 field");
static_assert(offsetof(sub_56cba60_rdx, f10) == 0x10, "sub_0x56cba60 rdx+0x10 field");
static_assert(offsetof(sub_56cba60_rdx, f18) == 0x18, "sub_0x56cba60 rdx+0x18 field");
static_assert(offsetof(sub_56cba60_rdx, f20) == 0x20, "sub_0x56cba60 rdx+0x20 field");
static_assert(offsetof(sub_56cba60_rdx, f30) == 0x30, "sub_0x56cba60 rdx+0x30 field");
static_assert(offsetof(sub_56cba60_rdx, f70) == 0x70, "sub_0x56cba60 rdx+0x70 field");
static_assert(offsetof(sub_56cba60_rdx, f78) == 0x78, "sub_0x56cba60 rdx+0x78 field");
static_assert(offsetof(sub_56cba60_rdx, f88) == 0x88, "sub_0x56cba60 rdx+0x88 field");
static_assert(offsetof(sub_56cba60_rdx, f90) == 0x90, "sub_0x56cba60 rdx+0x90 field");
static_assert(offsetof(sub_56cba60_rdx, fa0) == 0xa0, "sub_0x56cba60 rdx+0xa0 field");
static_assert(offsetof(sub_56cba60_rdx, fb0) == 0xb0, "sub_0x56cba60 rdx+0xb0 field");
static_assert(sizeof(sub_56cba60_rdx) >= 0xb1, "sub_0x56cba60 rdx sizeof lower bound");

static_assert(offsetof(sub_56cba60_r14, f0) == 0x0, "sub_0x56cba60 r14+0x0 field");
static_assert(offsetof(sub_56cba60_r14, f8) == 0x8, "sub_0x56cba60 r14+0x8 field");
static_assert(offsetof(sub_56cba60_r14, f10) == 0x10, "sub_0x56cba60 r14+0x10 field");
static_assert(offsetof(sub_56cba60_r14, f20) == 0x20, "sub_0x56cba60 r14+0x20 field");
static_assert(offsetof(sub_56cba60_r14, f28) == 0x28, "sub_0x56cba60 r14+0x28 field");
static_assert(offsetof(sub_56cba60_r14, f30) == 0x30, "sub_0x56cba60 r14+0x30 field");
static_assert(sizeof(sub_56cba60_r14) >= 0x38, "sub_0x56cba60 r14 sizeof lower bound");

static_assert(offsetof(sub_56cba60_rax, f0) == 0x0, "sub_0x56cba60 rax+0x0 field");
static_assert(offsetof(sub_56cba60_rax, f8) == 0x8, "sub_0x56cba60 rax+0x8 field");
static_assert(offsetof(sub_56cba60_rax, f58) == 0x58, "sub_0x56cba60 rax+0x58 field");
static_assert(sizeof(sub_56cba60_rax) >= 0x60, "sub_0x56cba60 rax sizeof lower bound");

static_assert(offsetof(sub_56cba60_rbp, f0) == 0x0, "sub_0x56cba60 rbp+0x0 field");
static_assert(sizeof(sub_56cba60_rbp) >= 0x8, "sub_0x56cba60 rbp sizeof lower bound");

static_assert(offsetof(sub_56cba60_rbx, f58) == 0x58, "sub_0x56cba60 rbx+0x58 field");
static_assert(offsetof(sub_56cba60_rbx, f60) == 0x60, "sub_0x56cba60 rbx+0x60 field");
static_assert(sizeof(sub_56cba60_rbx) >= 0x61, "sub_0x56cba60 rbx sizeof lower bound");

static_assert(offsetof(sub_56cba60_rdi, f0) == 0x0, "sub_0x56cba60 rdi+0x0 field");
static_assert(offsetof(sub_56cba60_rdi, f8) == 0x8, "sub_0x56cba60 rdi+0x8 field");
static_assert(offsetof(sub_56cba60_rdi, fc) == 0xc, "sub_0x56cba60 rdi+0xc field");
static_assert(sizeof(sub_56cba60_rdi) >= 0x10, "sub_0x56cba60 rdi sizeof lower bound");

static_assert(offsetof(sub_56cba60_rsp, f50) == 0x50, "sub_0x56cba60 rsp+0x50 field");
static_assert(sizeof(sub_56cba60_rsp) >= 0x51, "sub_0x56cba60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2 (a2 compared to 1 at entry).
// Return value in rax: old self->f58 when self->f60 != 0, otherwise 0; self->f58 is cleared to 0.
uintptr_t sub_56cba60(void* self, void* a1, uint32_t a2);

} // namespace native::helpers
