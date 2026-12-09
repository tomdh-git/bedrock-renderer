// LIFT 0x4de9fa0 size 0x866 1.26.62.01 sub_4de9fa0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de9fa0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_4de9fa0, "sub_4de9fa0", 0x4de9fa0, sub_4de9fa0, nullptr);

#if 0
0x4dea006  call 0x116730
0x4dea053  call 0x116730
0x4dea0d2  call qword ptr [0xF99FFA0]
0x4dea0e8  call qword ptr [0xF99FFA0]
0x4dea13a  call qword ptr [0xF99FFA0]
0x4dea154  call qword ptr [0xF99FFA0]
0x4dea1a7  call 0xE935700
0x4dea238  call qword ptr [0xF99FFA0]
0x4dea24e  call qword ptr [0xF99FFA0]
0x4dea298  call qword ptr [0xF99FFA0]
0x4dea2ae  call qword ptr [0xF99FFA0]
0x4dea302  call qword ptr [0xF99FFA0]
0x4dea318  call qword ptr [0xF99FFA0]
0x4dea361  call qword ptr [0xF99FFA0]
0x4dea377  call qword ptr [0xF99FFA0]
0x4dea3d9  call 0x1751BF0
0x4dea3f7  call qword ptr [0xF99FFA0]
0x4dea40d  call qword ptr [0xF99FFA0]
0x4dea42b  call qword ptr [0xF99FFA0]
0x4dea441  call qword ptr [0xF99FFA0]
0x4dea467  call qword ptr [0xF99FFA0]
0x4dea481  call qword ptr [0xF99FFA0]
0x4dea4db  call qword ptr [0xF99FFA0]
0x4dea54f  call 0x26E9D0
0x4dea5a4  call qword ptr [0xF99FFA0]
0x4dea5d9  call qword ptr [0xF99FFA0]
0x4dea607  call 0xEEC6DE0
0x4dea6a1  call qword ptr [0xF99FFA0]
0x4dea6b7  call qword ptr [0xF99FFA0]
0x4dea704  call 0xE935700
0x4dea720  call qword ptr [0xF99FFA0]
0x4dea739  call qword ptr [0xF99FFA0]
0x4dea75c  call qword ptr [0xF99FFA0]
0x4dea777  call qword ptr [0xF99FFA0]
0x4dea787  call 0x9BC830
0x4dea795  call 0x9BC830
0x4dea7a3  call 0x9BC830
0x4dea7c3  call qword ptr [0xF9A8C78]
0x4dea7d0  call 0xE938CB0
0x4dea7e9  call 0xE935740
0x4dea7f5  call 0xE938D70
0x4dea7ff  call 0x75B60
#endif

extern "C" void sub_116730(std::uint64_t* vec, std::uint64_t unk, std::uint32_t* val);
extern "C" void sub_26e9d0(std::uint64_t* ptr);
extern "C" void sub_e935700(std::uintptr_t a, std::uintptr_t b, std::uintptr_t c);
extern "C" void sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" std::uintptr_t sub_1751bf0(void* a, std::uint64_t* b, std::uint64_t* c, std::uint64_t* d);
extern "C" std::uintptr_t sub_75b60();
extern "C" void sub_e935740(void* a);
extern "C" void sub_e938cb0(void* a);
extern "C" void sub_e938d70(void* a);
extern "C" std::uintptr_t sub_9bc830(std::uintptr_t size);

