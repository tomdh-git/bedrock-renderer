// LIFT 0x67c0300 size 0x13f 1.26.62.01 sub_67c0300
// CHUNK 0x67c0300..0x67c043f
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c0300.h"

namespace native::helpers {

LIFT_FN(sub_67c0300, "sub_67c0300", 0x67c0300, sub_67c0300, nullptr);

#if 0
0x67c0384  call qword ptr [0xF99FFA0]
0x67c039a  call qword ptr [0xF99FFA0]
#endif

void* sub_67c0300(void* self, void* arg) {
    auto s = reinterpret_cast<sub_67c0300_rcx*>(self);
    void* rdi = arg;
    std::uint64_t r14 = 0;
    void* r15 = nullptr;
    void* rbx = nullptr;
    std::uint64_t rax = 0;
    using Fn = void (*)(void*);

    // 0x67c0300..0x67c0319: basic block 0
    L_0x67c0300:;
    if (s->f38 == 0) goto L_0x67c0409;

    // 0x67c0319..0x67c0321: basic block 1
    L_0x67c0319:;
    // rdi = arg (already)
    // r14 = 0 (already)
    goto L_0x67c034f;

    // 0x67c0321..0x67c0330: basic block 2
    L_0x67c0321:;
    // nop
    goto L_0x67c0330;

    // 0x67c0330..0x67c0340: basic block 3
    L_0x67c0330: {
        auto r15o = reinterpret_cast<sub_67c0300_r15*>(r15);
        void* rcx = r15o->f10;
        rax = reinterpret_cast<std::uint64_t>(r15o->f18);
        s->f60 = reinterpret_cast<std::uint64_t>(rcx);
        std::uint64_t old = s->f70;
        s->f70 = reinterpret_cast<std::uint64_t>(rcx);
        (void)old;
        goto L_0x67c0340;
    }

    // 0x67c0340..0x67c034f: basic block 4
    L_0x67c0340:;
    s->f68 = rax;
    if (s->f38 == 0) goto L_0x67c0409;
    goto L_0x67c034f;

    // 0x67c034f..0x67c036c: basic block 5
    L_0x67c034f: {
        rax = s->f28;
        --rax;
        rax &= s->f30;
        void* rcx = s->f20;
        r15 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(reinterpret_cast<std::uintptr_t*>(rcx)[rax]));
        auto r15o = reinterpret_cast<sub_67c0300_r15*>(r15);
        if (static_cast<std::uintptr_t>(r15o->f28) > reinterpret_cast<std::uintptr_t>(rdi)) goto L_0x67c0433;
        goto L_0x67c036c;
    }

    // 0x67c036c..0x67c0375: basic block 6
    L_0x67c036c: {
        auto r15o = reinterpret_cast<sub_67c0300_r15*>(r15);
        rbx = r15o->f8;
        if (rbx == nullptr) goto L_0x67c03a0;
        goto L_0x67c0375;
    }

    // 0x67c0375..0x67c037b: basic block 7
    L_0x67c0375: {
        auto rbxo = reinterpret_cast<sub_67c0300_rbx*>(rbx);
        if (--rbxo->f8 != 0) goto L_0x67c03a0;
        goto L_0x67c037b;
    }

    // 0x67c037b..0x67c0390: basic block 8
    L_0x67c037b: {
        auto rbxo = reinterpret_cast<sub_67c0300_rbx*>(rbx);
        void* raxp = rbxo->f0;
        auto raxo = reinterpret_cast<sub_67c0300_rax*>(raxp);
        reinterpret_cast<Fn>(raxo->f0)(rbx);   // 0x67c037e mov rax,[rax] ; 0x67c0381 mov rcx,rbx ; 0x67c0384 call qword ptr [0xF99FFA0]
        auto rbxo2 = reinterpret_cast<sub_67c0300_rbx*>(rbx);
        if (--rbxo2->fc != 0) goto L_0x67c03a0;
        goto L_0x67c0390;
    }

    // 0x67c0390..0x67c03a0: basic block 9
    L_0x67c0390: {
        auto rbxo = reinterpret_cast<sub_67c0300_rbx*>(rbx);
        void* raxp = rbxo->f0;
        auto raxo = reinterpret_cast<sub_67c0300_rax*>(raxp);
        reinterpret_cast<Fn>(raxo->f8)(rbx);   // 0x67c0393 mov rax,[rax+8] ; 0x67c0397 mov rcx,rbx ; 0x67c039a call qword ptr [0xF99FFA0]
        goto L_0x67c03a0;
    }

    // 0x67c03a0..0x67c03d4: basic block 10
    L_0x67c03a0: {
        rax = s->f30;
        ++rax;
        --s->f38;
        if (s->f38 == 0) rax = r14;
        s->f30 = rax;
        auto r15o = reinterpret_cast<sub_67c0300_r15*>(r15);
        rax = r15o->f20 + reinterpret_cast<std::uint64_t>(r15o->f18);
        std::uint64_t rcx = (std::uint64_t)(-(std::int64_t)rax);
        s->f78 = s->f78 + rcx;
        std::uint64_t r8 = s->f60;
        if (r8 == s->f10) goto L_0x67c0330;
        goto L_0x67c03d4;
    }

    // 0x67c03d4..0x67c03e5: basic block 11
    L_0x67c03d4: {
        std::uint64_t rdx = s->f48;
        void* rcx = s->f50;
        void* r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + rdx);
        std::uint64_t r8 = s->f60;
        if (r8 != reinterpret_cast<std::uint64_t>(r9)) goto L_0x67c0400;
        goto L_0x67c03e5;
    }

    // 0x67c03e5..0x67c03fe: basic block 12
    L_0x67c03e5: {
        void* rcx = s->f50;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + rax);
        s->f50 = rcx;
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + s->f48);
        s->f60 = reinterpret_cast<std::uint64_t>(rcx);
        std::uint64_t old = s->f70;
        s->f70 = reinterpret_cast<std::uint64_t>(rcx);
        (void)old;
        rax = 0;
        goto L_0x67c0340;
    }

    // 0x67c03fe..0x67c0400: basic block 13
    L_0x67c03fe:;
    goto L_0x67c0400;

    // 0x67c0400..0x67c0409: basic block 14
    L_0x67c0400:;
    rax = rax + s->f68;
    goto L_0x67c0340;

    // 0x67c0409..0x67c0433: basic block 15
    L_0x67c0409: {
        rax = s->f10;
        s->f48 = 0;
        std::uint64_t old = s->f58;
        s->f58 = 0;
        (void)old;
        s->f50 = reinterpret_cast<void*>(rax);
        rax = s->f10;
        s->f60 = rax;
        std::uint64_t old2 = s->f70;
        s->f70 = rax;
        (void)old2;
        s->f68 = 0;
        goto L_0x67c0433;
    }

    // 0x67c0433..0x67c043f: basic block 16
    L_0x67c0433:;
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers
