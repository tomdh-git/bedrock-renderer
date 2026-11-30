#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_bbd7c70, reverse-engineered from the disassembly
// of [0xbbd7c70, 0xbbd7f6c), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands. The structs are packed
// so every declared field sits exactly at its observed offset and offsetof matches.

// a2 (base register rdx): points at a container object; the list sentinel/head
// pointer lives at +0x8.
#pragma pack(push, 1)
struct sub_bbd7c70_a2 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 (no observed access)
    void* f8;   // +0x08: pointer to the list container (R cited: 0xbbd7d11, 0xbbd7d6d)
};
#pragma pack(pop)

// Container (base register r14): first qword is the head/sentinel node pointer.
#pragma pack(push, 1)
struct sub_bbd7c70_container {
    void* f0;   // +0x00: head/sentinel node pointer (R cited: 0xbbd7d15, 0xbbd7d71)
};
#pragma pack(pop)

// List node (base register r15 during traversal): next link at +0x0, a type byte
// at +0x10 and a flag byte at +0x11.
#pragma pack(push, 1)
struct sub_bbd7c70_node {
    void* f0;                 // +0x00: next node (R cited: 0xbbd7d30, 0xbbd7dc8)
    std::uint8_t pad0x08[0x8];// +0x08..+0x0f (no observed access)
    std::uint8_t f10;         // +0x10: type selector (R cited: 0xbbd7d38, 0xbbd7dd4)
    std::uint8_t f11;         // +0x11: flag/subtype (R cited: 0xbbd7d3e, 0xbbd7de3)
};
#pragma pack(pop)

// Result record (base register rcx = a1 output, and the rsp+0x32 working copy).
// 0x6E bytes. mask at +0x00, a uint16 offset table at +0x02 (15 entries), the
// running length at +0x20, a flag byte at +0x22, then a fixed tail that is only
// initialised and copied.
#pragma pack(push, 1)
struct sub_bbd7c70_result {
    std::uint16_t mask;          // +0x00: filled-slot bitmask
    std::uint16_t offsets[15];   // +0x02..+0x1f: per-slot offset table
    std::uint16_t len;           // +0x20: running aligned length
    std::uint8_t flag22;         // +0x22: flag byte (1, or 0 when a3 != 0)
    std::uint8_t tail[0x4B];     // +0x23..+0x6d: fixed initialised tail
};
#pragma pack(pop)

static_assert(offsetof(sub_bbd7c70_a2, f8) == 0x8, "sub_0xbbd7c70 a2+0x8 field");
static_assert(sizeof(sub_bbd7c70_a2) >= 0x10, "sub_0xbbd7c70 a2 sizeof lower bound");

static_assert(offsetof(sub_bbd7c70_container, f0) == 0x0, "sub_0xbbd7c70 container+0x0 field");
static_assert(sizeof(sub_bbd7c70_container) >= 0x8, "sub_0xbbd7c70 container sizeof lower bound");

static_assert(offsetof(sub_bbd7c70_node, f0) == 0x0, "sub_0xbbd7c70 node+0x0 field");
static_assert(offsetof(sub_bbd7c70_node, f10) == 0x10, "sub_0xbbd7c70 node+0x10 field");
static_assert(offsetof(sub_bbd7c70_node, f11) == 0x11, "sub_0xbbd7c70 node+0x11 field");
static_assert(sizeof(sub_bbd7c70_node) >= 0x12, "sub_0xbbd7c70 node sizeof lower bound");

static_assert(offsetof(sub_bbd7c70_result, mask) == 0x0, "sub_0xbbd7c70 result+0x0 field");
static_assert(offsetof(sub_bbd7c70_result, offsets) == 0x2, "sub_0xbbd7c70 result+0x2 field");
static_assert(offsetof(sub_bbd7c70_result, len) == 0x20, "sub_0xbbd7c70 result+0x20 field");
static_assert(offsetof(sub_bbd7c70_result, flag22) == 0x22, "sub_0xbbd7c70 result+0x22 field");
static_assert(sizeof(sub_bbd7c70_result) >= 0x6E, "sub_0xbbd7c70 result sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = a1 (output record), rdx = a2 (container
// holder), r8b = a3 (flag). Return value is unused by the only caller.
void sub_bbd7c70(void* a1, void* a2, std::uint8_t a3);

} // namespace native::helpers