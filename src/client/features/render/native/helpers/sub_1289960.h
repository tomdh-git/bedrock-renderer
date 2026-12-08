#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// a0 (rcx): vector header {begin, end, cap}; element stride 0x18.
#pragma pack(push, 1)
struct sub_1289960_rcx {
    void* begin;        // +0x00 R
    void* end;          // +0x08 R
    void* cap;          // +0x10 R
};
#pragma pack(pop)

// a2 (r8/r15): source element {ptr, control-block, extra}; control-block refcount at +0xC.
#pragma pack(push, 1)
struct sub_1289960_r8 {
    void* ptr;          // +0x00 R
    void* ctrl;         // +0x08 R
    void* extra;        // +0x10 RW
};
#pragma pack(pop)

// destination element (r14) inside the freshly allocated buffer.
#pragma pack(push, 1)
struct sub_1289960_r14 {
    void* ptr;          // +0x00 W
    void* ctrl;         // +0x08 W
    void* extra;        // +0x10 W
};
#pragma pack(pop)

// allocator object seen through rax during the allocate thunk call.
#pragma pack(push, 1)
struct sub_1289960_rax {
    void* f0;   // +0x00 R
    void* f8;   // +0x08 R
};
#pragma pack(pop)

static_assert(offsetof(sub_1289960_rcx, begin) == 0x0, "sub_0x1289960 rcx+0x0 field");
static_assert(offsetof(sub_1289960_rcx, end) == 0x8, "sub_0x1289960 rcx+0x8 field");
static_assert(offsetof(sub_1289960_rcx, cap) == 0x10, "sub_0x1289960 rcx+0x10 field");
static_assert(sizeof(sub_1289960_rcx) >= 0x18, "sub_0x1289960 rcx sizeof lower bound");

static_assert(offsetof(sub_1289960_r8, ptr) == 0x0, "sub_0x1289960 r8+0x0 field");
static_assert(offsetof(sub_1289960_r8, ctrl) == 0x8, "sub_0x1289960 r8+0x8 field");
static_assert(offsetof(sub_1289960_r8, extra) == 0x10, "sub_0x1289960 r8+0x10 field");
static_assert(sizeof(sub_1289960_r8) >= 0x18, "sub_0x1289960 r8 sizeof lower bound");

static_assert(offsetof(sub_1289960_r14, ptr) == 0x0, "sub_0x1289960 r14+0x0 field");
static_assert(offsetof(sub_1289960_r14, ctrl) == 0x8, "sub_0x1289960 r14+0x8 field");
static_assert(offsetof(sub_1289960_r14, extra) == 0x10, "sub_0x1289960 r14+0x10 field");
static_assert(sizeof(sub_1289960_r14) >= 0x18, "sub_0x1289960 r14 sizeof lower bound");

static_assert(offsetof(sub_1289960_rax, f0) == 0x0, "sub_0x1289960 rax+0x0 field");
static_assert(offsetof(sub_1289960_rax, f8) == 0x8, "sub_0x1289960 rax+0x8 field");
static_assert(sizeof(sub_1289960_rax) >= 0x10, "sub_0x1289960 rax sizeof lower bound");

// x64 Microsoft ABI: rcx = a0 (vector), rdx = a1 (insert position), r8 = a2 (element).
// Returns the destination pointer of the inserted element in the new buffer (rax = r14).
void* sub_1289960(sub_1289960_rcx* a0, void* a1, sub_1289960_r8* a2);

} // namespace native::helpers