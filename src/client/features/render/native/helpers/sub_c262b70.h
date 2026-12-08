#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_c262b70, reverse-engineered from the disassembly
// of [0xc262b70, 0xc262fa4), Minecraft Windows 1.26.62.01. Offsets/widths come
// from the instruction operands. One struct per base register dereferenced.
// Fields are packed (#pragma pack(1)) so every declared field sits at its
// observed offset; sizeof is a lower bound.

// Struct for base register rcx (the self object, first argument). [derived]
#pragma pack(push, 1)
struct sub_c262b70_rcx {
    void* vtable;                    // +0x00: void* R  (0xc262bbb:R)
    void* f8;                        // +0x08: void* R  (0xc262bc9:R)
    std::uint8_t pad0x10[0x10];      // +0x10..+0x1f padding (no observed access)
    std::uint64_t field_20;          // +0x20: std::uint64_t R  (0xc262c9f:R)
    std::uint8_t pad0x28[0x8];       // +0x28..+0x2f padding (no observed access)
    void* field_30_vtable;           // +0x30: void* R  (0xc262cc3:R)
    std::uint8_t pad0x38[0x118];     // +0x38..+0x14f padding (no observed access)
    std::uint64_t array150_begin;    // +0x150: std::uint64_t R  (0xc262c27:R)
    void* array150_end;              // +0x158: void* R  (0xc262c2e:R)
    std::uint8_t pad0x160[0x240];    // +0x160..+0x39f padding (no observed access)
    std::uint64_t array3a0_begin;    // +0x3a0: std::uint64_t R  (0xc262ba4:R, 0xc262ce7:R)
    void* array3a0_end;              // +0x3a8: void* R  (0xc262b9d:R, 0xc262cee:R)
};
#pragma pack(pop)

// Struct for base register rax (self reinterpreted) reading the child slot. [derived]
#pragma pack(push, 1)
struct sub_c262b70_rax {
    std::uint8_t pad0x00[0x398];     // +0x00..+0x397 padding (no observed access)
    std::uint64_t field_398;         // +0x398: std::uint64_t R  (0xc262c20:R)
};
#pragma pack(pop)

// Struct for the child / array-element object (base rsi and r15). [derived]
#pragma pack(push, 1)
struct sub_c262b70_r15 {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t field_20;          // +0x20: std::uint64_t R  (0xc262c9f:R, 0xc262eb9:R)
    std::uint8_t pad0x28[0x8];       // +0x28..+0x2f padding (no observed access)
    void* field_30_vtable;           // +0x30: void* R  (0xc262cc3:R, 0xc262cd4:R)
    std::uint8_t pad0x38[0x118];     // +0x38..+0x14f padding (no observed access)
    std::uint64_t array150_begin;    // +0x150: std::uint64_t R  (0xc262c27:R, 0xc262d1e:R)
    void* array150_end;              // +0x158: void* R  (0xc262c2e:R, 0xc262d25:R)
};
#pragma pack(pop)

// Struct for base register r14 (64-bit refcount word). [derived]
#pragma pack(push, 1)
struct sub_c262b70_r14 {
    std::uint64_t refcount;          // +0x00: std::uint64_t RW  (0xc262ddd:RW, 0xc262e62:RW)
};
#pragma pack(pop)

// Struct for base register rbx (refcounted object from the inner array). [derived]
#pragma pack(push, 1)
struct sub_c262b70_rbx {
    std::uint64_t vtable_ptr;        // +0x00: std::uint64_t R  (0xc262dfe:R, 0xc262e17:R)
    std::uint32_t refcount_8;        // +0x08: std::uint32_t RW  (0xc262df4:RW)
    std::uint32_t refcount_c;        // +0x0c: std::uint32_t RW  (0xc262e0d:RW)
    std::uint8_t pad0x10[0x18];      // +0x10..+0x27 padding (no observed access)
    void* field_28;                  // +0x28: void* R  (0xc262dc2:R)
    std::uint64_t field_30;          // +0x30: std::uint64_t R  (0xc262d9e:R, 0xc262dab:R)
};
#pragma pack(pop)

