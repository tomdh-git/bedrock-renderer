#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_c27f940, reverse-engineered from the disassembly
// of [0xc27f940, 0xc27fcb7), Minecraft Windows 1.26.62.01.
// Offsets/widths are proven from the instruction operands; field NAMES/MEANINGS are
// lift decisions made from the access pattern (vector of 40-byte refcounted elements).
// Each struct is packed (#pragma pack(1)) so offsetof() matches the observed offset.
// sizeof is a lower bound (the real object may have compiler-inserted alignment padding).

// Vector object (base register rcx = a0/this, copied to rsi in the prologue).
// +0x00: begin pointer  (R: 0xc27f953, 0xc27fa85, 0xc27fbc2, 0xc27fc1f, 0xc27fc52)
// +0x08: end   pointer  (R: 0xc27f956, 0xc27fa88, 0xc27faf2, 0xc27fbce, 0xc27fc5d)
// +0x10: cap   pointer  (R: 0xc27f972, 0xc27fc22, 0xc27fc70)
#pragma pack(push, 1)
struct sub_c27f940_vector {
    void* begin;  // +0x00: void* R/W vector begin pointer
    void* end;    // +0x08: void* R/W vector end pointer
    void* cap;    // +0x10: void* R/W vector capacity pointer
};
#pragma pack(pop)

// Refcounted object header (base register rdx).
// +0x00: vtable/object pointer (R: 0xc27fbf8, 0xc27fbfb, 0xc27fc10)
// +0x08: strong refcount, 32-bit lock inc/dec (RW: 0xc27fbf2, 0xc27fc10)
// +0x0C: weak refcount, 32-bit lock dec (RW: 0xc27fc07) — low 4 bytes of the f8 slot;
//        no separate field is declared because f8 covers it.
#pragma pack(push, 1)
struct sub_c27f940_refcounted {
    void* f0;              // +0x00: void* R object / vtable pointer
    std::uint64_t f8;      // +0x08: strong refcount at +8 (32-bit lock inc/dec) +
                           //           weak   refcount at +0xC (32-bit lock dec)
};
#pragma pack(pop)

// Element value (40 bytes = 0x28). Base register r8 holds `value` (a2); base r15
// holds a temp source element during copy/destroy.
// +0x00: pointer   (R/W)
// +0x08: pointer   (R/W)
// +0x10: pointer   (R/W) refcounted target; lock inc on [target+8], lock dec on [target+8]
// +0x18: pointer   (R/W)
// +0x1E: 6 bytes   (R/W) 64-bit load/store; upper bytes overlap trailing bytes beyond 0x28
#pragma pack(push, 1)
struct sub_c27f940_element {
    void* f0;   // +0x00: void* R/W element field 0
    void* f8;   // +0x08: void* R/W element field 1
    void* f10;  // +0x10: void* R/W element field 2 (refcounted target)
    void* f18;  // +0x18: void* R/W element field 3
    // +0x1E: void* R/W element field 4 (6 bytes, 64-bit load/store) — overlaps tail; no separate field
    std::uint8_t pad0x20[0x6];  // +0x20..+0x25 padding to sizeof lower bound 0x26
};
#pragma pack(pop)

// Allocator vtable object (base register rax).
// +0x00: vtable pointer (R: 0xc27f9ec, 0xc27fa20)
// +0x08: vtable slot 1 = allocate function pointer (R: 0xc27f9ef, 0xc27fa20)
#pragma pack(push, 1)
struct sub_c27f940_allocator {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 padding (no observed access)
    void* f8;                   // +0x08: void* R vtable slot 1 = allocate function pointer
};
#pragma pack(pop)

// Stack frame (base register rsp).
// +0x20: slot written by the overflow path (W: 0xc27fc9d)
#pragma pack(push, 1)
struct sub_c27f940_frame {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;           // +0x20: std::uint64_t W
};
#pragma pack(pop)

// Signatures (x64 Microsoft ABI), recovered from register usage:
//   rcx = vector this (a0), rdx = insertion position (a1), r8 = element value (a2),
//   return rax = new capacity pointer (buffer + new_cap*40) at the ret.
uintptr_t sub_c27f940(void* vector, void* position, void* value);

// sizeof lower bounds (largest observed offset plus width).
static_assert(offsetof(sub_c27f940_vector, begin) == 0x0, "sub_0xc27f940 vector+0x0 field");
static_assert(offsetof(sub_c27f940_vector, end) == 0x8, "sub_0xc27f940 vector+0x8 field");
static_assert(offsetof(sub_c27f940_vector, cap) == 0x10, "sub_0xc27f940 vector+0x10 field");
static_assert(sizeof(sub_c27f940_vector) >= 0x18, "sub_0xc27f940 vector sizeof lower bound");

static_assert(offsetof(sub_c27f940_refcounted, f0) == 0x0, "sub_0xc27f940 refcounted+0x0 field");
static_assert(offsetof(sub_c27f940_refcounted, f8) == 0x8, "sub_0xc27f940 refcounted+0x8 field");
static_assert(sizeof(sub_c27f940_refcounted) >= 0x10, "sub_0xc27f940 refcounted sizeof lower bound");

static_assert(offsetof(sub_c27f940_element, f0) == 0x0, "sub_0xc27f940 element+0x0 field");
static_assert(offsetof(sub_c27f940_element, f8) == 0x8, "sub_0xc27f940 element+0x8 field");
static_assert(offsetof(sub_c27f940_element, f10) == 0x10, "sub_0xc27f940 element+0x10 field");
static_assert(offsetof(sub_c27f940_element, f18) == 0x18, "sub_0xc27f940 element+0x18 field");
static_assert(sizeof(sub_c27f940_element) >= 0x26, "sub_0xc27f940 element sizeof lower bound");

static_assert(offsetof(sub_c27f940_allocator, f8) == 0x8, "sub_0xc27f940 allocator+0x8 field");
static_assert(sizeof(sub_c27f940_allocator) >= 0x10, "sub_0xc27f940 allocator sizeof lower bound");

static_assert(offsetof(sub_c27f940_frame, f20) == 0x20, "sub_0xc27f940 frame+0x20 field");
static_assert(sizeof(sub_c27f940_frame) >= 0x28, "sub_0xc27f940 frame sizeof lower bound");

} // namespace native::helpers

// Boundary callees. Game functions called directly are declared extern "C" as sub_<rva>
// (the testing DLL resolves each to game+0xRVA); stored pointers use imageBase()+0xRVA.
//   sub_75740  — overflow handler (boundary=stl)
//   sub_9bc830 — alloc-failure handler (boundary=alloc, noreturn)
//   sub_e935700 — lift-set free helper (forward-declared, called through its native symbol).
extern "C" void sub_75740();
extern "C" void sub_9bc830(uint64_t a0);
extern "C" void* sub_e935700(void* a0);