uintptr_t sub_4de9fa0(void* a0, void* a1) {
    auto* rdi = static_cast<sub_4de9fa0_rcx*>(a0);
    void* rsi = a1;

    std::uint32_t loc_50  = rdi->field_1f8;
    std::uint32_t loc_4c  = 0;
    if (rdi->field_1d4 != 0) loc_4c = rdi->field_1d0;

    std::uint64_t vec[4] = {0, 0, 0, 0};
    std::uint8_t  flag20  = 0;
    std::uint64_t loc_28  = 0;

    std::uint64_t loc_0_lo = 0, loc_0_hi = 0;
    std::uint64_t loc_8 = 0;
    std::uint64_t loc_10_lo = 0, loc_10_hi = 0;
    std::uint64_t loc_18 = 0;
    std::uint64_t loc_20 = 0;
    std::uint64_t loc_30_rbp = 0;
    std::uint32_t loc_34 = 0;
    std::uint64_t loc_38 = 0;
    std::uint64_t loc_40 = 0;
    std::uint64_t loc_m8 = 0;
    std::uint64_t loc_m10_lo = 0, loc_m10_hi = 0;
    std::uint64_t loc_m28 = 0;

    std::uint32_t eax = 0;
    std::uint64_t rax64 = 0;

    sub_4de9fa0_rax* rax_ptr = nullptr;
    sub_4de9fa0_rbx* rbx_ptr = nullptr;
    sub_4de9fa0_r14* r14_ptr = nullptr;
    sub_4de9fa0_r12* r12_ptr = nullptr;
    sub_4de9fa0_rdi* rdi_ptr = nullptr;

    flag20 = 0;
    sub_116730(vec, 0, &loc_50);
    if (rdi->field_244 != 1) goto L_0x4dea059;

    loc_30_rbp = static_cast<std::uint64_t>(rdi->field_21c);
    if (rdi->field_1d4 == 0) goto L_0x4dea030;

L_0x4dea02a:
    eax = rdi->field_1d0;

L_0x4dea030:
    loc_34 = eax;
    {
        std::uint64_t* loc_38_ptr = reinterpret_cast<std::uint64_t*>(vec[1]);
        if (loc_38_ptr == reinterpret_cast<std::uint64_t*>(vec[2])) goto L_0x4dea04b;
    }
    *reinterpret_cast<std::uint64_t*>(vec[1]) = (static_cast<std::uint64_t>(loc_34) << 32) | loc_30_rbp;
    vec[1] += 8;
    goto L_0x4dea059;

L_0x4dea04b:
    {
        std::uint64_t loc_30_combined = (static_cast<std::uint64_t>(loc_34) << 32) | loc_30_rbp;
        sub_116730(vec, 0, reinterpret_cast<std::uint32_t*>(&loc_30_combined));
    }

L_0x4dea059:
    eax = rdi->field_10;
    if (eax == 0) goto L_0x4dea079;
    {
        std::uint32_t ecx = rdi->field_14;
        rax64 = (static_cast<std::uint64_t>(eax) << 32) | ecx;
        if ((flag20 & 1) != 0) goto L_0x4dea075;
    }
    flag20 = 1;
L_0x4dea075:
    loc_28 = rax64;

L_0x4dea079:
    rax_ptr = reinterpret_cast<sub_4de9fa0_rax*>(rdi->field_1b0);
    if (rax_ptr == nullptr) goto L_0x4dea089;
    eax = rax_ptr->field_10;

L_0x4dea089:
    rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(rdi->field_1b8);
    if (rbx_ptr == nullptr) goto L_0x4dea0a2;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount));

L_0x4dea0a2:
    rax_ptr = reinterpret_cast<sub_4de9fa0_rax*>(rdi->field_1b0);
    if (rax_ptr == nullptr) goto L_0x4dea0bb;
    r14_ptr = reinterpret_cast<sub_4de9fa0_r14*>(rax_ptr->field_18);
    if (rbx_ptr != nullptr) goto L_0x4dea0c3;
    goto L_0x4dea0ee;

L_0x4dea0bb:
    r14_ptr = nullptr;
    if (rbx_ptr == nullptr) goto L_0x4dea0ee;
    goto L_0x4dea0c3;

L_0x4dea0c3:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount)) != 0) goto L_0x4dea0ee;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rbx_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->weakcount)) != 0) goto L_0x4dea0ee;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rbx_ptr);
    }

