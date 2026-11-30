// LIFT 0xe836770 size 0x1b5 1.26.62.01 sub_e836770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e836770.h"
#include "../d3d12/sub_e836640.h"


namespace native::helpers {
static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_e836770, "sub_e836770", 0xe836770, sub_e836770, nullptr);

#if 0
0xe8367f0  call 0xE836640
0xe8368cb  call qword ptr [0xF99FFA0]
0xe8368e5  call qword ptr [0xF99FFA0]
0xe83691e  call 0x1A2800
#endif

void* sub_e836770(void* a0, void* a1, std::size_t a2, void* a3) {
    auto self = reinterpret_cast<sub_e836770_rcx*>(a0);
    auto out = reinterpret_cast<sub_e836770_rdx*>(a1);
    std::size_t size = a2;
    void* extra = a3;

    unsigned char frame[0x40] = {};
    void* r15 = frame;
    void* rbx = nullptr;
    std::size_t r14 = 0;
    auto rdi = self;

    // 0xe836770..0xe8367a1
    L_0xe836770:;
    auto r12 = reinterpret_cast<sub_e836770_r12*>(self->f28);
    auto r13 = reinterpret_cast<sub_e836770_rax*>(r12->f0);
    if (r13 == reinterpret_cast<sub_e836770_rax*>(r12)) goto L_0xe836841;

    // 0xe8367a1..0xe8367b0
    L_0xe8367a1:;
    rbx = extra;
    r14 = size;
    rdi = self;
    goto L_0xe8367bc;

    // 0xe8367b0..0xe8367bc
    L_0xe8367b0:;
    r13 = reinterpret_cast<sub_e836770_rax*>(r13);
    if (reinterpret_cast<void*>(r13) == reinterpret_cast<void*>(r12)) goto L_0xe836841;
    goto L_0xe8367bc;

    // 0xe8367bc..0xe8367e3
    L_0xe8367bc:;
    {
        auto rax = r13->f28;
        auto rr = reinterpret_cast<sub_e836770_rax*>(rax);
        std::size_t rcxv = reinterpret_cast<std::uintptr_t>(rr->f50) - reinterpret_cast<std::uintptr_t>(rr->f58);
        rcxv += rr->f48;
        rcxv += rr->f68;
        rcxv -= reinterpret_cast<std::uintptr_t>(rr->f70);
        rcxv += rr->f60;
        if (rcxv < r14) goto L_0xe8367fb;
    }

    // 0xe8367e3..0xe8367fb
    L_0xe8367e3:;
    {
        auto rcx = r13->f28;
        native::d3d12::sub_e836640(reinterpret_cast<void*>(rcx), r15, r14, reinterpret_cast<std::uint64_t>(rbx));
        if (frame[0x30]) goto L_0xe836859;
    }
    goto L_0xe8367fb;

    // 0xe8367fb..0xe836805
    L_0xe8367fb:;
    {
        auto rcx = reinterpret_cast<sub_e836770_rax*>(r13)->f10[0];
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x19) == 0) goto L_0xe836830;
    }
    goto L_0xe836810;

    // 0xe836805..0xe836810
    L_0xe836805:;
    goto L_0xe836810;

    // 0xe836810..0xe83681a
    L_0xe836810:;
    {
        auto rax = r13->f0[1];
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rax) + 0x19) != 0) goto L_0xe8367b0;
    }
    goto L_0xe83681a;

    // 0xe83681a..0xe836826
    L_0xe83681a:;
    {
        auto rcx = r13;
        r13 = reinterpret_cast<sub_e836770_rax*>(r13->f0[1]);
        if (reinterpret_cast<void*>(rcx) == r13->f10[1]) goto L_0xe836810;
    }
    goto L_0xe836826;

    // 0xe836826..0xe83682b
    L_0xe836826:;
    goto L_0xe8367b0;

    // 0xe83682b..0xe836830
    L_0xe83682b:;
    goto L_0xe836830;

    // 0xe836830..0xe83683c
    L_0xe836830:;
    {
        auto rcx = reinterpret_cast<sub_e836770_rax*>(r13)->f10[0];
        while (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(rcx) + 0x19) == 0) {
            rcx = reinterpret_cast<sub_e836770_rax*>(rcx)->f0[0];
        }
        r13 = reinterpret_cast<sub_e836770_rax*>(rcx);
    }
    goto L_0xe8367b0;

    // 0xe83683c..0xe836841
    L_0xe83683c:;
    goto L_0xe8367b0;

    // 0xe836841..0xe836845
    L_0xe836841:;
    out->f30 = 0;
    goto L_0xe836845;

    // 0xe836845..0xe836859
    L_0xe836845:;
    return out;

    // 0xe836859..0xe836877
    L_0xe836859:;
    {
        auto m20 = *reinterpret_cast<std::uint64_t*>(frame + 0x20);
        auto m28 = *reinterpret_cast<std::uint64_t*>(frame + 0x18);
        m20 += m28;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 0x18) += m20;
        auto old = self->f0;
        self->f0 = reinterpret_cast<std::uint64_t>(r13->f28);
        (void)old;
        if (frame[0x30] == 0) goto L_0xe83691e;
    }

    // 0xe836877..0xe836886
    L_0xe836877:;
    {
        std::memset(out, 0, 0x10);
        auto m38 = *reinterpret_cast<void**>(frame + 0x8);
        if (m38 == nullptr) goto L_0xe8368f0;
        auto obj = reinterpret_cast<sub_e836770_rcx*>(m38);
        ++obj->f8;
        rdi = reinterpret_cast<sub_e836770_rcx*>(m38);
        unsigned char al = (rdi != nullptr) ? 1 : 0;
        al &= frame[0x30];
        auto m40 = *reinterpret_cast<void**>(frame + 0x0);
        out->f0[0] = reinterpret_cast<std::uint64_t>(m40);
        out->f0[1] = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(frame + 0x8));
        std::memcpy(reinterpret_cast<char*>(out) + 0x10, frame + 0x10, 0x10);
        std::memcpy(reinterpret_cast<char*>(out) + 0x20, frame + 0x20, 0x10);
        out->f30 = 1;
        if (al != 1) goto L_0xe836845;
    }

    // 0xe8368bc..0xe8368c2
    L_0xe8368bc:;
    {
        auto obj = reinterpret_cast<sub_e836770_rcx*>(rdi);
        if (--obj->f8 != 0) goto L_0xe836845;
    }

    // 0xe8368c2..0xe8368db
    L_0xe8368c2:;
    {
        auto obj = reinterpret_cast<sub_e836770_rcx*>(rdi);
        auto vt = reinterpret_cast<void**>(obj->f0);
        auto fn = reinterpret_cast<void(*)(void*)>(vt[0]);
        fn(obj);
        if (--obj->fc != 0) goto L_0xe836845;
    }

    // 0xe8368db..0xe8368f0
    L_0xe8368db:;
    {
        auto obj = reinterpret_cast<sub_e836770_rcx*>(rdi);
        auto vt = reinterpret_cast<void**>(obj->f0);
        auto fn = reinterpret_cast<void(*)(void*)>(vt[1]);
        fn(obj);
    }
    goto L_0xe836845;

    // 0xe8368f0..0xe83691e
    L_0xe8368f0:;
    {
        out->f0[0] = *reinterpret_cast<std::uint64_t*>(frame + 0x0);
        out->f0[1] = 0;
        std::memcpy(reinterpret_cast<char*>(out) + 0x10, frame + 0x10, 0x10);
        std::memcpy(reinterpret_cast<char*>(out) + 0x20, frame + 0x20, 0x10);
        out->f30 = 1;
    }
    goto L_0xe836845;

    // 0xe83691e..0xe836925
    L_0xe83691e:;
    // boundary crt function
    return out;
}

} // namespace native::helpers
