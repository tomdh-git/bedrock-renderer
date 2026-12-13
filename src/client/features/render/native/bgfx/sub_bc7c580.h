#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
}

namespace native::bgfx {

struct VolumeScatteringState {
    std::uint8_t pad0[0x10];
    void* vectorBegin;
    void* vectorEnd;
    std::uint8_t pad1[0x38];
    void* stringBuffer;
    std::uint8_t completedFlag;
};

extern "C" void sub_bc7dc90(void* a0);
extern "C" void sub_bc7c580(void* a0, void* a1, void* a2, void* a3);

static_assert(offsetof(VolumeScatteringState, vectorBegin) == 0x10, "Volume vector begin at +0x10");
static_assert(offsetof(VolumeScatteringState, vectorEnd) == 0x18, "Volume vector end at +0x18");
static_assert(offsetof(VolumeScatteringState, stringBuffer) == 0x58, "Volume string pointer at +0x58");
static_assert(offsetof(VolumeScatteringState, completedFlag) == 0x60, "Volume completion flag at +0x60");

} // namespace native::bgfx