L_0x4dea0ee:
    if (r14_ptr == nullptr) goto L_0x4dea15c;
    if (r14_ptr->type != 2) goto L_0x4dea15c;

L_0x4dea0fa:
    loc_30_rbp = 0;
    loc_38 = 0;
    r12_ptr = reinterpret_cast<sub_4de9fa0_r12*>(r14_ptr->field_0[1]);
    if (r12_ptr == nullptr) goto L_0x4dea1c5;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&r12_ptr->refcount));
    rbx_ptr = nullptr;
    loc_30_rbp = reinterpret_cast<std::uint64_t>(r14_ptr->field_0[0]);
    loc_38 = reinterpret_cast<std::uint64_t>(r14_ptr->field_0[1]);
    if (rbx_ptr == nullptr) goto L_0x4dea1d4;
    goto L_0x4dea127;

L_0x4dea127:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount)) != 0) goto L_0x4dea1d4;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rbx_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->weakcount)) != 0) goto L_0x4dea1d4;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rbx_ptr);
    }
    goto L_0x4dea1d4;

L_0x4dea15c:
    std::memset(rsi, 0, 0x50);

L_0x4dea172:
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(vec[0]);
        if (rcx_ptr == nullptr) goto L_0x4dea1ac;
        std::uint64_t rdx_val = vec[1] - vec[0];
        if (rdx_val >= 0x1000) {
            std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx_ptr) - 8);
            std::uintptr_t rcx_adj = reinterpret_cast<std::uintptr_t>(rcx_ptr) - 8;
            std::uint64_t rcx_diff = rcx_adj - rax_val;
            if (rcx_diff >= 0x20) goto L_0x4dea7b0;
            rdx_val += 0x27;
            rcx_adj = rax_val;
            sub_e935700(rcx_adj, rdx_val, 0);
        } else {
            sub_e935700(reinterpret_cast<std::uintptr_t>(rcx_ptr), rdx_val, 0);
        }
    }

L_0x4dea1ac:
    return reinterpret_cast<std::uintptr_t>(rsi);

L_0x4dea1c5:
    loc_30_rbp = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(r14_ptr));
    loc_38 = 0;

L_0x4dea1d4:
    loc_m10_lo = 0;
    loc_m10_hi = 0;
    rax_ptr = reinterpret_cast<sub_4de9fa0_rax*>(rdi->field_1c0);
    if (rax_ptr == nullptr) goto L_0x4dea2b4;
    eax = rax_ptr->field_10;
    rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(rdi->field_1c8);
    if (rbx_ptr == nullptr) goto L_0x4dea208;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount));

L_0x4dea208:
    rax_ptr = reinterpret_cast<sub_4de9fa0_rax*>(rdi->field_1c0);
    if (rax_ptr == nullptr) goto L_0x4dea221;
    r14_ptr = reinterpret_cast<sub_4de9fa0_r14*>(rax_ptr->field_18);
    if (rbx_ptr != nullptr) goto L_0x4dea229;
    goto L_0x4dea254;

L_0x4dea221:
    r14_ptr = nullptr;
    if (rbx_ptr == nullptr) goto L_0x4dea254;
    goto L_0x4dea229;

L_0x4dea229:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount)) != 0) goto L_0x4dea254;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rbx_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->weakcount)) != 0) goto L_0x4dea254;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rbx_ptr);
    }

L_0x4dea254:
    if (r14_ptr == nullptr) goto L_0x4dea2b4;
    if (r14_ptr->type != 2) goto L_0x4dea2b4;

L_0x4dea260:
    r12_ptr = reinterpret_cast<sub_4de9fa0_r12*>(r14_ptr->field_0[1]);
    if (r12_ptr == nullptr) goto L_0x4dea273;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&r12_ptr->refcount));
    goto L_0x4dea275;

L_0x4dea273:
    r12_ptr = nullptr;

