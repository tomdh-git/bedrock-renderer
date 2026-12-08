// LIFT 0x568cbe0 size 0x17f 1.26.62.01 sub_568cbe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568cbe0.h"
#include <cstring>

namespace native::helpers {
StringObj* sub_568cbe0(StringObj* destination, const SrcStringObj* source) {
    // 0x568CBED..0x568CC05
    if (destination->size != 0) {
        sub_78ed0();
        __assume(0);
    }
    const std::int64_t length = source->size;
    if (length == 0) {
        sub_78ed0();
        __assume(0);
    }
    StringObj temporary;
    temporary.f0[0] = nullptr;
    temporary.f0[1] = nullptr;
    if (length < 0) {
        sub_75720();
        __assume(0);
    }
    const void* const data = source->data;
    const std::uint64_t count = static_cast<std::uint64_t>(length);

    void* storage;
    std::uint64_t capacity;
    if (count < 0x10) {
        // 0x568CC19..0x568CC2A
        storage = temporary.inline_buf;
        capacity = 0xF;
    } else {
        // 0x568CC2C..0x568CC9A
        const std::uint64_t wanted = count | 0xF;
        capacity = wanted >= 0x17 ? wanted : 0x16;
        AllocatorObject* const allocator = static_cast<AllocatorObject*>(
            native::gameData<void*>(0x1233E1A8));
        void** const table = allocator->table;
        MallocFn const allocate = reinterpret_cast<MallocFn>(table[1]);
        if (wanted < 0xFFF) {
            const std::uint64_t bytes = capacity + 1;
            void* const block = allocate(allocator, bytes);
            if (block == nullptr) {
                sub_9bc830(reinterpret_cast<void*>(bytes));
                __assume(0);
            }
            storage = block;
        } else {
            const std::uint64_t bytes = capacity + 0x28;
            void* const block = allocate(allocator, bytes);
            if (block == nullptr) {
                sub_9bc830(reinterpret_cast<void*>(bytes));
                __assume(0);
            }
            const std::uintptr_t aligned =
                (reinterpret_cast<std::uintptr_t>(block) + 0x27) & ~std::uintptr_t(0x1F);
            storage = reinterpret_cast<void*>(aligned);
            *reinterpret_cast<void**>(aligned - 8) = block;
        }
        temporary.f0[0] = storage;
    }

    // 0x568CC9F..0x568CCB7
    temporary.size = count;
    temporary.capacity = capacity;
    sub_eec6ec0(storage, data, count);
    static_cast<char*>(storage)[count] = '\0';

    // 0x568CCBC..0x568CCF1
    const std::uint64_t old_capacity = destination->capacity;
    if (old_capacity >= 0x10) {
        void* old_block = destination->heap;
        std::uint64_t old_bytes = old_capacity + 1;
        if (old_bytes >= 0x1000) {
            void* const original = *reinterpret_cast<void**>(
                reinterpret_cast<std::uintptr_t>(old_block) - 8);
            const std::uintptr_t offset =
                reinterpret_cast<std::uintptr_t>(old_block) - 8 -
                reinterpret_cast<std::uintptr_t>(original);
            if (offset >= 0x20) {
                // 0x568CD45..0x568CD5E
                TerminateFn const terminate = native::gameData<TerminateFn>(0xF9A8C78);
                terminate(nullptr, nullptr, nullptr, nullptr, 0);
                __assume(0);
            }
            old_bytes = old_capacity + 0x28;
            old_block = original;
        }
        sub_e935700(old_block, old_bytes);
    }

    // 0x568CCF6..0x568CD17
    destination->size = temporary.size;
    destination->capacity = temporary.capacity;
    std::memcpy(destination->inline_buf, temporary.inline_buf, sizeof(temporary.inline_buf));
    return destination;
}
LIFT_FN(sub_568cbe0, "sub_568cbe0", 0x568cbe0, sub_568cbe0, nullptr);
static_assert(offsetof(StringObj, size) == 0x10);
static_assert(offsetof(StringObj, capacity) == 0x18);
static_assert(offsetof(SrcStringObj, size) == 0x8);
}
