#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct LightVector {
    void* begin;
    std::uint64_t size;
    void* capacity_end;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct LightElement {
    float x;
    float y;
    float z;
    std::uint32_t color;
    std::uint16_t flags;
};
#pragma pack(pop)

static_assert(offsetof(LightVector, begin) == 0x0, "sub_0x67d5ce0 rcx+0x0 field");
static_assert(offsetof(LightVector, size) == 0x8, "sub_0x67d5ce0 rcx+0x8 field");
static_assert(offsetof(LightVector, capacity_end) == 0x10, "sub_0x67d5ce0 rcx+0x10 field");
static_assert(sizeof(LightVector) >= 0x18, "sub_0x67d5ce0 rcx sizeof lower bound");

static_assert(offsetof(LightElement, x) == 0x0, "sub_0x67d5ce0 r8+0x0 field");
static_assert(offsetof(LightElement, y) == 0x4, "sub_0x67d5ce0 r8+0x4 field");
static_assert(offsetof(LightElement, z) == 0x8, "sub_0x67d5ce0 r8+0x8 field");
static_assert(offsetof(LightElement, color) == 0xc, "sub_0x67d5ce0 r8+0xc field");
static_assert(offsetof(LightElement, flags) == 0x10, "sub_0x67d5ce0 r8+0x10 field");
static_assert(sizeof(LightElement) >= 0x12, "sub_0x67d5ce0 r8 sizeof lower bound");

extern "C" __declspec(noreturn) void sub_75740(std::uint64_t);
extern "C" void* sub_9bc830(std::uint64_t);
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* unk1, void* unk2);

void sub_67d5ce0(LightVector* self, LightElement* insert_pos, const LightElement* value);

} // namespace native::helpers