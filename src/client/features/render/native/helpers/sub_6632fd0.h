#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6632fd0_rcx { std::uint8_t pad0[0x288]; std::uint64_t resource_state; };
struct sub_6632fd0_rdx { void* data; std::uint8_t pad8[8]; std::uint64_t size; std::uint64_t capacity; };
struct sub_6632fd0_context { std::uint8_t pad0[0x38]; void* services; std::uint8_t pad40[0x248]; void* frame_state; };
#pragma pack(pop)
static_assert(offsetof(sub_6632fd0_rcx, resource_state) == 0x288);
static_assert(offsetof(sub_6632fd0_rdx, data) == 0);
static_assert(offsetof(sub_6632fd0_rdx, size) == 0x10);
static_assert(offsetof(sub_6632fd0_rdx, capacity) == 0x18);
static_assert(offsetof(sub_6632fd0_context, services) == 0x38);
static_assert(offsetof(sub_6632fd0_context, frame_state) == 0x288);

void sub_6632fd0(void* self, void* builder, void* frame);

} // namespace native::helpers
