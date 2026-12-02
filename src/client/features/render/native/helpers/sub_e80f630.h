#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80f630, reverse-engineered from the disassembly
// of [0xe80f630, 0xe80f675), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands.
//
// sub_e80f630 is the RendererContextD3D12 base slot 8 virtual entry. It forwards
// to virtual slot 0x1E8 on the object's vtable, then initialises the d3d12
// sub-object at self+0xcc9268 and caches the returned context at self+0x19f58.

// Vtable of the object passed in rcx. Slot at +0x1e8 is invoked with (this, 0).
#pragma pack(push, 1)
struct sub_e80f630_vtbl {
    std::uint8_t pad0x00[0x1e8];        // +0x00..+0x1e7 (other virtual slots)
    void (*slot1E8)(void*, std::uint64_t); // +0x1e8 R (0xe80f63c)
};
#pragma pack(pop)

// The receiver object (rcx / "self"). Only the three observed fields are typed;
// the surrounding bytes are compiler/engine data at their proven offsets.
#pragma pack(push, 1)
struct sub_e80f630_self {
    sub_e80f630_vtbl* vtable;           // +0x00 R (0xe80f639)
    std::uint8_t pad0x08[0x19f50];      // +0x08..+0x19f57
    void* rendererContextD3D12;         // +0x19f58 W (0xe80f667), 8-byte store of rax
    std::uint8_t pad0x19f60[0xcaf308];  // +0x19f60..+0xcc9267
    std::uint8_t d3d12Base;             // +0xcc9268 address taken (0xe80f64b), passed to callees
};
#pragma pack(pop)

static_assert(offsetof(sub_e80f630_vtbl, slot1E8) == 0x1e8, "sub_0xe80f630 vtbl+0x1e8 slot");
static_assert(sizeof(sub_e80f630_vtbl) >= 0x1f0, "sub_0xe80f630 vtbl sizeof lower bound");

static_assert(offsetof(sub_e80f630_self, vtable) == 0x0, "sub_0xe80f630 self+0x0 vtable");
static_assert(offsetof(sub_e80f630_self, rendererContextD3D12) == 0x19f58, "sub_0xe80f630 self+0x19f58 field");
static_assert(offsetof(sub_e80f630_self, d3d12Base) == 0xcc9268, "sub_0xe80f630 self+0xcc9268 field");
static_assert(sizeof(sub_e80f630_self) >= 0xcc9269, "sub_0xe80f630 self sizeof lower bound");

// x64 Microsoft ABI: rcx = self. The function leaves no defined return value; its
// only observable effects are the vtable call and the two callee invocations.
void sub_e80f630(void* self);

} // namespace native::helpers
