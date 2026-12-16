#pragma once

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// 0x66232b0: BgfxFrameBuilder::endFrame
void sub_66232b0(void* rcx, void* rdx, void* r8, void* r9);

struct Offsets_66232b0 {
    static constexpr size_t FRAME_SIZE = 0x1aa8;
    static constexpr size_t RBP_BIAS = 0x80;
};

static_assert(Offsets_66232b0::FRAME_SIZE == 0x1aa8, "frame size 0x1aa8");
static_assert(Offsets_66232b0::RBP_BIAS == 0x80, "rbp bias 0x80");

} // namespace framebuilder
} // namespace native
