// LIFT 0x6754f80 size 0x2f4 1.26.62.01 sub_6754f80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6754f80.h"

namespace native::helpers {

static_assert(sizeof(sub_6754f80_rcx) >= 0x1c8, "dst struct size");
static_assert(sizeof(sub_6754f80_rdx) >= 0x1c8, "src struct size");

LIFT_FN(sub_6754f80, "sub_6754f80", 0x6754f80, sub_6754f80, nullptr);

#if 0
0x6754fe3  call qword ptr [0xF99FFA0]
0x6755003  call qword ptr [0xF99FFA0]
0x67550a4  call qword ptr [0xF99FFA0]
0x67550ca  call qword ptr [0xF99FFA0]
0x6755115  call qword ptr [0xF99FFA0]
0x675513b  call qword ptr [0xF99FFA0]
0x6755232  call qword ptr [0xF99FFA0]
0x6755258  call qword ptr [0xF99FFA0]
#endif

namespace {
void* vtable_slot1(void* ptr, void* arg) {
    auto vtable = *reinterpret_cast<void***>(ptr);
    using Fn = void* (*)(void*, void*);
    return reinterpret_cast<Fn>(vtable[1])(ptr, arg);
}
void vtable_slot4(void* ptr, int flag) {
    auto vtable = *reinterpret_cast<void***>(ptr);
    using Fn = void (*)(void*, int);
    reinterpret_cast<Fn>(vtable[4])(ptr, flag);
}
}

sub_6754f80_rcx* sub_6754f80(sub_6754f80_rcx* dst, const sub_6754f80_rdx* src) {
    auto* s = const_cast<sub_6754f80_rdx*>(src);

    void* p58 = nullptr;
    void* inline58 = nullptr;
    void* p_d0 = nullptr;
    void* inline_d0 = nullptr;
    void* p_110 = nullptr;
    void* inline_110 = nullptr;
    void* p_1c0 = nullptr;
    void* inline_1c0 = nullptr;

    // 0x6754f80..0x6754fb8
    dst->f10 = src->f10;
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f60 = 0;
    if (src->f60 != 1) goto L_0x6755015;

    // 0x6754fb8..0x6755011
    dst->f58 = 0;
    p58 = s->f58;
    if (!p58) goto L_0x6755011;

    inline58 = &s->f20;
    if (p58 == inline58) goto L_0x6754fd8;
    dst->f58 = p58;
    goto L_0x6755009;

L_0x6754fd8:
    dst->f58 = vtable_slot1(p58, &dst->f20);
    p58 = s->f58;
    if (!p58) goto L_0x6755011;
    vtable_slot4(p58, (p58 != inline58) ? 1 : 0);

L_0x6755009:
    s->f58 = nullptr;

L_0x6755011:
    dst->f60 = 1;

L_0x6755015:
    dst->f90 = 0;
    if (src->f90 != 1) goto L_0x675506a;

    // 0x6755025..0x675506a
    dst->f78[0] = 0; dst->f78[1] = 0;
    dst->f68[0] = 0; dst->f68[1] = 0;
    {
        std::uint64_t t68_0 = s->f68[0], t68_1 = s->f68[1];
        std::uint64_t t78_0 = s->f78[0], t78_1 = s->f78[1];
        dst->f78[0] = t78_0; dst->f78[1] = t78_1;
        dst->f68[0] = t68_0; dst->f68[1] = t68_1;
    }
    s->f78[0] = 0;
    s->f78[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->f68) = 0;
    dst->f88 = src->f88;
    dst->f90 = 1;

L_0x675506a:
    // 0x675506a..0x67550db
    dst->fd0 = 0;
    p_d0 = s->fd0;
    if (!p_d0) goto L_0x67550db;

    inline_d0 = &s->f98;
    if (p_d0 == inline_d0) goto L_0x6755096;
    dst->fd0 = p_d0;
    goto L_0x67550d0;

L_0x6755096:
    dst->fd0 = vtable_slot1(p_d0, &dst->f98);
    p_d0 = s->fd0;
    if (!p_d0) goto L_0x67550db;
    vtable_slot4(p_d0, (p_d0 != inline_d0) ? 1 : 0);

L_0x67550d0:
    s->fd0 = nullptr;

L_0x67550db:
    // 0x67550db..0x675514c
    dst->f110 = 0;
    p_110 = s->f110;
    if (!p_110) goto L_0x675514c;

    inline_110 = &s->fd8;
    if (p_110 == inline_110) goto L_0x6755107;
    dst->f110 = p_110;
    goto L_0x6755141;

L_0x6755107:
    dst->f110 = vtable_slot1(p_110, &dst->fd8);
    p_110 = s->f110;
    if (!p_110) goto L_0x675514c;
    vtable_slot4(p_110, (p_110 != inline_110) ? 1 : 0);

L_0x6755141:
    s->f110 = nullptr;

L_0x675514c:
    // 0x675514c..0x675520f
    dst->f128 = src->f128;
    dst->f118[0] = src->f118[0];
    dst->f118[1] = src->f118[1];
    dst->f140[0] = 0; dst->f140[1] = 0;
    dst->f130[0] = 0; dst->f130[1] = 0;
    {
        std::uint64_t t130_0 = s->f130[0], t130_1 = s->f130[1];
        std::uint64_t t140_0 = s->f140[0], t140_1 = s->f140[1];
        dst->f140[0] = t140_0; dst->f140[1] = t140_1;
        dst->f130[0] = t130_0; dst->f130[1] = t130_1;
    }
    s->f140[0] = 0;
    s->f140[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->f130) = 0;
    *reinterpret_cast<std::uint64_t*>(&dst->f150) = *reinterpret_cast<const std::uint64_t*>(&src->f150);
    dst->f156 = reinterpret_cast<std::uint64_t>(s->f156);
    dst->f180 = reinterpret_cast<std::uint64_t>(src->f180);
    dst->f160[0] = src->f160[0];
    dst->f160[1] = src->f160[1];
    dst->f170[0] = src->f170[0];
    dst->f170[1] = src->f170[1];
    dst->f1c0 = 0;
    p_1c0 = s->f1c0;
    if (!p_1c0) goto L_0x6755269;

    inline_1c0 = &s->f188;
    if (p_1c0 == inline_1c0) goto L_0x6755224;
    dst->f1c0 = p_1c0;
    goto L_0x675525e;

L_0x6755224:
    dst->f1c0 = vtable_slot1(p_1c0, &dst->f188);
    p_1c0 = s->f1c0;
    if (!p_1c0) goto L_0x6755269;
    vtable_slot4(p_1c0, (p_1c0 != inline_1c0) ? 1 : 0);

L_0x675525e:
    s->f1c0 = nullptr;

L_0x6755269:
    return dst;
}

} // namespace native::helpers