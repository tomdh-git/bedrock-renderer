// LIFT 0xbc5eca0 size 0x1aa 1.26.62.01 sub_bc5eca0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5eca0.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::helpers {

extern "C" void sub_75b60();

LIFT_FN(sub_bc5eca0, "sub_bc5eca0", 0xbc5eca0, sub_bc5eca0, nullptr);

#if 0
0xbc5ecf6  call 0xA78940
0xbc5ed20  call qword ptr [0xF99FFA0]
0xbc5ed37  call qword ptr [0xF99FFA0]
0xbc5ee44  call 0x75B60
#endif

void sub_bc5eca0(void* self, std::size_t count, void* src, void* dst) {
    // 0xbc5eca0..0xbc5ecc6: basic block 0
    L_0xbc5eca0:;
    if (count == 0) return;

    // 0xbc5ecc6..0xbc5ecd6: basic block 1
    L_0xbc5ecc6:;
    std::size_t r14 = count;
    if (r14 >> 58) { sub_75b60(); return; }

    // 0xbc5ecd6..0xbc5ed10: basic block 2
    L_0xbc5ecd6:;
    void* rbx = dst;
    void* rdi = src;
    void* rsi = self;
    r14 <<= 6;
    auto* a0 = reinterpret_cast<sub_bc5eca0_rcx*>(rsi);
    void* rcx = *reinterpret_cast<void**>(a0->f0);
    void* local0 = nullptr;
    void* local1 = nullptr;
    void* local2 = nullptr;
    sub_a78940(rcx, &local0, reinterpret_cast<void*>(r14), reinterpret_cast<void*>(1));
    void* r13 = local2;
    void* rax = local0;
    void* r15 = local1;
    void* r12 = *reinterpret_cast<void**>(rax);
    if (r15 != nullptr) {
        // 0xbc5ed10..0xbc5ed17: basic block 3
        L_0xbc5ed10:;
        auto* rc = reinterpret_cast<std::uint32_t*>((char*)r15 + 8);
        if (--(*rc) == 0) {
            // 0xbc5ed17..0xbc5ed2d: basic block 4
            L_0xbc5ed17:;
            void* v0 = *reinterpret_cast<void**>(r15);
            auto f0 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(v0));
            f0(r15);
        }
        // 0xbc5ed26..0xbc5ed2b
        auto* rc2 = reinterpret_cast<std::uint32_t*>((char*)r15 + 0xC);
        if (--(*rc2) == 0) {
            // 0xbc5ed2d..0xbc5ed3d: basic block 5
            L_0xbc5ed2d:;
            void* v1 = *reinterpret_cast<void**>(r15);
            auto f1 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((char*)v1 + 8));
            f1(r15);
        }
    }

    // 0xbc5ed3d..0xbc5ed5e: basic block 6
    L_0xbc5ed3d:;
    r12 = (char*)r12 + (std::size_t)r13;
    a0->f8 = r12;
    a0->f10 = r12;
    r14 = r14 + (std::size_t)r12;
    a0->f18 = reinterpret_cast<void*>(r14);
    void* rax2 = *reinterpret_cast<void**>(rbx);
    void* rcx2 = *reinterpret_cast<void**>(rdi);
    if (rcx2 != rax2) {
        // loop handled below
    } else {
        a0->f10 = r12;
        return;
    }

    // 0xbc5ed5e..0xbc5ed60: basic block 7
    L_0xbc5ed5e:;

    // 0xbc5ed60..0xbc5ee2f: basic block 8
    L_0xbc5ed60:;
    while (rcx2 != rax2) {
        std::memcpy(r12, rcx2, 0x40);
        r12 = (char*)r12 + 0x40;
        rcx2 = (char*)rcx2 + 0x40;
    }

    // 0xbc5ee2f..0xbc5ee33: basic block 9
    L_0xbc5ee2f:;
    a0->f10 = r12;

    // 0xbc5ee33..0xbc5ee44: basic block 10
    L_0xbc5ee33:;
    return;

    // 0xbc5ee44..0xbc5ee4a: basic block 11
    L_0xbc5ee44:;
    sub_75b60();
}

} // namespace native::helpers
