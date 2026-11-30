#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66e5c50, reverse-engineered from the disassembly
// of [0x66e5c50, 0x66e5db2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e5c50_rcx {
    void* vtable[2];   // +0x00: void*[2] R // vtable pointer(s)  (R cited: 0x66e5cae:R via [rcx], 0x66e5cb8:R via [rcx], 0x66e5cdf:R via [rcx])
    std::uint8_t pad0x10[0x150];   // +0x10..+0x15f padding (no observed access)
    std::uint8_t flags160;   // +0x160: std::uint8_t R  (R cited: 0x66e5d02:R via lea rcx,[rsi+0x160])
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e5c50_rdx {
    std::uint64_t data0[2];   // +0x00: std::uint64_t[2] R  (R cited: 0x66e5c5c:R via movups xmm0,[rdx])
    // +0x08: std::uint64_t W  (W cited: 0x66e5c5f:W)   [subsumed by data0[1]; overlapping access, no separate field]
    std::uint64_t data10[2];   // +0x10: std::uint64_t[2] R/W  (R cited: 0x66e5c6c:R, W cited: 0x66e5c73:W)
    void* vtable20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R cited: 0x66e5c7c:R)
    std::uint8_t switchIndex28;   // +0x28: std::uint8_t R  (R cited: 0x66e5c99:R via lea rcx,[rdx+0x28])
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* refCounted30;   // +0x30: void* R  (R cited: 0x66e5cc8:R, 0x66e5cd6:R) - points to refcounted object with refcount at +0x8
    std::uint8_t switchValue38;   // +0x38: std::uint8_t R  (R cited: 0x66e5c8a:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t data40[2];   // +0x40: std::uint64_t[2] R  (R cited: 0x66e5cf9:R via movups xmm0,[rdx+0x40])
    void* vtable50;   // +0x50: void* R // vtable-call slot(s) slot 0,slot 1  (R cited: 0x66e5cf0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e5c50_r8 {
    std::uint64_t outData[2];   // +0x00: std::uint64_t[2] W  (W cited: 0x66e5cbb:W, 0x66e5cc4:W)
    // +0x08: std::uint32_t RW  (RW cited: 0x66e5cd1:RW via lock inc dword ptr [r8+8])   [subsumed by outData[1]; overlapping access]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e5c50_rax {
    void* vtableSlot0;   // +0x00: void* R // vtable-call slot(s) slot 0  (R cited: 0x66e5d2d:R, 0x66e5d81:R)
    void* vtableSlot1;   // +0x08: void* R // vtable-call slot(s) slot 1  (R cited: 0x66e5d42:R, 0x66e5d96:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e5c50_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* refCountedObj;   // +0x08: void* R // points to refcounted object  (R cited: 0x66e5d6f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t type18;   // +0x18: std::uint8_t R  (R cited: 0x66e5d69:R) - compared to 2
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66e5c50_rdi {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R cited: 0x66e5d2a:R, 0x66e5d3f:R, 0x66e5d7e:R, 0x66e5d93:R)
    std::uint32_t refCount8;   // +0x08: std::uint32_t RW  (RW cited: 0x66e5d24:RW lock dec, 0x66e5d78:RW lock dec)
    std::uint32_t refCountC;   // +0x0c: std::uint32_t RW  (RW cited: 0x66e5d39:RW lock dec, 0x66e5d8d:RW lock dec)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Field types and sizes match the original scaffold to preserve proven offsets.
#pragma pack(push, 1)
struct sub_66e5c50_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t savedSwitchResult20;   // +0x20: std::uint8_t R/W  (W cited: 0x66e5c67:W, R cited: 0x66e5d09:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* listHead28;   // +0x28: void* R  (R cited: 0x66e5d4f:R)
    std::uint64_t listTail30;   // +0x30: std::uint64_t R/W  (W cited: 0x66e5c77:W, R cited: 0x66e5d59:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint8_t savedVtable20_40;   // +0x40: std::uint8_t W  (W cited: 0x66e5c80:W) - 8-byte write subsumed
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t switchCasePtr48;   // +0x48: std::uint8_t R/W  (R cited: 0x66e5c94:R, W cited: 0x66e5cb1:W, 0x66e5ce2:W) - 16-byte access subsumed
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    void* refCountedObj50;   // +0x50: void* R/W  (W cited: 0x66e5ce7:W, R cited: 0x66e5d1a:R)
    std::uint8_t switchCaseResult58;   // +0x58: std::uint8_t R/W  (W cited: 0x66e5c85:W, 0x66e5cec:W, R cited: 0x66e5d13:R)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t savedData40_60;   // +0x60: std::uint8_t W  (W cited: 0x66e5cfd:W) - 16-byte write subsumed
    std::uint8_t pad0x61[0xf];   // +0x61..+0x6f padding (no observed access)
    std::uint8_t savedVtable50_70;   // +0x70: std::uint8_t W  (W cited: 0x66e5cf4:W) - 8-byte write subsumed
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66e5c50_rcx, vtable) == 0x0, "sub_0x66e5c50 rcx+0x0 field");
static_assert(offsetof(sub_66e5c50_rcx, flags160) == 0x160, "sub_0x66e5c50 rcx+0x160 field");
static_assert(sizeof(sub_66e5c50_rcx) >= 0x161, "sub_0x66e5c50 rcx sizeof lower bound");

