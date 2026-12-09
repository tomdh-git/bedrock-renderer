#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push,1)
struct InputValue16 { std::uint16_t value; };
struct DrawItemPoolRecord { std::uint8_t bytes[0x88]; };
struct TransformRecord { std::uint8_t bytes[0x88]; };
struct FrameData {
 std::uint8_t p000[8]; std::uint8_t* outputBegin; std::uint8_t* outputEnd; std::uint8_t p018[0x2b8];
 std::uint32_t pool2d0_count; std::uint8_t p2d4[4]; std::uint8_t* pool2d8_head; std::uint8_t* pool2e0_end; std::uint8_t p2e8[0x318];
 std::uint32_t pool600_count; std::uint8_t p604[4]; std::uint8_t* pool608_head; std::uint8_t* pool610_end; std::uint8_t p618[0x30];
 std::uint8_t* pool648_begin; std::uint32_t pool650_count; std::uint8_t p654[4]; std::uint8_t p658[0xf8];
 std::uint8_t* pool750_begin; std::uint8_t* pool758_head; std::uint8_t* pool760_end; std::uint8_t* pool768_begin; std::uint8_t* pool770_head; std::uint8_t* pool778_end; std::uint8_t* pool780_begin; std::uint32_t pool788_count; std::uint8_t p78c[4];
 std::uint8_t p790[0xf8]; std::uint32_t pool888_count; std::uint8_t p88c[4]; std::uint8_t* pool890_head; std::uint8_t* pool898_end; std::uint8_t* pool8a0_begin; std::uint8_t* pool8a8_head; std::uint8_t* pool8b0_end;
};
#pragma pack(pop)
static_assert(sizeof(FrameData)>=0x8b8, "FrameData layout extent");
static_assert(offsetof(FrameData, outputBegin)==0x08, "FrameData outputBegin");
static_assert(offsetof(FrameData, outputEnd)==0x10, "FrameData outputEnd");
static_assert(offsetof(FrameData, pool2d0_count)==0x2d0, "FrameData pool2d0_count");
static_assert(offsetof(FrameData, pool2d8_head)==0x2d8, "FrameData pool2d8_head");
static_assert(offsetof(FrameData, pool2e0_end)==0x2e0, "FrameData pool2e0_end");
static_assert(offsetof(FrameData, pool600_count)==0x600, "FrameData pool600_count");
static_assert(offsetof(FrameData, pool608_head)==0x608, "FrameData pool608_head");
static_assert(offsetof(FrameData, pool610_end)==0x610, "FrameData pool610_end");
static_assert(offsetof(FrameData, pool648_begin)==0x648, "FrameData pool648_begin");
static_assert(offsetof(FrameData, pool650_count)==0x650, "FrameData pool650_count");
static_assert(offsetof(FrameData, pool750_begin)==0x750, "FrameData pool750_begin");
static_assert(offsetof(FrameData, pool758_head)==0x758, "FrameData pool758_head");
static_assert(offsetof(FrameData, pool760_end)==0x760, "FrameData pool760_end");
static_assert(offsetof(FrameData, pool768_begin)==0x768, "FrameData pool768_begin");
static_assert(offsetof(FrameData, pool770_head)==0x770, "FrameData pool770_head");
static_assert(offsetof(FrameData, pool778_end)==0x778, "FrameData pool778_end");
static_assert(offsetof(FrameData, pool780_begin)==0x780, "FrameData pool780_begin");
static_assert(offsetof(FrameData, pool788_count)==0x788, "FrameData pool788_count");
static_assert(offsetof(FrameData, pool888_count)==0x888, "FrameData pool888_count");
static_assert(offsetof(FrameData, pool890_head)==0x890, "FrameData pool890_head");
static_assert(offsetof(FrameData, pool898_end)==0x898, "FrameData pool898_end");
static_assert(offsetof(FrameData, pool8a0_begin)==0x8a0, "FrameData pool8a0_begin");
static_assert(offsetof(FrameData, pool8a8_head)==0x8a8, "FrameData pool8a8_head");
static_assert(offsetof(FrameData, pool8b0_end)==0x8b0, "FrameData pool8b0_end");
uintptr_t sub_67d3850(void*, InputValue16*, DrawItemPoolRecord*, TransformRecord*, void*, void*);
}
