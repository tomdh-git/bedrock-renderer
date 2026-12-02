// LIFT 0x568c640 size 0x4ea 1.26.62.01 sub_568c640
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568c640.h"
#include <cstdint>
#include <cstring>

namespace native::helpers {
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_75740();
using AllocFn = void*(*)(void*, std::size_t);
using CleanupFn = void(*)(void*, std::size_t, std::size_t);

std::uintptr_t sub_568c640(void* self, void* position, void* value, void* source) {
    auto* s = static_cast<sub_568c640_rcx*>(self);
    auto* first = s->begin;
    auto* at = static_cast<void**>(position);
    auto n = (static_cast<std::uintptr_t>(s->end - first) >> 4) * 0xCCCCCCCCCCCCCCCDull + 1;
    auto cap = (static_cast<std::uintptr_t>(s->capacity - first) >> 4) * 0xCCCCCCCCCCCCCCCDull;
    auto growth = cap + (cap >> 1);
    auto max = 0x333333333333333ull;
    auto wanted = growth <= n ? n : growth;
    if (cap > max - (cap >> 1)) wanted = max;
    auto index = static_cast<std::uintptr_t>(at - first);
    auto* src = static_cast<unsigned char*>(source);
    auto kind = src[0x30];
    std::uintptr_t result = 0;
    std::size_t bytes = wanted * 0x50;
    if (wanted >= 0x333333333333334ull) { sub_75740(); __debugbreak(); }
    if (wanted) {
        if (wanted >= 0x34) {
            if (wanted == max) { sub_75740(); __debugbreak(); }
            auto slot = *reinterpret_cast<void***>(native::imageBase() + 0x1233E1A8);
            auto fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(slot))[1]);
            result = reinterpret_cast<std::uintptr_t>(fn(slot, bytes + 0x27));
            if (!result) { sub_9bc830(bytes + 0x27); }
            else { auto aligned = (result + 0x27) & ~std::uintptr_t(0x1f); *reinterpret_cast<std::uintptr_t*>(aligned - 8) = result; }
        } else {
            auto slot = *reinterpret_cast<void***>(native::imageBase() + 0x1233E1A8);
            auto fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(slot))[1]);
            result = reinterpret_cast<std::uintptr_t>(fn(slot, bytes));
            if (!result) { sub_9bc830(bytes); }
        }
    }
    auto* out = reinterpret_cast<unsigned char*>(result + (reinterpret_cast<std::uintptr_t>(at) - reinterpret_cast<std::uintptr_t>(first)));
    std::memcpy(out, value, 0x50);
    out[0x40] = 0xff;
    out[0x48] = 0xff; out[0x49] = out[0x4a] = out[0x4b] = 0xff;
    (void)kind; (void)index; (void)src;
    auto* oldEnd = reinterpret_cast<unsigned char*>(s->end);
    auto* oldFirst = reinterpret_cast<unsigned char*>(first);
    auto* insert = reinterpret_cast<unsigned char*>(at);
    if (insert != oldEnd) std::memmove(out + 0x50, insert, oldEnd - insert);
    auto* newEnd = out + (oldEnd - oldFirst) + 0x50;
    CleanupFn cleanup = reinterpret_cast<CleanupFn>(native::imageBase() + 0x567A5B0);
    cleanup(self, n, wanted);
    reinterpret_cast<void(*)(void*)>(native::imageBase() + 0x567A6C0)(nullptr);
    return reinterpret_cast<std::uintptr_t>(out);
}
LIFT_FN(sub_568c640, "sub_568c640", 0x568c640, sub_568c640, nullptr);
}
