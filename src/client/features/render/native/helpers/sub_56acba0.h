#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56acba0, reverse-engineered from the disassembly
// of [0x56acba0, 0x56ace5a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56acba0_rcx {
    void* f0;                          // +0x00: void* R // vtable pointer
    std::uint8_t f8;                   // +0x08: std::uint8_t  (address taken: &self->f8 passed as 'this' to callees)
    std::uint8_t pad0x09[0x7];         // +0x09..+0x0f padding
    std::uint8_t* f10;                 // +0x10: std::uint8_t* R/RW // write cursor into a 16-byte-record buffer (same size as void*)
    std::uint8_t f18;                  // +0x18: std::uint8_t R // end pointer (read as pointer via cast)
    std::uint8_t pad0x19[0x3f];        // +0x19..+0x57 padding
    std::uint8_t f58;                  // +0x58: std::uint8_t RW (read/written as qword via cast)
    std::uint8_t pad0x59[0x7];         // +0x59..+0x5f padding
    std::uint8_t f60;                  // +0x60: std::uint8_t RW (R/W cited: 0x56acd1a:W, 0x56acdc3:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56acba0_rdx {
    void* f0;                          // +0x00: void* R // data pointer (heap or this) (R/W cited: 0x56acc30:R, 0x56accd3:R)
    std::uint8_t pad0x08[0x8];         // +0x08..+0x0f padding
    void* f10;                         // +0x10: void* R // SSO/heap pointer (R/W cited: 0x56acc22:R, 0x56accc5:R)
    std::uint64_t f18;                 // +0x18: std::uint64_t R // size (R/W cited: 0x56acc26:R, 0x56accc9:R)
    std::uint8_t f20;                  // +0x20: std::uint8_t R // address taken only (&a1->f20) (R/W cited: 0x56acbc7:R)
    std::uint8_t pad0x21[0xf];         // +0x21..+0x2f padding
    std::uint8_t f30;                  // +0x30: std::uint8_t R // address taken only (&a1->f30) (R/W cited: 0x56acbcb:R)
    std::uint8_t pad0x31[0x3f];        // +0x31..+0x6f padding
    std::uint8_t f70;                  // +0x70: std::uint8_t R (read as qword via cast)
    std::uint8_t pad0x71[0x7];         // +0x71..+0x77 padding
    std::uint64_t f78;                 // +0x78: std::uint64_t R // heap data pointer (R/W cited: 0x56acd68:R)
    std::uint8_t pad0x80[0x8];         // +0x80..+0x87 padding
    void* f88;                         // +0x88: void* R // source size (R/W cited: 0x56acd57:R)
    std::uint64_t f90;                 // +0x90: std::uint64_t R // source size SSO threshold (R/W cited: 0x56acd5e:R)
    std::uint8_t pad0x98[0x8];         // +0x98..+0x9f padding
    std::uint8_t fa0;                  // +0xa0: std::uint8_t R // address taken only (&a1->fA0) (R/W cited: 0x56acd2e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 is reused: initially &a1->f30, later reassigned to self->f58 (a string object).
