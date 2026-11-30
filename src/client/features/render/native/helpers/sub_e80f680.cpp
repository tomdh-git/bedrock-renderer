// LIFT 0xe80f680 size 0x196 1.26.62.01 sub_e80f680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80f680.h"
#include "client/features/render/native/d3d12/sub_e834040.h"
#include "client/features/render/native/d3d12/sub_e82d960.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {
static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_e80f680, "sub_e80f680", 0xe80f680, sub_e80f680, nullptr);

#if 0
0xe80f6d9  call qword ptr [0xF99FFA0]
0xe80f700  call 0xE834040
0xe80f759  call 0xE82D960
0xe80f76e  call 0x45EB70
0xe80f78b  call qword ptr [0xF99FFA0]
0xe80f7a4  call 0x45EB70
0xe80f7c1  call qword ptr [0xF99FFA0]
0xe80f810  call 0xE951550
#endif

void* sub_e80f680(void* self, void* a1, std::uint16_t a2) {
    auto* rcxObj = reinterpret_cast<sub_e80f680_rcx*>(self);
    auto* rsp = reinterpret_cast<sub_e80f680_rsp*>(alloca(0x38));
    (void)rsp;
    // stack cookie omitted (handled by runtime); rsp+0x30 stored
    std::uint16_t r15 = a2;
    std::size_t rbx = (std::size_t)r15 * 0x68;
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(self) + rbx + 0xC976B0);
    if (slot == nullptr) goto L_0xe80f765;
    if (rcxObj->f19f58 == nullptr) goto L_0xe80f765;

    {
        // block 2
        auto* obj = reinterpret_cast<sub_e80f680_rax*>(slot);
        auto* vt = *reinterpret_cast<void***>(slot);
        auto fn = reinterpret_cast<int(*)(void*, void*, std::uint32_t)>(vt[0x120 / 8]);
        int eax = fn(slot, a1, a2);
        *reinterpret_cast<std::uint8_t*>(&rsp->f24) = (std::uint8_t)eax; // rsp+0x24
        auto* r12 = reinterpret_cast<sub_e80f680_r12*>(rcxObj->f19f58);
        native::d3d12::sub_e834040(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r12) + 0x2C6A8), r12->f30, a2, 4);
        auto* r13 = reinterpret_cast<sub_e80f680_r13*>(r12->f2c6a8);
        std::uint8_t b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + rbx + 0x33);
        if (b == 0) goto L_0xe80f79b;
        // block 3
        r13 = reinterpret_cast<sub_e80f680_r13*>(reinterpret_cast<std::uint8_t*>(r13) + rbx);
        auto* rbp = reinterpret_cast<sub_e80f680_rbp*>(reinterpret_cast<std::uint8_t*>(r13) + 0x34);
        void* r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r12) + 0x14458);
        std::size_t rbx2 = 0;
        // loop
        for (;;) {
            if (rbx2 >= b) goto L_0xe80f79b;
            std::uint16_t w = rbp->f0;
            if (w == 0xFFFF) { /* block5 */ rbx2++; rbp = reinterpret_cast<sub_e80f680_rbp*>(reinterpret_cast<std::uint8_t*>(rbp) + 6); continue; }
            native::d3d12::sub_e82d960(r14, r12->f30, w, 4);
            b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 0x33);
            rbx2++;
            rbp = reinterpret_cast<sub_e80f680_rbp*>(reinterpret_cast<std::uint8_t*>(rbp) + 6);
        }
    }

L_0xe80f765: {
    void* r14out = nullptr;
    // sub_45eb70 unresolved
    auto* r14obj = reinterpret_cast<sub_e80f680_r14*>(rcxObj->f8);
    (void)r14obj;
    // call sub_45eb70(self->f8, &rsp28) -> sets r14out
    // call to 0x45eb70 not available in lift set
    auto* vt2 = *reinterpret_cast<void***>(rcxObj->f400);
    auto fn2 = reinterpret_cast<int(*)(void*, int)>(vt2[0x78 / 8]);
    fn2(rcxObj->f400, 2);
    std::size_t rcxv = (std::size_t)r15 * 8 + 3;
    std::uint64_t raxv = (std::uint64_t)(int)(fn2 ? 0 : 0); // placeholder return? 
    (void)raxv;
    (void)rcxv;
    *reinterpret_cast<void**>(a1) = nullptr;
    return a1;
}

L_0xe80f79b: {
    void* r14out = nullptr;
    auto* vt2 = *reinterpret_cast<void***>(rcxObj->f400);
    auto fn2 = reinterpret_cast<int(*)(void*, int)>(vt2[0x78 / 8]);
    int eax2 = fn2(rcxObj->f400, 2);
    std::uint8_t c = *reinterpret_cast<std::uint8_t*>(&rsp->f24);
    std::size_t rcxv = (std::size_t)c + (std::size_t)r15 * 8 + 3;
    std::uint64_t rax64 = (std::uint64_t)(std::uint32_t)eax2;
    rax64 = rax64 * rcxv;
    rax64 = rax64 + reinterpret_cast<std::uint64_t>(r14out);
    *reinterpret_cast<void**>(a1) = reinterpret_cast<void*>(rax64);
    // cookie check omitted
    return a1;
}

}
} // namespace native::helpers
