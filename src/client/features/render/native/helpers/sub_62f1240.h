#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_62f1240_rcx {
    void* begin;
    void* end;
    void* cap;
};
#pragma pack(pop)
static_assert(offsetof(sub_62f1240_rcx, begin) == 0x0, "begin offset");
static_assert(offsetof(sub_62f1240_rcx, end) == 0x8, "end offset");
static_assert(offsetof(sub_62f1240_rcx, cap) == 0x10, "capacity offset");

std::uintptr_t sub_62f1240(void* self, void* pos, void* value);
void sub_8f22e0(void* elem);
__declspec(noreturn) void sub_9bc830(std::uintptr_t size);
__declspec(noreturn) void sub_75740(std::uintptr_t size);
void* sub_e935700(void* a0);
}