L_0x4dea275:
    loc_m10_lo = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(r14_ptr));
    loc_m8 = reinterpret_cast<std::uint64_t>(r12_ptr);
    {
        std::uint64_t old_rbx = reinterpret_cast<std::uint64_t>(rbx_ptr);
        if (old_rbx == 0) goto L_0x4dea2b4;
        rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(old_rbx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount)) != 0) goto L_0x4dea2b4;
        {
            void** vt = *reinterpret_cast<void***>(rbx_ptr);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(vt[0])(rbx_ptr);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->weakcount)) != 0) goto L_0x4dea2b4;
        {
            void** vt = *reinterpret_cast<void***>(rbx_ptr);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(vt[1])(rbx_ptr);
        }
    }

L_0x4dea2b4:
    loc_0_lo = 0;
    loc_0_hi = 0;
    rax_ptr = reinterpret_cast<sub_4de9fa0_rax*>(rdi->vtable);
    if (rax_ptr == nullptr) goto L_0x4dea2c4;
    eax = rax_ptr->field_10;

L_0x4dea2c4:
    rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(rdi->field_8);
    if (rbx_ptr == nullptr) goto L_0x4dea2d7;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount));

L_0x4dea2d7:
    rax_ptr = reinterpret_cast<sub_4de9fa0_rax*>(rdi->vtable);
    if (rax_ptr == nullptr) goto L_0x4dea2ec;
    rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(rax_ptr->field_18);
    if (rbx_ptr != nullptr) goto L_0x4dea2f3;
    goto L_0x4dea31e;

L_0x4dea2ec:
    rdi_ptr = nullptr;
    if (rbx_ptr == nullptr) goto L_0x4dea31e;
    goto L_0x4dea2f3;

L_0x4dea2f3:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount)) != 0) goto L_0x4dea31e;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rbx_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->weakcount)) != 0) goto L_0x4dea31e;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rbx_ptr);
    }

L_0x4dea31e:
    if (rdi_ptr == nullptr) goto L_0x4dea37d;
    if (rdi_ptr->type != 3) goto L_0x4dea37d;
    {
        sub_4de9fa0_rbx* tmp = reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr->field_8);
        if (tmp == nullptr) goto L_0x4dea33c;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&tmp->refcount));
        goto L_0x4dea33e;
L_0x4dea33c:
        tmp = nullptr;
L_0x4dea33e:
        loc_0_lo = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(rdi_ptr));
        sub_4de9fa0_rdi* old_loc8 = reinterpret_cast<sub_4de9fa0_rdi*>(loc_0_hi);
        loc_0_hi = reinterpret_cast<std::uint64_t>(tmp);
        if (old_loc8 == nullptr) goto L_0x4dea37d;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(old_loc8)->refcount)) != 0) goto L_0x4dea37d;
        {
            void** vt = *reinterpret_cast<void***>(old_loc8);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(vt[0])(old_loc8);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(old_loc8)->weakcount)) != 0) goto L_0x4dea37d;
        {
            void** vt = *reinterpret_cast<void***>(old_loc8);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(vt[1])(old_loc8);
        }
    }

L_0x4dea37d:
    rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(loc_m10_lo);
    if (rdi_ptr == nullptr) goto L_0x4dea3cb;
    {
        std::uint32_t val_129441AC = native::gameData<std::uint32_t>(0x129441AC);
        std::uint32_t val_128767C8 = native::gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t tls_base = __readgsqword(0x58);
        std::uintptr_t tls_slot = *reinterpret_cast<std::uintptr_t*>(tls_base + static_cast<std::uintptr_t>(val_128767C8) * 8);
        std::uint32_t tls_val = *reinterpret_cast<std::uint32_t*>(tls_slot + 4);
        if (static_cast<std::int32_t>(val_129441AC) > static_cast<std::int32_t>(tls_val)) goto L_0x4dea7c9;
    }

