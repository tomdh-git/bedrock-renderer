#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c281240, reverse-engineered from the disassembly
// of [0xc281240, 0xc281e4d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameContext {
    void* vtable[2];           // +0x00: void*[2] R/W // vtable slots 0,1
    std::uint64_t field_10[2]; // +0x10: std::uint64_t[2] R
    void* field_20;            // +0x20: void* R // vtable slots 0,1
    std::uint32_t field_28;    // +0x28: std::uint32_t R
    std::uint8_t pad0x2c[0x4c]; // +0x2c..+0x77 padding
    void* field_78;            // +0x78: void* R // vtable slots 0,1
    std::uint8_t field_80;     // +0x80: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SourceBuffer {
    void* vtable[2];           // +0x00: void*[2] R/W // vtable slots 0,4,15
    std::uint64_t field_10[2]; // +0x10: std::uint64_t[2] R
    void* field_20;            // +0x20: void* R // vtable slots 0,1
    std::uint32_t field_28;    // +0x28: std::uint32_t R
    std::uint8_t pad0x2c[0x4]; // +0x2c..+0x2f padding
    std::uint64_t field_30[2]; // +0x30: std::uint64_t[2] R/W
    std::uint64_t field_40[2]; // +0x40: std::uint64_t[2] R/W
    std::uint64_t field_50[2]; // +0x50: std::uint64_t[2] R/W
    std::uint64_t field_60[2]; // +0x60: std::uint64_t[2] R/W
    std::uint64_t field_70;    // +0x70: std::uint64_t R/W
    void* field_78;            // +0x78: void* R // vtable slots 0,1
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DestBuffer {
    void* vtable[2];           // +0x00: void*[2] R/W // vtable slots 0,1
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable[2];           // +0x00: void*[2] R/RW/W // vtable slots 0,1
    std::uint8_t pad0x10[0x20]; // +0x10..+0x2f padding
    std::uint8_t field_30;     // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0x17]; // +0x31..+0x47 padding
    std::uint8_t field_48;     // +0x48: std::uint8_t R
    std::uint8_t pad0x49[0x17]; // +0x49..+0x5f padding
    std::uint8_t field_60;     // +0x60: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    void* vtable;              // +0x00: void* R // vtable slots 0,1
    std::uint32_t refCount1;   // +0x08: std::uint32_t RW (atomic dec)
    std::uint32_t refCount2;   // +0x0c: std::uint32_t RW (atomic dec)
    std::uint64_t field_10[2]; // +0x10: std::uint64_t[2] R
    void* field_20;            // +0x20: void* R // vtable slots 0,1
    std::uint32_t field_28;    // +0x28: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct BufferDesc {
    void* vtable[2];           // +0x00: void*[2] R/W // vtable slots 0,1
    std::uint64_t field_10[2]; // +0x10: std::uint64_t[2] W
    std::uint8_t field_20;     // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7]; // +0x21..+0x27 padding
    std::uint8_t field_28;     // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x7]; // +0x29..+0x2f padding
    std::uint8_t field_30;     // +0x30: std::uint8_t R
    std::uint8_t pad0x31[0x17]; // +0x31..+0x47 padding
    std::uint8_t field_48;     // +0x48: std::uint8_t R
    std::uint8_t pad0x49[0x17]; // +0x49..+0x5f padding
    std::uint8_t field_60;     // +0x60: std::uint8_t R
    std::uint8_t pad0x61[0x17]; // +0x61..+0x77 padding
    std::uint8_t field_78;     // +0x78: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameState {
    void* vtable[2];           // +0x00: void*[2] R // vtable slots 0,1
    std::uint8_t pad0x10[0x68]; // +0x10..+0x77 padding
    std::uint8_t field_78;     // +0x78: std::uint8_t R
    std::uint8_t pad0x79[0x7]; // +0x79..+0x7f padding
    std::uint8_t field_80;     // +0x80: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackLayout {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    std::uint8_t field_20;      // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];  // +0x21..+0x27 padding
    std::uint8_t field_28;      // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x7];  // +0x29..+0x2f padding
    std::uint8_t field_30;      // +0x30: std::uint8_t W
    std::uint8_t pad0x31[0x7];  // +0x31..+0x37 padding
    void* field_38;             // +0x38: void* R/W // vtable slots 0,1,4,15
    void* field_40;             // +0x40: void* R/W // vtable slots 0,4,15
    void* field_48;             // +0x48: void* R/W // vtable slots 0,4,15
    std::uint64_t field_50[2];  // +0x50: std::uint64_t[2] R/W
    void* field_60;             // +0x60: void* R // vtable slots 0,1
    std::uint32_t field_68;     // +0x68: std::uint32_t R
    std::uint8_t pad0x6c[0x4];  // +0x6c..+0x6f padding
    std::uint64_t field_70[2];  // +0x70: std::uint64_t[2] R/W
    std::uint64_t field_80[2];  // +0x80: std::uint64_t[2] W
    std::uint64_t field_90[2];  // +0x90: std::uint64_t[2] W
    std::uint64_t field_a0[2];  // +0xa0: std::uint64_t[2] R/W
    std::uint8_t field_b0;      // +0xb0: std::uint8_t W
    std::uint8_t pad0xb1[0x7];  // +0xb1..+0xb7 padding
    void* field_b8;             // +0xb8: void* R/W // vtable slots 0,1
    std::uint8_t field_c0;      // +0xc0: std::uint8_t R/W
    std::uint8_t pad0xc1[0x7f]; // +0xc1..+0x13f padding
    void* field_140;            // +0x140: void* R // vtable slots 0,4,15
    void* field_148;            // +0x148: void* R // vtable slot 0
    void* field_150;            // +0x150: void* R // vtable slots 0,1,4,14,15
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameContext, vtable) == 0x0, "sub_0xc281240 rcx+0x0 field");
static_assert(offsetof(FrameContext, field_10) == 0x10, "sub_0xc281240 rcx+0x10 field");
static_assert(offsetof(FrameContext, field_20) == 0x20, "sub_0xc281240 rcx+0x20 field");
static_assert(offsetof(FrameContext, field_28) == 0x28, "sub_0xc281240 rcx+0x28 field");
static_assert(offsetof(FrameContext, field_78) == 0x78, "sub_0xc281240 rcx+0x78 field");
static_assert(offsetof(FrameContext, field_80) == 0x80, "sub_0xc281240 rcx+0x80 field");
static_assert(sizeof(FrameContext) >= 0x81, "sub_0xc281240 rcx sizeof lower bound");

