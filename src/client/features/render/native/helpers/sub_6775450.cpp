// LIFT 0x6775450 size 0x178 1.26.62.01 sub_6775450
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6775450.h"


namespace native::helpers {

void sub_67755f0(void* self);

LIFT_FN(sub_6775450, "sub_6775450", 0x6775450, sub_6775450, nullptr);

#if 0
0x67754b0  call qword ptr [0xF99FFA0]
0x67754e1  call qword ptr [0xF99FFA0]
0x6775519  call qword ptr [0xF99FFA0]
0x677552f  call qword ptr [0xF99FFA0]
0x6775587  call qword ptr [0xF99FFA0]
0x677559d  call qword ptr [0xF99FFA0]
#endif

void sub_6775450(void* self) {
    auto a0 = reinterpret_cast<sub_6775450_rcx*>(self);

    void* rdi = nullptr;
    std::uint32_t ebx = 0;
    std::size_t rbx = 0;
    std::size_t r14 = 0;

    // 0x6775450..0x6775475
    // rbp stack frame omitted; a0 = self
    if (a0->f350 != 1) goto L_0x67754e8;

    // 0x6775475..0x6775487
    rdi = a0->f320;
    ebx = a0->f328;
    if (ebx == 0) goto L_0x67754bf;
    rbx = static_cast<std::size_t>(ebx) << 5;
    r14 = 0;
    goto L_0x6775499;

L_0x6775490:
    r14 += 0x20;
    if (rbx == r14) goto L_0x67754b8;
    // fallthrough
L_0x6775499:
    {
        auto rcx = reinterpret_cast<sub_6775450_rdi*>(reinterpret_cast<char*>(rdi) + r14 + 8);
        // mov rcx,[rdi+r14+8]
        auto obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + r14 + 8);
        if (obj == nullptr) goto L_0x6775490;
        if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<char*>(obj) + 0xC)) != 0) goto L_0x6775490;
        auto rax_obj = *reinterpret_cast<void**>(obj);
        auto fn = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<char*>(rax_obj) + 8);
        fn(obj);
        goto L_0x6775490;
    }

L_0x67754b8:
    rdi = a0->f320;

L_0x67754bf:
    if (reinterpret_cast<char*>(a0) + 0x330 == rdi) goto L_0x67754e8;
    if (rdi == nullptr) goto L_0x67754e8;
    {
        auto rcx_obj = *reinterpret_cast<void**>(native::gameData<void*>(0x1233E1A8));
        auto vt = reinterpret_cast<void**>(rcx_obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(vt[2]);
        fn(rcx_obj, rdi);
    }

L_0x67754e8:
    if (a0->f318 != 1) goto L_0x67755b4;
    if (a0->f2f8 != 3) goto L_0x6775535;
    rdi = reinterpret_cast<void*>(a0->f2f0);
    if (rdi == nullptr) goto L_0x6775535;
    if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) goto L_0x6775535;
    {
        auto rax_obj = *reinterpret_cast<void**>(rdi);
        auto fn = *reinterpret_cast<void(**)(void*)>(rax_obj);
        fn(reinterpret_cast<void*>(rdi));
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<char*>(rdi) + 0xC)) != 0) goto L_0x6775535;
    {
        auto rax_obj = *reinterpret_cast<void**>(rdi);
        auto fn = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<char*>(rax_obj) + 8);
        fn(reinterpret_cast<void*>(rdi));
    }

L_0x6775535:
    {
        auto rbx_ptr = a0->f2c8;
        if (rbx_ptr == nullptr) goto L_0x67755b4;
        auto r14_ptr = reinterpret_cast<char*>(a0) + 0x2c8;
        auto r15_ptr = a0->f2d0;
        auto rbx = reinterpret_cast<char*>(rbx_ptr);
        goto L_0x6775564;

L_0x6775560:
        rbx += 0x28;
L_0x6775564:
        if (rbx == reinterpret_cast<char*>(r15_ptr)) goto L_0x67755a5;
        if (rbx[0x18] != 2) goto L_0x6775560;
        rdi = *reinterpret_cast<void**>(rbx + 8);
        if (rdi == nullptr) goto L_0x6775560;
        if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) goto L_0x6775560;
        {
            auto rax_obj = *reinterpret_cast<void**>(rdi);
            auto fn = *reinterpret_cast<void(**)(void*)>(rax_obj);
            fn(rdi);
        }
        if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<char*>(rdi) + 0xC)) != 0) goto L_0x6775560;
        {
            auto rax_obj = *reinterpret_cast<void**>(rdi);
            auto fn = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<char*>(rax_obj) + 8);
            fn(rdi);
        }
        goto L_0x6775560;

L_0x67755a5:
        _mm_storeu_ps(reinterpret_cast<float*>(r14_ptr), _mm_setzero_ps());
        *reinterpret_cast<std::uint64_t*>(r14_ptr + 0x10) = 0;
    }

L_0x67755b4:
    sub_67755f0(self);
}

} // namespace native::helpers
