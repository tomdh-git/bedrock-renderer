// LIFT 0x5a4d0d0 size 0x177 1.26.62.01 sub_5a4d0d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5a4d0d0.h"
#include "client/features/render/native/helpers/sub_3c75f0.h"
#include <cstdint>
#include <cstring>

namespace native::helpers {
extern "C" void sub_78ed0();
extern "C" void* sub_eec6ec0(void*, const void*, std::size_t);
using DestroyFn = void(*)(void*);

LIFT_FN(sub_5a4d0d0, "sub_5a4d0d0", 0x5a4d0d0, sub_5a4d0d0, nullptr);

void sub_5a4d0d0(sub_5a4d0d0_descriptor* self) {
    // 0x5a4d0d0..0x5a4d110: compute quotient, preserving the 64-bit division path.
    const std::uint64_t stride = self->stride;
    const std::uint64_t quotient = self->count / stride;
    std::uint64_t temp[4]{};
    sub_3c75f0(reinterpret_cast<sub_3c75f0Out*>(temp), reinterpret_cast<void*>(quotient));
    const std::uint64_t half = stride >> 1;
    std::uint8_t* base = reinterpret_cast<std::uint8_t*>(self);
    if (half != 0) {
        // 0x5a4d128..0x5a4d158: initialize traversal state.
        const std::uint64_t n = quotient;
        std::uint8_t* first = reinterpret_cast<std::uint8_t*>(temp[1]);
        std::uint8_t* second = reinterpret_cast<std::uint8_t*>(temp[2]);
        std::uint64_t left = 1 - stride;
        const std::uint64_t limit = stride;
        std::uint64_t i = 0;
        // 0x5a4d19f..0x5a4d217: validate source bounds, rotate three regions per item.
        for (;;) {
            const std::uint64_t extent = *reinterpret_cast<std::uint64_t*>(base + 0x10);
            if (extent == UINT64_MAX) sub_78ed0();
            const std::uint64_t offset = i * n;
            if (extent < offset) sub_78ed0();
            const std::uint64_t rem = extent - offset;
            if (n != UINT64_MAX) {
                if (rem < n) sub_78ed0();
                left = (~i + limit) * n;
                const std::uint64_t tail = extent - left;
                if (extent < left || tail < n) sub_78ed0();
                if (tail >= n) {
                    const std::size_t amount = static_cast<std::size_t>(second - first);
                    sub_eec6ec0(first, base + offset, amount);
                    sub_eec6ec0(base + offset, second, amount);
                    sub_eec6ec0(second, first, amount);
                    ++i;
                    if (i >= half) break;
                    continue;
                }
            } else {
                if (rem == UINT64_MAX) sub_78ed0();
                left = quotient;
                if (extent >= quotient) {
                    const std::size_t amount = static_cast<std::size_t>(second - first);
                    sub_eec6ec0(first, base + offset, amount);
                    sub_eec6ec0(base + offset, second, amount);
                    sub_eec6ec0(second, first, amount);
                    ++i;
                    if (i >= half) break;
                    continue;
                }
            }
            sub_78ed0();
        }
        // 0x5a4d217..0x5a4d236: release temporary allocation when present.
        if (temp[1]) reinterpret_cast<DestroyFn>(temp[0])(reinterpret_cast<void*>(temp[1]));
    } else {
        // 0x5a4d222..0x5a4d236: release initialized empty-state allocation.
        if (temp[1]) reinterpret_cast<DestroyFn>(temp[0])(reinterpret_cast<void*>(temp[1]));
    }
    // 0x5a4d236..0x5a4d247: epilogue.
}
}
