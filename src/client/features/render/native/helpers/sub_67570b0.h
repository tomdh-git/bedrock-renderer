#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_67570b0_state {
    void* begin;
    void* end;
    std::uint64_t capacity;
    std::uint8_t state18;
    std::uint8_t pad19[0x17];
    std::uint8_t state30;
    std::uint8_t pad31[0xa7];
    std::uint8_t stateD8;
    std::uint8_t padD9[0x37];
    void* owned110;
    void* list118;
    void* listTail120;
    std::uint8_t pad128[0x50];
    std::uint8_t state178;
    std::uint8_t pad179[7];
    std::uint8_t state180;
    std::uint8_t pad181[0x37];
    void* owned1B8;
    void* list1C0;
    void* listTail1C8;
    std::uint8_t pad1D0[0x50];
    std::uint8_t state220;
};
#pragma pack(pop)
static_assert(offsetof(sub_67570b0_state, begin) == 0x0);
static_assert(offsetof(sub_67570b0_state, end) == 0x8);
static_assert(offsetof(sub_67570b0_state, capacity) == 0x10);
static_assert(offsetof(sub_67570b0_state, owned110) == 0x110);
static_assert(offsetof(sub_67570b0_state, list118) == 0x118);
static_assert(offsetof(sub_67570b0_state, listTail120) == 0x120);
static_assert(offsetof(sub_67570b0_state, owned1B8) == 0x1b8);
static_assert(offsetof(sub_67570b0_state, list1C0) == 0x1c0);
static_assert(offsetof(sub_67570b0_state, listTail1C8) == 0x1c8);
void sub_67570b0(void* self);
}
