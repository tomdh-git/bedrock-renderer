// LIFT 0x675c530 size 0x49e 1.26.62.01 sub_675c530
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675c530.h"

#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_75740();

namespace native::helpers {

LIFT_FN(sub_675c530, "sub_675c530", 0x675c530, sub_675c530, nullptr);

#if 0
0x675c592  call 0xEEC6DE0
0x675c62e  call qword ptr [0xF99FFA0]
0x675c673  call qword ptr [0xF99FFA0]
0x675c689  call 0x9BC830
0x675c6ba  call 0xEEC6DE0
0x675c6dd  call 0xEEC6DE0
0x675c716  call 0xE935700
0x675c77d  call 0xEEC6DE0
0x675c83d  call qword ptr [0xF99FFA0]
0x675c885  call qword ptr [0xF99FFA0]
0x675c896  call 0x9BC830
0x675c8ce  call 0xEEC6DE0
0x675c8ef  call 0xEEC6DE0
0x675c929  call 0xE935700
0x675c98f  call 0x9BC830
0x675c9a2  call 0x9BC830
0x675c9af  call 0x75740
0x675c9c7  call qword ptr [0xF9A8C78]
#endif

void* sub_675c530(void* self, void* out, void* elemPtr, std::uint32_t* value, const void* value2) {
    auto* a0 = reinterpret_cast<sub_675c530_rcx*>(self);
    auto* rsi = reinterpret_cast<sub_675c530_rdx*>(out);
    void* r13 = elemPtr;
    std::uint32_t* r9 = value;

    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    std::uint64_t rbp = 0;
    std::uint64_t rbx = 0;
    void* r12 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    sub_675c530_rsp rsp{};
    rsp.fb0 = reinterpret_cast<std::uint64_t>(value2);

    // 0x675c530..0x675c56f
    rax = a0->f0;
    rcx = a0->f8;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r13) - reinterpret_cast<std::uint64_t>(rax));
    rbx = (reinterpret_cast<std::uint64_t>(r14) >> 2) * 3;
    rbx = (rbx << 2) + reinterpret_cast<std::uint64_t>(a0->f18);
    if (reinterpret_cast<std::uint64_t>(rcx) == a0->f10) goto L_0x675c5a3;

    // 0x675c56f..0x675c57b
    rbp = *r9;
    if (rcx == r13) goto L_0x675c653;

    // 0x675c57b..0x675c5a3
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 4);
        *reinterpret_cast<std::uint32_t*>(rcx) = eax;
        a0->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f8) + 4);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - 4 - reinterpret_cast<std::uint64_t>(r13));
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(r8));
        rdx = r13;
        native::sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
        *reinterpret_cast<std::uint32_t*>(r13) = static_cast<std::uint32_t>(rbp);
        r12 = r13;
        goto L_0x675c733;
    }

L_0x675c5a3:
    // 0x675c5a3..0x675c5e2
    {
        std::int64_t count = static_cast<std::int64_t>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(rax)) >> 2;
        std::uint64_t ucount = static_cast<std::uint64_t>(count);
        r8 = reinterpret_cast<void*>(ucount + 1);
        rbp = ucount >> 1;
        std::uint64_t raxv = 0x3FFFFFFFFFFFFFFFULL;
        std::uint64_t rdxv = raxv - rbp;
        rbp = rbp + ucount;
        if (rbp <= reinterpret_cast<std::uint64_t>(r8)) rbp = reinterpret_cast<std::uint64_t>(r8);
        if (ucount > rdxv) rbp = raxv;
        if ((rbp >> 0x3E) != 0) goto L_0x675c9af;
    }

    // 0x675c5e2..0x675c5f0
    rsp.f30 = reinterpret_cast<std::uint64_t>(r8);
    if (rbp == 0) goto L_0x675c693;

    // 0x675c5f0..0x675c606
    r12 = reinterpret_cast<void*>(rbp * 4);
    rsp.f28 = reinterpret_cast<void*>(r9);
    if (rbp < 0x400) goto L_0x675c662;

    // 0x675c606..0x675c619
    if (rbp >= 0x3FFFFFFFFFFFFFF7ULL) goto L_0x675c9af;

    // 0x675c619..0x675c63d
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r12) + 0x27);
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        auto vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vtbl[1]);
        void* raxv = fn(alloc_obj, reinterpret_cast<std::uint64_t>(r12));
        if (raxv == nullptr) goto L_0x675c989;
        rax = raxv;
    }

L_0x675c63d:
    // 0x675c63d..0x675c653
    r15 = reinterpret_cast<void*>((reinterpret_cast<std::uint64_t>(rax) + 0x27) & ~0x1FULL);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) - 8) = rax;
    r9 = reinterpret_cast<std::uint32_t*>(rsp.f28);
    goto L_0x675c696;

