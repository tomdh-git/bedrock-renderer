#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_567bce0 (0x567bce0..0x567bf72), Minecraft Windows
// 1.26.62.01. Offsets and widths are taken from the instruction operands.

// 0x48-byte element record held by the vector. The payload at +0x10..+0x2F is
// copied according to the discriminant byte at +0x30 (0..6); 0xFF means that
// no payload copy happened.
#pragma pack(push, 1)
struct sub_567bce0_element {
    std::uint64_t f0[2];    // +0x00  16-byte head, copied as two movups halves
    std::uint64_t f10;      // +0x10
    std::uint64_t f18;      // +0x18
    std::uint64_t f20;      // +0x20
    std::uint64_t f28;      // +0x28
    std::uint8_t  f30;      // +0x30  discriminant
    std::uint8_t  pad31[7];
    std::uint64_t f38;      // +0x38
    std::uint8_t  f40;      // +0x40
    std::uint8_t  pad41[7];
};
#pragma pack(pop)

// Reference-counted control block whose two counters are released after the
// allocation call. f0 points at a two-entry vtable; both entries are called
// with this block as the only argument.
#pragma pack(push, 1)
struct sub_567bce0_ctrl {
    void* f0;               // +0x00  vtable (slot 0 and slot 1)
    std::uint32_t f8;       // +0x08  strong count (lock dec)
    std::uint32_t fc;       // +0x0C  weak count (lock dec)
};
#pragma pack(pop)

// Result written by sub_a78940 into the 0x30-byte stack slot at [rbp-0x40].
#pragma pack(push, 1)
struct sub_567bce0_alloc {
    void** f0;                        // +0x00  pointer whose [0] is the data base
    sub_567bce0_ctrl* f8;             // +0x08  control block
    std::uint64_t f10;                // +0x10  byte offset added to the data base
    std::uint64_t f18;                // +0x18
    std::uint64_t f20;                // +0x20
    std::uint64_t f28;                // +0x28
};
#pragma pack(pop)

// The container: allocator holder plus begin/end/capacity-end pointers.
#pragma pack(push, 1)
struct sub_567bce0_vector {
    void** f0;                        // +0x00  allocator holder; *f0 goes to sub_a78940
    sub_567bce0_element* f8;          // +0x08  begin
    sub_567bce0_element* f10;         // +0x10  end
    sub_567bce0_element* f18;         // +0x18  capacity end
};
#pragma pack(pop)

static_assert(offsetof(sub_567bce0_element, f0) == 0x00, "sub_567bce0 element f0");
static_assert(offsetof(sub_567bce0_element, f10) == 0x10, "sub_567bce0 element f10");
static_assert(offsetof(sub_567bce0_element, f18) == 0x18, "sub_567bce0 element f18");
static_assert(offsetof(sub_567bce0_element, f20) == 0x20, "sub_567bce0 element f20");
static_assert(offsetof(sub_567bce0_element, f28) == 0x28, "sub_567bce0 element f28");
static_assert(offsetof(sub_567bce0_element, f30) == 0x30, "sub_567bce0 element f30");
static_assert(offsetof(sub_567bce0_element, f38) == 0x38, "sub_567bce0 element f38");
static_assert(offsetof(sub_567bce0_element, f40) == 0x40, "sub_567bce0 element f40");
static_assert(sizeof(sub_567bce0_element) == 0x48, "sub_567bce0 element size");

static_assert(offsetof(sub_567bce0_ctrl, f0) == 0x00, "sub_567bce0 ctrl f0");
static_assert(offsetof(sub_567bce0_ctrl, f8) == 0x08, "sub_567bce0 ctrl f8");
static_assert(offsetof(sub_567bce0_ctrl, fc) == 0x0C, "sub_567bce0 ctrl fc");
static_assert(sizeof(sub_567bce0_ctrl) == 0x10, "sub_567bce0 ctrl size");

static_assert(offsetof(sub_567bce0_alloc, f0) == 0x00, "sub_567bce0 alloc f0");
static_assert(offsetof(sub_567bce0_alloc, f8) == 0x08, "sub_567bce0 alloc f8");
static_assert(offsetof(sub_567bce0_alloc, f10) == 0x10, "sub_567bce0 alloc f10");
static_assert(offsetof(sub_567bce0_alloc, f18) == 0x18, "sub_567bce0 alloc f18");
static_assert(offsetof(sub_567bce0_alloc, f20) == 0x20, "sub_567bce0 alloc f20");
static_assert(offsetof(sub_567bce0_alloc, f28) == 0x28, "sub_567bce0 alloc f28");
static_assert(sizeof(sub_567bce0_alloc) == 0x30, "sub_567bce0 alloc size");

static_assert(offsetof(sub_567bce0_vector, f0) == 0x00, "sub_567bce0 vector f0");
static_assert(offsetof(sub_567bce0_vector, f8) == 0x08, "sub_567bce0 vector f8");
static_assert(offsetof(sub_567bce0_vector, f10) == 0x10, "sub_567bce0 vector f10");
static_assert(offsetof(sub_567bce0_vector, f18) == 0x18, "sub_567bce0 vector f18");
static_assert(sizeof(sub_567bce0_vector) == 0x20, "sub_567bce0 vector size");

// x64 Microsoft ABI: rcx = container, rdx = insertion position, r8 = source
// element; returns the address of the constructed element (rax = rbx).
sub_567bce0_element* sub_567bce0(sub_567bce0_vector* self,
                                 sub_567bce0_element* pos,
                                 sub_567bce0_element* src);

} // namespace native::helpers
