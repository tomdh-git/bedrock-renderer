#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for registerPass (frame graph), reverse-engineered from the disassembly
// of [0xbc37ca0, 0xbc37f77), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RegisterPassContext {
    void* f0;                      // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 11
    std::uint8_t f8;               // +0x08: std::uint8_t R
    std::uint8_t pad0x09[0x7];     // +0x09..+0x0f padding
    void* f10;                     // +0x10: void* R/RW // vtable-call slot(s) slot 0,1,2,3,11,111,113,114
    std::uint8_t f18;              // +0x18: std::uint8_t R
    std::uint8_t pad0x19[0x3f];    // +0x19..+0x57 padding
    void* f58;                     // +0x58: void* W
    std::uint8_t f60;              // +0x60: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameGraphBuilder {
    void* f0;                      // +0x00: void* R // vtable-call slot(s) slot 2
    std::uint8_t pad0x08[0x8];     // +0x08..+0x0f padding
    void* f10;                     // +0x10: void* R // vtable-call slot(s) slot 0,1,11
    std::uint64_t f18;             // +0x18: std::uint64_t R
    std::uint8_t f20;              // +0x20: std::uint8_t R
    std::uint8_t pad0x21[0x30f];   // +0x21..+0x32f padding
    std::uint8_t f330;             // +0x330: std::uint8_t R
    std::uint8_t pad0x331[0x3f];   // +0x331..+0x36f padding
    std::uint8_t f370;             // +0x370: std::uint8_t R
    std::uint8_t pad0x371[0x7];    // +0x371..+0x377 padding
    std::uint64_t f378;            // +0x378: std::uint64_t R
    std::uint8_t pad0x380[0x8];    // +0x380..+0x387 padding
    void* f388;                    // +0x388: void* R // vtable-call slot(s) slot 0
    std::uint64_t f390;            // +0x390: std::uint64_t R
    std::uint8_t pad0x398[0x8];    // +0x398..+0x39f padding
    std::uint8_t f3a0;             // +0x3a0: std::uint8_t R
    std::uint8_t pad0x3a1[0x27];   // +0x3a1..+0x3c7 padding
    std::uint8_t f3c8;             // +0x3c8: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct PassRegistrationState {
    std::uint8_t f0;               // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7];     // +0x01..+0x07 padding
    std::uint8_t f8;               // +0x08: std::uint8_t R/W
    std::uint8_t pad0x09[0x7];     // +0x09..+0x0f padding
    void* f10;                     // +0x10: void* R
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding
    std::uint8_t f20;              // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];     // +0x21..+0x27 padding
    void* f28;                     // +0x28: void* R
    std::uint64_t f30;             // +0x30: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct AllocatorNode {
    void* f0;                      // +0x00: void* R/W // vtable-call slot(s) slot 0,1
    void* f8;                      // +0x08: void* R/W // vtable-call slot(s) slot 0,1,11
    std::uint8_t pad0x10[0x48];    // +0x10..+0x57 padding
    void* f58;                     // +0x58: void* R // vtable-call slot(s) slot 2,5,6
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrameGuard {
    std::uint64_t f0;              // +0x00: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ScopedRefCount {
    std::uint8_t pad0x00[0x58];    // +0x00..+0x57 padding
    void* f58;                     // +0x58: void* R/W // vtable-call slot(s) slot 0,1
    std::uint8_t f60;              // +0x60: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedObject {
    void* f0;                      // +0x00: void* R // vtable-call slot(s) slot 0,1,11
    std::uint32_t f8;              // +0x08: std::uint32_t RW
    std::uint32_t fc;              // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x50];    // +0x00..+0x4f padding
    std::uint8_t f50;              // +0x50: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RegisterPassContext, f0) == 0x0, "sub_0xbc37ca0 rcx+0x0 field");
static_assert(offsetof(RegisterPassContext, f8) == 0x8, "sub_0xbc37ca0 rcx+0x8 field");
static_assert(offsetof(RegisterPassContext, f10) == 0x10, "sub_0xbc37ca0 rcx+0x10 field");
static_assert(offsetof(RegisterPassContext, f18) == 0x18, "sub_0xbc37ca0 rcx+0x18 field");
static_assert(offsetof(RegisterPassContext, f58) == 0x58, "sub_0xbc37ca0 rcx+0x58 field");
static_assert(offsetof(RegisterPassContext, f60) == 0x60, "sub_0xbc37ca0 rcx+0x60 field");
static_assert(sizeof(RegisterPassContext) >= 0x61, "sub_0xbc37ca0 rcx sizeof lower bound");

static_assert(offsetof(FrameGraphBuilder, f0) == 0x0, "sub_0xbc37ca0 rdx+0x0 field");
static_assert(offsetof(FrameGraphBuilder, f10) == 0x10, "sub_0xbc37ca0 rdx+0x10 field");
static_assert(offsetof(FrameGraphBuilder, f18) == 0x18, "sub_0xbc37ca0 rdx+0x18 field");
static_assert(offsetof(FrameGraphBuilder, f20) == 0x20, "sub_0xbc37ca0 rdx+0x20 field");
static_assert(offsetof(FrameGraphBuilder, f330) == 0x330, "sub_0xbc37ca0 rdx+0x330 field");
static_assert(offsetof(FrameGraphBuilder, f370) == 0x370, "sub_0xbc37ca0 rdx+0x370 field");
static_assert(offsetof(FrameGraphBuilder, f378) == 0x378, "sub_0xbc37ca0 rdx+0x378 field");
static_assert(offsetof(FrameGraphBuilder, f388) == 0x388, "sub_0xbc37ca0 rdx+0x388 field");
static_assert(offsetof(FrameGraphBuilder, f390) == 0x390, "sub_0xbc37ca0 rdx+0x390 field");
static_assert(offsetof(FrameGraphBuilder, f3a0) == 0x3a0, "sub_0xbc37ca0 rdx+0x3a0 field");
static_assert(offsetof(FrameGraphBuilder, f3c8) == 0x3c8, "sub_0xbc37ca0 rdx+0x3c8 field");
static_assert(sizeof(FrameGraphBuilder) >= 0x3c9, "sub_0xbc37ca0 rdx sizeof lower bound");

static_assert(offsetof(PassRegistrationState, f0) == 0x0, "sub_0xbc37ca0 r14+0x0 field");
static_assert(offsetof(PassRegistrationState, f8) == 0x8, "sub_0xbc37ca0 r14+0x8 field");
static_assert(offsetof(PassRegistrationState, f10) == 0x10, "sub_0xbc37ca0 r14+0x10 field");
static_assert(offsetof(PassRegistrationState, f20) == 0x20, "sub_0xbc37ca0 r14+0x20 field");
static_assert(offsetof(PassRegistrationState, f28) == 0x28, "sub_0xbc37ca0 r14+0x28 field");
static_assert(offsetof(PassRegistrationState, f30) == 0x30, "sub_0xbc37ca0 r14+0x30 field");
static_assert(sizeof(PassRegistrationState) >= 0x38, "sub_0xbc37ca0 r14 sizeof lower bound");

static_assert(offsetof(AllocatorNode, f0) == 0x0, "sub_0xbc37ca0 rax+0x0 field");
static_assert(offsetof(AllocatorNode, f8) == 0x8, "sub_0xbc37ca0 rax+0x8 field");
static_assert(offsetof(AllocatorNode, f58) == 0x58, "sub_0xbc37ca0 rax+0x58 field");
static_assert(sizeof(AllocatorNode) >= 0x60, "sub_0xbc37ca0 rax sizeof lower bound");

static_assert(offsetof(StackFrameGuard, f0) == 0x0, "sub_0xbc37ca0 rbp+0x0 field");
static_assert(sizeof(StackFrameGuard) >= 0x8, "sub_0xbc37ca0 rbp sizeof lower bound");

static_assert(offsetof(ScopedRefCount, f58) == 0x58, "sub_0xbc37ca0 rbx+0x58 field");
static_assert(offsetof(ScopedRefCount, f60) == 0x60, "sub_0xbc37ca0 rbx+0x60 field");
static_assert(sizeof(ScopedRefCount) >= 0x61, "sub_0xbc37ca0 rbx sizeof lower bound");

static_assert(offsetof(RefCountedObject, f0) == 0x0, "sub_0xbc37ca0 rdi+0x0 field");
static_assert(offsetof(RefCountedObject, f8) == 0x8, "sub_0xbc37ca0 rdi+0x8 field");
static_assert(offsetof(RefCountedObject, fc) == 0xc, "sub_0xbc37ca0 rdi+0xc field");
static_assert(sizeof(RefCountedObject) >= 0x10, "sub_0xbc37ca0 rdi sizeof lower bound");

static_assert(offsetof(StackArgs, f50) == 0x50, "sub_0xbc37ca0 rsp+0x50 field");
static_assert(sizeof(StackArgs) >= 0x51, "sub_0xbc37ca0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc37ca0  push rbp; 0xbc37ca1  push r15; 0xbc37ca3  push r14; 0xbc37ca5  push r13
uintptr_t sub_bc37ca0(RegisterPassContext* ctx, FrameGraphBuilder* builder, uint32_t passType);

} // namespace native::helpers