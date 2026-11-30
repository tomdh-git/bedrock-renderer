// LIFT 0x5ab9970 size 0x37b 1.26.62.01 sub_5ab9970
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5ab9970.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(sub_5ab9970_rcx) >= 0x259, "layout");

LIFT_FN(sub_5ab9970, "sub_5ab9970", 0x5ab9970, sub_5ab9970, nullptr);

#if 0
0x5ab999a  call 0x5AB9DA0
0x5ab99d9  call 0xE935700
0x5ab9a06  call qword ptr [0xF99FFA0]
0x5ab9a61  call qword ptr [0xF99FFA0]
0x5ab9b13  call qword ptr [0xF99FFA0]
0x5ab9b29  call qword ptr [0xF99FFA0]
0x5ab9b42  call qword ptr [0xF99FFA0]
0x5ab9bfb  call qword ptr [0xF99FFA0]
0x5ab9c0c  call 0xA77BE0
0x5ab9c1d  call 0x1771500
0x5ab9c37  call qword ptr [0xF99FFA0]
0x5ab9c83  call qword ptr [0xF99FFA0]
0x5ab9c99  call qword ptr [0xF99FFA0]
0x5ab9ca6  call 0x9BC830
0x5ab9cb6  call 0x9BC830
0x5ab9cc6  call 0x9BC830
0x5ab9ce4  call qword ptr [0xF9A8C78]
#endif

using X16 = unsigned char[16];

