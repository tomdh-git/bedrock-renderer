#pragma once

namespace native::helpers {

// Forward declarations for types used in state structs
struct ListNode;
struct RefCounted;

// Typed state layout(s) for sub_66e58b0, reverse-engineered from the disassembly
// of [0x66e58b0, 0x66e59e8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the container object) [proven base]
// This appears to be a vector-like container with a doubly-linked list of nodes
#pragma pack(push, 1)
struct sub_66e58b0_rcx {
    ListNode* head_next;      // +0x00: next pointer of sentinel head node (R/W cited: 0x66e58d1:W)
    ListNode* head;           // +0x08: pointer to sentinel head node (R/W cited: 0x66e58c9:R, 0x66e58e0:R, 0x66e5904:R)
    std::uint64_t count;      // +0x10: element count (R/W cited: 0x66e58bb:R, 0x66e58eb:W)
    void* data_begin;         // +0x18: start of element storage (R cited: 0x66e58f3:R)
    void* data_end;           // +0x20: end of element storage (R cited: 0x66e58f7:R)
};
#pragma pack(pop)

// Struct for base register rdx (destination for fill) [proven base]
#pragma pack(push, 1)
struct sub_66e58b0_rdx {
    std::uint8_t fill_byte;   // +0x00: byte value to fill with (R/W cited: 0x66e59d0:W)
};
#pragma pack(pop)

// Struct for base register r14 (ref-counted object with vtable) [proven base]
#pragma pack(push, 1)
struct sub_66e58b0_r14 {
    void** vtable;            // +0x00: vtable pointer (R cited: 0x66e5967:R, 0x66e597d:R)
    std::uint32_t strong_refs; // +0x08: strong reference count (RW cited: 0x66e5960:RW)
    std::uint32_t weak_refs;   // +0x0c: weak reference count (RW cited: 0x66e5976:RW)
};
#pragma pack(pop)

// Struct for base register r15 (list node) [proven base]
#pragma pack(push, 1)
struct sub_66e58b0_r15 {
    ListNode* prev;           // +0x00: prev node pointer (R cited: 0x66e5942:R)
    std::uint8_t pad0x08[0x20]; // +0x08..+0x27 padding (no observed access)
    void* payload;            // +0x28: pointer to payload object (R cited: 0x66e5945:R)
};
#pragma pack(pop)

// Struct for base register rax (list head node) [proven base]
#pragma pack(push, 1)
struct sub_66e58b0_rax {
    ListNode* prev;           // +0x00: prev pointer (R/W cited: 0x66e58d8:R, 0x66e58e4:W, 0x66e596a:R)
    ListNode* next;           // +0x08: next pointer (R/W cited: 0x66e58cd:R, 0x66e58e7:W, 0x66e5980:R)
};
#pragma pack(pop)

// Struct for base register rbx (list node with payload) [proven base]
#pragma pack(push, 1)
struct sub_66e58b0_rbx {
    std::uint8_t pad0x00[0x8]; // +0x00..+0x07 padding (no observed access)
    RefCounted* payload;      // +0x08: pointer to ref-counted object (R cited: 0x66e5957:R)
    std::uint8_t flags;       // +0x10: flags byte (R cited: 0x66e594e:R)
};
#pragma pack(pop)

// Full definitions of forward-declared types
struct ListNode {
    ListNode* prev;
    ListNode* next;
};

struct RefCounted {
    void** vtable;
    std::uint32_t strong_refs;
    std::uint32_t weak_refs;
};

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66e58b0_rcx, head_next) == 0x0, "sub_0x66e58b0 rcx+0x0 field");
static_assert(offsetof(sub_66e58b0_rcx, head) == 0x8, "sub_0x66e58b0 rcx+0x8 field");
static_assert(offsetof(sub_66e58b0_rcx, count) == 0x10, "sub_0x66e58b0 rcx+0x10 field");
static_assert(offsetof(sub_66e58b0_rcx, data_begin) == 0x18, "sub_0x66e58b0 rcx+0x18 field");
static_assert(offsetof(sub_66e58b0_rcx, data_end) == 0x20, "sub_0x66e58b0 rcx+0x20 field");
static_assert(sizeof(sub_66e58b0_rcx) >= 0x28, "sub_0x66e58b0 rcx sizeof lower bound");

static_assert(offsetof(sub_66e58b0_rdx, fill_byte) == 0x0, "sub_0x66e58b0 rdx+0x0 field");
static_assert(sizeof(sub_66e58b0_rdx) >= 0x1, "sub_0x66e58b0 rdx sizeof lower bound");

static_assert(offsetof(sub_66e58b0_r14, vtable) == 0x0, "sub_0x66e58b0 r14+0x0 field");
static_assert(offsetof(sub_66e58b0_r14, strong_refs) == 0x8, "sub_0x66e58b0 r14+0x8 field");
static_assert(offsetof(sub_66e58b0_r14, weak_refs) == 0xc, "sub_0x66e58b0 r14+0xc field");
static_assert(sizeof(sub_66e58b0_r14) >= 0x10, "sub_0x66e58b0 r14 sizeof lower bound");

static_assert(offsetof(sub_66e58b0_r15, prev) == 0x0, "sub_0x66e58b0 r15+0x0 field");
static_assert(offsetof(sub_66e58b0_r15, payload) == 0x28, "sub_0x66e58b0 r15+0x28 field");
static_assert(sizeof(sub_66e58b0_r15) >= 0x30, "sub_0x66e58b0 r15 sizeof lower bound");

static_assert(offsetof(sub_66e58b0_rax, prev) == 0x0, "sub_0x66e58b0 rax+0x0 field");
static_assert(offsetof(sub_66e58b0_rax, next) == 0x8, "sub_0x66e58b0 rax+0x8 field");
static_assert(sizeof(sub_66e58b0_rax) >= 0x10, "sub_0x66e58b0 rax sizeof lower bound");

static_assert(offsetof(sub_66e58b0_rbx, payload) == 0x8, "sub_0x66e58b0 rbx+0x8 field");
static_assert(offsetof(sub_66e58b0_rbx, flags) == 0x10, "sub_0x66e58b0 rbx+0x10 field");
static_assert(sizeof(sub_66e58b0_rbx) >= 0x11, "sub_0x66e58b0 rbx sizeof lower bound");

// Callee declarations (lifted set)
void sub_e935700(void* ptr, std::uint64_t size);
void sub_4dea990(void* ptr);

// Signature (x64 Microsoft ABI) - container clear/destroy function
// rcx = this (container*), returns this
sub_66e58b0_rcx* sub_66e58b0(sub_66e58b0_rcx* self);

} // namespace native::helpers