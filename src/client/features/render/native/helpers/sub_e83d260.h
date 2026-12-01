#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for RTX createVertexBuffer override (track handle, register geometry 0xe84b620),
// reverse-engineered from the disassembly of [0xe83d260, 0xe83d2e5), Minecraft Windows 1.26.62.01.
// Offsets and widths are [proven] straight from the instruction operands.
// Field names and meanings are best-effort; offsets must not move.
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset; sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument, dereferenced in this function).
// Accessed offsets: 0x50 (R u32), 0x41618C4 (R/W u8 via lock xadd), 0x41618C8 (W u16 indexed),
// 0x4165E70 (R u64).
#pragma pack(push, 1)
struct sub_e83d260_self {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint32_t slotCount;      // +0x50: u32  R  (0xe83d291:R) - slot table count
    std::uint8_t pad0x54[0x4161870]; // +0x54..+0x41618c3 padding (no observed access)
    std::uint8_t generation;      // +0x41618c4: u8  RW (0xe83d2c2:RW) - atomic generation counter
    std::uint8_t pad0x41618c5[0x45ab]; // +0x41618c5..+0x4165e6f padding (no observed access)
    uintptr_t slotTable;          // +0x4165e70: u64 R  (0xe83d287:R) - incremented and compared against slotCount
};
#pragma pack(pop)

// Struct for base register r8 (the `a2` argument, dereferenced at +0x8).
#pragma pack(push, 1)
struct sub_e83d260_a2 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;            // +0x08: u32 R (0xe83d299:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame area [rsp+0x20..0x70]).
#pragma pack(push, 1)
struct sub_e83d260_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: u8 W (0xe83d27d:W)
    std::uint8_t pad0x21[0x4f];   // +0x21..+0x6f padding (no observed access)
    std::uint8_t f70;             // +0x70: u8 R (0xe83d279:R)
};
#pragma pack(pop)

// offsetof static_asserts for self
static_assert(offsetof(sub_e83d260_self, slotCount) == 0x50, "sub_0xe83d260 self+0x50 field");
static_assert(offsetof(sub_e83d260_self, generation) == 0x41618c4, "sub_0xe83d260 self+0x41618c4 field");
static_assert(offsetof(sub_e83d260_self, slotTable) == 0x4165e70, "sub_0xe83d260 self+0x4165e70 field");
static_assert(sizeof(sub_e83d260_self) >= 0x4165e78, "sub_0xe83d260 self sizeof lower bound");

// offsetof static_asserts for a2
static_assert(offsetof(sub_e83d260_a2, f8) == 0x8, "sub_0xe83d260 a2+0x8 field");
static_assert(sizeof(sub_e83d260_a2) >= 0xc, "sub_0xe83d260 a2 sizeof lower bound");

// offsetof static_asserts for rsp
static_assert(offsetof(sub_e83d260_rsp, f20) == 0x20, "sub_0xe83d260 rsp+0x20 field");
static_assert(offsetof(sub_e83d260_rsp, f70) == 0x70, "sub_0xe83d260 rsp+0x70 field");
static_assert(sizeof(sub_e83d260_rsp) >= 0x71, "sub_0xe83d260 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
//   rcx = self (renderer context slot-14 object)
//   rdx = view/slot index
//   r8  = a2 object (read at +0x8)
//   r9d = slot index
// Returns 1 (eax=1) on the normal path; nothing observable on the early-return path.
uintptr_t sub_e83d260(void* self, std::uint32_t view, void* a2, std::uint32_t slotIndex);

// Forward declarations for lift-set callees (lifted headers).
uintptr_t sub_e812be0(void* a0, std::uint16_t a3, void* a2, std::uint16_t a4, std::uint16_t a5);
uintptr_t sub_e84b620(void* self, std::uint32_t index, std::uint32_t count);

} // namespace native::helpers
