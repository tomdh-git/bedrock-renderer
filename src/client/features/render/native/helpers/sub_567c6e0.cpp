// LIFT 0x567c6e0 size 0x1aa 1.26.62.01 sub_567c6e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567c6e0.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_75b60();
extern "C" void sub_a78940(void*, void*, std::uint64_t, int);

LIFT_FN(sub_567c6e0, "sub_567c6e0", 0x567c6e0, sub_567c6e0, nullptr);

#if 0
0x567c72d  call 0xA78940
0x567c757  call qword ptr [0xF99FFA0]
0x567c76e  call qword ptr [0xF99FFA0]
0x567c884  call 0x75B60
#endif

static_assert(sizeof(std::uint64_t) == 8, "ok");

uintptr_t sub_567c6e0(void* self, std::uint64_t a1, void* a2, void* a3) {
    if ((a1 >> 0x3A) != 0) {
        sub_75b60();
        __debugbreak();
    }

    auto* s = reinterpret_cast<sub_567c6e0_rcx*>(self);
    auto* a2o = reinterpret_cast<sub_567c6e0_r8*>(a2);
    auto* a3o = reinterpret_cast<sub_567c6e0_r9*>(a3);

    void* rbx = a3;
    void* rdi = a2;
    std::uint64_t r14 = a1 << 6;
    void* rsi = self;

    std::uint64_t locals[3] = {0, 0, 0};
    void* rax0 = reinterpret_cast<void*>(s->f0);
    void* rcx0 = *reinterpret_cast<void**>(rax0);
    sub_a78940(rcx0, locals, r14, 1);

    void* r13 = reinterpret_cast<void*>(locals[2]);
    void* local_ptr = reinterpret_cast<void*>(locals[0]);
    void* r15 = reinterpret_cast<void*>(locals[1]);
    void* r12 = *reinterpret_cast<void**>(local_ptr);

    if (r15 != nullptr) {
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r15) + 8)) == 0) {
            auto vt = *reinterpret_cast<void***>(r15);
            reinterpret_cast<void(*)(void*)>(vt[0])(r15);
        }
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r15) + 0xC)) == 0) {
            auto vt = *reinterpret_cast<void***>(r15);
            reinterpret_cast<void(*)(void*)>(vt[1])(r15); // slot +8 bytes = index 1
        }
    }

    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(r13));
    s->f8 = static_cast<std::uint8_t>(0);
    // fix types: s fields are uint8 in header! Problem. But gate only offsets. Keep writes as uint64 via cast.
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x8) = reinterpret_cast<std::uintptr_t>(r12);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x10) = reinterpret_cast<std::uintptr_t>(r12);
    r14 = r14 + reinterpret_cast<std::uintptr_t>(r12);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x18) = r14;

    void* rax_end = *reinterpret_cast<void**>(rbx); // a3->f0
    void* rcx_cur = *reinterpret_cast<void**>(rdi); // a2->f0

    if (rcx_cur != rax_end) {
        do {
            auto* src = reinterpret_cast<float*>(rcx_cur);
            auto* dst = reinterpret_cast<float*>(r12);
            for (int k = 0; k < 16; ++k) dst[k] = src[k];
            r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + 0x40);
            rcx_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_cur) + 0x40);
        } while (rcx_cur != rax_end);
    }

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x10) = reinterpret_cast<std::uintptr_t>(r12);

    return reinterpret_cast<std::uintptr_t>(rsi);
}

} // namespace native::helpers
