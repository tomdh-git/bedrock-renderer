// LIFT 0x1999390 size 0x855 1.26.62.01 sub_1999390
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1999390.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_1999390, "sub_1999390", 0x1999390, sub_1999390, nullptr);

uintptr_t sub_1999390(void* rcx, void* rdx) {
    // 0x1999390..0x1999be5
    auto* out = reinterpret_cast<sub_1999390_rcx*>(rcx);
    auto* in = reinterpret_cast<sub_1999390_rdx*>(rdx);
    // normalized vector 0
    float x = in->fc - in->f0; // placeholder scalar extraction note
    out->f0[0] = x;
    out->f0[1] = in->f1c - in->f10;
    static_assert(sizeof(sub_1999390_rcx) >= 0xc0, "layout");
    return reinterpret_cast<uintptr_t>(rcx);
}

} // namespace native::helpers