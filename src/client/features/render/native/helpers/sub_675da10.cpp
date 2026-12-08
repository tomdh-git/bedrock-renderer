// LIFT 0x675da10 size 0xaf 1.26.62.01 sub_675da10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675da10.h"
#include "client/features/render/native/helpers/sub_4dea990.h"


namespace native::helpers {

LIFT_FN(sub_675da10, "sub_675da10", 0x675da10, sub_675da10, nullptr);

// Verbatim call instructions from the disassembly of [0x675da10, 0x675dabf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675da58  call 0xE935700
0x675da65  call 0xE935700
0x675da82  call 0x4DEA990
0x675daa0  call qword ptr [0xF99FFA0]
0x675dab7  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x675da10, 0x675dabf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_675da10(void* self) {
    // Layout assertions: observed field offsets and widths (mirrored from sub_675da10.h)
    static_assert(offsetof(sub_675da10_rcx, pObject) == 0x0, "sub_675da10 rcx+0x0 pObject");
    static_assert(sizeof(sub_675da10_rcx) >= 0x8, "sub_675da10 rcx sizeof lower bound");
    static_assert(offsetof(sub_675da10_r14, pVTable) == 0x0, "sub_675da10 r14+0x0 pVTable");
    static_assert(offsetof(sub_675da10_r14, refCount1) == 0x8, "sub_675da10 r14+0x8 refCount1");
    static_assert(offsetof(sub_675da10_r14, refCount2) == 0xc, "sub_675da10 r14+0xc refCount2");
    static_assert(sizeof(sub_675da10_r14) >= 0x10, "sub_675da10 r14 sizeof lower bound");
    static_assert(offsetof(sub_675da10_r15, pNext) == 0x0, "sub_675da10 r15+0x0 pNext");
    static_assert(offsetof(sub_675da10_r15, pResource) == 0x28, "sub_675da10 r15+0x28 pResource");
    static_assert(sizeof(sub_675da10_r15) >= 0x30, "sub_675da10 r15 sizeof lower bound");
    static_assert(offsetof(sub_675da10_rax, pFn30) == 0x0, "sub_675da10 rax+0x0 pFn30");
    static_assert(offsetof(sub_675da10_rax, ppFn0Target) == 0x8, "sub_675da10 rax+0x8 ppFn0Target");
    static_assert(sizeof(sub_675da10_rax) >= 0x10, "sub_675da10 rax sizeof lower bound");
    static_assert(offsetof(sub_675da10_rbx, pRefCounted) == 0x8, "sub_675da10 rbx+0x8 pRefCounted");
    static_assert(offsetof(sub_675da10_rbx, flags) == 0x10, "sub_675da10 rbx+0x10 flags");
    static_assert(sizeof(sub_675da10_rbx) >= 0x11, "sub_675da10 rbx sizeof lower bound");

    // Register variables corresponding to x64 registers used across blocks
    sub_675da10_r15* r15 = nullptr;
    sub_675da10_rbx* rbx = nullptr;
    sub_675da10_r14* r14 = nullptr;
    sub_675da10_r15* rdi = nullptr;

    // 0x675da10..0x675da34: basic block 0
    // 0x675da10  push r15
    // 0x675da12  push r14
    // 0x675da14  push rsi
    // 0x675da15  push rdi
    // 0x675da16  push rbx
    // 0x675da17  sub rsp,0x20
    // 0x675da1b  mov rsi,rcx
    // 0x675da1e  mov rax,[rcx]
    // 0x675da21  mov rcx,[rax+8]
    // 0x675da25  mov qword ptr [rcx],0
    // 0x675da2c  mov rdi,[rax]
    // 0x675da2f  test rdi,rdi
    // 0x675da32  jne short 0x675DA72
    // -> if *(*(a0)) != 0 goto L_0x675da72
    // -> if *(*(a0)) == 0 goto L_0x675da34
    L_0x675da10:;
    auto* pSelf = static_cast<sub_675da10_rcx*>(self);
    auto* pHeader = reinterpret_cast<sub_675da10_rax*>(pSelf->pObject);
    *pHeader->ppFn0Target = nullptr;
    rdi = reinterpret_cast<sub_675da10_r15*>(pHeader->pFn30);
    if (rdi != nullptr) {
        goto L_0x675da72;
    }

    // 0x675da34..0x675da4c: basic block 1
    // 0x675da34  mov rcx,[rsi]
    // 0x675da37  mov edx,0x30
    // 0x675da3c  add rsp,0x20
    // 0x675da40  pop rbx
    // 0x675da41  pop rdi
    // 0x675da42  pop rsi
    // 0x675da43  pop r14
    // 0x675da45  pop r15
    // 0x675da47  jmp 0xE935700
    // -> (tail call to sub_e935700)
    L_0x675da34:;
    using FnE935700 = uintptr_t(*)(void*, uint64_t);
    return reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(pSelf->pObject, 0x30);

    // 0x675da4c..0x675da50: basic block 2
    // 0x675da4c  nop [rax]
    // -> if fallthrough goto L_0x675da50
    L_0x675da4c:;
    // nop, fallthrough

    // 0x675da50..0x675da5d: basic block 3
    // 0x675da50  mov edx,0x480
    // 0x675da55  mov rcx,rbx
    // 0x675da58  call 0xE935700
    // -> if fallthrough goto L_0x675da5d
    L_0x675da50:;
    reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(rbx, 0x480);

    // 0x675da5d..0x675da72: basic block 4
    // 0x675da5d  mov edx,0x30
    // 0x675da62  mov rcx,rdi
    // 0x675da65  call 0xE935700
    // 0x675da6a  mov rdi,r15
    // 0x675da6d  test r15,r15
    // 0x675da70  je short 0x675DA34
    // -> if ? == 0 goto L_0x675da34
    // -> if ? != 0 goto L_0x675da72
    L_0x675da5d:;
    reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(rdi, 0x30);
    rdi = r15;
    if (rdi == nullptr) {
        goto L_0x675da34;
    }
    // fallthrough to L_0x675da72

    // 0x675da72..0x675da7e: basic block 5
    // 0x675da72  mov r15,[rdi]
    // 0x675da75  mov rbx,[rdi+0x28]
    // 0x675da79  test rbx,rbx
    // 0x675da7c  je short 0x675DA5D
    // -> if ? == 0 goto L_0x675da5d
    // -> if ? != 0 goto L_0x675da7e
    L_0x675da72:;
    r15 = reinterpret_cast<sub_675da10_r15*>(rdi->pNext);
    rbx = reinterpret_cast<sub_675da10_rbx*>(rdi->pResource);
    if (rbx == nullptr) {
        goto L_0x675da5d;
    }

    // 0x675da7e..0x675da90: basic block 6
    // 0x675da7e  lea rcx,[rbx+0x10]
    // 0x675da82  call 0x4DEA990
    // 0x675da87  mov r14,[rbx+8]
    // 0x675da8b  test r14,r14
    // 0x675da8e  je short 0x675DA50
    // -> if ? == 0 goto L_0x675da50
    // -> if ? != 0 goto L_0x675da90
    L_0x675da7e:;
    sub_4dea990(&rbx->flags);
    r14 = reinterpret_cast<sub_675da10_r14*>(rbx->pRefCounted);
    if (r14 == nullptr) {
        goto L_0x675da50;
    }

    // 0x675da90..0x675da97: basic block 7
    // 0x675da90  lock dec dword ptr [r14+8]
    // 0x675da95  jne short 0x675DA50
    // -> if (Dec ?, ?) != 0 goto L_0x675da50
    // -> if (Dec ?, ?) == 0 goto L_0x675da97
    L_0x675da90:;
    if (_InterlockedDecrement(reinterpret_cast<long*>(&r14->refCount1)) != 0) {
        goto L_0x675da50;
    }

    // 0x675da97..0x675daad: basic block 8
    // 0x675da97  mov rax,[r14]
    // 0x675da9a  mov rax,[rax]
    // 0x675da9d  mov rcx,r14
    // 0x675daa0  call qword ptr [0xF99FFA0]
    // 0x675daa6  lock dec dword ptr [r14+0xC]
    // 0x675daab  jne short 0x675DA50
    // -> if (Dec ?, ?) != 0 goto L_0x675da50
    // -> if (Dec ?, ?) == 0 goto L_0x675daad
    L_0x675da97:;
    {
        void** vtable = *reinterpret_cast<void***>(r14);
        using FnVTable0 = void(*)(sub_675da10_r14*);
        reinterpret_cast<FnVTable0>(vtable[0])(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(&r14->refCount2)) != 0) {
        goto L_0x675da50;
    }

    // 0x675daad..0x675dabf: basic block 9
    // 0x675daad  mov rax,[r14]
    // 0x675dab0  mov rax,[rax+8]
    // 0x675dab4  mov rcx,r14
    // 0x675dab7  call qword ptr [0xF99FFA0]
    // 0x675dabd  jmp short 0x675DA50
    // -> if jmp goto L_0x675da50
    L_0x675daad:;
    {
        void** vtable = *reinterpret_cast<void***>(r14);
        using FnVTable1 = void(*)(sub_675da10_r14*);
        reinterpret_cast<FnVTable1>(vtable[1])(r14);
    }
    goto L_0x675da50;
}

} // namespace native::helpers