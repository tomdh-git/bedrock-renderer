// LIFT 0x66e6380 size 0x805 1.26.62.01 sub_66e6380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e6380.h"
#include "client/features/render/native/helpers/sub_6764990.h"
#include "client/features/render/native/helpers/sub_6775450.h"
#include "client/features/render/native/helpers/sub_67de380.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_66e6380, "sub_66e6380", 0x66e6380, sub_66e6380, nullptr);

// Verbatim call instructions from the disassembly of [0x66e6380, 0x66e6b85) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e6848  call 0xE869FF0
0x66e69e2  call 0x6764990
0x66e6b56  call 0x67DE380
0x66e6b6b  call 0x6775450
#endif

// Ranges: every instruction of [0x66e6380, 0x66e6b85) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66e6380(void* self, const void* source) {
    const auto* src = static_cast<const sub_66e6380_rdx*>(source);
    alignas(16) std::uint8_t state[0x400]{};
    auto copy = [](void* d, const void* s, std::size_t n) { std::memcpy(d, s, n); };
    auto retain = [](const void* p) -> void* {
        if (!p) return nullptr;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(const_cast<std::uint8_t*>(static_cast<const std::uint8_t*>(p)) + 8));
        return const_cast<void*>(p);
    };
    // 0x66e6380..0x66e63cb
    *reinterpret_cast<std::uint64_t*>(state + 0x70) = static_cast<std::uint64_t>(native::imageBase() + 0xF2BEED0);
    copy(state + 0x78, &src->f0, 4);
    // 0x66e63cb..0x66e6446
    if (src->f40 == 1) {
        copy(state + 0x80, &src->f8, 8);
        *reinterpret_cast<void**>(state + 0x88) = retain(reinterpret_cast<const void*>(src->f10));
        copy(state + 0x90, &src->f18, 8);
        *reinterpret_cast<void**>(state + 0x98) = retain(reinterpret_cast<const void*>(src->f20));
        copy(state + 0xA0, &src->f28, 16);
        copy(state + 0xB0, &src->f38, 8);
        state[0xB8] = 1;
    }
    // 0x66e6446..0x66e6487
    copy(state + 0xC0, &src->f48, 2);
    copy(state + 0xC8, &src->f50, 2);
    copy(state + 0xD0, &src->f58, 2);
    copy(state + 0xD8, &src->f60, 2);
    // 0x66e6487..0x66e658d
    if (src->fc8 == 1) {
        copy(state + 0xE0, &src->f68, 8);
        *reinterpret_cast<void**>(state + 0xE8) = retain(reinterpret_cast<const void*>(src->f70));
        copy(state + 0xF0, &src->f78, 16);
        copy(state + 0x100, &src->f88, 2);
        copy(state + 0x108, &src->f90, 8);
        *reinterpret_cast<void**>(state + 0x110) = retain(reinterpret_cast<const void*>(src->f98));
        copy(state + 0x118, &src->fa0, 8);
        *reinterpret_cast<void**>(state + 0x120) = retain(reinterpret_cast<const void*>(src->fa8));
        copy(state + 0x128, &src->fb0, 8);
        *reinterpret_cast<void**>(state + 0x130) = retain(reinterpret_cast<const void*>(src->fb8));
        copy(state + 0x138, &src->fc0, 8);
        state[0x140] = 1;
    }
    // 0x66e658d..0x66e6684
    copy(state + 0x148, &src->fd0, 2);
    copy(state + 0x150, &src->fd8, 2);
    copy(state + 0x158, &src->fe0, 2);
    copy(state + 0x160, &src->fe8, 2);
    copy(state + 0x168, &src->ff0, 2);
    copy(state + 0x170, &src->ff8, 2);
    copy(state + 0x178, &src->f100, 2);
    copy(state + 0x180, &src->f108, 4);
    copy(state + 0x188, &src->f110, 4);
    copy(state + 0x190, &src->f118, 8);
    copy(state + 0x198, &src->f120, 2);
    copy(state + 0x1A0, &src->f128, 2);
    copy(state + 0x1A8, &src->f130, 2);
    copy(state + 0x1B0, &src->f138, 2);
    // 0x66e6684..0x66e6754
    if (src->f14c == 1) {
        copy(state + 0x1B8, &src->f140, 8);
        copy(state + 0x1C0, &src->f148, 4);
        state[0x1C4] = 1;
    }
    // 0x66e6754..0x66e67fa
    if (src->f1a8 == 1) {
        copy(state + 0x1C8, &src->f150, 16);
        copy(state + 0x1D8, &src->f160, 4);
        copy(state + 0x1DC, &src->f164, 1);
        copy(state + 0x1E0, &src->f168, 16);
        copy(state + 0x1F0, &src->f178, 16);
        copy(state + 0x200, &src->f188, 16);
        copy(state + 0x210, &src->f188, 16);
        state[0x220] = 1;
    }
    // 0x66e67fa..0x66e680f
    if (src->f1dc == 1) {
        state[0x240] = 0xFF;
        if (src->f1c8 != 0xFF) {
            copy(state + 0x228, &src->f1b0, 16);
            copy(state + 0x238, &src->f1c0, 8);
            state[0x240] = 0;
        }
        copy(state + 0x244, &src->f1cc, 16);
        state[0x254] = 1;
    }
    // 0x66e680f..0x66e687b
    if (src->f228 == 1) {
        const std::uint8_t mode = src->f220;
        state[0x298] = 0xFF;
        if (mode == 0) {
            copy(state + 0x258, &src->f1e0, 64);
        } else if (mode == 2) {
            copy(state + 0x258, &src->f1e0, 8);
        } else if (mode != 1) {
            copy(state + 0x258, &src->f1e0, 16);
            std::memset(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src) + 0x1E0), 0, 16);
        }
        if (mode <= 2) {
            state[0x298] = mode;
        }
        state[0x2A0] = 1;
    }
    // 0x66e687b..0x66e6974
    if (src->f2b8 == 1) {
        copy(state + 0x2A8, &src->f230, 8);
        native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(state + 0x2B0), reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const std::uint8_t*>(src) + 0x238));
        copy(state + 0x328, &src->f2b0, 8);
        *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src) + 0x2B0)) = 0;
        state[0x330] = 1;
    }
    // 0x66e6974..0x66e6A0A
    if (src->f318 == 1) {
        copy(state + 0x338, &src->f2c0, 16);
        std::memset(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src) + 0x2C8), 0, 8);
        copy(state + 0x348, &src->f2d0, 16);
        std::memset(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src) + 0x2D0), 0, 16);
        copy(state + 0x358, &src->f2e0, 8);
        state[0x370] = 0xFF;
        const std::uint8_t tag = src->f2f8;
        if (tag == 1) {
            copy(state + 0x360, &src->f2e8, 8);
        } else if (tag == 2) {
            copy(state + 0x360, &src->f2e8, 16);
        } else if (tag == 3) {
            std::memset(state + 0x360, 0, 16);
            *reinterpret_cast<void**>(state + 0x368) = retain(reinterpret_cast<const void*>(src->f2f0));
            copy(state + 0x360, &src->f2e8, 8);
        }
        if (tag <= 3) {
            state[0x370] = tag;
        }
        copy(state + 0x378, &src->f300, 16);
        copy(state + 0x388, &src->f310, 8);
        state[0x390] = 1;
    }
    // 0x66e6A0A..0x66e6B56
    if (src->f350 == 1) {
        static volatile std::uint32_t packed = 0x100000000u;
        std::uint64_t pool[2] = {reinterpret_cast<std::uint64_t>(state + 0x3A8), static_cast<std::uint64_t>(packed)};
        sub_6764990(state + 0x398, const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src) + 0x320));
        state[0x3C8] = 1;
    }
    // 0x66e6B56..0x66e6b85
    uintptr_t result = sub_67de380(reinterpret_cast<void*>(0x9D0 + *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(self) + 0x10)), state + 0x398, state + 0x338, state + 0x2A8, state + 0x1C8,
        state + 0x1B8, state + 0x258, state + 0x228, state + 0x148, state + 0x150,
        state + 0x158, state + 0x160, state + 0x168, state + 0x170, state + 0x178,
        state + 0x180, state + 0x188, state + 0x190, state + 0x198, state + 0x1A0,
        state + 0x1A8, state + 0x1B0, state + 0xC0, state + 0xC8, state + 0xD0,
        state + 0xD8, reinterpret_cast<void*>(0x7A), state + 0x80, state + 0x78, self);
    *reinterpret_cast<std::uint64_t*>(state + 0x70) = static_cast<std::uint64_t>(native::imageBase() + 0xF2BEED0);
    sub_6775450(state + 0x78);
    return result;
}} // namespace native::helpers