static_assert(offsetof(SourceBuffer, vtable) == 0x0, "sub_0xc281240 rdx+0x0 field");
static_assert(offsetof(SourceBuffer, field_10) == 0x10, "sub_0xc281240 rdx+0x10 field");
static_assert(offsetof(SourceBuffer, field_20) == 0x20, "sub_0xc281240 rdx+0x20 field");
static_assert(offsetof(SourceBuffer, field_28) == 0x28, "sub_0xc281240 rdx+0x28 field");
static_assert(offsetof(SourceBuffer, field_30) == 0x30, "sub_0xc281240 rdx+0x30 field");
static_assert(offsetof(SourceBuffer, field_40) == 0x40, "sub_0xc281240 rdx+0x40 field");
static_assert(offsetof(SourceBuffer, field_50) == 0x50, "sub_0xc281240 rdx+0x50 field");
static_assert(offsetof(SourceBuffer, field_60) == 0x60, "sub_0xc281240 rdx+0x60 field");
static_assert(offsetof(SourceBuffer, field_70) == 0x70, "sub_0xc281240 rdx+0x70 field");
static_assert(offsetof(SourceBuffer, field_78) == 0x78, "sub_0xc281240 rdx+0x78 field");
static_assert(sizeof(SourceBuffer) >= 0x80, "sub_0xc281240 rdx sizeof lower bound");

