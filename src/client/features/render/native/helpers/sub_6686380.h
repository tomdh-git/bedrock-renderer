#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct FrameBuilderState { std::uint8_t pad0[0x430]; void* pendingFrame; void* pendingOwner; void* currentFrame; };
struct FrameBuildInput { std::uint8_t pad0[0x8]; void* frame; void* owner; void* descriptor; };
#pragma pack(pop)
static_assert(offsetof(FrameBuilderState, pendingFrame) == 0x430);
static_assert(offsetof(FrameBuilderState, pendingOwner) == 0x438);
static_assert(offsetof(FrameBuilderState, currentFrame) == 0x440);
static_assert(offsetof(FrameBuildInput, frame) == 0x8);
static_assert(offsetof(FrameBuildInput, owner) == 0x10);
static_assert(offsetof(FrameBuildInput, descriptor) == 0x18);

void sub_6686380(void* self, void* input);

} // namespace native::helpers
