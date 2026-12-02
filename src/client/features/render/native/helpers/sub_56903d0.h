#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Byte-exact views of the memory sub_56903d0 touches, recovered from
// [0x56903d0, 0x5690874). The offsets and widths are the ones encoded in the
// instruction operands; each field names the engine data it holds. Several
// registers point at subobjects of larger engine objects, so the struct sizes
// are lower bounds only.

#pragma pack(push, 1)

// a1 (RDX): an allocator-owner handle; only its first pointer is read.
struct sub_56903d0_a1 {
    void* allocator;                          // +0x00  R 0x569044b, 0x56904ee
};

// a2 (R8): a node-based container whose bookkeeping node sits at +0x40.
struct sub_56903d0_a2 {
    std::uint8_t pad0x00[0x40];               // +0x00..+0x3f not accessed here
    void* header_node;                        // +0x40  R 0x5690401, 0x56904e0
};

// a3 (R9): holds a pointer to a [begin, end) sequence.
struct sub_56903d0_a3 {
    void* sequence;                           // +0x00  R 0x5690606
};

// The [begin, end) sequence reached through a3.
struct sub_56903d0_range {
    void* begin;                              // +0x00  R 0x5690609
    void* end;                                // +0x08  R 0x569060c, 0x569063c
};

// The fifth argument: a pointer to a pointer to the reference position.
struct sub_56903d0_a4 {
    void* position_ptr;                       // +0x00  R 0x5690560
};

// The reference position read through a4.
struct sub_56903d0_position {
    std::uint8_t pad0x00[0x98];               // +0x00..+0x97 not accessed here
    float x;                                  // +0x98  R 0x569058b
    float y;                                  // +0x9c  R 0x5690583
    float z;                                  // +0xa0  R 0x5690570
};

// One 0xC8-byte element of the inner arrays iterated at r14.
struct sub_56903d0_element {
    std::uint64_t flags0;                     // +0x00  R 0x56905e6
    std::uint64_t flags1;                     // +0x08  R 0x56905f5
    std::uint16_t index;                      // +0x10  R 0x5690629
    std::uint8_t pad0x12[0x2c];               // +0x12..+0x3d not accessed here
    std::uint16_t position_index;             // +0x3e  R 0x5690550
};

// A map/list node. The same register is reused as a shared-buffer control
// block, whose reference counts live at +0x08/+0x0c.
struct sub_56903d0_node {
    void* next;                               // +0x00  R 0x5690438, 0x5690520
    std::uint32_t refcount;                   // +0x08  RW 0x56904a1, 0x56906c6, 0x56907e0
    std::uint32_t weakcount;                  // +0x0c  RW 0x56904b7, 0x56906e3, 0x56907f5
    void* inner_begin;                        // +0x10  R 0x5690434, 0x569052d
    void* inner_end;                          // +0x18  R 0x5690430, 0x5690531
    void* out_capacity;                       // +0x20  W 0x569079b, 0x569081a, 0x569084b
    void* value;                              // +0x28  address taken 0x569053a
    std::uint8_t pad0x30[0x658];              // +0x30..+0x687 not accessed here
    void* positions;                          // +0x688 R 0x5690555
    std::uint8_t pad0x690[0x220];             // +0x690..+0x8af not accessed here
    void* lookup;                             // +0x8b0 R 0x5690619
};

// Result written by sub_a78940 at [rbp-0x58]. Only the first three qwords are
// read by this function; the call still writes the full 0x30-byte record.
struct sub_56903d0_alloc {
    std::uint64_t buffer_holder;              // +0x00  R 0x5690491, 0x56906b6, 0x56907d0
    std::uint64_t control;                    // +0x08  R 0x5690495, 0x56906ba, 0x56907d4
    std::uint64_t offset;                     // +0x10  R 0x569048d, 0x56906b2, 0x56907cc
    std::uint64_t pad0x18[3];                 // +0x18..+0x2f written, not read here
};

// Local frame slots addressed through rbp (rbp = rsp+0x80). The 5th call
// argument is reached at rbp+0xb0 by the original frame layout.
struct sub_56903d0_frame {
    std::uint64_t slot_minus_0x28;            // +0x00  (rbp-0x28) saved begin
    std::uint64_t slot_minus_0x20;            // +0x08  (rbp-0x20) saved node
    std::uint64_t slot_minus_0x18;            // +0x10  (rbp-0x18) saved a3
    std::uint64_t slot_minus_0x10;            // +0x18  (rbp-0x10) header node
    std::uint64_t slot_minus_0x08;            // +0x20  (rbp-0x08) saved a1
    std::uint64_t slot_0x00;                  // +0x28  (rbp)      value pointer
    std::uint64_t slot_0x08;                  // +0x30  (rbp+0x08) saved inner end
    std::uint8_t pad0x38[0x88];               // +0x38..+0xbf not addressed here
};

#pragma pack(pop)

