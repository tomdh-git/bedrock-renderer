// LIFT 0x56c7eb0 size 0x2d7 1.26.62.01 sub_56c7eb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c7eb0.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_56c82d0.h"
#include "client/features/render/native/helpers/sub_56c8900.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_2679a0(void* vec, void* pos, const void* value);
extern "C" void sub_9d6d0(void* self, std::uint64_t size, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

LIFT_FN(sub_56c7eb0, "sub_56c7eb0", 0x56c7eb0, sub_56c7eb0, nullptr);

#if 0
0x56c7eff  call qword ptr [0xF99FFA0]
0x56c7f5b  call 0x56C82D0
0x56c7f84  call 0x2679A0
0x56c7fa2  call qword ptr [0xF99FFA0]
0x56c7ffe  call 0x56C8900
0x56c804f  call 0x5693A80
0x56c8060  call 0x5693A80
0x56c80b5  call 0x9D6D0
0x56c80d4  call 0xEEC6DE0
0x56c811e  call 0x2679A0
0x56c8144  call qword ptr [0xF99FFA0]
0x56c815e  call qword ptr [0xF99FFA0]
0x56c816e  call 0x9BC830
0x56c817d  call 0x9BC830
#endif

void* sub_56c7eb0(void* a0_, void* a1_, std::uint32_t a2) {
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_56c7eb0_a0* const a0 = static_cast<sub_56c7eb0_a0*>(a0_);
    sub_56c7eb0_a1* const a1 = static_cast<sub_56c7eb0_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;
    void* const p88  = reinterpret_cast<u8*>(a1_) + 0x88;
    void* const p120 = reinterpret_cast<u8*>(a1_) + 0x120;

    void* r15 = nullptr;
    void* r13 = nullptr;
    void* rax = nullptr;
    void* base = nullptr;
    void* ctrl = nullptr;
    void* rdx = nullptr;
    void* ins[2] = {nullptr, nullptr};
    u8    pair[0x10] = {};
    void* str = nullptr;
    void* src = nullptr;
    u8*   dst = nullptr;
    u64   len = 0;
    u64   cap = 0;
    void* target = nullptr;

    if (a2 != 1u) goto L_0x56c7f8f;

    // block 1: 0x56c7eec..0x56c7f14
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x128);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56c8169;

    L_0x56c7f14:;

    // block 2: 0x56c7f14..0x56c7f43
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0EF840u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x56c7f43;
    goto L_0x56c7f46;

    // block 3: 0x56c7f43..0x56c7f46
L_0x56c7f43:;
    base = a1->f0;

    // block 4: 0x56c7f46..0x56c7f7d
L_0x56c7f46:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56c82d0(r15, p88, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0x56c8020;

    // block 5: 0x56c7f7d..0x56c7f8f
    sub_2679a0(p8, rdx, ins);
    goto L_0x56c8124;

    // block 6: 0x56c7f8f..0x56c7fb7
L_0x56c7f8f:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x110);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56c8178;

    L_0x56c7fb7:;

    // block 7: 0x56c7fb7..0x56c7fe6
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0E5D80u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x56c7fe6;
    goto L_0x56c7fe9;

    // block 8: 0x56c7fe6..0x56c7fe9
L_0x56c7fe6:;
    base = a1->f0;

    // block 9: 0x56c7fe9..0x56c8020
L_0x56c7fe9:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56c8900(reinterpret_cast<FrameGraphNode*>(r15),
                reinterpret_cast<InputObjectA1*>(p88),
                reinterpret_cast<InputStringA2*>(pair),
                reinterpret_cast<FrameGraphBuilderInput*>(p20));
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0x56c8117;

    // block 10: 0x56c8020..0x56c802d
L_0x56c8020:;
    {
        sub_56c7eb0_slot* slot = reinterpret_cast<sub_56c7eb0_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = ctrl;
    }
    a0->f10 = reinterpret_cast<u8*>(a0->f10) + 0x10;

    // block 11: 0x56c802d..0x56c807e
L_0x56c802d:;
    a0->f60 = 1;
    {
        u8* end = reinterpret_cast<u8*>(a0->f10);
        a0->f58 = *reinterpret_cast<void**>(end - 0x10);
    }
    ctrl = a0_;
    sub_5693a80(a0_, p120);
    sub_5693a80(a0_, reinterpret_cast<u8*>(a1_) + 0xF8);
    r15 = reinterpret_cast<u8*>(a1_) + 0xC8;
    rax = ctrl;
    str = a0->f58;
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0x56c80dd;

    // block 12: 0x56c807e..0x56c808f
L_0x56c807e:;
    len = a1->fE0;
    if (a1->fE8 < 0x10) goto L_0x56c8098;

    // block 13: 0x56c808f..0x56c8098
L_0x56c808f:;
    src = reinterpret_cast<void*>(a1->fD0);
    goto L_0x56c809f;

    // block 14: 0x56c8098..0x56c809f
L_0x56c8098:;
    src = reinterpret_cast<u8*>(a1_) + 0xD0;

    // block 15: 0x56c809f..0x56c80ac
L_0x56c809f:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len > cap) goto L_0x56c80ac;

    // block 17: 0x56c80bd..0x56c80c3
L_0x56c80bd:;
    if (cap < 0x10) goto L_0x56c80c7;

    // block 18: 0x56c80c3..0x56c80c7
L_0x56c80c3:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // block 19: 0x56c80c7..0x56c80dd
L_0x56c80c7:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    sub_eec6de0(dst, src, len);
    dst[len] = 0;
    goto L_0x56c80dd;

    // block 16: 0x56c80ac..0x56c80bd
L_0x56c80ac:;
    sub_9d6d0(dst, len, dst, src);
    goto L_0x56c80dd;

    // block 20: 0x56c80dd..0x56c80f6
L_0x56c80dd:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    ctrl = a0_;
    if (a0->f60 == 0) goto L_0x56c80fc;

    // block 21: 0x56c80f6..0x56c80fc
L_0x56c80f6:;
    rax = a0->f58;
    goto L_0x56c80fe;

    // block 22: 0x56c80fc..0x56c80fe
L_0x56c80fc:;
    rax = nullptr;

    // block 23: 0x56c80fe..0x56c8117
L_0x56c80fe:;
    a0->f58 = nullptr;
    return rax;

    // block 24: 0x56c8117..0x56c8124
L_0x56c8117:;
    sub_2679a0(p8, rdx, ins);

    // block 25: 0x56c8124..0x56c8131
L_0x56c8124:;
    if (ins[1] == nullptr) goto L_0x56c802d;
    if (--reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1])->f8 != 0) goto L_0x56c802d;

    // block 27: 0x56c813b..0x56c8154
    {
        sub_56c7eb0_ctrl* c = reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1])->fc != 0) goto L_0x56c802d;

    // block 28: 0x56c8154..0x56c8169
    {
        sub_56c7eb0_ctrl* c = reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0x56c802d;

    // block 29: 0x56c8169..0x56c8178
L_0x56c8169:;
    sub_9bc830(0x128);
    goto L_0x56c7f14;

    // block 30: 0x56c8178..0x56c8187
L_0x56c8178:;
    sub_9bc830(0x110);
    goto L_0x56c7fb7;
}

} // namespace native::helpers