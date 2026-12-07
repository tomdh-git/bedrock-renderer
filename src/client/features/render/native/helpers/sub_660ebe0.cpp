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
    // Stack slot mirroring [rbp-0x48]. The original only takes the address of 0xF478C70 (lea);
    // it never loads from that global. The slot holds the address itself.
    void* slot = reinterpret_cast<void*>(native::imageBase() + 0xF478C70);
    void** slot_ptr = &slot; // [rbp-0x10] = address of the slot (a stack address, never null)

    (void)a1; (void)a2; (void)a3; (void)a4;

    // 0x660ebe0..0x660ec36: basic block 0
    L_0x660ebe0:;
    {
        const auto* self_rcx = static_cast<const sub_660ebe0_rcx*>(self);
        void* self_f28 = self_rcx->f28;                    // [rcx+0x28]
        const auto* self_f28_obj = static_cast<const sub_660ebe0_rcx_f28*>(self_f28);
        void* self_f28_f20 = self_f28_obj->f20;            // [self_f28+0x20]
        const auto* self_f28_f20_obj = static_cast<const sub_660ebe0_r10*>(self_f28_f20);
        uintptr_t rcx_for_abd50 = self_f28_f20_obj->f38;   // [r10+0x38]

        uintptr_t abd50_result = sub_abd50(reinterpret_cast<void*>(rcx_for_abd50)); // 0x660ec2b

        if (abd50_result == 0) {
            goto L_0x660ec43; // 0x660ec34 je
        }

        // 0x660ec36..0x660ec43: basic block 1
        // 0x660ec3d  call 0x5F6920  (rcx = abd50_result, rdx = &slot)
        sub_5f6920(reinterpret_cast<void*>(abd50_result), slot_ptr); // 0x660ec3d
    }

    L_0x660ec43:;
    // 0x660ec43..0x660ec4c: basic block 2
    // 0x660ec43  mov rcx,[rbp-0x10]  -> rcx = &slot
    // 0x660ec47  test rcx,rcx        -> &slot is never null
    // 0x660ec4a  je short 0x660EC64  -> not taken
    {
        void** rcx_val = slot_ptr; // [rbp-0x10] = &slot
        if (rcx_val == nullptr) {
            goto L_0x660ec64;
        }

        // 0x660ec4c..0x660ec64: basic block 3
        // 0x660ec4c  lea rax,[rbp-0x48]  -> rax = &slot
        // 0x660ec50  cmp rcx,rax         -> &slot == &slot  -> equal
        // 0x660ec53  setne dl            -> dl = 0
        void** rax_val = slot_ptr; // &slot (same address as rcx_val)
        bool ne = (rcx_val != rax_val);
        std::uint8_t dl = ne ? 1 : 0; // 0

        // 0x660ec56  mov rax,[rcx]        -> rax = slot value = imageBase()+0xF478C70
        // 0x660ec59  mov rax,[rax+0x20]   -> rax = [imageBase()+0xF478C70+0x20] = fn ptr
        void* obj = *rcx_val; // imageBase()+0xF478C70
        const auto* obj_vtable = static_cast<const sub_660ebe0_rax*>(obj);
        uintptr_t vtable_func = obj_vtable->f20; // [rax+0x20]

        // 0x660ec5d  call qword ptr [0xF99FFA0]  -> guarded indirect call to rax
        // rcx at the call = &slot (unchanged from block 2), NOT obj.
        using Fn = void(*)(void*, std::uint8_t);
        reinterpret_cast<Fn>(vtable_func)(rcx_val, dl);
    }

    L_0x660ec64:;
    // 0x660ec64..0x660ec6a: basic block 4
    return;
}

} // namespace native::helpers
