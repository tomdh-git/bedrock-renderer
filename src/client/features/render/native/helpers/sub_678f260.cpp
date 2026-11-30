// LIFT 0x678f260 size 0x1af 1.26.62.01 sub_678f260
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678f260.h"


namespace native::helpers {

LIFT_FN(sub_678f260, "sub_678f260", 0x678f260, sub_678f260, nullptr);

#if 0
0x678f292  call qword ptr [0xF99FFA0]
0x678f2a8  call qword ptr [0xF99FFA0]
0x678f2f7  call qword ptr [0xF99FFA0]
0x678f30d  call qword ptr [0xF99FFA0]
0x678f33c  call qword ptr [0xF99FFA0]
0x678f352  call qword ptr [0xF99FFA0]
0x678f370  call qword ptr [0xF99FFA0]
0x678f386  call qword ptr [0xF99FFA0]
0x678f3a4  call qword ptr [0xF99FFA0]
0x678f3ba  call qword ptr [0xF99FFA0]
0x678f3d8  call qword ptr [0xF99FFA0]
#endif

static_assert(sizeof(sub_678f260_rcx) >= 0x129, "layout");
void sub_678f260(void* self_) {
    auto self = reinterpret_cast<sub_678f260_rcx*>(self_);

    // 0x678f260..0x678f277
    if (self->f128 == 3) {
        // 0x678f277..0x678f283
        auto obj = reinterpret_cast<sub_678f260_rdi*>(self->f120);
        if (obj) {
            // 0x678f283..0x678f289
            if (--obj->f8 == 0) {
                // 0x678f289..0x678f29e
                auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
                reinterpret_cast<void(*)(void*)>(vt->f0)(obj);
            }
            // 0x678f298..0x678f29e / 0x678f29e..0x678f2ae
            if (--obj->fc == 0) {
                auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
                reinterpret_cast<void(*)(void*)>(vt->f8)(obj);
            }
        }
    }

    // 0x678f2ae..0x678f2ba
    auto arr = self->ff8;
    if (arr) {
        // 0x678f2ba..0x678f2ca
        auto end = reinterpret_cast<sub_678f260_rbx*>(self->f100);
        auto cur = reinterpret_cast<sub_678f260_rbx*>(arr);
        // 0x678f2d4..0x678f315
        while (cur != end) {
            // 0x678f2d9..0x678f2df
            if (cur->f18 == 2) {
                // 0x678f2df..0x678f2e8
                auto obj = reinterpret_cast<sub_678f260_rdi*>(cur->f8);
                if (obj) {
                    // 0x678f2e8..0x678f2ee
                    if (--obj->f8 == 0) {
                        // 0x678f2ee..0x678f303
                        auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
                        reinterpret_cast<void(*)(void*)>(vt->f0)(obj);
                    }
                    // 0x678f2fd..0x678f303 / 0x678f303..0x678f315
                    if (--obj->fc == 0) {
                        auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
                        reinterpret_cast<void(*)(void*)>(vt->f8)(obj);
                    }
                }
            }
            // 0x678f2d0..0x678f2d4
            cur = reinterpret_cast<sub_678f260_rbx*>(reinterpret_cast<std::uint8_t*>(cur) + 0x28);
        }
        // 0x678f315..0x678f324
        self->ff8 = nullptr;
        self->f100 = 0;
    }

    // 0x678f324..0x678f32d
    auto release = [&](void* p) {
        auto obj = reinterpret_cast<sub_678f260_rdi*>(p);
        if (!obj) return;
        // 0x678f32d..0x678f333
        if (--obj->f8 == 0) {
            // 0x678f333..0x678f348
            auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
            reinterpret_cast<void(*)(void*)>(vt->f0)(obj);
        }
        // 0x678f342..0x678f348 / 0x678f348..0x678f358
        if (--obj->fc == 0) {
            auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
            reinterpret_cast<void(*)(void*)>(vt->f8)(obj);
        }
    };
    release(self->f50);
    // 0x678f358..0x678f361
    release(self->f40);
    // 0x678f38c..0x678f395
    release(self->f30);

    // 0x678f3c0..0x678f3c9
    auto tail = reinterpret_cast<sub_678f260_rdi*>(self->f8);
    if (tail) {
        // 0x678f3c9..0x678f3cf
        if (--tail->f8 == 0) {
            // 0x678f3cf..0x678f3e4
            auto vt = reinterpret_cast<sub_678f260_rax*>(tail->f0);
            reinterpret_cast<void(*)(void*)>(vt->f0)(tail);
        }
        // 0x678f3de..0x678f3e4 / 0x678f3e4..0x678f403
        if (--tail->fc == 0) {
            auto vt = reinterpret_cast<sub_678f260_rax*>(tail->f0);
            reinterpret_cast<void(*)(void*)>(vt->f8)(tail);
            return;
        }
    }
    // 0x678f403..0x678f40f
    return;
}

} // namespace native::helpers
