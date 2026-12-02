// LIFT 0x6639590 size 0x192 1.26.62.01 sub_6639590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639590.h"
#include "client/features/render/native/helpers/sub_e8fc760.h"

#include <cstdint>
#include <cstring>

// Layout is checked by the static_assert declarations in sub_6639590.h.

namespace native::helpers {

extern "C" std::size_t sub_eec7570(const char*);
using FrameBuildFn = void(*)(void*, void*, void*, void*, void*);

void sub_6639590(void* self, const void* frame) {
    auto* object = static_cast<std::uint8_t*>(self);
    auto* frameHandle = *reinterpret_cast<std::uint8_t**>(object + 0x28);
    if (!frameHandle) return;
    if (native::gameData<std::uint32_t>(0x12ADF818) != 0xA) return;
    auto* renderer = *reinterpret_cast<std::uint8_t**>(frameHandle);
    if (!renderer) return;

    auto* frameBytes = static_cast<const std::uint8_t*>(frame);
    const std::uint32_t seed = 0x84222325;
    const std::size_t length = sub_eec7570(reinterpret_cast<const char*>(native::imageBase() + 0x12ADF83C));
    std::uint32_t hash = seed;
    if (length != 0) {
        hash = seed;
        for (std::size_t i = 0; i < length; ++i)
            hash = hash * 0x1B3u ^ *reinterpret_cast<const std::uint8_t*>(native::imageBase() + 0x12ADF83C + i);
    }
    std::uint32_t setting = 0xA;
    const std::uint64_t packed = native::gameData<std::uint64_t>(0x12ADFA58);
    std::uint64_t metadata = 0;
    for (unsigned i = 0; i != 4; ++i)
        metadata |= ((packed >> (i * 16)) & 0xffffu) << (i * 8);
    const std::uint64_t flags = 0x200000;
    const std::uint64_t duration = 0x2540BE400;
    std::uint64_t frameCopy[2];
    std::memcpy(frameCopy, frameBytes, sizeof(frameCopy));
    struct Options { std::uint64_t flags; std::uint64_t duration; } options{flags, duration};
    reinterpret_cast<FrameBuildFn>(sub_e8fc760)(renderer, frameCopy, &setting,
        *reinterpret_cast<void**>(frameHandle + 0x20), &options);
}

LIFT_FN(sub_6639590, "sub_6639590", 0x6639590, sub_6639590, nullptr);

} // namespace native::helpers