L_0x675c653:
    // 0x675c653..0x675c662
    *reinterpret_cast<std::uint32_t*>(rcx) = static_cast<std::uint32_t>(rbp);
    a0->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f8) + 4);
    r12 = r13;
    goto L_0x675c733;

L_0x675c662:
    // 0x675c662..0x675c693
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        auto vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vtbl[1]);
        void* raxv = fn(alloc_obj, reinterpret_cast<std::uint64_t>(r12));
        r9 = reinterpret_cast<std::uint32_t*>(rsp.f28);
        r15 = raxv;
        if (raxv != nullptr) goto L_0x675c696;
        sub_9bc830(reinterpret_cast<std::uint64_t>(r12));
        r9 = reinterpret_cast<std::uint32_t*>(rsp.f28);
    }

L_0x675c693:
    // 0x675c693..0x675c696
    r15 = nullptr;

L_0x675c696:
    // 0x675c696..0x675c6a7
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + reinterpret_cast<std::uint64_t>(r14));
    *reinterpret_cast<std::uint32_t*>(r12) = *r9;
    if (r13 == a0->f8) goto L_0x675c6d1;

    // 0x675c6a7..0x675c6d1
    r14 = r12;
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r12) + 4);
    rdx = a0->f0;
    r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r13) - reinterpret_cast<std::uint64_t>(rdx));
    rcx = r15;
    native::sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f8) - reinterpret_cast<std::uint64_t>(r13));
    rcx = r12;
    r12 = r14;
    rdx = r13;
    goto L_0x675c6dd;

L_0x675c6d1:
    // 0x675c6d1..0x675c6dd
    rdx = a0->f0;
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r13) - reinterpret_cast<std::uint64_t>(rdx));
    rcx = r15;
    r8 = r13;

L_0x675c6dd:
    // 0x675c6dd..0x675c6ea
    native::sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    rcx = a0->f0;
    if (rcx == nullptr) goto L_0x675c71b;

    // 0x675c6ea..0x675c6fa
    rdx = reinterpret_cast<void*>(a0->f10 - reinterpret_cast<std::uint64_t>(rcx));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0x675c716;

    // 0x675c6fa..0x675c716
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - 8 - reinterpret_cast<std::uint64_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20) goto L_0x675c9b4;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) + 0x27);
    rcx = rax;

L_0x675c716:
    // 0x675c716..0x675c71b
    native::sub_e935700(rcx);

L_0x675c71b:
    // 0x675c71b..0x675c733
    a0->f0 = r15;
    a0->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + rsp.f30 * 4);
    a0->f10 = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(r15) + rbp * 4);

L_0x675c733:
    // 0x675c733..0x675c74e
    rbp = rsp.fb0;
    rcx = a0->f20;
    if (rcx == a0->f28) goto L_0x675c796;
    if (rcx == reinterpret_cast<void*>(rbx)) goto L_0x675c85d;

    // 0x675c74e..0x675c796
    {
        const auto* arg4 = reinterpret_cast<const sub_675c530_arg4*>(rbp);
        rsp.f40 = arg4->f8;
        rsp.f38 = arg4->f0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 8) =
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 4);
        *reinterpret_cast<std::uint64_t*>(rcx) =
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 0xC);
        a0->f20 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f20) + 0xC);
        r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - 0xC - rbx);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(r8));
        rdx = reinterpret_cast<void*>(rbx);
        native::sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
        auto* dst = reinterpret_cast<sub_675c530_rbx*>(rbx);
        dst->f0 = rsp.f38;
        dst->f8 = rsp.f40;
        goto L_0x675c954;
    }

L_0x675c796:
    // 0x675c796..0x675c800
    {
        rsp.f30 = reinterpret_cast<std::uint64_t>(r12);
        void* r13v = a0->f18;
        std::int64_t dwords = static_cast<std::int64_t>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(r13v)) >> 2;
        std::uint64_t raxv = static_cast<std::uint64_t>(dwords) * 0xAAAAAAAAAAAAAAABULL;
        r8 = reinterpret_cast<void*>(raxv + 1);
        std::uint64_t r12v = raxv >> 1;
        std::uint64_t rcxv = 0x1555555555555555ULL;
        std::uint64_t rdxv = rcxv - r12v;
        r12v = r12v + raxv;
        if (r12v <= reinterpret_cast<std::uint64_t>(r8)) r12v = reinterpret_cast<std::uint64_t>(r8);
        if (raxv > rdxv) r12v = rcxv;
        r12 = reinterpret_cast<void*>(r12v);
        if (r12v >= 0x1555555555555556ULL) goto L_0x675c9af;
        rsp.f28 = r8;
        if (r12v == 0) goto L_0x675c89b;
    }

    // 0x675c800..0x675c828
    {
        std::uint64_t r12v = reinterpret_cast<std::uint64_t>(r12);
        r15 = reinterpret_cast<void*>(r12v * 12);
        if (r12v < 0x156) goto L_0x675c874;
        if (r12v >= 0x1555555555555553ULL) goto L_0x675c9af;
    }

    // 0x675c828..0x675c84c
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + 0x27);
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        auto vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vtbl[1]);
        void* raxv = fn(alloc_obj, reinterpret_cast<std::uint64_t>(r15));
        if (raxv == nullptr) goto L_0x675c99c;
        rax = raxv;
    }

