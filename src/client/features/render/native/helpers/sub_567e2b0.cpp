// LIFT 0x567e2b0 size 0x141 1.26.62.01 sub_567e2b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_567e2b0, "sub_567e2b0", 0x567e2b0, sub_567e2b0, nullptr);

// sub_aa710 (lifted in the lift set): void* sub_aa710(void* a0_dest, void* a1_src).
extern "C" void* sub_aa710(void* a0_dest, void* a1_src);

// sub_9bc830 is a boundary alloc function: void* sub_9bc830(size_t n).
extern "C" void* sub_9bc830(size_t n);

// sub_75720 is a boundary STL function: void sub_75720().
extern "C" void sub_75720();

uintptr_t sub_567e2b0(void* self) {
    sub_567e2b0_rcx* a0 = static_cast<sub_567e2b0_rcx*>(self);
    sub_567e2b0_rdx* a1 = static_cast<sub_567e2b0_rdx*>(self);

    // 0x567e2b0..0x567e2e9: basic block 0
    a0->f10[0] = 0;
    a0->f10[1] = 0;
    a0->f0[0] = nullptr;
    a0->f0[1] = nullptr;

    std::uint64_t rdi = a1->f10;
    void* rbx = nullptr;

    // 0x567e2e9..0x567e2ec: basic block 1 (taken when f18 >= 0x10)
    if (a1->f18 >= 0x10) {
        rbx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(a1->f0[0]));
    }

    // 0x567e2ec..0x567e2f5: basic block 2
    if ((std::int64_t)rdi < 0) {
        sub_75720();
        void* rax = sub_9bc830(0);
        __debugbreak();
        return reinterpret_cast<uintptr_t>(rax);
    }

    // 0x567e2f5..0x567e2fb: basic block 3
    if (rdi <= 0xF) {
        // 0x567e2fb..0x567e316: basic block 4
        a0->f10[0] = rdi;
        a0->f10[1] = 0xF;
        std::memcpy(&a0->f0[0], rbx, 16);
    } else {
        // 0x567e316..0x567e342: basic block 5
        std::uint64_t rdx = rdi | 0xF;
        std::uint64_t r15 = (rdx >= 0x17) ? rdx : 0x16;
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (__cdecl*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vtable[1]);

        void* rax = nullptr;
        std::uint64_t r14 = 0;
        if (rdx < 0xFFF) {
            r14 = r15 + 1;
            rax = fn(obj, static_cast<std::size_t>(r14));
            if (rax == nullptr) {
                rax = sub_9bc830(static_cast<std::size_t>(r14));
                __debugbreak();
                return reinterpret_cast<uintptr_t>(rax);
            }
        } else {
            r14 = r15 + 0x28;
            rax = fn(obj, static_cast<std::size_t>(r14));
            if (rax == nullptr) {
                r14 = r15 + 0x28;
                rax = sub_9bc830(static_cast<std::size_t>(r14));
                rax = nullptr;
            }
        }
        // 0x567e354..0x567e365: basic block 7
        {
            std::uintptr_t rcx = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
            if (rcx >= 8) {
                *reinterpret_cast<void**>(rcx - 8) = rax;
            }
        }
        // 0x567e37a..0x567e396: basic block 9
        a0->f0[0] = rax;
        a0->f10[0] = rdi;
        a0->f10[1] = r15;
        rdi = rdi + 1;
        std::memcpy(a0, rbx, static_cast<std::size_t>(rdi));
    }

    // 0x567e396..0x567e3d0: basic block 10
    {
        auto* savedA0 = reinterpret_cast<sub_567e2b0_rcx*>(a0);
        sub_aa710(&savedA0->f20, &reinterpret_cast<sub_567e2b0_rdx*>(a1)->f20);
        std::uint64_t rcx = reinterpret_cast<sub_567e2b0_rdx*>(a1)->f70;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(savedA0) + 0x70) = static_cast<std::uint8_t>(rcx);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(savedA0) + 0x60), reinterpret_cast<sub_567e2b0_rdx*>(a1)->f60, 16);
        return reinterpret_cast<uintptr_t>(savedA0);
    }
}

} // namespace native::helpers
