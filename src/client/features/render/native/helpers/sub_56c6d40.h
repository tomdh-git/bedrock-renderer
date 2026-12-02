#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_56c6d40_range { void* first; void* last; };
struct sub_56c6d40_vec { float x; float y; float z; };
struct sub_56c6d40_node {
    void* next; std::uint32_t refs; std::uint32_t weak;
    std::uint64_t begin; std::uint64_t end; std::uint64_t capacity; std::uint64_t metadata;
    std::uint8_t pad28[0x658]; std::uint64_t positions; std::uint8_t pad690[0x220]; void* lookup;
};
struct sub_56c6d40_out { void* first; void* last; void* begin; void* end; std::uint64_t capacity; };
struct sub_56c6d40_desc { void* begin; void* end; };
struct sub_56c6d40_model { void* vtable; };
struct sub_56c6d40_list { void* begin; void* end; };
struct sub_56c6d40_item { std::uint32_t flags; std::uint32_t pad4; std::uint32_t attributes; std::uint16_t key; std::uint8_t pad12[0x30]; std::uint16_t index; };
struct sub_56c6d40_context { std::uint8_t pad0[0x98]; float x; float y; float z; };
#pragma pack(pop)
static_assert(offsetof(sub_56c6d40_node, begin)==0x10);
static_assert(offsetof(sub_56c6d40_node, end)==0x18);
static_assert(offsetof(sub_56c6d40_node, positions)==0x688);
static_assert(offsetof(sub_56c6d40_node, lookup)==0x8b0);
static_assert(offsetof(sub_56c6d40_out, capacity)==0x20);
static_assert(offsetof(sub_56c6d40_item, index)==0x3e);
static_assert(offsetof(sub_56c6d40_context, x)==0x98);
static_assert(offsetof(sub_56c6d40_context, y)==0x9c);
static_assert(offsetof(sub_56c6d40_context, z)==0xa0);
using sub_56c6d40_fn = void*(*)(void*, void*, sub_56c6d40_range*, void*);
void* sub_56c6d40(void* out, void* source, sub_56c6d40_range* nodes, void* filter);
}