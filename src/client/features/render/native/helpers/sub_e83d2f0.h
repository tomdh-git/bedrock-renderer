#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83d2f0, reverse-engineered from the disassembly
// of [0xe83d2f0, 0xe83d339), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. The structs are packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument).
// Accessed offsets: 0x50 (R u32), 0x4165E70 (R u64).
#pragma pack(push, 1)
struct sub_e83d2f0_self {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint32_t slotCount;   // +0x50: u32 R - compared with slotIndex+1
    std::uint8_t pad0x54[0x4165e1c];   // +0x54..+0x4165e6f padding (no observed access)
    uintptr_t slotTable;   // +0x4165e70: u64 R - incremented and compared against slotCount
};
#pragma pack(pop)

static_assert(offsetof(sub_e83d2f0_self, slotCount) == 0x50, "sub_0xe83d2f0 self+0x50 field");
static_assert(offsetof(sub_e83d2f0_self, slotTable) == 0x4165e70, "sub_0xe83d2f0 self+0x4165e70 field");
static_assert(sizeof(sub_e83d2f0_self) >= 0x4165e78, "sub_0xe83d2f0 self sizeof lower bound");

// Signature (x64 Microsoft ABI).
//   rcx = self (renderer context slot-15 object)
//   rdx = view/slot index (edx -> esi)
// Returns: result of sub_e84b980(self, view) when slotTable+1 == slotCount,
// otherwise void (returns nothing observable; original returns via fall-through ret).
//
// 0xe83d2f0  push rsi; 0xe83d2f1  push rdi; 0xe83d2f2  sub rsp,0x28; 0xe83d2f6  mov esi,edx
uintptr_t sub_e83d2f0(void* self, uint32_t view);

} // namespace native::helpers
