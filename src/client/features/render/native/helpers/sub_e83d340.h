#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83d340, reverse-engineered from the disassembly
// of [0xe83d340, 0xe83d387), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. The struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument).
// Accessed offsets: 0x50 (R u32), 0x41638C8 (RW u32, lock xadd),
// 0x41638CC (W u16 indexed by counter*2), 0x4165E70 (R u64).
#pragma pack(push, 1)
struct sub_e83d340_self {
    std::uint8_t pad0x00[0x50];        // +0x00..+0x4f padding (no observed access)
    std::uint32_t slotCount;           // +0x50: u32   R   (0xe83d35a:R) compared with slotTable+1
    std::uint8_t pad0x54[0x4163874];   // +0x54..+0x41638c7 padding (no observed access)
    std::uint32_t slotCounter;         // +0x41638c8: u32 RW (0xe83d367:RW lock xadd)
    std::uint16_t slotBuffer;          // +0x41638cc: u16 W (0xe83d378:W) indexed by counter*2
    std::uint8_t pad0x41638ce[0x4165e70 - 0x41638ce];  // +0x41638ce..+0x4165e6f padding
    uintptr_t slotTable;               // +0x4165e70: u64 R   (0xe83d350:R) incremented and compared
};
#pragma pack(pop)

static_assert(offsetof(sub_e83d340_self, slotCount) == 0x50, "sub_0xe83d340 self+0x50 field");
static_assert(offsetof(sub_e83d340_self, slotCounter) == 0x41638c8, "sub_0xe83d340 self+0x41638c8 field");
static_assert(offsetof(sub_e83d340_self, slotBuffer) == 0x41638cc, "sub_0xe83d340 self+0x41638cc field");
static_assert(offsetof(sub_e83d340_self, slotTable) == 0x4165e70, "sub_0xe83d340 self+0x4165e70 field");
static_assert(sizeof(sub_e83d340_self) >= 0x4165e78, "sub_0xe83d340 self sizeof lower bound");

// Exact x64 ABI signature of 0xe83d340 (rcx=self, edx=a1, r8d=a2, r9d=a3 forwarded to sub_e812ea0).
uintptr_t sub_e83d340(void* self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);

} // namespace native::helpers
