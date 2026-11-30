// LIFT 0xa77be0 size 0x1b8 1.26.62.01 sub_a77be0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_a784c0.h"


namespace native::helpers {

LIFT_FN(sub_a77be0, "sub_a77be0", 0xa77be0, sub_a77be0, nullptr);

#if 0
0xa77c12  call 0xEEC58F0
0xa77cb1  call 0xA784C0
0xa77ce0  call 0xA785D0
0xa77d23  call 0xE9432F8
0xa77d36  call 0xE938CB0
0xa77d7c  call 0xEEC58F0
0xa77d8e  call 0xE938D70
#endif

void* sub_a77be0(void* self, void* arg) {
    void* rsi = self;
    void* rdi = arg;
    void* r8 = nullptr;
    void* rcxptr = nullptr;
    void* rdx2 = nullptr;
    void* ret = nullptr;
    intptr_t rcxval = 0;
    uint32_t ebx = 0;
    void* s20 = nullptr;
    void* s28 = nullptr;
    void* s30 = nullptr;
    void* s38 = nullptr;
    // block 0 0xa77be0..0xa77c12
    uint32_t eax = native::gameData<uint32_t>(0x128cc420);
    uint32_t ecx = native::gameData<uint32_t>(0x128767c8);
    void* rdx = reinterpret_cast<void*>(__readgsqword(0x58));
    auto ctx = reinterpret_cast<sub_a77be0_rcx*>((reinterpret_cast<uintptr_t*>(rdx))[ecx]);
    if (eax > (int32_t)ctx->f4) goto L_0xa77d2f;
    // block 1 0xa77c12..0xa77c37
L_0xa77c12:;
    
    reinterpret_cast<void(*)()>(native::imageBase() + 0xeec58f0)();
    ecx = native::gameData<uint32_t>(0x128767c8);
    rdx = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>((reinterpret_cast<uintptr_t*>(rdx))[ecx]);
    if (ctx->fbb8 == 0) goto L_0xa77d00;
    // block 2 0xa77c37..0xa77c60
L_0xa77c37:;
    ecx = native::gameData<uint32_t>(0x128767c8);
    rdx = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>((reinterpret_cast<uintptr_t*>(rdx))[ecx]);
    r8 = ctx->fba8;
    rdx = ctx->fba0;
    rcxptr = reinterpret_cast<void*>(native::imageBase() + 0x128cc3d0);
    // block 3 loop 0xa77c60..0xa77c79
    while (true) {
        if (r8 == rdx) break;
        void* r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) - 0x10);
        if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8) - 0x10) == rcxptr) { rcxptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 8); break; }
        r8 = r9;
    }
    // block 6 0xa77c79
    if (*reinterpret_cast<uint32_t*>(rcxptr) != eax) goto L_0xa77cad;
    // block 7 0xa77c7d
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    if (rdx2 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10)) goto L_0xa77cee;
    // block 8
    *reinterpret_cast<__m128i*>(rdx2) = _mm_setzero_si128();
    if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8) == nullptr) goto L_0xa77ca6;
    // block 9
    *reinterpret_cast<void**>(rdx2) = *reinterpret_cast<void**>(rdi);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx2)+8) = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi)+8);
    _InterlockedIncrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi)+8)) + 0xc));
    // block 10
L_0xa77ca6:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi)+8) += 0x10;
    goto L_0xa77ce6;
    // block 11
L_0xa77cad:;
    ret = sub_a784c0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi)+0x30));
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(ret)+0x10) != 1) goto L_0xa77ce6;
    // block 12
    // store stack slots
    s20 = rsi;
    s28 = rdi;
    s30 = rsi;
    s38 = rdi;
    rcxval = static_cast<int8_t>(*reinterpret_cast<int8_t*>(reinterpret_cast<uintptr_t>(ret)+8));
    rcxval += 1;
    reinterpret_cast<void(*)(intptr_t,void*,void*)>(native::imageBase()+0xa785d0)(rcxval, &s20, ret);
    goto L_0xa77ce6;
    // block 13
L_0xa77ce6:;
    return rsi;
    // block 14
L_0xa77cee:;
    // tail call 0xa781f0
    return reinterpret_cast<void*(*)(void*,void*)>(native::imageBase()+0xa781f0)(rsi, rdi);
    // block 15
L_0xa77d00:;
    ecx = native::gameData<uint32_t>(0x128767c8);
    rdx = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>((reinterpret_cast<uintptr_t*>(rdx))[ecx]);
    ctx->fbb8 = 1;
    // sub_e9432f8 with rcx = imageBase+0x3b4570, ebx = eax
    ebx = eax;
    reinterpret_cast<void(*)(void*)>(native::imageBase()+0xe9432f8)(reinterpret_cast<void*>(native::imageBase()+0x3b4570));
    eax = ebx;
    goto L_0xa77c37;
    // block 16
L_0xa77d2f:;
    // sub_e938cb0(&data_128cc420)
    reinterpret_cast<void(*)(void*)>(native::imageBase()+0xe938cb0)(reinterpret_cast<void*>(native::imageBase()+0x128cc420));
    if (native::gameData<uint32_t>(0x128cc420) != 0xffffffffu) goto L_0xa77c12;
    // init data block
    native::gameData<uint32_t>(0x128cc3d0) = 0;
    // movups zeros
    // use memset-ish
    // 0x128cc3d8.. +0x40? Actually multiple movups. Zero 0x40 bytes starting 0x128cc3d8? We'll zero 0x40.
    {
        uint8_t* p = reinterpret_cast<uint8_t*>(native::imageBase()+0x128cc3d8);
        for (int i=0;i<0x40;i++) *(p+i)=0;
    }
    native::gameData<uint64_t>(0x128cc418) = 0;
    uint32_t _r = reinterpret_cast<uint32_t(*)()>(native::imageBase() + 0xeec58f0)();
    native::gameData<uint32_t>(0x128cc3d0) = _r;
    reinterpret_cast<void(*)(void*)>(native::imageBase()+0xe938d70)(reinterpret_cast<void*>(native::imageBase()+0x128cc420));
    goto L_0xa77c12;
}

} // namespace native::helpers
static_assert(sizeof(native::helpers::sub_a77be0_rcx) >= 0xbb9, "layout");
