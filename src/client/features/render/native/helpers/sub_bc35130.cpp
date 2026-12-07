// LIFT 0xbc35130 size 0x20f 1.26.62.01 sub_bc35130
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc35130.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc35130, "sub_bc35130", 0xbc35130, sub_bc35130, nullptr);
static_assert(sizeof(std::uint64_t) == 8, "static_assert layout");

#if 0
0xbc3529d  call 0xBC353B0
0xbc352c6  call 0x6760450
0xbc35313  call 0xE935700
0xbc35338  call qword ptr [0xF9A8C78]
#endif

extern "C" void sub_bc353b0(void*, void*, void*, void*);
extern "C" void sub_6760450(void*, void*);
extern "C" void sub_e935700(void*, void*, void*, void*);

uintptr_t sub_bc35130(void* a0, void* a1, void* a2, void* a3) {
    // 0xbc35130..0xbc3529d
    auto rsi = a0;
    auto r9 = reinterpret_cast<sub_bc35130_r9*>(a3);
    // stack frame rbp region
    sub_bc35130_rbp rbp{};
    rbp.f140 = 0xFFFFFFFFFFFFFFFEULL;
    // copy r9 into rbp local (0xbc35156..0xbc3528d)
    // rbp-0x50.. stored as r9 fields; keep r9 pointer for call
    // 0xbc35294 movups [rsp+0x20], xmm0  (rbp+0x180 loaded)
    // 0xbc35299 lea r9,[rbp-0x50]
    // call sub_bc353b0(rcx=rsi+0x2c8, rdx=a1, r8=a2, r9=rbp-0x50)
    sub_bc35130_r9 local{};
    // populate local from r9
    // (memcpy-ish) we just pass r9-derived; call with r9 region pointer
    void* rbp_minus_50 = &local;
    reinterpret_cast<sub_bc35130_rcx*>(reinterpret_cast<char*>(rsi)+0x2c8)->f2c8 = 0; // placeholder read
    (void)rbp_minus_50;
    sub_bc353b0(reinterpret_cast<char*>(rsi)+0x2c8, a1, a2, &local);
    // 0xbc352a3 lea rcx,[rsi+0x2C8]
    // 0xbc352aa mov [rbp+0x138],rsi
    rbp.f138 = reinterpret_cast<std::uint64_t>(rsi);
    // 0xbc352b1 mov byte [rsi+0x308],0xFF
    reinterpret_cast<sub_bc35130_rcx*>(reinterpret_cast<char*>(rsi)+0x2c8)->f308 = 0xFF;
    // 0xbc352b8 mov [rbp+0x130],rcx
    rbp.f130 = 1;
    // 0xbc352bf mov rdx,[rbp+0x190]
    void* rdx = rbp.f190;
    // 0xbc352c6 call sub_6760450
    sub_6760450(reinterpret_cast<char*>(rsi)+0x2c8, rdx);
    // 0xbc352cc mov rdx,[rbp+0x190]
    rdx = rbp.f190;
    // 0xbc352d3 cmp byte [rdx+0x40],1
    auto rdxs = reinterpret_cast<sub_bc35130_rdx*>(rdx);
    if (rdxs->f40 != 1) goto L_0xbc3531b;
    // 0xbc352e0
    {
        auto rcx = rdxs->f0;
        if (rcx == nullptr) goto L_0xbc3531b;
        // block 2
        auto rsi2 = rsi;
        auto rdx2 = rdxs->f10;
        rdx2 = rdx2 - reinterpret_cast<std::uint64_t>(rcx);
        if (rdx2 < 0x1000ULL) goto L_0xbc35313;
        // block 3
        {
            auto rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx)-8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<char*>(rcx)-8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - reinterpret_cast<std::uint64_t>(rax));
            if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20ULL) goto L_0xbc35325;
            // block 4
            rdx2 |= 0x27;
            rcx = rax;
        }
    L_0xbc35313:
        sub_e935700(rcx, reinterpret_cast<void*>(rdx2), nullptr, nullptr);
        rsi = rsi2;
    }
L_0xbc3531b:
    return reinterpret_cast<std::uintptr_t>(rsi);

L_0xbc35325:
    // guarded indirect call slot
    using Fn = void(*)(std::uint64_t,std::uint64_t,std::uint64_t,std::uint64_t);
    auto slot = native::gameData<std::uint64_t>(0xF9A8C78);
    reinterpret_cast<Fn>(slot)(0,0,0,0);
    __debugbreak();
    return reinterpret_cast<std::uintptr_t>(rsi);
}

} // namespace native::helpers