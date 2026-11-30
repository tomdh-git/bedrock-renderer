#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b68c0, reverse-engineered from the disassembly
// of [0x56b68c0, 0x56b6ba2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are chosen to match usage.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the frame-graph builder object) [proven base]
// f0 = begin pointer, f8 = end pointer (size), f10 = capacity pointer (capacity end)
#pragma pack(push, 1)
struct sub_56b68c0_rcx {
    void* begin;        // +0x00: buffer begin pointer, R/W
    std::uint64_t end;  // +0x08: buffer end pointer (as offset from begin), R/W
    std::uint64_t capacity_end; // +0x10: capacity end pointer (as offset from begin), R/W
};
#pragma pack(pop)

// Struct for base register rdx (allocator parameter object) [proven base]
// Only the byte at +0x27 is accessed (allocator hint flag)
#pragma pack(push, 1)
struct sub_56b68c0_rdx {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t alloc_hint;      // +0x27: allocator hint flag, R
};
#pragma pack(pop)

// Struct for base register r15 (scratch/allocation result) [proven base]
// Only byte at +0x0 accessed in block 23 (nop [rax] - effectively a read)
#pragma pack(push, 1)
struct sub_56b68c0_r15 {
    std::uint8_t f0;   // +0x00: scratch byte, RW
};
#pragma pack(pop)

// Struct for base register rax (allocator context from [0x1233E1A8]) [proven base]
// f0 = vtable pointer, f8 = allocator function (vtable slot +8)
#pragma pack(push, 1)
struct sub_56b68c0_rax {
    void* vtable;       // +0x00: vtable pointer, R
    void* allocator_fn; // +0x08: allocator function (slot +8), R
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
// f0 = stack canary / frame marker
#pragma pack(push, 1)
struct sub_56b68c0_rbp {
    std::uint64_t frame_marker; // +0x00: frame marker (0xFFFFFFFFFFFFFFFE), W
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base]
// f20 = zero slot for fail handler, f70 = frame base read
#pragma pack(push, 1)
struct sub_56b68c0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t fail_slot_arg;  // +0x20: zeroed for fail handler call, W
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding
    std::uint8_t frame_base;      // +0x70: frame base (rbp), R
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(sub_56b68c0_rcx, begin) == 0x0, "sub_0x56b68c0 rcx+0x0 field");
static_assert(offsetof(sub_56b68c0_rcx, end) == 0x8, "sub_0x56b68c0 rcx+0x8 field");
static_assert(offsetof(sub_56b68c0_rcx, capacity_end) == 0x10, "sub_0x56b68c0 rcx+0x10 field");
static_assert(sizeof(sub_56b68c0_rcx) >= 0x18, "sub_0x56b68c0 rcx sizeof lower bound");

static_assert(offsetof(sub_56b68c0_rdx, alloc_hint) == 0x27, "sub_0x56b68c0 rdx+0x27 field");
static_assert(sizeof(sub_56b68c0_rdx) >= 0x28, "sub_0x56b68c0 rdx sizeof lower bound");

static_assert(offsetof(sub_56b68c0_r15, f0) == 0x0, "sub_0x56b68c0 r15+0x0 field");
static_assert(sizeof(sub_56b68c0_r15) >= 0x1, "sub_0x56b68c0 r15 sizeof lower bound");

static_assert(offsetof(sub_56b68c0_rax, vtable) == 0x0, "sub_0x56b68c0 rax+0x0 field");
static_assert(offsetof(sub_56b68c0_rax, allocator_fn) == 0x8, "sub_0x56b68c0 rax+0x8 field");
static_assert(sizeof(sub_56b68c0_rax) >= 0x10, "sub_0x56b68c0 rax sizeof lower bound");

static_assert(offsetof(sub_56b68c0_rbp, frame_marker) == 0x0, "sub_0x56b68c0 rbp+0x0 field");
static_assert(sizeof(sub_56b68c0_rbp) >= 0x8, "sub_0x56b68c0 rbp sizeof lower bound");

static_assert(offsetof(sub_56b68c0_rsp, fail_slot_arg) == 0x20, "sub_0x56b68c0 rsp+0x20 field");
static_assert(offsetof(sub_56b68c0_rsp, frame_base) == 0x70, "sub_0x56b68c0 rsp+0x70 field");
static_assert(sizeof(sub_56b68c0_rsp) >= 0x71, "sub_0x56b68c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = frame-graph builder (sub_56b68c0_rcx*)
//   RDX = allocator parameter (sub_56b68c0_rdx*)
//   R8  = element to insert / source pointer
// Returns: pointer to inserted element (result of sub_e935700) in RAX
void* sub_56b68c0(sub_56b68c0_rcx* self, sub_56b68c0_rdx* alloc_param, void* element_src);

} // namespace native::helpers