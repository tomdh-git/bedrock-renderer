// LIFT 0x6754c70 size 0xf4 1.26.62.01 sub_6754c70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6754c70.h"

#include "client/features/render/native/helpers/sub_6755820.h"
#include "client/features/render/native/helpers/sub_67559d0.h"
#include "client/features/render/native/helpers/sub_6755c40.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

static_assert(offsetof(sub_6754c70_rcx, f0) == 0x0, "sub_6754c70 rcx+0x0");
static_assert(offsetof(sub_6754c70_rcx, f18) == 0x18, "sub_6754c70 rcx+0x18");
static_assert(offsetof(sub_6754c70_rcx, f208) == 0x208, "sub_6754c70 rcx+0x208");

LIFT_FN(sub_6754c70, "sub_6754c70", 0x6754c70, sub_6754c70, nullptr);

#if 0
0x6754c94  call qword ptr [0xF99FFA0]
0x6754caa  call qword ptr [0xF99FFA0]
0x6754cd1  call 0x6755820
0x6754cde  call 0x67559D0
0x6754d1e  call 0xE935700
0x6754d3d  call 0x6755C40
0x6754d5d  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_6754c70(void* self) {
    auto* a0 = reinterpret_cast<sub_6754c70_rcx*>(self);
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t rdi = 0;

    L_0x6754c70:;
    rdi = reinterpret_cast<uintptr_t>(a0->f208);
    if (rdi == 0) goto L_0x6754cb0;
    goto L_0x6754c85;

    L_0x6754c85:;
    if (--reinterpret_cast<sub_6754c70_rdi*>(rdi)->f8 != 0) goto L_0x6754cb0;
    goto L_0x6754c8b;

    L_0x6754c8b:;
    {
        auto* obj = reinterpret_cast<sub_6754c70_rdi*>(rdi);
        auto* vt = reinterpret_cast<sub_6754c70_rax*>(obj->f0);
        using slot_fn = void (*)(void*);
        reinterpret_cast<slot_fn>(vt->f0)(reinterpret_cast<void*>(rdi));
    }
    if (--reinterpret_cast<sub_6754c70_rdi*>(rdi)->fc != 0) goto L_0x6754cb0;
    goto L_0x6754ca0;

    L_0x6754ca0:;
    {
        auto* obj = reinterpret_cast<sub_6754c70_rdi*>(rdi);
        auto* vt = reinterpret_cast<sub_6754c70_rax*>(obj->f0);
        using slot_fn = void (*)(void*);
        reinterpret_cast<slot_fn>(vt->f8)(reinterpret_cast<void*>(rdi));
    }
    goto L_0x6754cb0;

    L_0x6754cb0:;
    rax = a0->f1f8;
    if (rax > 3u) goto L_0x6754ce3;
    goto L_0x6754cbd;

    L_0x6754cbd:;
    if (rax == 0) goto L_0x6754cd1;
    if (rax == 1) goto L_0x6754cde;
    if (rax == 2) goto L_0x6754d3d;
    goto L_0x6754ce3;

    L_0x6754cd1:;
    sub_6755820(&a0->f30);
    if (a0->f28 == 1) goto L_0x6754ce9;
    goto L_0x6754cdc;

    L_0x6754cdc:;
    goto L_0x6754d36;

    L_0x6754cde:;
    rax = sub_67559d0(&a0->f30);
    goto L_0x6754ce3;

    L_0x6754ce3:;
    if (a0->f28 != 1) goto L_0x6754d36;
    goto L_0x6754ce9;

    L_0x6754ce9:;
    rax = reinterpret_cast<uintptr_t>(a0->f18);
    if (rax < 0x10) goto L_0x6754d23;
    goto L_0x6754cf3;

    L_0x6754cf3:;
    rcx = reinterpret_cast<uintptr_t>(a0->f0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6754d1e;
    goto L_0x6754d03;

    L_0x6754d03:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x6754d4a;
    goto L_0x6754d14;

    L_0x6754d14:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x6754d1e;

    L_0x6754d1e:;
    {
        using e935700_fn = void* (*)(std::uint64_t, std::uint64_t);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<e935700_fn>(native::sub_e935700)(rcx, rdx));
    }
    goto L_0x6754d23;

    L_0x6754d23:;
    a0->f10 = 0;
    a0->f18 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(a0) = 0;
    goto L_0x6754d36;

    L_0x6754d36:;
    return rax;

    L_0x6754d3d:;
    sub_6755c40(&a0->f30);
    if (a0->f28 == 1) goto L_0x6754ce9;
    goto L_0x6754d48;

    L_0x6754d48:;
    goto L_0x6754d36;

    L_0x6754d4a:;
    {
        std::uintptr_t f20 = 0;
        (void)f20;
        using f9a8c78_fn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, 0, 0);
    }
    return rax;
}

} // namespace native::helpers
