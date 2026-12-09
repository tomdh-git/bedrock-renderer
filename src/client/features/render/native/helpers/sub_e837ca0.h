#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts recovered from [0xe837ca0, 0xe8382b0), Minecraft Windows 1.26.62.01.
// Offsets/widths come from the instruction operands; names are descriptive.

// 0x30-byte reference-counted control block (allocated at 0xe837d39).
#pragma pack(push, 1)
struct sub_e837ca0_ctrl30 {
    void*         vftable;    // +0x00 R/W (0xF0A4C40, vtable[0]/[1] on release)
    std::uint32_t ref_lo;     // +0x08 R/W lock inc/dec dword
    std::uint32_t ref_hi;     // +0x0C R/W lock dec dword
    void*         payload;    // +0x10 W
    void*         owner;      // +0x18 W
    std::uint64_t f20;        // +0x20 W
    std::uint32_t key_lo;     // +0x28 W/R
    std::uint32_t f2c;        // +0x2C W
};
#pragma pack(pop)
static_assert(offsetof(sub_e837ca0_ctrl30, vftable) == 0x00, "sub_0xe837ca0 ctrl30+0x00 field");
static_assert(offsetof(sub_e837ca0_ctrl30, ref_lo)  == 0x08, "sub_0xe837ca0 ctrl30+0x08 field");
static_assert(offsetof(sub_e837ca0_ctrl30, ref_hi)  == 0x0C, "sub_0xe837ca0 ctrl30+0x0C field");
static_assert(offsetof(sub_e837ca0_ctrl30, payload) == 0x10, "sub_0xe837ca0 ctrl30+0x10 field");
static_assert(offsetof(sub_e837ca0_ctrl30, owner)   == 0x18, "sub_0xe837ca0 ctrl30+0x18 field");
static_assert(offsetof(sub_e837ca0_ctrl30, f20)     == 0x20, "sub_0xe837ca0 ctrl30+0x20 field");
static_assert(offsetof(sub_e837ca0_ctrl30, key_lo)  == 0x28, "sub_0xe837ca0 ctrl30+0x28 field");
static_assert(offsetof(sub_e837ca0_ctrl30, f2c)     == 0x2C, "sub_0xe837ca0 ctrl30+0x2C field");
static_assert(sizeof(sub_e837ca0_ctrl30) == 0x30, "sub_0xe837ca0 ctrl30 size");

// 0xB0-byte reference-counted entry object (allocated at 0xe837d9c).
#pragma pack(push, 1)
struct sub_e837ca0_entry {
    void*         vftable;    // +0x00 R/W (0xF4EE1B0)
    std::uint32_t ref_lo;     // +0x08 R/W lock
    std::uint32_t ref_hi;     // +0x0C R/W lock
    void*         payload;    // +0x10 W
    void*         owner;      // +0x18 W
    std::uint64_t key;        // +0x20 W/R
    void*         value_ctrl; // +0x28 W
    std::uint64_t f30;        // +0x30 W
    std::uint64_t f38;        // +0x38 W
    std::uint64_t f40;        // +0x40 W
    std::uint64_t f48;        // +0x48 W
    std::uint64_t f50;        // +0x50 W
    std::uint64_t f58;        // +0x58 W
    std::uint64_t f60;        // +0x60 W
    std::uint64_t f68;        // +0x68 W
    std::uint64_t f70;        // +0x70 W
    std::uint64_t f78;        // +0x78 W
    std::uint64_t f80;        // +0x80 W
    std::uint64_t f88;        // +0x88 W
    std::uint16_t f90;        // +0x90 W/R
    std::uint8_t  pad92[6];   // +0x92
    std::uint64_t f98;        // +0x98 W
    std::uint8_t  padA0[8];   // +0xA0
    std::uint8_t  fA8;        // +0xA8 W
    std::uint8_t  padA9[7];   // +0xA9
};
#pragma pack(pop)
static_assert(offsetof(sub_e837ca0_entry, vftable)    == 0x00, "sub_0xe837ca0 entry+0x00 field");
static_assert(offsetof(sub_e837ca0_entry, ref_lo)     == 0x08, "sub_0xe837ca0 entry+0x08 field");
static_assert(offsetof(sub_e837ca0_entry, ref_hi)     == 0x0C, "sub_0xe837ca0 entry+0x0C field");
static_assert(offsetof(sub_e837ca0_entry, payload)    == 0x10, "sub_0xe837ca0 entry+0x10 field");
static_assert(offsetof(sub_e837ca0_entry, owner)      == 0x18, "sub_0xe837ca0 entry+0x18 field");
static_assert(offsetof(sub_e837ca0_entry, key)        == 0x20, "sub_0xe837ca0 entry+0x20 field");
static_assert(offsetof(sub_e837ca0_entry, value_ctrl) == 0x28, "sub_0xe837ca0 entry+0x28 field");
static_assert(offsetof(sub_e837ca0_entry, f30)        == 0x30, "sub_0xe837ca0 entry+0x30 field");
static_assert(offsetof(sub_e837ca0_entry, f38)        == 0x38, "sub_0xe837ca0 entry+0x38 field");
static_assert(offsetof(sub_e837ca0_entry, f40)        == 0x40, "sub_0xe837ca0 entry+0x40 field");
static_assert(offsetof(sub_e837ca0_entry, f48)        == 0x48, "sub_0xe837ca0 entry+0x48 field");
static_assert(offsetof(sub_e837ca0_entry, f50)        == 0x50, "sub_0xe837ca0 entry+0x50 field");
static_assert(offsetof(sub_e837ca0_entry, f58)        == 0x58, "sub_0xe837ca0 entry+0x58 field");
static_assert(offsetof(sub_e837ca0_entry, f60)        == 0x60, "sub_0xe837ca0 entry+0x60 field");
static_assert(offsetof(sub_e837ca0_entry, f68)        == 0x68, "sub_0xe837ca0 entry+0x68 field");
static_assert(offsetof(sub_e837ca0_entry, f70)        == 0x70, "sub_0xe837ca0 entry+0x70 field");
static_assert(offsetof(sub_e837ca0_entry, f78)        == 0x78, "sub_0xe837ca0 entry+0x78 field");
static_assert(offsetof(sub_e837ca0_entry, f80)        == 0x80, "sub_0xe837ca0 entry+0x80 field");
static_assert(offsetof(sub_e837ca0_entry, f88)        == 0x88, "sub_0xe837ca0 entry+0x88 field");
static_assert(offsetof(sub_e837ca0_entry, f90)        == 0x90, "sub_0xe837ca0 entry+0x90 field");
static_assert(offsetof(sub_e837ca0_entry, f98)        == 0x98, "sub_0xe837ca0 entry+0x98 field");
static_assert(offsetof(sub_e837ca0_entry, fA8)        == 0xA8, "sub_0xe837ca0 entry+0xA8 field");
static_assert(sizeof(sub_e837ca0_entry) == 0xB0, "sub_0xe837ca0 entry size");

