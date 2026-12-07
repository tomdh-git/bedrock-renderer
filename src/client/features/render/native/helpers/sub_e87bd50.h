#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e87bd50, reverse-engineered from the disassembly
// of [0xe87bd50, 0xe87c01c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS follow the observed use.
// The function is a vector-style operation on a growable buffer object: it inserts one
// 0x40-byte element at a position, growing/reallocating the buffer with the same growth
// policy as the near-twin sub_56b68c0 but with a 0x40-byte element type.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the growable buffer object) [proven base]
// begin = first element, end = one past last element, capacity_end = one past allocated storage.
#pragma pack(push, 1)
struct sub_e87bd50_rcx {
    void* begin;         // +0x00: buffer begin pointer, R/W (0xe87bd70:R, 0xe87be8b:R, 0xe87bfc4:W)
    void* end;           // +0x08: buffer end pointer, R/W (0xe87bd73:R, 0xe87be8e:R, 0xe87bfce:W)
    void* capacity_end;  // +0x10: capacity end pointer, R/W (0xe87bd81:R, 0xe87bf94:R, 0xe87bfd5:W)
};
#pragma pack(pop)

// Struct for base register rax (allocator context read through the global at 0x1233E1A8)
// f0 = vtable pointer, f8 = allocator function at vtable slot +8.
#pragma pack(push, 1)
struct sub_e87bd50_rax {
    void* vtable;    // +0x00: vtable pointer, R (0xe87bdf0:R, 0xe87be28:R)
    void* alloc_fn;  // +0x08: allocator function, R (0xe87bdf3:R, 0xe87be2b:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame marker) [proven base]
#pragma pack(push, 1)
struct sub_e87bd50_rbp {
    std::uint64_t frame_marker;  // +0x00: frame marker 0xFFFFFFFFFFFFFFFE, W (0xe87bd65:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack scratch) [proven base]
#pragma pack(push, 1)
struct sub_e87bd50_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t fail_slot;      // +0x20: zeroed argument for the fail handler, W (0xe87c002:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t frame_base;      // +0x70: frame base (rbp), R (0xe87bd60:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e87bd50_rcx, begin) == 0x0, "sub_0xe87bd50 rcx+0x0 field");
static_assert(offsetof(sub_e87bd50_rcx, end) == 0x8, "sub_0xe87bd50 rcx+0x8 field");
static_assert(offsetof(sub_e87bd50_rcx, capacity_end) == 0x10, "sub_0xe87bd50 rcx+0x10 field");
static_assert(sizeof(sub_e87bd50_rcx) >= 0x18, "sub_0xe87bd50 rcx sizeof lower bound");

static_assert(offsetof(sub_e87bd50_rax, vtable) == 0x0, "sub_0xe87bd50 rax+0x0 field");
static_assert(offsetof(sub_e87bd50_rax, alloc_fn) == 0x8, "sub_0xe87bd50 rax+0x8 field");
static_assert(sizeof(sub_e87bd50_rax) >= 0x10, "sub_0xe87bd50 rax sizeof lower bound");

static_assert(offsetof(sub_e87bd50_rbp, frame_marker) == 0x0, "sub_0xe87bd50 rbp+0x0 field");
static_assert(sizeof(sub_e87bd50_rbp) >= 0x8, "sub_0xe87bd50 rbp sizeof lower bound");

static_assert(offsetof(sub_e87bd50_rsp, fail_slot) == 0x20, "sub_0xe87bd50 rsp+0x20 field");
static_assert(offsetof(sub_e87bd50_rsp, frame_base) == 0x70, "sub_0xe87bd50 rsp+0x70 field");
static_assert(sizeof(sub_e87bd50_rsp) >= 0x71, "sub_0xe87bd50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = growable buffer object (sub_e87bd50_rcx*)
//   RDX = insertion position pointer inside the old buffer
//   R8  = source element pointer (one 0x40-byte element)
// Returns: result of the final free() call (RAX at the epilogue), or the fail handler never returns.
void* sub_e87bd50(sub_e87bd50_rcx* self, void* pos, void* element_src);

} // namespace native::helpers
