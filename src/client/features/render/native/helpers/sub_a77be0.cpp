// LIFT 0xa77be0 size 0x1b8 1.26.62.01 sub_a77be0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_a784c0.h"

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <intrin.h>
#include <windows.h>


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

extern "C" uint32_t sub_eec58f0(void);
extern "C" void sub_a785d0(intptr_t rcx, void* rdx, void* r8);
extern "C" void* sub_a781f0(void* rcx, void* r8);

void* sub_a77be0(void* self, void* arg) {
    void* rsi = self;
    void* rdi = arg;
    void* rax = nullptr;
    void* r8v = nullptr;
    void* rcxptr = nullptr;
    void* rdx2 = nullptr;
    void* ret = nullptr;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    void* tls = nullptr;
    sub_a77be0_rcx* ctx = nullptr;
    intptr_t rcxval = 0;
    uint32_t ebx = 0;
    void* s20 = nullptr;
    void* s28 = nullptr;
    void* s30 = nullptr;
    void* s38 = nullptr;

    // block 0  0xa77be0..0xa77c12
    eax = native::gameData<uint32_t>(0x128cc420);
    ecx = native::gameData<uint32_t>(0x128767c8);
    tls = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>(reinterpret_cast<uintptr_t*>(tls)[ecx]);
    if ((int32_t)eax > ctx->f4) goto L_0xa77d2f;
    // block 1  0xa77c12..0xa77c37
L_0xa77c12:;
    sub_eec58f0();
    ecx = native::gameData<uint32_t>(0x128767c8);
    tls = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>(reinterpret_cast<uintptr_t*>(tls)[ecx]);
    if (ctx->fbb8 == 0) goto L_0xa77d00;
    // block 2  0xa77c37..0xa77c60
L_0xa77c37:;
    ecx = native::gameData<uint32_t>(0x128767c8);
    tls = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>(reinterpret_cast<uintptr_t*>(tls)[ecx]);
    r8v = ctx->fba8;
    rdx2 = ctx->fba0;
    rcxptr = reinterpret_cast<void*>(native::imageBase() + 0x128cc3d0);
    // block 3  0xa77c60..0xa77c79
L_0xa77c60:;
    if (r8v == rdx2) goto L_0xa77c79;
    {
        uintptr_t r9v = reinterpret_cast<uintptr_t>(r8v) - 0x10;
        if (*reinterpret_cast<void**>(r9v) == rcxptr) {
            rcxptr = reinterpret_cast<void*>(r9v + 8);
            goto L_0xa77c79;
        }
        r8v = reinterpret_cast<void*>(r9v);
        goto L_0xa77c60;
    }
    // block 6  0xa77c79
L_0xa77c79:;
    if (*reinterpret_cast<uint32_t*>(rcxptr) != eax) goto L_0xa77cad;
    // block 7  0xa77c7d
    rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    if (rdx2 == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10)) goto L_0xa77cee;
    // block 8  0xa77c87
    *reinterpret_cast<__m128i*>(rdx2) = _mm_setzero_si128();
    rax = *reinterpret_cast<void**>(rdi);
    if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8) == nullptr) goto L_0xa77ca6;
    // block 9  0xa77c94
    *reinterpret_cast<void**>(rdx2) = rax;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx2) + 8) = rax;
    ::InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rax) + 0xc));
    // block 10  0xa77ca6
L_0xa77ca6:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 8) += 0x10;
    goto L_0xa77ce6;
    // block 11  0xa77cad
L_0xa77cad:;
    ret = sub_a784c0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x30));
    rax = ret;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(ret) + 0x10) != 1) goto L_0xa77ce6;
    // block 12  0xa77cbc
    s20 = rsi;
    s28 = rdi;
    s30 = rsi;
    s38 = rdi;
    rcxval = static_cast<intptr_t>(static_cast<int8_t>(*reinterpret_cast<int8_t*>(reinterpret_cast<uintptr_t>(ret) + 8))) + 1;
    sub_a785d0(rcxval, &s20, ret);
    goto L_0xa77ce6;
    // block 13  0xa77ce6
L_0xa77ce6:;
    return rax;
    // block 14  0xa77cee
L_0xa77cee:;
    return sub_a781f0(rsi, rdi);
    // block 15  0xa77d00
L_0xa77d00:;
    ecx = native::gameData<uint32_t>(0x128767c8);
    tls = reinterpret_cast<void*>(__readgsqword(0x58));
    ctx = reinterpret_cast<sub_a77be0_rcx*>(reinterpret_cast<uintptr_t*>(tls)[ecx]);
    ctx->fbb8 = 1;
    ebx = eax;
    reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xe9432f8)(reinterpret_cast<void*>(native::imageBase() + 0x3b4570));
    eax = ebx;
    goto L_0xa77c37;
    // block 16  0xa77d2f
L_0xa77d2f:;
    reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xe938cb0)(reinterpret_cast<void*>(native::imageBase() + 0x128cc420));
    if (native::gameData<uint32_t>(0x128cc420) != 0xffffffffu) goto L_0xa77c12;
    native::gameData<uint32_t>(0x128cc3d0) = 0;
    {
        uint8_t* zero = reinterpret_cast<uint8_t*>(native::imageBase() + 0x128cc3d8);
        *reinterpret_cast<__m128i*>(zero + 0x00) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(zero + 0x10) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(zero + 0x20) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(zero + 0x30) = _mm_setzero_si128();
    }
    native::gameData<uint64_t>(0x128cc418) = 0;
    native::gameData<uint32_t>(0x128cc3d0) = sub_eec58f0();
    reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xe938d70)(reinterpret_cast<void*>(native::imageBase() + 0x128cc420));
    goto L_0xa77c12;
}

static_assert(offsetof(sub_a77be0_rcx, f4) == 0x4, "sub_0xa77be0 rcx+0x4 field");

} // namespace native::helpers