L_0x4dea3ab:
    if (*reinterpret_cast<std::uint8_t*>(&rdi_ptr->field_10) != 1) goto L_0x4dea3cb;
    {
        rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(loc_38);
        if (rbx_ptr == nullptr) goto L_0x4dea48c;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount));
    }
    goto L_0x4dea48e;

L_0x4dea3cb:
    native::gameData<std::uintptr_t(*)(void*, std::uint64_t*, std::uint64_t*, std::uint64_t*)>(0x1751BF0)(rsi, vec, &loc_30_rbp, &loc_0_lo);

L_0x4dea3df:
        rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(loc_0_hi);
    if (rdi_ptr == nullptr) goto L_0x4dea413;
    {
        auto* _rb = reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_rb->refcount)) != 0) goto L_0x4dea413;
    }
    {
        void** vt = *reinterpret_cast<void***>(rdi_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rdi_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->weakcount)) != 0) goto L_0x4dea413;
    {
        void** vt = *reinterpret_cast<void***>(rdi_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rdi_ptr);
    }

L_0x4dea413:
    rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(loc_m8);
    if (rdi_ptr == nullptr) goto L_0x4dea447;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->refcount)) != 0) goto L_0x4dea447;
    {
        void** vt = *reinterpret_cast<void***>(rdi_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rdi_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->weakcount)) != 0) goto L_0x4dea447;
    {
        void** vt = *reinterpret_cast<void***>(rdi_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rdi_ptr);
    }

L_0x4dea447:
    rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(loc_38);
    if (rdi_ptr == nullptr) goto L_0x4dea172;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->refcount)) != 0) goto L_0x4dea172;
    {
        void** vt = *reinterpret_cast<void***>(rdi_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rdi_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->weakcount)) != 0) goto L_0x4dea172;
    {
        void** vt = *reinterpret_cast<void***>(rdi_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rdi_ptr);
    }
    goto L_0x4dea172;

L_0x4dea48c:
    eax = 0;

L_0x4dea48e:
    loc_28 = eax;
    rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(loc_30_rbp);
    {
        std::uint64_t rax_val = loc_m8;
        if (rax_val == 0) goto L_0x4dea4ad;
        rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(rax_val);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->refcount));
        loc_40 = rax_val;
        goto L_0x4dea4b5;
    }

L_0x4dea4ad:
    loc_40 = 0;

L_0x4dea4b5:
    r14_ptr = reinterpret_cast<sub_4de9fa0_r14*>(loc_m10_lo);
    loc_10_lo = 0; loc_10_hi = 0;
    loc_20 = 0;
    {
        std::uintptr_t obj_ptr = native::gameData<std::uintptr_t>(0x1233E1A8);
        std::uintptr_t vtable_ptr = *reinterpret_cast<std::uintptr_t*>(obj_ptr);
        using Fn = std::uintptr_t(*)(std::uintptr_t, std::uint32_t);
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr + 8));
        std::uintptr_t rdi_val = fn(obj_ptr, 0x20);
        rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(rdi_val);
        if (rdi_ptr == nullptr) goto L_0x4dea782;
    }

L_0x4dea4ee:
    loc_10_lo = reinterpret_cast<std::uint64_t>(rdi_ptr);
    loc_10_hi = reinterpret_cast<std::uint64_t>(rdi_ptr);
    loc_20 = reinterpret_cast<std::uint64_t>(rdi_ptr) + 0x20;
    *reinterpret_cast<std::uint64_t*>(rdi_ptr) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 8) = 0;
    rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(loc_28);
    if (rbx_ptr == nullptr) goto L_0x4dea51d;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount));

L_0x4dea51d:
    *reinterpret_cast<std::uint64_t*>(rdi_ptr) = reinterpret_cast<std::uint64_t>(rbx_ptr);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 8) = reinterpret_cast<std::uint64_t>(rbx_ptr);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x18) = 0;
    r12_ptr = reinterpret_cast<sub_4de9fa0_r12*>(loc_40);
    if (r12_ptr == nullptr) goto L_0x4dea537;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&r12_ptr->refcount));

