#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_661a0e0, reverse-engineered from the disassembly
// of [0x661a0e0, 0x661a18a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the `this` pointer) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_661a0e0_this {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    void* renderContext;          // +0x28: void* R  (R cited: 0x661a103)
    std::uint8_t pad0x30[0x18];   // +0x30..+0x47 padding (no observed access)
    void* frameData;              // +0x48: void* R  (R cited: 0x661a147)
    std::uint8_t pad0x50[0x698];  // +0x50..+0x6e7 padding (no observed access)
    std::uint8_t dirtyFlag;       // +0x6e8: std::uint8_t RW (RW cited: 0x661a0fc)
};
#pragma pack(pop)

// Struct for base register rax (the renderContext object at this+0x28) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_661a0e0_renderContext {
    void* vtable;                 // +0x00: void* R  (R cited: 0x661a176)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* resourcePtr;            // +0x20: void* R  (R cited: 0x661a122, 0x661a179)
    void* contextData;            // +0x28: void* R  (R cited: 0x661a12c)
    std::uint32_t flags;          // +0x30: std::uint32_t RW (R cited: 0x661a107, 0x661a126; W cited: 0x661a119)
};
#pragma pack(pop)

// Stack frame structure used for sub_5f6920 argument
#pragma pack(push, 1)
struct sub_661a0e0_stackArg {
    void* globalDataPtr;          // +0x00: pointer to global data at 0xF478950
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_661a0e0_this, renderContext) == 0x28, "sub_661a0e0 this+0x28 field");
static_assert(offsetof(sub_661a0e0_this, frameData) == 0x48, "sub_661a0e0 this+0x48 field");
static_assert(offsetof(sub_661a0e0_this, dirtyFlag) == 0x6e8, "sub_661a0e0 this+0x6e8 field");
static_assert(sizeof(sub_661a0e0_this) >= 0x6e9, "sub_661a0e0 this sizeof lower bound");

static_assert(offsetof(sub_661a0e0_renderContext, vtable) == 0x0, "sub_661a0e0 renderContext+0x0 field");
static_assert(offsetof(sub_661a0e0_renderContext, resourcePtr) == 0x20, "sub_661a0e0 renderContext+0x20 field");
static_assert(offsetof(sub_661a0e0_renderContext, contextData) == 0x28, "sub_661a0e0 renderContext+0x28 field");
static_assert(offsetof(sub_661a0e0_renderContext, flags) == 0x30, "sub_661a0e0 renderContext+0x30 field");
static_assert(sizeof(sub_661a0e0_renderContext) >= 0x34, "sub_661a0e0 renderContext sizeof lower bound");

static_assert(offsetof(sub_661a0e0_stackArg, globalDataPtr) == 0x0, "sub_661a0e0 stackArg+0x0 field");
static_assert(sizeof(sub_661a0e0_stackArg) >= 0x8, "sub_661a0e0 stackArg sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this, dl = boolean flag (0 or 1)
// Returns uintptr_t (matches original return convention)
uintptr_t sub_661a0e0(void* self, std::uint8_t flag);

} // namespace native::helpers