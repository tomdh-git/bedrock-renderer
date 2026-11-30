#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6639ec0, reverse-engineered from the disassembly
// of [0x6639ec0, 0x6639f48), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilderContext {
    std::uint8_t pad0x00[0x158];   // +0x00..+0x157 padding (no observed access)
    void* frameBuilder;            // +0x158: void* R  (R/W cited: 0x6639f02:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VTableObject {
    void** vtable;                 // +0x00: void** R // vtable pointer  (R/W cited: 0x6639f34:R)
    std::uint8_t pad0x08[0x18];    // +0x08..+0x1f padding (no observed access)
    void* vtableSlot4;             // +0x20: void* R  (R/W cited: 0x6639f37:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame_rbp {
    std::uint8_t pad0x00[0x30];    // +0x00..+0x2f padding (no observed access)
    float xmm0Shadow;              // +0x30: float R  (R/W cited: 0x6639ed2:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame_rsp {
    std::uint8_t pad0x00[0x70];    // +0x00..+0x6f padding (no observed access)
    std::uint8_t frameMarker;      // +0x70: std::uint8_t R  (R/W cited: 0x6639ec5:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilderContext, frameBuilder) == 0x158, "sub_0x6639ec0 rcx+0x158 field");
static_assert(sizeof(BgfxFrameBuilderContext) >= 0x160, "sub_0x6639ec0 rcx sizeof lower bound");

static_assert(offsetof(VTableObject, vtable) == 0x0, "sub_0x6639ec0 rax+0x0 field");
static_assert(offsetof(VTableObject, vtableSlot4) == 0x20, "sub_0x6639ec0 rax+0x20 field");
static_assert(sizeof(VTableObject) >= 0x28, "sub_0x6639ec0 rax sizeof lower bound");

static_assert(offsetof(StackFrame_rbp, xmm0Shadow) == 0x30, "sub_0x6639ec0 rbp+0x30 field");
static_assert(sizeof(StackFrame_rbp) >= 0x34, "sub_0x6639ec0 rbp sizeof lower bound");

static_assert(offsetof(StackFrame_rsp, frameMarker) == 0x70, "sub_0x6639ec0 rsp+0x70 field");
static_assert(sizeof(StackFrame_rsp) >= 0x71, "sub_0x6639ec0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - takes 'this' in rcx, four floats in xmm0-xmm3, returns void.
// Prologue: 0x6639ec0 push rbp; 0x6639ec1 sub rsp,0x70; 0x6639ec5 lea rbp,[rsp+0x70]; 0x6639eca mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
void sub_6639ec0(void* self, float xmm0, float xmm1, float xmm2, float xmm3);

} // namespace native::helpers