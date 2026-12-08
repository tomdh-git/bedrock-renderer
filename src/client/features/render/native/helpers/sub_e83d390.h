#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83d390, reverse-engineered from the disassembly
// of [0xe83d390, 0xe83d3fd), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. The struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument).
// Accessed offsets: 0x50 (R u32), 0x41618C4 (RW u32, lock xadd),
// 0x41618C8 (W u16 indexed by counter*2), 0x4165E70 (R u64).
#pragma pack(push, 1)
struct sub_e83d390_self {
    std::uint8_t pad0x00[0x50];        // +0x00..+0x4f padding (no observed access)
    std::uint32_t slotCount;           // +0x50: u32   R   (0xe83d3b5:R) compared with slotTable+1
    std::uint8_t pad0x54[0x4161870];   // +0x54..+0x41618c3 padding (no observed access)
    std::uint32_t slotCounter;         // +0x41618c4: u32 RW (0xe83d3dc:RW lock xadd)
    std::uint16_t slotBuffer;          // +0x41618c8: u16 W (0xe83d3ed:W) indexed by counter*2
    std::uint8_t pad0x41618ca[0x4165e70 - 0x41618ca];  // +0x41618ca..+0x4165e6f padding
    uintptr_t slotTable;               // +0x4165e70: u64 R   (0xe83d3ab:R) incremented and compared
};
#pragma pack(pop)

static_assert(offsetof(sub_e83d390_self, slotCount) == 0x50, "sub_0xe83d390 self+0x50 field");
static_assert(offsetof(sub_e83d390_self, slotCounter) == 0x41618c4, "sub_0xe83d390 self+0x41618c4 field");
static_assert(offsetof(sub_e83d390_self, slotBuffer) == 0x41618c8, "sub_0xe83d390 self+0x41618c8 field");
static_assert(offsetof(sub_e83d390_self, slotTable) == 0x4165e70, "sub_0xe83d390 self+0x4165e70 field");
static_assert(sizeof(sub_e83d390_self) >= 0x4165e78, "sub_0xe83d390 self sizeof lower bound");

// Exact x64 ABI signature of 0xe83d390 (rcx=self, edx=a1, r8d=a2, r9=a3 forwarded to sub_e813310 with r9d|0x200).
// The 4th argument is a full 64-bit register (r9); only the low 32 bits are modified (or'd with 0x200).
uintptr_t sub_e83d390(void* self, std::uint32_t a1, std::uint32_t a2, uintptr_t a3);

} // namespace native::helpers