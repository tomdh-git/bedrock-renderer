#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c26ab80, reverse-engineered from the disassembly
// of [0xc26ab80, 0xc26b016), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the main frame builder object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameBuilder {
    void* f0;   // +0x00: void* R/W // vtable pointer for virtual calls
    void* f8;   // +0x08: void* R/W // second vtable pointer
    void* f10;   // +0x10: void* R/W // resource pointer, cleaned by sub_e8fc640
    void* f18;   // +0x18: void* R/W // resource pointer, cleaned by sub_c287b30
    void* f20;   // +0x20: void* R // resource pointer, byte at +4 checked
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding
    void* f38;   // +0x38: void* R/W // resource pointer, cleaned by sub_c283d50
    void* f40;   // +0x40: void* R/W // resource pointer (array owner), cleaned by sub_bcbf640, sub_6ae330, sub_c273060
    void* f48;   // +0x48: void* R/W // resource pointer, cleaned by sub_c283f10
    void* f50;   // +0x50: void* R/W // resource pointer, cleaned by sub_c284020
    void* f58;   // +0x58: void* R // resource pointer, cleaned by sub_c271290
    std::uint8_t pad0x60[0x8];   // +0x60..+0x67 padding
    void* f68;   // +0x68: void* R // buffer start pointer
    std::uint8_t pad0x70[0x8];   // +0x70..+0x77 padding
    std::uint64_t f78;   // +0x78: std::uint64_t R // buffer end pointer
};
#pragma pack(pop)

// Struct for base register r14 (iterator over array at f40) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ArrayIterator {
    void* f0;   // +0x00: void* R // current element object pointer
    void* f8;   // +0x08: void* R // current element refcounted pointer
};
#pragma pack(pop)

// Struct for base register rax (temporary element in loop) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ElementTemp {
    void* f0;   // +0x00: void* R/RW // vtable pointer
    void* f8;   // +0x08: void* R // refcounted object pointer
    std::uint8_t f10;   // +0x10: std::uint8_t W // flag byte
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    void* f18;   // +0x18: void* R // pointer to struct with word/qword fields
    void* f20;   // +0x20: void* R // vtable pointer for virtual call
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t f0;   // +0x00: std::uint64_t W // stack cookie / frame marker
};
#pragma pack(pop)

// Struct for base register rbx (refcounted object in loop) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedObj {
    void* f0;   // +0x00: void* R // vtable pointer
    std::uint32_t f8;   // +0x08: std::uint32_t RW // refcount 1
    std::uint32_t fc;   // +0x0c: std::uint32_t RW // refcount 2
};
#pragma pack(pop)

// Struct for base register rdi (resource object at f40/f48/etc.) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ResourceObject {
    void* f0[2];   // +0x00: void*[2] R/W // array begin/end pointers
    std::uint64_t f10;   // +0x10: std::uint64_t W // zeroed
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] R/W // xmm registers zeroed
    std::uint64_t f28;   // +0x28: std::uint64_t W // zeroed
    std::uint8_t pad0x30[0x218];   // +0x30..+0x247 padding
    std::uint8_t f248;   // +0x248: std::uint8_t R // flag byte checked
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackSlots {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W // argument for call
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding
    std::uint8_t f70;   // +0x70: std::uint8_t R // rbp frame pointer
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameBuilder, f0) == 0x0, "sub_0xc26ab80 rcx+0x0 field");
static_assert(offsetof(FrameBuilder, f8) == 0x8, "sub_0xc26ab80 rcx+0x8 field");
static_assert(offsetof(FrameBuilder, f10) == 0x10, "sub_0xc26ab80 rcx+0x10 field");
static_assert(offsetof(FrameBuilder, f18) == 0x18, "sub_0xc26ab80 rcx+0x18 field");
static_assert(offsetof(FrameBuilder, f20) == 0x20, "sub_0xc26ab80 rcx+0x20 field");
static_assert(offsetof(FrameBuilder, f38) == 0x38, "sub_0xc26ab80 rcx+0x38 field");
static_assert(offsetof(FrameBuilder, f40) == 0x40, "sub_0xc26ab80 rcx+0x40 field");
static_assert(offsetof(FrameBuilder, f48) == 0x48, "sub_0xc26ab80 rcx+0x48 field");
static_assert(offsetof(FrameBuilder, f50) == 0x50, "sub_0xc26ab80 rcx+0x50 field");
static_assert(offsetof(FrameBuilder, f58) == 0x58, "sub_0xc26ab80 rcx+0x58 field");
static_assert(offsetof(FrameBuilder, f68) == 0x68, "sub_0xc26ab80 rcx+0x68 field");
static_assert(offsetof(FrameBuilder, f78) == 0x78, "sub_0xc26ab80 rcx+0x78 field");
static_assert(sizeof(FrameBuilder) >= 0x80, "sub_0xc26ab80 rcx sizeof lower bound");

