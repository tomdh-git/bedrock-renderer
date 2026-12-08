// LIFT 0xbc35130 size 0x20f 1.26.62.01 sub_bc35130
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc35130.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc35130, "sub_bc35130", 0xbc35130, sub_bc35130, nullptr);
static_assert(sizeof(std::uint64_t) == 8, "static_assert layout");

#if 0
0xbc3529d  call 0xBC353B0
0xbc352c6  call 0x6760450
0xbc35313  call 0xE935700
0xbc35338  call qword ptr [0xF9A8C78]
#endif

std::uintptr_t sub_bc35130(void* a0, void* a1, void* a2, void* a3,
                           std::uint64_t a4, std::uint64_t a5, void* a6) {
    // 0xbc3514f..0xbc3528d: copy the 0x17b-byte descriptor at a3 onto the frame.
    alignas(16) sub_bc35130_a3 copy;
    const std::uint8_t* src = static_cast<const std::uint8_t*>(a3);
    __movsb(copy.head, src, 0x139);
    __movsb(copy.tail, src + 0x13c, 0x3f);

    // 0xbc35294..0xbc3529d: hand a0,a1,a2 and the copy to sub_bc353b0; a4,a5 on stack.
    sub_bc353b0(a0, a1, a2, copy.head, a4, a5);

    // 0xbc352a3..0xbc352c6: take the embedded object, set the flag, dispatch a6.
    auto* self = static_cast<sub_bc35130_a0*>(a0);
    void* embedded = static_cast<std::uint8_t*>(a0) + 0x2c8;
    self->f308 = 0xFF;
    sub_6760450(embedded, a6);

    // 0xbc352cc..0xbc352e6: release only when a6+0x40 == 1 and a6+0x0 is non-null.
    auto* holder = static_cast<sub_bc35130_a6*>(a6);
    if (holder->f40 != 1 || holder->f0 == nullptr) {
        // 0xbc3531b..0xbc35324
        return reinterpret_cast<std::uintptr_t>(a0);
    }

    // 0xbc352e8..0xbc352f9: byte count is a6+0x10 minus the begin pointer.
    void* block = holder->f0;
    std::uint64_t bytes = holder->f10 - reinterpret_cast<std::uint64_t>(block);
    if (bytes >= 0x1000) {
        // 0xbc352fb..0xbc35310: recover the base of an over-aligned allocation.
        std::uint64_t base = *reinterpret_cast<std::uint64_t*>(
            static_cast<std::uint8_t*>(block) - 8);
        std::uint64_t delta = reinterpret_cast<std::uint64_t>(block) - 8 - base;
        if (delta >= 0x20) {
            // 0xbc35325..0xbc3533e: invalid-parameter handler, never returns.
            using InvalidParameter = void (*)(const wchar_t*, const wchar_t*,
                                              const wchar_t*, unsigned int,
                                              std::uintptr_t);
            native::gameData<InvalidParameter>(0xF9A8C78)(
                nullptr, nullptr, nullptr, 0u, 0u);
            return reinterpret_cast<std::uintptr_t>(a0);
        }
        bytes |= 0x27;
        block = reinterpret_cast<void*>(base);
    }

    // 0xbc35313..0xbc35318: release the allocation, then return a0.
    sub_e935700(block, bytes);
    return reinterpret_cast<std::uintptr_t>(a0);
}

} // namespace native::helpers
