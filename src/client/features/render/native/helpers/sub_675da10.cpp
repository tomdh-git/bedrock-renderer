// LIFT 0x675da10 size 0xaf 1.26.62.01 sub_675da10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675da10.h"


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
    // Variables used across basic blocks (registers r15, r14, rbx, rdi, rsi)
    sub_675da10_r15* r15_obj = nullptr;
    sub_675da10_rbx* rbx_obj = nullptr;
    sub_675da10_r14* r14_obj = nullptr;
    sub_675da10_r15* rdi_obj = nullptr;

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
    auto* rcx_obj = static_cast<sub_675da10_rcx*>(self);
    auto* rax_obj = static_cast<sub_675da10_rax*>(rcx_obj->head);
    rax_obj->field_to_null = nullptr;
    rdi_obj = static_cast<sub_675da10_r15*>(rax_obj->first_node);
    if (rdi_obj != nullptr) {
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
    // -> (fall-through / ret / end)
    L_0x675da34:;
    return sub_e935700(rcx_obj->head, 0x30);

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
    sub_e935700(rbx_obj, 0x480);
    // fallthrough to L_0x675da5d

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
    sub_e935700(rdi_obj, 0x30);
    rdi_obj = r15_obj;
    if (r15_obj == nullptr) {
        goto L_0x675da34;
    }

    // 0x675da72..0x675da7e: basic block 5
    // 0x675da72  mov r15,[rdi]
    // 0x675da75  mov rbx,[rdi+0x28]
    // 0x675da79  test rbx,rbx
    // 0x675da7c  je short 0x675DA5D
    // -> if ? == 0 goto L_0x675da5d
    // -> if ? != 0 goto L_0x675da7e
    L_0x675da72:;
    r15_obj = static_cast<sub_675da10_r15*>(rdi_obj->next);
    rbx_obj = static_cast<sub_675da10_rbx*>(rdi_obj->associated);
    if (rbx_obj == nullptr) {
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
    sub_4dea990(reinterpret_cast<void*>(&rbx_obj->flag));
    r14_obj = static_cast<sub_675da10_r14*>(rbx_obj->refcounted);
    if (r14_obj == nullptr) {
        goto L_0x675da50;
    }

    // 0x675da90..0x675da97: basic block 7
    // 0x675da90  lock dec dword ptr [r14+8]
    // 0x675da95  jne short 0x675DA50
    // -> if (Dec ?, ?) != 0 goto L_0x675da50
    // -> if (Dec ?, ?) == 0 goto L_0x675da97
    L_0x675da90:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14_obj->strong_refcount)) != 0) {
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
        void** vtable = static_cast<void**>(r14_obj->vtable);
        using Fn = void(*)(void*);
        Fn destructor = reinterpret_cast<Fn>(vtable[0]);
        destructor(r14_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14_obj->weak_refcount)) != 0) {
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
        void** vtable = static_cast<void**>(r14_obj->vtable);
        using Fn = void(*)(void*);
        Fn deleting_destructor = reinterpret_cast<Fn>(vtable[1]);
        deleting_destructor(r14_obj);
    }
    goto L_0x675da50;
}

} // namespace native::helpers