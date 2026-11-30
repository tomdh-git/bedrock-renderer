#pragma once


#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::helpers {

// Typed state layouts for sub_6760a80 (0x6760a80, size 0x3d2, 1.26.62.01).
// Offsets, widths and signedness are taken straight from the instruction operands.
// The element type handled by this function is 0x58 bytes (the per-element copy
// blocks touch +0x00,+0x10,+0x14,+0x18..+0x24,+0x28,+0x38,+0x47).

// Vector object base register rcx (self): three pointers begin/end/cap_end.
#pragma pack(push, 1)
struct sub_6760a80_rcx {
    void* f0;   // +0x00: begin pointer   (R/W: 0x6760a92:R, 0x6760bee:R, 0x6760dc6:R, 0x6760dfb:W)
    std::uint64_t f8;   // +0x08: end pointer     (R/W: 0x6760a95:R, 0x6760bf1:R, 0x6760c98:R, 0x6760e05:W)
    void* f10;  // +0x10: cap_end pointer (R/W: 0x6760ab1:R, 0x6760dce:R, 0x6760e0c:W)
};
#pragma pack(pop)

// Base register rdx: loop offset scratch (read/write byte used by the `nop [rax]` filler).
#pragma pack(push, 1)
struct sub_6760a80_rdx {
    std::uint8_t f0;   // +0x00 (R/W: 0x6760c09, 0x6760d3c)
};
#pragma pack(pop)

// Element type base register r8 (the source element a2 and the per-element copy target).
#pragma pack(push, 1)
struct sub_6760a80_r8 {
    std::uint64_t f0[2];   // +0x00: 16-byte block   (R: 0x6760b86)
    std::uint32_t f10;     // +0x10: uint32          (R: 0x6760b7d)
    std::uint8_t f14;      // +0x14: uint8           (R: 0x6760b8f)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding
    float f18;             // +0x18: float           (R: 0x6760b99)
    float f1c;             // +0x1c: float           (R: 0x6760ba6)
    float f20;             // +0x20: float           (R: 0x6760bb3)
    float f24;             // +0x24: float           (R: 0x6760bc0)
    std::uint64_t f28[2];  // +0x28: 16-byte block   (R: 0x6760bcd)
    std::uint64_t f38[2];  // +0x38: 16-byte block   (R: 0x6760bd2)
    // +0x47: 16-byte block (R: 0x6760bd7) overlaps f38 at +0x47; no separate field.
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to element stride 0x57
};
#pragma pack(pop)

// Base register r9: allocator interface indirection scratch.
#pragma pack(push, 1)
struct sub_6760a80_r9 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    std::uint64_t f8;   // +0x08: vtable slot 1 target (R: 0x6760b26, 0x6760b57)
};
#pragma pack(pop)

// Base register rdi: large-allocation size scratch (only the +0x27 addend is observed).
#pragma pack(push, 1)
struct sub_6760a80_rdi {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding
    std::uint8_t f27;   // +0x27 (R: 0x6760b18)
};
#pragma pack(pop)

// Base register rsp: fail-handler shadow slot.
#pragma pack(push, 1)
struct sub_6760a80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: shadow slot zeroed before fail call (W: 0x6760e38)
};
#pragma pack(pop)

static_assert(offsetof(sub_6760a80_rcx, f0) == 0x0, "sub_0x6760a80 rcx+0x0 field");
static_assert(offsetof(sub_6760a80_rcx, f8) == 0x8, "sub_0x6760a80 rcx+0x8 field");
static_assert(offsetof(sub_6760a80_rcx, f10) == 0x10, "sub_0x6760a80 rcx+0x10 field");
static_assert(sizeof(sub_6760a80_rcx) >= 0x18, "sub_0x6760a80 rcx sizeof lower bound");

static_assert(offsetof(sub_6760a80_rdx, f0) == 0x0, "sub_0x6760a80 rdx+0x0 field");
static_assert(sizeof(sub_6760a80_rdx) >= 0x1, "sub_0x6760a80 rdx sizeof lower bound");

static_assert(offsetof(sub_6760a80_r8, f0) == 0x0, "sub_0x6760a80 r8+0x0 field");
static_assert(offsetof(sub_6760a80_r8, f10) == 0x10, "sub_0x6760a80 r8+0x10 field");
static_assert(offsetof(sub_6760a80_r8, f14) == 0x14, "sub_0x6760a80 r8+0x14 field");
static_assert(offsetof(sub_6760a80_r8, f18) == 0x18, "sub_0x6760a80 r8+0x18 field");
static_assert(offsetof(sub_6760a80_r8, f1c) == 0x1c, "sub_0x6760a80 r8+0x1c field");
static_assert(offsetof(sub_6760a80_r8, f20) == 0x20, "sub_0x6760a80 r8+0x20 field");
static_assert(offsetof(sub_6760a80_r8, f24) == 0x24, "sub_0x6760a80 r8+0x24 field");
static_assert(offsetof(sub_6760a80_r8, f28) == 0x28, "sub_0x6760a80 r8+0x28 field");
static_assert(offsetof(sub_6760a80_r8, f38) == 0x38, "sub_0x6760a80 r8+0x38 field");
static_assert(sizeof(sub_6760a80_r8) >= 0x57, "sub_0x6760a80 r8 sizeof lower bound");

static_assert(offsetof(sub_6760a80_r9, f8) == 0x8, "sub_0x6760a80 r9+0x8 field");
static_assert(sizeof(sub_6760a80_r9) >= 0x10, "sub_0x6760a80 r9 sizeof lower bound");

static_assert(offsetof(sub_6760a80_rdi, f27) == 0x27, "sub_0x6760a80 rdi+0x27 field");
static_assert(sizeof(sub_6760a80_rdi) >= 0x28, "sub_0x6760a80 rdi sizeof lower bound");

static_assert(offsetof(sub_6760a80_rsp, f20) == 0x20, "sub_0x6760a80 rsp+0x20 field");
static_assert(sizeof(sub_6760a80_rsp) >= 0x28, "sub_0x6760a80 rsp sizeof lower bound");

// Element stride used by the per-element copy loops.
static constexpr std::uintptr_t kElementSize = 0x58;

// Allocation is performed via vtable slot 1 of the allocator interface (RCX), called through
// the guarded indirect slot 0xF99FFA0: reinterpret_cast<AllocFn>(rax)(iface, size).
using AllocFn = void* (__cdecl*)(void*, std::uintptr_t);

// sub_9bc830 (0x9bc830, boundary/alloc): allocator OOM handler. Called with RCX = size. Noreturn.
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");

// sub_75740 (0x75740, boundary/stl): bad_array_new_length handler. Called with RCX = size. Noreturn.
native::Boundary<void, std::uintptr_t> sub_75740("sub_75740");

// Fail handler via data slot 0xF9A8C78. Called with RCX=RDX=R8=R9=0. Noreturn.
using FailHandlerFn = void (__cdecl*)(void*, void*, void*, void*);

// sub_6760a80 (0x6760a80, 0x3d2 bytes, 1.26.62.01): insert element a2 at position a1 in the
// vector self, reallocating to new capacity. RCX = self, RDX = a1 (insert position),
// R8 = a2 (source element). Returns RAX = new end pointer.
void* sub_6760a80(void* self, void* a1, void* a2);

} // namespace native::helpers