L_0x675c84c:
    // 0x675c84c..0x675c85d
    r14 = reinterpret_cast<void*>((reinterpret_cast<std::uint64_t>(rax) + 0x27) & ~0x1FULL);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax;
    goto L_0x675c89e;

L_0x675c85d:
    // 0x675c85d..0x675c874
    {
        const auto* arg4 = reinterpret_cast<const sub_675c530_arg4*>(rbp);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 8) = arg4->f8;
        *reinterpret_cast<std::uint64_t*>(rcx) = arg4->f0;
        a0->f20 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f20) + 0xC);
        goto L_0x675c954;
    }

L_0x675c874:
    // 0x675c874..0x675c89b
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        auto vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vtbl[1]);
        void* raxv = fn(alloc_obj, reinterpret_cast<std::uint64_t>(r15));
        r14 = raxv;
        if (raxv != nullptr) goto L_0x675c89e;
        sub_9bc830(reinterpret_cast<std::uint64_t>(r15));
    }

L_0x675c89b:
    // 0x675c89b..0x675c89e
    r14 = nullptr;

L_0x675c89e:
    // 0x675c89e..0x675c8ba
    {
        r15 = reinterpret_cast<void*>(rbx - reinterpret_cast<std::uint64_t>(a0->f18));
        const auto* arg4 = reinterpret_cast<const sub_675c530_arg4*>(rbp);
        auto* dst = reinterpret_cast<sub_675c530_rbx*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r15));
        dst->f8 = arg4->f8;
        dst->f0 = arg4->f0;
        if (reinterpret_cast<void*>(rbx) == a0->f20) goto L_0x675c8e2;
    }

    // 0x675c8ba..0x675c8e2
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r15) + reinterpret_cast<std::uint64_t>(r14) + 0xC);
    rdx = a0->f18;
    r8 = reinterpret_cast<void*>(rbx - reinterpret_cast<std::uint64_t>(rdx));
    rcx = r14;
    native::sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f20) - rbx);
    rcx = r15;
    rdx = reinterpret_cast<void*>(rbx);
    goto L_0x675c8ef;

L_0x675c8e2:
    // 0x675c8e2..0x675c8ef
    rdx = a0->f18;
    rbx = rbx - reinterpret_cast<std::uint64_t>(rdx);
    rcx = r14;
    r8 = reinterpret_cast<void*>(rbx);

L_0x675c8ef:
    // 0x675c8ef..0x675c8fd
    native::sub_eec6de0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    rcx = a0->f18;
    if (rcx == nullptr) goto L_0x675c92e;

    // 0x675c8fd..0x675c90d
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f28) - reinterpret_cast<std::uint64_t>(rcx));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0x675c929;

    // 0x675c90d..0x675c929
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - 8 - reinterpret_cast<std::uint64_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20) goto L_0x675c9b4;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) + 0x27);
    rcx = rax;

L_0x675c929:
    // 0x675c929..0x675c92e
    native::sub_e935700(rcx);

L_0x675c92e:
    // 0x675c92e..0x675c954
    a0->f18 = r14;
    a0->f20 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(rsp.f28) * 12);
    a0->f28 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r12) * 12);
    r12 = reinterpret_cast<void*>(rsp.f30);

L_0x675c954:
    // 0x675c954..0x675c989
    {
        std::uint64_t idx = (reinterpret_cast<std::uint64_t>(r12) - reinterpret_cast<std::uint64_t>(a0->f0)) >> 2;
        void* second_elem = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(a0->f18) + idx * 12);
        rsi->f0 = r12;
        rsi->f8 = second_elem;
        rsi->f10 = 1;
        return out;
    }

L_0x675c989:
    // 0x675c989..0x675c99c
    sub_9bc830(reinterpret_cast<std::uint64_t>(r12));
    rax = nullptr;
    goto L_0x675c63d;

L_0x675c99c:
    // 0x675c99c..0x675c9af
    sub_9bc830(reinterpret_cast<std::uint64_t>(r15));
    rax = nullptr;
    goto L_0x675c84c;

L_0x675c9af:
    // 0x675c9af..0x675c9b4
    sub_75740();

L_0x675c9b4:
    // 0x675c9b4..0x675c9ce
    rsp.f20 = 0;
    native::gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
    return out;
}

} // namespace native::helpers
