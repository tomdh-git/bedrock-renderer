#pragma once

#include "client/features/render/native/Lift.h"
#include "sdk/mc/deps/minecraft_renderer/framebuilder/RenderPlayerVisionDescription.h"


namespace native {

struct sub_53e62b0_frame {
    std::uint8_t pad0[0x44];
    mce::framebuilder::RenderPlayerVisionDescription description;
};

static_assert(offsetof(sub_53e62b0_frame, description) == 0x44,
    "sub_53e62b0 frame description");
static_assert(sizeof(mce::framebuilder::RenderPlayerVisionDescription) == 0x14,
    "sub_53e62b0 description size");

void sub_53e62b0(void* rcx, void* rdx, void* r8, void* r9);

namespace data {
constexpr std::uintptr_t DATA_128C4FD0 = 0x128C4FD0;
constexpr std::uintptr_t DATA_128C5030 = 0x128C5030;
constexpr std::uintptr_t DATA_128C5038 = 0x128C5038;
constexpr std::uintptr_t DATA_128C5040 = 0x128C5040;
constexpr std::uintptr_t DATA_128C5048 = 0x128C5048;
constexpr std::uintptr_t DATA_128767C8 = 0x128767C8;
constexpr std::uintptr_t DATA_129C6498 = 0x129C6498;
constexpr std::uintptr_t DATA_129C6360 = 0x129C6360;
constexpr std::uintptr_t DATA_F99FFA0 = 0xF99FFA0;
constexpr std::uintptr_t DATA_F9A8E18 = 0xF9A8E18;
constexpr std::uintptr_t DATA_F52E07A = 0xF52E07A;
} // namespace data

} // namespace native
