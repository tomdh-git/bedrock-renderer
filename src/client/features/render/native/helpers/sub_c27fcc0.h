#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c27fcc0, reverse-engineered from the disassembly
// of [0xc27fcc0, 0xc28000b), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness are proven from the instruction operands; field NAMES and
// MEANINGS are lift decisions from the access pattern (vector of 32-byte refcounted
// elements, insert-at-position reallocation). Each struct is packed (#pragma pack(1))
// so offsetof() matches the observed offset; sizeof is a lower bound.

// Vector object (base register rcx = a0/this, copied to rsi in the prologue).
// +0x00 begin (R/W: 0xc27fcd2,0xc27fde1,0xc27ff1b,0xc27ff81,0xc27ffb4)
// +0x08 end   (R/W: 0xc27fcd5,0xc27fde4,0xc27fe4b,0xc27ff27,0xc27ffbe)
// +0x10 cap   (R/W: 0xc27fce3,0xc27ff84,0xc27ffc5)
#pragma pack(push, 1)
struct sub_c27fcc0_vector {
    void* begin;  // +0x00
    void* end;    // +0x08
    void* cap;    // +0x10
};
#pragma pack(pop)

// Element value (32 bytes = 0x20). Base register r8 holds `value` (a2); base r15 holds
// a temp source element during the copy loops.
// +0x00 pointer   (R/W)
// +0x08 pointer   (R/W)
// +0x10 pointer   (R/W) refcounted target; lock inc on [target+8] when non-null
// +0x18 byte      (R/W) trailing flag byte (movzx byte / mov byte)
#pragma pack(push, 1)
struct sub_c27fcc0_element {
    void* f0;                // +0x00
    void* f8;                // +0x08
    void* f10;               // +0x10 refcounted target
    std::uint8_t f18;        // +0x18
    std::uint8_t pad0x19[0x7];  // +0x19..+0x1f padding to sizeof lower bound 0x20
};
#pragma pack(pop)

// Refcounted object header (base register r14/r8 during destroy).
// +0x00 vtable pointer (R: 0xc27ff59,0xc27ff6f)
// +0x08 strong refcount (32-bit lock dec, RW: 0xc27ff52) + weak refcount at +0xC
//      (32-bit lock dec, RW: 0xc27ff68); the low dword of f8 is the strong count.
#pragma pack(push, 1)
struct sub_c27fcc0_refcounted {
    void* f0;            // +0x00 vtable / object pointer
    std::uint64_t f8;    // +0x08 strong(+8,+0x8 dword) + weak(+0xC dword)
};
#pragma pack(pop)

// Allocator vtable object (base register rcx = [0x1233E1A8]).
// +0x00 vtable pointer (R: 0xc27fd50,0xc27fd81)
// +0x08 vtable slot 1 = allocate function pointer (R: 0xc27fd53,0xc27fd84)
#pragma pack(push, 1)
struct sub_c27fcc0_allocator {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 padding (vtable pointer read via raw load)
    void* f8;                   // +0x08 vtable slot 1 = allocate function pointer
};
#pragma pack(pop)

// sizeof lower bounds (largest observed offset plus width).
static_assert(offsetof(sub_c27fcc0_vector, begin) == 0x0, "sub_0xc27fcc0 vector+0x0 field");
static_assert(offsetof(sub_c27fcc0_vector, end) == 0x8, "sub_0xc27fcc0 vector+0x8 field");
static_assert(offsetof(sub_c27fcc0_vector, cap) == 0x10, "sub_0xc27fcc0 vector+0x10 field");
static_assert(sizeof(sub_c27fcc0_vector) >= 0x18, "sub_0xc27fcc0 vector sizeof lower bound");

static_assert(offsetof(sub_c27fcc0_element, f0) == 0x0, "sub_0xc27fcc0 element+0x0 field");
static_assert(offsetof(sub_c27fcc0_element, f8) == 0x8, "sub_0xc27fcc0 element+0x8 field");
static_assert(offsetof(sub_c27fcc0_element, f10) == 0x10, "sub_0xc27fcc0 element+0x10 field");
static_assert(offsetof(sub_c27fcc0_element, f18) == 0x18, "sub_0xc27fcc0 element+0x18 field");
static_assert(sizeof(sub_c27fcc0_element) >= 0x20, "sub_0xc27fcc0 element sizeof lower bound");

static_assert(offsetof(sub_c27fcc0_refcounted, f0) == 0x0, "sub_0xc27fcc0 refcounted+0x0 field");
static_assert(offsetof(sub_c27fcc0_refcounted, f8) == 0x8, "sub_0xc27fcc0 refcounted+0x8 field");
static_assert(sizeof(sub_c27fcc0_refcounted) >= 0x10, "sub_0xc27fcc0 refcounted sizeof lower bound");

static_assert(offsetof(sub_c27fcc0_allocator, f8) == 0x8, "sub_0xc27fcc0 allocator+0x8 field");
static_assert(sizeof(sub_c27fcc0_allocator) >= 0x10, "sub_0xc27fcc0 allocator sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from register usage:
//   rcx = vector this (a0), rdx = insertion position (a1), r8 = element value (a2).
//   The ret at 0xc27ffd8 does not define RAX, so the function returns void.
void sub_c27fcc0(void* vector, void* position, void* value);

} // namespace native::helpers

// Boundary / lift-set callees (game functions).
//   sub_e935700 — lift-set free helper (forward-declared, called through its native symbol).
//   sub_9bc830  — alloc-failure handler (boundary=alloc, noreturn).
//   sub_75740   — overflow/length handler (boundary=stl, noreturn).
namespace native {
void* sub_e935700(void* a0);
void sub_9bc830(std::uint64_t size);
void sub_75740();
} // namespace native