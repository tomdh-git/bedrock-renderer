#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569ad50, reverse-engineered from the disassembly
// of [0x569ad50, 0x569b190), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphNode {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 278
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0
    void* f18;   // +0x18: void* R // vtable-call slot(s) slot 0
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RenderPassContext {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 278
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameGraphBuilder {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // +0x40: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameGraphOutput {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W
    std::uint8_t f8;   // +0x08: std::uint8_t W
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W
    std::uint64_t f20;   // +0x20: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ResourceHandle {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 0
    void* f8[2];   // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ResourceManager {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278
    void* f8;   // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 278
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* f8b0;   // +0x8b0: void* R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame_569ad50 {
    std::uint8_t f0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 278
    std::uint64_t f10;   // +0x10: std::uint64_t R/W
    std::uint64_t f18;   // +0x18: std::uint64_t R/W
    void* f20;   // +0x20: void* R/W // vtable-call slot(s) slot 0
    void* f28;   // +0x28: void* R/W // vtable-call slot(s) slot 0
    std::uint64_t f30;   // +0x30: std::uint64_t W
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    void* fa0;   // +0xa0: void* R // vtable-call slot(s) slot 0,slot 1
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RenderTarget {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 278
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // +0x10: std::uint16_t R
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackPointer_569ad50 {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameGraphNode, f0) == 0x0, "sub_0x569ad50 rcx+0x0 field");
static_assert(offsetof(FrameGraphNode, f8) == 0x8, "sub_0x569ad50 rcx+0x8 field");
static_assert(offsetof(FrameGraphNode, f10) == 0x10, "sub_0x569ad50 rcx+0x10 field");
static_assert(offsetof(FrameGraphNode, f18) == 0x18, "sub_0x569ad50 rcx+0x18 field");
static_assert(offsetof(FrameGraphNode, f28) == 0x28, "sub_0x569ad50 rcx+0x28 field");
static_assert(sizeof(FrameGraphNode) >= 0x29, "sub_0x569ad50 rcx sizeof lower bound");

static_assert(offsetof(RenderPassContext, f0) == 0x0, "sub_0x569ad50 rdx+0x0 field");
static_assert(sizeof(RenderPassContext) >= 0x8, "sub_0x569ad50 rdx sizeof lower bound");

static_assert(offsetof(FrameGraphBuilder, f0) == 0x0, "sub_0x569ad50 r8+0x0 field");
static_assert(offsetof(FrameGraphBuilder, f40) == 0x40, "sub_0x569ad50 r8+0x40 field");
static_assert(sizeof(FrameGraphBuilder) >= 0x48, "sub_0x569ad50 r8 sizeof lower bound");

static_assert(offsetof(FrameGraphOutput, f0) == 0x0, "sub_0x569ad50 r9+0x0 field");
static_assert(offsetof(FrameGraphOutput, f8) == 0x8, "sub_0x569ad50 r9+0x8 field");
static_assert(offsetof(FrameGraphOutput, f10) == 0x10, "sub_0x569ad50 r9+0x10 field");
static_assert(offsetof(FrameGraphOutput, f20) == 0x20, "sub_0x569ad50 r9+0x20 field");
static_assert(sizeof(FrameGraphOutput) >= 0x28, "sub_0x569ad50 r9 sizeof lower bound");

static_assert(offsetof(ResourceHandle, f0) == 0x0, "sub_0x569ad50 r13+0x0 field");
static_assert(offsetof(ResourceHandle, f8) == 0x8, "sub_0x569ad50 r13+0x8 field");
static_assert(sizeof(ResourceHandle) >= 0x18, "sub_0x569ad50 r13 sizeof lower bound");

static_assert(offsetof(ResourceManager, f0) == 0x0, "sub_0x569ad50 rax+0x0 field");
static_assert(offsetof(ResourceManager, f8) == 0x8, "sub_0x569ad50 rax+0x8 field");
static_assert(offsetof(ResourceManager, f8b0) == 0x8b0, "sub_0x569ad50 rax+0x8b0 field");
static_assert(sizeof(ResourceManager) >= 0x8b8, "sub_0x569ad50 rax sizeof lower bound");

static_assert(offsetof(StackFrame_569ad50, f0) == 0x0, "sub_0x569ad50 rbp+0x0 field");
static_assert(offsetof(StackFrame_569ad50, f8) == 0x8, "sub_0x569ad50 rbp+0x8 field");
static_assert(offsetof(StackFrame_569ad50, f10) == 0x10, "sub_0x569ad50 rbp+0x10 field");
static_assert(offsetof(StackFrame_569ad50, f18) == 0x18, "sub_0x569ad50 rbp+0x18 field");
static_assert(offsetof(StackFrame_569ad50, f20) == 0x20, "sub_0x569ad50 rbp+0x20 field");
static_assert(offsetof(StackFrame_569ad50, f28) == 0x28, "sub_0x569ad50 rbp+0x28 field");
static_assert(offsetof(StackFrame_569ad50, f30) == 0x30, "sub_0x569ad50 rbp+0x30 field");
static_assert(offsetof(StackFrame_569ad50, fa0) == 0xa0, "sub_0x569ad50 rbp+0xa0 field");
static_assert(sizeof(StackFrame_569ad50) >= 0xa8, "sub_0x569ad50 rbp sizeof lower bound");

static_assert(offsetof(RenderTarget, f0) == 0x0, "sub_0x569ad50 rsi+0x0 field");
static_assert(offsetof(RenderTarget, f10) == 0x10, "sub_0x569ad50 rsi+0x10 field");
static_assert(sizeof(RenderTarget) >= 0x12, "sub_0x569ad50 rsi sizeof lower bound");

static_assert(offsetof(StackPointer_569ad50, f80) == 0x80, "sub_0x569ad50 rsp+0x80 field");
static_assert(sizeof(StackPointer_569ad50) >= 0x81, "sub_0x569ad50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - deduced from prologue and register usage:
// rcx = FrameGraphBuilder* (this), rdx = RenderPassContext*, r8 = FrameGraphNode*, r9 = FrameGraphOutput*
// Returns FrameGraphOutput* (in rax, matches r15 at end)
FrameGraphOutput* sub_569ad50(FrameGraphBuilder* builder, RenderPassContext* passContext, FrameGraphNode* node, FrameGraphOutput* output);

} // namespace native::helpers