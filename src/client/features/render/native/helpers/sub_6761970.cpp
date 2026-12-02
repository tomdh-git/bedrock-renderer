// LIFT 0x6761970 size 0x593 1.26.62.01 sub_6761970
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6761970.h"


namespace native::helpers {

LIFT_FN(sub_6761970, "sub_6761970", 0x6761970, sub_6761970, nullptr);

// Verbatim call instructions from the disassembly of [0x6761970, 0x6761f03) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6761996  call 0x5ABA5C0
0x67619e1  call qword ptr [0xF99FFA0]
0x6761a0d  call 0x6760E60
0x6761a25  call qword ptr [0xF99FFA0]
0x6761a5c  call qword ptr [0xF99FFA0]
0x6761a88  call 0x6760E60
0x6761aa0  call qword ptr [0xF99FFA0]
0x6761ac9  call qword ptr [0xF99FFA0]
0x6761afd  call 0x1EF6F90
0x6761b15  call qword ptr [0xF99FFA0]
0x6761b4e  call qword ptr [0xF99FFA0]
0x6761b81  call 0x1EF6F90
0x6761b99  call qword ptr [0xF99FFA0]
0x6761bc4  call qword ptr [0xF99FFA0]
0x6761bf5  call 0x14DB710
0x6761c0d  call qword ptr [0xF99FFA0]
0x6761c4e  call qword ptr [0xF99FFA0]
0x6761cce  call 0x6760A80
0x6761ce6  call qword ptr [0xF99FFA0]
0x6761d1f  call qword ptr [0xF99FFA0]
0x6761d46  call 0xE869FF0
0x6761d7f  call 0x6760710
0x6761d97  call qword ptr [0xF99FFA0]
0x6761dce  call 0x6762270
0x6761e05  call qword ptr [0xF99FFA0]
0x6761e14  call 0x675FB30
0x6761e2c  call qword ptr [0xF99FFA0]
0x6761e5f  call 0x675F3B0
0x6761e9d  call qword ptr [0xF99FFA0]
0x6761ebd  call 0xEEC6EC0
0x6761ed6  call 0x5ABA6D0
0x6761eee  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6761970, 0x6761f03) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Layout assertion: every field read or written by this lift has an offsetof static_assert
// in the matching header struct (sub_6761970.h). This file relies on those checks.
static_assert(offsetof(sub_6761970_rbp, f77) == 0x77, "sub_6761970 stack frame flag77 at +0x77");

