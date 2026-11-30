#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6758860, reverse-engineered from the disassembly
// of [0x6758860, 0x6758a40), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Layouts below match the scaffold exactly (same offsets, widths, packing); only
// struct names and field comments were made meaningful.

// Struct for base register rcx (FrameBuilder* 'this') [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct FrameBuilder {
    void* f0[2];   // +0x00: void*[2] R/W - f0[0]=primaryObject ptr, f0[8]=second ptr (zeroed on swap)
    // // +0x08: std::uint32_t RW/W  (R/W cited: 0x67588ab:RW, 0x67588f9:RW, 0x6758940:RW, 0x67589c5:W)   [subsumed by f0[1]; overlapping access]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67588c0:RW, 0x675890e:RW, 0x6758959:RW)   [subsumed by f0[1]; overlapping access]
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W
    // // +0x28: std::uint8_t W  (R/W cited: 0x67589ea:W)   [subsumed by f20[1]; overlapping access]
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W
    // // +0x38: std::uint8_t W  (R/W cited: 0x6758a02:W)   [subsumed by f30[1]; overlapping access]
};
#pragma pack(pop)

// Struct for base register rdx (Container* 'other') [proven base]
#pragma pack(push, 1)
struct Container {
    void* f0[2];   // +0x00: void*[2] R/W - f0[0]=primaryObject ptr
    void* f10;   // +0x10: void* R
    std::uint32_t f18;   // +0x18: std::uint32_t R
    std::uint8_t pad0x1c[0x4];   // +0x1c..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R/W
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R/W
};
#pragma pack(pop)

// Struct for base register rax (RefCountedObject* - vtable + refcounts + data) [proven base]
#pragma pack(push, 1)
struct RefCountedObject {
    void* f0[2];   // +0x00: void*[2] R/W - f0[0]=vtable, f0[8]=sub-ptr (overlaps refcounts at +8/+0xC)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x67588c9:R, 0x6758917:R, 0x6758966:R, 0x67589c1:R)   [subsumed by f0[1]; overlapping access]
    std::uint64_t f10;   // +0x10: std::uint64_t R
    std::uint32_t f18;   // +0x18: std::uint32_t R
    std::uint8_t pad0x1c[0x4];   // +0x1c..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R/W
    // // +0x28: std::uint64_t R  (R/W cited: 0x67589e6:R)   [subsumed by f20[1]; overlapping access]
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R/W
    // // +0x38: std::uint64_t R  (R/W cited: 0x67589fe:R)   [subsumed by f30[1]; overlapping access]
    std::uint8_t f40;   // +0x40: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rsi (PrimaryObject* - object pointed to by FrameBuilder::f0[0])
#pragma pack(push, 1)
struct PrimaryObject {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W - f0[0]=vtable, f0[8]=subObjectA ptr
    // // +0x08: std::uint64_t R  (R/W cited: 0x675889f:R)   [subsumed by f0[1]; overlapping access]
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W
    // // +0x28: std::uint64_t R  (R/W cited: 0x67588ec:R)   [subsumed by f20[1]; overlapping access]
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W
    // // +0x38: std::uint64_t R  (R/W cited: 0x675892f:R)   [subsumed by f30[1]; overlapping access]
    std::int8_t f40;   // +0x40: std::int8_t R/W - state byte (2 = active)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame cookies)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t f27;   // +0x27: std::uint8_t R
    void* f28;   // +0x28: void* R/W // stack cookie (xor of global and rsp)
    std::uint8_t f30;   // +0x30: std::uint8_t R/W // low byte of saved xmm6
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameBuilder, f0) == 0x0, "sub_0x6758860 rcx+0x0 field");
static_assert(offsetof(FrameBuilder, f10) == 0x10, "sub_0x6758860 rcx+0x10 field");
static_assert(offsetof(FrameBuilder, f18) == 0x18, "sub_0x6758860 rcx+0x18 field");
static_assert(offsetof(FrameBuilder, f20) == 0x20, "sub_0x6758860 rcx+0x20 field");
static_assert(offsetof(FrameBuilder, f30) == 0x30, "sub_0x6758860 rcx+0x30 field");
static_assert(sizeof(FrameBuilder) >= 0x40, "sub_0x6758860 rcx sizeof lower bound");

static_assert(offsetof(Container, f0) == 0x0, "sub_0x6758860 rdx+0x0 field");
static_assert(offsetof(Container, f10) == 0x10, "sub_0x6758860 rdx+0x10 field");
static_assert(offsetof(Container, f18) == 0x18, "sub_0x6758860 rdx+0x18 field");
static_assert(offsetof(Container, f20) == 0x20, "sub_0x6758860 rdx+0x20 field");
static_assert(offsetof(Container, f30) == 0x30, "sub_0x6758860 rdx+0x30 field");
static_assert(sizeof(Container) >= 0x40, "sub_0x6758860 rdx sizeof lower bound");

static_assert(offsetof(RefCountedObject, f0) == 0x0, "sub_0x6758860 rax+0x0 field");
static_assert(offsetof(RefCountedObject, f10) == 0x10, "sub_0x6758860 rax+0x10 field");
static_assert(offsetof(RefCountedObject, f18) == 0x18, "sub_0x6758860 rax+0x18 field");
static_assert(offsetof(RefCountedObject, f20) == 0x20, "sub_0x6758860 rax+0x20 field");
static_assert(offsetof(RefCountedObject, f30) == 0x30, "sub_0x6758860 rax+0x30 field");
static_assert(offsetof(RefCountedObject, f40) == 0x40, "sub_0x6758860 rax+0x40 field");
static_assert(sizeof(RefCountedObject) >= 0x41, "sub_0x6758860 rax sizeof lower bound");

static_assert(offsetof(PrimaryObject, f0) == 0x0, "sub_0x6758860 rsi+0x0 field");
static_assert(offsetof(PrimaryObject, f10) == 0x10, "sub_0x6758860 rsi+0x10 field");
static_assert(offsetof(PrimaryObject, f18) == 0x18, "sub_0x6758860 rsi+0x18 field");
static_assert(offsetof(PrimaryObject, f20) == 0x20, "sub_0x6758860 rsi+0x20 field");
static_assert(offsetof(PrimaryObject, f30) == 0x30, "sub_0x6758860 rsi+0x30 field");
static_assert(offsetof(PrimaryObject, f40) == 0x40, "sub_0x6758860 rsi+0x40 field");
static_assert(sizeof(PrimaryObject) >= 0x41, "sub_0x6758860 rsi sizeof lower bound");

static_assert(offsetof(StackFrame, f27) == 0x27, "sub_0x6758860 rsp+0x27 field");
static_assert(offsetof(StackFrame, f28) == 0x28, "sub_0x6758860 rsp+0x28 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "sub_0x6758860 rsp+0x30 field");
static_assert(sizeof(StackFrame) >= 0x31, "sub_0x6758860 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
// 0x6758860  push rsi; 0x6758861  push rdi; 0x6758862  push rbx; 0x6758863  sub rsp,0x40
uintptr_t sub_6758860(FrameBuilder* self, Container* other);

} // namespace native::helpers