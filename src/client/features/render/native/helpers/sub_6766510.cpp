// LIFT 0x6766510 size 0x2a0 1.26.62.01 sub_6766510
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6766510.h"
#include "client/features/render/native/helpers/sub_76850.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <intrin.h>

namespace native::helpers {

extern "C" void* sub_9bc830(std::size_t);

LIFT_FN(sub_6766510, "sub_6766510", 0x6766510, sub_6766510, nullptr);

#if 0
0x67665a1  call qword ptr [0xF99FFA0]
0x6766720  call qword ptr [0xF99FFA0]
0x676674a  call qword ptr [0xF99FFA0]
0x6766785  call 0x76850
0x6766794  call 0xEEC6D80
0x67667a6  call 0x9BC830
#endif

uintptr_t sub_6766510(void* self, void* a1, void* a2) {
    auto* s = reinterpret_cast<sub_6766510_rcx*>(self);
    void* r14 = a2;
    void* rbx = a1;
    void* rsi = self;

    std::uint32_t r12d = s->f8;
    std::uint64_t rdx;
    if (r12d == 0xFFFFFFFFu) {
        char buf[0x20];
        const char* msg = reinterpret_cast<const char*>(native::imageBase() + 0xF5BB5AB);
        sub_76850(buf, const_cast<void*>(reinterpret_cast<const void*>(msg)));
        sub_eec6d80(buf, (std::uintptr_t)(native::imageBase() + 0xFAA85B0), 0, 0);
        rdx = 0xFFFFFFFFULL;
    } else {
        ++r12d;
        std::uint32_t eax = s->fc;
        float xmm0 = (float)(std::int64_t)eax;
        float xmm1 = *reinterpret_cast<float*>(native::imageBase() + 0xEFD3360);
        float xmm2 = xmm0 / xmm1;
        std::int64_t rcxv = (std::int64_t)xmm2;
        xmm0 = xmm0 * xmm1;
        std::int64_t rdxv = (std::int64_t)xmm0;
        if ((std::uint32_t)r12d > (std::uint32_t)rdxv) rdxv = r12d;
        rcxv = rcxv + eax;
        rdx = (std::uint64_t)rdxv;
    }

    std::uint64_t r13 = reinterpret_cast<std::uint64_t>(rbx) - reinterpret_cast<std::uint64_t>(s->f0);
    r13 >>= 5;
    std::uint64_t saved_rdx = rdx;
    std::uint32_t r15d = (std::uint32_t)rdx;
    std::uint64_t r15 = (std::uint64_t)r15d << 5;

    // 0x6766590..0x67665a1: vtable slot-1 call on the game-data object.
    // gameData<T>(0xN) yields the value stored at imageBase+0xN, so dereference once for the vtable.
    void* g = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(g);
    using Fn1 = void*(*)(void*, std::uint64_t);
    Fn1 fn1 = reinterpret_cast<Fn1>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8));
    void* rdi = fn1(g, r15);

    if (rdi == nullptr) {
        sub_9bc830(r15);
    }

    std::uint64_t raxv = (std::uint64_t)(std::uint32_t)r13 << 5;
    void* rcxptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + raxv);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rdi) + raxv) = _mm_setzero_si128();
    auto* r8s = reinterpret_cast<sub_6766510_r8*>(r14);
    void* rdx2 = reinterpret_cast<void*>(r8s->f8);
    if (rdx2 != nullptr) {
        void* r8v = reinterpret_cast<void*>(r8s->f0);
        *reinterpret_cast<void**>(rcxptr) = r8v;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxptr) + 8) = rdx2;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0xC));
    }
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rcxptr) + 0x10) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r14) + 0x10);

    void* r14base = s->f0;
    std::uint32_t r15d2 = s->f8;
    void* rcxend = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r14base) + ((std::uint64_t)r15d2 << 5));
    if (rbx != rcxend && r14base != rbx) {
        std::size_t idx = 0;
        __m128i zero = _mm_setzero_si128();
        for (;;) {
            std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14base) + idx);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + idx) = v0;
            std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14base) + idx + 8);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + idx + 8) = v1;
            *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r14base) + idx) = zero;
            __m128i xm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r14base) + idx + 0x10);
            *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rdi) + idx + 0x10) = xm1;
            void* ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r14base) + idx);
            idx += 0x20;
            if (reinterpret_cast<std::uint8_t*>(ptr) + 0x20 == reinterpret_cast<std::uint8_t*>(rbx)) break;
        }
        r14base = s->f0;
        r15d2 = s->f8;
    }

    void* rcxend2 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r14base) + ((std::uint64_t)r15d2 << 5));
    if (rbx != rcxend2) {
        std::uint8_t* raxp = reinterpret_cast<std::uint8_t*>(rdi) + (std::uint64_t)(std::uint32_t)r13 * 32 + 0x30;
        std::size_t rdxidx = 0;
        __m128i zero = _mm_setzero_si128();
        for (;;) {
            std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + rdxidx);
            *reinterpret_cast<std::uint64_t*>(raxp + rdxidx - 0x10) = v0;
            std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + rdxidx + 8);
            *reinterpret_cast<std::uint64_t*>(raxp + rdxidx - 8) = v1;
            *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rbx) + rdxidx) = zero;
            __m128i xm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rbx) + rdxidx + 0x10);
            *reinterpret_cast<__m128i*>(raxp + rdxidx) = xm1;
            void* r8ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + rdxidx);
            rdxidx += 0x20;
            if (reinterpret_cast<std::uint8_t*>(r8ptr) + 0x20 == reinterpret_cast<std::uint8_t*>(rcxend2)) break;
        }
    }

    if (rbx == rcxend && r15d2 != 0) {
        std::size_t aidx = 0;
        __m128i zero = _mm_setzero_si128();
        for (;;) {
            std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14base) + aidx);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + aidx) = v0;
            std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14base) + aidx + 8);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + aidx + 8) = v1;
            *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r14base) + aidx) = zero;
            __m128i xm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r14base) + aidx + 0x10);
            *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rdi) + aidx + 0x10) = xm1;
            void* rcxptr2 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r14base) + aidx);
            aidx += 0x20;
            if (reinterpret_cast<std::uint8_t*>(rcxptr2) + 0x20 == reinterpret_cast<std::uint8_t*>(rbx)) break;
        }
    }

    r15d2 = s->f8;
    r14base = s->f0;

    if (r15d2 != 0) {
        std::uint64_t r15b = (std::uint64_t)r15d2 << 5;
        std::uint64_t rbxidx = 0;
        for (;;) {
            void* rcxv = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14base) + rbxidx + 8);
            if (rcxv != nullptr) {
                long old = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rcxv) + 0xC));
                if (old == 0) {
                    void* vtbl = *reinterpret_cast<void**>(rcxv);
                    using Fn2 = void(*)(void*);
                    Fn2 f2 = reinterpret_cast<Fn2>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 8));
                    f2(rcxv);
                }
            }
            rbxidx += 0x20;
            if (r15b == rbxidx) break;
        }
    }
    r14base = s->f0;

    void* raxlea = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
    if (raxlea != r14base && r14base != nullptr) {
        void* g3 = native::gameData<void*>(0x1233E1A8);
        void* vtbl3 = *reinterpret_cast<void**>(g3);
        using Fn3 = void(*)(void*, void*);
        Fn3 f3 = reinterpret_cast<Fn3>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl3) + 0x10));
        f3(g3, r14base);
    }

    s->f0 = rdi;
    s->fc = (std::uint32_t)saved_rdx;
    s->f8 = r12d;
    return reinterpret_cast<uintptr_t>(rdi);
}

} // namespace native::helpers

static_assert(sizeof(void*) == 8, "sub_6766510: x64");
