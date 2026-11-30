#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c262b70, reverse-engineered from the disassembly
// of [0xc262b70, 0xc262fa4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c262b70_rcx {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 1,4,6,42,43,116,117  (R/W cited: 0xc262bbb:R)
    void* f8;                        // +0x08: void* R // vtable-call slot(s) slot 115  (R/W cited: 0xc262bc9:R)
    std::uint8_t pad0x10[0x10];      // +0x10..+0x1f padding (no observed access)
    std::uint64_t field_20;          // +0x20: std::uint64_t R  (R/W cited: 0xc262c9f:R)
    std::uint8_t pad0x28[0x8];       // +0x28..+0x2f padding (no observed access)
    void* field_30_vtable;           // +0x30: void* R // vtable-call slot(s) slot 116,117  (R/W cited: 0xc262cc3:R)
    std::uint8_t pad0x38[0x118];     // +0x38..+0x14f padding (no observed access)
    std::uint64_t array150_begin;    // +0x150: std::uint64_t R  (R/W cited: 0xc262c27:R, 0xc262c5f:R, 0xc262d1e:R, 0xc262d68:R)
    void* array150_end;              // +0x158: void* R // vtable-call slot(s) slot 0,1,4,6,116,117  (R/W cited: 0xc262c2e:R, 0xc262c66:R, 0xc262d25:R, 0xc262d6f:R)
    std::uint8_t pad0x160[0x240];    // +0x160..+0x39f padding (no observed access)
    std::uint64_t array3a0_begin;    // +0x3a0: std::uint64_t R  (R/W cited: 0xc262ba4:R, 0xc262ce7:R)
    void* array3a0_end;              // +0x3a8: void* R // vtable-call slot(s) slot 0,1  (R/W cited: 0xc262b9d:R, 0xc262cee:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_rdx {
    std::uint64_t field_0;           // +0x00: std::uint64_t R/RW  (R/W cited: 0xc262cb3:R, 0xc262e01:R, 0xc262e2c:RW, 0xc262ec2:R, 0xc262ed8:R)
    std::uint64_t field_8;           // +0x08: std::uint64_t R/RW  (R/W cited: 0xc262da7:RW, 0xc262e1a:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_r12 {
    void* field_0;                   // +0x00: void* R // vtable-call slot(s) slot 0,1  (R/W cited: 0xc262d7d:R)
    std::uint64_t field_8;           // +0x08: std::uint64_t R  (R/W cited: 0xc262e9e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_r14 {
    std::uint8_t refcount;           // +0x00: std::uint8_t RW  (R/W cited: 0xc262ddd:RW, 0xc262e62:RW)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_r15 {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t field_20;          // +0x20: std::uint64_t R  (R/W cited: 0xc262eb9:R)
    std::uint8_t pad0x28[0x8];       // +0x28..+0x2f padding (no observed access)
    void* field_30_vtable;           // +0x30: void* R // vtable-call slot(s) slot 116,117  (R/W cited: 0xc262cd4:R)
    std::uint8_t pad0x38[0x118];     // +0x38..+0x14f padding (no observed access)
    std::uint64_t array150_begin;    // +0x150: std::uint64_t R  (R/W cited: 0xc262d1e:R, 0xc262d68:R)
    void* array150_end;              // +0x158: void* R // vtable-call slot(s) slot 0,1  (R/W cited: 0xc262d25:R, 0xc262d6f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_rax {
    std::uint8_t pad0x00[0x398];     // +0x00..+0x397 padding (no observed access)
    std::uint64_t field_398;         // +0x398: std::uint64_t R  (R/W cited: 0xc262c20:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_rbp {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07 padding (no observed access)
    void* saved_self;                // +0x08: void* R/W // vtable-call slot(s) slot 115,116,117  (R/W cited: 0xc262bc5:W, 0xc262c1c:R, 0xc262ce3:R)
    std::uint8_t xmm6_save_slot;     // +0x10: std::uint8_t R/W  (R/W cited: 0xc262d9a:W, 0xc262dc6:W, 0xc262e3c:W, 0xc262e65:R, 0xc262e6d:W, 0xc262f52:W, 0xc262f5d:R, 0xc262f8e:W, 0xc262f99:R)
    std::uint8_t pad0x11[0x7];       // +0x11..+0x17 padding (no observed access)
    void* field_18[2];               // +0x18: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc262dca:W, 0xc262de7:R, 0xc262f47:W, 0xc262f83:W)
    std::uint64_t field_28;          // +0x28: std::uint64_t W  (R/W cited: 0xc262b8f:W)
    std::uint8_t field_30;           // +0x30: std::uint8_t R/W  (R/W cited: 0xc262b8b:W, 0xc262f27:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_rbx {
    std::uint64_t vtable_ptr;        // +0x00: std::uint64_t R  (R/W cited: 0xc262dfe:R, 0xc262e17:R)
    std::uint32_t refcount_8;        // +0x08: std::uint32_t RW  (R/W cited: 0xc262df4:RW)
    std::uint32_t refcount_c;        // +0x0c: std::uint32_t RW  (R/W cited: 0xc262e0d:RW)
    std::uint8_t pad0x10[0x18];      // +0x10..+0x27 padding (no observed access)
    void* field_28;                  // +0x28: void* R  (R/W cited: 0xc262dc2:R)
    std::uint64_t field_30;          // +0x30: std::uint64_t R  (R/W cited: 0xc262d9e:R, 0xc262dab:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262b70_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t field_20;          // +0x20: std::uint64_t W  (R/W cited: 0xc262f67:W)
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f padding (no observed access)
    std::uint8_t field_80;           // +0x80: std::uint8_t R  (R/W cited: 0xc262b83:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c262b70_rcx, vtable) == 0x0, "sub_0xc262b70 rcx+0x0 field");
