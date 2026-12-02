// LIFT 0xbc5eb10 size 0x162 1.26.62.01 sub_bc5eb10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5eb10.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_75b60();

LIFT_FN(sub_bc5eb10, "sub_bc5eb10", 0xbc5eb10, sub_bc5eb10, nullptr);

#if 0
0xbc5eb71  call 0xA78940
0xbc5eb9b  call qword ptr [0xF99FFA0]
0xbc5ebb2  call qword ptr [0xF99FFA0]
0xbc5ec6c  call 0x75B60
#endif

void sub_bc5eb10(void* self, std::size_t count, void* a2, void* a3) {
    if (count == 0) goto L_bc5ec5b;
    if (count >= 0x71C71C71C71C71DULL) goto L_bc5ec6c;
    {
        void* rbx = a3;
        void* rdi = a2;
        auto* rsi = reinterpret_cast<unsigned char*>(self);
        std::size_t r8 = count * 4 * 9;
        void* rcx = *reinterpret_cast<void**>(*reinterpret_cast<void**>(self));
        void* l0 = nullptr; void* l1 = nullptr; void* l2 = nullptr;
        void* locals = &l0;
        sub_a78940(*reinterpret_cast<void**>(self), locals, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));
        void* r13 = l1;
        void* rax = l0;
        void* r15 = l2;
        void* r12 = *reinterpret_cast<void**>(rax);
        if (r15 != nullptr) {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(r15)+8)) == 0) {
                auto vt = *reinterpret_cast<void**>(r15);
                auto fn = reinterpret_cast<void(*)(void*)>(vt);
                fn(r15);
                if (InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(r15)+0xC)) == 0) {
                    auto vt2 = *reinterpret_cast<void**>(r15);
                    auto fn2 = reinterpret_cast<void(*)(void*)>(static_cast<char*>(vt2)+8);
                    fn2(r15);
                }
            }
        }
        r12 = static_cast<char*>(r12) + reinterpret_cast<std::uintptr_t>(r13);
        *reinterpret_cast<void**>(rsi+8) = r12;
        *reinterpret_cast<void**>(rsi+0x10) = r12;
        std::size_t rax2 = count + count * 8;
        *reinterpret_cast<void**>(rsi+0x18) = static_cast<char*>(r12) + rax2 * 4;
        void* rax3 = *reinterpret_cast<void**>(rbx);
        void* rcx2 = *reinterpret_cast<void**>(rdi);
        if (rcx2 != rax3) {
            while (rcx2 != rax3) {
                auto* dst = reinterpret_cast<float*>(r12);
                auto* src = reinterpret_cast<const float*>(rcx2);
                dst[0]=src[0]; dst[1]=src[1]; dst[2]=src[2]; dst[3]=src[3]; dst[4]=src[4]; dst[5]=src[5]; dst[6]=src[6]; dst[7]=src[7]; dst[8]=src[8];
                r12 = static_cast<char*>(r12) + 0x24;
                rcx2 = static_cast<char*>(rcx2) + 0x24;
            }
        }
        *reinterpret_cast<void**>(rsi+0x10) = r12;
    }
    L_bc5ec5b:
    return;
    L_bc5ec6c:
    sub_75b60();
}

} // namespace native::helpers
