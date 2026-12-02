#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_66bb7b0_state {
    std::byte pad0[0x8]; void* storage; std::byte pad10[0x308];
};
#pragma pack(pop)
static_assert(offsetof(sub_66bb7b0_state, storage) == 8);
void sub_66bb7b0(void* self, void* a1, void* a2);
}
