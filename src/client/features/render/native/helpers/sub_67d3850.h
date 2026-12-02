#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push,1)
struct InputValue16 { std::uint16_t value; };
struct DrawItemPoolRecord { std::uint8_t bytes[0x88]; };
struct TransformRecord { std::uint8_t bytes[0x88]; };
struct FrameData {
 std::uint8_t p000[8]; void* outputBegin; void* outputEnd; std::uint8_t p018[0x2b8];
 std::uint32_t pool2d0_count; std::uint8_t p2d4[4]; std::uint8_t* pool2d8_head; std::uint8_t* pool2e0_end; std::uint8_t p2e8[0x318];
 std::uint32_t pool600_count; std::uint8_t p604[4]; std::uint8_t* pool608_head; std::uint8_t* pool610_end; std::uint8_t p618[0x30];
 std::uint8_t* pool648_begin; std::uint8_t p650[8]; std::uint8_t p658[0xf8];
 std::uint8_t* pool750_begin; std::uint8_t* pool758_head; std::uint8_t* pool760_end; std::uint8_t* pool768_begin; std::uint8_t* pool770_head; std::uint8_t* pool778_end; std::uint8_t* pool780_begin; std::uint8_t p788[8];
 std::uint8_t p790[0xf8]; std::uint32_t pool888_count; std::uint8_t p88c[4]; std::uint8_t* pool890_head; std::uint8_t* pool898_end; std::uint8_t* pool8a0_begin; std::uint8_t p8a8[8]; std::uint8_t* pool8a8_head; std::uint8_t* pool8b0_end;
};
#pragma pack(pop)
static_assert(sizeof(FrameData)>=0x8b8, "FrameData layout extent");
uintptr_t sub_67d3850(void*, InputValue16*, DrawItemPoolRecord*, TransformRecord*);
}
