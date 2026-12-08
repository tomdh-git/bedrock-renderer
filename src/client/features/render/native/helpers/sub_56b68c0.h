#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b68c0, reverse-engineered from the disassembly
// of [0x56b68c0, 0x56b6ba2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are chosen to match usage.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_56b68c0_rcx {
    void* begin;
    void* end;
    void* capacity_end;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b68c0_rdx {
    std::uint8_t pad0x00[0x27];
    std::uint8_t alloc_hint;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b68c0_rax {
    void* vtable;
    void* allocator_fn;
};
#pragma pack(pop)

static_assert(offsetof(sub_56b68c0_rcx, begin) == 0x0, "sub_0x56b68c0 rcx+0x0 field");
static_assert(offsetof(sub_56b68c0_rcx, end) == 0x8, "sub_0x56b68c0 rcx+0x8 field");
static_assert(offsetof(sub_56b68c0_rcx, capacity_end) == 0x10, "sub_0x56b68c0 rcx+0x10 field");
static_assert(sizeof(sub_56b68c0_rcx) >= 0x18, "sub_0x56b68c0 rcx sizeof lower bound");

static_assert(offsetof(sub_56b68c0_rdx, alloc_hint) == 0x27, "sub_0x56b68c0 rdx+0x27 field");
static_assert(sizeof(sub_56b68c0_rdx) >= 0x28, "sub_0x56b68c0 rdx sizeof lower bound");

static_assert(offsetof(sub_56b68c0_rax, vtable) == 0x0, "sub_0x56b68c0 rax+0x0 field");
static_assert(offsetof(sub_56b68c0_rax, allocator_fn) == 0x8, "sub_0x56b68c0 rax+0x8 field");
static_assert(sizeof(sub_56b68c0_rax) >= 0x10, "sub_0x56b68c0 rax sizeof lower bound");

void* sub_56b68c0(sub_56b68c0_rcx* self, sub_56b68c0_rdx* alloc_param, void* element_src);

} // namespace native::helpers