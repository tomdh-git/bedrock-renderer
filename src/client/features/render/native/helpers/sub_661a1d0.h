#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_661a1d0, reverse-engineered from the disassembly
// of [0x661a1d0, 0x661a26b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// rsp is only used for stack slots at negative offsets, so it needs no struct.

// Struct for base register rcx (the `self` object) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_661a1d0_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    void* builder_state;          // +0x28: void* R  (R/W cited: 0x661a1e2:R)
};
#pragma pack(pop)

// Struct for base register rax (builder_state = self->builder_state) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_661a1d0_builder_state {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* resource_ptr;           // +0x20: void* R  (R/W cited: 0x661a203:R)
    void* context_ptr;            // +0x28: void* R  (R/W cited: 0x661a20d:R)
    std::uint32_t flags;          // +0x30: std::uint32_t R/W  (R/W cited: 0x661a1e6:R, 0x661a1fc:W, 0x661a207:R)
};
#pragma pack(pop)

// Struct for base register rcx reused as resource_ptr = builder_state->resource_ptr [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_661a1d0_resource {
    std::uint8_t pad0x00[0x48];   // +0x00..+0x47 padding (no observed access)
    void* handle;                 // +0x48: void* R  (R/W cited: 0x661a228:R)
};
#pragma pack(pop)

// Struct for base register rax reused as the game global loaded via lea [rip+0xF478950]
// +0x20: indirect-call target slot (function pointer) R  (R/W cited: 0x661a25a:R)
#pragma pack(push, 1)
struct sub_661a1d0_global {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;                    // +0x20: void* R  (R/W cited: 0x661a25a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_661a1d0_rcx, builder_state) == 0x28, "sub_0x661a1d0 rcx+0x28 field");
static_assert(sizeof(sub_661a1d0_rcx) >= 0x30, "sub_0x661a1d0 rcx sizeof lower bound");

static_assert(offsetof(sub_661a1d0_builder_state, resource_ptr) == 0x20, "sub_0x661a1d0 rax+0x20 field");
static_assert(offsetof(sub_661a1d0_builder_state, context_ptr) == 0x28, "sub_0x661a1d0 rax+0x28 field");
static_assert(offsetof(sub_661a1d0_builder_state, flags) == 0x30, "sub_0x661a1d0 rax+0x30 field");
static_assert(sizeof(sub_661a1d0_builder_state) >= 0x34, "sub_0x661a1d0 rax sizeof lower bound");

static_assert(offsetof(sub_661a1d0_resource, handle) == 0x48, "sub_0x661a1d0 rcx+0x48 field");
static_assert(sizeof(sub_661a1d0_resource) >= 0x50, "sub_0x661a1d0 resource sizeof lower bound");

static_assert(offsetof(sub_661a1d0_global, f20) == 0x20, "sub_0x661a1d0 rax+0x20 field");
static_assert(sizeof(sub_661a1d0_global) >= 0x28, "sub_0x661a1d0 global sizeof lower bound");

// Signature (x64 Microsoft ABI) - first argument in rcx (this/self), second
// argument in edx (only its low byte is used); return value void.
// 0x661a1d0  push rbp; 0x661a1d1  sub rsp,0x70; 0x661a1d5  lea rbp,[rsp+0x70]
void sub_661a1d0(sub_661a1d0_rcx* self, std::uint32_t a1);

} // namespace native::helpers
