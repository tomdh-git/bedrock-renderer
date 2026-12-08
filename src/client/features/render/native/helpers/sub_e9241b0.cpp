// LIFT 0xe9241b0 size 0x2ed 1.26.62.01 sub_e9241b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9241b0.h"

#include <cstring>

namespace native::helpers {

LIFT_FN(sub_e9241b0, "sub_e9241b0", 0xe9241b0, sub_e9241b0, nullptr);

#if 0
0xe9241fe  call qword ptr [0xF99FFA0]
0xe92422a  call qword ptr [0xF99FFA0]
0xe92423f  call qword ptr [0xF99FFA0]
0xe9242bc  call qword ptr [0xF99FFA0]
0xe9242d5  call qword ptr [0xF99FFA0]
0xe924316  call qword ptr [0xF99FFA0]
0xe92433c  call qword ptr [0xF99FFA0]
0xe92435e  call qword ptr [0xF99FFA0]
0xe924377  call qword ptr [0xF99FFA0]
0xe92439c  call qword ptr [0xF99FFA0]
0xe9243b7  call qword ptr [0xF99FFA0]
0xe9243d2  call qword ptr [0xF99FFA0]
0xe9243e7  call qword ptr [0xF99FFA0]
0xe924408  call qword ptr [0xF99FFA0]
0xe924429  call qword ptr [0xF99FFA0]
0xe924440  call qword ptr [0xF99FFA0]
0xe924460  call qword ptr [0xF99FFA0]
0xe924497  call 0xE951550
#endif

std::uintptr_t sub_e9241b0(sub_e9241b0_rcx* a1, sub_e9241b0_rdx* a2, sub_e9241b0_r8* a3, sub_e9241b0_r9* a4) {
    sub_e9241b0_rsp stack;
    std::uint32_t eax = 0;

    // 0xe9241b0..0xe924208
    stack.f140 = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&stack);
    stack.fa7 = 0;

    {
        void* obj = a1->f1a8;
        void* vt = *reinterpret_cast<void**>(obj);
        vt = *reinterpret_cast<void**>(vt);
        using Fn1 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn1>(vt)(obj, reinterpret_cast<void*>(native::imageBase() + 0xF4F3620), &stack.f98, a4);
    }
    // 0xe924208..0xe924252
    {
        void* obj = stack.f98;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0xE0);
        using Fn2 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn2>(f)(obj, nullptr, &stack.fa7, reinterpret_cast<void*>(1));