static_assert(offsetof(sub_c262b70_rcx, f8) == 0x8, "sub_0xc262b70 rcx+0x8 field");
static_assert(offsetof(sub_c262b70_rcx, field_20) == 0x20, "sub_0xc262b70 rcx+0x20 field");
static_assert(offsetof(sub_c262b70_rcx, field_30_vtable) == 0x30, "sub_0xc262b70 rcx+0x30 field");
static_assert(offsetof(sub_c262b70_rcx, array150_begin) == 0x150, "sub_0xc262b70 rcx+0x150 field");
static_assert(offsetof(sub_c262b70_rcx, array150_end) == 0x158, "sub_0xc262b70 rcx+0x158 field");
static_assert(offsetof(sub_c262b70_rcx, array3a0_begin) == 0x3a0, "sub_0xc262b70 rcx+0x3a0 field");
static_assert(offsetof(sub_c262b70_rcx, array3a0_end) == 0x3a8, "sub_0xc262b70 rcx+0x3a8 field");
static_assert(sizeof(sub_c262b70_rcx) >= 0x3b0, "sub_0xc262b70 rcx sizeof lower bound");

static_assert(offsetof(sub_c262b70_rdx, field_0) == 0x0, "sub_0xc262b70 rdx+0x0 field");
static_assert(offsetof(sub_c262b70_rdx, field_8) == 0x8, "sub_0xc262b70 rdx+0x8 field");
static_assert(sizeof(sub_c262b70_rdx) >= 0x10, "sub_0xc262b70 rdx sizeof lower bound");

static_assert(offsetof(sub_c262b70_r12, field_0) == 0x0, "sub_0xc262b70 r12+0x0 field");
static_assert(offsetof(sub_c262b70_r12, field_8) == 0x8, "sub_0xc262b70 r12+0x8 field");
static_assert(sizeof(sub_c262b70_r12) >= 0x10, "sub_0xc262b70 r12 sizeof lower bound");

static_assert(offsetof(sub_c262b70_r14, refcount) == 0x0, "sub_0xc262b70 r14+0x0 field");
static_assert(sizeof(sub_c262b70_r14) >= 0x1, "sub_0xc262b70 r14 sizeof lower bound");

static_assert(offsetof(sub_c262b70_r15, field_20) == 0x20, "sub_0xc262b70 r15+0x20 field");
static_assert(offsetof(sub_c262b70_r15, field_30_vtable) == 0x30, "sub_0xc262b70 r15+0x30 field");
static_assert(offsetof(sub_c262b70_r15, array150_begin) == 0x150, "sub_0xc262b70 r15+0x150 field");
static_assert(offsetof(sub_c262b70_r15, array150_end) == 0x158, "sub_0xc262b70 r15+0x158 field");
static_assert(sizeof(sub_c262b70_r15) >= 0x160, "sub_0xc262b70 r15 sizeof lower bound");

static_assert(offsetof(sub_c262b70_rax, field_398) == 0x398, "sub_0xc262b70 rax+0x398 field");
static_assert(sizeof(sub_c262b70_rax) >= 0x3a0, "sub_0xc262b70 rax sizeof lower bound");

static_assert(offsetof(sub_c262b70_rbp, saved_self) == 0x8, "sub_0xc262b70 rbp+0x8 field");
static_assert(offsetof(sub_c262b70_rbp, xmm6_save_slot) == 0x10, "sub_0xc262b70 rbp+0x10 field");
static_assert(offsetof(sub_c262b70_rbp, field_18) == 0x18, "sub_0xc262b70 rbp+0x18 field");
static_assert(offsetof(sub_c262b70_rbp, field_28) == 0x28, "sub_0xc262b70 rbp+0x28 field");
static_assert(offsetof(sub_c262b70_rbp, field_30) == 0x30, "sub_0xc262b70 rbp+0x30 field");
static_assert(sizeof(sub_c262b70_rbp) >= 0x31, "sub_0xc262b70 rbp sizeof lower bound");

static_assert(offsetof(sub_c262b70_rbx, vtable_ptr) == 0x0, "sub_0xc262b70 rbx+0x0 field");
static_assert(offsetof(sub_c262b70_rbx, refcount_8) == 0x8, "sub_0xc262b70 rbx+0x8 field");
static_assert(offsetof(sub_c262b70_rbx, refcount_c) == 0xc, "sub_0xc262b70 rbx+0xc field");
static_assert(offsetof(sub_c262b70_rbx, field_28) == 0x28, "sub_0xc262b70 rbx+0x28 field");
static_assert(offsetof(sub_c262b70_rbx, field_30) == 0x30, "sub_0xc262b70 rbx+0x30 field");
static_assert(sizeof(sub_c262b70_rbx) >= 0x38, "sub_0xc262b70 rbx sizeof lower bound");

static_assert(offsetof(sub_c262b70_rsp, field_20) == 0x20, "sub_0xc262b70 rsp+0x20 field");
static_assert(offsetof(sub_c262b70_rsp, field_80) == 0x80, "sub_0xc262b70 rsp+0x80 field");
static_assert(sizeof(sub_c262b70_rsp) >= 0x81, "sub_0xc262b70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - takes 3 arguments per the assembly: rcx, rdx, r8
// 0xc262b70  push rbp; 0xc262b71  push r15; 0xc262b73  push r14; 0xc262b75  push r13
uintptr_t sub_c262b70(void* rcx, void* rdx, void* r8);

} // namespace native::helpers