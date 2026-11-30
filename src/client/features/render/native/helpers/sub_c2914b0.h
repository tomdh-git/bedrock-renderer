#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2914b0, reverse-engineered from the disassembly
// of [0xc2914b0, 0xc29163f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the 'this' pointer) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* vftable;                    // +0x000: void* R - vtable pointer (R: 0xc2914d3, 0xc291540, 0xc291581, 0xc2915e6)
    void* field_8;                    // +0x008: void* R - secondary pointer (R: 0xc291547, 0xc2915ea)
    std::uint8_t pad0x10[0x8];        // +0x010..+0x017 padding (no observed access)
    void* list_head_18;               // +0x018: void* R - pointer to list head (R: 0xc29159e, 0xc2915cf)
    std::uint8_t pad0x20[0x8];        // +0x020..+0x027 padding (no observed access)
    std::uint64_t capacity_28;        // +0x028: std::uint64_t R - capacity/size for list_head_18 (R: 0xc2915a7)
    std::uint8_t pad0x30[0x60];       // +0x030..+0x08f padding (no observed access)
    std::uint8_t state_90;            // +0x090: std::uint8_t R - state byte passed to sub_c272e10 (R: 0xc291592)
    std::uint8_t pad0x91[0xaf];       // +0x091..+0x13f padding (no observed access)
    void* list_head_140;              // +0x140: void* R - pointer to list head (R: 0xc291540, 0xc291581)
    std::uint8_t pad0x148[0x8];       // +0x148..+0x14f padding (no observed access)
    void* buffer_150;                 // +0x150: void* R - buffer pointer (R: 0xc2914eb, 0xc291526)
    std::uint8_t pad0x158[0x8];       // +0x158..+0x15f padding (no observed access)
    std::uint64_t buffer_end_160;     // +0x160: std::uint64_t R - buffer end/capacity (R: 0xc2914f7)
    std::uint8_t pad0x168[0x10];      // +0x168..+0x177 padding (no observed access)
    std::uint8_t flag_178;            // +0x178: std::uint8_t R - flag byte (R: 0xc2914c6)
    std::uint8_t pad0x179[0x37];      // +0x179..+0x1af padding (no observed access)
    void* obj_1b0;                    // +0x1b0: void* R/W - object with vtable (R: 0xc2914ba, W: 0xc2914e0)
};
#pragma pack(pop)

// Struct for base register rax (list head objects at [this+0x140] and [this+0x8]) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct ListHead {
    void* next;                       // +0x00: void* R/RW/W - linked list next pointer (R/W: 0xc291552, 0xc291560, 0xc2915f5, 0xc291600; W: 0xc29154b, 0xc2915ee)
    void* field_8;                    // +0x08: void* R - pointer zeroed during cleanup (R: 0xc291547, 0xc2915ea; W: 0xc29154b, 0xc2915ee)
    std::uint8_t pad0x10[0x10];       // +0x10..+0x1f padding (no observed access)
    void* vftable;                    // +0x20: void* R - vtable pointer (R: 0xc2914d6)
};
#pragma pack(pop)

// Struct for base register rbx (temporary stack frame for zeroing 24 bytes) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct ZeroFrame24 {
    std::uint64_t padding_0[2];       // +0x00: std::uint64_t[2] W - zeroed by movups (W: 0xc2915db)
    std::uint64_t field_10;           // +0x10: std::uint64_t W - zeroed by mov (W: 0xc2915de)
};
#pragma pack(pop)

// Struct for base register rdi (list nodes) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct ListNode {
    void* next;                       // +0x00: void* R/W - next pointer (R: 0xc291560; W: 0xc291535)
    void* field_8;                    // +0x08: void* R/W - second pointer (R: 0xc291563; W: 0xc291535)
    std::uint64_t field_10;           // +0x10: std::uint64_t R/W - passed to sub_f46ff0 (R: 0xc291563; W: 0xc291538)
};
#pragma pack(pop)

