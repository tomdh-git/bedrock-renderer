// LIFT 0x11664a0 size 0x139 1.26.62.01 sub_11664a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_11664a0.h"


namespace native::helpers {

LIFT_FN(sub_11664a0, "sub_11664a0", 0x11664a0, sub_11664a0, nullptr);

// Verbatim call instructions from the disassembly of [0x11664a0, 0x11665d9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x11664ba  call 0xEEC59F0
0x11664f8  call 0xE935700
0x116653d  call qword ptr [0xF99FFA0]
0x1166559  call qword ptr [0xF99FFA0]
0x11665bf  call 0xEEC5A00
0x11665d3  call 0xEEC5A00
#endif

// Native callees used by this lift. Signatures recovered from the disassembly:
// sub_eec59f0 / sub_eec5a10 are tail forwarders to MSVCP140 _Mtx_lock / _Mtx_unlock;
// sub_eec59f0 returns 0 on success, nonzero on error (eax is tested at 0x11664bf).
// sub_eec5a00 is the tail forwarder to std::_Throw_Cpp_error(int) and does not return.
// sub_e935700 is the tail forwarder to sub_392960(void*).
struct _Mtx;
int sub_eec59f0(struct _Mtx* mtx);
[[noreturn]] void sub_eec5a00(int errorCode);
void* sub_e935700(void* a0);
void sub_eec5a10(struct _Mtx* mtx);

// The two indirect calls go through data slot 0xF99FFA0 (the jmp-rax thunk
// sub_eea6040) to a virtual slot of the object in RCX:
//   0x1166532 mov rax,[rcx]; 0x1166535 mov rax,[rax]   -> vtable slot 0, edx = 1
//   0x1166552 mov rax,[rcx]; 0x1166555 mov rax,[rax+8] -> vtable slot 1
// Layout assertions (mirrored in sub_11664a0.h): every field read or written has
// an offsetof static_assert at its observed offset.
static_assert(offsetof(sub_11664a0_rcx, f0_vtable) == 0x0, "sub_0x11664a0 rcx+0x0 field");
static_assert(offsetof(sub_11664a0_rcx, f40_listHead) == 0x40, "sub_0x11664a0 rcx+0x40 field");
static_assert(offsetof(sub_11664a0_rcx, f50_mutex) == 0x50, "sub_0x11664a0 rcx+0x50 field");
static_assert(offsetof(sub_11664a0_rcx, f9c_state) == 0x9c, "sub_0x11664a0 rcx+0x9c field");
static_assert(sizeof(sub_11664a0_rcx) >= 0xa0, "sub_0x11664a0 rcx sizeof lower bound");

static_assert(offsetof(sub_11664a0_rbx, f0_next) == 0x0, "sub_0x11664a0 rbx+0x0 field");
static_assert(offsetof(sub_11664a0_rbx, f8_prev) == 0x8, "sub_0x11664a0 rbx+0x8 field");
static_assert(offsetof(sub_11664a0_rbx, f18_subListHead) == 0x18, "sub_0x11664a0 rbx+0x18 field");
static_assert(offsetof(sub_11664a0_rbx, f20_subListEnd) == 0x20, "sub_0x11664a0 rbx+0x20 field");
static_assert(offsetof(sub_11664a0_rbx, f28) == 0x28, "sub_0x11664a0 rbx+0x28 field");
static_assert(offsetof(sub_11664a0_rbx, f30_flag) == 0x30, "sub_0x11664a0 rbx+0x30 field");
static_assert(sizeof(sub_11664a0_rbx) >= 0x31, "sub_0x11664a0 rbx sizeof lower bound");

static_assert(offsetof(sub_11664a0_r14, f8_object) == 0x8, "sub_0x11664a0 r14+0x8 field");
static_assert(offsetof(sub_11664a0_r14, f10_object) == 0x10, "sub_0x11664a0 r14+0x10 field");
static_assert(sizeof(sub_11664a0_r14) >= 0x18, "sub_0x11664a0 r14 sizeof lower bound");

static_assert(offsetof(sub_11664a0_rax, f0_headEnd) == 0x0, "sub_0x11664a0 rax+0x0 field");
static_assert(offsetof(sub_11664a0_rax, f10_extra) == 0x10, "sub_0x11664a0 rax+0x10 field");
static_assert(sizeof(sub_11664a0_rax) >= 0x18, "sub_0x11664a0 rax sizeof lower bound");

static_assert(offsetof(sub_11664a0_rsp, f20) == 0x20, "sub_0x11664a0 rsp+0x20 field");
static_assert(sizeof(sub_11664a0_rsp) >= 0x21, "sub_0x11664a0 rsp sizeof lower bound");

using DestroyFn = void (*)(void* object, unsigned int flag);
using ReleaseFn = void (*)(void* object);

static DestroyFn vtableDestroy(void* object) {
    void** vt = reinterpret_cast<void**>(object);
    return reinterpret_cast<DestroyFn>(vt[0]);
}
static ReleaseFn vtableRelease(void* object) {
    void** vt = reinterpret_cast<void**>(object);
    return reinterpret_cast<ReleaseFn>(vt[1]);
}

void sub_11664a0(void* self) {
    auto* a0 = static_cast<sub_11664a0_rcx*>(self);

    sub_11664a0_rbx* rbx = nullptr;
    sub_11664a0_rbx* const sentinel = reinterpret_cast<sub_11664a0_rbx*>(&a0->f40_listHead);
    sub_11664a0_r14* r14 = nullptr;
    void* r15 = nullptr;
    void* rcx = nullptr;

    // 0x11664a0..0x11664c7: block 0 - prologue; lock the mutex at &a0->f50_mutex
    // 0x11664a0  push r15
    // 0x11664a2  push r14
    // 0x11664a4  push rsi
    // 0x11664a5  push rdi
    // 0x11664a6  push rbx
    // 0x11664a7  sub rsp,0x30
    // 0x11664ab  movaps [rsp+0x20],xmm6
    // 0x11664b0  mov rsi,rcx
    // 0x11664b3  lea rdi,[rcx+0x50]
    // 0x11664b7  mov rcx,rdi
    // 0x11664ba  call 0xEEC59F0
    // 0x11664bf  test eax,eax
    // 0x11664c1  jne 0x11665BA
    if (sub_eec59f0(reinterpret_cast<struct _Mtx*>(&a0->f50_mutex)) != 0)
        goto L_0x11665ba;

    // 0x11664c7..0x11664d7: block 1
    // 0x11664c7  cmp dword ptr [rsi+0x9C],0x7FFFFFFF
    // 0x11664d1  je 0x11665C4
    if (a0->f9c_state == 0x7FFFFFFFu)
        goto L_0x11665c4;

    // 0x11664d7..0x11664e8: block 2
    // 0x11664d7  mov rbx,[rsi+0x40]
    // 0x11664db  add rsi,0x40
    // 0x11664df  cmp rbx,rsi
    // 0x11664e2  je 0x11665A2
    rbx = static_cast<sub_11664a0_rbx*>(a0->f40_listHead);
    if (rbx == sentinel)
        goto L_0x11665a2;

    // 0x11664e8..0x11664ed: block 3 (xmm6 = 0; no state to model)
    // 0x11664e8  xorps xmm6,xmm6
    // 0x11664eb  jmp short 0x1166509
    // 0x11664ed..0x11664f0: block 4 (alignment nop, not executed)
    // 0x11664ed  nop [rax]
    goto L_0x1166509;

    // 0x11664f0..0x1166509: block 5 - free the current node, advance to the next
L_0x11664f0:
    // 0x11664f0  mov edx,0x38
    // 0x11664f5  mov rcx,rbx
    // 0x11664f8  call 0xE935700
    (void)sub_e935700(rbx);  // edx = 0x38 is set but not read by the one-argument callee
    // 0x11664fd  mov rbx,[rsi]
    // 0x1166500  cmp rbx,rsi
    // 0x1166503  je 0x11665A2
    rbx = static_cast<sub_11664a0_rbx*>(a0->f40_listHead);
    if (rbx == sentinel)
        goto L_0x11665a2;
    goto L_0x1166509;

    // 0x1166509..0x116650f: block 6
L_0x1166509:
    // 0x1166509  cmp byte ptr [rbx+0x30],1
    // 0x116650d  jne short 0x116657F
    if (rbx->f30_flag != 1)
        goto L_0x116657f;

    // 0x116650f..0x1166518: block 7
    // 0x116650f  mov r14,[rbx+0x18]
    // 0x1166513  test r14,r14
    // 0x1166516  je short 0x116657F
    r14 = static_cast<sub_11664a0_r14*>(rbx->f18_subListHead);
    if (r14 == nullptr)
        goto L_0x116657f;

    // 0x1166518..0x116651e: block 8
    // 0x1166518  mov r15,[rbx+0x20]
    // 0x116651c  jmp short 0x1166524
    // 0x116651e..0x1166520: block 9 (alignment nop, not executed)
    // 0x116651e  xchg ax,ax
    r15 = rbx->f20_subListEnd;
    goto L_0x1166524;

    // 0x1166520..0x1166524: block 10
L_0x1166520:
    // 0x1166520  add r14,0x18
    r14 = reinterpret_cast<sub_11664a0_r14*>(
        reinterpret_cast<std::uint8_t*>(r14) + 0x18);
    goto L_0x1166524;

    // 0x1166524..0x1166529: block 11
L_0x1166524:
    // 0x1166524  cmp r14,r15
    // 0x1166527  je short 0x1166570
    if (r14 == reinterpret_cast<sub_11664a0_r14*>(r15))
        goto L_0x1166570;

    // 0x1166529..0x1166532: block 12
    // 0x1166529  mov rcx,[r14+0x10]
    // 0x116652d  test rcx,rcx
    // 0x1166530  je short 0x1166543
    rcx = r14->f10_object;
    if (rcx == nullptr)
        goto L_0x1166543;

    // 0x1166532..0x1166543: block 13
    // 0x1166532  mov rax,[rcx]
    // 0x1166535  mov rax,[rax]
    // 0x1166538  mov edx,1
    // 0x116653d  call qword ptr [0xF99FFA0]
    vtableDestroy(rcx)(rcx, 1u);

    // 0x1166543..0x116654c: block 14
L_0x1166543:
    // 0x1166543  mov rcx,[r14+8]
    // 0x1166547  test rcx,rcx
    // 0x116654a  je short 0x1166520
    rcx = r14->f8_object;
    if (rcx == nullptr)
        goto L_0x1166520;

    // 0x116654c..0x1166552: block 15
    // 0x116654c  lock dec dword ptr [rcx+0xC]
    // 0x1166550  jne short 0x1166520
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(rcx) + 0xC)) != 0)
        goto L_0x1166520;

    // 0x1166552..0x1166561: block 16
    // 0x1166552  mov rax,[rcx]
    // 0x1166555  mov rax,[rax+8]
    // 0x1166559  call qword ptr [0xF99FFA0]
    // 0x116655f  jmp short 0x1166520
    vtableRelease(rcx)(rcx);
    goto L_0x1166520;

    // 0x1166561..0x1166570: block 17 (alignment nop, not executed)
    // 0x1166561  nop [rax+rax]

    // 0x1166570..0x116657f: block 18 - clear the node's sub-list words
