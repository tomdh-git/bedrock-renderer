#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67747b0, reverse-engineered from the disassembly
// of [0x67747b0, 0x6774d26), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct UnorderedMapBase {
    uintptr_t f0;           // +0x00: uintptr_t R/W // vtable/flags (copied from source)
    uintptr_t f8[2];        // +0x08: uintptr_t[2] R/W // list head/tail (begin/end)
    uintptr_t f18[2];       // +0x18: uintptr_t[2] R/W // bucket array ptr, element count
    uintptr_t f28;          // +0x28: uintptr_t W // element count (initially 0)
    void* f30;              // +0x30: void* R/W // allocator pointer
    uintptr_t f38;          // +0x38: uintptr_t R/W // max elements / bucket count
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct UnorderedMapSource {
    uint32_t f0;            // +0x00: uint32_t R
    uint8_t pad0x04[0x4];   // +0x04..+0x07 padding
    void* f8;               // +0x08: void* R // first node pointer
    uint8_t pad0x10[0x8];   // +0x10..+0x17 padding
    uint8_t f18;            // +0x18: uint8_t R
    uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    void* f20;              // +0x20: void* R // node array end
    uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    void* f30;              // +0x30: void* R // allocator
    void* f38;              // +0x38: void* R // source bucket array
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodeLinks {
    void* f0;               // +0x00: void* R/W // prev
    void* f8;               // +0x08: void* R/W // next
    uint8_t f10;            // +0x10: uint8_t R // key byte
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodePrevRef {
    uint8_t f0;             // +0x00: uint8_t W
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodeNextRef {
    uint8_t f0;             // +0x00: uint8_t W
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SourceNode {
    void* f0;               // +0x00: void* R // next
    uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    uint64_t f10;           // +0x10: uint64_t R // 8-byte key
    float f18;              // +0x18: float R
    float f1c;              // +0x1c: float R
    float f20;              // +0x20: float R
    float f24;              // +0x24: float R
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct NewNode {
    void* f0;               // +0x00: void* R/RW/W // prev
    void* f8;               // +0x08: void* R/W // next
    uint64_t f10;           // +0x10: uint64_t R/W // key
    float f18;              // +0x18: float W
    float f1c;              // +0x1c: float W
    float f20;              // +0x20: float W
    float f24;              // +0x24: float W
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    uint8_t pad0x00[0x60];  // +0x00..+0x5f padding
    uint8_t f60;            // +0x60: uint8_t R
};
#pragma pack(pop)

static_assert(offsetof(UnorderedMapBase, f0) == 0x0, "sub_0x67747b0 rcx+0x0 field");
static_assert(offsetof(UnorderedMapBase, f8) == 0x8, "sub_0x67747b0 rcx+0x8 field");
static_assert(offsetof(UnorderedMapBase, f18) == 0x18, "sub_0x67747b0 rcx+0x18 field");
static_assert(offsetof(UnorderedMapBase, f28) == 0x28, "sub_0x67747b0 rcx+0x28 field");
static_assert(offsetof(UnorderedMapBase, f30) == 0x30, "sub_0x67747b0 rcx+0x30 field");
static_assert(offsetof(UnorderedMapBase, f38) == 0x38, "sub_0x67747b0 rcx+0x38 field");
static_assert(sizeof(UnorderedMapBase) >= 0x40, "sub_0x67747b0 rcx sizeof lower bound");

static_assert(offsetof(UnorderedMapSource, f0) == 0x0, "sub_0x67747b0 rdx+0x0 field");
static_assert(offsetof(UnorderedMapSource, f8) == 0x8, "sub_0x67747b0 rdx+0x8 field");
static_assert(offsetof(UnorderedMapSource, f18) == 0x18, "sub_0x67747b0 rdx+0x18 field");
static_assert(offsetof(UnorderedMapSource, f20) == 0x20, "sub_0x67747b0 rdx+0x20 field");
static_assert(offsetof(UnorderedMapSource, f30) == 0x30, "sub_0x67747b0 rdx+0x30 field");
static_assert(offsetof(UnorderedMapSource, f38) == 0x38, "sub_0x67747b0 rdx+0x38 field");
static_assert(sizeof(UnorderedMapSource) >= 0x40, "sub_0x67747b0 rdx sizeof lower bound");

static_assert(offsetof(ListNodeLinks, f0) == 0x0, "sub_0x67747b0 r9+0x0 field");
static_assert(offsetof(ListNodeLinks, f8) == 0x8, "sub_0x67747b0 r9+0x8 field");
static_assert(offsetof(ListNodeLinks, f10) == 0x10, "sub_0x67747b0 r9+0x10 field");
static_assert(sizeof(ListNodeLinks) >= 0x11, "sub_0x67747b0 r9 sizeof lower bound");

static_assert(offsetof(ListNodePrevRef, f0) == 0x0, "sub_0x67747b0 r10+0x0 field");
static_assert(sizeof(ListNodePrevRef) >= 0x1, "sub_0x67747b0 r10 sizeof lower bound");

static_assert(offsetof(ListNodeNextRef, f0) == 0x0, "sub_0x67747b0 r11+0x0 field");
static_assert(sizeof(ListNodeNextRef) >= 0x1, "sub_0x67747b0 r11 sizeof lower bound");

static_assert(offsetof(SourceNode, f0) == 0x0, "sub_0x67747b0 r15+0x0 field");
static_assert(offsetof(SourceNode, f10) == 0x10, "sub_0x67747b0 r15+0x10 field");
static_assert(offsetof(SourceNode, f18) == 0x18, "sub_0x67747b0 r15+0x18 field");
static_assert(offsetof(SourceNode, f1c) == 0x1c, "sub_0x67747b0 r15+0x1c field");
static_assert(offsetof(SourceNode, f20) == 0x20, "sub_0x67747b0 r15+0x20 field");
static_assert(offsetof(SourceNode, f24) == 0x24, "sub_0x67747b0 r15+0x24 field");
static_assert(sizeof(SourceNode) >= 0x28, "sub_0x67747b0 r15 sizeof lower bound");

static_assert(offsetof(NewNode, f0) == 0x0, "sub_0x67747b0 rax+0x0 field");
static_assert(offsetof(NewNode, f8) == 0x8, "sub_0x67747b0 rax+0x8 field");
static_assert(offsetof(NewNode, f10) == 0x10, "sub_0x67747b0 rax+0x10 field");
static_assert(offsetof(NewNode, f18) == 0x18, "sub_0x67747b0 rax+0x18 field");
static_assert(offsetof(NewNode, f1c) == 0x1c, "sub_0x67747b0 rax+0x1c field");
static_assert(offsetof(NewNode, f20) == 0x20, "sub_0x67747b0 rax+0x20 field");
static_assert(offsetof(NewNode, f24) == 0x24, "sub_0x67747b0 rax+0x24 field");
static_assert(sizeof(NewNode) >= 0x28, "sub_0x67747b0 rax sizeof lower bound");

static_assert(offsetof(StackFrame, f60) == 0x60, "sub_0x67747b0 rsp+0x60 field");
static_assert(sizeof(StackFrame) >= 0x61, "sub_0x67747b0 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void* sub_42c180(void* bucket_info_ptr, uint64_t count, void* new_bucket);
extern "C" void* sub_9bc830(uint32_t size);
extern "C" void sub_eec5850(const char* msg);
extern "C" float sub_eec73f0(float x);

// Signature (x64 Microsoft ABI)
void* sub_67747b0(void* dest, void* src);

} // namespace native::helpers