// Struct for base register rbp (positive frame slots). [derived]
#pragma pack(push, 1)
struct sub_c262b70_rbp {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07 padding (no observed access)
    void* saved_self;                // +0x08: void* R/W  (0xc262bc5:W, 0xc262c1c:R, 0xc262ce3:R)
    std::uint8_t pad0x10[0x18];      // +0x10..+0x27 padding (guard pair slots)
    std::uint64_t field_28;          // +0x28: std::uint64_t W  (0xc262b8f:W)
    std::uint8_t field_30;           // +0x30: std::uint8_t R/W  (0xc262b8b:W, 0xc262f27:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_c262b70_rcx, vtable) == 0x0, "sub_0xc262b70 rcx+0x0 field");
static_assert(offsetof(sub_c262b70_rcx, f8) == 0x8, "sub_0xc262b70 rcx+0x8 field");
static_assert(offsetof(sub_c262b70_rcx, field_20) == 0x20, "sub_0xc262b70 rcx+0x20 field");
static_assert(offsetof(sub_c262b70_rcx, field_30_vtable) == 0x30, "sub_0xc262b70 rcx+0x30 field");
static_assert(offsetof(sub_c262b70_rcx, array150_begin) == 0x150, "sub_0xc262b70 rcx+0x150 field");
static_assert(offsetof(sub_c262b70_rcx, array150_end) == 0x158, "sub_0xc262b70 rcx+0x158 field");
static_assert(offsetof(sub_c262b70_rcx, array3a0_begin) == 0x3a0, "sub_0xc262b70 rcx+0x3a0 field");
static_assert(offsetof(sub_c262b70_rcx, array3a0_end) == 0x3a8, "sub_0xc262b70 rcx+0x3a8 field");
static_assert(sizeof(sub_c262b70_rcx) >= 0x3b0, "sub_0xc262b70 rcx sizeof lower bound");

static_assert(offsetof(sub_c262b70_rax, field_398) == 0x398, "sub_0xc262b70 rax+0x398 field");
static_assert(sizeof(sub_c262b70_rax) >= 0x3a0, "sub_0xc262b70 rax sizeof lower bound");

static_assert(offsetof(sub_c262b70_r15, field_20) == 0x20, "sub_0xc262b70 r15+0x20 field");
static_assert(offsetof(sub_c262b70_r15, field_30_vtable) == 0x30, "sub_0xc262b70 r15+0x30 field");
static_assert(offsetof(sub_c262b70_r15, array150_begin) == 0x150, "sub_0xc262b70 r15+0x150 field");
static_assert(offsetof(sub_c262b70_r15, array150_end) == 0x158, "sub_0xc262b70 r15+0x158 field");
static_assert(sizeof(sub_c262b70_r15) >= 0x160, "sub_0xc262b70 r15 sizeof lower bound");

static_assert(offsetof(sub_c262b70_r14, refcount) == 0x0, "sub_0xc262b70 r14+0x0 field");
static_assert(sizeof(sub_c262b70_r14) >= 0x8, "sub_0xc262b70 r14 sizeof lower bound");

static_assert(offsetof(sub_c262b70_rbx, vtable_ptr) == 0x0, "sub_0xc262b70 rbx+0x0 field");
static_assert(offsetof(sub_c262b70_rbx, refcount_8) == 0x8, "sub_0xc262b70 rbx+0x8 field");
static_assert(offsetof(sub_c262b70_rbx, refcount_c) == 0xc, "sub_0xc262b70 rbx+0xc field");
static_assert(offsetof(sub_c262b70_rbx, field_28) == 0x28, "sub_0xc262b70 rbx+0x28 field");
static_assert(offsetof(sub_c262b70_rbx, field_30) == 0x30, "sub_0xc262b70 rbx+0x30 field");
static_assert(sizeof(sub_c262b70_rbx) >= 0x38, "sub_0xc262b70 rbx sizeof lower bound");

static_assert(offsetof(sub_c262b70_rbp, saved_self) == 0x8, "sub_0xc262b70 rbp+0x8 field");
static_assert(offsetof(sub_c262b70_rbp, field_28) == 0x28, "sub_0xc262b70 rbp+0x28 field");
static_assert(offsetof(sub_c262b70_rbp, field_30) == 0x30, "sub_0xc262b70 rbp+0x30 field");
static_assert(sizeof(sub_c262b70_rbp) >= 0x31, "sub_0xc262b70 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self, RDX = arg2, R8 = arg3, return in RAX.
uintptr_t sub_c262b70(void* rcx, void* rdx, void* r8);

} // namespace native::helpers
