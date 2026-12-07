#pragma once

#include <cstddef>
#include <cstdint>

#include "sdk/mc/deps/minecraft_renderer/framebuilder/Descriptions.h"
#include "sdk/mc/deps/minecraft_renderer/framebuilder/FrameBuilder.h"

namespace native {

namespace sub_5370e80_detail {

inline constexpr std::size_t kOriginalSize = 0x139;
inline constexpr std::size_t kRenderAimAssistHighlightDescriptionSize = 0x88;
inline constexpr std::size_t kInsertVariantSize = 0x10;
inline constexpr std::size_t kInsertVariantTagOffset = 0x08;
inline constexpr std::uintptr_t kInsertEffectSlotOffset =
    mce::framebuilder::FrameBuilderSlots::kInsertEffect;
inline constexpr std::uintptr_t kProfilerObjectOffset = 0x60;
inline constexpr std::uint64_t kOriginalFrameCookie = 0xFFFFFFFFFFFFFFFEull;
inline constexpr std::uint8_t kAimAssistHighlightTag =
    static_cast<std::uint8_t>(mce::framebuilder::EffectGroupTag::CameraAimAssistHighlight);

inline constexpr std::uintptr_t kInsertObjectRva = 0x129C6D60;
inline constexpr std::uintptr_t kInsertStateRva = 0x129C6E98;
inline constexpr std::uintptr_t kTlsIndexRva = 0x128767C8;
inline constexpr std::uintptr_t kFinalObjectRva = 0x1244FD00;
inline constexpr std::uintptr_t kLabelRva = 0xF52E07A;
inline constexpr std::uintptr_t kRegistrationDataRva = 0xF0BCBF8;
inline constexpr std::uintptr_t kRegistrationArgRva = 0xF248FF0;
inline constexpr std::uintptr_t kRegistrationCallbackRva = 0x53DED60;
inline constexpr std::size_t kLabelLength = 0x15;
inline constexpr std::uint32_t kStateUninitialized = 0xFFFFFFFFu;

} // namespace sub_5370e80_detail

void sub_5370e80(void* self, mce::framebuilder::RenderAimAssistHighlightDescription* description);

static_assert(sizeof(mce::framebuilder::RenderAimAssistHighlightDescription) ==
              sub_5370e80_detail::kRenderAimAssistHighlightDescriptionSize);
static_assert(sizeof(mce::framebuilder::InsertVariant) == sub_5370e80_detail::kInsertVariantSize);
static_assert(offsetof(mce::framebuilder::InsertVariant, mDescription) == 0x00);
static_assert(offsetof(mce::framebuilder::InsertVariant, mTag) ==
              sub_5370e80_detail::kInsertVariantTagOffset);
static_assert(mce::framebuilder::FrameBuilderSlots::kInsertEffect == 0x360);
static_assert(sub_5370e80_detail::kInsertEffectSlotOffset == 0x360);
static_assert(sub_5370e80_detail::kAimAssistHighlightTag == 6);

} // namespace native