static_assert(offsetof(ArrayIterator, f0) == 0x0, "sub_0xc26ab80 r14+0x0 field");
static_assert(offsetof(ArrayIterator, f8) == 0x8, "sub_0xc26ab80 r14+0x8 field");
static_assert(sizeof(ArrayIterator) >= 0x10, "sub_0xc26ab80 r14 sizeof lower bound");

static_assert(offsetof(ElementTemp, f0) == 0x0, "sub_0xc26ab80 rax+0x0 field");
static_assert(offsetof(ElementTemp, f8) == 0x8, "sub_0xc26ab80 rax+0x8 field");
static_assert(offsetof(ElementTemp, f10) == 0x10, "sub_0xc26ab80 rax+0x10 field");
static_assert(offsetof(ElementTemp, f18) == 0x18, "sub_0xc26ab80 rax+0x18 field");
static_assert(offsetof(ElementTemp, f20) == 0x20, "sub_0xc26ab80 rax+0x20 field");
static_assert(sizeof(ElementTemp) >= 0x28, "sub_0xc26ab80 rax sizeof lower bound");

static_assert(offsetof(StackFrame, f0) == 0x0, "sub_0xc26ab80 rbp+0x0 field");
static_assert(sizeof(StackFrame) >= 0x8, "sub_0xc26ab80 rbp sizeof lower bound");

static_assert(offsetof(RefCountedObj, f0) == 0x0, "sub_0xc26ab80 rbx+0x0 field");
static_assert(offsetof(RefCountedObj, f8) == 0x8, "sub_0xc26ab80 rbx+0x8 field");
static_assert(offsetof(RefCountedObj, fc) == 0xc, "sub_0xc26ab80 rbx+0xc field");
static_assert(sizeof(RefCountedObj) >= 0x10, "sub_0xc26ab80 rbx sizeof lower bound");

static_assert(offsetof(ResourceObject, f0) == 0x0, "sub_0xc26ab80 rdi+0x0 field");
static_assert(offsetof(ResourceObject, f10) == 0x10, "sub_0xc26ab80 rdi+0x10 field");
static_assert(offsetof(ResourceObject, f18) == 0x18, "sub_0xc26ab80 rdi+0x18 field");
static_assert(offsetof(ResourceObject, f28) == 0x28, "sub_0xc26ab80 rdi+0x28 field");
static_assert(offsetof(ResourceObject, f248) == 0x248, "sub_0xc26ab80 rdi+0x248 field");
static_assert(sizeof(ResourceObject) >= 0x249, "sub_0xc26ab80 rdi sizeof lower bound");

static_assert(offsetof(StackSlots, f20) == 0x20, "sub_0xc26ab80 rsp+0x20 field");
static_assert(offsetof(StackSlots, f70) == 0x70, "sub_0xc26ab80 rsp+0x70 field");
static_assert(sizeof(StackSlots) >= 0x71, "sub_0xc26ab80 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_c283f10(void* ptr);
extern "C" void sub_e935700(void* ptr, std::uint64_t size);
extern "C" void sub_c283d50(void* ptr);
extern "C" void sub_bcbf640(void* ptr);
extern "C" void sub_6ae330(void* ptr);
extern "C" void sub_c273060(void* ptr);
extern "C" void sub_c284020(void* ptr);
extern "C" void sub_1751590(void* ptr);
extern "C" void sub_c287b30(void* ptr);
extern "C" void sub_c25c5c0(void* ptr, void* arg);
extern "C" void sub_e8fc640(void* ptr);
extern "C" void sub_c271290(void* ptr);

// Function pointer at 0xF9A8C78
using DataSlotFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
inline DataSlotFn get_data_slot_fn() {
    return reinterpret_cast<DataSlotFn>(native::imageBase() + 0xF9A8C78);
}

// Signature (x64 Microsoft ABI)
uintptr_t sub_c26ab80(void* self);

} // namespace native::helpers