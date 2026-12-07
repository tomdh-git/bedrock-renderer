#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28f9c0, reverse-engineered from the disassembly
// of [0xc28f9c0, 0xc2900c7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) slot 0,1,2,3,4,5,7,44,45,46
    std::uint64_t field_8[2];        // +0x08: std::uint64_t[2] R/W
    void* list_head_18[2];           // +0x18: void*[2] R/W // circular list head (prev/next)
    // +0x20: std::uint8_t W  [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t list_end_28;       // +0x28: std::uint64_t R/W
    std::uint64_t capacity_30;       // +0x30: std::uint64_t W
    std::uint64_t max_size_38;       // +0x38: std::uint64_t W
    std::uint32_t field_40;          // +0x40: std::uint32_t R/W
    std::uint8_t pad0x44[0x4];       // +0x44..+0x47 padding
    std::uint64_t field_48[2];       // +0x48: std::uint64_t[2] W
    std::uint64_t field_58[2];       // +0x58: std::uint64_t[2] W
    std::uint64_t field_68[2];       // +0x68: std::uint64_t[2] W
    std::uint64_t field_78[2];       // +0x78: std::uint64_t[2] W
    std::uint64_t field_88;          // +0x88: std::uint64_t W
    std::uint8_t field_90;           // +0x90: std::uint8_t R
    std::uint8_t pad0x91[0x1f];      // +0x91..+0xaf padding
    std::uint64_t string_buf_10_b0;  // +0xb0: std::uint64_t R (small string buffer or pointer)
    std::uint8_t pad0xb8[0x8];       // +0xb8..+0xbf padding
    std::uint64_t string_len_c0;     // +0xc0: std::uint64_t R
    std::uint64_t string_cap_c8;     // +0xc8: std::uint64_t R
    std::uint8_t pad0xd0[0x18];      // +0xd0..+0xe7 padding
    std::uint64_t field_e8;          // +0xe8: std::uint64_t R
    std::uint8_t pad0xf0[0x48];      // +0xf0..+0x137 padding
    std::uint8_t field_138;          // +0x138: std::uint8_t R
    std::uint8_t pad0x139[0x17];     // +0x139..+0x14f padding
    void* list_head_150;             // +0x150: void* R/W // circular list head (prev/next)
    std::uint8_t field_158;          // +0x158: std::uint8_t W
    std::uint8_t pad0x159[0x7];      // +0x159..+0x15f padding
    std::uint64_t list_end_160;      // +0x160: std::uint64_t R/W
    std::uint8_t pad0x168[0x10];     // +0x168..+0x177 padding
    std::uint8_t field_178;          // +0x178: std::uint8_t R
    std::uint8_t pad0x179[0x37];     // +0x179..+0x1af padding
    std::uint64_t callback_1b0;      // +0x1b0: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct AllocatorState {
    void* vtable;        // +0x00: void* R // vtable-call slot(s) slot 0,1,2,3,4,5,7
    std::uint8_t pad0x08[0x20]; // +0x08..+0x27 padding
    std::uint8_t field_28;      // +0x28: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNode {
    void* vtable_slots[2];   // +0x00: void*[2] R/RW/W // vtable-call slots
    // +0x01: std::uint8_t R  [subsumed]
    // +0x08: void* R/W  [subsumed]
    std::uint64_t field_10;  // +0x10: std::uint64_t R/W
    void* next_18;           // +0x18: void* R/W // next pointer
    // +0x19: std::uint8_t R  [subsumed]
    // +0x1c: std::uint32_t R  [subsumed]
    std::uint64_t field_20;  // +0x20: std::uint64_t R/W
    std::uint64_t field_28;  // +0x28: std::uint64_t R/W
    std::uint8_t field_30;   // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7]; // +0x31..+0x37 padding
    void* field_38;          // +0x38: void* R/W // vtable-call slots 22,24,25,29
    std::uint8_t field_40;   // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x7]; // +0x41..+0x47 padding
    std::uint8_t field_48;   // +0x48: std::uint8_t W
    std::uint8_t pad0x49[0x7]; // +0x49..+0x4f padding
    std::uint8_t field_50;   // +0x50: std::uint8_t W
    std::uint8_t pad0x51[0x7]; // +0x51..+0x57 padding
    std::uint8_t field_58;   // +0x58: std::uint8_t W
    std::uint8_t pad0x59[0x7]; // +0x59..+0x5f padding
    std::uint8_t field_60;   // +0x60: std::uint8_t W
    std::uint8_t pad0x61[0x7]; // +0x61..+0x67 padding
    std::uint8_t field_68;   // +0x68: std::uint8_t W
    std::uint8_t pad0x69[0x7]; // +0x69..+0x6f padding
    std::uint8_t field_70;   // +0x70: std::uint8_t W
    std::uint8_t pad0x71[0x7]; // +0x71..+0x77 padding
    std::uint8_t field_78;   // +0x78: std::uint8_t W
    std::uint8_t pad0x79[0xbf]; // +0x79..+0x137 padding
    std::uint32_t field_138; // +0x138: std::uint32_t W
    std::uint8_t pad0x13c[0x4]; // +0x13c..+0x13f padding
    std::uint64_t field_140[2]; // +0x140: std::uint64_t[2] R/W
    std::uint64_t field_150[2]; // +0x150: std::uint64_t[2] R/W
    std::uint64_t field_160; // +0x160: std::uint64_t W
    std::uint64_t field_168; // +0x168: std::uint64_t W
    std::uint64_t field_170; // +0x170: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t saved_xmm6_0;   // +0x00: std::uint64_t W (xmm6 save)
    void* saved_rsi_8;            // +0x08: void* R/W
    std::uint8_t pad0x10[0x8];    // +0x10..+0x17 padding
    std::uint8_t field_18;        // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];    // +0x19..+0x1f padding
    void* ptr_20;                 // +0x20: void* R/W
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding
    std::uint64_t field_30;       // +0x30: std::uint64_t R/W
    void* field_38;               // +0x38: void* R/W
    std::uint64_t arg2_40;        // +0x40: std::uint64_t R/W (rdx / a2)
    std::uint8_t field_48;        // +0x48: std::uint8_t W
    std::uint8_t pad0x49[0x7];    // +0x49..+0x4f padding
    void* arg3_50;                // +0x50: void* R/W (r8 / a3)
    std::uint64_t ptr_58;         // +0x58: std::uint64_t R/W
    void* self_60;                // +0x60: void* R/W (rbx / self)
    std::uint64_t saved_xmm6_68;  // +0x68: std::uint64_t W (xmm6 save high)
    std::uint8_t canary_70;       // +0x70: std::uint8_t R/W (stack canary)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RspFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t field_20;       // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t field_80;        // +0x80: std::uint8_t R (rbp reference)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, vtable) == 0x0, "BgfxFrameBuilder+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, field_8) == 0x8, "BgfxFrameBuilder+0x8 field");