#pragma pack(push, 1)
struct sub_56acba0_r14 {
    std::uint8_t f0;                   // +0x00: std::uint8_t (declared for layout, offset cited by analysis)
    std::uint8_t pad0x01[0x7];         // +0x01..+0x07 padding
    std::uint8_t f8;                   // +0x08: std::uint8_t R/W (read/written as qword via cast)
    std::uint8_t pad0x09[0x7];         // +0x09..+0x0f padding
    std::uint8_t* f10;                 // +0x10: std::uint8_t* R // string buffer pointer (same size as void*)
    std::uint8_t pad0x18[0x8];         // +0x18..+0x1f padding
    std::uint8_t f20;                  // +0x20: std::uint8_t W (written as qword via cast)
    std::uint8_t pad0x21[0x7];         // +0x21..+0x27 padding
    void* f28;                         // +0x28: void* R // string capacity (read as qword via cast)
    std::uint64_t f30;                 // +0x30: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56acba0_rax {
    void* f0;                          // +0x00: void* R/W // vtable pointer
    void* f8;                          // +0x08: void* R/W // vtable slot 1
    std::uint8_t pad0x10[0x48];        // +0x10..+0x57 padding
    void* f58;                         // +0x58: void* R
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp is the frame pointer ([rbp-8], [rbp-0x10], [rbp-0x18], [rbp-0x20], [rbp-0x28] are stack slots).
#pragma pack(push, 1)
struct sub_56acba0_rbp {
    std::uint64_t f0;                  // +0x00: std::uint64_t W // SEH handler marker (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// rbx is reused: initially &a1->f20, later reassigned to a string buffer pointer.
#pragma pack(push, 1)
struct sub_56acba0_rbx {
    std::uint8_t pad0x00[0x58];        // +0x00..+0x57 padding
    void* f58;                         // +0x58: void* R/W (R/W cited: 0x56acdc9:R via self->f58, 0x56acdd1:W via self->f58)
    std::uint8_t f60;                  // +0x60: std::uint8_t R (R cited: 0x56acdc3:R via self->f60)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi is reused: initially &self->f8, later a1->f88 (size), later the allocated temp object (r13).
#pragma pack(push, 1)
struct sub_56acba0_rdi {
    void* f0;                          // +0x00: void* R // vtable pointer
    std::uint32_t f8;                  // +0x08: std::uint32_t RW // refcount low (R/W cited: 0x56ace04:RW)
    std::uint32_t fc;                  // +0x0c: std::uint32_t RW // refcount high (R/W cited: 0x56ace1d:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56acba0_rsp {
    std::uint8_t pad0x00[0x50];        // +0x00..+0x4f padding
    std::uint8_t f50;                  // +0x50: std::uint8_t R // frame base (R/W cited: 0x56acbb0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56acba0_rcx, f0) == 0x0, "sub_0x56acba0 rcx+0x0 field");
static_assert(offsetof(sub_56acba0_rcx, f8) == 0x8, "sub_0x56acba0 rcx+0x8 field");
static_assert(offsetof(sub_56acba0_rcx, f10) == 0x10, "sub_0x56acba0 rcx+0x10 field");
static_assert(offsetof(sub_56acba0_rcx, f18) == 0x18, "sub_0x56acba0 rcx+0x18 field");
static_assert(offsetof(sub_56acba0_rcx, f58) == 0x58, "sub_0x56acba0 rcx+0x58 field");
static_assert(offsetof(sub_56acba0_rcx, f60) == 0x60, "sub_0x56acba0 rcx+0x60 field");
static_assert(sizeof(sub_56acba0_rcx) >= 0x61, "sub_0x56acba0 rcx sizeof lower bound");

static_assert(offsetof(sub_56acba0_rdx, f0) == 0x0, "sub_0x56acba0 rdx+0x0 field");
static_assert(offsetof(sub_56acba0_rdx, f10) == 0x10, "sub_0x56acba0 rdx+0x10 field");
static_assert(offsetof(sub_56acba0_rdx, f18) == 0x18, "sub_0x56acba0 rdx+0x18 field");
static_assert(offsetof(sub_56acba0_rdx, f20) == 0x20, "sub_0x56acba0 rdx+0x20 field");
static_assert(offsetof(sub_56acba0_rdx, f30) == 0x30, "sub_0x56acba0 rdx+0x30 field");
static_assert(offsetof(sub_56acba0_rdx, f70) == 0x70, "sub_0x56acba0 rdx+0x70 field");
static_assert(offsetof(sub_56acba0_rdx, f78) == 0x78, "sub_0x56acba0 rdx+0x78 field");
static_assert(offsetof(sub_56acba0_rdx, f88) == 0x88, "sub_0x56acba0 rdx+0x88 field");
static_assert(offsetof(sub_56acba0_rdx, f90) == 0x90, "sub_0x56acba0 rdx+0x90 field");
static_assert(offsetof(sub_56acba0_rdx, fa0) == 0xa0, "sub_0x56acba0 rdx+0xa0 field");
static_assert(sizeof(sub_56acba0_rdx) >= 0xa1, "sub_0x56acba0 rdx sizeof lower bound");

static_assert(offsetof(sub_56acba0_r14, f0) == 0x0, "sub_0x56acba0 r14+0x0 field");
static_assert(offsetof(sub_56acba0_r14, f8) == 0x8, "sub_0x56acba0 r14+0x8 field");
static_assert(offsetof(sub_56acba0_r14, f10) == 0x10, "sub_0x56acba0 r14+0x10 field");
static_assert(offsetof(sub_56acba0_r14, f20) == 0x20, "sub_0x56acba0 r14+0x20 field");
static_assert(offsetof(sub_56acba0_r14, f28) == 0x28, "sub_0x56acba0 r14+0x28 field");
static_assert(offsetof(sub_56acba0_r14, f30) == 0x30, "sub_0x56acba0 r14+0x30 field");
static_assert(sizeof(sub_56acba0_r14) >= 0x38, "sub_0x56acba0 r14 sizeof lower bound");

static_assert(offsetof(sub_56acba0_rax, f0) == 0x0, "sub_0x56acba0 rax+0x0 field");
static_assert(offsetof(sub_56acba0_rax, f8) == 0x8, "sub_0x56acba0 rax+0x8 field");
static_assert(offsetof(sub_56acba0_rax, f58) == 0x58, "sub_0x56acba0 rax+0x58 field");
static_assert(sizeof(sub_56acba0_rax) >= 0x60, "sub_0x56acba0 rax sizeof lower bound");

static_assert(offsetof(sub_56acba0_rbp, f0) == 0x0, "sub_0x56acba0 rbp+0x0 field");
static_assert(sizeof(sub_56acba0_rbp) >= 0x8, "sub_0x56acba0 rbp sizeof lower bound");

static_assert(offsetof(sub_56acba0_rbx, f58) == 0x58, "sub_0x56acba0 rbx+0x58 field");
static_assert(offsetof(sub_56acba0_rbx, f60) == 0x60, "sub_0x56acba0 rbx+0x60 field");
static_assert(sizeof(sub_56acba0_rbx) >= 0x61, "sub_0x56acba0 rbx sizeof lower bound");

static_assert(offsetof(sub_56acba0_rdi, f0) == 0x0, "sub_0x56acba0 rdi+0x0 field");
static_assert(offsetof(sub_56acba0_rdi, f8) == 0x8, "sub_0x56acba0 rdi+0x8 field");
static_assert(offsetof(sub_56acba0_rdi, fc) == 0xc, "sub_0x56acba0 rdi+0xc field");
static_assert(sizeof(sub_56acba0_rdi) >= 0x10, "sub_0x56acba0 rdi sizeof lower bound");

static_assert(offsetof(sub_56acba0_rsp, f50) == 0x50, "sub_0x56acba0 rsp+0x50 field");
static_assert(sizeof(sub_56acba0_rsp) >= 0x51, "sub_0x56acba0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2 (a2 compared to 1 at entry).
// Return value in rax: old self->f58 when self->f60 != 0, otherwise 0; self->f58 is cleared to 0.
uintptr_t sub_56acba0(void* self, void* a1, uint32_t a2);

} // namespace native::helpers
