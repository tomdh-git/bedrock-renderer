#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675dac0, reverse-engineered from the disassembly
// of [0x675dac0, 0x675db6f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675dac0_rcx {
    void* pObject;   // +0x00: void* R/W // points to ObjectHeader (vtable-call slots 0,1)  (R/W cited: 0x675dace:R, 0x675dad5:W, 0x675dae4:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675dac0_r14 {
    void* pVTable;        // +0x00: void* R // vtable for refcounted object (slots 0,1)  (R/W cited: 0x675db47:R, 0x675db5d:R)
    std::uint32_t refCount1;  // +0x08: std::uint32_t RW // atomic refcount, dec->0 calls vtable[0]  (R/W cited: 0x675db40:RW)
    std::uint32_t refCount2;  // +0x0c: std::uint32_t RW // atomic refcount, dec->0 calls vtable[1]  (R/W cited: 0x675db56:RW)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675dac0_r15 {
    void* pNext;          // +0x00: void* R // next node in list (vtable-call slot 5)  (R/W cited: 0x675db22:R)
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27 padding (no observed access)
    void* pResource;      // +0x28: void* R // points to ResourceNode (vtable-call slot 1)  (R/W cited: 0x675db25:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675dac0_rax {
    void* pFn30;          // +0x00: void* R // function called with edx=0x30 (vtable slot 1)  (R/W cited: 0x675dadc:R, 0x675dafc:RW)
    void** ppFn0Target;   // +0x08: void** R // pointer to pointer zeroed at startup (vtable slot 0)  (R/W cited: 0x675dad1:R, 0x675db4a:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675dac0_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* pRefCounted;    // +0x08: void* R // points to RefCountedObject (vtable-call slot 0)  (R/W cited: 0x675db37:R)
    std::uint8_t flags;   // +0x10: std::uint8_t R // passed to sub_4dea990  (R/W cited: 0x675db2e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675dac0_rcx, pObject) == 0x0, "sub_0x675dac0 rcx+0x0 field");
static_assert(sizeof(sub_675dac0_rcx) >= 0x8, "sub_0x675dac0 rcx sizeof lower bound");

static_assert(offsetof(sub_675dac0_r14, pVTable) == 0x0, "sub_0x675dac0 r14+0x0 field");
static_assert(offsetof(sub_675dac0_r14, refCount1) == 0x8, "sub_0x675dac0 r14+0x8 field");
static_assert(offsetof(sub_675dac0_r14, refCount2) == 0xc, "sub_0x675dac0 r14+0xc field");
static_assert(sizeof(sub_675dac0_r14) >= 0x10, "sub_0x675dac0 r14 sizeof lower bound");

static_assert(offsetof(sub_675dac0_r15, pNext) == 0x0, "sub_0x675dac0 r15+0x0 field");
static_assert(offsetof(sub_675dac0_r15, pResource) == 0x28, "sub_0x675dac0 r15+0x28 field");
static_assert(sizeof(sub_675dac0_r15) >= 0x30, "sub_0x675dac0 r15 sizeof lower bound");

static_assert(offsetof(sub_675dac0_rax, pFn30) == 0x0, "sub_0x675dac0 rax+0x0 field");
static_assert(offsetof(sub_675dac0_rax, ppFn0Target) == 0x8, "sub_0x675dac0 rax+0x8 field");
static_assert(sizeof(sub_675dac0_rax) >= 0x10, "sub_0x675dac0 rax sizeof lower bound");

static_assert(offsetof(sub_675dac0_rbx, pRefCounted) == 0x8, "sub_0x675dac0 rbx+0x8 field");
static_assert(offsetof(sub_675dac0_rbx, flags) == 0x10, "sub_0x675dac0 rbx+0x10 field");
static_assert(sizeof(sub_675dac0_rbx) >= 0x11, "sub_0x675dac0 rbx sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x675dac0  push r15; 0x675dac2  push r14; 0x675dac4  push rsi; 0x675dac5  push rdi
uintptr_t sub_675dac0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers