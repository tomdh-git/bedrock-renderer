#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_c2ad210_state {
    std::uint8_t pad00[8];
    void* list70; std::uint64_t count70; void* buckets70; void* end70; void* capacity70; std::uint8_t mask70; std::uint8_t pad31[7];
    void* sentinel70; std::uint8_t pad40[0x10];
    void* list20; std::uint64_t count20; void* buckets20; void* end20; void* capacity20; std::uint8_t mask20; std::uint8_t pad79[7];
    void* sentinel20; std::uint8_t pad88[0x40]; void* pending; void* listHead; void* listTail; std::uint8_t padE0[0x4c]; std::uint32_t status; void* auxiliary;
};
#pragma pack(pop)
static_assert(offsetof(sub_c2ad210_state, list70)==8);
static_assert(offsetof(sub_c2ad210_state, count70)==0x10);
static_assert(offsetof(sub_c2ad210_state, buckets70)==0x18);
static_assert(offsetof(sub_c2ad210_state, end70)==0x20);
static_assert(offsetof(sub_c2ad210_state, capacity70)==0x28);
static_assert(offsetof(sub_c2ad210_state, mask70)==0x30);
static_assert(offsetof(sub_c2ad210_state, sentinel70)==0x38);
static_assert(offsetof(sub_c2ad210_state, list20)==0x50);
static_assert(offsetof(sub_c2ad210_state, count20)==0x58);
static_assert(offsetof(sub_c2ad210_state, buckets20)==0x60);
static_assert(offsetof(sub_c2ad210_state, end20)==0x68);
static_assert(offsetof(sub_c2ad210_state, capacity20)==0x70);
static_assert(offsetof(sub_c2ad210_state, mask20)==0x78);
static_assert(offsetof(sub_c2ad210_state, sentinel20)==0x80);
static_assert(offsetof(sub_c2ad210_state, pending)==0xc8);
static_assert(offsetof(sub_c2ad210_state, listHead)==0xd0);
static_assert(offsetof(sub_c2ad210_state, listTail)==0xd8);
static_assert(offsetof(sub_c2ad210_state, status)==0x12c);
static_assert(offsetof(sub_c2ad210_state, auxiliary)==0x130);
void sub_c2ad210(void* self);
}
