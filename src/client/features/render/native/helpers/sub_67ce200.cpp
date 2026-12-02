// LIFT 0x67ce200 size 0x2f8 1.26.62.01 sub_67ce200
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67ce200.h"
#include "client/features/render/native/helpers/sub_67ce5b0.h"   // Str, sub_67ce5b0
#include "client/features/render/native/helpers/sub_e935700.h"   // native::sub_e935700
#include "client/features/render/native/helpers/sub_a77be0.h"    // sub_a77be0
#include "client/features/render/native/helpers/sub_1771500.h"   // sub_1771500


namespace native::helpers {

// Layout assertions required by liftcheck for the state structs used below.
static_assert(offsetof(sub_67ce200_self, f228) == 0x228, "self+0x228");
static_assert(offsetof(sub_67ce200_self, f240) == 0x240, "self+0x240");
static_assert(offsetof(sub_67ce200_output, f0) == 0x0, "output+0x0");
static_assert(offsetof(sub_67ce200_output, f8) == 0x8, "output+0x8");
static_assert(offsetof(sub_67ce200_a2, f0) == 0x0, "a2+0x0");
static_assert(offsetof(sub_67ce200_a2, f8) == 0x8, "a2+0x8");
static_assert(offsetof(sub_67ce200_a2, f10) == 0x10, "a2+0x10");
static_assert(offsetof(sub_67ce200_a2, f18) == 0x18, "a2+0x18");
static_assert(offsetof(sub_67ce200_first, f0) == 0x0, "first+0x0");
static_assert(offsetof(sub_67ce200_first, f8) == 0x8, "first+0x8");
static_assert(offsetof(sub_67ce200_first, fc) == 0xc, "first+0xc");
static_assert(offsetof(sub_67ce200_first, f10) == 0x10, "first+0x10");
static_assert(offsetof(sub_67ce200_first, f18) == 0x18, "first+0x18");
static_assert(offsetof(sub_67ce200_first, f20) == 0x20, "first+0x20");
static_assert(offsetof(sub_67ce200_first, f28) == 0x28, "first+0x28");
static_assert(offsetof(sub_67ce200_third, f0) == 0x0, "third+0x0");
static_assert(offsetof(sub_67ce200_third, f8) == 0x8, "third+0x8");
static_assert(offsetof(sub_67ce200_third, f10) == 0x10, "third+0x10");
static_assert(offsetof(sub_67ce200_third, f18) == 0x18, "third+0x18");
static_assert(offsetof(sub_67ce200_third, f20) == 0x20, "third+0x20");
static_assert(offsetof(sub_67ce200_third, f58) == 0x58, "third+0x58");
static_assert(offsetof(sub_67ce200_third, f60) == 0x60, "third+0x60");
static_assert(offsetof(sub_67ce200_third, f68) == 0x68, "third+0x68");
static_assert(offsetof(sub_67ce200_third, f70) == 0x70, "third+0x70");
static_assert(offsetof(sub_67ce200_third, f78) == 0x78, "third+0x78");

LIFT_FN(sub_67ce200, "sub_67ce200", 0x67ce200, sub_67ce200, nullptr);

// Verbatim call instructions from the disassembly of [0x67ce200, 0x67ce4f8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ce22a  call 0x67CE5B0
0x67ce269  call 0xE935700
0x67ce299  call qword ptr [0xF99FFA0]
0x67ce2f1  call qword ptr [0xF99FFA0]
0x67ce335  call qword ptr [0xF99FFA0]
0x67ce34b  call qword ptr [0xF99FFA0]
0x67ce364  call qword ptr [0xF99FFA0]
0x67ce40a  call qword ptr [0xF99FFA0]
0x67ce41b  call 0xA77BE0
0x67ce42c  call 0x1771500
0x67ce446  call qword ptr [0xF99FFA0]
0x67ce490  call qword ptr [0xF99FFA0]
0x67ce4a6  call qword ptr [0xF99FFA0]
0x67ce4b3  call 0x9BC830
0x67ce4c3  call 0x9BC830
0x67ce4d3  call 0x9BC830
0x67ce4f1  call qword ptr [0xF9A8C78]
#endif

// sub_9bc830 is a boundary allocator called directly (same pattern as sub_67ce5b0's lift).
extern "C" {
void* sub_9bc830(std::uint64_t size);   // allocator fallback
}

// sub_67ce5b0's declared signature is 1-arg (rcx=self). The call site sets rdx=a2 as the
// exe does, so the call goes through a 2-arg function-pointer type; the callee ignores rdx.
using Sub67ce5b0Call = uintptr_t (*)(void*, void*);

using Output = sub_67ce200_output;
using Self = sub_67ce200_self;
using A2 = sub_67ce200_a2;
using FirstObj = sub_67ce200_first;
using ThirdObj = sub_67ce200_third;

uintptr_t sub_67ce200(void* self, void* output, void* a2param) {
    Output* out = reinterpret_cast<Output*>(output);
    Self* s = reinterpret_cast<Self*>(self);
    A2* a2 = reinterpret_cast<A2*>(a2param);

    // Stack slots ([rbp-0x30 .. rbp-0x10]).
    std::uint8_t localStrBuf[0x30] = {};
    Str* localStr = reinterpret_cast<Str*>(localStrBuf);   // [rbp-0x30], Str.cap at [rbp-0x18]
    void* slot = nullptr;          // [rbp-0x28]
    void* tmp38 = nullptr;         // [rbp-0x38]
    void* tmp40 = nullptr;         // [rbp-0x40]
    void* tmp10 = nullptr;         // [rbp-0x10]
    void* tmp30 = nullptr;         // [rbp-0x30] (holds first+0x10 address)
    std::uint64_t cap = 0;         // [rbp-0x18]
    void* e935arg = nullptr;       // argument to sub_e935700
    void* rbx_old = nullptr;       // reused release object
    void* second = nullptr;        // second allocation (2 bytes)
    ThirdObj* third = nullptr;     // third allocation
    FirstObj* f = nullptr;         // reused first-object temp
    void** vt = nullptr;           // reused vtable temp
    void* rdi = nullptr;           // reused rdi temp
    using RelFn = void (*)(void*);
    using RelFn2 = void (*)(void*, std::uint32_t);
    RelFn relFn = nullptr;         // reused release/dealloc call temp
    RelFn2 relFn2 = nullptr;       // reused release-with-flag call temp

    // Allocator object reached through game global 0x1233E1A8. The global holds a
    // pointer to an object; the game loads [object] (its vtable pointer) before
    // indexing slot 1 (offset 8).
    void* g = nullptr;
    using AllocFn = void* (*)(void*, std::uint64_t);
    AllocFn allocFn = nullptr;

    // 0x67ce200..0x67ce223: block 0
    if (s->f240 == 0)
        goto L_0x67ce279;
    goto L_0x67ce223;

    // 0x67ce223..0x67ce239: block 1  (self+0x240 != 0)
    L_0x67ce223:;
    {
        Sub67ce5b0Call sub67ce5b0_call = reinterpret_cast<Sub67ce5b0Call>(&native::helpers::sub_67ce5b0);
        sub67ce5b0_call(localStr, a2);
        cap = localStr->cap;   // 0x67ce22f mov rax,[rbp-0x18]  (Str.cap @ localStr+0x18 == [rbp-0x18])
        if (cap < 0x10)
            goto L_0x67ce26e;
        goto L_0x67ce239;
    }

    // 0x67ce239..0x67ce24a: block 2
    L_0x67ce239:;
    {
        void* heapPtr = *reinterpret_cast<void**>(localStrBuf);   // 0x67ce239 mov rcx,[rbp-0x30]
        e935arg = heapPtr;
        if (cap + 1 < 0x1000)
            goto L_0x67ce269;
        goto L_0x67ce24a;
    }

    // 0x67ce24a..0x67ce25f: block 3
    L_0x67ce24a:;
    {
        void* heapPtr = *reinterpret_cast<void**>(localStrBuf);
        std::uint64_t heapSize = *reinterpret_cast<std::uint64_t*>(
            reinterpret_cast<char*>(heapPtr) - 8);   // 0x67ce24a mov r8,[rcx-8]
        uintptr_t check = (reinterpret_cast<uintptr_t>(heapPtr) - 8) - heapSize;
        if (check >= 0x20)
            goto L_0x67ce4de;
        e935arg = reinterpret_cast<void*>(heapSize);   // 0x67ce266 mov rcx,r8
        goto L_0x67ce269;
    }

    // 0x67ce269..0x67ce26e: block 5
    L_0x67ce269:;
    {
        native::sub_e935700(e935arg);
        goto L_0x67ce26e;
    }

    // 0x67ce26e..0x67ce279: block 6  (zero output, return)
    L_0x67ce26e:;
    {
        out->f0 = nullptr;
        out->f8 = nullptr;
        return reinterpret_cast<uintptr_t>(out);
    }

    // 0x67ce279..0x67ce2ac: block 7  (self+0x240 == 0)
    L_0x67ce279:;
    {
        std::memset(localStrBuf, 0, 16);   // 0x67ce282 movaps [rbp-0x30],xmm0
        g = native::gameData<void*>(0x1233E1A8);
        allocFn = reinterpret_cast<AllocFn>(
            *reinterpret_cast<void**>(
                reinterpret_cast<char*>(*reinterpret_cast<void**>(g)) + 8));
        goto L_0x67ce2ac;
    }

    // 0x67ce2ac..0x67ce304: block 8
    L_0x67ce2ac:;
    {
        FirstObj* first = reinterpret_cast<FirstObj*>(allocFn(g, 0x30));
        if (first == nullptr)
            goto L_0x67ce4ae;
        first->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BEF50);
        first->f8 = 1;               // low dword of 0x100000001
        first->fc = 0x10000000u;     // high dword of 0x100000001
        tmp38 = reinterpret_cast<char*>(first) + 0x10;
        first->f10 = 0;
        first->f18 = 0;
        tmp40 = first;
        first->f20 = 0;
        goto L_0x67ce2f1;
    }

