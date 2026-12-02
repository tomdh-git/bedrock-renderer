#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_56c2b60_input_node { void* next; std::uint8_t pad08[8]; std::uint64_t begin; std::uint64_t end; std::uint8_t pad20[8]; std::uint8_t flags; };
struct sub_56c2b60_input { void* head; std::uint8_t pad08[0x38]; void* sentinel; };
struct sub_56c2b60_shared { void* vtable; std::uint32_t strong; std::uint32_t weak; };
struct sub_56c2b60_output { void* owner; std::uint64_t count; void* begin; void* end; void* capacity; };
struct sub_56c2b60_slot { std::uint64_t zero; void* begin; void* end; };
#pragma pack(pop)
static_assert(offsetof(sub_56c2b60_input_node, next)==0x0);
static_assert(offsetof(sub_56c2b60_input_node, begin)==0x10);
static_assert(offsetof(sub_56c2b60_input_node, end)==0x18);
static_assert(offsetof(sub_56c2b60_input_node, flags)==0x28);
static_assert(offsetof(sub_56c2b60_input, sentinel)==0x40);
static_assert(offsetof(sub_56c2b60_input, head)==0x0);
static_assert(offsetof(sub_56c2b60_shared, strong)==0x8);
static_assert(offsetof(sub_56c2b60_shared, weak)==0xc);
static_assert(offsetof(sub_56c2b60_output, owner)==0x0);
static_assert(offsetof(sub_56c2b60_output, count)==0x8);
static_assert(offsetof(sub_56c2b60_output, begin)==0x10);
static_assert(offsetof(sub_56c2b60_output, end)==0x18);
static_assert(offsetof(sub_56c2b60_output, capacity)==0x20);
static_assert(sizeof(sub_56c2b60_slot)==0x18);
static_assert(offsetof(sub_56c2b60_slot, zero)==0x0);
static_assert(offsetof(sub_56c2b60_slot, begin)==0x8);
static_assert(offsetof(sub_56c2b60_slot, end)==0x10);
void* sub_56c2b60(void* self, void* a1, void* a2);
}
