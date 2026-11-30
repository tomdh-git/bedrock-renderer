#pragma once

namespace native::helpers {

// Typed state layouts for sub_4bc9d20, reverse-engineered from the disassembly of
// [0x4bc9d20, 0x4bc9f11), Minecraft Windows 1.26.62.01.
// Offsets, widths and signedness are proven from the instruction operands; field names
// reflect the role the code gives each field (tree node child links, leaf flag, key
// count, and the result slot the function fills in).
//
// The base register that is dereferenced as a node (rcx container, r8, r9, r10, r11)
// all share one layout, so a single Node struct describes every node access. The out
// pointer (rdx/rax) is described by Out. Both are packed so every declared field sits
// exactly at its observed offset and offsetof() matches it; the real object may carry
// compiler-inserted alignment padding, so sizeof is a lower bound.

#pragma pack(push, 1)
struct Node {
    void*         f0;       // +0x00 child / left link
    void*         f8;       // +0x08 child / right link
    void*         f10;      // +0x10 child / parent link
    std::uint8_t  pad18;    // +0x18 alignment (no observed access)
    std::uint8_t  f19;      // +0x19 leaf / empty flag (tested against 0)
    std::uint8_t  pad1a[2]; // +0x1a alignment (no observed access)
    std::uint32_t f1c;      // +0x1c key count / bound
};

struct Out {
    void*         f0;       // +0x00 result node pointer
    std::uint32_t f8;       // +0x08 result code (0, 1 or 2)
    std::uint8_t  pad0c[4]; // +0x0c alignment (no observed access)
    std::uint8_t  f10;      // +0x10 result flag (0 or 1)
};
#pragma pack(pop)

static_assert(offsetof(Node, f0) == 0x0, "sub_0x4bc9d20 Node+0x0 field");
static_assert(offsetof(Node, f8) == 0x8, "sub_0x4bc9d20 Node+0x8 field");
static_assert(offsetof(Node, f10) == 0x10, "sub_0x4bc9d20 Node+0x10 field");
static_assert(offsetof(Node, f19) == 0x19, "sub_0x4bc9d20 Node+0x19 field");
static_assert(offsetof(Node, f1c) == 0x1c, "sub_0x4bc9d20 Node+0x1c field");
static_assert(sizeof(Node) >= 0x20, "sub_0x4bc9d20 Node sizeof lower bound");

static_assert(offsetof(Out, f0) == 0x0, "sub_0x4bc9d20 Out+0x0 field");
static_assert(offsetof(Out, f8) == 0x8, "sub_0x4bc9d20 Out+0x8 field");
static_assert(offsetof(Out, f10) == 0x10, "sub_0x4bc9d20 Out+0x10 field");
static_assert(sizeof(Out) >= 0x11, "sub_0x4bc9d20 Out sizeof lower bound");

// Signature (x64 Microsoft ABI): four pointer arguments in rcx, rdx, r8, r9 and the
// out pointer returned unchanged in rax.
// 0x4bc9d20  push rsi; 0x4bc9d21  mov rax,rdx; 0x4bc9d24  mov rcx,[rcx]; 0x4bc9d27  cmp byte ptr [r8+0x19],0
uintptr_t sub_4bc9d20(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers