#pragma once


namespace native::d3d12 {

// Proven layout of the object passed as a0 (listing offsets):
//   [0x00] vtable pointer
//   [0x08] uint16  entry count
//   [0x10] uint64  presence bitset, one bit per index
//   [0x20+i*8] uint32  value slot  /  [0x24+i*8] uint32  value slot
//   [0x420+cnt*2] uint16 index list
struct SlotStore {
    void* vtable;                     // 0x00
    std::uint16_t count;              // 0x08
    std::uint8_t pad0a[0x10 - 0x08 - sizeof(std::uint16_t)];
    std::uint8_t pad10[0x20 - 0x10];
    std::uint8_t pad20[0x420 - 0x20];
    std::uint16_t indexList[1];       // 0x420
};
static_assert(offsetof(SlotStore, vtable) == 0x00, "SlotStore vtable offset");
static_assert(offsetof(SlotStore, count) == 0x08, "SlotStore count offset");
static_assert(offsetof(SlotStore, indexList) == 0x420, "SlotStore indexList offset");

void sub_e834040(void* a0, void* a1, std::uint16_t idx, std::uint32_t value);
static_assert(sizeof(void*) == 8, "x64");
} // namespace native::d3d12
