#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e80ee80, reverse-engineered from the disassembly
// of [0xe80ee80, 0xe80ef59). Offsets and widths come straight from the
// [reg+off] instruction operands; field names are chosen from usage context.

// Struct for base register rcx/self (the RendererContextD3D12 object).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_e80ee80_rcx {
    void** f0;                   // +0x00: void** R  vtable pointer (0xe80ee8c:R)
    std::uint8_t pad0x08[0x10];  // +0x08..+0x17 padding (no observed access)
    void* f18;                   // +0x18: void* R/W pending-object array base (0xe80eee8:R, 0xe80eeff:W).
                                 // The array lives AT self+0x18 and is indexed as self+0x18+idx*8
                                 // (f18 is the first element, not a pointer to an array).
    std::uint8_t pad0x20[0x28];  // +0x20..+0x47 padding (no observed access)
    void* f48;                   // +0x48: void* R/W deferred release (0xe80ef0a:R, 0xe80ef20:W)
    std::uint8_t pad0x50[0x19F08]; // +0x50..+0x19F57 padding (no observed access)
    std::uint64_t f19f58;        // +0x19F58: std::uint64_t W (0xe80eeb2:W)
    void* f19f60;                // +0x19F60: void* R sub_e81a0c0 target range start (0xe80ef28:R)
    void* f19f68;                // +0x19F68: void* R sub_e81a0c0 target range end (0xe80ef2f:R)
    std::uint8_t pad0x19F70[0x3C]; // +0x19F70..+0x19FAB padding (no observed access)
    std::uint32_t f19fac;        // +0x19FAC: std::uint32_t R pending-object count (0xe80eece:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e80ee80_rcx, f0) == 0x0, "sub_0xe80ee80 rcx+0x0 field");
static_assert(offsetof(sub_e80ee80_rcx, f18) == 0x18, "sub_0xe80ee80 rcx+0x18 field");
static_assert(offsetof(sub_e80ee80_rcx, f48) == 0x48, "sub_0xe80ee80 rcx+0x48 field");
static_assert(offsetof(sub_e80ee80_rcx, f19f58) == 0x19F58, "sub_0xe80ee80 rcx+0x19f58 field");
static_assert(offsetof(sub_e80ee80_rcx, f19f60) == 0x19F60, "sub_0xe80ee80 rcx+0x19f60 field");
static_assert(offsetof(sub_e80ee80_rcx, f19f68) == 0x19F68, "sub_0xe80ee80 rcx+0x19f68 field");
static_assert(offsetof(sub_e80ee80_rcx, f19fac) == 0x19FAC, "sub_0xe80ee80 rcx+0x19fac field");
static_assert(sizeof(sub_e80ee80_rcx) >= 0x19FB0, "sub_0xe80ee80 rcx sizeof lower bound");

// vtable accessed via rcx->f0. Only the slots read by this lift are named.
// Slot 2 (offset 0x10) = release; slot 0xE8 (offset 0x1E8) = unknown entry called with (self,0).
#pragma pack(push, 1)
struct sub_e80ee80_vtable {
    void* f0;                   // +0x00: void* vtable base (loaded as [rcx] at 0xe80ee8c)
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0F padding (no observed access)
    void* f10;                  // +0x10: void* R vtable[2] release (0xe80eef5:R, 0xe80ef16:R)
    std::uint8_t pad0x18[0x1D0]; // +0x18..+0x1E7 padding (no observed access)
    void* f1e8;                 // +0x1E8: void* R vtable[0xE8] (0xe80ee8f:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e80ee80_vtable, f0) == 0x0, "sub_0xe80ee80 vtable+0x0 field");
static_assert(offsetof(sub_e80ee80_vtable, f10) == 0x10, "sub_0xe80ee80 vtable+0x10 field");
static_assert(offsetof(sub_e80ee80_vtable, f1e8) == 0x1E8, "sub_0xe80ee80 vtable+0x1e8 field");
static_assert(sizeof(sub_e80ee80_vtable) >= 0x1F0, "sub_0xe80ee80 vtable sizeof lower bound");

// x64 Microsoft ABI: rcx = self, edx = flags (only bl tested at 0xe80eecca).
// No return value is set before ret; every callee returns void.
void sub_e80ee80(void* self, std::uint32_t flags);

} // namespace native::helpers
