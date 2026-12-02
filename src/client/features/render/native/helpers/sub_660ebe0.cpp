// LIFT 0x660ebe0 size 0x8a 1.26.62.01 sub_660ebe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_660ebe0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"


namespace native::helpers {

LIFT_FN(sub_660ebe0, "sub_660ebe0", 0x660ebe0, sub_660ebe0, nullptr);

#if 0
0x660ec2b  call 0xABD50
0x660ec3d  call 0x5F6920
0x660ec5d  call qword ptr [0xF99FFA0]
#endif

void sub_660ebe0(void* self, const void* a1, uint16_t a2, uint32_t a3, uint32_t a4) {
    void** slot_ptr = nullptr;
    // 0x660ebe0..0x660ec36: basic block 0
    L_0x660ebe0:;
    {
        const auto* self_rcx = static_cast<const sub_660ebe0_rcx*>(self);
        void* self_f28 = self_rcx->f28;
        const auto* self_f28_obj = static_cast<const sub_660ebe0_rcx_f28*>(self_f28);
        void* self_f28_f20 = self_f28_obj->f20;
        const auto* self_f28_f20_obj = static_cast<const sub_660ebe0_r10*>(self_f28_f20);
        uintptr_t rcx_for_abd50 = self_f28_f20_obj->f38;

        // 16 bytes from a1 land at rbp-0x40 (adjacent to the slot); the slot itself holds the global address.
        (void)a1; (void)a2; (void)a3; (void)a4;

        void* global_data_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF478C70);

        void* slot = global_data_ptr; // slot value = global_data_ptr
        slot_ptr = &slot;
        // rbp-0x10 holds the address of the slot
        void** slot_ptr = &slot; // never null in reality (stack address)

        uintptr_t abd50_result = sub_abd50(reinterpret_cast<void*>(rcx_for_abd50));

        if (abd50_result == 0) {
            goto L_0x660ec43;
        }

        // 0x660ec36..0x660ec43: basic block 1
        sub_5f6920(reinterpret_cast<void*>(abd50_result), slot_ptr);
    }

    L_0x660ec43:;
    // 0x660ec43..0x660ec4c: basic block 2
    {
        void** rcx_val = reinterpret_cast<void**>(slot_ptr); // [rbp-0x10]
        if (rcx_val == nullptr) {
            goto L_0x660ec64;
        }

        // 0x660ec4c..0x660ec64: basic block 3
        void** rax_val = reinterpret_cast<void**>(slot_ptr); // lea rbp-0x48 == &slot
        bool ne = (rcx_val != rax_val);
        std::uint8_t dl = ne ? 1 : 0;

        void* obj = *rcx_val; // [rcx] = global_data_ptr
        const auto* obj_vtable = static_cast<const sub_660ebe0_rax*>(obj);
        uintptr_t vtable_func = obj_vtable->f20; // [rax+0x20]

        using Fn = void(*)(void*, std::uint8_t);
        reinterpret_cast<Fn>(vtable_func)(obj, dl);
    }

    L_0x660ec64:;
    // 0x660ec64..0x660ec6a: basic block 4
    return;
}

} // namespace native::helpers
