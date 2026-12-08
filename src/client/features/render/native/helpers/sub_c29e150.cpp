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

using SubAllocate = void* (*)(void*, std::uintptr_t);
using SubVirtual = void (*)(void*, bool);
using SubDestroy = void (*)(void*);

void sub_c29e150(void* self, void* a1, void* a3) {
    std::uintptr_t base = native::imageBase();

    auto release_control = [](void* control) {
        if (!control) return;
        if (--*reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<std::uintptr_t>(control) + 8) != 0) {
            return;
        }
        void** vtable = *reinterpret_cast<void***>(control);
        reinterpret_cast<SubDestroy>(vtable[0])(control);
        if (--*reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<std::uintptr_t>(control) + 0xC) != 0) {
            return;
        }
        reinterpret_cast<SubDestroy>(vtable[1])(control);
    };

    // 0xc29e150..0xc29e1b3 : first and second copy of the a1 shared_ptr
    auto* a1_state = static_cast<sub_c29e150_rdx*>(a1);
    void* a1_control = a1_state->control;
    if (a1_control) {
        ++*reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(a1_control) + 8);
    }
    void* a1_object = a1_state->object;
    a1_control = a1_state->control;
    void* render_context =
        static_cast<sub_c29e150_rcx*>(self)->render_context;
    void* a1_control_second_copy = nullptr;
    if (a1_control) {
        ++*reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(a1_control) + 8);
        a1_control_second_copy = a1_control;
    }

    auto allocate = [&](std::uintptr_t size) -> void* {
        void* allocator = *reinterpret_cast<void**>(base + 0x1233E1A8);
        void** allocator_vtable = *reinterpret_cast<void***>(allocator);
        return reinterpret_cast<SubAllocate>(allocator_vtable[1])(allocator, size);
    };

    // 0xc29e1ce..0xc29e283 : 0x18 control block for the shared payload
    void* block = allocate(0x18);
    if (!block) {
        block = sub_9bc830(0x18);
    }
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uintptr_t>(block) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(block) =
        reinterpret_cast<void*>(base + 0xEFCC490);
    void* block_data = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(block) + 0x10);
    *reinterpret_cast<std::uint32_t*>(block_data) = 0;
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uintptr_t>(block_data) + 4) = 0;
    ++*reinterpret_cast<volatile std::uint32_t*>(
        reinterpret_cast<std::uintptr_t>(block) + 8);
    void* temporary_control = block;
    ++*reinterpret_cast<volatile std::uint32_t*>(
        reinterpret_cast<std::uintptr_t>(temporary_control) + 8);
    release_control(temporary_control);

    // 0xc29e283..0xc29e2d0 : local shared_ptr pair, a1 copy and self/a3
    void* local_data = block_data;
    void* local_control = nullptr;
    if (block) {
        ++*reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(block) + 8);
        local_control = block;
    }
    void* struct_a1_object = a1_object;
    void* struct_a1_control = a1_control_second_copy;
    if (struct_a1_control) {
        ++*reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(struct_a1_control) + 8);
    }

    // 0xc29e2d8..0xc29e34b : 0x40 task object
    void* outer = allocate(0x40);
    if (!outer) {
        outer = sub_9bc830(0x40);
    }
    *reinterpret_cast<void**>(outer) =
        reinterpret_cast<void*>(base + 0xF47A080);
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 8) = render_context;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x10) = local_data;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x18) = local_control;
    local_data = nullptr;
    local_control = nullptr;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x20) = nullptr;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x28) = nullptr;
    void* used_a1_object = struct_a1_object;
    void* used_a1_control = nullptr;
    if (struct_a1_control) {
        ++*reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(struct_a1_control) + 8);
        used_a1_control = struct_a1_control;
    }
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x20) = used_a1_object;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x28) = used_a1_control;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x30) = self;
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(outer) + 0x38) = a3;

    sub_c29e150_ctx ctx;
    ctx.outer = outer;

    // 0xc29e34f..0xc29e38b : look up the owner and hand the task to it
    void* owner =
        static_cast<sub_c29e150_r14*>(render_context)->resource_owner;
    std::uintptr_t result = sub_abd50(owner);
    if (result) {
        sub_5f6920(reinterpret_cast<void*>(result),
                   reinterpret_cast<std::uint8_t*>(&ctx));
    }
    if (ctx.outer) {
        bool flag = ctx.outer != static_cast<void*>(&ctx);
        void** outer_vtable = *reinterpret_cast<void***>(ctx.outer);
        reinterpret_cast<SubVirtual>(outer_vtable[4])(ctx.outer, flag);
        ctx.outer = nullptr;
    }

    // 0xc29e393..0xc29e4c8 : release the temporary references in order
    release_control(struct_a1_control);
    release_control(local_control);
    release_control(block);
    release_control(a1_control_second_copy);
    release_control(a1_control);
    release_control(temporary_control);
}
} // namespace native::helpers