    // allocate second object (2 bytes)
    L_0x67ce2f1:;
    {
        second = allocFn(g, 2);
        if (second == nullptr)
            goto L_0x67ce4be;
        *reinterpret_cast<std::uint16_t*>(second) = 0xFFFF;
        goto L_0x67ce304;
    }

    // 0x67ce304..0x67ce326: block 9
    L_0x67ce304:;
    {
        f = reinterpret_cast<FirstObj*>(tmp40);
        f->f28 = second;
        tmp30 = tmp38;
        rbx_old = slot;
        slot = f;
        if (rbx_old == nullptr)
            goto L_0x67ce351;
        goto L_0x67ce326;
    }

    // 0x67ce326..0x67ce32c: block 10
    L_0x67ce326:;
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<char*>(rbx_old) + 8)) != 0)
            goto L_0x67ce351;
        goto L_0x67ce32c;
    }

    // 0x67ce32c..0x67ce341: block 11
    L_0x67ce32c:;
    {
        vt = reinterpret_cast<void**>(rbx_old);
        relFn = reinterpret_cast<RelFn>(vt[0]);
        relFn(rbx_old);
        if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<char*>(rbx_old) + 0xc)) != 0)
            goto L_0x67ce351;
        goto L_0x67ce341;
    }

    // 0x67ce341..0x67ce351: block 12
    L_0x67ce341:;
    {
        vt = reinterpret_cast<void**>(rbx_old);
        relFn = reinterpret_cast<RelFn>(vt[1]);
        relFn(rbx_old);
        goto L_0x67ce351;
    }

    // 0x67ce351..0x67ce377: block 13
    L_0x67ce351:;
    {
        third = reinterpret_cast<ThirdObj*>(allocFn(g, 0x80));
        if (third == nullptr)
            goto L_0x67ce4ce;
        goto L_0x67ce377;
    }

    // 0x67ce377..0x67ce380: block 14
    L_0x67ce377:;
    {
        if (slot == nullptr)
            goto L_0x67ce3a0;
        goto L_0x67ce380;
    }

    // 0x67ce380..0x67ce3a0: block 15
    L_0x67ce380:;
    {
        f = reinterpret_cast<FirstObj*>(slot);
        _InterlockedIncrement(reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<char*>(f) + 0xc));
        third->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BEF70);
        third->f8 = tmp30;
        third->f10 = f;
        _InterlockedIncrement(reinterpret_cast<volatile std::uint32_t*>(
            reinterpret_cast<char*>(f) + 0xc));
        goto L_0x67ce3b1;
    }

    // 0x67ce3a0..0x67ce3b1: block 16
    L_0x67ce3a0:;
    {
        third->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BEF70);
        third->f8 = nullptr;
        third->f10 = nullptr;
        goto L_0x67ce3b1;
    }

    // 0x67ce3b1..0x67ce3d8: block 17/18/19
    L_0x67ce3b1:;
    {
        void* rax = reinterpret_cast<char*>(s) + 0x228;
        third->f18 = 0;
        third->f20 = 0;
        third->f58 = nullptr;
        third->f60 = 0;
        void* a2f8 = a2->f8;
        std::uintptr_t edx = 0;
        if (a2f8 != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<char*>(a2f8) + 8));
            edx = reinterpret_cast<uintptr_t>(a2f8);
        }
        third->f58 = a2->f0;
        third->f60 = edx;
        third->f68 = a2->f10;
        third->f70 = a2->f18;
        third->f78 = rax;
        f = reinterpret_cast<FirstObj*>(slot);
        if (f == nullptr)
            goto L_0x67ce410;
        goto L_0x67ce3fd;
    }

    // 0x67ce3fd..0x67ce403: block 21
    L_0x67ce3fd:;
    {
        f = reinterpret_cast<FirstObj*>(slot);
        if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<char*>(f) + 0xc)) != 0)
            goto L_0x67ce410;
        goto L_0x67ce403;
    }

    // 0x67ce403..0x67ce410: block 22
    L_0x67ce403:;
    {
        f = reinterpret_cast<FirstObj*>(slot);
        vt = reinterpret_cast<void**>(f);
        relFn = reinterpret_cast<RelFn>(vt[1]);
        relFn(f);
        goto L_0x67ce410;
    }

    // 0x67ce410..0x67ce446: block 23/24
    L_0x67ce410:;
    {
        tmp10 = third;
        void* a77result = sub_a77be0(self, &tmp30);
        (void)a77result;
        if (third == nullptr)
            goto L_0x67ce44c;
        goto L_0x67ce43b;
    }

    // 0x67ce43b..0x67ce44c: block 24
    L_0x67ce43b:;
    {
        ThirdObj* obj = third;
        vt = reinterpret_cast<void**>(obj->f0);
        relFn2 = reinterpret_cast<RelFn2>(vt[0]);
        relFn2(obj, 1u);
        goto L_0x67ce44c;
    }

    // 0x67ce44c..0x67ce455: block 25
    L_0x67ce44c:;
    {
        if (tmp30 == nullptr)
            goto L_0x67ce472;
        goto L_0x67ce455;
    }

    // 0x67ce455..0x67ce464: block 26
    L_0x67ce455:;
    {
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(tmp30) + 0x10) = 1;
        out->f0 = tmp30;
        out->f8 = slot;
        goto L_0x67ce464;
    }

    // 0x67ce464..0x67ce472: block 27 (return)
    L_0x67ce464:;
    {
        return reinterpret_cast<uintptr_t>(out);
    }

    // 0x67ce472..0x67ce481: block 28
    L_0x67ce472:;
    {
        out->f0 = nullptr;
        out->f8 = nullptr;
        rdi = slot;
        if (rdi == nullptr)
            goto L_0x67ce464;
        if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<char*>(rdi) + 8)) != 0)
            goto L_0x67ce464;
        goto L_0x67ce487;
    }

    // 0x67ce487..0x67ce49c: block 30
    L_0x67ce487:;
    {
        vt = reinterpret_cast<void**>(rdi);
        relFn = reinterpret_cast<RelFn>(vt[0]);
        relFn(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile std::uint32_t*>(
                reinterpret_cast<char*>(rdi) + 0xc)) != 0)
            goto L_0x67ce464;
        goto L_0x67ce49c;
    }

    // 0x67ce49c..0x67ce4ae: block 31
    L_0x67ce49c:;
    {
        vt = reinterpret_cast<void**>(rdi);
        relFn = reinterpret_cast<RelFn>(vt[1]);
        relFn(rdi);
        goto L_0x67ce464;
    }

    // 0x67ce4ae..0x67ce4be: block 32 (alloc first failed -> retry)
    L_0x67ce4ae:;
    {
        sub_9bc830(0x30u);
        goto L_0x67ce2ac;
    }

    // 0x67ce4be..0x67ce4ce: block 33 (alloc second failed -> retry block 9)
    L_0x67ce4be:;
    {
        sub_9bc830(2u);
        goto L_0x67ce304;
    }

    // 0x67ce4ce..0x67ce4de: block 34 (alloc third failed -> retry block 14)
    L_0x67ce4ce:;
    {
        sub_9bc830(0x80u);
        goto L_0x67ce377;
    }

    // 0x67ce4de..0x67ce4f8: block 35
    L_0x67ce4de:;
    {
        using Fn4 = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        Fn4 fn = reinterpret_cast<Fn4>(native::gameData<void*>(0xF9A8C78));
        fn(0, 0, 0, 0);
        __debugbreak();
        return 0;
    }

    return 0;   // unreachable
}

} // namespace native::helpers
