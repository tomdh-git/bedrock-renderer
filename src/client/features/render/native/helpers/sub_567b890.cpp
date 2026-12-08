// LIFT 0x567b890 size 0x116 1.26.62.01 sub_567b890
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567b890.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_a78940(void* a, void* b, std::uint64_t c, int d);
extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_567b890, "sub_567b890", 0x567b890, sub_567b890, nullptr);

#if 0
0x567b8e6  call 0xA78940
0x567b910  call qword ptr [0xF99FFA0]
0x567b927  call qword ptr [0xF99FFA0]
0x567b9a0  call 0x75B60
#endif

void sub_567b890(void* a0, std::uint64_t count, void* srcBase, void* endBase) {
    if (count != 0) {
        std::uint64_t r14 = count;
        if ((r14 >> 0x3C) != 0) { sub_75b60(); return; }
        void* rbx = endBase;
        void* rdi = srcBase;
        void* rsi = a0;
        r14 <<= 4;
        auto* rcx0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(rsi));
        struct { void* p0; void* p1; void* p2; } local{};
        sub_a78940(rcx0, &local, r14, 1);
        void* r13 = local.p1;
        void* rax = local.p0;
        void* r15 = local.p2;
        void* r12 = *reinterpret_cast<void**>(rax);
        if (r15) {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(r15) + 8)) == 0) {
                auto fn = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(r15)));
                fn(r15);
            }
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(r15) + 0xC)) == 0) {
                auto fn = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<char*>(*reinterpret_cast<void**>(r15)) + 8));
                fn(r15);
            }
        }
        r12 = static_cast<void*>(static_cast<char*>(r12) + reinterpret_cast<std::uintptr_t>(r13));
        *reinterpret_cast<void**>(static_cast<char*>(rsi) + 8) = r12;
        *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x10) = r12;
        r14 = r14 + reinterpret_cast<std::uintptr_t>(r12);
        *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x18) = reinterpret_cast<void*>(r14);
        void* rax2 = *reinterpret_cast<void**>(rbx);
        void* rcx2 = *reinterpret_cast<void**>(rdi);
        if (rcx2 != rax2) {
            do {
                *reinterpret_cast<float*>(r12) = *reinterpret_cast<float*>(rcx2);
                *reinterpret_cast<float*>(static_cast<char*>(r12) + 4) = *reinterpret_cast<float*>(static_cast<char*>(rcx2) + 4);
                *reinterpret_cast<float*>(static_cast<char*>(r12) + 8) = *reinterpret_cast<float*>(static_cast<char*>(rcx2) + 8);
                *reinterpret_cast<float*>(static_cast<char*>(r12) + 0xC) = *reinterpret_cast<float*>(static_cast<char*>(rcx2) + 0xC);
                r12 = static_cast<char*>(r12) + 0x10;
                rcx2 = static_cast<char*>(rcx2) + 0x10;
            } while (rcx2 != rax2);
        }
        *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x10) = r12;
    }
    return;
}

// layout static_assert checks are in sub_567b890.h
} // namespace native::helpers