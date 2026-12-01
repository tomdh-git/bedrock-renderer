#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_446cb0, reverse-engineered from the disassembly
// of [0x446cb0, 0x446e6d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// Every field read or written has an offsetof static_assert.

// Struct for base register rcx (the self object, dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Fields:
//   f0   +0x00: void* R/W — vtable pointer (data_efcc480 / data_f07d760 / data_effde50)
//   f8   +0x08: void* R/W — allocated-block pointer
//   f10  +0x10: void* R/W — allocated-block pointer
//   f18  +0x18: void* R/W — d block pointer
#pragma pack(push, 1)
struct sub_446cb0_rcx {
    void* f0;   // +0x00: void* R/W (R/W cited: 0x446cd1:W, 0x446d2c:W)
    void* f8;   // +0x08: void* R/W (R/W cited: 0x446d19:W)
    void* f10;  // +0x10: void* R/W (R/W cited: 0x446d1d:W)
    void* f18;  // +0x18: void* R/W (R/W cited: 0x446e29:W)
};
#pragma pack(pop)

// Struct for base register rax (allocator return value, dereferenced in this function)
// Packed; sizeof is a lower bound.
// Fields:
//   f0   +0x00: void* R/W — vtable pointer (data_efcc490 / data_effde50)
//   f8   +0x08: void* R/W — pointer-sized field
//   f10  +0x10: uint8 W — flag byte (1)
#pragma pack(push, 1)
struct sub_446cb0_rax {
    void* f0;   // +0x00: void* R/W (R/W cited: 0x446d0b:W, 0x446db7:W)
    void* f8;   // +0x08: void* R/W (R/W cited: 0x446d00:W, 0x446db3:W)
    std::uint8_t f10;   // +0x10: std::uint8_t W (R/W cited: 0x446dc1:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
};
#pragma pack(pop)

