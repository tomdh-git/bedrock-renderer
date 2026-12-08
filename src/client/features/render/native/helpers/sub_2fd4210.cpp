// LIFT 0x2fd4210 size 0x11f 1.26.62.01 sub_2fd4210
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2fd4210.h"

namespace native::helpers {

LIFT_FN(sub_2fd4210, "sub_2fd4210", 0x2fd4210, sub_2fd4210, nullptr);
static_assert(offsetof(sub_2fd4210_rdx, f8) == 0x8, "x");

extern "C" void sub_2fd3e60(void*, void*, std::uint32_t, std::uint8_t, void*, void*);

void sub_2fd4210(void* self, int* a, int* b, std::uint32_t r9, std::uint8_t p5, void* fnObj, void* p7) {
    // 0x2fd4210..0x2fd424c block 0
    void* obj = *reinterpret_cast<void**>(static_cast<char*>(fnObj) + 0x38);
    std::uint8_t buf[0x40] = {};
    if (obj != nullptr) {
        // 0x2fd424e..0x2fd426c block 1
        void** vt = *reinterpret_cast<void***>(obj);
        using F0 = std::uintptr_t(*)(void*, void*);
        std::uintptr_t ret = reinterpret_cast<F0>(vt[0])(obj, buf);
        *reinterpret_cast<void**>(buf + 0x38) = reinterpret_cast<void*>(ret);
    }
    // 0x2fd426c..0x2fd42f7 block 2
    struct Rect { std::int32_t v[12]; };
    Rect rect{};
    rect.v[0] = a[0] >> 4;
    rect.v[1] = 0;
    rect.v[2] = a[2] >> 4; // a[1]? a+8 => a[2] as int (offset 8 bytes = 2 ints). Actually a is int*; a[2] is offset 8. yes
    // fix: a->f8 is at offset 8 = a[2]
    rect.v[3] = b[0] >> 4;
    rect.v[4] = 0;
    rect.v[5] = b[2] >> 4;
    std::int32_t w = rect.v[3] - rect.v[0] + 1;
    std::int32_t h = rect.v[5] - rect.v[2] + 1;
    rect.v[6] = w;
    rect.v[7] = 1;
    rect.v[8] = h;
    rect.v[9] = w * h;
    rect.v[10] = w * h;
    rect.v[11] = 0x10;
    sub_2fd3e60(self, &rect, r9, p5, buf, p7);
    // 0x2fd430d.. block 3
    if (obj != nullptr) {
        bool ne = (obj != fnObj);
        void** vt = *reinterpret_cast<void***>(obj);
        using F4 = std::uintptr_t(*)(void*, void*);
        reinterpret_cast<F4>(vt[4])(obj, reinterpret_cast<void*>(static_cast<std::uintptr_t>(ne ? 1 : 0)));
    }
}

} // namespace native::helpers