void* sub_5ab9970(void* a0, void* a1, void* a2) {
    void* rsi = a1;
    void* rdi = a0;
    void* r14 = a2;
    void* rbp_30_ptr = nullptr;
    unsigned long long rbp_28 = 0;
    void* rbp_38 = nullptr;
    void* rbp_40 = nullptr;
    void* rbp_10 = nullptr;
    void* rbp_18 = nullptr;
    X16 xmm0{}; 
    auto& rcxObj = *reinterpret_cast<sub_5ab9970_rcx*>(a0);

    void** data = nullptr; void** data2 = nullptr; void** data3 = nullptr;
    void* rcx = nullptr; void* rcx2 = nullptr; void* rcx3 = nullptr; void* rcx4 = nullptr; void* rcx5 = nullptr;
    void* rax = nullptr; void* rax2 = nullptr; void* rax3 = nullptr; void* rax4 = nullptr; void* rax5 = nullptr; void* rax6 = nullptr;
    void* rbx = nullptr; void* rbx2 = nullptr; void* rbx3 = nullptr;
    void* (*fn0)(void*,std::uint32_t) = nullptr;
    void* (*fn1)(void*,std::uint32_t) = nullptr;
    void* (*fn2)(void*,std::uint32_t) = nullptr;
    void* oldrbx = nullptr;
    void* rdxv = nullptr; void* rdxv2 = nullptr; void* rdxv3 = nullptr;
    void* r8v = nullptr; void* r8v2 = nullptr; void* r8p = nullptr;
    void* rdi2 = nullptr;
    unsigned char cl = 0;

    if (rcxObj.f258 == 0) goto L_0x5ab99e6;

    if (reinterpret_cast<std::uintptr_t>(rbp_18) >= 0x10) {
        rcx = rbp_30_ptr;
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbp_18)+1);
        if (reinterpret_cast<std::uintptr_t>(rdx) >= 0x1000) {
            r8v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx)-8);
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rcx)-8 - reinterpret_cast<std::uintptr_t>(r8v);
            if (diff >= 0x20) goto L_0x5ab9cd1;
            rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbp_18)+0x28);
            rcx = r8v;
            (void)rcx; (void)rdx;
        }
    } else {
        goto L_0x5ab99de;
    }
    goto L_0x5ab99de;

    L_0x5ab99de:
    memset(xmm0,0,16);
    goto L_0x5ab9c54;

    L_0x5ab99e6:
    rdi = a0;
    r14 = a2;
    memset(xmm0,0,16);
    rbp_30_ptr = nullptr;
    data = native::gameData<void**>(0x1233E1A8);
    rcx = data[0];
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax)+8);
    fn0 = reinterpret_cast<void*(*)(void*,std::uint32_t)>(rax);
    rbx = fn0(rcx,0x30);
    if (rbx == nullptr) goto L_0x5ab9ca1;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(rbx)+8)=0x100000001ULL;
    *reinterpret_cast<void**>(rbx)=reinterpret_cast<void*>(native::imageBase()+0xF215850);
    rax2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx)+0x10);
    rbp_38 = rax2;
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx)+0x10),0,16);
    rbp_40 = rbx;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx)+0x1F)=0;
    data2 = native::gameData<void**>(0x1233E1A8);
    rcx2 = data2[0];
    rax3 = *reinterpret_cast<void**>(rcx2);
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax3)+8);
    fn1 = reinterpret_cast<void*(*)(void*,std::uint32_t)>(rax3);
    rbx2 = fn1(rcx2,0xA8);
    if (rbx2 == nullptr) goto L_0x5ab9cb1;
    *reinterpret_cast<unsigned short*>(rbx2)=0xFFFF;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(rbx2)+8)=0;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(rbx2)+0xF)=0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x18)=1;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x1C)=1;
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x20),0,16);
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x30)=0;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x38)=0xF;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x40)=0;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x45)=0;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x68)=0;
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x70),0,16);
    {
        auto* p = native::gameData<unsigned long long*>(0x12862690);
        unsigned long long old = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(p),1);
        *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x80)=old;
    }
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx2)+0x90),0,16);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx2)+0xA0)=0xFFFFFFFFu;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbp_40)+0x28)=rbx2;
    rbp_30_ptr = rbp_38;
    oldrbx = reinterpret_cast<void*>(rbp_28);
    rbp_28 = reinterpret_cast<unsigned long long>(rbp_40);
    if (oldrbx != nullptr) {
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(oldrbx)+8);
        if (_InterlockedDecrement(p)==0) {
            void* raxv = *reinterpret_cast<void**>(oldrbx);
            raxv = *reinterpret_cast<void**>(raxv);
            reinterpret_cast<void(*)(void*)>(raxv)(oldrbx);
            auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(oldrbx)+0xC);
            if (_InterlockedDecrement(p2)==0) {
                void* raxv2 = *reinterpret_cast<void**>(oldrbx);
                raxv2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(raxv2)+8);
                reinterpret_cast<void(*)(void*)>(raxv2)(oldrbx);
            }
        }
    }
    data3 = native::gameData<void**>(0x1233E1A8);
    rcx3 = data3[0];
    rax4 = *reinterpret_cast<void**>(rcx3);
    rax4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax4)+8);
    fn2 = reinterpret_cast<void*(*)(void*,std::uint32_t)>(rax4);
    rbx3 = fn2(rcx3,0x98);
    if (rbx3 == nullptr) goto L_0x5ab9cc1;
    rax5 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi)+0x228);
    rcx4 = reinterpret_cast<void*>(rbp_28);
    if (rcx4 == nullptr) goto L_0x5ab9b85;
    rdxv = rbp_30_ptr;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx4)+0xC));
    r8v2 = reinterpret_cast<void*>(native::imageBase()+0xF275CA0);
    *reinterpret_cast<void**>(rbx3)=r8v2;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx3)+8)=rdxv;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx3)+0x10)=rcx4;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx4)+0xC));
    goto L_0x5ab9b96;
    L_0x5ab9b85:
    rdxv2 = reinterpret_cast<void*>(native::imageBase()+0xF275CA0);
    *reinterpret_cast<void**>(rbx3)=rdxv2;
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+8),0,16);
    L_0x5ab9b96:
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+0x18),0,16);
    memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+0x58), r14, 16);
    rdxv3 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14)+0x10);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx3)+0x68)=rdxv3;
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+0x80),0,16);
    memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+0x70),0,16);
    memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+0x70), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14)+0x18), 16);
    memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx3)+0x80), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14)+0x28), 16);
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(r14)+0x28)=0;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<std::uintptr_t>(r14)+0x30)=0xF;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<std::uintptr_t>(r14)+0x18)=0;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx3)+0x90)=rax5;
    if (rcx4 != nullptr) {
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx4)+0xC);
        if (_InterlockedDecrement(p)==0) {
            void* raxv = *reinterpret_cast<void**>(rcx4);
            raxv = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(raxv)+8);
            reinterpret_cast<void(*)(void*)>(raxv)(rcx4);
        }
    }
    rbp_10 = rbx3;
    sub_a77be0(rdi, &rbp_30_ptr);
    r8p = &rbp_10;
    sub_1771500(rdi, &rbp_30_ptr, r8p);
    rcx5 = rbp_10;
    if (rcx5 != nullptr) {
        void* raxv = *reinterpret_cast<void**>(rcx5);
        raxv = *reinterpret_cast<void**>(raxv);
        reinterpret_cast<void(*)(void*,std::uint32_t)>(raxv)(rcx5,1);
    }
    rax6 = rbp_30_ptr;
    if (rax6 == nullptr) goto L_0x5ab9c65;
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(reinterpret_cast<std::uintptr_t>(rax6)+0x10));
    cl = 1;
    (void)_InterlockedExchange8(reinterpret_cast<volatile char*>(reinterpret_cast<std::uintptr_t>(rax6)+0x12), cl);
    memcpy(xmm0, &rbp_30_ptr, 16);
    goto L_0x5ab9c54;

    L_0x5ab9c65:
    memset(xmm0,0,16);
    memcpy(rsi, xmm0, 16);
    rdi2 = reinterpret_cast<void*>(rbp_28);
    if (rdi2 == nullptr) goto L_0x5ab9c57;
    {
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi2)+8);
        if (_InterlockedDecrement(p)!=0) goto L_0x5ab9c57;
        void* raxv = *reinterpret_cast<void**>(rdi2);
        raxv = *reinterpret_cast<void**>(raxv);
        reinterpret_cast<void(*)(void*)>(raxv)(rdi2);
        auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi2)+0xC);
        if (_InterlockedDecrement(p2)!=0) goto L_0x5ab9c57;
        void* raxv2 = *reinterpret_cast<void**>(rdi2);
        raxv2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(raxv2)+8);
        reinterpret_cast<void(*)(void*)>(raxv2)(rdi2);
    }
    goto L_0x5ab9c57;

    L_0x5ab9ca1:
    L_0x5ab9cb1:
    L_0x5ab9cc1:
    (void)0;

    L_0x5ab9c54:
    memcpy(rsi, xmm0, 16);
    L_0x5ab9c57:
    return rsi;

    L_0x5ab9cd1:
    __debugbreak();
    return nullptr;
}

} // namespace native::helpers