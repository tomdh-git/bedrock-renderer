#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_676a670_rcx { void* begin; std::uint32_t size; std::uint32_t capacity; };
struct sub_676a670_rdx { void* begin; std::uint8_t pad[8]; std::uint8_t active; };
struct sub_676a670_r8 { void* begin; void* owner; std::uint64_t key; std::uint32_t type; std::uint32_t variant; };
struct sub_676a670_r11 { void* vtable; std::uint32_t pad; std::uint32_t refs; };
#pragma pack(pop)
static_assert(offsetof(sub_676a670_rcx, begin)==0); static_assert(offsetof(sub_676a670_rcx,size)==8); static_assert(offsetof(sub_676a670_rcx,capacity)==12);
static_assert(offsetof(sub_676a670_rdx,begin)==0); static_assert(offsetof(sub_676a670_rdx,active)==16);
static_assert(offsetof(sub_676a670_r8,begin)==0); static_assert(offsetof(sub_676a670_r8,owner)==8); static_assert(offsetof(sub_676a670_r8,key)==16); static_assert(offsetof(sub_676a670_r8,type)==24); static_assert(offsetof(sub_676a670_r8,variant)==28);
static_assert(offsetof(sub_676a670_r11,refs)==12);
struct Entry { void* value; void* owner; std::uint64_t key; std::uint32_t type; std::uint32_t variant; };
std::uintptr_t sub_676a670(void* self, void* result, const sub_676a670_r8* item);
}
