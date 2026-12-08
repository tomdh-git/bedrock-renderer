// LIFT 0x12b5f0 size 0x1cd 1.26.62.01 sub_12b5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12b5f0.h"

// Layout checks: offsetof static_asserts for sub_12b5f0_rcx are in sub_12b5f0.h.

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
    auto* begin = self->begin;
    auto* end = self->end;
    auto* capacityEnd = self->capacityEnd;

    const std::uintptr_t beginAddr = reinterpret_cast<std::uintptr_t>(begin);
    const std::uint64_t oldSize = (reinterpret_cast<std::uintptr_t>(end) - beginAddr) / 4;
    const std::uint64_t oldCapacity = (reinterpret_cast<std::uintptr_t>(capacityEnd) - beginAddr) / 4;
    const std::uint64_t required = oldSize + 1;
    const std::uint64_t half = oldCapacity >> 1;
    constexpr std::uint64_t max = 0x3FFFFFFFFFFFFFFFULL;
    std::uint64_t newCapacity = half + oldCapacity;
    if (newCapacity <= required) newCapacity = required;
    if (oldCapacity > max - half) newCapacity = max;
    auto fatal = []() {
        using FailFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        reinterpret_cast<FailFn>(native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
        __debugbreak();
    };
    if ((newCapacity >> 62) != 0) {
        sub_75740();
        fatal();
    }

    const std::uint64_t byteCount = newCapacity * 4;
    void* newStorage = nullptr;
    void* allocatorObject = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocatorObject);
    using AllocFn = void*(__fastcall*)(void*, std::uint64_t);
    AllocFn allocatorAlloc = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8));

    if (newCapacity != 0) {
        if (newCapacity >= 0x400) {
            if (newCapacity >= 0x3FFFFFFFFFFFFFF7ULL) {
                sub_75740();
                fatal();
            }
            const std::uint64_t request = byteCount + 0x27;
            void* raw = allocatorAlloc(allocatorObject, request);
            if (raw == nullptr) raw = sub_9bc830(request);
            const std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~std::uintptr_t(0x1f);
            *reinterpret_cast<void**>(aligned - 8) = raw;
            newStorage = reinterpret_cast<void*>(aligned);
        } else {
            newStorage = allocatorAlloc(allocatorObject, byteCount);
            if (newStorage == nullptr) newStorage = sub_9bc830(byteCount);
        }
    }

    const std::uintptr_t positionDelta = reinterpret_cast<std::uint8_t*>(position) - reinterpret_cast<std::uint8_t*>(begin);
    auto* inserted = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(newStorage) + positionDelta);
    *inserted = *value;

    if (position != end) {
        sub_eec6de0(newStorage, begin, positionDelta);
        const std::uintptr_t tailBytes = reinterpret_cast<std::uint8_t*>(end) - reinterpret_cast<std::uint8_t*>(position);
        sub_eec6de0(inserted + 1, position, tailBytes);
    } else {
        const std::uintptr_t totalBytes = reinterpret_cast<std::uint8_t*>(end) - reinterpret_cast<std::uint8_t*>(begin);
        sub_eec6de0(newStorage, begin, totalBytes);
    }

    if (begin != nullptr) {
        const std::uint64_t oldBytes = reinterpret_cast<std::uintptr_t>(capacityEnd) - beginAddr;
        void* allocation = begin;
        std::uint64_t freeSize = oldBytes;
        if (oldBytes >= 0x1000) {
            void* originalAlloc = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(begin) - 8);
            const std::uintptr_t overhead = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(begin) - 8) - reinterpret_cast<std::uintptr_t>(originalAlloc);
            if (overhead >= 0x20) {
                fatal();
            }
            freeSize = oldBytes + 0x27;
            allocation = originalAlloc;
        }
        sub_e935700(allocation, freeSize, nullptr, nullptr);
    }

    self->begin = reinterpret_cast<std::uint32_t*>(newStorage);
    self->end = reinterpret_cast<std::uint32_t*>(newStorage) + oldSize + 1;
    self->capacityEnd = reinterpret_cast<std::uint32_t*>(newStorage) + newCapacity;
    return inserted;
}

LIFT_FN(sub_12b5f0, "sub_12b5f0", 0x12b5f0, sub_12b5f0, nullptr);

} // namespace native::helpers