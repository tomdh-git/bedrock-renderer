#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct FrameBuilderState { std::uint8_t pad0[0x430]; void* pendingFrame; void* pendingOwner; std::uint64_t currentFrame; };
struct FrameBuildInput { std::uint64_t pad0; void* owner; void* frame; void* descriptor; };
struct FrameDescriptor { std::uint8_t ready; };
#pragma pack(pop)
static_assert(offsetof(FrameBuilderState, pendingFrame) == 0x430);
static_assert(offsetof(FrameBuilderState, pendingOwner) == 0x438);
static_assert(offsetof(FrameBuilderState, currentFrame) == 0x440);

void sub_6686380(void* self, void* input);

} // namespace native::helpers
