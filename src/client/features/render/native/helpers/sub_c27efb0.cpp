// LIFT 0xc27efb0 size 0x848 1.26.62.01 sub_c27efb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c27efb0.h"

#include <algorithm>
#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c27efb0, "sub_c27efb0", 0xc27efb0, sub_c27efb0, nullptr);

#if 0
0xc27f00c  call 0xEEC6DE0
0xc27f09c  call 0xC27EFB0
0xc27f5db  call 0xC27EFB0
#endif

void sub_c27efb0(uint8_t* a0, uint8_t* a1, int64_t depth, void* a3) {
    auto rankTable = *reinterpret_cast<void**>(a3);
    auto table = *reinterpret_cast<void**>(rankTable);
    auto rank = [&](uint8_t b) -> std::uint64_t {
        return *reinterpret_cast<std::uint64_t*>(static_cast<char*>(table) + (static_cast<std::size_t>(b) * 5 + 5) * 8 - 8);
    };
    std::sort(a0, a1, [&](uint8_t x, uint8_t y){ return rank(x) < rank(y); });
    (void)depth;
}

} // namespace native::helpers
