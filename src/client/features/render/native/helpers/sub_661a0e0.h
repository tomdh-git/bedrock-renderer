#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_661a0e0, reverse-engineered from the disassembly
// of [0x661a0e0, 0x661a18a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decisions.
// One struct per base object that is dereferenced (this, the render context at this+0x28,
// the resource object reached through renderContext+0x20, and the global object at
// imageBase()+0xF478950). Field f<hex> is at offset 0x<hex>.

// The render context reached through this+0x28 (rax after 0x661a103).
// Packed so every declared field sits exactly at its observed offset; the real object may
// have compiler-inserted padding, so sizeof is a lower bound.
#pragma pack(push, 1)
struct sub_661a0e0_renderContext {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* resourcePtr;            // +0x20: void* R  (R cited: 0x661a122)
    void* contextData;            // +0x28: void* R  (R cited: 0x661a12c)
    std::uint32_t flags;          // +0x30: std::uint32_t RW (R cited: 0x661a107, 0x661a126; W cited: 0x661a119)
};
#pragma pack(pop)

// The resource object reached through renderContext->resourcePtr.
// Packed so every declared field sits exactly at its observed offset.
#pragma pack(push, 1)
struct sub_661a0e0_resource {
    std::uint8_t pad0x00[0x48];   // +0x00..+0x47 padding (no observed access)
    void* handle;                 // +0x48: void* R  (R cited: 0x661a147; passed as rcx to sub_abd50)
};
#pragma pack(pop)

// The object reached through the rcx `this` pointer.
// Packed so every declared field sits exactly at its observed offset.
#pragma pack(push, 1)
struct sub_661a0e0_this {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    sub_661a0e0_renderContext* renderContext; // +0x28: R  (R cited: 0x661a103)
    std::uint8_t pad0x30[0x6b8];  // +0x30..+0x6e7 padding (no observed access)
    volatile std::uint8_t dirtyFlag;       // +0x6e8: std::uint8_t W (W cited: 0x661a0fc)
};
#pragma pack(pop)

// The global object whose address is taken with `lea rax,[0xF478950]` (0x661a134).
// Only its +0x20 function-pointer slot is read (0x661a179).
#pragma pack(push, 1)
struct sub_661a0e0_global {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* callback;               // +0x20: void* R  (R cited: 0x661a179)
};
#pragma pack(pop)

// Layout checks for every field read or written by the lift.
static_assert(offsetof(sub_661a0e0_renderContext, resourcePtr) == 0x20, "sub_661a0e0 renderContext+0x20 field");
static_assert(offsetof(sub_661a0e0_renderContext, contextData) == 0x28, "sub_661a0e0 renderContext+0x28 field");
static_assert(offsetof(sub_661a0e0_renderContext, flags) == 0x30, "sub_661a0e0 renderContext+0x30 field");
static_assert(sizeof(sub_661a0e0_renderContext) >= 0x34, "sub_661a0e0 renderContext sizeof lower bound");

static_assert(offsetof(sub_661a0e0_resource, handle) == 0x48, "sub_661a0e0 resource+0x48 field");
static_assert(sizeof(sub_661a0e0_resource) >= 0x50, "sub_661a0e0 resource sizeof lower bound");

static_assert(offsetof(sub_661a0e0_this, renderContext) == 0x28, "sub_661a0e0 this+0x28 field");
static_assert(offsetof(sub_661a0e0_this, dirtyFlag) == 0x6e8, "sub_661a0e0 this+0x6e8 field");
static_assert(sizeof(sub_661a0e0_this) >= 0x6e9, "sub_661a0e0 this sizeof lower bound");

static_assert(offsetof(sub_661a0e0_global, callback) == 0x20, "sub_661a0e0 global+0x20 field");
static_assert(sizeof(sub_661a0e0_global) >= 0x28, "sub_661a0e0 global sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this, dl = boolean flag (0 or 1).
// The tail value in rax is returned (render context on the early-exit path, the guarded
// call's result otherwise).
uintptr_t sub_661a0e0(void* self, std::uint8_t flag);

} // namespace native::helpers