// Struct for base register rdi (allocator return value of later allocations, dereferenced in this function)
// Packed; sizeof is a lower bound.
// Fields:
//   f0   +0x00: void* R/W — vtable pointer (data_f07ddc0)
//   f8   +0x08: void* R/W — vtable pointer (data_f07ddd8)
//   f10  +0x10: void* R/W — pointer-sized field (rax = rsi + 0x10)
//   f18  +0x18: void* R/W — pointer-sized field (rsi)
//   f20  +0x20: uint32 W — 0
//   f28..f68: zeroed stores via movups/qword (zero initialization region)
//   f70  +0x70: void* R/W — d + 0x70
//   f78  +0x78: void* R/W — d + 0x70
#pragma pack(push, 1)
struct sub_446cb0_rdi {
    void* f0;   // +0x00: void* R/W (R/W cited: 0x446dd8:W)
    void* f8;   // +0x08: void* R/W (R/W cited: 0x446de2:W)
    void* f10;   // +0x10: void* R/W (R/W cited: 0x446dc9:W)
    void* f18;   // +0x18: void* R/W (R/W cited: 0x446dcd:W)
    std::uint32_t f20;   // +0x20: std::uint32_t W (R/W cited: 0x446dea:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t W (R/W cited: 0x446df4:W)
    std::uint64_t f30;   // +0x30: std::uint64_t W (R/W cited: 0x446df8:W)
    std::uint64_t f38;   // +0x38: std::uint64_t W (R/W cited: 0x446dfc:W)
    std::uint64_t f40;   // +0x40: std::uint64_t W (R/W cited: 0x446e00:W)
    std::uint64_t f48;   // +0x48: std::uint64_t W (R/W cited: 0x446e04:W)
    std::uint64_t f50;   // +0x50: std::uint64_t W (R/W cited: 0x446e1d:W)
    std::uint64_t f58;   // +0x58: std::uint64_t W (R/W cited: 0x446e21:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame, dereferenced in this function)
// Packed; sizeof is a lower bound.
// Fields (offsets relative to the frame base rsp at function entry, i.e. [rbp-N] = rbp_offset - 0x40 + N):
//   f28  +0x28: void* R/W — [rbp-0x18], saved r14
//   f30  +0x30: void* R/W — [rbp-0x10], saved r14
//   f38  +0x38: std::uint64_t W — [rbp-8], cookie
//   f40  +0x40: void* R   — rbp itself (lea rbp,[rsp+0x40])
#pragma pack(push, 1)
struct sub_446cb0_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 before f28
    void* f28;   // +0x28: void* R/W (R/W cited: 0x446d28:W)
    void* f30;   // +0x30: void* R/W (R/W cited: 0x446d85:W)
    std::uint64_t f38;   // +0x38: std::uint64_t W (R/W cited: 0x446cbf:W)
    void* f40;   // +0x40: void* R (R/W cited: 0x446cba:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_446cb0_rcx, f0) == 0x0, "sub_0x446cb0 rcx+0x0 field");
static_assert(offsetof(sub_446cb0_rcx, f8) == 0x8, "sub_0x446cb0 rcx+0x8 field");
static_assert(offsetof(sub_446cb0_rcx, f10) == 0x10, "sub_0x446cb0 rcx+0x10 field");
static_assert(offsetof(sub_446cb0_rcx, f18) == 0x18, "sub_0x446cb0 rcx+0x18 field");
static_assert(sizeof(sub_446cb0_rcx) >= 0x20, "sub_0x446cb0 rcx sizeof lower bound");

static_assert(offsetof(sub_446cb0_rax, f0) == 0x0, "sub_0x446cb0 rax+0x0 field");
static_assert(offsetof(sub_446cb0_rax, f8) == 0x8, "sub_0x446cb0 rax+0x8 field");
static_assert(offsetof(sub_446cb0_rax, f10) == 0x10, "sub_0x446cb0 rax+0x10 field");
static_assert(sizeof(sub_446cb0_rax) >= 0x11, "sub_0x446cb0 rax sizeof lower bound");

static_assert(offsetof(sub_446cb0_rdi, f0) == 0x0, "sub_0x446cb0 rdi+0x0 field");
static_assert(offsetof(sub_446cb0_rdi, f8) == 0x8, "sub_0x446cb0 rdi+0x8 field");
static_assert(offsetof(sub_446cb0_rdi, f10) == 0x10, "sub_0x446cb0 rdi+0x10 field");
static_assert(offsetof(sub_446cb0_rdi, f18) == 0x18, "sub_0x446cb0 rdi+0x18 field");
static_assert(offsetof(sub_446cb0_rdi, f20) == 0x20, "sub_0x446cb0 rdi+0x20 field");
static_assert(offsetof(sub_446cb0_rdi, f28) == 0x28, "sub_0x446cb0 rdi+0x28 field");
static_assert(offsetof(sub_446cb0_rdi, f30) == 0x30, "sub_0x446cb0 rdi+0x30 field");
static_assert(offsetof(sub_446cb0_rdi, f38) == 0x38, "sub_0x446cb0 rdi+0x38 field");
static_assert(offsetof(sub_446cb0_rdi, f40) == 0x40, "sub_0x446cb0 rdi+0x40 field");
static_assert(offsetof(sub_446cb0_rdi, f48) == 0x48, "sub_0x446cb0 rdi+0x48 field");
static_assert(offsetof(sub_446cb0_rdi, f50) == 0x50, "sub_0x446cb0 rdi+0x50 field");
static_assert(offsetof(sub_446cb0_rdi, f58) == 0x58, "sub_0x446cb0 rdi+0x58 field");
static_assert(sizeof(sub_446cb0_rdi) >= 0x60, "sub_0x446cb0 rdi sizeof lower bound");

static_assert(offsetof(sub_446cb0_rsp, f28) == 0x28, "sub_0x446cb0 rsp+0x28 field");
static_assert(offsetof(sub_446cb0_rsp, f30) == 0x30, "sub_0x446cb0 rsp+0x30 field");
static_assert(offsetof(sub_446cb0_rsp, f38) == 0x38, "sub_0x446cb0 rsp+0x38 field");
static_assert(offsetof(sub_446cb0_rsp, f40) == 0x40, "sub_0x446cb0 rsp+0x40 field");
static_assert(sizeof(sub_446cb0_rsp) >= 0x48, "sub_0x446cb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx is the self object (copied to r14 at 0x446cc7,
// stored back into self->f8/f10 at 0x446d19/0x446d1d). Return value is rax, the
// first allocator return value stored into self->f10 at 0x446d1d.
uintptr_t sub_446cb0(void* self);

} // namespace native::helpers