L_0x1166570:
    // 0x1166570  lea rax,[rbx+0x18]
    // 0x1166574  movups [rax],xmm6
    // 0x1166577  mov qword ptr [rax+0x10],0
    rbx->f18_subListHead = nullptr;
    rbx->f20_subListEnd = nullptr;
    rbx->f28 = 0;

    // 0x116657f..0x116658b: block 19
L_0x116657f:
    // 0x116657f  mov rax,[rbx]
    // 0x1166582  cmp rax,rbx
    // 0x1166585  je 0x11664F0
    {
        void* const next = rbx->f0_next;
        if (next == rbx)
            goto L_0x11664f0;

        // 0x116658b..0x11665a2: block 20 - unlink the node
        // 0x116658b  mov rcx,[rbx+8]
        // 0x116658f  mov [rcx],rax
        // 0x1166592  mov [rax+8],rcx
        // 0x1166596  mov [rbx],rbx
        // 0x1166599  mov [rbx+8],rbx
        // 0x116659d  jmp 0x11664F0
        void* const prev = rbx->f8_prev;
        static_cast<sub_11664a0_rbx*>(prev)->f0_next = next;
        static_cast<sub_11664a0_rbx*>(next)->f8_prev = prev;
        rbx->f0_next = rbx;
        rbx->f8_prev = rbx;
    }
    goto L_0x11664f0;

    // 0x11665a2..0x11665ba: block 21 - unlock the mutex and return
