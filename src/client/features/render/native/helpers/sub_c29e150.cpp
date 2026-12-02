// LIFT 0xc29e150 size 0x3a8 1.26.62.01 sub_c29e150
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29e150.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include <cstddef>
#include <cstdint>

namespace native::helpers {
LIFT_FN(sub_c29e150, "sub_c29e150", 0xc29e150, sub_c29e150, nullptr);

#if 0
0xc29e1e1  call qword ptr [0xF99FFA0]
0xc29e259  call qword ptr [0xF99FFA0]
0xc29e26f  call qword ptr [0xF99FFA0]
0xc29e2eb  call qword ptr [0xF99FFA0]
0xc29e353  call 0xABD50
0xc29e365  call 0x5F6920
0xc29e385  call qword ptr [0xF99FFA0]
0xc29e3a7  call qword ptr [0xF99FFA0]
0xc29e3bd  call qword ptr [0xF99FFA0]
0xc29e3df  call qword ptr [0xF99FFA0]
0xc29e3f5  call qword ptr [0xF99FFA0]
0xc29e413  call qword ptr [0xF99FFA0]
0xc29e429  call qword ptr [0xF99FFA0]
0xc29e443  call qword ptr [0xF99FFA0]
0xc29e459  call qword ptr [0xF99FFA0]
0xc29e477  call qword ptr [0xF99FFA0]
0xc29e48d  call qword ptr [0xF99FFA0]
0xc29e4ab  call qword ptr [0xF99FFA0]
0xc29e4c1  call qword ptr [0xF99FFA0]
0xc29e4dd  call 0x9BC830
0xc29e4ed  call 0x9BC830
#endif

// static_assert layout checks are also present in the header.
static_assert(offsetof(sub_c29e150_rbp, saved_resource) == 0x58);
using SlotCall = void (*)(void*);
static void invoke_loaded_target(void* target, void* arg) {
    reinterpret_cast<SlotCall>(target)(arg);
}
static void release_object(void* object) {
    if (!object) return;
    auto* count = reinterpret_cast<volatile std::uint32_t*>(static_cast<std::uintptr_t>(reinterpret_cast<std::uintptr_t>(object) + 8));
    if (--(*count) != 0) return;
    void* vt = *reinterpret_cast<void**>(object);
    void* target = *reinterpret_cast<void**>(vt);
    invoke_loaded_target(target, object);
    auto* weak = reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(object) + 0xC);
    if (--(*weak) != 0) return;
    target = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 8);
    invoke_loaded_target(target, object);
}

uintptr_t sub_c29e150(void* self, void* a1, void* a3) {
    auto* src = static_cast<sub_c29e150_rdx*>(a1);
    void* resource = static_cast<sub_c29e150_rcx*>(self)->render_context;
    void* object = src->managed_object;
    void* saved_vtable = src->vtable;
    void* saved_object = nullptr;
    void* saved_resource = nullptr;
    if (object) {
        ++*reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(object) + 8);
        saved_object = object;
        ++*reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(object) + 8);
        saved_resource = object;
    }

    void* allocator = native::gameData<void*>(0x1233E1A8);
    auto** allocator_vtable = *reinterpret_cast<void***>(allocator);
    using Allocate = void* (*)(void*, std::uint32_t);
    void* allocation_target = allocator_vtable[1];
    void* block = reinterpret_cast<Allocate>(allocation_target)(allocator, 0x18);
    if (!block) { sub_9bc830(0x18); block = reinterpret_cast<Allocate>(allocation_target)(allocator, 0x18); }
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(block) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(block) = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490);
    void* data = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(block) + 0x10);
    *reinterpret_cast<std::uint32_t*>(data) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(data) + 4) = 0;
    ++*reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(block) + 8);
    auto* count = reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(block) + 8);
    if (--(*count) == 0) {
        void* vt = *reinterpret_cast<void**>(block);
        invoke_loaded_target(*reinterpret_cast<void**>(vt), block);
        auto* weak = reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(block) + 0xC);
        if (--(*weak) == 0) invoke_loaded_target(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vt) + 8), block);
    }

    void* second_owner = block;
    ++*reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(second_owner) + 8);
    void* first_owner_copy = second_owner;
    void* managed_copy = saved_resource;
    if (managed_copy) ++*reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<std::uintptr_t>(managed_copy) + 8);
    void* allocator_vtable_ptr = *reinterpret_cast<void**>(allocator);
    void* allocation_target2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocator_vtable_ptr) + 8);
    void* outer = reinterpret_cast<Allocate>(allocation_target2)(allocator, 0x40);
    if (!outer) { sub_9bc830(0x40); outer = reinterpret_cast<Allocate>(allocation_target2)(allocator, 0x40); }
    *reinterpret_cast<void**>(outer) = reinterpret_cast<void*>(native::imageBase() + 0xF47A080);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 8) = resource;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 0x10) = data;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 0x18) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 0x20) = saved_vtable;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 0x28) = managed_copy;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 0x30) = self;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(outer) + 0x38) = a3;
    void* resource_owner = static_cast<sub_c29e150_r14*>(resource)->resource_owner;
    auto result = sub_abd50(resource_owner);
    if (result) {
        std::uint8_t buffer[0x40]{};
        *reinterpret_cast<void**>(buffer + 0x38) = outer;
        sub_5f6920(reinterpret_cast<void*>(result), buffer);
    }
    void* target = *reinterpret_cast<void**>(*reinterpret_cast<void***>(outer) + 0x20);
    reinterpret_cast<void (*)(void*, bool)>(target)(outer, outer != reinterpret_cast<void*>(0));
    release_object(second_owner); // [rbp-8]
    release_object(second_owner); // [rbp+0x38]
    release_object(saved_resource); // [rbp+0x58]
    release_object(saved_object); // [rbp+0x48]
    release_object(first_owner_copy); // [rbp+0x28]
    return 0;
}
} // namespace native::helpers