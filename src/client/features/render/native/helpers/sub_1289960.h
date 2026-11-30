#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_1289960, reverse-engineered from the disassembly
// of [0x1289960, 0x1289bf6), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field names reflect the observed use:
// a0 is a std::vector-like {begin,end,cap} of 0x18-byte elements; the element is a
// shared_ptr-like {ptr, control-block, extra} triple. The struct is packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.

// a0 (rcx): vector header {begin, end, cap}; element stride 0x18.
#pragma pack(push, 1)
struct sub_1289960_rcx {
    void* begin;        // +0x00 R  (0x128996f, 0x1289aaf)
    void* end;          // +0x08 R  (0x1289972, 0x1289ab2, 0x1289b10)
    void* cap;          // +0x10 R  (0x128998e)
};
#pragma pack(pop)

// a2 (r15): source element {ptr, control-block, extra}; control-block refcount at +0xC.
#pragma pack(push, 1)
struct sub_1289960_r8 {
    void* ptr;          // +0x00 R  (0x1289a8c)
    void* ctrl;         // +0x08 R  (0x1289a85, 0x1289a92); +0xC is its refcount
    void* extra;        // +0x10 RW (0x1289a9f R, 0x1289aa3 W)
};
#pragma pack(pop)

// destination element (r14) inside the freshly allocated buffer.
#pragma pack(push, 1)
struct sub_1289960_r14 {
    void* ptr;          // +0x00 W  (0x1289a8f)
    void* ctrl;         // +0x08 W  (0x1289a96)
    void* extra;        // +0x10 W  (0x1289aab)
};
#pragma pack(pop)

// allocator object vtable slots (base rax during the allocate thunk).
#pragma pack(push, 1)
struct sub_1289960_rax {
    void* f0;   // +0x00 R (0x1289a46)
    void* f8;   // +0x08 R (0x1289a15, 0x1289a49)
};
#pragma pack(pop)

// scratch byte observed by descscan (multi-byte nop operand, not a real access).
#pragma pack(push, 1)
struct sub_1289960_rdx {
    std::uint8_t f0;   // +0x00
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

static_assert(offsetof(sub_1289960_rdx, f0) == 0x0, "sub_0x1289960 rdx+0x0 field");
static_assert(sizeof(sub_1289960_rdx) >= 0x1, "sub_0x1289960 rdx sizeof lower bound");

// x64 Microsoft ABI: rcx = a0 (vector), rdx = a1 (insert position), r8 = a2 (element).
// Returns the destination pointer of the inserted element in the new buffer (rax = r14).
void* sub_1289960(sub_1289960_rcx* a0, void* a1, sub_1289960_r8* a2);

} // namespace native::helpers