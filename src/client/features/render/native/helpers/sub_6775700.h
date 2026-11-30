#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6775700, reverse-engineered from the disassembly
// of [0x6775700, 0x67758bb), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the function argument 'self', dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// [proven base: rcx = a0 = self]
#pragma pack(push, 1)
struct sub_6775700_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R/RW  // refcounted object (R cited: 0x6775852:R; RW: 0x677585b:RW)
    // +0x0c: std::uint32_t RW (subsumed by f8's width; lock dec dword at 0x6775870 touches this object's +0xC)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R   // refcounted object (R cited: 0x677581e:R)
    std::uint8_t pad0x20[0x118]; // +0x20..+0x137 padding (no observed access)
    std::uint8_t f138;   // +0x138: std::uint8_t R  (R cited: 0x67757cd:R)  // non-null buffer pointer present?
    std::uint8_t pad0x139[0xf]; // +0x139..+0x147 padding (no observed access)
    std::uint64_t f148;   // +0x148: std::uint64_t R  (R cited: 0x67757dc:R)  // buffer write cursor
    std::uint8_t pad0x150[0x28]; // +0x150..+0x177 padding (no observed access)
    std::uint8_t f178;   // +0x178: std::uint8_t R  (R cited: 0x67757c4:R)  // flush flag
    std::uint8_t pad0x179[0xf]; // +0x179..+0x187 padding (no observed access)
    void* f188;   // +0x188: void* R  // head of a linked array of entries (R cited: 0x677574e:R)
    std::uint64_t f190;   // +0x190: std::uint64_t R  // end pointer of the entry array (R cited: 0x6775761:R)
    std::uint8_t pad0x198[0x18]; // +0x198..+0x1af padding (no observed access)
    void* f1b0;   // +0x1b0: void* R  // refcounted object (R cited: 0x6775717:R)
    std::uint8_t f1b8;   // +0x1b8: std::uint8_t R  (R cited: 0x677570e:R)  // state byte
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function)
// r14 = &self->f188, the head field of the entry array.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_6775700_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  // zero the entry (memset-like, 16 bytes) (W cited: 0x67757b8:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  // zero the next pointer (W cited: 0x67757bc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function)
// rax holds vtable pointers loaded from refcounted objects; f0 = slot 0, f8 = slot 1.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_6775700_rax {
    void* f0;   // +0x00: void* R  // vtable slot 0 (R cited at multiple sites)
    void* f8;   // +0x08: void* R  // vtable slot 1 (R cited at multiple sites)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function)
// rbx walks the entry array at self->f188, each entry is 0x28 bytes.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_6775700_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  // refcounted object pointer in each entry (R cited: 0x677577f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t R  // entry kind byte (R cited: 0x6775779:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function)
// rdi holds refcounted objects and temporary buffer pointers.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_6775700_rdi {
    void* f0[2];   // +0x00: void*[2] R/W  // vtable slot 0 / slot 1 (R cited at many sites)
    // +0x08: std::uint32_t RW (lock dec dword at several sites; subsumed by the object's refcount field)
    // +0x0c: std::uint32_t RW (lock dec dword at several sites; subsumed by the object's refcount field)
    std::uint64_t f10;   // +0x10: std::uint64_t W  // cleared to 0 after the object is released (W cited: 0x6775816:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function)
// rsp+0x20 is a temporary slot used only in the unreachable tail block 31.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_6775700_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  // zeroed before an indirect call (W cited: 0x67758a1:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6775700_rcx, f8) == 0x8, "sub_0x6775700 rcx+0x8 field");
static_assert(offsetof(sub_6775700_rcx, f18) == 0x18, "sub_0x6775700 rcx+0x18 field");
static_assert(offsetof(sub_6775700_rcx, f138) == 0x138, "sub_0x6775700 rcx+0x138 field");
static_assert(offsetof(sub_6775700_rcx, f148) == 0x148, "sub_0x6775700 rcx+0x148 field");
static_assert(offsetof(sub_6775700_rcx, f178) == 0x178, "sub_0x6775700 rcx+0x178 field");
static_assert(offsetof(sub_6775700_rcx, f188) == 0x188, "sub_0x6775700 rcx+0x188 field");
static_assert(offsetof(sub_6775700_rcx, f190) == 0x190, "sub_0x6775700 rcx+0x190 field");
static_assert(offsetof(sub_6775700_rcx, f1b0) == 0x1b0, "sub_0x6775700 rcx+0x1b0 field");
static_assert(offsetof(sub_6775700_rcx, f1b8) == 0x1b8, "sub_0x6775700 rcx+0x1b8 field");
static_assert(sizeof(sub_6775700_rcx) >= 0x1b9, "sub_0x6775700 rcx sizeof lower bound");

static_assert(offsetof(sub_6775700_r14, f0) == 0x0, "sub_0x6775700 r14+0x0 field");
static_assert(offsetof(sub_6775700_r14, f10) == 0x10, "sub_0x6775700 r14+0x10 field");
static_assert(sizeof(sub_6775700_r14) >= 0x18, "sub_0x6775700 r14 sizeof lower bound");

static_assert(offsetof(sub_6775700_rax, f0) == 0x0, "sub_0x6775700 rax+0x0 field");
static_assert(offsetof(sub_6775700_rax, f8) == 0x8, "sub_0x6775700 rax+0x8 field");
static_assert(sizeof(sub_6775700_rax) >= 0x10, "sub_0x6775700 rax sizeof lower bound");

static_assert(offsetof(sub_6775700_rbx, f8) == 0x8, "sub_0x6775700 rbx+0x8 field");
static_assert(offsetof(sub_6775700_rbx, f18) == 0x18, "sub_0x6775700 rbx+0x18 field");
static_assert(sizeof(sub_6775700_rbx) >= 0x19, "sub_0x6775700 rbx sizeof lower bound");

static_assert(offsetof(sub_6775700_rdi, f0) == 0x0, "sub_0x6775700 rdi+0x0 field");
static_assert(offsetof(sub_6775700_rdi, f10) == 0x10, "sub_0x6775700 rdi+0x10 field");
static_assert(sizeof(sub_6775700_rdi) >= 0x18, "sub_0x6775700 rdi sizeof lower bound");

static_assert(offsetof(sub_6775700_rsp, f20) == 0x20, "sub_0x6775700 rsp+0x20 field");
static_assert(sizeof(sub_6775700_rsp) >= 0x28, "sub_0x6775700 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument arrives in RCX as 'self'; the function
// returns via the same tail-call style it observes (returns in RAX where relevant).
// The unreachable block 31 ends in int3, so no return value is observable from it.
uintptr_t sub_6775700(void* self);

} // namespace native::helpers
