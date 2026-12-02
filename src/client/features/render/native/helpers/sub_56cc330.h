#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56cc330, reverse-engineered from the disassembly of
// [0x56cc330, 0x56cc4e5) in Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; field names follow the
// role each field plays in the grouping loop below.

#pragma pack(push, 1)

// a0 points at this container: a contiguous array of 0x18-byte entries.
struct sub_56cc330_container {
    std::uint8_t pad0x00[0x10];  // +0x00..+0x0f no observed access
    void* begin;                 // +0x10 R 0x56cc34c  first entry
    void* end;                   // +0x18 R 0x56cc350  one past last entry
};

// One 0x18-byte entry of the array above.
struct sub_56cc330_entry {
    std::uint8_t pad0x00[0x08];  // +0x00..+0x07 no observed access
    void* desc;                  // +0x08 R 0x56cc3a5, 0x56cc3e0  descriptor or null
    void* owner;                 // +0x10 R 0x56cc3ae, 0x56cc3e9  object owning the record table
};

// Descriptor pointed to by sub_56cc330_entry::desc.
struct sub_56cc330_descriptor {
    std::uint64_t key;           // +0x00 R 0x56cc3d3, 0x56cc3fc, 0x56cc45e  key; bit 16 (byte +0x02) is the table flag
    std::uint8_t  pad0x08[0x08]; // +0x08..+0x0f no observed access
    std::uint64_t f10;           // +0x10 R 0x56cc401, 0x56cc405
    std::uint8_t  pad0x18[0x08]; // +0x18..+0x1f no observed access
    float         f20;           // +0x20 R 0x56cc40b, 0x56cc410
    float         f24;           // +0x24 R 0x56cc419, 0x56cc41e
    float         f28;           // +0x28 R 0x56cc427, 0x56cc42c
    float         f2c;           // +0x2c R 0x56cc435, 0x56cc43a
    std::uint16_t index;         // +0x30 R 0x56cc44e, 0x56cc49d  record index
};

// Object pointed to by sub_56cc330_entry::owner.
struct sub_56cc330_owner {
    std::uint8_t pad0x00[0x708]; // +0x00..+0x707 no observed access
    void* table;                 // +0x708 R 0x56cc457, 0x56cc4a4  base of 0x40-byte records
};

// Three-pointer range passed to sub_56cccc0.
struct sub_56cc330_range {
    void* begin;                 // +0x00 W 0x56cc473
    void* end;                   // +0x08 W 0x56cc478
    void* cur;                   // +0x10 W 0x56cc47d
};

#pragma pack(pop)

static_assert(offsetof(sub_56cc330_container, begin) == 0x10, "container begin");
static_assert(offsetof(sub_56cc330_container, end) == 0x18, "container end");
static_assert(offsetof(sub_56cc330_entry, desc) == 0x08, "entry desc");
static_assert(offsetof(sub_56cc330_entry, owner) == 0x10, "entry owner");
static_assert(sizeof(sub_56cc330_entry) == 0x18, "entry stride");
static_assert(offsetof(sub_56cc330_descriptor, key) == 0x00, "descriptor key");
static_assert(offsetof(sub_56cc330_descriptor, f10) == 0x10, "descriptor f10");
static_assert(offsetof(sub_56cc330_descriptor, f20) == 0x20, "descriptor f20");
static_assert(offsetof(sub_56cc330_descriptor, f24) == 0x24, "descriptor f24");
static_assert(offsetof(sub_56cc330_descriptor, f28) == 0x28, "descriptor f28");
static_assert(offsetof(sub_56cc330_descriptor, f2c) == 0x2c, "descriptor f2c");
static_assert(offsetof(sub_56cc330_descriptor, index) == 0x30, "descriptor index");
static_assert(offsetof(sub_56cc330_owner, table) == 0x708, "owner table");
static_assert(offsetof(sub_56cc330_range, begin) == 0x00, "range begin");
static_assert(offsetof(sub_56cc330_range, end) == 0x08, "range end");
static_assert(offsetof(sub_56cc330_range, cur) == 0x10, "range cur");
static_assert(sizeof(sub_56cc330_range) == 0x18, "range size");

// 0x56cc330: rcx=a0 container, rdx=a1 unused, r8=a2 forwarded to sub_56cccc0.
// The original returns void; the value left in rax is the inlined stack-cookie check.
void sub_56cc330(void* a0, void* a1, void* a2);

} // namespace native::helpers