L_0x11665a2:
    // 0x11665a2  mov rcx,rdi
    // 0x11665a5  movaps xmm6,[rsp+0x20]
    // 0x11665aa  add rsp,0x30
    // 0x11665ae  pop rbx
    // 0x11665af  pop rdi
    // 0x11665b0  pop rsi
    // 0x11665b1  pop r14
    // 0x11665b3  pop r15
    // 0x11665b5  jmp 0xEEC5A10
    sub_eec5a10(reinterpret_cast<struct _Mtx*>(&a0->f50_mutex));
    return;

    // 0x11665ba..0x11665c4: block 22 - lock failure: throw error 5
L_0x11665ba:
    // 0x11665ba  mov ecx,5
    // 0x11665bf  call 0xEEC5A00
    sub_eec5a00(5);

    // 0x11665c4..0x11665d9: block 23 - re-lock state: store 0x7FFFFFFE, throw error 6
L_0x11665c4:
    // 0x11665c4  mov dword ptr [rsi+0x9C],0x7FFFFFFE
    // 0x11665ce  mov ecx,6
    // 0x11665d3  call 0xEEC5A00
    // 0x11665d8  int3
    a0->f9c_state = 0x7FFFFFFEu;
    sub_eec5a00(6);
}

} // namespace native::helpers