        f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x10);
        using Fn3 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn3>(f)(obj, nullptr, &stack.fa7, reinterpret_cast<void*>(1));
    }
    eax = static_cast<std::uint32_t>(stack.fa7) << 0xB;

    // 0xe924254..0xe9242c6
    stack.f68 = a3->f0;
    stack.f70 = a3->f8;
    stack.f74 = a3->fc;
    stack.f78 = reinterpret_cast<std::uintptr_t>(a3->f10);
    stack.f90 = a3->f28;
    eax = eax | a3->f2c;
    stack.f94 = eax;
    stack.f80[0] = a3->f18[0];
    stack.f80[1] = a3->f18[1];
    std::memset(stack.f50, 0, 16);
    stack.f60 = a3->f40;

    {
        void* obj = a2->f0;
        void* vt = *reinterpret_cast<void**>(obj);
        using Fn4 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn4>(vt)(a2, reinterpret_cast<void*>(native::imageBase() + 0xF4F3630), &stack.fa8, reinterpret_cast<void*>(1));
    }
    // block4
    {
        void* obj = stack.fa8;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x10);
        using Fn5 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn5>(f)(obj, reinterpret_cast<void*>(native::imageBase() + 0xF4F3630), &stack.fa8, reinterpret_cast<void*>(1));
        stack.f78 = 1;
    }

    // 0xe9242e4
    {
        void* obj = a1->f1a8;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x78);
        stack.f30 = a4;
        stack.f20 = &stack.f50;
        stack.f28 = 0;
        using Fn6 = int32_t(*)(void*, void*, void*, void*, void*, void*);
        reinterpret_cast<Fn6>(f)(obj, a2, reinterpret_cast<void*>(a3->f30), &stack.f68, &stack.f50, nullptr);
    }
    // block6
    {
        void* obj = a4->f0;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(vt);
        using Fn7 = int32_t(*)(void*, void*, void*);   // r9 = call6 leftover (original does not reload r9 here)
        reinterpret_cast<Fn7>(f)(obj, reinterpret_cast<void*>(native::imageBase() + 0xF4F3640), &stack.fa8);
        // retry with 0xF4F3650 (unconditional diagnostic)
        {
            void* f2 = *reinterpret_cast<void**>(vt);
            reinterpret_cast<Fn7>(f2)(obj, reinterpret_cast<void*>(native::imageBase() + 0xF4F3650), &stack.fa8);
        }
    }

    // 0xe924368
    if (a4->f0 != nullptr) {
        void* obj = a4->f0;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x10);
        using Fn9 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn9>(f)(obj, reinterpret_cast<void*>(native::imageBase() + 0xF4F3650), &stack.fa8, &stack.f68);
    }

    // 0xe92437d
    {
        void* obj = stack.fa8;
        a4->f0 = obj;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x128);
        void* rdi = &stack.f48;
        using Fn10 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn10>(f)(obj, nullptr, rdi, &stack.f68);

        void* obj2 = a4->f0;
        vt = *reinterpret_cast<void**>(obj2);
        f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x128);
        reinterpret_cast<Fn10>(f)(obj2, reinterpret_cast<void*>(1), rdi, &stack.f68);

        void* obj3 = a4->f0;
        vt = *reinterpret_cast<void**>(obj3);
        f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x128);
        reinterpret_cast<Fn10>(f)(obj3, reinterpret_cast<void*>(0xC), rdi, &stack.f68);
    }

    // 0xe9243d8
    {
        void* obj = a4->f0;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x78);
        using Fn11 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn11>(f)(obj, &stack.f48, &stack.f48, &stack.f68);
    }
    // block12
    {
        void* obj = stack.f48;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(vt);
        using Fn12 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn12>(f)(obj, reinterpret_cast<void*>(native::imageBase() + 0xF4F3660), &stack.f40, &stack.f68);
    }
    // block13
    {
        void* obj = stack.f40;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0xD8);
        using Fn13 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn13>(f)(obj, &stack.fa8, &stack.f40, &stack.f68);
        if (obj == nullptr) goto L_0xe92444f;
    }
    // block14
    {
        void* obj = stack.f40;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x10);
        using Fn14 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn14>(f)(obj, &stack.fa8, &stack.f40, &stack.f68);
        stack.f40 = nullptr;
    }

    L_0xe92444f:
    if (stack.f48 != nullptr) {
        void* obj = stack.f48;
        void* vt = *reinterpret_cast<void**>(obj);
        void* f = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x10);
        using Fn15 = int32_t(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn15>(f)(obj, &stack.fa8, &stack.f40, &stack.f68);
    }

    L_0xe924466:
    eax = 0;

    L_0xe924468:
    {
        std::uintptr_t rcx_val = stack.f140 ^ reinterpret_cast<std::uintptr_t>(&stack);
        std::uintptr_t rdx_val = native::gameData<std::uint64_t>(0x1230A0C0);
        if (rdx_val != rcx_val) goto L_0xe92448c;
    }
    return static_cast<std::uintptr_t>(eax);

    L_0xe92448c:
    {
        std::uintptr_t rcx_val = stack.f140 ^ reinterpret_cast<std::uintptr_t>(&stack);
        using FnBoundary = void(*)(std::uintptr_t);
        reinterpret_cast<FnBoundary>(native::imageBase() + 0xE951550)(rcx_val);
        __debugbreak();
    }
    return static_cast<std::uintptr_t>(eax);
}

} // namespace native::helpers