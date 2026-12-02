#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push,1)
struct sub_56b48e0_state { void* begin; std::uint8_t pad08[8]; std::uint64_t end; void* current; std::uint8_t pad20[0x20]; void* sentinel; };
struct sub_56b48e0_result { void* first; void* second; std::uint64_t size; std::uint64_t capacity; std::uint64_t limit; };
#pragma pack(pop)
static_assert(offsetof(sub_56b48e0_state, end)==0x10);
static_assert(offsetof(sub_56b48e0_state, current)==0x18);
static_assert(offsetof(sub_56b48e0_state, sentinel)==0x40);
static_assert(offsetof(sub_56b48e0_result, limit)==0x20);
void* sub_56b48e0(void* self, void* input, void* state, void* filter);
}
