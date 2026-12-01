#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c25a540, reverse-engineered from the disassembly
// of [0xc25a540, 0xc25a829), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a540_rcx {
    void* f0;           // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8
    std::uint32_t f8;   // +0x08: std::uint32_t RW // refcount
    std::uint32_t fc;   // +0x0c: std::uint32_t RW // weak refcount
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a540_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W // 16-byte output buffer
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a540_r8 {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;                    // +0x38: void* R/W // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a540_rax {
    void* f0[2];           // +0x00: void*[2] R/W // vtable, refcount (as pointer)
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] W // zero-initialized
    void* f20;             // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 8
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    std::uint8_t f30;      // +0x30: std::uint8_t W // flags
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding
    std::uint64_t f40;     // +0x40: std::uint64_t W
    std::uint64_t f48;     // +0x48: std::uint64_t W // 8-byte field (was uint8_t, but mov [rbx+0x48],rax writes 8 bytes)
    std::uint64_t f50;     // +0x50: std::uint64_t W // 8-byte field (was uint8_t, but mov [rbx+0x50],rax writes 8 bytes)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a540_rbp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    void* f20;                    // +0x20: void* R/W // tempPtr
    void* f28[2];                 // +0x28: void*[2] R/W // obj1_slot, obj2
    std::uint8_t f38;             // +0x38: std::uint8_t R/W
    std::uint8_t pad0x39[0x7];    // +0x39..+0x3f padding
    std::uint8_t f40;             // +0x40: std::uint8_t R/W
    std::uint8_t pad0x41[0x7];    // +0x41..+0x47 padding
    std::uint64_t f48;            // +0x48: std::uint64_t R
    void* f50;                    // +0x50: void* R/W // savedObj1
    void* f58;                    // +0x58: void* R/W // savedObj2
    std::uint8_t pad0x60[0x8];    // +0x60..+0x67 padding
    std::uint64_t f68;            // +0x68: std::uint64_t W // stack cookie
    std::uint8_t f70[0x10];       // +0x70: std::uint8_t[16] R/W // saved xmm6
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a540_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;             // +0x80: std::uint8_t R // rbp = rsp+0x80
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c25a540_rcx, f0) == 0x0, "sub_0xc25a540 rcx+0x0 field");
static_assert(offsetof(sub_c25a540_rcx, f8) == 0x8, "sub_0xc25a540 rcx+0x8 field");
static_assert(offsetof(sub_c25a540_rcx, fc) == 0xc, "sub_0xc25a540 rcx+0xc field");
static_assert(sizeof(sub_c25a540_rcx) >= 0x10, "sub_0xc25a540 rcx sizeof lower bound");

static_assert(offsetof(sub_c25a540_rdx, f0) == 0x0, "sub_0xc25a540 rdx+0x0 field");
static_assert(sizeof(sub_c25a540_rdx) >= 0x10, "sub_0xc25a540 rdx sizeof lower bound");

static_assert(offsetof(sub_c25a540_r8, f38) == 0x38, "sub_0xc25a540 r8+0x38 field");
static_assert(sizeof(sub_c25a540_r8) >= 0x40, "sub_0xc25a540 r8 sizeof lower bound");

static_assert(offsetof(sub_c25a540_rax, f0) == 0x0, "sub_0xc25a540 rax+0x0 field");
static_assert(offsetof(sub_c25a540_rax, f10) == 0x10, "sub_0xc25a540 rax+0x10 field");
static_assert(offsetof(sub_c25a540_rax, f20) == 0x20, "sub_0xc25a540 rax+0x20 field");
static_assert(offsetof(sub_c25a540_rax, f30) == 0x30, "sub_0xc25a540 rax+0x30 field");
static_assert(offsetof(sub_c25a540_rax, f40) == 0x40, "sub_0xc25a540 rax+0x40 field");
static_assert(offsetof(sub_c25a540_rax, f48) == 0x48, "sub_0xc25a540 rax+0x48 field");
static_assert(offsetof(sub_c25a540_rax, f50) == 0x50, "sub_0xc25a540 rax+0x50 field");
static_assert(sizeof(sub_c25a540_rax) >= 0x58, "sub_0xc25a540 rax sizeof lower bound");

static_assert(offsetof(sub_c25a540_rbp, f20) == 0x20, "sub_0xc25a540 rbp+0x20 field");
static_assert(offsetof(sub_c25a540_rbp, f28) == 0x28, "sub_0xc25a540 rbp+0x28 field");
static_assert(offsetof(sub_c25a540_rbp, f38) == 0x38, "sub_0xc25a540 rbp+0x38 field");
static_assert(offsetof(sub_c25a540_rbp, f40) == 0x40, "sub_0xc25a540 rbp+0x40 field");
static_assert(offsetof(sub_c25a540_rbp, f48) == 0x48, "sub_0xc25a540 rbp+0x48 field");
static_assert(offsetof(sub_c25a540_rbp, f50) == 0x50, "sub_0xc25a540 rbp+0x50 field");
static_assert(offsetof(sub_c25a540_rbp, f58) == 0x58, "sub_0xc25a540 rbp+0x58 field");
static_assert(offsetof(sub_c25a540_rbp, f68) == 0x68, "sub_0xc25a540 rbp+0x68 field");
static_assert(offsetof(sub_c25a540_rbp, f70) == 0x70, "sub_0xc25a540 rbp+0x70 field");
static_assert(sizeof(sub_c25a540_rbp) >= 0x80, "sub_0xc25a540 rbp sizeof lower bound");

static_assert(offsetof(sub_c25a540_rsp, f80) == 0x80, "sub_0xc25a540 rsp+0x80 field");
static_assert(sizeof(sub_c25a540_rsp) >= 0x81, "sub_0xc25a540 rsp sizeof lower bound");

// External allocator function pointer type (guarded indirect call through data slot 0xF99FFA0)
using AllocFn = void* (*)(void* allocator, std::uint32_t size);

// External deallocator vtable slots
using DestructorFn = void (*)(void* obj, std::uint8_t flags);

// Signature (x64 Microsoft ABI)
// rcx = this (sub_c25a540_rcx*), rdx = output buffer (sub_c25a540_rdx*), r8 = input object (sub_c25a540_r8*)
// Returns pointer to output buffer (rdx)
sub_c25a540_rdx* sub_c25a540(sub_c25a540_rcx* self, sub_c25a540_rdx* output, sub_c25a540_r8* input);

} // namespace native::helpers