static_assert(offsetof(BgfxFrameBuilder, list_head_18) == 0x18, "BgfxFrameBuilder+0x18 field");
static_assert(offsetof(BgfxFrameBuilder, list_end_28) == 0x28, "BgfxFrameBuilder+0x28 field");
static_assert(offsetof(BgfxFrameBuilder, capacity_30) == 0x30, "BgfxFrameBuilder+0x30 field");
static_assert(offsetof(BgfxFrameBuilder, max_size_38) == 0x38, "BgfxFrameBuilder+0x38 field");
static_assert(offsetof(BgfxFrameBuilder, field_40) == 0x40, "BgfxFrameBuilder+0x40 field");
static_assert(offsetof(BgfxFrameBuilder, field_48) == 0x48, "BgfxFrameBuilder+0x48 field");
static_assert(offsetof(BgfxFrameBuilder, field_58) == 0x58, "BgfxFrameBuilder+0x58 field");
static_assert(offsetof(BgfxFrameBuilder, field_68) == 0x68, "BgfxFrameBuilder+0x68 field");
static_assert(offsetof(BgfxFrameBuilder, field_78) == 0x78, "BgfxFrameBuilder+0x78 field");
static_assert(offsetof(BgfxFrameBuilder, field_88) == 0x88, "BgfxFrameBuilder+0x88 field");
static_assert(offsetof(BgfxFrameBuilder, field_90) == 0x90, "BgfxFrameBuilder+0x90 field");
static_assert(offsetof(BgfxFrameBuilder, string_buf_10_b0) == 0xb0, "BgfxFrameBuilder+0xb0 field");
static_assert(offsetof(BgfxFrameBuilder, string_len_c0) == 0xc0, "BgfxFrameBuilder+0xc0 field");
static_assert(offsetof(BgfxFrameBuilder, string_cap_c8) == 0xc8, "BgfxFrameBuilder+0xc8 field");
static_assert(offsetof(BgfxFrameBuilder, field_e8) == 0xe8, "BgfxFrameBuilder+0xe8 field");
static_assert(offsetof(BgfxFrameBuilder, field_138) == 0x138, "BgfxFrameBuilder+0x138 field");
static_assert(offsetof(BgfxFrameBuilder, list_head_150) == 0x150, "BgfxFrameBuilder+0x150 field");
static_assert(offsetof(BgfxFrameBuilder, field_158) == 0x158, "BgfxFrameBuilder+0x158 field");
static_assert(offsetof(BgfxFrameBuilder, list_end_160) == 0x160, "BgfxFrameBuilder+0x160 field");
static_assert(offsetof(BgfxFrameBuilder, field_178) == 0x178, "BgfxFrameBuilder+0x178 field");
static_assert(offsetof(BgfxFrameBuilder, callback_1b0) == 0x1b0, "BgfxFrameBuilder+0x1b0 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0x1b8, "BgfxFrameBuilder sizeof lower bound");

static_assert(offsetof(AllocatorState, vtable) == 0x0, "AllocatorState+0x0 field");
static_assert(offsetof(AllocatorState, field_28) == 0x28, "AllocatorState+0x28 field");
static_assert(sizeof(AllocatorState) >= 0x29, "AllocatorState sizeof lower bound");

static_assert(offsetof(ListNode, vtable_slots) == 0x0, "ListNode+0x0 field");
static_assert(offsetof(ListNode, field_10) == 0x10, "ListNode+0x10 field");
static_assert(offsetof(ListNode, next_18) == 0x18, "ListNode+0x18 field");
static_assert(offsetof(ListNode, field_20) == 0x20, "ListNode+0x20 field");
static_assert(offsetof(ListNode, field_28) == 0x28, "ListNode+0x28 field");
static_assert(offsetof(ListNode, field_30) == 0x30, "ListNode+0x30 field");
static_assert(offsetof(ListNode, field_38) == 0x38, "ListNode+0x38 field");
static_assert(offsetof(ListNode, field_40) == 0x40, "ListNode+0x40 field");
static_assert(offsetof(ListNode, field_48) == 0x48, "ListNode+0x48 field");
static_assert(offsetof(ListNode, field_50) == 0x50, "ListNode+0x50 field");
static_assert(offsetof(ListNode, field_58) == 0x58, "ListNode+0x58 field");
static_assert(offsetof(ListNode, field_60) == 0x60, "ListNode+0x60 field");
static_assert(offsetof(ListNode, field_68) == 0x68, "ListNode+0x68 field");
static_assert(offsetof(ListNode, field_70) == 0x70, "ListNode+0x70 field");
static_assert(offsetof(ListNode, field_78) == 0x78, "ListNode+0x78 field");
static_assert(offsetof(ListNode, field_138) == 0x138, "ListNode+0x138 field");
static_assert(offsetof(ListNode, field_140) == 0x140, "ListNode+0x140 field");
static_assert(offsetof(ListNode, field_150) == 0x150, "ListNode+0x150 field");
static_assert(offsetof(ListNode, field_160) == 0x160, "ListNode+0x160 field");
static_assert(offsetof(ListNode, field_168) == 0x168, "ListNode+0x168 field");
static_assert(offsetof(ListNode, field_170) == 0x170, "ListNode+0x170 field");
static_assert(sizeof(ListNode) >= 0x178, "ListNode sizeof lower bound");

static_assert(offsetof(StackFrame, saved_xmm6_0) == 0x0, "StackFrame+0x0 field");
static_assert(offsetof(StackFrame, saved_rsi_8) == 0x8, "StackFrame+0x8 field");
static_assert(offsetof(StackFrame, field_18) == 0x18, "StackFrame+0x18 field");
static_assert(offsetof(StackFrame, ptr_20) == 0x20, "StackFrame+0x20 field");
static_assert(offsetof(StackFrame, field_30) == 0x30, "StackFrame+0x30 field");
static_assert(offsetof(StackFrame, field_38) == 0x38, "StackFrame+0x38 field");
static_assert(offsetof(StackFrame, arg2_40) == 0x40, "StackFrame+0x40 field");
static_assert(offsetof(StackFrame, field_48) == 0x48, "StackFrame+0x48 field");
static_assert(offsetof(StackFrame, arg3_50) == 0x50, "StackFrame+0x50 field");
static_assert(offsetof(StackFrame, ptr_58) == 0x58, "StackFrame+0x58 field");
static_assert(offsetof(StackFrame, self_60) == 0x60, "StackFrame+0x60 field");
static_assert(offsetof(StackFrame, saved_xmm6_68) == 0x68, "StackFrame+0x68 field");
static_assert(offsetof(StackFrame, canary_70) == 0x70, "StackFrame+0x70 field");
static_assert(sizeof(StackFrame) >= 0x71, "StackFrame sizeof lower bound");

static_assert(offsetof(RspFrame, field_20) == 0x20, "RspFrame+0x20 field");
static_assert(offsetof(RspFrame, field_80) == 0x80, "RspFrame+0x80 field");
static_assert(sizeof(RspFrame) >= 0x81, "RspFrame sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// rcx = self (BgfxFrameBuilder*), rdx = a2, r8 = a3
// Returns self (rbx) at 0xc29002d
BgfxFrameBuilder* sub_c28f9c0(BgfxFrameBuilder* self, void* a2, void* a3);

} // namespace native::helpers