// LIFT 0x567c6e0 size 0x1aa 1.26.62.01 sub_567c6e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567c6e0.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_75b60();

#if 0
0x567c72d  call 0xA78940
0x567c757  call qword ptr [0xF99FFA0]
0x567c76e  call qword ptr [0xF99FFA0]
0x567c884  call 0x75B60
#endif

static_assert(sizeof(std::uint64_t) == 8, "lift uses 64-bit fields");

void sub_567c6e0(void* self, std::uint64_t a1, void* a2, void* a3) {
    // 0x567c6e0..0x567c70a  prologue and range check on a1
    if ((a1 >> 0x3A) != 0) {
        // 0x567c884..0x567c88a
        sub_75b60();
        __debugbreak();
        return;
    }

    auto* s = reinterpret_cast<sub_567c6e0_rcx*>(self);
    auto* a2o = reinterpret_cast<sub_567c6e0_r8*>(a2);
    auto* a3o = reinterpret_cast<sub_567c6e0_r9*>(a3);

    // 0x567c70a..0x567c747
    std::uint64_t r14 = static_cast<std::uint64_t>(a1) << 6;

    void* rax0 = s->f0;
    void* rcx0 = *reinterpret_cast<void**>(rax0);

    void* locals[3] = {nullptr, nullptr, nullptr};
    sub_a78940(rcx0, reinterpret_cast<void*>(locals), reinterpret_cast<void*>(r14), reinterpret_cast<void*>(1));

    void* r13 = locals[2];
    void* local_ptr = locals[0];
    void* r15 = locals[1];
    void* r12 = *reinterpret_cast<void**>(local_ptr);

    // 0x567c747..0x567c774  release r15; the second dec/dtor run only when the first hits zero
    if (r15 != nullptr) {
        auto* r15o = reinterpret_cast<sub_567c6e0_r15*>(r15);
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(&r15o->f8)) == 0) {
            void** vt = reinterpret_cast<void**>(r15o->f0);
            reinterpret_cast<void(*)(void*)>(vt[0])(r15);
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(&r15o->fc)) == 0) {
                void** vt2 = reinterpret_cast<void**>(r15o->f0);
                reinterpret_cast<void(*)(void*)>(vt2[1])(r15);
            }
        }
    }

    // 0x567c774..0x567c795
    std::uintptr_t r12u = reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(r13);
    s->f8 = static_cast<std::uint64_t>(r12u);
    s->f10 = static_cast<std::uint64_t>(r12u);
    r14 = r14 + r12u;
    s->f18 = static_cast<std::uint64_t>(r14);

    void* rax_end = a3o->f0;
    void* rcx_cur = a2o->f0;

    // 0x567c7a0..0x567c873  copy loop, 0x40 bytes (16 floats) per iteration
    if (rcx_cur != rax_end) {
        std::uintptr_t src = reinterpret_cast<std::uintptr_t>(rcx_cur);
        std::uintptr_t dst = r12u;
        do {
            float* sptr = reinterpret_cast<float*>(src);
            float* dptr = reinterpret_cast<float*>(dst);
            for (int k = 0; k < 16; ++k) {
                dptr[k] = sptr[k];
            }
            dst += 0x40;
            src += 0x40;
        } while (src != reinterpret_cast<std::uintptr_t>(rax_end));
        r12u = dst;
    }

    // 0x567c86f..0x567c883  the game leaves no result in rax (rax holds the source end pointer)
    s->f10 = static_cast<std::uint64_t>(r12u);
}

LIFT_FN(sub_567c6e0, "sub_567c6e0", 0x567c6e0, sub_567c6e0, nullptr);

} // namespace native::helpers
