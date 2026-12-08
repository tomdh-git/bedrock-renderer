#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_67570b0_state {
    void* begin;                  // 0x000  storage begin
    void* end;                    // 0x008  storage end
    void* capacity;               // 0x010  storage capacity
    std::uint8_t state18;         // 0x018  sub-object at self+0x18
    std::uint8_t pad19[0x17];     // 0x019
    std::uint8_t state30;         // 0x030  sub-object at self+0x30
    std::uint8_t pad31[0xa7];     // 0x031
    std::uint8_t stateD8;         // 0x0D8  sub-object at self+0xD8
    std::uint8_t padD9[0x37];     // 0x0D9
    void* owned110;               // 0x110  owned pointer (self+0xD8 inline check)
    void* list118;                // 0x118  intrusive list sentinel.next
    void* listTail120;            // 0x120  intrusive list sentinel.prev
    std::uint8_t pad128[0x50];    // 0x128
    std::uint8_t state178;        // 0x178  sub-object at self+0x178
    std::uint8_t pad179[7];       // 0x179
    std::uint8_t state180;        // 0x180  sub-object at self+0x180
    std::uint8_t pad181[0x37];    // 0x181
    void* owned1B8;               // 0x1B8  owned pointer (self+0x180 inline check)
    void* list1C0;                // 0x1C0  intrusive list sentinel.next
    void* listTail1C8;            // 0x1C8  intrusive list sentinel.prev
    std::uint8_t pad1D0[0x50];    // 0x1D0
    std::uint8_t state220;        // 0x220  sub-object at self+0x220
};
#pragma pack(pop)
static_assert(offsetof(sub_67570b0_state, begin) == 0x000);
static_assert(offsetof(sub_67570b0_state, end) == 0x008);
static_assert(offsetof(sub_67570b0_state, capacity) == 0x010);
static_assert(offsetof(sub_67570b0_state, state18) == 0x018);
static_assert(offsetof(sub_67570b0_state, state30) == 0x030);
static_assert(offsetof(sub_67570b0_state, stateD8) == 0x0d8);
static_assert(offsetof(sub_67570b0_state, owned110) == 0x110);
static_assert(offsetof(sub_67570b0_state, list118) == 0x118);
static_assert(offsetof(sub_67570b0_state, listTail120) == 0x120);
static_assert(offsetof(sub_67570b0_state, state178) == 0x178);
static_assert(offsetof(sub_67570b0_state, state180) == 0x180);
static_assert(offsetof(sub_67570b0_state, owned1B8) == 0x1b8);
static_assert(offsetof(sub_67570b0_state, list1C0) == 0x1c0);
static_assert(offsetof(sub_67570b0_state, listTail1C8) == 0x1c8);
static_assert(offsetof(sub_67570b0_state, state220) == 0x220);
void sub_67570b0(void* self);
}
