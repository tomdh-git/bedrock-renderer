#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4e69050, reverse-engineered from the disassembly
// of [0x4e69050, 0x4e69263), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from access patterns].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) - the "self" buffer object
// Contains: begin pointer, end pointer, capacity pointer (classic vector layout)
#pragma pack(push, 1)
struct sub_4e69050_rcx {
    void* begin;      // +0x00: void* R/W  (cited: 0x4e69073:R, 0x4e690ea:R, 0x4e691d3:R, 0x4e6920b:W)
    std::uint64_t end;   // +0x08: std::uint64_t R/W  (cited: 0x4e69076:R, 0x4e690ed:R, 0x4e69214:W)
    std::uint64_t capacity; // +0x10: std::uint64_t R/W  (cited: 0x4e691de:R, 0x4e6921f:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) - input parameter object
// Contains a single pointer at offset 0 (count/element count * 64)
#pragma pack(push, 1)
struct sub_4e69050_rdx {
    std::uint64_t element_count; // +0x00: std::uint64_t R  (cited: 0x4e69060:R, 0x4e691d6:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) - allocator vtable
// f0 = vtable pointer, f8 = allocator function (slot 1)
#pragma pack(push, 1)
struct sub_4e69050_rax {
    void* vtable;     // +0x00: void* R  (cited: 0x4e69097:R, 0x4e690c8:R)
    void* allocate;   // +0x08: void* R  (cited: 0x4e6909a:R, 0x4e690cb:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) - stack scratch space
#pragma pack(push, 1)
struct sub_4e69050_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint64_t scratch;      // +0x20: std::uint64_t W  (cited: 0x4e69249:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4e69050_rcx, begin) == 0x0, "sub_0x4e69050 rcx+0x0 field");
static_assert(offsetof(sub_4e69050_rcx, end) == 0x8, "sub_0x4e69050 rcx+0x8 field");
static_assert(offsetof(sub_4e69050_rcx, capacity) == 0x10, "sub_0x4e69050 rcx+0x10 field");
static_assert(sizeof(sub_4e69050_rcx) >= 0x18, "sub_0x4e69050 rcx sizeof lower bound");

static_assert(offsetof(sub_4e69050_rdx, element_count) == 0x0, "sub_0x4e69050 rdx+0x0 field");
static_assert(sizeof(sub_4e69050_rdx) >= 0x8, "sub_0x4e69050 rdx sizeof lower bound");

static_assert(offsetof(sub_4e69050_rax, vtable) == 0x0, "sub_0x4e69050 rax+0x0 field");
static_assert(offsetof(sub_4e69050_rax, allocate) == 0x8, "sub_0x4e69050 rax+0x8 field");
static_assert(sizeof(sub_4e69050_rax) >= 0x10, "sub_0x4e69050 rax sizeof lower bound");

static_assert(offsetof(sub_4e69050_rsp, scratch) == 0x20, "sub_0x4e69050 rsp+0x20 field");
static_assert(sizeof(sub_4e69050_rsp) >= 0x28, "sub_0x4e69050 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - derived from register usage:
// rcx = self (buffer object), rdx = parameter object with element_count
// Returns allocated buffer pointer (uintptr_t)
uintptr_t sub_4e69050(void* self, void* param);

} // namespace native::helpers