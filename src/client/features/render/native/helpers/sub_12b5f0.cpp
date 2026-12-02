// LIFT 0x12b5f0 size 0x1cd 1.26.62.01 sub_12b5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12b5f0.h"

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0x12b5f0, 0x12b7bd).
#if 0
0x12b69b  call qword ptr [0xF99FFA0]
0x12b6cc  call qword ptr [0xF99FFA0]
0x12b6dd  call 0x9BC830
0x12b70a  call 0xEEC6DE0
0x12b72a  call 0xEEC6DE0
0x12b75f  call 0xE935700
0x12b791  call 0x9BC830
0x12b79e  call 0x75740
0x12b7b6  call qword ptr [0xF9A8C78]
#endif

std::uint32_t* sub_12b5f0(sub_12b5f0_rcx* self, std::uint32_t* position, const std::uint32_t* value) {
    auto* begin = static_cast<std::uint32_t*>(self->begin);
    auto* end = static_cast<std::uint32_t*>(self->end);
    auto* capacityEnd = static_cast<std::uint32_t*>(self->capacityEnd);
    const std::uint64_t oldSize = (reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin)) / 4;
    const std::uint64_t oldCapacity = (reinterpret_cast<std::uintptr_t>(capacityEnd) - reinterpret_cast<std::uintptr_t>(begin)) / 4;
    const std::uint64_t required = oldSize + 1;
    const std::uint64_t half = oldCapacity >> 1;
    constexpr std::uint64_t max = 0x3FFFFFFFFFFFFFFFULL;
    std::uint64_t newCapacity = half + oldCapacity;
    if (newCapacity <= required) newCapacity = required;
    if (oldCapacity > max - half) newCapacity = max;
    if ((newCapacity >> 62) != 0) sub_75740();

    const std::uint64_t byteCount = newCapacity * 4;
    void* newStorage = nullptr;
    if (newCapacity != 0) {
        if (newCapacity >= 0x3FFFFFFFFFFFFFF7ULL) sub_75740();
        void* allocatorObject = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void* allocatorTable = *reinterpret_cast<void**>(allocatorObject);
        using AllocFn = void*(__fastcall*)(void*, std::uint64_t);
        auto allocator = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(allocatorTable) + 8);
        if (newCapacity >= 0x400) {
            const std::uint64_t request = byteCount + 0x27;
            newStorage = allocator(allocatorObject, request);
            if (newStorage == nullptr) {
                newStorage = sub_9bc830(request);
                const auto aligned = (reinterpret_cast<std::uintptr_t>(newStorage) + 0x27) & ~std::uintptr_t(0x1f);
                *reinterpret_cast<void**>(aligned - 8) = newStorage;
                newStorage = reinterpret_cast<void*>(aligned);
            } else {
                const auto aligned = (reinterpret_cast<std::uintptr_t>(newStorage) + 0x27) & ~std::uintptr_t(0x1f);
                *reinterpret_cast<void**>(aligned - 8) = newStorage;
                newStorage = reinterpret_cast<void*>(aligned);
            }
        } else {
            newStorage = allocator(allocatorObject, byteCount);
            if (newStorage == nullptr) newStorage = sub_9bc830(byteCount);
        }
    }

    auto* inserted = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(newStorage) +
        (reinterpret_cast<std::uintptr_t>(position) - reinterpret_cast<std::uintptr_t>(begin)));
    *inserted = *value;
    if (position != end) {
        sub_eec6de0(newStorage, begin, reinterpret_cast<std::uintptr_t>(position) - reinterpret_cast<std::uintptr_t>(begin));
        sub_eec6de0(inserted + 1, position, reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(position));
    } else {
        sub_eec6de0(newStorage, begin, reinterpret_cast<std::uintptr_t>(position) - reinterpret_cast<std::uintptr_t>(begin));
    }

    if (begin != nullptr) {
        std::uint64_t oldBytes = reinterpret_cast<std::uintptr_t>(capacityEnd) - reinterpret_cast<std::uintptr_t>(begin);
        void* allocation = begin;
        if (oldBytes >= 0x1000) {
            allocation = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(begin) - 8);
            const auto overhead = reinterpret_cast<std::uintptr_t>(begin) - 8 - reinterpret_cast<std::uintptr_t>(allocation);
            if (overhead >= 0x20) {
                using FailFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
                auto fail = *reinterpret_cast<FailFn*>(native::imageBase() + 0xF9A8C78);
                fail(0, 0, 0, 0);
                __debugbreak();
            }
            oldBytes += 0x27;
        }
        sub_e935700(allocation, oldBytes, nullptr, nullptr);
    }
    self->begin = reinterpret_cast<std::uint32_t*>(newStorage);
    self->end = reinterpret_cast<std::uint32_t*>(newStorage) + oldSize + 1;
    self->capacityEnd = reinterpret_cast<std::uint32_t*>(newStorage) + newCapacity;
    return inserted;
}

LIFT_FN(sub_12b5f0, "sub_12b5f0", 0x12b5f0, sub_12b5f0, nullptr);

} // namespace native::helpers
