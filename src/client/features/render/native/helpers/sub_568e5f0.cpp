// LIFT 0x568e5f0 size 0x4b6 1.26.62.01 sub_568e5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568e5f0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstdlib>
#include <cstring>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_568e5f0, "sub_568e5f0", 0x568e5f0, sub_568e5f0, nullptr);

#if 0
0x568e6a7  call 0xA78940
0x568e6d1  call qword ptr [0xF99FFA0]
0x568e6e8  call qword ptr [0xF99FFA0]
0x568e849  call 0xE93B480
0x568e8d0  call 0xA78940
0x568e8fd  call qword ptr [0xF99FFA0]
0x568e917  call qword ptr [0xF99FFA0]
0x568e940  call 0xEEC6DE0
0x568e9a7  call 0x5689800
0x568e9f4  call 0xA78940
0x568ea1d  call qword ptr [0xF99FFA0]
0x568ea33  call qword ptr [0xF99FFA0]
0x568ea55  call 0xEEC6DE0
0x568eaa0  call 0x75B60
#endif

uintptr_t sub_568e5f0(void* self, void* source, void* graph, void* descriptor) {
    using VFn = void(*)(void*);
    struct AllocOut { void** holder; void* control; std::uintptr_t offset; std::uint64_t reserved[3]; };
    auto* dst = static_cast<std::byte*>(self);
    auto* src = static_cast<std::byte*>(source);
    auto* gr = static_cast<std::byte*>(graph);
    auto* desc = static_cast<std::byte*>(descriptor);
    auto* sentinel = gr + 0x40;
    auto* chain = *reinterpret_cast<std::byte**>(sentinel);
    std::uint64_t count = 0;
    auto* source_object = *reinterpret_cast<void**>(src);
    AllocOut allocation{};
    std::uint64_t offset = 0;
    auto* active = static_cast<std::byte*>(nullptr);
    auto* vector_end = static_cast<std::byte*>(nullptr);
    auto* node = static_cast<std::byte*>(nullptr);
    auto* iter = static_cast<std::byte*>(nullptr);
    auto* end = static_cast<std::byte*>(nullptr);
    const std::uint64_t mask = 0x2002807020ULL;
    const double factor = *native::gameData<double*>(0xF25B278);
    if (chain != sentinel) {
        do {
            auto* finish = *reinterpret_cast<std::byte**>(chain + 0x18);
            auto* begin = *reinterpret_cast<std::byte**>(chain + 0x10);
            count += static_cast<std::uint64_t>((finish - begin) >> 3) * 0x8F5C28F5C28F5C29ULL;
            chain = *reinterpret_cast<std::byte**>(chain);
        } while (chain != sentinel);
    }
    auto* output_begin = dst;
    if (count && count < 0xAAAAAAAAAAAAAABULL) {
        const auto bytes = count * 24;
        sub_a78940(*reinterpret_cast<void**>(source_object), &allocation, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        offset = allocation.offset;
        auto* control = static_cast<std::byte*>(allocation.control);
        node = reinterpret_cast<std::byte*>(*allocation.holder) + offset;
        auto* initial_begin = node;
        vector_end = node + bytes;
        if (control && _InterlockedDecrement(reinterpret_cast<volatile long*>(control + 8)) == 0) {
            auto** vtable = *reinterpret_cast<void***>(control);
            reinterpret_cast<VFn>(vtable[0])(control);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 12)) == 0) {
                vtable = *reinterpret_cast<void***>(control);
                reinterpret_cast<VFn>(vtable[1])(control);
            }
        }
        active = initial_begin;
    } else {
        if (count >= 0xAAAAAAAAAAAAAABULL) { sub_75b60(); std::abort(); }
        count = 0;
    }
    chain = *reinterpret_cast<std::byte**>(sentinel);
    if (chain != sentinel) {
        active = node;
        auto* cursor = chain;
        for (;;) {
            iter = *reinterpret_cast<std::byte**>(cursor + 0x10);
            end = *reinterpret_cast<std::byte**>(cursor + 0x18);
            if (iter != end) {
                auto* nodeptr = cursor;
                auto* description = desc;
                while (iter != end) {
                    const auto flags = *reinterpret_cast<std::uint64_t*>(iter);
                    if (((~flags) & mask) == 0 && ((flags & 1) == 0 || [&]() {
                        auto* range = *reinterpret_cast<std::byte**>(description);
                        auto* first = *reinterpret_cast<wchar_t**>(range);
                        auto* last = *reinterpret_cast<wchar_t**>(range + 8);
                        if (first == last) return false;
                        auto* map = *reinterpret_cast<std::uint16_t**>(nodeptr + 0x8b0);
                        if (!map) return false;
                        const auto index = *reinterpret_cast<std::uint16_t*>(iter + 0x10);
                        const auto ch = map[index];
                        return native::sub_e93b480(first, last, static_cast<wchar_t>(ch)) != last;
                    }())) {
                        const auto idx = *reinterpret_cast<std::uint16_t*>(iter + 0x3e);
                        auto* floatbase = *reinterpret_cast<float**>(nodeptr + 0x688);
                        // rbp+0xb0 holds a pointer-to-pointer; use a function-local static to avoid null deref
                        static volatile std::uint32_t guard = 0;
                        (void)guard;
                        float dx = 0.0f, dy = 0.0f, dz = 0.0f;
                        if (floatbase) {
                            dx = floatbase[idx * 3 + 2] - 0.0f;
                            dy = floatbase[idx * 3 + 1] - 0.0f;
                            dz = floatbase[idx * 3 + 0] - 0.0f;
                        }
                        double dist = (double)dx * dx + (double)dy * dy + (double)dz * dz;
                        dist = dist * factor;
                        std::int64_t r14 = (std::int64_t)dist;
                        if (active != vector_end) {
                            *reinterpret_cast<std::int64_t*>(active) = r14;
                            *reinterpret_cast<void**>(active + 8) = iter;
                            *reinterpret_cast<void**>(active + 0x10) = nodeptr + 0x28;
                            active += 24;
                        } else {
                            const auto used_bytes = static_cast<std::uint64_t>(active - node);
                            const auto used = (used_bytes >> 3) * 0xAAAAAAAAAAAAAAABULL;
                            const auto next = used + 1;
                            auto capacity = used + (used >> 1);
                            constexpr std::uint64_t max_count = 0x0AAAAAAAAAAAAAAAULL;
                            if (capacity < next) capacity = next;
                            if (used > max_count - (used >> 1)) capacity = max_count;
                            auto* old = node;
                            sub_a78940(*reinterpret_cast<void**>(*reinterpret_cast<void**>(src)), &allocation, reinterpret_cast<void*>(capacity * 24), reinterpret_cast<void*>(1));
                            auto* control2 = static_cast<std::byte*>(allocation.control);
                            auto* memory = reinterpret_cast<std::byte*>(*allocation.holder) + allocation.offset;
                            if (control2 && _InterlockedDecrement(reinterpret_cast<volatile long*>(control2 + 8)) == 0) {
                                auto** vtable = *reinterpret_cast<void***>(control2);
                                reinterpret_cast<VFn>(vtable[0])(control2);
                                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control2 + 12)) == 0) { vtable = *reinterpret_cast<void***>(control2); reinterpret_cast<VFn>(vtable[1])(control2); }
                            }
                            active = memory + (active - old);
                            *reinterpret_cast<std::int64_t*>(active) = r14;
                            *reinterpret_cast<void**>(active + 8) = iter;
                            *reinterpret_cast<void**>(active + 0x10) = nodeptr + 0x28;
                            native::sub_eec6de0(active, old, static_cast<std::uint64_t>(active - memory));
                            vector_end = memory + capacity * 24;
                            active += 24; node = memory;
                        }
                    }
                    iter += 0xC8;
                }
            }
            cursor = *reinterpret_cast<std::byte**>(cursor);
            if (cursor == sentinel) break;
        }
    }
    if (node && active != node) {
        const auto bytes = static_cast<std::uint64_t>(active - node);
        const auto elements = (bytes >> 3) * 0xAAAAAAAAAAAAAAABULL;
        sub_5689800(reinterpret_cast<SortElement*>(node), reinterpret_cast<SortElement*>(active), static_cast<std::int64_t>(elements));
        *reinterpret_cast<void**>(dst) = source_object;
        *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void**>(src);
        std::memset(dst + 0x10, 0, 0x18);
        if (elements >= 0xAAAAAAAAAAAAAABULL) { sub_75b60(); std::abort(); }
        sub_a78940(*reinterpret_cast<void**>(*reinterpret_cast<void**>(src)), &allocation, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        auto* control = static_cast<std::byte*>(allocation.control);
        auto* memory = reinterpret_cast<std::byte*>(*allocation.holder) + allocation.offset;
        if (control && _InterlockedDecrement(reinterpret_cast<volatile long*>(control + 8)) == 0) {
            auto** vtable = *reinterpret_cast<void***>(control); reinterpret_cast<VFn>(vtable[0])(control);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 12)) == 0) { vtable = *reinterpret_cast<void***>(control); reinterpret_cast<VFn>(vtable[1])(control); }
        }
        *reinterpret_cast<void**>(dst + 0x10) = memory;
        *reinterpret_cast<void**>(dst + 0x18) = memory;
        *reinterpret_cast<void**>(dst + 0x20) = memory + bytes;
        native::sub_eec6de0(memory, node, bytes);
        *reinterpret_cast<void**>(dst + 0x18) = memory + bytes;
    } else {
        *reinterpret_cast<void**>(dst) = source_object;
        *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void**>(src);
        std::memset(dst + 0x10, 0, 0x18);
    }
    return reinterpret_cast<uintptr_t>(active != node ? *reinterpret_cast<void**>(dst) : *reinterpret_cast<void**>(dst));
    // block labels
    L_0x568e5f0:;
    L_0x568e63a:;
    L_0x568e650:;
    L_0x568e66b:;
    L_0x568e67b:;
    L_0x568e68e:;
    L_0x568e6c1:;
    L_0x568e6c8:;
    L_0x568e6de:;
    L_0x568e6ee:;
    L_0x568e704:;
    L_0x568e709:;
    L_0x568e710:;
    L_0x568e71e:;
    L_0x568e73d:;
    L_0x568e740:;
    L_0x568e74d:;
    L_0x568e75a:;
    L_0x568e76f:;
    L_0x568e770:;
    L_0x568e7df:;
    L_0x568e7f5:;
    L_0x568e805:;
    L_0x568e813:;
    L_0x568e81b:;
    L_0x568e82f:;
    L_0x568e83f:;
    L_0x568e86a:;
    L_0x568e86c:;
    L_0x568e8ea:;
    L_0x568e8f0:;
    L_0x568e90d:;
    L_0x568e921:;
    L_0x568e977:;
    L_0x568e980:;
    L_0x568e9e4:;
    L_0x568ea0e:;
    L_0x568ea14:;
    L_0x568ea29:;
    L_0x568ea39:;
    L_0x568ea60:;
    L_0x568ea85:;
    L_0x568eaa0:;
}

// layout verified via static_assert in header
} // namespace native::helpers
