// LIFT 0x675dac0 size 0xaf 1.26.62.01 sub_675dac0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675dac0.h"
#include "client/features/render/native/helpers/sub_4dea990.h"


namespace native::helpers {

LIFT_FN(sub_675dac0, "sub_675dac0", 0x675dac0, sub_675dac0, nullptr);

// Verbatim call instructions from the disassembly of [0x675dac0, 0x675db6f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675db08  call 0xE935700
0x675db15  call 0xE935700
0x675db32  call 0x4DEA990
0x675db50  call qword ptr [0xF99FFA0]
0x675db67  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x675dac0, 0x675db6f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_675dac0(void* self) {
    // Layout assertions: observed field offsets and widths (mirrored from sub_675dac0.h)
    static_assert(offsetof(sub_675dac0_rcx, pObject) == 0x0, "sub_675dac0 rcx+0x0 pObject");
    static_assert(sizeof(sub_675dac0_rcx) >= 0x8, "sub_675dac0 rcx sizeof lower bound");
    static_assert(offsetof(sub_675dac0_r14, pVTable) == 0x0, "sub_675dac0 r14+0x0 pVTable");
    static_assert(offsetof(sub_675dac0_r14, refCount1) == 0x8, "sub_675dac0 r14+0x8 refCount1");
    static_assert(offsetof(sub_675dac0_r14, refCount2) == 0xc, "sub_675dac0 r14+0xc refCount2");
    static_assert(sizeof(sub_675dac0_r14) >= 0x10, "sub_675dac0 r14 sizeof lower bound");
    static_assert(offsetof(sub_675dac0_r15, pNext) == 0x0, "sub_675dac0 r15+0x0 pNext");
    static_assert(offsetof(sub_675dac0_r15, pResource) == 0x28, "sub_675dac0 r15+0x28 pResource");
    static_assert(sizeof(sub_675dac0_r15) >= 0x30, "sub_675dac0 r15 sizeof lower bound");
    static_assert(offsetof(sub_675dac0_rax, pFn30) == 0x0, "sub_675dac0 rax+0x0 pFn30");
    static_assert(offsetof(sub_675dac0_rax, ppFn0Target) == 0x8, "sub_675dac0 rax+0x8 ppFn0Target");
    static_assert(sizeof(sub_675dac0_rax) >= 0x10, "sub_675dac0 rax sizeof lower bound");
    static_assert(offsetof(sub_675dac0_rbx, pRefCounted) == 0x8, "sub_675dac0 rbx+0x8 pRefCounted");
    static_assert(offsetof(sub_675dac0_rbx, flags) == 0x10, "sub_675dac0 rbx+0x10 flags");
    static_assert(sizeof(sub_675dac0_rbx) >= 0x11, "sub_675dac0 rbx sizeof lower bound");

    // Register variables corresponding to x64 registers used across blocks
    sub_675dac0_r15* r15 = nullptr;
    sub_675dac0_rbx* rbx = nullptr;
    sub_675dac0_r14* r14 = nullptr;
    sub_675dac0_r15* rdi = nullptr;

    // 0x675dac0..0x675dae4: basic block 0
    // 0x675dac0  push r15
    // 0x675dac2  push r14
    // 0x675dac4  push rsi
    // 0x675dac5  push rdi
    // 0x675dac6  push rbx
    // 0x675dac7  sub rsp,0x20
    // 0x675dacb  mov rsi,rcx
    // 0x675dace  mov rax,[rcx]
    // 0x675dad1  mov rcx,[rax+8]
    // 0x675dad5  mov qword ptr [rcx],0
    // 0x675dadc  mov rdi,[rax]
    // 0x675dadf  test rdi,rdi
    // 0x675dae2  jne short 0x675DB22
    // -> if *(*(a0)) != 0 goto L_0x675db22
    // -> if *(*(a0)) == 0 goto L_0x675dae4
    L_0x675dac0:;
    auto* pSelf = static_cast<sub_675dac0_rcx*>(self);
    auto* pHeader = reinterpret_cast<sub_675dac0_rax*>(pSelf->pObject);
    *pHeader->ppFn0Target = nullptr;
    rdi = reinterpret_cast<sub_675dac0_r15*>(pHeader->pFn30);
    if (rdi != nullptr) {
        goto L_0x675db22;
    }

    // 0x675dae4..0x675dafc: basic block 1
    // 0x675dae4  mov rcx,[rsi]
    // 0x675dae7  mov edx,0x30
    // 0x675daec  add rsp,0x20
    // 0x675daf0  pop rbx
    // 0x675daf1  pop rdi
    // 0x675daf2  pop rsi
    // 0x675daf3  pop r14
    // 0x675daf5  pop r15
    // 0x675daf7  jmp 0xE935700
    // -> (tail call to sub_e935700)
    L_0x675dae4:;
    using FnE935700 = uintptr_t(*)(void*, uint64_t);
    return reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(pSelf->pObject, 0x30);

    // 0x675dafc..0x675db00: basic block 2
    // 0x675dafc  nop [rax]
    // -> if fallthrough goto L_0x675db00
    L_0x675dafc:;
    // nop, fallthrough

    // 0x675db00..0x675db0d: basic block 3
    // 0x675db00  mov edx,0x278
    // 0x675db05  mov rcx,rbx
    // 0x675db08  call 0xE935700
    // -> if fallthrough goto L_0x675db0d
    L_0x675db00:;
    reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(rbx, 0x278);

    // 0x675db0d..0x675db22: basic block 4
    // 0x675db0d  mov edx,0x30
    // 0x675db12  mov rcx,rdi
    // 0x675db15  call 0xE935700
    // 0x675db1a  mov rdi,r15
    // 0x675db1d  test r15,r15
    // 0x675db20  je short 0x675DAE4
    // -> if ? == 0 goto L_0x675dae4
    // -> if ? != 0 goto L_0x675db22
    L_0x675db0d:;
    reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(rdi, 0x30);
    rdi = r15;
    if (rdi == nullptr) {
        goto L_0x675dae4;
    }
    // fallthrough to L_0x675db22

    // 0x675db22..0x675db2e: basic block 5
    // 0x675db22  mov r15,[rdi]
    // 0x675db25  mov rbx,[rdi+0x28]
    // 0x675db29  test rbx,rbx
    // 0x675db2c  je short 0x675DB0D
    // -> if ? == 0 goto L_0x675db0d
    // -> if ? != 0 goto L_0x675db2e
    L_0x675db22:;
    r15 = reinterpret_cast<sub_675dac0_r15*>(rdi->pNext);
    rbx = reinterpret_cast<sub_675dac0_rbx*>(rdi->pResource);
    if (rbx == nullptr) {
        goto L_0x675db0d;
    }

    // 0x675db2e..0x675db40: basic block 6
    // 0x675db2e  lea rcx,[rbx+0x10]
    // 0x675db32  call 0x4DEA990
    // 0x675db37  mov r14,[rbx+8]
    // 0x675db3b  test r14,r14
    // 0x675db3e  je short 0x675DB00
    // -> if ? == 0 goto L_0x675db00
    // -> if ? != 0 goto L_0x675db40
    L_0x675db2e:;
    sub_4dea990(&rbx->flags);
    r14 = reinterpret_cast<sub_675dac0_r14*>(rbx->pRefCounted);
    if (r14 == nullptr) {
        goto L_0x675db00;
    }

    // 0x675db40..0x675db47: basic block 7
    // 0x675db40  lock dec dword ptr [r14+8]
    // 0x675db45  jne short 0x675DB00
    // -> if (Dec ?, ?) != 0 goto L_0x675db00
    // -> if (Dec ?, ?) == 0 goto L_0x675db47
    L_0x675db40:;
    if (_InterlockedDecrement(reinterpret_cast<long*>(&r14->refCount1)) != 0) {
        goto L_0x675db00;
    }

    // 0x675db47..0x675db5d: basic block 8
    // 0x675db47  mov rax,[r14]
    // 0x675db4a  mov rax,[rax]
    // 0x675db4d  mov rcx,r14
    // 0x675db50  call qword ptr [0xF99FFA0]
    // 0x675db56  lock dec dword ptr [r14+0xC]
    // 0x675db5b  jne short 0x675DB00
    // -> if (Dec ?, ?) != 0 goto L_0x675db00
    // -> if (Dec ?, ?) == 0 goto L_0x675db5d
    L_0x675db47:;
    {
        void** vtable = *reinterpret_cast<void***>(r14);
        using FnVTable0 = void(*)(sub_675dac0_r14*);
        reinterpret_cast<FnVTable0>(vtable[0])(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(&r14->refCount2)) != 0) {
        goto L_0x675db00;
    }

    // 0x675db5d..0x675db6f: basic block 9
    // 0x675db5d  mov rax,[r14]
    // 0x675db60  mov rax,[rax+8]
    // 0x675db64  mov rcx,r14
    // 0x675db67  call qword ptr [0xF99FFA0]
    // 0x675db6d  jmp short 0x675DB00
    // -> if jmp goto L_0x675db00
    L_0x675db5d:;
    {
        void** vtable = *reinterpret_cast<void***>(r14);
        using FnVTable1 = void(*)(sub_675dac0_r14*);
        reinterpret_cast<FnVTable1>(vtable[1])(r14);
    }
    goto L_0x675db00;
}

} // namespace native::helpers