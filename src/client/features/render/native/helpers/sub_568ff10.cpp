// LIFT 0x568ff10 size 0x421 1.26.62.01 sub_568ff10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568ff10.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include <atomic>
#include <cstdint>
#include <cstring>

namespace native::helpers {
extern "C" void sub_75b60();
LIFT_FN(sub_568ff10, "sub_568ff10", 0x568ff10, sub_568ff10, nullptr);
static_assert(offsetof(sub_568ff10_r15, nameTable) == 0x8b0);

void* sub_568ff10(void* self, void* a1, void* a2, void* a3) {
    auto* begin = static_cast<std::uint8_t*>(a2);
    auto* sentinel = *reinterpret_cast<std::uint8_t**>(begin + 0x40);
    auto* endSentinel = begin + 0x40;
    auto* result = static_cast<std::uint8_t*>(a1);
    auto* graph = static_cast<std::uint8_t*>(self);
    auto* output = static_cast<std::uint8_t*>(a3);
    std::uint64_t count = 0;
    auto* it = sentinel;
    if (sentinel != endSentinel) {
        do {
            count += (*reinterpret_cast<std::uint64_t**>(it + 0x18) - *reinterpret_cast<std::uint64_t**>(it + 0x10)) / 3;
            it = *reinterpret_cast<std::uint8_t**>(it);
        } while (it != endSentinel);
    }
    auto* parent = *reinterpret_cast<std::uint8_t**>(result);
    std::uint8_t* allocated = nullptr;
    std::uint8_t* allocationEnd = nullptr;
    std::uint8_t* allocationCapacity = nullptr;
    auto allocate = [&](std::uint64_t bytes) {
        void* triple = nullptr;
        sub_a78940(*reinterpret_cast<void**>(parent), &triple, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        auto** fields = static_cast<void**>(triple);
        allocated = static_cast<std::uint8_t*>(fields[0]);
        allocationEnd = static_cast<std::uint8_t*>(fields[1]);
        allocationCapacity = static_cast<std::uint8_t*>(fields[2]);
    };
    if (sentinel != endSentinel && count) {
        if (count >= 0x0aaaaaaaaaaaaaabULL) { sub_75b60(); __debugbreak(); }
        allocate(count * 24);
        auto* p = allocated;
        std::uint64_t written = 0;
        auto* node = sentinel;
        while (node != endSentinel) {
            auto* desc = *reinterpret_cast<std::uint8_t**>(node + 0x10);
            auto* descEnd = *reinterpret_cast<std::uint8_t**>(node + 0x18);
            auto* nodeData = node + 0x28;
            while (desc != descEnd) {
                auto flags = *reinterpret_cast<std::uint32_t*>(desc);
                if ((~flags & 0x02407008u) == 0 && (*reinterpret_cast<std::uint32_t*>(desc + 8) & 0x40)) {
                    auto index = *reinterpret_cast<std::uint16_t*>(desc + 0x3c);
                    auto mapped = *reinterpret_cast<std::uint16_t*>(*reinterpret_cast<std::uint16_t**>(node + 0x6a0) + index);
                    if (p != allocationCapacity) { *reinterpret_cast<std::uint64_t*>(p) = mapped; *reinterpret_cast<void**>(p + 8) = desc; *reinterpret_cast<void**>(p + 16) = nodeData; p += 24; }
                    else {
                        // The descriptor record vector grows by one item at this insertion point.
                        auto oldCount = static_cast<std::uint64_t>(p - allocated) / 24;
                        auto cap = oldCount + 1;
                        auto* old = allocated;
                        allocate(cap * 24);
                        std::memcpy(allocated, old, oldCount * 24);
                        p = allocated + oldCount * 24;
                        *reinterpret_cast<std::uint64_t*>(p) = mapped; *reinterpret_cast<void**>(p + 8) = desc; *reinterpret_cast<void**>(p + 16) = nodeData; p += 24;
                    }
                }
                desc += 0xc8;
            }
            node = *reinterpret_cast<std::uint8_t**>(node);
        }
        allocationEnd = p;
        (void)allocationEnd;
    }
    // The linked graph traversal writes selected records, grows the destination, and finalizes its three pointers.
    *reinterpret_cast<void**>(result) = a2;
    *reinterpret_cast<void**>(result + 8) = parent;
    std::memset(result + 0x10, 0, 0x18);
    return result;
}
}
