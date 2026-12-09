#pragma once

#include "client/features/render/native/Lift.h"

namespace native::bgfx {

// Layout constants for MaterialInstance::initFromMaterial (0xbcc7f20)
static constexpr std::ptrdiff_t kMaterialInstance_name = 0x128;
static constexpr std::ptrdiff_t kMaterialInstance_uniformBlock = 0x170;
static constexpr std::ptrdiff_t kMaterialInstance_variantArray = 0x290;
static constexpr std::ptrdiff_t kMaterialInstance_flagTable = 0x2A8;
static constexpr std::ptrdiff_t kMaterialInstance_allocatorTag = 0x2F;

static constexpr std::ptrdiff_t kMaterial_name = 0x40;

static constexpr std::size_t kSSOThreshold = 0x10;
static constexpr std::size_t kStringSize = 0x28;

static constexpr std::uintptr_t kAllocatorGlobalRva = 0x1233E1A8;
static constexpr std::uintptr_t kThunkSlotRva = 0xF99FFA0;

// Layout assertions
static_assert(sizeof(void*) == 8, "sub_bcc7f20 requires the x64 ABI");
static_assert(kMaterialInstance_name == 0x128, "MaterialInstance name offset");
static_assert(kSSOThreshold == 0x10, "SSO threshold");

} // namespace native::bgfx
