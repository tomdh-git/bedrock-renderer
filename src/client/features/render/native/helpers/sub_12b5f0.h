#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_12b5f0_rcx {
    std::uint32_t* begin;       // +0x00, read and replaced
    std::uint32_t* end;         // +0x08, read and replaced
    std::uint32_t* capacityEnd; // +0x10, read and replaced
};
#pragma pack(pop)

static_assert(offsetof(sub_12b5f0_rcx, begin) == 0x00);
static_assert(offsetof(sub_12b5f0_rcx, end) == 0x08);
static_assert(offsetof(sub_12b5f0_rcx, capacityEnd) == 0x10);
static_assert(sizeof(sub_12b5f0_rcx) == 0x18);

extern "C" void sub_75740();
extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a2, void* a3);
extern "C" void* sub_eec6de0(void* dest, const void* src, std::uint64_t count);

std::uint32_t* sub_12b5f0(sub_12b5f0_rcx* self, std::uint32_t* position, const std::uint32_t* value);

} // namespace native::helpers