L_0x4dea537:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x10) = reinterpret_cast<std::uint64_t>(r14_ptr);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x18) = reinterpret_cast<std::uint64_t>(r12_ptr);
    loc_18 = loc_20;
    sub_26e9d0(&loc_m8);
    std::memset(rsi, 0, 0x10);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    {
        std::uint64_t rdi_val_2 = vec[1];
        std::uint64_t rcx_val = vec[0];
        std::uint64_t size = rdi_val_2 - rcx_val;
        rdi_val_2 = size;
        if (size == 0) goto L_0x4dea61b;
        std::int64_t rax_signed = static_cast<std::int64_t>(size);
        std::uint64_t rax_diff = static_cast<std::uint64_t>(rax_signed >> 3);
        std::uint64_t rcx_shr = rax_diff >> 0x3D;
        if (rcx_shr != 0) goto L_0x4dea7ff;
        if (rax_diff < 0x200) goto L_0x4dea5c8;
        {
            std::uint64_t r14_val = size + 0x27;
            std::uintptr_t obj_ptr = native::gameData<std::uintptr_t>(0x1233E1A8);
            std::uintptr_t vtable_ptr = *reinterpret_cast<std::uintptr_t*>(obj_ptr);
            using Fn = std::uintptr_t(*)(std::uintptr_t, std::uint64_t);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr + 8));
            std::uintptr_t rbx_val = fn(obj_ptr, r14_val);
            rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(rbx_val);
            if (rbx_ptr == nullptr) goto L_0x4dea792;
            std::uint64_t rax_val = rbx_val;
            std::uint64_t rbx_aligned = (r14_val + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
            *reinterpret_cast<std::uint64_t*>(rbx_aligned - 8) = rax_val;
            rdi_val_2 = rbx_aligned;
            goto L_0x4dea5ec;
        }
L_0x4dea5c8:
        {
            std::uintptr_t obj_ptr = native::gameData<std::uintptr_t>(0x1233E1A8);
            std::uintptr_t vtable_ptr = *reinterpret_cast<std::uintptr_t*>(obj_ptr);
            using Fn = std::uintptr_t(*)(std::uintptr_t, std::uint64_t);
            Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr + 8));
            std::uintptr_t rbx_val = fn(obj_ptr, size);
            rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(rbx_val);
            if (rbx_ptr == nullptr) goto L_0x4dea7a0;
            rdi_val_2 = rbx_val;
        }
L_0x4dea5ec:
        {
            auto* rsi_struct = reinterpret_cast<sub_4de9fa0_rdx*>(rsi);
            std::uint64_t alloc = rdi_val_2;
            *reinterpret_cast<std::uint64_t*>(rsi_struct) = alloc;
            std::uint64_t end = size + alloc;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x10) = end;
            sub_eec6de0(reinterpret_cast<void*>(alloc), reinterpret_cast<const void*>(vec[0]), size);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 8) = end;
            rbx_ptr = reinterpret_cast<sub_4de9fa0_rbx*>(loc_28);
            r12_ptr = reinterpret_cast<sub_4de9fa0_r12*>(loc_40);
        }
    }

