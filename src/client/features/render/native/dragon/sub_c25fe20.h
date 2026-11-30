#pragma once

#include "client/features/render/native/helpers/sub_ae500.h"
#include "client/features/render/native/helpers/sub_1c3170.h"

namespace native {

// x64 Microsoft ABI: RCX = queue/head slot. Returns void.
void sub_c25fe20(void* queue);

} // namespace native

// Registry entry via LIFT_FN (declared in Lift.h)
// LIFT_FN(sub_c25fe20, "sub_c25fe20", 0xC25FE20, native::sub_c25fe20, nullptr);