#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83d260, reverse-engineered from the disassembly
// of [0xe83d260, 0xe83d2e5), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. The structs are packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument).
// Accessed offsets: 0x50 (R u32), 0x41618C4 (R/W u32 via lock xadd),
// 0x41618C8 (W u16[] indexed), 0xC9619C+idx*0x54 (R u16 indexed denom),
// 0x4165E70 (R u64).
#pragma pack(push, 1)
struct sub_e83d260_self {
    std::uint8_t pad0x00[0x50];                   // +0x0000..+0x004f padding (no observed access)
    std::uint32_t slotCount;                      // +0x0050: u32 R  (0xe83d291:R) - compared with slotTable+1
    std::uint8_t pad0x54[0x4161870];              // +0x0054..+0x41618c3 padding (no observed access)
    std::uint32_t generation;                     // +0x41618c4: u32 RW (0xe83d2c2:RW) - lock xadd counter
    std::uint16_t handleTable[0x1000];            // +0x41618c8: u16[0x1000] W (0xe83d2d3:W) - handleTable[prev]=view
    std::uint8_t pad0x41638c8[0x25a8];            // +0x41638c8..+0x4165e6f padding (no observed access)
    std::uint64_t slotTable;                      // +0x4165e70: u64 R  (0xe83d287:R) - incremented vs slotCount
};
#pragma pack(pop)

// Struct for base register r8 (the `a2` argument, dereferenced at +0x8).
#pragma pack(push, 1)
struct sub_e83d260_a2 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;            // +0x08: u32 R (0xe83d299:R) - divide numerator
};
#pragma pack(pop)

// offsetof static_asserts for self
static_assert(offsetof(sub_e83d260_self, slotCount) == 0x50, "sub_0xe83d260 self+0x50 field");
static_assert(offsetof(sub_e83d260_self, generation) == 0x41618c4, "sub_0xe83d260 self+0x41618c4 field");
static_assert(offsetof(sub_e83d260_self, handleTable) == 0x41618c8, "sub_0xe83d260 self+0x41618c8 field");
static_assert(offsetof(sub_e83d260_self, slotTable) == 0x4165e70, "sub_0xe83d260 self+0x4165e70 field");
static_assert(sizeof(sub_e83d260_self) >= 0x4165e78, "sub_0xe83d260 self sizeof lower bound");

// offsetof static_asserts for a2
static_assert(offsetof(sub_e83d260_a2, f8) == 0x8, "sub_0xe83d260 a2+0x8 field");
static_assert(sizeof(sub_e83d260_a2) >= 0xc, "sub_0xe83d260 a2 sizeof lower bound");

// Signature (x64 Microsoft ABI).
//   rcx = self (renderer context slot-14 object)
//   rdx = view/slot index
//   r8  = a2 object (read at +0x8)
//   r9d = slot index
// Returns sub_e812be0's return on the early-return path, prev on the counter-overflow path,
// and 1 on the normal register path.
uintptr_t sub_e83d260(void* self, std::uint32_t view, void* a2, std::uint32_t slotIndex);

// Forward declaration for lift-set callee sub_e84b620 (lifted header, same namespace).
uintptr_t sub_e84b620(void* self, std::uint32_t index, std::uint32_t count);

} // namespace native::helpers