static_assert(offsetof(sub_66e5c50_rdx, data0) == 0x0, "sub_0x66e5c50 rdx+0x0 field");
static_assert(offsetof(sub_66e5c50_rdx, data10) == 0x10, "sub_0x66e5c50 rdx+0x10 field");
static_assert(offsetof(sub_66e5c50_rdx, vtable20) == 0x20, "sub_0x66e5c50 rdx+0x20 field");
static_assert(offsetof(sub_66e5c50_rdx, switchIndex28) == 0x28, "sub_0x66e5c50 rdx+0x28 field");
static_assert(offsetof(sub_66e5c50_rdx, refCounted30) == 0x30, "sub_0x66e5c50 rdx+0x30 field");
static_assert(offsetof(sub_66e5c50_rdx, switchValue38) == 0x38, "sub_0x66e5c50 rdx+0x38 field");
static_assert(offsetof(sub_66e5c50_rdx, data40) == 0x40, "sub_0x66e5c50 rdx+0x40 field");
static_assert(offsetof(sub_66e5c50_rdx, vtable50) == 0x50, "sub_0x66e5c50 rdx+0x50 field");
static_assert(sizeof(sub_66e5c50_rdx) >= 0x58, "sub_0x66e5c50 rdx sizeof lower bound");

static_assert(offsetof(sub_66e5c50_r8, outData) == 0x0, "sub_0x66e5c50 r8+0x0 field");
static_assert(sizeof(sub_66e5c50_r8) >= 0x10, "sub_0x66e5c50 r8 sizeof lower bound");

static_assert(offsetof(sub_66e5c50_rax, vtableSlot0) == 0x0, "sub_0x66e5c50 rax+0x0 field");
static_assert(offsetof(sub_66e5c50_rax, vtableSlot1) == 0x8, "sub_0x66e5c50 rax+0x8 field");
static_assert(sizeof(sub_66e5c50_rax) >= 0x10, "sub_0x66e5c50 rax sizeof lower bound");

static_assert(offsetof(sub_66e5c50_rbx, refCountedObj) == 0x8, "sub_0x66e5c50 rbx+0x8 field");
static_assert(offsetof(sub_66e5c50_rbx, type18) == 0x18, "sub_0x66e5c50 rbx+0x18 field");
static_assert(sizeof(sub_66e5c50_rbx) >= 0x19, "sub_0x66e5c50 rbx sizeof lower bound");

static_assert(offsetof(sub_66e5c50_rdi, vtable) == 0x0, "sub_0x66e5c50 rdi+0x0 field");
static_assert(offsetof(sub_66e5c50_rdi, refCount8) == 0x8, "sub_0x66e5c50 rdi+0x8 field");
static_assert(offsetof(sub_66e5c50_rdi, refCountC) == 0xc, "sub_0x66e5c50 rdi+0xc field");
static_assert(sizeof(sub_66e5c50_rdi) >= 0x10, "sub_0x66e5c50 rdi sizeof lower bound");

static_assert(offsetof(sub_66e5c50_rsp, savedSwitchResult20) == 0x20, "sub_0x66e5c50 rsp+0x20 field");
static_assert(offsetof(sub_66e5c50_rsp, listHead28) == 0x28, "sub_0x66e5c50 rsp+0x28 field");
static_assert(offsetof(sub_66e5c50_rsp, listTail30) == 0x30, "sub_0x66e5c50 rsp+0x30 field");
static_assert(offsetof(sub_66e5c50_rsp, savedVtable20_40) == 0x40, "sub_0x66e5c50 rsp+0x40 field");
static_assert(offsetof(sub_66e5c50_rsp, switchCasePtr48) == 0x48, "sub_0x66e5c50 rsp+0x48 field");
static_assert(offsetof(sub_66e5c50_rsp, refCountedObj50) == 0x50, "sub_0x66e5c50 rsp+0x50 field");
static_assert(offsetof(sub_66e5c50_rsp, switchCaseResult58) == 0x58, "sub_0x66e5c50 rsp+0x58 field");
static_assert(offsetof(sub_66e5c50_rsp, savedData40_60) == 0x60, "sub_0x66e5c50 rsp+0x60 field");
static_assert(offsetof(sub_66e5c50_rsp, savedVtable50_70) == 0x70, "sub_0x66e5c50 rsp+0x70 field");
static_assert(sizeof(sub_66e5c50_rsp) >= 0x71, "sub_0x66e5c50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage:
// rcx = this (sub_66e5c50_rcx*), rdx = a1 (sub_66e5c50_rdx*), returns this (sub_66e5c50_rcx*)
sub_66e5c50_rcx* sub_66e5c50(sub_66e5c50_rcx* self, sub_66e5c50_rdx* a1);

} // namespace native::helpers