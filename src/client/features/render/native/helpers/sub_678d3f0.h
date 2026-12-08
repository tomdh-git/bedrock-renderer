#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Three-pointer vector header (begin/end/capacity) at a0.
#pragma pack(push, 1)
struct sub_678d3f0_rcx {
    void* f0;              // [rcx+0x0]  begin
    std::uint64_t f8;      // [rcx+0x8]  end
    std::uint64_t f10;     // [rcx+0x10] capacity end
};
#pragma pack(pop)

// One 24-byte vector element: two pointers plus an engaged flag.
#pragma pack(push, 1)
struct sub_678d3f0_elem {
    void* f0;              // [reg+0x0]
    std::uint64_t f8;      // [reg+0x8]
    std::uint8_t f10;      // [reg+0x10]
};
#pragma pack(pop)

// The allocator singleton reached through gameData<void*>(0x1233E1A8):
// [global] -> object, [object+0x0] -> vtable, vtable[1] = allocate.
#pragma pack(push, 1)
struct sub_678d3f0_vtbl {
    void* f0;              // vtable slot 0, offset 0x0
    void* f8;              // vtable slot 1, offset 0x8 (allocate)
};
#pragma pack(pop)

static_assert(offsetof(sub_678d3f0_rcx, f0) == 0x0, "sub_0x678d3f0 rcx+0x0 field");
static_assert(offsetof(sub_678d3f0_rcx, f8) == 0x8, "sub_0x678d3f0 rcx+0x8 field");
static_assert(offsetof(sub_678d3f0_rcx, f10) == 0x10, "sub_0x678d3f0 rcx+0x10 field");
static_assert(sizeof(sub_678d3f0_rcx) == 0x18, "sub_0x678d3f0 rcx sizeof");

static_assert(offsetof(sub_678d3f0_elem, f0) == 0x0, "sub_0x678d3f0 elem+0x0 field");
static_assert(offsetof(sub_678d3f0_elem, f8) == 0x8, "sub_0x678d3f0 elem+0x8 field");
static_assert(offsetof(sub_678d3f0_elem, f10) == 0x10, "sub_0x678d3f0 elem+0x10 field");
static_assert(sizeof(sub_678d3f0_elem) == 0x11, "sub_0x678d3f0 elem sizeof");

static_assert(offsetof(sub_678d3f0_vtbl, f0) == 0x0, "sub_0x678d3f0 vtbl+0x0 field");
static_assert(offsetof(sub_678d3f0_vtbl, f8) == 0x8, "sub_0x678d3f0 vtbl+0x8 field");

} // namespace native::helpers

extern "C" std::uintptr_t sub_678d2e0(void* a0, void* a1, void* a2, void* a3);

namespace native::helpers {

std::uintptr_t sub_678d3f0(void* a0, void* a1, void* a2);

} // namespace native::helpers
