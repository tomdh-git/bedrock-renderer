#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_5693ba0, taken from the instruction operands of
// [0x5693ba0, 0x5693fbf). Every offset/width below is the one the exe uses.

#pragma pack(push, 1)

// One element of the per-node vector. The stride is proven by `add rbx,0xC8`
// at 0x5693d32 (0x5693d39 / 0x5693d3c close the per-node loop).
struct sub_5693ba0_Element {
    std::uint32_t flags;              // +0x00 read at 0x5693d3e / 0x5693d6d
    std::uint8_t  pad04[4];           // +0x04..+0x07
    std::uint64_t flags2;             // +0x08 read at 0x5693d49
    std::uint16_t index;              // +0x10 read at 0x5693d86
    std::uint8_t  pad12[0xC8 - 0x12]; // +0x12..+0xC7 total stride 0xC8
};

// Node of the intrusive list reached from a2+0x40. The head embeds one node at
// a2+0x40, so `[a2+0x40]` is the next link and a2+0x40 is the sentinel address.
struct sub_5693ba0_Node {
    sub_5693ba0_Node* next;           // +0x00 read at 0x5693bf8 / 0x5693cd4
    std::uint8_t pad08[0x08];         // +0x08..+0x0f
    sub_5693ba0_Element* begin;       // +0x10 read at 0x5693bf4 / 0x5693ce1
    sub_5693ba0_Element* end;         // +0x18 read at 0x5693bf0 / 0x5693ce5
    std::uint8_t pad20[0x08];         // +0x20..+0x27
    void* aux;                        // +0x28 address taken at 0x5693cf2
    std::uint8_t pad30[0x10];         // +0x30..+0x3f
    sub_5693ba0_Node* sentinel;       // +0x40 read at 0x5693bcc / 0x5693c9a
    std::uint8_t pad48[0x8b0 - 0x48]; // +0x48..+0x8af
    void* filterTable;                // +0x8b0 read at 0x5693d76
};

// a1: the holder whose +0x00 pointer is dereferenced to obtain the allocator
// (0x5693c0b then 0x5693c3a, and 0x5693ed6 then 0x5693f01).
struct sub_5693ba0_Owner {
    void* allocator;                  // +0x00 read at 0x5693c0b / 0x5693ca0
};

// a3: points at one range object; the range's +0x00/+0x08 pair is read at
// 0x5693d5e..0x5693d64.
struct sub_5693ba0_Range {
    void* begin;                      // +0x00
    void* end;                        // +0x08
};
struct sub_5693ba0_Filter {
    sub_5693ba0_Range* range;         // +0x00 read at 0x5693d5e
};

// out: the vector header returned in RAX (writes at 0x5693ed3..0x5693f9a).
struct sub_5693ba0_Result {
    void* owner;                      // +0x00
    void* value;                      // +0x08
    void* begin;                      // +0x10
    void* end;                        // +0x18
    void* capacity;                   // +0x20
};

// Local pair {element, node+0x28} built at 0x5693d52..0x5693d5a, passed to
// sub_56894c0 at 0x5693d0b and copied into the output at 0x5693d24 / 0x5693e65.
struct sub_5693ba0_Pair {
    void* element;                    // +0x00
    void* aux;                        // +0x08
};

// Local descriptor filled by sub_a78940 at 0x5693c47 / 0x5693e05 / 0x5693f11:
// field +0x00 is dereferenced for the storage base, +0x08 is the control block,
// +0x10 is the byte offset from the base.
struct sub_5693ba0_AllocTmp {
    void* block;                      // +0x00
    void* control;                    // +0x08
    std::uint64_t offset;             // +0x10
};

#pragma pack(pop)

static_assert(offsetof(sub_5693ba0_Element, flags) == 0x00, "sub_0x5693ba0 element+0x0");
static_assert(offsetof(sub_5693ba0_Element, flags2) == 0x08, "sub_0x5693ba0 element+0x8");
static_assert(offsetof(sub_5693ba0_Element, index) == 0x10, "sub_0x5693ba0 element+0x10");
static_assert(sizeof(sub_5693ba0_Element) == 0xC8, "sub_0x5693ba0 element stride");

static_assert(offsetof(sub_5693ba0_Node, next) == 0x00, "sub_0x5693ba0 node+0x0");
static_assert(offsetof(sub_5693ba0_Node, begin) == 0x10, "sub_0x5693ba0 node+0x10");
static_assert(offsetof(sub_5693ba0_Node, end) == 0x18, "sub_0x5693ba0 node+0x18");
static_assert(offsetof(sub_5693ba0_Node, aux) == 0x28, "sub_0x5693ba0 node+0x28");
static_assert(offsetof(sub_5693ba0_Node, sentinel) == 0x40, "sub_0x5693ba0 node+0x40");
static_assert(offsetof(sub_5693ba0_Node, filterTable) == 0x8b0, "sub_0x5693ba0 node+0x8b0");
static_assert(sizeof(sub_5693ba0_Node) >= 0x8b8, "sub_0x5693ba0 node size lower bound");

static_assert(offsetof(sub_5693ba0_Owner, allocator) == 0x00, "sub_0x5693ba0 owner+0x0");
static_assert(sizeof(sub_5693ba0_Owner) >= 0x08, "sub_0x5693ba0 owner size lower bound");

static_assert(offsetof(sub_5693ba0_Range, begin) == 0x00, "sub_0x5693ba0 range+0x0");
static_assert(offsetof(sub_5693ba0_Range, end) == 0x08, "sub_0x5693ba0 range+0x8");
static_assert(offsetof(sub_5693ba0_Filter, range) == 0x00, "sub_0x5693ba0 filter+0x0");

static_assert(offsetof(sub_5693ba0_Result, owner) == 0x00, "sub_0x5693ba0 result+0x0");
static_assert(offsetof(sub_5693ba0_Result, value) == 0x08, "sub_0x5693ba0 result+0x8");
static_assert(offsetof(sub_5693ba0_Result, begin) == 0x10, "sub_0x5693ba0 result+0x10");
static_assert(offsetof(sub_5693ba0_Result, end) == 0x18, "sub_0x5693ba0 result+0x18");
static_assert(offsetof(sub_5693ba0_Result, capacity) == 0x20, "sub_0x5693ba0 result+0x20");
static_assert(sizeof(sub_5693ba0_Result) >= 0x28, "sub_0x5693ba0 result size lower bound");

static_assert(offsetof(sub_5693ba0_Pair, element) == 0x00, "sub_0x5693ba0 pair+0x0");
static_assert(offsetof(sub_5693ba0_Pair, aux) == 0x08, "sub_0x5693ba0 pair+0x8");

static_assert(offsetof(sub_5693ba0_AllocTmp, block) == 0x00, "sub_0x5693ba0 alloc+0x0");
static_assert(offsetof(sub_5693ba0_AllocTmp, control) == 0x08, "sub_0x5693ba0 alloc+0x8");
static_assert(offsetof(sub_5693ba0_AllocTmp, offset) == 0x10, "sub_0x5693ba0 alloc+0x10");

// x64 Microsoft ABI: rcx=out, rdx=a1, r8=a2, r9=a3; the fifth argument is read
// from [rsp+0x28] (addressed as [rbp+0xA0] at 0x5693d00) and is the owner handed
// to sub_56894c0. Return value is the out pointer in RAX (0x5693fa2).
void* sub_5693ba0(void* out, void* a1, void* a2, void* a3, void* arg5);

} // namespace native::helpers