L_0x4dea61b:
    {
        auto* rsi_struct = reinterpret_cast<sub_4de9fa0_rdx*>(rsi);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x20) = flag20;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x18) = loc_m28;
        std::uint64_t rax_val = loc_20;
        loc_20 = 0;
        std::uint64_t xmm0_lo = loc_10_lo;
        std::uint64_t xmm0_hi = loc_10_hi;
        loc_10_lo = 0; loc_10_hi = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x28) = xmm0_lo;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x30) = xmm0_hi;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x38) = rax_val;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x40) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x48) = 0;
        rax_val = loc_0_hi;
        if (rax_val == 0) goto L_0x4dea6bf;
        rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(rax_val);
    }

    _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->refcount));
    {
        std::uint64_t xmm0_lo = loc_0_lo;
        std::uint64_t xmm0_hi = loc_0_hi;
        auto* rsi_struct = reinterpret_cast<sub_4de9fa0_rdx*>(rsi);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x40) = xmm0_lo;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi_struct) + 0x48) = xmm0_hi;
        rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(loc_10_lo);
        if (rdi_ptr == nullptr) goto L_0x4dea709;
    }

    {
        std::uint64_t r14_val = loc_18;
        if (reinterpret_cast<std::uint64_t>(rdi_ptr) == r14_val) goto L_0x4dea6d5;
    }

    while (true) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->refcount)) == 0) {
            {
                void** vt = *reinterpret_cast<void***>(rdi_ptr);
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(vt[0])(rdi_ptr);
            }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_4de9fa0_rbx*>(rdi_ptr)->weakcount)) == 0) {
                void** vt = *reinterpret_cast<void***>(rdi_ptr);
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(vt[1])(rdi_ptr);
            }
        }
        rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x10);
        std::uint64_t r14_val = loc_18;
        if (reinterpret_cast<std::uint64_t>(rdi_ptr) == r14_val) goto L_0x4dea6d1;
    }

L_0x4dea6bf:
    goto L_0x4dea6d5;

L_0x4dea6d1:
    goto L_0x4dea6d5;

L_0x4dea6d5:
    rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(loc_10_lo);
    if (rdi_ptr == nullptr) goto L_0x4dea709;
    {
        std::uint64_t rdx_val = loc_20 - reinterpret_cast<std::uint64_t>(rdi_ptr);
        if (rdx_val >= 0x1000) {
            std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) - 8);
            std::uintptr_t rcx_adj = reinterpret_cast<std::uintptr_t>(rdi_ptr) - 8;
            std::uint64_t rcx_diff = rcx_adj - rax_val;
            if (rcx_diff >= 0x20) goto L_0x4dea7b0;
            rdx_val += 0x27;
            rdi_ptr = reinterpret_cast<sub_4de9fa0_rdi*>(rax_val);
        }
        sub_e935700(reinterpret_cast<std::uintptr_t>(rdi_ptr), rdx_val, 0);
    }

L_0x4dea709:
    if (r12_ptr == nullptr) goto L_0x4dea73f;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r12_ptr->refcount)) != 0) goto L_0x4dea73f;
    {
        void** vt = *reinterpret_cast<void***>(r12_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(r12_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r12_ptr->weakcount)) != 0) goto L_0x4dea73f;
    {
        void** vt = *reinterpret_cast<void***>(r12_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(r12_ptr);
    }

L_0x4dea73f:
    if (rbx_ptr == nullptr) goto L_0x4dea3df;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->refcount)) != 0) goto L_0x4dea3df;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[0])(rbx_ptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx_ptr->weakcount)) != 0) goto L_0x4dea3df;
    {
        void** vt = *reinterpret_cast<void***>(rbx_ptr);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vt[1])(rbx_ptr);
    }
    goto L_0x4dea3df;

L_0x4dea782:
    return reinterpret_cast<std::uintptr_t>(rsi);

L_0x4dea792:
    return reinterpret_cast<std::uintptr_t>(rsi);

L_0x4dea7a0:
    return reinterpret_cast<std::uintptr_t>(rsi);

L_0x4dea7b0:
    {
        using Fn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        reinterpret_cast<Fn>(native::gameData<std::uintptr_t>(0xF9A8C78))(0, 0, 0, 0);
    }

L_0x4dea7c9:
    {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129441AC));
        if (native::gameData<std::int32_t>(0x129441AC) != -1) goto L_0x4dea3ab;
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x1F59570));
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129441AC));
        goto L_0x4dea3ab;
    }

L_0x4dea7ff:
    sub_75b60();
    return reinterpret_cast<std::uintptr_t>(rsi);

    return reinterpret_cast<std::uintptr_t>(rsi);
}

} // namespace native::helpers

// static_assert layout checks are in the header.