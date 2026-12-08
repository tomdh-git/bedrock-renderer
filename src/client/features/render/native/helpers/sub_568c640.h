#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_568c640_rcx { std::byte* begin; std::byte* end; std::byte* capacity; };
#pragma pack(pop)
static_assert(offsetof(sub_568c640_rcx, begin) == 0);
static_assert(offsetof(sub_568c640_rcx, end) == 8);
static_assert(offsetof(sub_568c640_rcx, capacity) == 0x10);
std::uintptr_t sub_568c640(void* self, void* position, void* value, void* source);
}