static_assert(offsetof(DestBuffer, vtable) == 0x0, "sub_0xc281240 r12+0x0 field");
static_assert(sizeof(DestBuffer) >= 0x10, "sub_0xc281240 r12 sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "sub_0xc281240 rax+0x0 field");
static_assert(offsetof(RefCountedObject, field_30) == 0x30, "sub_0xc281240 rax+0x30 field");
static_assert(offsetof(RefCountedObject, field_48) == 0x48, "sub_0xc281240 rax+0x48 field");
static_assert(offsetof(RefCountedObject, field_60) == 0x60, "sub_0xc281240 rax+0x60 field");
static_assert(sizeof(RefCountedObject) >= 0x61, "sub_0xc281240 rax sizeof lower bound");

static_assert(offsetof(StackFrame, vtable) == 0x0, "sub_0xc281240 rbp+0x0 field");
static_assert(offsetof(StackFrame, refCount1) == 0x8, "sub_0xc281240 rbp+0x8 field");
static_assert(offsetof(StackFrame, refCount2) == 0xc, "sub_0xc281240 rbp+0xc field");
static_assert(offsetof(StackFrame, field_10) == 0x10, "sub_0xc281240 rbp+0x10 field");
static_assert(offsetof(StackFrame, field_20) == 0x20, "sub_0xc281240 rbp+0x20 field");
static_assert(offsetof(StackFrame, field_28) == 0x28, "sub_0xc281240 rbp+0x28 field");
static_assert(sizeof(StackFrame) >= 0x2c, "sub_0xc281240 rbp sizeof lower bound");

static_assert(offsetof(BufferDesc, vtable) == 0x0, "sub_0xc281240 rbx+0x0 field");
static_assert(offsetof(BufferDesc, field_10) == 0x10, "sub_0xc281240 rbx+0x10 field");
static_assert(offsetof(BufferDesc, field_20) == 0x20, "sub_0xc281240 rbx+0x20 field");
static_assert(offsetof(BufferDesc, field_28) == 0x28, "sub_0xc281240 rbx+0x28 field");
static_assert(offsetof(BufferDesc, field_30) == 0x30, "sub_0xc281240 rbx+0x30 field");
static_assert(offsetof(BufferDesc, field_48) == 0x48, "sub_0xc281240 rbx+0x48 field");
static_assert(offsetof(BufferDesc, field_60) == 0x60, "sub_0xc281240 rbx+0x60 field");
static_assert(offsetof(BufferDesc, field_78) == 0x78, "sub_0xc281240 rbx+0x78 field");
static_assert(sizeof(BufferDesc) >= 0x79, "sub_0xc281240 rbx sizeof lower bound");

static_assert(offsetof(FrameState, vtable) == 0x0, "sub_0xc281240 rsi+0x0 field");
static_assert(offsetof(FrameState, field_78) == 0x78, "sub_0xc281240 rsi+0x78 field");
static_assert(offsetof(FrameState, field_80) == 0x80, "sub_0xc281240 rsi+0x80 field");
static_assert(sizeof(FrameState) >= 0x81, "sub_0xc281240 rsi sizeof lower bound");

static_assert(offsetof(StackLayout, field_20) == 0x20, "sub_0xc281240 rsp+0x20 field");
static_assert(offsetof(StackLayout, field_28) == 0x28, "sub_0xc281240 rsp+0x28 field");
static_assert(offsetof(StackLayout, field_30) == 0x30, "sub_0xc281240 rsp+0x30 field");
static_assert(offsetof(StackLayout, field_38) == 0x38, "sub_0xc281240 rsp+0x38 field");
static_assert(offsetof(StackLayout, field_40) == 0x40, "sub_0xc281240 rsp+0x40 field");
static_assert(offsetof(StackLayout, field_48) == 0x48, "sub_0xc281240 rsp+0x48 field");
static_assert(offsetof(StackLayout, field_50) == 0x50, "sub_0xc281240 rsp+0x50 field");
static_assert(offsetof(StackLayout, field_60) == 0x60, "sub_0xc281240 rsp+0x60 field");
static_assert(offsetof(StackLayout, field_68) == 0x68, "sub_0xc281240 rsp+0x68 field");
static_assert(offsetof(StackLayout, field_70) == 0x70, "sub_0xc281240 rsp+0x70 field");
static_assert(offsetof(StackLayout, field_80) == 0x80, "sub_0xc281240 rsp+0x80 field");
static_assert(offsetof(StackLayout, field_90) == 0x90, "sub_0xc281240 rsp+0x90 field");
static_assert(offsetof(StackLayout, field_a0) == 0xa0, "sub_0xc281240 rsp+0xa0 field");
static_assert(offsetof(StackLayout, field_b0) == 0xb0, "sub_0xc281240 rsp+0xb0 field");
static_assert(offsetof(StackLayout, field_b8) == 0xb8, "sub_0xc281240 rsp+0xb8 field");
static_assert(offsetof(StackLayout, field_c0) == 0xc0, "sub_0xc281240 rsp+0xc0 field");
static_assert(offsetof(StackLayout, field_140) == 0x140, "sub_0xc281240 rsp+0x140 field");
static_assert(offsetof(StackLayout, field_148) == 0x148, "sub_0xc281240 rsp+0x148 field");
static_assert(offsetof(StackLayout, field_150) == 0x150, "sub_0xc281240 rsp+0x150 field");
static_assert(sizeof(StackLayout) >= 0x158, "sub_0xc281240 rsp sizeof lower bound");

// Layout static_assert for the function signature verification
static_assert(sizeof(FrameContext) == 0x81 || sizeof(FrameContext) == 0x88, "FrameContext layout check for sub_c281240");
static_assert(sizeof(SourceBuffer) == 0x80 || sizeof(SourceBuffer) == 0x88, "SourceBuffer layout check for sub_c281240");
static_assert(sizeof(DestBuffer) == 0x10 || sizeof(DestBuffer) == 0x18, "DestBuffer layout check for sub_c281240");
static_assert(sizeof(StackFrame) == 0x2c || sizeof(StackFrame) == 0x30, "StackFrame layout check for sub_c281240");
static_assert(sizeof(FrameState) == 0x81 || sizeof(FrameState) == 0x88, "FrameState layout check for sub_c281240");
static_assert(sizeof(StackLayout) == 0x158 || sizeof(StackLayout) == 0x160, "StackLayout layout check for sub_c281240");

} // namespace native::helpers