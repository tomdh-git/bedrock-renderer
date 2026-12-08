// LIFT 0x678f260 size 0x1af 1.26.62.01 sub_678f260
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678f260.h"


namespace native::helpers {

void sub_678f260(void* self_) {
    auto self = reinterpret_cast<sub_678f260_rcx*>(self_);

    // Reference indirect calls, quoted verbatim from the listing. Each call
    // site first loads the function pointer into RAX (a vtable slot: [obj+0],
    // then [vt+0] or [vt+8]); the guard dispatch at [0xF99FFA0] is not a
    // target to read or call:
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

    // release one referenced object, exactly as the listing sequences it:
    //   lock dec [p+8]; jne -> skip everything
    //   rax = [p]; rax = [rax];      call rax(p)   ; vtable slot 0
    //   lock dec [p+0xC]; jne -> skip
    //   rax = [p]; rax = [rax+8];    call rax(p)   ; vtable slot 8
    // The fc decrement and second call only happen when the f8 decrement
    // reached zero; otherwise control jumps past both. (The scaffold's earlier
    // version always ran both, which produced spurious extra calls.)
    auto release = [](void* p) {
        auto obj = reinterpret_cast<sub_678f260_rdi*>(p);
        if (obj && --obj->f8 == 0) {
            auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
            reinterpret_cast<void(*)(void*)>(vt->f0)(obj);
            if (--obj->fc == 0) {
                auto vt = reinterpret_cast<sub_678f260_rax*>(obj->f0);
                reinterpret_cast<void(*)(void*)>(vt->f8)(obj);
            }
        }
    };

    // 0x678f260..0x678f277
    if (self->f128 == 3) {
        // 0x678f277..0x678f2ae
        release(self->f120);
    }

    // 0x678f2ae..0x678f324
    auto arr = self->ff8;
    if (arr) {
        // 0x678f2ba..0x678f2d4
        auto end = reinterpret_cast<sub_678f260_rbx*>(self->f100);
        auto cur = reinterpret_cast<sub_678f260_rbx*>(arr);
        // 0x678f2d4..0x678f315
        while (cur != end) {
            // 0x678f2d9..0x678f313
            if (cur->f18 == 2) {
                // 0x678f2df..0x678f313
                release(cur->f8);
            }
            // 0x678f2d0..0x678f2d4
            cur = reinterpret_cast<sub_678f260_rbx*>(
                reinterpret_cast<std::uint8_t*>(cur) + 0x28);
        }
        // 0x678f315..0x678f324
        self->ff8 = nullptr;
        self->f100 = 0;
    }

    // 0x678f324..0x678f358
    release(self->f50);
    // 0x678f358..0x678f38c
    release(self->f40);
    // 0x678f38c..0x678f3c0
    release(self->f30);

    // 0x678f3c0..0x678f403
    auto tail = reinterpret_cast<sub_678f260_rdi*>(self->f8);
    if (tail) {
        // 0x678f3c9..0x678f3e4
        if (--tail->f8 == 0) {
            // 0x678f3cf..0x678f3e4
            auto vt = reinterpret_cast<sub_678f260_rax*>(tail->f0);
            reinterpret_cast<void(*)(void*)>(vt->f0)(tail);
            // 0x678f3de..0x678f400
            if (--tail->fc == 0) {
                // 0x678f3e4..0x678f400 tail call through the guarded dispatch
                auto vt = reinterpret_cast<sub_678f260_rax*>(tail->f0);
                reinterpret_cast<void(*)(void*)>(vt->f8)(tail);
                return;
            }
        }
    }

    // 0x678f403..0x678f40f
    return;
}

static_assert(sizeof(sub_678f260_rcx) >= 0x129, "layout");

LIFT_FN(sub_678f260, "sub_678f260", 0x678f260, sub_678f260, nullptr);

} // namespace native::helpers