static_assert(offsetof(sub_56903d0_a1, allocator) == 0x00, "sub_56903d0 a1+0x00");
static_assert(sizeof(sub_56903d0_a1) >= 0x08, "sub_56903d0 a1 size");

static_assert(offsetof(sub_56903d0_a2, header_node) == 0x40, "sub_56903d0 a2+0x40");
static_assert(sizeof(sub_56903d0_a2) >= 0x48, "sub_56903d0 a2 size");

static_assert(offsetof(sub_56903d0_a3, sequence) == 0x00, "sub_56903d0 a3+0x00");
static_assert(sizeof(sub_56903d0_a3) >= 0x08, "sub_56903d0 a3 size");

static_assert(offsetof(sub_56903d0_range, begin) == 0x00, "sub_56903d0 range+0x00");
static_assert(offsetof(sub_56903d0_range, end) == 0x08, "sub_56903d0 range+0x08");
static_assert(sizeof(sub_56903d0_range) >= 0x10, "sub_56903d0 range size");

static_assert(offsetof(sub_56903d0_a4, position_ptr) == 0x00, "sub_56903d0 a4+0x00");
static_assert(sizeof(sub_56903d0_a4) >= 0x08, "sub_56903d0 a4 size");

static_assert(offsetof(sub_56903d0_position, x) == 0x98, "sub_56903d0 position+0x98");
static_assert(offsetof(sub_56903d0_position, y) == 0x9c, "sub_56903d0 position+0x9c");
static_assert(offsetof(sub_56903d0_position, z) == 0xa0, "sub_56903d0 position+0xa0");
static_assert(sizeof(sub_56903d0_position) >= 0xa4, "sub_56903d0 position size");

static_assert(offsetof(sub_56903d0_element, flags0) == 0x00, "sub_56903d0 element+0x00");
static_assert(offsetof(sub_56903d0_element, flags1) == 0x08, "sub_56903d0 element+0x08");
static_assert(offsetof(sub_56903d0_element, index) == 0x10, "sub_56903d0 element+0x10");
static_assert(offsetof(sub_56903d0_element, position_index) == 0x3e, "sub_56903d0 element+0x3e");
static_assert(sizeof(sub_56903d0_element) >= 0x40, "sub_56903d0 element size");

static_assert(offsetof(sub_56903d0_node, next) == 0x00, "sub_56903d0 node+0x00");
static_assert(offsetof(sub_56903d0_node, refcount) == 0x08, "sub_56903d0 node+0x08");
static_assert(offsetof(sub_56903d0_node, weakcount) == 0x0c, "sub_56903d0 node+0x0c");
static_assert(offsetof(sub_56903d0_node, inner_begin) == 0x10, "sub_56903d0 node+0x10");
static_assert(offsetof(sub_56903d0_node, inner_end) == 0x18, "sub_56903d0 node+0x18");
static_assert(offsetof(sub_56903d0_node, out_capacity) == 0x20, "sub_56903d0 node+0x20");
static_assert(offsetof(sub_56903d0_node, value) == 0x28, "sub_56903d0 node+0x28");
static_assert(offsetof(sub_56903d0_node, positions) == 0x688, "sub_56903d0 node+0x688");
static_assert(offsetof(sub_56903d0_node, lookup) == 0x8b0, "sub_56903d0 node+0x8b0");
static_assert(sizeof(sub_56903d0_node) >= 0x8b8, "sub_56903d0 node size");

static_assert(offsetof(sub_56903d0_alloc, buffer_holder) == 0x00, "sub_56903d0 alloc+0x00");
static_assert(offsetof(sub_56903d0_alloc, control) == 0x08, "sub_56903d0 alloc+0x08");
static_assert(offsetof(sub_56903d0_alloc, offset) == 0x10, "sub_56903d0 alloc+0x10");
static_assert(sizeof(sub_56903d0_alloc) >= 0x30, "sub_56903d0 alloc size");

static_assert(offsetof(sub_56903d0_frame, slot_minus_0x28) == 0x00, "sub_56903d0 frame-0x28");
static_assert(offsetof(sub_56903d0_frame, slot_minus_0x20) == 0x08, "sub_56903d0 frame-0x20");
static_assert(offsetof(sub_56903d0_frame, slot_minus_0x18) == 0x10, "sub_56903d0 frame-0x18");
static_assert(offsetof(sub_56903d0_frame, slot_minus_0x10) == 0x18, "sub_56903d0 frame-0x10");
static_assert(offsetof(sub_56903d0_frame, slot_minus_0x08) == 0x20, "sub_56903d0 frame-0x08");
static_assert(offsetof(sub_56903d0_frame, slot_0x00) == 0x28, "sub_56903d0 frame+0x00");
static_assert(offsetof(sub_56903d0_frame, slot_0x08) == 0x30, "sub_56903d0 frame+0x08");

// x64 Microsoft ABI: self, a1, a2, a3 in RCX/RDX/R8/R9, a4 on the stack.
// 0x56903d0  push rbp; 0x56903d1  push r15; 0x56903d3  push r14
void* sub_56903d0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
