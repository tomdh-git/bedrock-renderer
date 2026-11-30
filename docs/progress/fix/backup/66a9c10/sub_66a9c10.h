#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66a9c10, reverse-engineered from the disassembly
// of [0x66a9c10, 0x66a9d50), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES/MEANINGS are inferred.
//
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// One struct per base register that is dereferenced.

// Struct for base register rcx (the 'this' object, dereferenced in this function).
#pragma pack(push, 1)
struct sub_66a9c10_rcx {
    std::uint8_t pad0x00[0xf8];   // +0x00..+0xf7 padding (no observed access)
    void* ff8;      // +0xf8: void* R  (buffer pointer; 0x66a9cdd:R, 0x66a9d1f:W via rdi=&a0+0xF8)
    std::uint8_t pad0x100[0x8];   // +0x100..+0x107 padding (no observed access)
    std::uint64_t f108;   // +0x108: std::uint64_t R  (buffer end; 0x66a9cec:R, 0x66a9d22:W via rdi+0x10)
    std::uint8_t pad0x110[0x28];   // +0x110..+0x137 padding (no observed access)
    std::uint8_t f138;   // +0x138: std::uint8_t R  (compared to 1; 0x66a9cd4:R)
    std::uint8_t pad0x139[0x17];   // +0x139..+0x14f padding (no observed access)
    void* f150;   // +0x150: void* R  (array base; 0x66a9c5e:R, 0x66a9c6a:R)
    std::uint64_t f158;   // +0x158: std::uint64_t R  (array end; 0x66a9c71:R)
    std::uint8_t pad0x160[0x18];   // +0x160..+0x177 padding (no observed access)
    void* f178;   // +0x178: void* R  (refcounted owner object; 0x66a9c27:R)
    std::uint8_t f180;   // +0x180: std::uint8_t R  (compared to 3; 0x66a9c1e:R)
};
#pragma pack(pop)

// Struct for base register r14 (= &rcx+0x150, i.e. &f150), dereferenced in this function.
#pragma pack(push, 1)
struct sub_66a9c10_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (f150,f158 zeroed; 0x66a9cc8:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (+0x160 zeroed; 0x66a9ccc:W)
};
#pragma pack(pop)

// Struct for base register rax (vfptr of the refcounted object), dereferenced here.
#pragma pack(push, 1)
struct sub_66a9c10_rax {
    void* f0;   // +0x00: void* R  (vfptr; 0x66a9c39:R, 0x66a9c4e:R, 0x66a9c9e:R, 0x66a9cb3:R)
    void* f8;   // +0x08: void* R  (vfptr[1]; 0x66a9c51:R, 0x66a9cb6:R)
};
#pragma pack(pop)

// Struct for base register rbx (walks the f150..f158 entry array, step 0x28).
#pragma pack(push, 1)
struct sub_66a9c10_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  (entry's refcounted object; 0x66a9c8f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (entry type, compared to 2; 0x66a9c89:R)
};
#pragma pack(pop)

// Struct for base register rdi (refcounted object: vfptr at +0, refcounts at +8/+0xC).
#pragma pack(push, 1)
struct sub_66a9c10_rdi {
    void* f0;   // +0x00: void* R/W  (vfptr; 0x66a9c39:R, 0x66a9c4e:R, 0x66a9c9e:R, 0x66a9cb3:R, 0x66a9ce4:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (refcount1; 0x66a9c33:RW, 0x66a9c98:RW)
    std::uint32_t f0c;   // +0x0c: std::uint32_t RW  (refcount2; 0x66a9c48:RW, 0x66a9cad:RW)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (zeroed; 0x66a9d22:W)
};
#pragma pack(pop)

// Struct for base register rsp (own frame, spill slot at +0x20).
#pragma pack(push, 1)
struct sub_66a9c10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (0x66a9d36:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66a9c10_rcx, ff8) == 0xf8, "sub_66a9c10 rcx+0xf8 field");
static_assert(offsetof(sub_66a9c10_rcx, f108) == 0x108, "sub_66a9c10 rcx+0x108 field");
static_assert(offsetof(sub_66a9c10_rcx, f138) == 0x138, "sub_66a9c10 rcx+0x138 field");
static_assert(offsetof(sub_66a9c10_rcx, f150) == 0x150, "sub_66a9c10 rcx+0x150 field");
static_assert(offsetof(sub_66a9c10_rcx, f158) == 0x158, "sub_66a9c10 rcx+0x158 field");
static_assert(offsetof(sub_66a9c10_rcx, f178) == 0x178, "sub_66a9c10 rcx+0x178 field");
static_assert(offsetof(sub_66a9c10_rcx, f180) == 0x180, "sub_66a9c10 rcx+0x180 field");
static_assert(sizeof(sub_66a9c10_rcx) >= 0x181, "sub_66a9c10 rcx sizeof lower bound");

static_assert(offsetof(sub_66a9c10_r14, f0) == 0x0, "sub_66a9c10 r14+0x0 field");
static_assert(offsetof(sub_66a9c10_r14, f10) == 0x10, "sub_66a9c10 r14+0x10 field");
static_assert(sizeof(sub_66a9c10_r14) >= 0x18, "sub_66a9c10 r14 sizeof lower bound");

static_assert(offsetof(sub_66a9c10_rax, f0) == 0x0, "sub_66a9c10 rax+0x0 field");
static_assert(offsetof(sub_66a9c10_rax, f8) == 0x8, "sub_66a9c10 rax+0x8 field");
static_assert(sizeof(sub_66a9c10_rax) >= 0x10, "sub_66a9c10 rax sizeof lower bound");

static_assert(offsetof(sub_66a9c10_rbx, f8) == 0x8, "sub_66a9c10 rbx+0x8 field");
static_assert(offsetof(sub_66a9c10_rbx, f18) == 0x18, "sub_66a9c10 rbx+0x18 field");
static_assert(sizeof(sub_66a9c10_rbx) >= 0x19, "sub_66a9c10 rbx sizeof lower bound");

static_assert(offsetof(sub_66a9c10_rdi, f0) == 0x0, "sub_66a9c10 rdi+0x0 field");
static_assert(offsetof(sub_66a9c10_rdi, f8) == 0x8, "sub_66a9c10 rdi+0x8 field");
static_assert(offsetof(sub_66a9c10_rdi, f0c) == 0xc, "sub_66a9c10 rdi+0xc field");
static_assert(offsetof(sub_66a9c10_rdi, f10) == 0x10, "sub_66a9c10 rdi+0x10 field");
static_assert(sizeof(sub_66a9c10_rdi) >= 0x18, "sub_66a9c10 rdi sizeof lower bound");

static_assert(offsetof(sub_66a9c10_rsp, f20) == 0x20, "sub_66a9c10 rsp+0x20 field");
static_assert(sizeof(sub_66a9c10_rsp) >= 0x28, "sub_66a9c10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument arrives in RCX (copied to RSI at 0x66a9c1b).
// Return value is left in RAX (the last sub_eea6040 / sub_e935700 result, or 0 on early exits).
uintptr_t sub_66a9c10(void* self);

} // namespace native::helpers