uintptr_t sub_6761970(void* self, void* frameData, void* sourceItem2, void* sourceItem3,
                      void* arg5, void* arg6, void* arg7, void* arg8, void* arg9) {
    // 0x6761970..0x67619fa: basic block 0
    // 0x6761970  push rbp
    // 0x6761971  push r14
    // 0x6761973  push rsi
    // 0x6761974  push rdi
    // 0x6761975  push rbx
    // 0x6761976  sub rsp,0x100
    // 0x676197d  lea rbp,[rsp+0x80]
    // 0x6761985  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x676198d  mov rdi,r9
    // 0x6761990  mov rbx,r8
    // 0x6761993  mov r14,rdx
    // 0x6761996  call 0x5ABA5C0
    // 0x676199b  mov rsi,rax
    // 0x676199e  xorps xmm0,xmm0
    // 0x67619a1  movups [rbp+0x60],xmm0
    // 0x67619a5  movups [rbp+0x50],xmm0
    // 0x67619a9  movups [rbp+0x40],xmm0
    // 0x67619ad  movups [rbp+0x30],xmm0
    // 0x67619b1  movups [rbp+0x20],xmm0
    // 0x67619b5  movups [rbp+0x10],xmm0
    // 0x67619b9  movups [rbp],xmm0
    // 0x67619bd  movups [rbp-0x10],xmm0
    // 0x67619c1  movups [rbp-0x20],xmm0
    // 0x67619c5  movups [rbp-0x30],xmm0
    // 0x67619c9  movups [rbp-0x40],xmm0
    // 0x67619cd  movups [rbp-0x50],xmm0
    // 0x67619d1  mov rcx,[0x1233E1B0]
    // 0x67619d8  mov rax,[rcx]
    // 0x67619db  mov rax,[rax+0x10]
    // 0x67619df  mov dl,0x4A
    // 0x67619e1  call qword ptr [0xF99FFA0]
    // 0x67619e7  mov [rbp+0x77],al
    // 0x67619ea  mov rdx,[rsi+0x368]
    // 0x67619f1  cmp rdx,[rsi+0x370]
    // 0x67619f8  je short 0x6761A06
    // -> if *(ret@6761996+0x368) == *(ret@6761996+0x370) goto L_0x6761a06
    // -> if *(ret@6761996+0x368) != *(ret@6761996+0x370) goto L_0x67619fa
    // 0x6761970..0x67619fa: block 0 - prologue
    void* rdi = sourceItem3;
    void* rbx = sourceItem2;
    void* r14 = frameData;
    void* rsi = sub_5aba5c0(self);

    // 0xC8-byte record spanning [rbp-0x58 .. rbp+0x70)
    alignas(16) std::uint8_t record[0xC8] = {};
    std::uint8_t flag77 = 0;

    auto slot2 = [&](std::uint8_t arg) -> std::uint8_t {
        sub_6761970_rcx* iface = native::gameData<sub_6761970_rcx*>(kRvaHeapPtr);
        void* vtable = iface->f0;
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        return reinterpret_cast<Slot2Fn>(fn)(iface, arg);
    };

    flag77 = slot2(0x4A);

    // 0x67619fa..0x6761a13: basic block 1 & 2
    void* f368 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x368);
    void* f370 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x370);
    if (f368 == f370) {
        // 0x6761a06..0x6761a13: basic block 2
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x360));
    } else {
        // 0x67619fa..0x6761a06: basic block 1
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x368) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f368) + 1);
    }

    // 0x6761a13..0x6761a75: basic block 3
    slot2(flag77);
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x100000000000000ULL;
    std::uint32_t f360 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x360);
    f360 = ~f360;
    f360 += static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x368));
    *reinterpret_cast<std::uint16_t*>(record + 0x80) = static_cast<std::uint16_t>(f360);
    flag77 = slot2(0x4A);

    // 0x6761a75..0x6761a8e: basic block 4 & 5
    void* f818 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x818);
    void* f820 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x820);
    if (f818 == f820) {
        // 0x6761a81..0x6761a8e: basic block 5
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x810));
    } else {
        // 0x6761a75..0x6761a81: basic block 4
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x818) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f818) + 1);
    }

    // 0x6761a8e..0x6761ae2: basic block 6
    slot2(flag77);
    std::uint32_t f810 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x810);
    f810 = ~f810;
    f810 += static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x818));
    *reinterpret_cast<std::uint16_t*>(record + 0x1C) = static_cast<std::uint16_t>(f810);
    flag77 = slot2(0x4A);

    // 0x6761ae2..0x6761b03: basic block 7 & 8
    void* f8a8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    void* f8b0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0);
    if (f8a8 == f8b0) {
        // 0x6761af3..0x6761b03: basic block 8
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), f8a8, r14);
    } else {
        // 0x6761ae2..0x6761af3: basic block 7
        *reinterpret_cast<std::uint16_t*>(f8a8) = *reinterpret_cast<const std::uint16_t*>(r14);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f8a8) + 2);
    }

    // 0x6761b03..0x6761b67: basic block 9
    slot2(flag77);
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x100000000000041ULL;
    std::uint32_t f8a8val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    std::uint32_t f8a0val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0);
    f8a8val = ((f8a8val - f8a0val) >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x10) = static_cast<std::uint16_t>(f8a8val);
    flag77 = slot2(0x4A);

    // 0x6761b67..0x6761b87: basic block 10 & 11
    void* f698 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    void* f6a0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6A0);
    if (f698 == f6a0) {
        // 0x6761b77..0x6761b87: basic block 11
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x690), f698, rbx);
    } else {
        // 0x6761b67..0x6761b77: basic block 10
        *reinterpret_cast<std::uint16_t*>(f698) = *reinterpret_cast<const std::uint16_t*>(rbx);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f698) + 2);
    }

    // 0x6761b87..0x6761bdd: basic block 12
    slot2(flag77);
    std::uint32_t f698v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    std::uint32_t f690v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x690);
    f698v = ((f698v - f690v) >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x3C) = static_cast<std::uint16_t>(f698v);
    flag77 = slot2(0x4A);

    // 0x6761bdd..0x6761bfb: basic block 13 & 14
    void* f638 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638);
    void* f640 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x640);
    if (f638 == f640) {
        // 0x6761beb..0x6761bfb: basic block 14
        sub_14db710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x630), f638, rdi);
    } else {
        // 0x6761bdd..0x6761beb: basic block 13
        *reinterpret_cast<std::uint32_t*>(f638) = *reinterpret_cast<const std::uint32_t*>(rdi);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f638) + 4);
    }

    // 0x6761bfb..0x6761c67: basic block 15
    slot2(flag77);
    rdi = arg5;
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x100000004400041ULL;
    std::uint32_t f638v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x638);
    std::uint32_t f630v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x630);
    f638v = ((f638v - f630v) >> 2) - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x44) = static_cast<std::uint16_t>(f638v);
    flag77 = slot2(0x4A);

    // 0x6761c67..0x6761cd4: basic block 16 & 17
    void* f758 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    void* f760 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x760);
    if (f758 == f760) {
        // 0x6761cc4..0x6761cd4: basic block 17
        sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x750), f758, rdi);
    } else {
        // 0x6761c67..0x6761cc4: basic block 16
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(f758) + 0x10) = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<char*>(rdi) + 0x10);
        std::memcpy(reinterpret_cast<void*>(f758), rdi, 0x10);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(f758) + 0x14) = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<char*>(rdi) + 0x14);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(f758) + 0x18) = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0x18);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(f758) + 0x1C) = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0x1C);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(f758) + 0x20) = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0x20);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(f758) + 0x24) = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0x24);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<char*>(f758) + 0x28), reinterpret_cast<const void*>(reinterpret_cast<char*>(rdi) + 0x28), 0x10);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<char*>(f758) + 0x38), reinterpret_cast<const void*>(reinterpret_cast<char*>(rdi) + 0x38), 0x10);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<char*>(f758) + 0x47), reinterpret_cast<const void*>(reinterpret_cast<char*>(rdi) + 0x47), 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f758) + 0x58);
    }

    // 0x6761cd4..0x6761d38: basic block 18
    slot2(flag77);
    std::uint32_t f758v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    std::uint32_t f750v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x750);
    rdi = arg6;
    f758v = ((f758v - f750v) >> 3) * 0xFFFF8BA3u - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x2C) = static_cast<std::uint16_t>(f758v);
    flag77 = slot2(0x4A);

    // 0x6761d38..0x6761d85: basic block 19 & 20
    void* f770 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    void* f778 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x778);
    if (f770 == f778) {
        // 0x6761d72..0x6761d85: basic block 20
        sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768), f770, rdi);
    } else {
        // 0x6761d38..0x6761d72: basic block 19
        *reinterpret_cast<void**>(f770) = *reinterpret_cast<void**>(rdi);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f770) + 8),
                    reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(f770) + 0x80) =
            *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f770) + 0x88);
    }

    // 0x6761d85..0x6761eb0: basic block 21
    slot2(flag77);
    rdi = arg8;
    void* rdx_e0 = arg7;
    std::uint32_t f770v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    std::uint32_t f768v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x768);
    f770v = ((f770v - f768v) >> 3) * 0xFFFFF0F1u - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x2A) = static_cast<std::uint16_t>(f770v);

    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660), rdx_e0);

    std::uint32_t f668v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x668);
    std::uint32_t f660v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
    f668v = ((f668v - f660v) >> 2) * 0xFFFF8BA3u - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x40) = static_cast<std::uint16_t>(f668v);

    void* rbx_648 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    flag77 = slot2(0x4A);
    sub_675fb30(rbx_648, rdi);
    slot2(flag77);

    void* rdx_f0 = arg9;
    std::uint32_t f650v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x650);
    std::uint32_t f648v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    f650v = ((f650v - f648v) >> 3) * 0xFFFF8E39u - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x42) = static_cast<std::uint16_t>(f650v);

    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), rdx_f0);

    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x100000007407041ULL;
    std::uint32_t f788v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x788);
    std::uint32_t f780v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x780);
    f788v = ((f788v - f780v) >> 3) * 0xFFFF8BA3u - 1;
    *reinterpret_cast<std::uint16_t*>(record + 0x28) = static_cast<std::uint16_t>(f788v);
    flag77 = slot2(0x4A);

    // 0x6761eb0..0x6761edc: basic block 22 & 23
    void* f8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    void* f10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);
    if (f8 == f10) {
        // 0x6761ecc..0x6761edc: basic block 23
        sub_5aba6d0(rsi, f8, record);
    } else {
        // 0x6761eb0..0x6761ecc: basic block 22
        sub_eec6ec0(f8, record, 0xC8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f8) + 0xC8);
    }

    // 0x6761edc..0x6761f03: basic block 24
    slot2(flag77);
    return 0;
}

} // namespace native::helpers
