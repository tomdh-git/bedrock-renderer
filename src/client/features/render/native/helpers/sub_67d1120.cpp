// LIFT 0x67d1120 size 0x182 1.26.62.01 sub_67d1120
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d1120.h"


namespace native::helpers {

LIFT_FN(sub_67d1120, "sub_67d1120", 0x67d1120, sub_67d1120, nullptr);

#if 0
0x67d1164  call qword ptr [0xF99FFA0]
0x67d117a  call qword ptr [0xF99FFA0]
0x67d11c9  call qword ptr [0xF99FFA0]
0x67d11df  call qword ptr [0xF99FFA0]
0x67d121e  call qword ptr [0xF99FFA0]
0x67d1234  call qword ptr [0xF99FFA0]
0x67d1273  call qword ptr [0xF99FFA0]
0x67d1289  call qword ptr [0xF99FFA0]
#endif

void* sub_67d1120(void* dest, void* src) {
    auto* d = static_cast<sub_67d1120_rcx*>(dest);
    const auto* s = static_cast<const sub_67d1120_rdx*>(src);

    // 0x67d1120..0x67d1180: copy vtable (+0x00) and refcounted_ptr1 (+0x08) with refcount management
    d->vtable = s->vtable;

    auto copy_refcounted_ptr = [](void*& dest_ptr, void* src_ptr) {
        // Increment src refcount_primary
        if (src_ptr) {
            auto* src_obj = static_cast<sub_67d1120_rax*>(src_ptr);
            _InterlockedIncrement(reinterpret_cast<long*>(&src_obj->refcount_primary));
        }
        // Save old dest ptr
        void* old_ptr = dest_ptr;
        // Store new ptr
        dest_ptr = src_ptr;
        // Release old ptr
        if (old_ptr) {
            auto* old_obj = static_cast<sub_67d1120_rbx*>(old_ptr);
            if (_InterlockedDecrement(reinterpret_cast<long*>(&old_obj->refcount_primary)) == 0) {
                // Call vtable[0] (destructor)
                void** vtable = old_obj->vtable;
                auto fn = reinterpret_cast<void(*)(void*)>(vtable[0]);
                fn(old_ptr);
                // Decrement refcount_secondary
                if (_InterlockedDecrement(reinterpret_cast<long*>(&old_obj->refcount_secondary)) == 0) {
                    // Call vtable[1] (deleter)
                    fn = reinterpret_cast<void(*)(void*)>(vtable[1]);
                    fn(old_ptr);
                }
            }
        }
    };

    copy_refcounted_ptr(d->refcounted_ptr1, s->refcounted_ptr1);

    // 0x67d1180..0x67d11e5: copy flags16 (+0x20), data128 (+0x10), ptr1 (+0x28), refcounted_ptr2 (+0x30)
    d->flags16 = s->flags16;
    d->data128[0] = s->data128[0];
    d->data128[1] = s->data128[1];
    d->ptr1 = s->ptr1;
    copy_refcounted_ptr(d->refcounted_ptr2, s->refcounted_ptr2);

    // 0x67d11e5..0x67d123a: copy ptr2 (+0x38), refcounted_ptr3 (+0x40)
    d->ptr2 = s->ptr2;
    copy_refcounted_ptr(d->refcounted_ptr3, s->refcounted_ptr3);

    // 0x67d123a..0x67d128f: copy ptr3 (+0x48), refcounted_ptr4 (+0x50)
    d->ptr3 = s->ptr3;
    copy_refcounted_ptr(d->refcounted_ptr4, s->refcounted_ptr4);

    // 0x67d128f..0x67d12a2: copy data64 (+0x58), return dest
    d->data64 = s->data64;
    return dest;
}

} // namespace native::helpers