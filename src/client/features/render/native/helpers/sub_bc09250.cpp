// LIFT 0xbc09250 size 0x11b 1.26.62.01 sub_bc09250
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc09250.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"

namespace native::helpers {

LIFT_FN(sub_bc09250, "sub_bc09250", 0xbc09250, sub_bc09250, nullptr);

// The offset of every field used below is fixed by the offsetof static_assert
// checks that live in sub_bc09250.h.

// Boundary callees declared with the arguments the listing sets up.
extern "C" void sub_42a4c0(void* vector, void* end, void** value_slot);
extern "C" void sub_9bc830(std::size_t size);

using AllocateFn = void* (*)(void* allocator, std::size_t size);
using DestructorFn = void (*)(void* object, std::uint32_t flags);
using GrowSecondFn = void (*)(void* vector, void* end, void* value, void* object, void** value_slot);
using FinishFn = void (*)(void* owner68, void* value_slot, void* record);

void* sub_bc09250(void* self, void* /* unused second ABI argument */, void* value) {
    auto* owner = static_cast<sub_bc09250_rcx*>(self);

    void* object = nullptr;   // rdi: the newly allocated object
    void* temp = nullptr;     // [rbp-0x18]: temporary pointer slot

    // 0xbc09250..0xbc09292: allocate 0x10 bytes through allocator vtable slot 1.
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtable = *static_cast<void***>(allocator);
        AllocateFn allocate = reinterpret_cast<AllocateFn>(vtable[1]);
        object = allocate(allocator, 0x10);
        if (object == nullptr) {
            // 0xbc0935c..0xbc0936b: allocation-failure path. The helper does not return;
            // if it did the exe jumps back to 0xbc09292 with rdi still null.
            sub_9bc830(0x10);
        }
    }

    // 0xbc09292..0xbc092b1: install vtable, copy value+0 into the object, publish temp,
    // then compare the first container's end against its capacity.
    *reinterpret_cast<void**>(object) = reinterpret_cast<void*>(native::imageBase() + 0xF43EF30);
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(object) + 8) = *reinterpret_cast<void**>(value);
    temp = object;
    void* first_end = owner->f28;

    if (first_end == owner->f30) {
        // 0xbc092bb..0xbc092e3: slow push into the first container, then destroy the
        // temporary slot if the helper left it set.
        sub_42a4c0(&owner->f20, first_end, &temp);
        if (temp != nullptr) {
            void** object_vtable = *static_cast<void***>(temp);
            DestructorFn destroy = reinterpret_cast<DestructorFn>(object_vtable[0]);
            destroy(temp, 1);
        }
    } else {
        // 0xbc092b1..0xbc092bb: fast push of the object pointer.
        *static_cast<void**>(first_end) = object;
        owner->f28 = static_cast<std::uint8_t*>(first_end) + 8;
    }

    // 0xbc092e3..0xbc092f5: second container, element size 0x50.
    void* second_begin = reinterpret_cast<void*>(owner->f38);
    void* second_end = reinterpret_cast<void*>(owner->f40);
    void* value50 = owner->f50;

    if (second_end == owner->f48) {
        // 0xbc0930e..0xbc09326: grow/emplace through the lifted helper.
        GrowSecondFn grow = reinterpret_cast<GrowSecondFn>(sub_567a0e0);
        grow(&owner->f38, second_end, value50, object, &temp);
    } else {
        // 0xbc092f5..0xbc0930e: write the new element in place.
        *static_cast<void**>(second_end) = value50;
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(second_end) + 8) = object;
        *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(second_end) + 0x40) = 0;
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(second_end) + 0x48) = 0xFFFFFFFFu;
        owner->f40 = reinterpret_cast<std::uint64_t>(static_cast<std::uint8_t*>(second_end) + 0x50);
    }

    // 0xbc09326..0xbc0935c: build the finish record and run the final call, then return
    // the allocated object.
    std::uintptr_t distance = static_cast<std::uint8_t*>(second_end) - static_cast<std::uint8_t*>(second_begin);
    std::uint32_t folded = static_cast<std::uint32_t>(distance >> 4) * 0xCCCCCCCDu;

    struct FinishRecord {
        void* f0;
        std::uint32_t f8;
    };
    FinishRecord record{object, folded};

    FinishFn finish = reinterpret_cast<FinishFn>(sub_567a7b0);
    finish(static_cast<std::uint8_t*>(self) + 0x68, &temp, &record);

    return object;
}

} // namespace native::helpers