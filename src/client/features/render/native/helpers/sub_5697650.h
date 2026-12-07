#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_5697650_vector { void* first; void* last; void* end; };
struct sub_5697650_out { void* first; void* last; std::uint64_t reserved[3]; };
struct sub_5697650_counter { void* vtable; std::uint32_t strong; std::uint32_t weak; };
struct sub_5697650_scene {
    std::uint64_t reserved0[2];
    std::uint16_t itemIndex;
    std::uint8_t reserved12[0x2c];
    std::uint16_t itemIndexForMap;
    std::uint8_t reserved40[0x58];
    float originX;
    float originY;
    float originZ;
    std::uint8_t reservedA4[0x5e4];
    void* positionArray;
    std::uint8_t reserved690[0x220];
    std::uint16_t* indexMap;
};
struct sub_5697650_position { float x,y,z; };
#pragma pack(pop)

static_assert(offsetof(sub_5697650_vector, first)==0x0);
static_assert(offsetof(sub_5697650_vector, last)==0x8);
static_assert(offsetof(sub_5697650_vector, end)==0x10);
static_assert(offsetof(sub_5697650_out, first)==0x0);
static_assert(offsetof(sub_5697650_out, last)==0x8);
static_assert(offsetof(sub_5697650_counter, strong)==0x8);
static_assert(offsetof(sub_5697650_counter, weak)==0xc);
static_assert(offsetof(sub_5697650_scene, itemIndex)==0x10);
static_assert(offsetof(sub_5697650_scene, itemIndexForMap)==0x3e);
static_assert(offsetof(sub_5697650_scene, originX)==0x98);
static_assert(offsetof(sub_5697650_scene, positionArray)==0x688);
static_assert(offsetof(sub_5697650_scene, indexMap)==0x8b0);

using sub_5697650_fn = void* (*)(void*, sub_5697650_vector*, sub_5697650_vector*, void*, void**);
void* sub_5697650(void* self, sub_5697650_vector* a1, sub_5697650_vector* a2, void* a3, void** cameraRef);

} // namespace native::helpers
