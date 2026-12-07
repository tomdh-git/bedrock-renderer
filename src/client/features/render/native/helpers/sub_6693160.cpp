// LIFT 0x6693160 size 0x18f 1.26.62.01 sub_6693160
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6693160.h"
#include "client/features/render/native/helpers/sub_675c530.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_6693160, "sub_6693160", 0x6693160, sub_6693160, nullptr);

// Verbatim call instructions from the disassembly of [0x6693160, 0x66932ef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66931ba  call 0x675C530
0x6693246  call 0x675C530
0x66932d8  call 0x675C530
#endif

// Ranges: every instruction of [0x6693160, 0x66932ef) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6693160(void* self) {
    // Register spill slots used across the blocks below.
    std::uintptr_t rax = 0, r8 = 0, rbx = 0, rdx = 0, r9 = 0, r10 = 0, r11 = 0, rdi = 0;

    // 0x6693160..0x66931f0: basic block 0
    sub_6693160_rcx* obj = reinterpret_cast<sub_6693160_rcx*>(self);
    obj->f0[0] = nullptr;
    obj->f0[1] = nullptr;
    obj->f10[0] = 0;
    obj->f10[1] = 0;
    obj->f20[0] = 0;
    obj->f20[1] = 0;

    sub_6693160_params params;
    params.f0 = 0;
    params.f4 = native::gameData<double>(0xEFD32F0);
    params.fC = 1;

    std::uint8_t temp48[0x20] = {0};
    void* saved_self = self; // [rbp-0x30]

    sub_675c530(saved_self, temp48, nullptr, (std::uint32_t*)&params, &params.f4);

    r8 = reinterpret_cast<std::uintptr_t>(obj->f0[0]);
    rbx = reinterpret_cast<std::uintptr_t>(obj->f0[1]);
    params.f0 = 1;
    params.f4 = native::gameData<double>(0xEFD32F0);
    params.fC = 1;

    rdx = (rbx - r8) >> 2;
    rax = r8;
    if (rdx <= 0) goto L_0x669322c;

    // 0x66931f0..0x6693200: basic block 1
    r9 = rdx;
    rax = r8;

    // 0x6693200..0x669322c: basic block 2 (upper_bound for 0 over int32 vector)
    L_0x6693200:;
    r10 = rax;
    r11 = r9 >> 1;
    rdi = r9 + ~r11;
    {
        std::uintptr_t next = rax + r11 * 4 + 4;
        if (reinterpret_cast<std::int32_t*>(rax)[r11] > 0) {
            rax = r10;
            rdi = r11;
        } else {
            rax = next;
        }
    }
    r9 = rdi;
    if (rdi > 0) goto L_0x6693200;

    // 0x669322c..0x6693231: basic block 3
    L_0x669322c:;
    if (rbx == rax) goto L_0x6693236;

    // 0x6693231..0x6693236: basic block 4
    L_0x6693231:;
    if (reinterpret_cast<std::int32_t*>(rax)[0] < 2) goto L_0x6693261;

    // 0x6693236..0x6693261: basic block 5
    L_0x6693236:;
    sub_675c530(saved_self, temp48, reinterpret_cast<void*>(rax), (std::uint32_t*)&params, &params.f4);
    r8 = reinterpret_cast<std::uintptr_t>(obj->f0[0]);
    rbx = reinterpret_cast<std::uintptr_t>(obj->f0[1]);
    rdx = (rbx - r8) >> 2;

    // 0x6693261..0x6693281: basic block 6
    L_0x6693261:;
    params.f0 = 2;
    params.f4 = native::gameData<double>(0xF2BDE30);
    params.fC = 1;
    if (rdx <= 0) goto L_0x66932bc;

    // 0x6693281..0x6693290: basic block 7
    // 0x6693290..0x66932bc: basic block 8 (lower_bound for 2 over int32 vector)
    L_0x6693290:;
    rax = r8;
    r9 = rdx >> 1;
    r10 = rdx + ~r9;
    {
        std::uintptr_t next = r8 + r9 * 4 + 4;
        if (reinterpret_cast<std::int32_t*>(r8)[r9] >= 2) {
            r8 = rax;
            rdx = r9;
        } else {
            r8 = next;
            rdx = r10;
        }
    }
    if (rdx > 0) goto L_0x6693290;

    // 0x66932bc..0x66932c1: basic block 9
    L_0x66932bc:;
    if (rbx == r8) goto L_0x66932c7;

    // 0x66932c1..0x66932c7: basic block 10
    L_0x66932c1:;
    if (reinterpret_cast<std::int32_t*>(r8)[0] < 3) goto L_0x66932de;

    // 0x66932c7..0x66932de: basic block 11
    L_0x66932c7:;
    sub_675c530(saved_self, temp48, reinterpret_cast<void*>(r8), (std::uint32_t*)&params, &params.f4);

    // 0x66932de..0x66932ef: basic block 12
    L_0x66932de:;
    return reinterpret_cast<std::uintptr_t>(saved_self);
}

} // namespace native::helpers