#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_568a310_rdx { void* first; std::uint8_t pad08[8]; std::uint16_t item_index; std::uint8_t pad12[0x2a]; std::uint16_t type_index; };
struct sub_568a310_r8 { void* vtable; std::uint8_t pad08[0x38]; void* node; };
struct sub_568a310_r9 { void* next; std::uint8_t pad08[8]; std::uint64_t begin; void* end; std::uint8_t pad20[8]; std::uint8_t entries[8]; std::uint8_t pad30[0x670]; std::uint16_t* type_map; std::uint8_t pad6a8[0x208]; std::uint16_t* name_map; };
struct sub_568a310_counted { void* vtable; std::uint32_t strong; std::uint32_t weak; };
struct sub_568a310_block { void* vtable; std::uint64_t f8; };
struct sub_568a310_result { void* begin; void* end; std::uint64_t capacity; std::uint64_t reserved; std::uint64_t limit; };
struct sub_568a310_span { void* begin; void* end; };
#pragma pack(pop)
static_assert(offsetof(sub_568a310_rdx, first)==0x0);
static_assert(offsetof(sub_568a310_rdx, item_index)==0x10);
static_assert(offsetof(sub_568a310_rdx, type_index)==0x3c);
static_assert(offsetof(sub_568a310_r8, node)==0x40);
static_assert(offsetof(sub_568a310_r9, begin)==0x10);
static_assert(offsetof(sub_568a310_r9, end)==0x18);
static_assert(offsetof(sub_568a310_r9, type_map)==0x6a0);
static_assert(offsetof(sub_568a310_r9, name_map)==0x8b0);
static_assert(offsetof(sub_568a310_counted, strong)==0x8);
static_assert(offsetof(sub_568a310_counted, weak)==0xc);
static_assert(offsetof(sub_568a310_result, begin)==0);
static_assert(offsetof(sub_568a310_result, end)==8);
static_assert(offsetof(sub_568a310_result, capacity)==0x10);
static_assert(offsetof(sub_568a310_result, limit)==0x20);
using AllocResult = void*(*)(void*, void*, std::uint64_t, std::uint64_t);
using Filter = std::uint64_t(*)(void*, std::uint32_t);
using Copy = void*(*)(void*, const void*, std::size_t);
void* sub_568a310(void* self, void* a1, void* a2, void* a3);
}
