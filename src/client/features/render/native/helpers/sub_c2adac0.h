#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_c2adac0_owner {
    std::uint8_t pad00[8]; std::uint64_t begin; std::uint64_t end; std::uint64_t capacity_end; std::uint8_t pad20[0x30];
    std::uint64_t backing;
};
struct sub_c2adac0_value { std::uint64_t word0, word1, word2; std::uint8_t kind; std::uint8_t pad19[7]; std::uint32_t tag; };
struct sub_c2adac0_stack { std::uint8_t pad00[0x2c]; std::uint32_t tag; std::uint8_t pad30[0x10]; std::uint64_t cookie; };
#pragma pack(pop)
static_assert(offsetof(sub_c2adac0_owner, begin)==8);
static_assert(offsetof(sub_c2adac0_owner, end)==0x10);
static_assert(offsetof(sub_c2adac0_owner, capacity_end)==0x18);
static_assert(offsetof(sub_c2adac0_owner, backing)==0x50);
static_assert(offsetof(sub_c2adac0_value, word0)==0);
static_assert(offsetof(sub_c2adac0_value, word1)==8);
static_assert(offsetof(sub_c2adac0_value, word2)==0x10);
static_assert(offsetof(sub_c2adac0_value, kind)==0x18);
static_assert(offsetof(sub_c2adac0_value, tag)==0x20);
static_assert(offsetof(sub_c2adac0_stack, tag)==0x2c);
static_assert(offsetof(sub_c2adac0_stack, cookie)==0x40);
void sub_c2adac0(void* self, const void* value, std::uint32_t tag, std::uint64_t extra);
}

