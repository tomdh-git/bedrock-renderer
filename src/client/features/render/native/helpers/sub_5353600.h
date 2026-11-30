#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5353600, reverse-engineered from the disassembly
// of [0x5353600, 0x535377d), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the 'self' argument)
#pragma pack(push, 1)
struct sub_5353600_rcx {
    void* vtable;   // +0x00: void* R (not accessed in this function)
    std::uint8_t pad0x08[0x398];   // +0x08..+0x39f padding (no observed access)
    void* current;   // +0x3a0: void* R/W // vtable-call slot(s) slot 116  (R/W cited: 0x53536ad:R, 0x535371b:R, 0x5353726:W, 0x5353760:R)
    std::uint8_t pad0x3a8[0x70];   // +0x3a8..+0x417 padding (no observed access)
    void* owner;   // +0x418: void* R // vtable-call slot(s) slot 0,slot 116  (R/W cited: 0x5353618:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in block 1/2)
// Represents a reference-counted object with an atomic refcount at offset 8.
#pragma pack(push, 1)
struct sub_5353600_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t refcount;   // +0x08: std::uint32_t R/RW  (R/W cited: 0x5353642:R, 0x5353654:RW)
};
#pragma pack(pop)

// Struct for base register rax (used as vtable pointer or object base in multiple blocks)
// The same layout describes both vtables (where fields are function pointers) and objects (where f0 is the vtable pointer).
#pragma pack(push, 1)
struct sub_5353600_rax {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 13  (R/W cited: 0x5353678:R, 0x535374e:R)
    void* slot1;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 13  (R/W cited: 0x535368d:R, 0x53536f3:R)
    void* slot2;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x53536da:R, 0x5353751:R)
    std::uint8_t pad0x18[0x50];   // +0x18..+0x67 padding (no observed access)
    void* slot13;   // +0x68: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x535369d:R)
    std::uint8_t pad0x70[0xd0];   // +0x70..+0x13f padding (no observed access)
    void* slot40;   // +0x140: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 13,slot 62,slot 63  (R/W cited: 0x5353622:R)
    std::uint8_t pad0x148[0xa8];   // +0x148..+0x1ef padding (no observed access)
    void* slot62;   // +0x1f0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x535365c:R)
    void* slot63;   // +0x1f8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x535363b:R, 0x5353663:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame base)
#pragma pack(push, 1)
struct sub_5353600_rbp {
    std::uintptr_t cookie;   // +0x00: std::uintptr_t W  (R/W cited: 0x535360d:W)
};
#pragma pack(pop)

// Struct for base register rbx (the refcounted object from owner->slot63)
#pragma pack(push, 1)
struct sub_5353600_rbx {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 13  (R/W cited: 0x5353675:R, 0x535368a:R)
    std::uint32_t refs;   // +0x08: std::uint32_t RW  (R/W cited: 0x535366f:RW)
    std::uint32_t weak;   // +0x0c: std::uint32_t RW  (R/W cited: 0x5353684:RW)
};
#pragma pack(pop)

// Struct for base register rdi (used as an object pointer in block 7 and block 8)
#pragma pack(push, 1)
struct sub_5353600_rdi {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 13  (R/W cited: 0x535369a:R, 0x53536d7:R, 0x53536f0:R)
    std::uintptr_t field_8;   // +0x08: std::uintptr_t R  (R/W cited: 0x53536b9:R)  // 8-byte compare in block 8
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer, used for frame setup)
#pragma pack(push, 1)
struct sub_5353600_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t frame_marker;   // +0x30: std::uint8_t R  (R/W cited: 0x5353608:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5353600_rcx, vtable) == 0x0, "sub_0x5353600 rcx+0x0 field");
static_assert(offsetof(sub_5353600_rcx, current) == 0x3a0, "sub_0x5353600 rcx+0x3a0 field");
static_assert(offsetof(sub_5353600_rcx, owner) == 0x418, "sub_0x5353600 rcx+0x418 field");
static_assert(sizeof(sub_5353600_rcx) >= 0x420, "sub_0x5353600 rcx sizeof lower bound");

static_assert(offsetof(sub_5353600_rdx, refcount) == 0x8, "sub_0x5353600 rdx+0x8 field");
static_assert(sizeof(sub_5353600_rdx) >= 0xc, "sub_0x5353600 rdx sizeof lower bound");

static_assert(offsetof(sub_5353600_rax, vtable) == 0x0, "sub_0x5353600 rax+0x0 field");
static_assert(offsetof(sub_5353600_rax, slot1) == 0x8, "sub_0x5353600 rax+0x8 field");
static_assert(offsetof(sub_5353600_rax, slot2) == 0x10, "sub_0x5353600 rax+0x10 field");
static_assert(offsetof(sub_5353600_rax, slot13) == 0x68, "sub_0x5353600 rax+0x68 field");
static_assert(offsetof(sub_5353600_rax, slot40) == 0x140, "sub_0x5353600 rax+0x140 field");
static_assert(offsetof(sub_5353600_rax, slot62) == 0x1f0, "sub_0x5353600 rax+0x1f0 field");
static_assert(offsetof(sub_5353600_rax, slot63) == 0x1f8, "sub_0x5353600 rax+0x1f8 field");
static_assert(sizeof(sub_5353600_rax) >= 0x200, "sub_0x5353600 rax sizeof lower bound");

static_assert(offsetof(sub_5353600_rbp, cookie) == 0x0, "sub_0x5353600 rbp+0x0 field");
static_assert(sizeof(sub_5353600_rbp) >= 0x8, "sub_0x5353600 rbp sizeof lower bound");

static_assert(offsetof(sub_5353600_rbx, vtable) == 0x0, "sub_0x5353600 rbx+0x0 field");
static_assert(offsetof(sub_5353600_rbx, refs) == 0x8, "sub_0x5353600 rbx+0x8 field");
static_assert(offsetof(sub_5353600_rbx, weak) == 0xc, "sub_0x5353600 rbx+0xc field");
static_assert(sizeof(sub_5353600_rbx) >= 0x10, "sub_0x5353600 rbx sizeof lower bound");

static_assert(offsetof(sub_5353600_rdi, vtable) == 0x0, "sub_0x5353600 rdi+0x0 field");
static_assert(offsetof(sub_5353600_rdi, field_8) == 0x8, "sub_0x5353600 rdi+0x8 field");
static_assert(sizeof(sub_5353600_rdi) >= 0x10, "sub_0x5353600 rdi sizeof lower bound");

static_assert(offsetof(sub_5353600_rsp, frame_marker) == 0x30, "sub_0x5353600 rsp+0x30 field");
static_assert(sizeof(sub_5353600_rsp) >= 0x31, "sub_0x5353600 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage.
// Prologue: 0x5353600  push rbp; 0x5353601  push rsi; 0x5353602  push rdi; 0x5353603  push rbx
uintptr_t sub_5353600(void* self);

} // namespace native::helpers