// Stack shadow space struct for error path (rsp+0x20 written)
#pragma pack(push, 1)
struct ErrorFrame {
    std::uint8_t pad0x00[0x20];       // +0x00..+0x1f padding
    std::uint64_t f20;                // +0x20: std::uint64_t W (0xc291625:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(BgfxFrameBuilder, vftable) == 0x0, "BgfxFrameBuilder vftable at +0x0");
static_assert(offsetof(BgfxFrameBuilder, field_8) == 0x8, "BgfxFrameBuilder field_8 at +0x8");
static_assert(offsetof(BgfxFrameBuilder, list_head_18) == 0x18, "BgfxFrameBuilder list_head_18 at +0x18");
static_assert(offsetof(BgfxFrameBuilder, capacity_28) == 0x28, "BgfxFrameBuilder capacity_28 at +0x28");
static_assert(offsetof(BgfxFrameBuilder, state_90) == 0x90, "BgfxFrameBuilder state_90 at +0x90");
static_assert(offsetof(BgfxFrameBuilder, list_head_140) == 0x140, "BgfxFrameBuilder list_head_140 at +0x140");
static_assert(offsetof(BgfxFrameBuilder, buffer_150) == 0x150, "BgfxFrameBuilder buffer_150 at +0x150");
static_assert(offsetof(BgfxFrameBuilder, buffer_end_160) == 0x160, "BgfxFrameBuilder buffer_end_160 at +0x160");
static_assert(offsetof(BgfxFrameBuilder, flag_178) == 0x178, "BgfxFrameBuilder flag_178 at +0x178");
static_assert(offsetof(BgfxFrameBuilder, obj_1b0) == 0x1b0, "BgfxFrameBuilder obj_1b0 at +0x1b0");
static_assert(sizeof(BgfxFrameBuilder) >= 0x1b8, "BgfxFrameBuilder sizeof lower bound");

static_assert(offsetof(ListHead, next) == 0x0, "ListHead next at +0x0");
static_assert(offsetof(ListHead, field_8) == 0x8, "ListHead field_8 at +0x8");
static_assert(offsetof(ListHead, vftable) == 0x20, "ListHead vftable at +0x20");
static_assert(sizeof(ListHead) >= 0x28, "ListHead sizeof lower bound");

static_assert(offsetof(ZeroFrame24, padding_0) == 0x0, "ZeroFrame24 padding_0 at +0x0");
static_assert(offsetof(ZeroFrame24, field_10) == 0x10, "ZeroFrame24 field_10 at +0x10");
static_assert(sizeof(ZeroFrame24) >= 0x18, "ZeroFrame24 sizeof lower bound");

static_assert(offsetof(ListNode, next) == 0x0, "ListNode next at +0x0");
static_assert(offsetof(ListNode, field_8) == 0x8, "ListNode field_8 at +0x8");
static_assert(offsetof(ListNode, field_10) == 0x10, "ListNode field_10 at +0x10");
static_assert(sizeof(ListNode) >= 0x18, "ListNode sizeof lower bound");

static_assert(offsetof(ErrorFrame, f20) == 0x20, "ErrorFrame f20 at +0x20");
static_assert(sizeof(ErrorFrame) >= 0x28, "ErrorFrame sizeof lower bound");

} // namespace native::helpers

// Forward declarations of callees in lift set (at global scope for visibility)
namespace native {
void* sub_e935700(void* a0);
void* sub_1a459d0(void* a0);
}
namespace native::helpers {
uintptr_t sub_c272e10(void* self);
}

// Boundary/STL callee: sub_f46ff0 (0xf46ff0) - takes pointer to ListNode::field_10
// Signature derived from call site: rcx = rdi+0x10 (ListNode::field_10)
extern "C" void sub_f46ff0(std::uint64_t* field_10_ptr);

// Signature: x64 Microsoft ABI, first argument (this) in RCX, returns uintptr_t (RAX from final sub_e935700 call)
uintptr_t sub_c2914b0(void* self);