#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28b930, reverse-engineered from the disassembly
// of [0xc28b930, 0xc28bbed), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* vtable[2];           // +0x00: vtable pointers (slot 0,1)
    std::uint64_t field_10;    // +0x10: unknown pointer
    std::uint64_t list_18[2];  // +0x18: list head/tail for 0x18 cleanup
    std::uint64_t field_28;    // +0x28: unknown pointer
    std::uint8_t field_30;     // +0x30: flag byte
    std::uint8_t pad_31[0xa7]; // +0x31..+0xd7 padding
    std::uint8_t field_d8;     // +0xd8: flag byte
    std::uint8_t pad_d9[0x37]; // +0xd9..+0x10f padding
    void* list_110;            // +0x110: list head for 0x110 cleanup
    void* list_118;            // +0x118: list head for 0x118 cleanup
    std::uint64_t list_120;    // +0x120: list tail for 0x118 cleanup
    std::uint8_t pad_128[0x50]; // +0x128..+0x177 padding
    std::uint8_t field_178;    // +0x178: flag byte
    std::uint8_t pad_179[0x7]; // +0x179..+0x17f padding
    std::uint8_t field_180;    // +0x180: flag byte
    std::uint8_t pad_181[0x37]; // +0x181..+0x1b7 padding
    void* list_1b8;            // +0x1b8: list head for 0x1b8 cleanup
    void* list_1c0;            // +0x1c0: list head for 0x1c0 cleanup
    std::uint64_t list_1c8;    // +0x1c8: list tail for 0x1c0 cleanup
    std::uint8_t pad_1d0[0x50]; // +0x1d0..+0x21f padding
    std::uint8_t field_220;    // +0x220: flag byte
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodeLink {
    std::uint8_t field_0;      // +0x00: written during list unlink
    std::uint8_t pad_01[0x7];  // +0x01..+0x07 padding
    std::uint8_t field_8;      // +0x08: written during list unlink
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodeLinkPrev {
    std::uint8_t field_0;      // +0x00: written during list unlink
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable;              // +0x00: vtable pointer
    void* field_8;             // +0x08: pointer to something
    std::uint8_t field_10;     // +0x10: flag byte (set to 0)
    std::uint8_t pad_11[0x7];  // +0x11..+0x17 padding
    void* field_18;            // +0x18: pointer (vtable slot accessed)
    void* destroy_fn;          // +0x20: destructor/deleter function pointer
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNode {
    void* next;                // +0x00: next pointer
    void* prev;                // +0x08: prev pointer
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedBase {
    void* vtable;              // +0x00: vtable pointer
    std::uint32_t ref_count;   // +0x08: reference count (lock dec)
    std::uint32_t weak_count;  // +0x0c: weak reference count (lock dec)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad_00[0x20]; // +0x00..+0x1f padding
    std::uint64_t field_20;    // +0x20: written in error path
    std::uint8_t pad_28[0x8];  // +0x28..+0x2f padding
    std::uint8_t field_30;     // +0x30: SEH cookie
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, vtable) == 0x0, "BgfxFrameBuilder vtable offset");
static_assert(offsetof(BgfxFrameBuilder, field_10) == 0x10, "BgfxFrameBuilder field_10 offset");
static_assert(offsetof(BgfxFrameBuilder, list_18) == 0x18, "BgfxFrameBuilder list_18 offset");
static_assert(offsetof(BgfxFrameBuilder, field_28) == 0x28, "BgfxFrameBuilder field_28 offset");
static_assert(offsetof(BgfxFrameBuilder, field_30) == 0x30, "BgfxFrameBuilder field_30 offset");
static_assert(offsetof(BgfxFrameBuilder, field_d8) == 0xd8, "BgfxFrameBuilder field_d8 offset");
static_assert(offsetof(BgfxFrameBuilder, list_110) == 0x110, "BgfxFrameBuilder list_110 offset");
static_assert(offsetof(BgfxFrameBuilder, list_118) == 0x118, "BgfxFrameBuilder list_118 offset");
static_assert(offsetof(BgfxFrameBuilder, list_120) == 0x120, "BgfxFrameBuilder list_120 offset");
static_assert(offsetof(BgfxFrameBuilder, field_178) == 0x178, "BgfxFrameBuilder field_178 offset");
static_assert(offsetof(BgfxFrameBuilder, field_180) == 0x180, "BgfxFrameBuilder field_180 offset");
static_assert(offsetof(BgfxFrameBuilder, list_1b8) == 0x1b8, "BgfxFrameBuilder list_1b8 offset");
static_assert(offsetof(BgfxFrameBuilder, list_1c0) == 0x1c0, "BgfxFrameBuilder list_1c0 offset");
static_assert(offsetof(BgfxFrameBuilder, list_1c8) == 0x1c8, "BgfxFrameBuilder list_1c8 offset");
static_assert(offsetof(BgfxFrameBuilder, field_220) == 0x220, "BgfxFrameBuilder field_220 offset");
static_assert(sizeof(BgfxFrameBuilder) >= 0x221, "BgfxFrameBuilder sizeof lower bound");

static_assert(offsetof(ListNodeLink, field_0) == 0x0, "ListNodeLink field_0 offset");
static_assert(offsetof(ListNodeLink, field_8) == 0x8, "ListNodeLink field_8 offset");
static_assert(sizeof(ListNodeLink) >= 0x9, "ListNodeLink sizeof lower bound");

static_assert(offsetof(ListNodeLinkPrev, field_0) == 0x0, "ListNodeLinkPrev field_0 offset");
static_assert(sizeof(ListNodeLinkPrev) >= 0x1, "ListNodeLinkPrev sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable offset");
static_assert(offsetof(RefCountedObject, field_8) == 0x8, "RefCountedObject field_8 offset");
static_assert(offsetof(RefCountedObject, field_10) == 0x10, "RefCountedObject field_10 offset");
static_assert(offsetof(RefCountedObject, field_18) == 0x18, "RefCountedObject field_18 offset");
static_assert(offsetof(RefCountedObject, destroy_fn) == 0x20, "RefCountedObject destroy_fn offset");
static_assert(sizeof(RefCountedObject) >= 0x28, "RefCountedObject sizeof lower bound");

static_assert(offsetof(ListNode, next) == 0x0, "ListNode next offset");
static_assert(offsetof(ListNode, prev) == 0x8, "ListNode prev offset");
static_assert(sizeof(ListNode) >= 0x10, "ListNode sizeof lower bound");

static_assert(offsetof(RefCountedBase, vtable) == 0x0, "RefCountedBase vtable offset");
static_assert(offsetof(RefCountedBase, ref_count) == 0x8, "RefCountedBase ref_count offset");
static_assert(offsetof(RefCountedBase, weak_count) == 0xc, "RefCountedBase weak_count offset");
static_assert(sizeof(RefCountedBase) >= 0x10, "RefCountedBase sizeof lower bound");

static_assert(offsetof(StackFrame, field_20) == 0x20, "StackFrame field_20 offset");
static_assert(offsetof(StackFrame, field_30) == 0x30, "StackFrame field_30 offset");
static_assert(sizeof(StackFrame) >= 0x31, "StackFrame sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_6ae330(void* rcx);
extern "C" void sub_9bd3c0(void* rcx);
extern "C" void sub_11662f0(void* rcx);
extern "C" void sub_11664a0(void* rcx);
extern "C" void sub_11666d0(void* rcx);

// Unresolved callee (not in lift set or boundary tables)
extern "C" void sub_e935700(uint64_t rcx, uint64_t rdx, void* r8, void* r9);

// Signature (x64 Microsoft ABI)
uintptr_t sub_c28b930(void* self);

} // namespace native::helpers