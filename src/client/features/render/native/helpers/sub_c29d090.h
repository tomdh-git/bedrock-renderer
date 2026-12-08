#pragma once
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_c29d090, reverse-engineered from the disassembly
// of [0xc29d090, 0xc29d50c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    void* f0;                        // +0x00: void* R // vtable-call slot(s) slot 0,1,3,4  (R/W cited: 0xc29d0fa:R, 0xc29d121:R, 0xc29d12d:R, 0xc29d17e:R)
    std::uint8_t pad0x08[0x10];      // +0x08..+0x17 padding (no observed access)
    void* f18;                       // +0x18: void* R // vtable-call slot(s) slot 11  (R/W cited: 0xc29d145:R)
    
    // Helper accessors
    void*& vtable() { return f0; }
    void*& field_18() { return f18; }
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// This appears to be a reference-counted object with two ref counts at +0x8 and +0xC
// The original layout has overlapping fields - we must preserve exact layout
#pragma pack(push, 1)
struct RefCountedObject {
    std::uint64_t f0[2];             // +0x00: std::uint64_t[2] R/RW/W  (vtable at f0[0], refCount1 at f0[1] low 32bits)
    // +0x08: std::uint64_t R/RW/W  (refCount1) - overlaps f0[1]
    // +0x0c: std::uint32_t R/RW    (refCount2) - overlaps f0[1]
    std::uint64_t f10[2];            // +0x10: std::uint64_t[2] R/W
    std::uint64_t f20[2];            // +0x20: std::uint64_t[2] R/W
    // +0x28: std::uint8_t W        - overlaps f20[1]
    std::uint64_t f30[2];            // +0x30: std::uint64_t[2] W
    std::uint64_t f40[2];            // +0x40: std::uint64_t[2] W
    // +0x48: std::uint8_t W        - overlaps f40[1]
    
    // Helper accessors for ref counts (these overlap with f0[1])
    std::uint32_t& refCount1() { return *reinterpret_cast<std::uint32_t*>(&f0[1]); }
    std::uint32_t& refCount2() { return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(&f0[1]) + 4); }
    void*& vtable() { return *reinterpret_cast<void**>(&f0[0]); }
    std::uint64_t* field_10() { return f10; }
    std::uint64_t* field_20() { return f20; }
    std::uint8_t& field_28() { return *reinterpret_cast<std::uint8_t*>(&f20[1]); }
    std::uint64_t* field_30() { return f30; }
    std::uint64_t* field_40() { return f40; }
    std::uint8_t& field_48() { return *reinterpret_cast<std::uint8_t*>(&f40[1]); }
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// Input parameter struct with validation fields
#pragma pack(push, 1)
struct FrameInputParams {
    std::uint32_t f0;                // +0x00: std::uint32_t R  (R/W cited: 0xc29d0d6:R)
    std::uint32_t f4;                // +0x04: std::uint32_t R  (R/W cited: 0xc29d0e0:R)
    std::uint8_t pad0x08[0x5];       // +0x08..+0x0c padding (no observed access)
    std::uint8_t fd;                 // +0x0d: std::uint8_t R  (R/W cited: 0xc29d0c0:R)
    std::uint8_t pad0x0e[0x6];       // +0x0e..+0x13 padding (no observed access)
    std::uint32_t f14;               // +0x14: std::uint32_t R  (R/W cited: 0xc29d0cb:R)
    
    // Helper accessors
    std::uint8_t& field_D() { return fd; }
    std::uint32_t& field_0() { return f0; }
    std::uint32_t& field_4() { return f4; }
    std::uint32_t& field_14() { return f14; }
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// Another reference-counted object
#pragma pack(push, 1)
struct RefCountedObject2 {
    std::uint64_t f0;                // +0x00: std::uint64_t R  (vtable)
    std::uint32_t f8;                // +0x08: std::uint32_t RW (refCount1)
    std::uint32_t fc;                // +0x0c: std::uint32_t RW (refCount2)
    
