// LIFT 0x66e7170 size 0x340 1.26.62.01 sub_66e7170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e7170.h"
#include "client/features/render/native/helpers/sub_673cc80.h"
#include "client/features/render/native/helpers/sub_67d1120.h"


namespace native::helpers {

LIFT_FN(sub_66e7170, "sub_66e7170", 0x66e7170, sub_66e7170, nullptr);

#if 0
0x66e71f0  call 0x673CC80
#endif

static_assert(offsetof(sub_66e7170_self, obj0) == 0x68, "self+0x68 obj0");

extern "C" std::uintptr_t sub_66e7170(void* a0, const sub_673cc80_rdx* a1, std::uint8_t* a2, std::uint64_t* a3,
                            void* s5, void* s6, void* s7, void* s8, void* a9, std::uint16_t* a10) {
    (void)s5; (void)s6; (void)s7; (void)s8;

    sub_673cc80_rcx tmp;
    sub_673cc80(&tmp, a1, *a2, *a3,
                nullptr, 0, nullptr, nullptr,
                0, 0);

    sub_66e7170_self* self = reinterpret_cast<sub_66e7170_self*>(a0);
    if (self->flag == 1) {
        sub_67d1120(reinterpret_cast<void*>(&self->obj0), reinterpret_cast<void*>(&tmp));
    } else {
        self->obj0 = tmp.field_0;
        self->cb0 = tmp.field_8;
        if (tmp.field_8) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_8)->strong));
        }
        std::memcpy(self->data0, &tmp.field_10, sizeof(std::uint64_t) * 2);
        self->flags0 = tmp.field_20;
        self->obj1 = tmp.field_28;
        self->cb1 = tmp.field_30;
        if (tmp.field_30) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_30)->strong));
        }
        self->obj2 = tmp.field_38;
        self->cb2 = tmp.field_40;
        if (tmp.field_40) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_40)->strong));
        }
        self->obj3 = tmp.field_48;
        self->cb3 = tmp.field_50;
        if (tmp.field_50) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_50)->strong));
        }
        std::memcpy(&self->data1, &tmp.field_58, sizeof(std::uint64_t));
        self->flag = 1;
    }

    return reinterpret_cast<std::uintptr_t>(a0);
}

} // namespace native::helpers
