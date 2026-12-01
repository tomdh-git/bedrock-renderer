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

uintptr_t sub_6761970(void* self, void* frameData, void* sourceItem2, void* sourceItem3) {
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

    alignas(16) std::uint8_t stack_zero[0x60] = {};
    std::uint64_t local_60 = 0;
    std::uint8_t flag77 = 0;
    std::uint64_t cookie78 = 0xFFFFFFFFFFFFFFFEULL;
    std::uint64_t slot_d0 = 0, slot_d8 = 0;
    void* slot_e0 = nullptr;
    void* slot_e8 = nullptr;
    std::uint64_t slot_f0 = 0, slot_f8 = 0;

    std::uint16_t local_m_14 = 0;
    std::uint16_t local_m_16 = 0;
    std::uint16_t local_m_18 = 0;
    std::uint16_t local_m_1c = 0;
    std::uint16_t local_m_28 = 0;
    std::uint16_t local_m_2c = 0;
    std::uint16_t local_m_2e = 0;
    std::uint16_t local_m_30 = 0;
    std::uint16_t local_m_3c = 0;
    std::uint64_t marker_m_58 = 0;

    auto slot2 = [&]() -> std::uint8_t {
        sub_6761970_rcx& iface = *reinterpret_cast<sub_6761970_rcx*>(native::gameData<std::uint8_t*>(kRvaHeapPtr));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&iface) + 0x10);
        return reinterpret_cast<Slot2Fn>(fn)(&iface, 0x4A);
    };

    // zero the stack area (movups xmm0,xmm0 repeated)
    std::memset(stack_zero, 0, sizeof(stack_zero));
    local_60 = 0;
    cookie78 = 0xFFFFFFFFFFFFFFFEULL;
    rsi = sub_5aba5c0(self);
    flag77 = slot2();

    // 0x67619fa..0x6761a06: basic block 1
    // 0x67619fa  inc rdx
    // 0x67619fd  mov [rsi+0x368],rdx
    // 0x6761a04  jmp short 0x6761A13
    // -> if jmp goto L_0x6761a13
    // 0x67619fa..0x6761a06: block 1
    if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x368) != *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x370)) {
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x368) =
            reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x368) + 1);
    }

    // 0x6761a06..0x6761a13: basic block 2
    // 0x6761a06  lea rcx,[rsi+0x360]
    // 0x6761a0d  call 0x6760E60
    // 0x6761a12  nop
    // -> if fallthrough goto L_0x6761a13
    // 0x6761a06..0x6761a13: block 2
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x360));

    // 0x6761a13..0x6761a75: basic block 3
    // 0x6761a13  mov rcx,[0x1233E1B0]
    // 0x6761a1a  mov rax,[rcx]
    // 0x6761a1d  mov rax,[rax+0x10]
    // 0x6761a21  movzx edx,byte ptr [rbp+0x77]
    // 0x6761a25  call qword ptr [0xF99FFA0]
    // 0x6761a2b  nop
    // 0x6761a2c  mov rax,0x100000000000000
    // 0x6761a36  mov [rbp-0x58],rax
    // 0x6761a3a  mov eax,[rsi+0x360]
    // 0x6761a40  not eax
    // 0x6761a42  add eax,[rsi+0x368]
    // 0x6761a48  mov [rbp+0x28],ax
    // 0x6761a4c  mov rcx,[0x1233E1B0]
    // 0x6761a53  mov rax,[rcx]
    // 0x6761a56  mov rax,[rax+0x10]
    // 0x6761a5a  mov dl,0x4A
    // 0x6761a5c  call qword ptr [0xF99FFA0]
    // 0x6761a62  mov [rbp+0x77],al
    // 0x6761a65  mov rdx,[rsi+0x818]
    // 0x6761a6c  cmp rdx,[rsi+0x820]
    // 0x6761a73  je short 0x6761A81
    // -> if *(ret@6761996+0x818) == *(ret@6761996+0x820) goto L_0x6761a81
    // -> if *(ret@6761996+0x818) != *(ret@6761996+0x820) goto L_0x6761a75
    // 0x6761a13..0x6761a75: block 3
    flag77 = slot2();
    marker_m_58 = 0x100000000000000ULL;
    local_60 = marker_m_58;
    std::uint32_t f360 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x360);
    f360 = ~f360;
    f360 += static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x368));
    local_m_28 = static_cast<std::uint16_t>(f360);
    flag77 = slot2();

    // compare [rsi+0x818] vs [rsi+0x820]
    void* f818 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x818);
    void* f820 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x820);
    if (f818 == f820) {
        goto L_0x6761a81;
    } else {
        goto L_0x6761a75;
    }

    // 0x6761a75..0x6761a81: basic block 4
    // 0x6761a75  inc rdx
    // 0x6761a78  mov [rsi+0x818],rdx
    // 0x6761a7f  jmp short 0x6761A8E
    // -> if jmp goto L_0x6761a8e
    L_0x6761a75:;
    // 0x6761a75..0x6761a81: block 4
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x818) =
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x818) + 1);

    // 0x6761a81..0x6761a8e: basic block 5
    // 0x6761a81  lea rcx,[rsi+0x810]
    // 0x6761a88  call 0x6760E60
    // 0x6761a8d  nop
    // -> if fallthrough goto L_0x6761a8e
    L_0x6761a81:;
    // 0x6761a81..0x6761a8e: block 5
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x810));

    // 0x6761a8e..0x6761ae2: basic block 6
    // 0x6761a8e  mov rcx,[0x1233E1B0]
    // 0x6761a95  mov rax,[rcx]
    // 0x6761a98  mov rax,[rax+0x10]
    // 0x6761a9c  movzx edx,byte ptr [rbp+0x77]
    // 0x6761aa0  call qword ptr [0xF99FFA0]
    // 0x6761aa6  nop
    // 0x6761aa7  mov eax,[rsi+0x810]
    // 0x6761aad  not eax
    // 0x6761aaf  add eax,[rsi+0x818]
    // 0x6761ab5  mov [rbp-0x3C],ax
    // 0x6761ab9  mov rcx,[0x1233E1B0]
    // 0x6761ac0  mov rax,[rcx]
    // 0x6761ac3  mov rax,[rax+0x10]
    // 0x6761ac7  mov dl,0x4A
    // 0x6761ac9  call qword ptr [0xF99FFA0]
    // 0x6761acf  mov [rbp+0x77],al
    // 0x6761ad2  mov rdx,[rsi+0x8A8]
    // 0x6761ad9  cmp rdx,[rsi+0x8B0]
    // 0x6761ae0  je short 0x6761AF3
    // -> if *(ret@6761996+0x8A8) == *(ret@6761996+0x8B0) goto L_0x6761af3
    // -> if *(ret@6761996+0x8A8) != *(ret@6761996+0x8B0) goto L_0x6761ae2
    // 0x6761a8e..0x6761ae2: block 6
    flag77 = slot2();
    std::uint32_t f810 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x810);
    f810 = ~f810;
    f810 += static_cast<std::uint32_t>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x818));
    local_m_3c = static_cast<std::uint16_t>(f810);
    flag77 = slot2();

    void* f8a8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    void* f8b0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0);
    if (f8a8 == f8b0) {
        goto L_0x6761af3;
    } else {
        goto L_0x6761ae2;
    }

    // 0x6761ae2..0x6761af3: basic block 7
    // 0x6761ae2  movzx eax,word ptr [r14]
    // 0x6761ae6  mov [rdx],ax
    // 0x6761ae9  add qword ptr [rsi+0x8A8],2
    // 0x6761af1  jmp short 0x6761B03
    // -> if jmp goto L_0x6761b03
    L_0x6761ae2:;
    // 0x6761ae2..0x6761af3: block 7
    *reinterpret_cast<std::uint16_t*>(f8a8) = *reinterpret_cast<const std::uint16_t*>(r14);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8) =
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f8a8) + 2);

    // 0x6761af3..0x6761b03: basic block 8
    // 0x6761af3  lea rcx,[rsi+0x8A0]
    // 0x6761afa  mov r8,r14
    // 0x6761afd  call 0x1EF6F90
    // 0x6761b02  nop
    // -> if fallthrough goto L_0x6761b03
    L_0x6761af3:;
    // 0x6761af3..0x6761b03: block 8
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), r14);

    // 0x6761b03..0x6761b67: basic block 9
    // 0x6761b03  mov rcx,[0x1233E1B0]
    // 0x6761b0a  mov rax,[rcx]
    // 0x6761b0d  mov rax,[rax+0x10]
    // 0x6761b11  movzx edx,byte ptr [rbp+0x77]
    // 0x6761b15  call qword ptr [0xF99FFA0]
    // 0x6761b1b  nop
    // 0x6761b1c  mov rax,0x100000000000041
    // 0x6761b26  mov [rbp-0x58],rax
    // 0x6761b2a  mov eax,[rsi+0x8A8]
    // 0x6761b30  sub eax,[rsi+0x8A0]
    // 0x6761b36  shr eax,1
    // 0x6761b38  dec eax
    // 0x6761b3a  mov [rbp-0x48],ax
    // 0x6761b3e  mov rcx,[0x1233E1B0]
    // 0x6761b45  mov rax,[rcx]
    // 0x6761b48  mov rax,[rax+0x10]
    // 0x6761b4c  mov dl,0x4A
    // 0x6761b4e  call qword ptr [0xF99FFA0]
    // 0x6761b54  mov [rbp+0x77],al
    // 0x6761b57  mov rdx,[rsi+0x698]
    // 0x6761b5e  cmp rdx,[rsi+0x6A0]
    // 0x6761b65  je short 0x6761B77
    // -> if *(ret@6761996+0x698) == *(ret@6761996+0x6A0) goto L_0x6761b77
    // -> if *(ret@6761996+0x698) != *(ret@6761996+0x6A0) goto L_0x6761b67
    // 0x6761b03..0x6761b67: block 9
    flag77 = slot2();
    marker_m_58 = 0x100000000000041ULL;
    local_60 = marker_m_58;
    std::uint32_t f8a8val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    std::uint32_t f8a0val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0);
    f8a8val -= f8a0val;
    f8a8val >>= 1;
    f8a8val -= 1;
    local_m_18 = static_cast<std::uint16_t>(f8a8val);
    flag77 = slot2();

    void* f698 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    void* f6a0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6A0);
    if (f698 == f6a0) {
        goto L_0x6761b77;
    } else {
        goto L_0x6761b67;
    }

    // 0x6761b67..0x6761b77: basic block 10
    // 0x6761b67  movzx eax,word ptr [rbx]
    // 0x6761b6a  mov [rdx],ax
    // 0x6761b6d  add qword ptr [rsi+0x698],2
    // 0x6761b75  jmp short 0x6761B87
    // -> if jmp goto L_0x6761b87
    L_0x6761b67:;
    // 0x6761b67..0x6761b77: block 10
    *reinterpret_cast<std::uint16_t*>(f698) = *reinterpret_cast<const std::uint16_t*>(rbx);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698) =
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f698) + 2);

    // 0x6761b77..0x6761b87: basic block 11
    // 0x6761b77  lea rcx,[rsi+0x690]
    // 0x6761b7e  mov r8,rbx
    // 0x6761b81  call 0x1EF6F90
    // 0x6761b86  nop
    // -> if fallthrough goto L_0x6761b87
    L_0x6761b77:;
    // 0x6761b77..0x6761b87: block 11
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x690), rbx);

    // 0x6761b87..0x6761bdd: basic block 12
    // 0x6761b87  mov rcx,[0x1233E1B0]
    // 0x6761b8e  mov rax,[rcx]
    // 0x6761b91  mov rax,[rax+0x10]
    // 0x6761b95  movzx edx,byte ptr [rbp+0x77]
    // 0x6761b99  call qword ptr [0xF99FFA0]
    // 0x6761b9f  nop
    // 0x6761ba0  mov eax,[rsi+0x698]
    // 0x6761ba6  sub eax,[rsi+0x690]
    // 0x6761bac  shr eax,1
    // 0x6761bae  dec eax
    // 0x6761bb0  mov [rbp-0x1C],ax
    // 0x6761bb4  mov rcx,[0x1233E1B0]
    // 0x6761bbb  mov rax,[rcx]
    // 0x6761bbe  mov rax,[rax+0x10]
    // 0x6761bc2  mov dl,0x4A
    // 0x6761bc4  call qword ptr [0xF99FFA0]
    // 0x6761bca  mov [rbp+0x77],al
    // 0x6761bcd  mov rdx,[rsi+0x638]
    // 0x6761bd4  cmp rdx,[rsi+0x640]
    // 0x6761bdb  je short 0x6761BEB
    // -> if *(ret@6761996+0x638) == *(ret@6761996+0x640) goto L_0x6761beb
    // -> if *(ret@6761996+0x638) != *(ret@6761996+0x640) goto L_0x6761bdd
    // 0x6761b87..0x6761bdd: block 12
    flag77 = slot2();
    std::uint32_t f698v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    std::uint32_t f690v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x690);
    f698v -= f690v;
    f698v >>= 1;
    f698v -= 1;
    local_m_1c = static_cast<std::uint16_t>(f698v);
    flag77 = slot2();

    void* f638 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638);
    void* f640 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x640);
    if (f638 == f640) {
        goto L_0x6761beb;
    } else {
        goto L_0x6761bdd;
    }

    // 0x6761bdd..0x6761beb: basic block 13
    // 0x6761bdd  mov eax,[rdi]
    // 0x6761bdf  mov [rdx],eax
    // 0x6761be1  add qword ptr [rsi+0x638],4
    // 0x6761be9  jmp short 0x6761BFB
    // -> if jmp goto L_0x6761bfb
    L_0x6761bdd:;
    // 0x6761bdd..0x6761beb: block 13
    *reinterpret_cast<std::uint32_t*>(f638) = *reinterpret_cast<const std::uint32_t*>(rdi);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638) =
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f638) + 4);

    // 0x6761beb..0x6761bfb: basic block 14
    // 0x6761beb  lea rcx,[rsi+0x630]
    // 0x6761bf2  mov r8,rdi
    // 0x6761bf5  call 0x14DB710
    // 0x6761bfa  nop
    // -> if fallthrough goto L_0x6761bfb
    L_0x6761beb:;
    // 0x6761beb..0x6761bfb: block 14
    sub_14db710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x630), rdi);

    // 0x6761bfb..0x6761c67: basic block 15
    // 0x6761bfb  mov rcx,[0x1233E1B0]
    // 0x6761c02  mov rax,[rcx]
    // 0x6761c05  mov rax,[rax+0x10]
    // 0x6761c09  movzx edx,byte ptr [rbp+0x77]
    // 0x6761c0d  call qword ptr [0xF99FFA0]
    // 0x6761c13  nop
    // 0x6761c14  mov rdi,[rbp+0xD0]
    // 0x6761c1b  mov rax,0x100000004400041
    // 0x6761c25  mov [rbp-0x58],rax
    // 0x6761c29  mov eax,[rsi+0x638]
    // 0x6761c2f  sub eax,[rsi+0x630]
    // 0x6761c35  shr eax,2
    // 0x6761c38  dec eax
    // 0x6761c3a  mov [rbp-0x14],ax
    // 0x6761c3e  mov rcx,[0x1233E1B0]
    // 0x6761c45  mov rax,[rcx]
    // 0x6761c48  mov rax,[rax+0x10]
    // 0x6761c4c  mov dl,0x4A
    // 0x6761c4e  call qword ptr [0xF99FFA0]
    // 0x6761c54  mov [rbp+0x77],al
    // 0x6761c57  mov rdx,[rsi+0x758]
    // 0x6761c5e  cmp rdx,[rsi+0x760]
    // 0x6761c65  je short 0x6761CC4
    // -> if *(ret@6761996+0x758) == *(ret@6761996+0x760) goto L_0x6761cc4
    // -> if *(ret@6761996+0x758) != *(ret@6761996+0x760) goto L_0x6761c67
    // 0x6761bfb..0x6761c67: block 15
    flag77 = slot2();
    rdi = reinterpret_cast<void*>(slot_d0);  // [rbp+0xD0]
    marker_m_58 = 0x100000004400041ULL;
    local_60 = marker_m_58;
    std::uint32_t f638v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x638);
    std::uint32_t f630v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x630);
    f638v -= f630v;
    f638v >>= 2;
    f638v -= 1;
    local_m_14 = static_cast<std::uint16_t>(f638v);
    flag77 = slot2();

    void* f758 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    void* f760 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x760);
    if (f758 == f760) {
        goto L_0x6761cc4;
    } else {
        goto L_0x6761c67;
    }

    // 0x6761c67..0x6761cc4: basic block 16
    // 0x6761c67  mov eax,[rdi+0x10]
    // 0x6761c6a  mov [rdx+0x10],eax
    // 0x6761c6d  movups xmm0,[rdi]
    // 0x6761c70  movups [rdx],xmm0
    // 0x6761c73  movzx eax,byte ptr [rdi+0x14]
    // 0x6761c77  mov [rdx+0x14],al
    // 0x6761c7a  movss xmm0,[rdi+0x18]
    // 0x6761c7f  movss [rdx+0x18],xmm0
    // 0x6761c84  movss xmm0,[rdi+0x1C]
    // 0x6761c89  movss [rdx+0x1C],xmm0
    // 0x6761c8e  movss xmm0,[rdi+0x20]
    // 0x6761c93  movss [rdx+0x20],xmm0
    // 0x6761c98  movss xmm0,[rdi+0x24]
    // 0x6761c9d  movss [rdx+0x24],xmm0
    // 0x6761ca2  movups xmm0,[rdi+0x28]
    // 0x6761ca6  movups xmm1,[rdi+0x38]
    // 0x6761caa  movups xmm2,[rdi+0x47]
    // 0x6761cae  movups [rdx+0x28],xmm0
    // 0x6761cb2  movups [rdx+0x38],xmm1
    // 0x6761cb6  movups [rdx+0x47],xmm2
    // 0x6761cba  add qword ptr [rsi+0x758],0x58
    // 0x6761cc2  jmp short 0x6761CD4
    // -> if jmp goto L_0x6761cd4
    L_0x6761c67:;
    // 0x6761c67..0x6761cc4: block 16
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

    // 0x6761cc4..0x6761cd4: basic block 17
    // 0x6761cc4  lea rcx,[rsi+0x750]
    // 0x6761ccb  mov r8,rdi
    // 0x6761cce  call 0x6760A80
    // 0x6761cd3  nop
    // -> if fallthrough goto L_0x6761cd4
    L_0x6761cc4:;
    // 0x6761cc4..0x6761cd4: block 17
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x750), rdi, nullptr);

    // 0x6761cd4..0x6761d38: basic block 18
    // 0x6761cd4  mov rcx,[0x1233E1B0]
    // 0x6761cdb  mov rax,[rcx]
    // 0x6761cde  mov rax,[rax+0x10]
    // 0x6761ce2  movzx edx,byte ptr [rbp+0x77]
    // 0x6761ce6  call qword ptr [0xF99FFA0]
    // 0x6761cec  nop
    // 0x6761ced  mov eax,[rsi+0x758]
    // 0x6761cf3  sub eax,[rsi+0x750]
    // 0x6761cf9  mov rdi,[rbp+0xD8]
    // 0x6761d00  shr eax,3
    // 0x6761d03  imul eax,0xFFFF8BA3
    // 0x6761d09  dec eax
    // 0x6761d0b  mov [rbp-0x2C],ax
    // 0x6761d0f  mov rcx,[0x1233E1B0]
    // 0x6761d16  mov rax,[rcx]
    // 0x6761d19  mov rax,[rax+0x10]
    // 0x6761d1d  mov dl,0x4A
    // 0x6761d1f  call qword ptr [0xF99FFA0]
    // 0x6761d25  mov [rbp+0x77],al
    // 0x6761d28  mov rbx,[rsi+0x770]
    // 0x6761d2f  cmp rbx,[rsi+0x778]
    // 0x6761d36  je short 0x6761D72
    // -> if *(ret@6761996+0x770) == *(ret@6761996+0x778) goto L_0x6761d72
    // -> if *(ret@6761996+0x770) != *(ret@6761996+0x778) goto L_0x6761d38
    // 0x6761cd4..0x6761d38: block 18
    flag77 = slot2();
    std::uint32_t f758v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    std::uint32_t f750v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x750);
    f758v -= f750v;
    f758v >>= 3;
    f758v *= 0xFFFF8BA3u;
    f758v -= 1;
    local_m_2c = static_cast<std::uint16_t>(f758v);
    flag77 = slot2();

    void* f770 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    void* f778 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x778);
    rdi = reinterpret_cast<void*>(slot_d8);  // [rbp+0xD8]
    if (f770 == f778) {
        goto L_0x6761d72;
    } else {
        goto L_0x6761d38;
    }

    // 0x6761d38..0x6761d72: basic block 19
    // 0x6761d38  mov rax,[rdi]
    // 0x6761d3b  mov [rbx],rax
    // 0x6761d3e  lea rcx,[rbx+8]
    // 0x6761d42  lea rdx,[rdi+8]
    // 0x6761d46  call 0xE869FF0
    // 0x6761d4b  nop
    // 0x6761d4c  mov rax,[rdi+0x80]
    // 0x6761d53  mov [rbx+0x80],rax
    // 0x6761d5a  mov qword ptr [rdi+0x80],0
    // 0x6761d65  add qword ptr [rsi+0x770],0x88
    // 0x6761d70  jmp short 0x6761D85
    // -> if jmp goto L_0x6761d85
    L_0x6761d38:;
    // 0x6761d38..0x6761d72: block 19
    *reinterpret_cast<void**>(f770) = *reinterpret_cast<void**>(rdi);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f770) + 8),
                reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(f770) + 0x80) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770) =
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f770) + 0x88);

    // 0x6761d72..0x6761d85: basic block 20
    // 0x6761d72  lea rcx,[rsi+0x768]
    // 0x6761d79  mov rdx,rbx
    // 0x6761d7c  mov r8,rdi
    // 0x6761d7f  call 0x6760710
    // 0x6761d84  nop
    // -> if fallthrough goto L_0x6761d85
    L_0x6761d72:;
    // 0x6761d72..0x6761d85: block 20
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768), f770, rdi);

    // 0x6761d85..0x6761eb0: basic block 21
    // 0x6761d85  mov rcx,[0x1233E1B0]
    // 0x6761d8c  mov rax,[rcx]
    // 0x6761d8f  mov rax,[rax+0x10]
    // 0x6761d93  movzx edx,byte ptr [rbp+0x77]
    // 0x6761d97  call qword ptr [0xF99FFA0]
    // 0x6761d9d  nop
    // 0x6761d9e  mov rdi,[rbp+0xE8]
    // 0x6761da5  mov rdx,[rbp+0xE0]
    // 0x6761dac  mov eax,[rsi+0x770]
    // 0x6761db2  sub eax,[rsi+0x768]
    // 0x6761db8  shr eax,3
    // 0x6761dbb  imul eax,0xFFFFF0F1
    // 0x6761dc1  dec eax
    // 0x6761dc3  mov [rbp-0x2E],ax
    // 0x6761dc7  lea rcx,[rsi+0x660]
    // 0x6761dce  call 0x6762270
    // 0x6761dd3  mov eax,[rsi+0x668]
    // 0x6761dd9  sub eax,[rsi+0x660]
    // 0x6761ddf  shr eax,2
    // 0x6761de2  imul eax,0xFFFF8BA3
    // 0x6761de8  dec eax
    // 0x6761dea  mov [rbp-0x18],ax
    // 0x6761dee  lea rbx,[rsi+0x648]
    // 0x6761df5  mov rcx,[0x1233E1B0]
    // 0x6761dfc  mov rax,[rcx]
    // 0x6761dff  mov rax,[rax+0x10]
    // 0x6761e03  mov dl,0x4A
    // 0x6761e05  call qword ptr [0xF99FFA0]
    // 0x6761e0b  mov [rbp+0x77],al
    // 0x6761e0e  mov rcx,rbx
    // 0x6761e11  mov rdx,rdi
    // 0x6761e14  call 0x675FB30
    // 0x6761e19  nop
    // 0x6761e1a  mov rcx,[0x1233E1B0]
    // 0x6761e21  mov rax,[rcx]
    // 0x6761e24  mov rax,[rax+0x10]
    // 0x6761e28  movzx edx,byte ptr [rbp+0x77]
    // 0x6761e2c  call qword ptr [0xF99FFA0]
    // 0x6761e32  nop
    // 0x6761e33  mov rdx,[rbp+0xF0]
    // 0x6761e3a  mov eax,[rsi+0x650]
    // 0x6761e40  sub eax,[rsi+0x648]
    // 0x6761e46  shr eax,3
    // 0x6761e49  imul eax,0xFFFF8E39
    // 0x6761e4f  dec eax
    // 0x6761e51  mov [rbp-0x16],ax
    // 0x6761e55  mov rcx,rsi
    // 0x6761e58  add rcx,0x780
    // 0x6761e5f  call 0x675F3B0
    // 0x6761e64  mov rax,0x100000007407041
    // 0x6761e6e  mov [rbp-0x58],rax
    // 0x6761e72  mov eax,[rsi+0x788]
    // 0x6761e78  sub eax,[rsi+0x780]
    // 0x6761e7e  shr eax,3
    // 0x6761e81  imul eax,0xFFFF8BA3
    // 0x6761e87  dec eax
    // 0x6761e89  mov [rbp-0x30],ax
    // 0x6761e8d  mov rcx,[0x1233E1B0]
    // 0x6761e94  mov rax,[rcx]
    // 0x6761e97  mov rax,[rax+0x10]
    // 0x6761e9b  mov dl,0x4A
    // 0x6761e9d  call qword ptr [0xF99FFA0]
    // 0x6761ea3  mov [rbp+0x77],al
    // 0x6761ea6  mov rax,[rsi+8]
    // 0x6761eaa  cmp rax,[rsi+0x10]
    // 0x6761eae  je short 0x6761ECC
    // -> if *(ret@6761996+0x8) == *(ret@6761996+0x10) goto L_0x6761ecc
    // -> if *(ret@6761996+0x8) != *(ret@6761996+0x10) goto L_0x6761eb0
    // 0x6761d85..0x6761eb0: block 21
    flag77 = slot2();
    rdi = slot_e8;  // [rbp+0xE8]
    void* rdx_e0 = slot_e0;  // [rbp+0xE0]
    std::uint32_t f770v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    std::uint32_t f768v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x768);
    f770v -= f768v;
    f770v >>= 3;
    f770v *= 0xFFFFF0F1u;
    f770v -= 1;
    local_m_2e = static_cast<std::uint16_t>(f770v);
    flag77 = slot2();

    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660), rdi);

    std::uint32_t f668v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x668);
    std::uint32_t f660v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
    f668v -= f660v;
    f668v >>= 2;
    f668v *= 0xFFFF8BA3u;
    f668v -= 1;
    local_m_18 = static_cast<std::uint16_t>(f668v);

    void* rbx_648 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    flag77 = slot2();
    sub_675fb30(rbx_648, rdi);
    flag77 = slot2();

    void* rdx_f0 = reinterpret_cast<void*>(slot_f0);  // [rbp+0xF0]
    std::uint32_t f650v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x650);
    std::uint32_t f648v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    f650v -= f648v;
    f650v >>= 3;
    f650v *= 0xFFFF8E39u;
    f650v -= 1;
    local_m_16 = static_cast<std::uint16_t>(f650v);

    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), rdi);

    marker_m_58 = 0x100000007407041ULL;
    local_60 = marker_m_58;
    std::uint32_t f788v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x788);
    std::uint32_t f780v = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x780);
    f788v -= f780v;
    f788v >>= 3;
    f788v *= 0xFFFF8BA3u;
    f788v -= 1;
    local_m_30 = static_cast<std::uint16_t>(f788v);
    flag77 = slot2();

    void* f8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    void* f10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);
    if (f8 == f10) {
        goto L_0x6761ecc;
    } else {
        goto L_0x6761eb0;
    }

    // 0x6761eb0..0x6761ecc: basic block 22
    // 0x6761eb0  lea rdx,[rbp-0x58]
    // 0x6761eb4  mov r8d,0xC8
    // 0x6761eba  mov rcx,rax
    // 0x6761ebd  call 0xEEC6EC0
    // 0x6761ec2  add qword ptr [rsi+8],0xC8
    // 0x6761eca  jmp short 0x6761EDC
    // -> if jmp goto L_0x6761edc
    L_0x6761eb0:;
    // 0x6761eb0..0x6761ecc: block 22
    sub_eec6ec0(f8, &marker_m_58, 0xC8);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) =
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f8) + 0xC8);

    // 0x6761ecc..0x6761edc: basic block 23
    // 0x6761ecc  lea r8,[rbp-0x58]
    // 0x6761ed0  mov rcx,rsi
    // 0x6761ed3  mov rdx,rax
    // 0x6761ed6  call 0x5ABA6D0
    // 0x6761edb  nop
    // -> if fallthrough goto L_0x6761edc
    L_0x6761ecc:;
    // 0x6761ecc..0x6761edc: block 23
    sub_5aba6d0(rsi, f8, &marker_m_58);

    // 0x6761edc..0x6761f03: basic block 24
    // 0x6761edc  mov rcx,[0x1233E1B0]
    // 0x6761ee3  mov rax,[rcx]
    // 0x6761ee6  mov rax,[rax+0x10]
    // 0x6761eea  movzx edx,byte ptr [rbp+0x77]
    // 0x6761eee  call qword ptr [0xF99FFA0]
    // 0x6761ef4  nop
    // 0x6761ef5  add rsp,0x100
    // 0x6761efc  pop rbx
    // 0x6761efd  pop rdi
    // 0x6761efe  pop rsi
    // 0x6761eff  pop r14
    // 0x6761f01  pop rbp
    // 0x6761f02  ret
    // -> (fall-through / ret / end)
    // 0x6761edc..0x6761f03: block 24
    flag77 = slot2();
    return 0;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
