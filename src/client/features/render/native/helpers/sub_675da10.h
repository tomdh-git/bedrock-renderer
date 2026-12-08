#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675da10, reverse-engineered from the disassembly
// of [0x675da10, 0x675dabf), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675da10_rcx {
    void* pObject;   // +0x00: void* R/W // points to ObjectHeader (vtable-call slots 0,1)  (R/W cited: 0x675da1e:R, 0x675da25:W, 0x675da34:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675da10_r15 {
    void* pNext;          // +0x00: void* R // next node in list (vtable-call slot 5)  (R/W cited: 0x675da72:R)
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27 padding (no observed access)
    void* pResource;      // +0x28: void* R // points to ResourceNode (vtable-call slot 1)  (R/W cited: 0x675da75:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675da10_rax {
    void* pFn30;          // +0x00: void* R // function called with edx=0x30 (vtable slot 1)  (R/W cited: 0x675da2c:R, 0x675da4c:RW)
    void** ppFn0Target;   // +0x08: void** R // pointer to pointer zeroed at startup (vtable slot 0)  (R/W cited: 0x675da21:R, 0x675dab0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675da10_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* pRefCounted;    // +0x08: void* R // points to RefCountedObject (vtable-call slot 0)  (R/W cited: 0x675da87:R)
    std::uint8_t flags;   // +0x10: std::uint8_t R // passed to sub_4dea990  (R/W cited: 0x675da7e:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675da10_r14 {
    void* pVTable;        // +0x00: void* R // vtable for refcounted object (slots 0,1)  (R/W cited: 0x675da97:R, 0x675daad:R)
    std::uint32_t refCount1;  // +0x08: std::uint32_t RW // atomic refcount, dec->0 calls vtable[0]  (R/W cited: 0x675da90:RW)
    std::uint32_t refCount2;  // +0x0c: std::uint32_t RW // atomic refcount, dec->0 calls vtable[1]  (R/W cited: 0x675daa6:RW)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675da10_rcx, pObject) == 0x0, "sub_0x675da10 rcx+0x0 field");
static_assert(sizeof(sub_675da10_rcx) >= 0x8, "sub_0x675da10 rcx sizeof lower bound");

static_assert(offsetof(sub_675da10_r15, pNext) == 0x0, "sub_0x675da10 r15+0x0 field");
static_assert(offsetof(sub_675da10_r15, pResource) == 0x28, "sub_0x675da10 r15+0x28 field");
static_assert(sizeof(sub_675da10_r15) >= 0x30, "sub_0x675da10 r15 sizeof lower bound");

static_assert(offsetof(sub_675da10_rax, pFn30) == 0x0, "sub_0x675da10 rax+0x0 field");
static_assert(offsetof(sub_675da10_rax, ppFn0Target) == 0x8, "sub_0x675da10 rax+0x8 field");
static_assert(sizeof(sub_675da10_rax) >= 0x10, "sub_0x675da10 rax sizeof lower bound");

static_assert(offsetof(sub_675da10_rbx, pRefCounted) == 0x8, "sub_0x675da10 rbx+0x8 field");
static_assert(offsetof(sub_675da10_rbx, flags) == 0x10, "sub_0x675da10 rbx+0x10 field");
static_assert(sizeof(sub_675da10_rbx) >= 0x11, "sub_0x675da10 rbx sizeof lower bound");

static_assert(offsetof(sub_675da10_r14, pVTable) == 0x0, "sub_0x675da10 r14+0x0 field");
static_assert(offsetof(sub_675da10_r14, refCount1) == 0x8, "sub_0x675da10 r14+0x8 field");
static_assert(offsetof(sub_675da10_r14, refCount2) == 0xc, "sub_0x675da10 r14+0xc field");
static_assert(sizeof(sub_675da10_r14) >= 0x10, "sub_0x675da10 r14 sizeof lower bound");

// Forward declarations for callees in the lift set
// sub_4dea990 is declared in sub_4dea990.h (returns uintptr_t)

// Signature (x64 Microsoft ABI) - exact argument and return types matched to disassembly.
// 0x675da10  push r15; 0x675da12  push r14; 0x675da14  push rsi; 0x675da15  push rdi
uintptr_t sub_675da10(void* self);

} // namespace native::helpers