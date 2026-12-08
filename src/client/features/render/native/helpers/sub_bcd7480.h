#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bcd7480, reverse-engineered from the disassembly
// of [0xbcd7480, 0xbcd75dc), Minecraft Windows 1.26.62.01. Field offsets,
// widths and signedness come straight from the instruction operands. The field
// at +0x20 is read by a full qword `cmp [rsi+0x20],rcx`, and +0x28 by a full
// qword `add rcx,[rsi+0x28]`, so both are 64-bit wide.

// Struct for base register rcx (this / a0).
#pragma pack(push, 1)
struct sub_bcd7480_rcx {
    std::uint8_t  pad0x00[0x20];   // +0x00..+0x1f: no observed access
    std::uint64_t elementCount;    // +0x20: R 0xbcd749e (bounds limit)
    std::uintptr_t elementBase;    // +0x28: R 0xbcd74ba (added to indexed limit)
    void*         descriptorTable; // +0x30: R 0xbcd7492 (base of 16-byte entries)
    std::uint8_t  pad0x38[0x38];   // +0x38..+0x6f: no observed access
    std::uint64_t hashState;       // +0x70: R 0xbcd74d4/0xbcd7560, W 0xbcd751a/0xbcd75c5
};
#pragma pack(pop)

// Struct for base register rdx (a1): the 16-bit index selector.
#pragma pack(push, 1)
struct sub_bcd7480_rdx {
    std::uint16_t packedIndex;     // +0x00: R 0xbcd748f/0xbcd74cb
};
#pragma pack(pop)

// Struct for base register r8 (a2): element count and data block.
#pragma pack(push, 1)
struct sub_bcd7480_r8 {
    std::uintptr_t count;          // +0x00: R 0xbcd74ab/0xbcd751e (elements, *64 bytes)
    void*          data;           // +0x08: R 0xbcd74be/0xbcd7521 (element source)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd7480_rcx, elementCount) == 0x20, "sub_bcd7480: rcx elementCount at +0x20");
static_assert(offsetof(sub_bcd7480_rcx, elementBase) == 0x28, "sub_bcd7480: rcx elementBase at +0x28");
static_assert(offsetof(sub_bcd7480_rcx, descriptorTable) == 0x30, "sub_bcd7480: rcx descriptorTable at +0x30");
static_assert(offsetof(sub_bcd7480_rcx, hashState) == 0x70, "sub_bcd7480: rcx hashState at +0x70");
static_assert(sizeof(sub_bcd7480_rcx) >= 0x78, "sub_bcd7480: rcx sizeof lower bound (0x78)");

static_assert(offsetof(sub_bcd7480_rdx, packedIndex) == 0x0, "sub_bcd7480: rdx packedIndex at +0x0");
static_assert(sizeof(sub_bcd7480_rdx) >= 0x2, "sub_bcd7480: rdx sizeof lower bound (0x2)");

static_assert(offsetof(sub_bcd7480_r8, count) == 0x0, "sub_bcd7480: r8 count at +0x0");
static_assert(offsetof(sub_bcd7480_r8, data) == 0x8, "sub_bcd7480: r8 data at +0x8");
static_assert(sizeof(sub_bcd7480_r8) >= 0x10, "sub_bcd7480: r8 sizeof lower bound (0x10)");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8 = a2; return value in rax.
std::uintptr_t sub_bcd7480(sub_bcd7480_rcx* context, sub_bcd7480_rdx* args, sub_bcd7480_r8* resources);

} // namespace native::helpers