// Red-black tree node (allocated 0x38 at 0xe837f7d); the header/sentinel node
// shares offsets +0x00/+0x08/+0x10/+0x18/+0x19 with this layout.
#pragma pack(push, 1)
struct sub_e837ca0_map_node {
    void*         left;         // +0x00 R/W
    void*         parent;       // +0x08 R/W
    void*         right;        // +0x10 R/W
    std::uint8_t  color;        // +0x18 R/W (written as a word in one place)
    std::uint8_t  isnil;        // +0x19 R
    std::uint8_t  pad1a[6];     // +0x1A
    std::uint64_t key;          // +0x20 R/W
    void*         value_ptr;    // +0x28 W
    void*         value_owner;  // +0x30 W
};
#pragma pack(pop)
static_assert(offsetof(sub_e837ca0_map_node, left)        == 0x00, "sub_0xe837ca0 map_node+0x00 field");
static_assert(offsetof(sub_e837ca0_map_node, parent)      == 0x08, "sub_0xe837ca0 map_node+0x08 field");
static_assert(offsetof(sub_e837ca0_map_node, right)       == 0x10, "sub_0xe837ca0 map_node+0x10 field");
static_assert(offsetof(sub_e837ca0_map_node, color)       == 0x18, "sub_0xe837ca0 map_node+0x18 field");
static_assert(offsetof(sub_e837ca0_map_node, isnil)       == 0x19, "sub_0xe837ca0 map_node+0x19 field");
static_assert(offsetof(sub_e837ca0_map_node, key)         == 0x20, "sub_0xe837ca0 map_node+0x20 field");
static_assert(offsetof(sub_e837ca0_map_node, value_ptr)   == 0x28, "sub_0xe837ca0 map_node+0x28 field");
static_assert(offsetof(sub_e837ca0_map_node, value_owner) == 0x30, "sub_0xe837ca0 map_node+0x30 field");
static_assert(sizeof(sub_e837ca0_map_node) == 0x38, "sub_0xe837ca0 map_node size");

// 0x10-byte helper object (allocated at 0xe837e15).
#pragma pack(push, 1)
struct sub_e837ca0_value_ctrl {
    void*         f0;          // +0x00 W
    std::uint64_t f8;          // +0x08 W
};
#pragma pack(pop)
static_assert(offsetof(sub_e837ca0_value_ctrl, f0) == 0x00, "sub_0xe837ca0 value_ctrl+0x00 field");
static_assert(offsetof(sub_e837ca0_value_ctrl, f8) == 0x08, "sub_0xe837ca0 value_ctrl+0x08 field");
static_assert(sizeof(sub_e837ca0_value_ctrl) == 0x10, "sub_0xe837ca0 value_ctrl size");

// Container/this layout (rdi/rcx at entry; fields above 0x40 are not touched).
#pragma pack(push, 1)
struct sub_e837ca0_self {
    std::uint8_t  pad00[0x20]; // +0x00
    std::uint64_t total;       // +0x20 lock add qword
    void*         head;        // +0x28 R pointer to map header node
    std::uint64_t size;        // +0x30 R/W inc qword
    std::uint8_t  pad38[8];    // +0x38
    void*         f40;         // +0x40 R
};
#pragma pack(pop)
static_assert(offsetof(sub_e837ca0_self, total) == 0x20, "sub_0xe837ca0 self+0x20 field");
static_assert(offsetof(sub_e837ca0_self, head)  == 0x28, "sub_0xe837ca0 self+0x28 field");
static_assert(offsetof(sub_e837ca0_self, size)  == 0x30, "sub_0xe837ca0 self+0x30 field");
static_assert(offsetof(sub_e837ca0_self, f40)   == 0x40, "sub_0xe837ca0 self+0x40 field");
static_assert(sizeof(sub_e837ca0_self) == 0x48, "sub_0xe837ca0 self size");

// 0x9bc830 is the alloc-failure boundary declared in sub_e838560.h.
extern "C" void sub_a4ea0();  // 0xa4ea0: stl/terminate boundary

uintptr_t sub_e837ca0(void* self, void* a2, std::uint64_t a3);

} // namespace native::helpers
