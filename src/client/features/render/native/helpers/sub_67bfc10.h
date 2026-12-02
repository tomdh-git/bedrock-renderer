#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67bfc10, reverse-engineered from the disassembly
// of [0x67bfc10, 0x67bfe1b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// The first 0x30 bytes match FrameBuilder from sub_67bfe80.h (begin, end, padding, data18, data28).
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* begin;               // +0x00: void* R/W // FrameBuilder::begin (RangeElement*)
    void* end;                 // +0x08: void* R/W // FrameBuilder::end (RangeElement*)
    std::uint8_t pad0x10[0x8]; // +0x10: std::uint8_t[8] R/W // FrameBuilder padding
    std::uint64_t data18[2];   // +0x18: std::uint64_t[2] R/W // FrameBuilder::data18
    std::uint64_t data28;      // +0x28: std::uint64_t R/W // FrameBuilder::data28
    std::uint8_t pad0x30[0xa8]; // +0x30..+0xd7 padding
    std::uint8_t flagsD8;      // +0xd8: std::uint8_t R
    std::uint8_t pad0xd9[0x37]; // +0xd9..+0x10f padding
    void* list110_head;        // +0x110: void* R/W // doubly-linked list head
    void* list118_head;        // +0x118: void* R/W // doubly-linked list head
    std::uint64_t list120_tail; // +0x120: std::uint64_t R/W // list tail
    std::uint8_t pad0x128[0x50]; // +0x128..+0x177 padding
    std::uint8_t flags178;     // +0x178: std::uint8_t R
    std::uint8_t pad0x179[0x7]; // +0x179..+0x17f padding
    std::uint8_t flags180;     // +0x180: std::uint8_t R
    std::uint8_t pad0x181[0x37]; // +0x181..+0x1b7 padding
    void* obj1b8;              // +0x1b8: void* R/W // refcounted object
    void* list1c0_head;        // +0x1c0: void* R/W // doubly-linked list head
    std::uint64_t list1c8_tail; // +0x1c8: std::uint64_t R/W // list tail
    std::uint8_t pad0x1d0[0x50]; // +0x1d0..+0x21f padding
    std::uint8_t flags220;     // +0x220: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNode {
    void* prev;    // +0x00: void* W
    void* next;    // +0x08: void* W
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodePrev {
    void* prev;    // +0x00: void* W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListEntry {
    void* next;         // +0x00: void* R/RW
    std::uint64_t refcount; // +0x08: std::uint64_t R
    std::uint8_t pad0x10[0x10]; // +0x10..+0x1f padding
    void* vtable_slot;  // +0x20: void* R // vtable call slot
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t cookie; // +0x00: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodeFull {
    void* next;    // +0x00: void* R/W
    void* prev;    // +0x08: void* R/W
    std::uint32_t refcount; // +0x0c: std::uint32_t RW (overlaps with prev)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    std::uint64_t arg20;        // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x8];  // +0x28..+0x2f padding
    std::uint8_t arg30;         // +0x30: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, begin) == 0x0, "sub_0x67bfc10 rcx+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, end) == 0x8, "sub_0x67bfc10 rcx+0x8 field");
static_assert(offsetof(BgfxFrameBuilder, pad0x10) == 0x10, "sub_0x67bfc10 rcx+0x10 field");
static_assert(offsetof(BgfxFrameBuilder, data18) == 0x18, "sub_0x67bfc10 rcx+0x18 field");
static_assert(offsetof(BgfxFrameBuilder, data28) == 0x28, "sub_0x67bfc10 rcx+0x28 field");
static_assert(offsetof(BgfxFrameBuilder, flagsD8) == 0xd8, "sub_0x67bfc10 rcx+0xd8 field");
static_assert(offsetof(BgfxFrameBuilder, list110_head) == 0x110, "sub_0x67bfc10 rcx+0x110 field");
static_assert(offsetof(BgfxFrameBuilder, list118_head) == 0x118, "sub_0x67bfc10 rcx+0x118 field");
static_assert(offsetof(BgfxFrameBuilder, list120_tail) == 0x120, "sub_0x67bfc10 rcx+0x120 field");
static_assert(offsetof(BgfxFrameBuilder, flags178) == 0x178, "sub_0x67bfc10 rcx+0x178 field");
static_assert(offsetof(BgfxFrameBuilder, flags180) == 0x180, "sub_0x67bfc10 rcx+0x180 field");
static_assert(offsetof(BgfxFrameBuilder, obj1b8) == 0x1b8, "sub_0x67bfc10 rcx+0x1b8 field");
static_assert(offsetof(BgfxFrameBuilder, list1c0_head) == 0x1c0, "sub_0x67bfc10 rcx+0x1c0 field");
static_assert(offsetof(BgfxFrameBuilder, list1c8_tail) == 0x1c8, "sub_0x67bfc10 rcx+0x1c8 field");
static_assert(offsetof(BgfxFrameBuilder, flags220) == 0x220, "sub_0x67bfc10 rcx+0x220 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0x221, "sub_0x67bfc10 rcx sizeof lower bound");

static_assert(offsetof(ListNode, prev) == 0x0, "sub_0x67bfc10 rdx+0x0 field");
static_assert(offsetof(ListNode, next) == 0x8, "sub_0x67bfc10 rdx+0x8 field");
static_assert(sizeof(ListNode) >= 0x10, "sub_0x67bfc10 rdx sizeof lower bound");

static_assert(offsetof(ListNodePrev, prev) == 0x0, "sub_0x67bfc10 r8+0x0 field");
static_assert(sizeof(ListNodePrev) >= 0x8, "sub_0x67bfc10 r8 sizeof lower bound");

static_assert(offsetof(ListEntry, next) == 0x0, "sub_0x67bfc10 rax+0x0 field");
static_assert(offsetof(ListEntry, refcount) == 0x8, "sub_0x67bfc10 rax+0x8 field");
static_assert(offsetof(ListEntry, vtable_slot) == 0x20, "sub_0x67bfc10 rax+0x20 field");
static_assert(sizeof(ListEntry) >= 0x28, "sub_0x67bfc10 rax sizeof lower bound");

static_assert(offsetof(StackFrame, cookie) == 0x0, "sub_0x67bfc10 rbp+0x0 field");
static_assert(sizeof(StackFrame) >= 0x8, "sub_0x67bfc10 rbp sizeof lower bound");

static_assert(offsetof(ListNodeFull, next) == 0x0, "sub_0x67bfc10 rdi+0x0 field");
static_assert(offsetof(ListNodeFull, prev) == 0x8, "sub_0x67bfc10 rdi+0x8 field");
static_assert(sizeof(ListNodeFull) >= 0x10, "sub_0x67bfc10 rdi sizeof lower bound");

static_assert(offsetof(StackArgs, arg20) == 0x20, "sub_0x67bfc10 rsp+0x20 field");
static_assert(offsetof(StackArgs, arg30) == 0x30, "sub_0x67bfc10 rsp+0x30 field");
static_assert(sizeof(StackArgs) >= 0x31, "sub_0x67bfc10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - first instructions of the prologue are cited.
// 0x67bfc10  push rbp; 0x67bfc11  push rsi; 0x67bfc12  push rdi; 0x67bfc13  push rbx
uintptr_t sub_67bfc10(BgfxFrameBuilder* self);

} // namespace native::helpers