#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct ItemVisitorState {
    void* vtable; std::uint8_t mode; std::uint8_t pad09[0x3f]; void* entries; std::uint8_t pad50[0x30]; void* callback;
};
struct ItemIndex { std::uint16_t value; };
struct ItemName { std::uint16_t id; std::uint8_t pad02[0x16]; void* metadata; };
struct ItemFlags { std::uint8_t pad00[0x60]; std::uint8_t category; std::uint8_t mask; };
struct ItemRecord { std::uint64_t hash; std::uint32_t refs; std::uint8_t state; };
struct ItemEntry { std::uint32_t length; std::uint8_t pad04[0x2c]; void* data; std::uint8_t pad38[8]; void* inlineData; std::uint64_t capacity; std::uint8_t pad50[0x24]; std::uint8_t policy; std::uint8_t hashMode; };
struct MapState {
    void* f0; void* f8; std::uint64_t f10; void* f18;
    std::uint8_t pad20[8]; void* f28; std::uint8_t pad30[2];
    std::uint32_t f32; std::uint8_t pad36[10]; std::uint32_t f40;
    std::uint8_t pad44[4]; void* f48; std::uint8_t pad50[0x3a0];
    std::uint64_t f3f0; std::uint8_t pad3f8[8]; void* f400;
    std::uint8_t pad408[0x10]; std::uint64_t f418;
    std::uint8_t pad420[0x20]; void* f440;
};
struct Node { void* next; void* previous; void* object; };
#pragma pack(pop)
static_assert(offsetof(ItemVisitorState, entries)==0x48);
static_assert(offsetof(ItemVisitorState, callback)==0x80);
static_assert(offsetof(ItemEntry, data)==0x30);
static_assert(offsetof(ItemEntry, capacity)==0x48);
static_assert(offsetof(MapState, f3f0)==0x3f0);
static_assert(offsetof(MapState, f440)==0x440);
static_assert(offsetof(Node, object)==0x10);
std::uint8_t sub_bcaba00(void* self, ItemIndex* index, void* context, void* tag);
}