    // Helper accessors
    void*& vtable() { return *reinterpret_cast<void**>(&f0); }
    std::uint32_t& refCount1() { return f8; }
    std::uint32_t& refCount2() { return fc; }
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RenderResource {
    std::uint8_t pad0x00[0x58];      // +0x00..+0x57 padding (no observed access)
    std::uint64_t f58;               // +0x58: std::uint64_t R  (R/W cited: 0xc29d374:R)
    
    // Helper accessor
    std::uint64_t& field_58() { return f58; }
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Allocated object from sub_9bc830 (allocator)
#pragma pack(push, 1)
struct AllocatedObject {
    std::uint64_t f0;                // +0x00: std::uint64_t R/W (vtable)
    void* f8;                        // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,4
    std::uint8_t pad0x10[0x8];       // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;                // +0x18: std::uint8_t W
    std::uint8_t pad0x19[0x7];       // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;               // +0x20: std::uint64_t W
    std::uint8_t f28;                // +0x28: std::uint8_t W
    
    // Helper accessors
    void*& vtable() { return *reinterpret_cast<void**>(&f0); }
    std::uint32_t& refCount1() { return *reinterpret_cast<std::uint32_t*>(&f8); } // overlaps f8 low 32bits
    std::uint8_t& field_18() { return f18; }
    std::uint64_t& field_20() { return f20; }
    std::uint8_t& field_28() { return f28; }
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// Local variables and spill slots - must preserve exact layout with overlaps
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t f0;                // +0x00: std::uint64_t R/W
    std::uint8_t f8;                 // +0x08: std::uint8_t W
    std::uint8_t pad0x09[0x7];       // +0x09..+0x0f padding
    std::uint8_t f10;                // +0x10: std::uint8_t W (actually 8 bytes used as pointer)
    std::uint8_t pad0x11[0x7];       // +0x11..+0x17 padding
    std::uint8_t f18;                // +0x18: std::uint8_t R/W (actually 8 bytes)
    std::uint8_t pad0x19[0x7];       // +0x19..+0x1f padding
    std::uint64_t f20[2];            // +0x20: std::uint64_t[2] R/W
    // +0x28 overlaps with f20[1]
    std::uint8_t f30;                // +0x30: std::uint8_t W (actually 8 bytes)
    std::uint8_t pad0x31[0x7];       // +0x31..+0x37 padding
    std::uint64_t f38[2];            // +0x38: std::uint64_t[2] W
    std::uint8_t f48;                // +0x48: std::uint8_t W (actually 8 bytes)
    std::uint8_t pad0x49[0x7];       // +0x49..+0x4f padding
    std::uint64_t f50[2];            // +0x50: std::uint64_t[2] R/W
    // +0x58 overlaps with f50[1]
    std::uint64_t f60;               // +0x60: std::uint64_t R/W
    std::uint64_t f68[2];            // +0x68: std::uint64_t[2] R
    // +0x70 overlaps with f68[1]
    std::uint64_t f78;               // +0x78: std::uint64_t R
    void* f80;                       // +0x80: void* R // vtable-call slot(s) slot 0,1,4
    std::uint64_t f88;               // +0x88: std::uint64_t R/W
    std::uint64_t f90;               // +0x90: std::uint64_t R/W
    std::uint64_t f98;               // +0x98: std::uint64_t W
    std::uint8_t fa0;                // +0xa0: std::uint8_t R/W (actually 16 bytes for xmm6)
    std::uint8_t pad0xa1[0x7f];      // +0xa1..+0x11f padding
    std::uint8_t f120;               // +0x120: std::uint8_t R
    
    // Helper accessors for descriptive names used in the lift
    __m128i& saved_xmm6() { return *reinterpret_cast<__m128i*>(&fa0); }
    std::uint64_t& local_98() { return f98; }
    std::uint64_t* local_68() { return f68; }
    std::uint8_t& local_120() { return f120; }
    std::uint64_t* local_18() { return reinterpret_cast<std::uint64_t*>(&f18); }
    std::uint64_t& local_78() { return f78; }
    std::uint64_t* local_20() { return f20; }
    __m128i* local_20_xmm() { return reinterpret_cast<__m128i*>(&f20); }
    void*& local_80() { return f80; }
    std::uint64_t& local_88() { return f88; }
    std::uint64_t& local_90() { return f90; }
    std::uint8_t& local_8() { return f8; }
    std::uint8_t& local_10() { return f10; }
    std::uint64_t& local_60() { return f60; }
    std::uint64_t* local_50() { return f50; }
    std::uint64_t& local_0() { return f0; }
    std::uint64_t& local_28() { return f20[1]; }
    std::uint8_t& local_30() { return f30; }
    std::uint64_t* local_38() { return f38; }
    std::uint8_t& local_48() { return f48; }
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;                // +0x20: std::uint8_t W (actually 8 bytes for arg3 save)
    std::uint8_t pad0x21[0x7];       // +0x21..+0x27 padding
    std::uint8_t f28;                // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x57];      // +0x29..+0x7f padding
    std::uint8_t f80;                // +0x80: std::uint8_t R
    
    // Helper accessors
    std::uint64_t& arg3_save() { return *reinterpret_cast<std::uint64_t*>(&f20); }
    std::uint8_t& arg4_flag() { return f28; }
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, f0) == 0x0, "sub_0xc29d090 rcx+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, f18) == 0x18, "sub_0xc29d090 rcx+0x18 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0x20, "sub_0xc29d090 rcx sizeof lower bound");

static_assert(offsetof(RefCountedObject, f0) == 0x0, "sub_0xc29d090 rdx+0x0 field");
static_assert(offsetof(RefCountedObject, f10) == 0x10, "sub_0xc29d090 rdx+0x10 field");
static_assert(offsetof(RefCountedObject, f20) == 0x20, "sub_0xc29d090 rdx+0x20 field");
static_assert(offsetof(RefCountedObject, f30) == 0x30, "sub_0xc29d090 rdx+0x30 field");
static_assert(offsetof(RefCountedObject, f40) == 0x40, "sub_0xc29d090 rdx+0x40 field");
static_assert(sizeof(RefCountedObject) >= 0x50, "sub_0xc29d090 rdx sizeof lower bound");

static_assert(offsetof(FrameInputParams, f0) == 0x0, "sub_0xc29d090 r8+0x0 field");
static_assert(offsetof(FrameInputParams, f4) == 0x4, "sub_0xc29d090 r8+0x4 field");
static_assert(offsetof(FrameInputParams, fd) == 0xd, "sub_0xc29d090 r8+0xd field");
static_assert(offsetof(FrameInputParams, f14) == 0x14, "sub_0xc29d090 r8+0x14 field");
static_assert(sizeof(FrameInputParams) >= 0x18, "sub_0xc29d090 r8 sizeof lower bound");

static_assert(offsetof(RefCountedObject2, f0) == 0x0, "sub_0xc29d090 r9+0x0 field");
static_assert(offsetof(RefCountedObject2, f8) == 0x8, "sub_0xc29d090 r9+0x8 field");
static_assert(offsetof(RefCountedObject2, fc) == 0xc, "sub_0xc29d090 r9+0xc field");
static_assert(sizeof(RefCountedObject2) >= 0x10, "sub_0xc29d090 r9 sizeof lower bound");

static_assert(offsetof(RenderResource, f58) == 0x58, "sub_0xc29d090 r12+0x58 field");
static_assert(sizeof(RenderResource) >= 0x60, "sub_0xc29d090 r12 sizeof lower bound");

static_assert(offsetof(AllocatedObject, f0) == 0x0, "sub_0xc29d090 rax+0x0 field");
static_assert(offsetof(AllocatedObject, f8) == 0x8, "sub_0xc29d090 rax+0x8 field");
static_assert(offsetof(AllocatedObject, f18) == 0x18, "sub_0xc29d090 rax+0x18 field");
static_assert(offsetof(AllocatedObject, f20) == 0x20, "sub_0xc29d090 rax+0x20 field");
static_assert(offsetof(AllocatedObject, f28) == 0x28, "sub_0xc29d090 rax+0x28 field");
static_assert(sizeof(AllocatedObject) >= 0x29, "sub_0xc29d090 rax sizeof lower bound");

static_assert(offsetof(StackFrame, f0) == 0x0, "sub_0xc29d090 rbp+0x0 field");
static_assert(offsetof(StackFrame, f8) == 0x8, "sub_0xc29d090 rbp+0x8 field");
static_assert(offsetof(StackFrame, f10) == 0x10, "sub_0xc29d090 rbp+0x10 field");
static_assert(offsetof(StackFrame, f18) == 0x18, "sub_0xc29d090 rbp+0x18 field");
static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0xc29d090 rbp+0x20 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "sub_0xc29d090 rbp+0x30 field");
static_assert(offsetof(StackFrame, f38) == 0x38, "sub_0xc29d090 rbp+0x38 field");
static_assert(offsetof(StackFrame, f48) == 0x48, "sub_0xc29d090 rbp+0x48 field");
static_assert(offsetof(StackFrame, f50) == 0x50, "sub_0xc29d090 rbp+0x50 field");
static_assert(offsetof(StackFrame, f60) == 0x60, "sub_0xc29d090 rbp+0x60 field");
static_assert(offsetof(StackFrame, f68) == 0x68, "sub_0xc29d090 rbp+0x68 field");
static_assert(offsetof(StackFrame, f78) == 0x78, "sub_0xc29d090 rbp+0x78 field");
static_assert(offsetof(StackFrame, f80) == 0x80, "sub_0xc29d090 rbp+0x80 field");
static_assert(offsetof(StackFrame, f88) == 0x88, "sub_0xc29d090 rbp+0x88 field");
static_assert(offsetof(StackFrame, f90) == 0x90, "sub_0xc29d090 rbp+0x90 field");
static_assert(offsetof(StackFrame, f98) == 0x98, "sub_0xc29d090 rbp+0x98 field");
static_assert(offsetof(StackFrame, fa0) == 0xa0, "sub_0xc29d090 rbp+0xa0 field");
static_assert(offsetof(StackFrame, f120) == 0x120, "sub_0xc29d090 rbp+0x120 field");
static_assert(sizeof(StackFrame) >= 0x121, "sub_0xc29d090 rbp sizeof lower bound");

static_assert(offsetof(StackArgs, f20) == 0x20, "sub_0xc29d090 rsp+0x20 field");
static_assert(offsetof(StackArgs, f28) == 0x28, "sub_0xc29d090 rsp+0x28 field");
static_assert(offsetof(StackArgs, f80) == 0x80, "sub_0xc29d090 rsp+0x80 field");
static_assert(sizeof(StackArgs) >= 0x81, "sub_0xc29d090 rsp sizeof lower bound");

// External callees
extern "C" void* sub_9bc830(std::uint32_t size);  // allocator, boundary=alloc
extern "C" void* sub_abd50(void* rcx);             // from lift set - returns void* in rax
extern "C" void sub_5f6920(void* rcx, void* rdx); // from lift set
extern "C" void sub_c29cbd0(void* rcx, void* rdx, void* r8); // from lift set
extern "C" void sub_c29d620(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg3, std::uint8_t stack_arg4); // from lift set
extern "C" void sub_c29d8b0(void* rcx, void* rdx, void* r8); // from lift set

// Virtual call thunk at 0xF99FFA0 -> sub_eea6040 (CRT guarded indirect call)
// We call through the vtable slot directly: reinterpret_cast<Fn>(vtable[slot])(args)

// Signature (x64 Microsoft ABI)
uintptr_t sub_c29d090(BgfxFrameBuilder* self, RefCountedObject* a1, FrameInputParams* a2, RefCountedObject2* a3);

} // namespace native::helpers