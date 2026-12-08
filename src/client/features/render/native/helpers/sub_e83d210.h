#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83d210, reverse-engineered from the disassembly
// of [0xe83d210, 0xe83d257), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. The structs are packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` argument).
// Accessed offsets: 0x50 (R u32), 0x41638C8 (RW u32 atomic), 0x41638CC (W u16[]), 0x4165E70 (R u64).
#pragma pack(push, 1)
struct sub_e83d210_self {
    std::uint8_t pad0x00[0x50];           // +0x00..+0x4f padding (no observed access)
    std::uint32_t slotCount;              // +0x50: u32 R - compared with slotTable+1
    std::uint8_t pad0x54[0x4163874];      // +0x54..+0x41638c7 padding (no observed access)
    std::uint32_t handleCounter;          // +0x41638c8: u32 RW - atomic counter (lock xadd)
    std::uint16_t handleTable[0x1000];    // +0x41638cc: u16[0x1000] W - stores index (si) at counter*2
    std::uint8_t pad0x41658cc[0x5a4];     // +0x41658cc..+0x4165e6f padding (no observed access)
    std::uint64_t slotTable;              // +0x4165e70: u64 R - incremented and compared against slotCount
};
#pragma pack(pop)

static_assert(offsetof(sub_e83d210_self, slotCount) == 0x50, "sub_0xe83d210 self+0x50 field");
static_assert(offsetof(sub_e83d210_self, handleCounter) == 0x41638c8, "sub_0xe83d210 self+0x41638c8 field");
static_assert(offsetof(sub_e83d210_self, handleTable) == 0x41638cc, "sub_0xe83d210 self+0x41638cc field");
static_assert(offsetof(sub_e83d210_self, slotTable) == 0x4165e70, "sub_0xe83d210 self+0x4165e70 field");
static_assert(sizeof(sub_e83d210_self) >= 0x4165e78, "sub_0xe83d210 self sizeof lower bound");

// Forward declaration of lift-set callee 0xe8124c0 (createIndexBuffer base).
extern "C" std::uintptr_t sub_e8124c0(void* context, std::uint16_t index, void* r8arg, std::uint32_t r9val);

// Exact x64 ABI signature of 0xe83d210 (rcx=self, rdx=index, r8=createInfo, r9=value).
// 0xe83d210  push rsi; 0xe83d211  push rdi; 0xe83d212  sub rsp,0x28; 0xe83d216  mov esi,edx
uintptr_t sub_e83d210(void* self, std::uint16_t index, void* r8arg, std::uint32_t r9val);

} // namespace native::helpers