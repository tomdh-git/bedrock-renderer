// LIFT 0x678e020 size 0x1af 1.26.62.01 sub_678e020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678e020.h"


namespace native::helpers {

static_assert(sizeof(sub_678e020_rcx) >= 0x139, "layout");

LIFT_FN(sub_678e020, "sub_678e020", 0x678e020, sub_678e020, nullptr);

// Verbatim call instructions from the disassembly of [0x678e020, 0x678e1cf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678e052  call qword ptr [0xF99FFA0]
0x678e068  call qword ptr [0xF99FFA0]
0x678e0b7  call qword ptr [0xF99FFA0]
0x678e0cd  call qword ptr [0xF99FFA0]
0x678e0fc  call qword ptr [0xF99FFA0]
0x678e112  call qword ptr [0xF99FFA0]
0x678e130  call qword ptr [0xF99FFA0]
0x678e146  call qword ptr [0xF99FFA0]
0x678e164  call qword ptr [0xF99FFA0]
0x678e17a  call qword ptr [0xF99FFA0]
0x678e198  call qword ptr [0xF99FFA0]
#endif

// Release one intrusive reference-counted object (the repeated [rdi]/[rsi] pattern):
//   lock dec [p+0x8]; if it hit zero, call p->vtable[0](p) (destroy);
//   lock dec [p+0xC]; if it hit zero, call p->vtable[1](p) (free).
// The indirect calls load the target into RAX and dispatch through it (the value held in
// RAX), matching the guarded `call qword ptr [0xF99FFA0]` in the listing.
static void release_ref(void* p) {
    sub_678e020_rdi* obj = reinterpret_cast<sub_678e020_rdi*>(p);
    if (--obj->f8 != 0) {
        return;
    }
    void** vt = reinterpret_cast<void**>(obj->f0);
    void* fn0 = vt[0];
    reinterpret_cast<void (*)(void*)>(fn0)(p);
    if (--obj->fc != 0) {
        return;
    }
    void* fn1 = vt[1];
    reinterpret_cast<void (*)(void*)>(fn1)(p);
}

// Destroys the terrain/chunk draw-builder object: releases the (conditionally held)
// per-layer refcounted payloads, the layer vector, and the trailing members.
// Single 'this' pointer in rcx; the original ends with a tail call into a vtable slot 1.
uintptr_t sub_678e020(void* self) {
    sub_678e020_rcx* a0 = reinterpret_cast<sub_678e020_rcx*>(self);

    // 0x678e020..0x678e06e: blocks 0..4
    // 0x678e020  push r15
    // 0x678e022  push r14
    // 0x678e024  push rsi
    // 0x678e025  push rdi
    // 0x678e026  push rbx
    // 0x678e027  sub rsp,0x20
    // 0x678e02b  mov rsi,rcx
    // 0x678e02e  cmp byte ptr [rcx+0x138],3
    // 0x678e035  jne short 0x678E06E
    // 0x678e037  mov rdi,[rsi+0x130]
    // 0x678e03e  test rdi,rdi
    // 0x678e041  je short 0x678E06E
    // 0x678e043  lock dec dword ptr [rdi+8]
    // 0x678e047  jne short 0x678E06E
    // 0x678e049  mov rax,[rdi]
    // 0x678e04c  mov rax,[rax]
    // 0x678e04f  mov rcx,rdi
    // 0x678e052  call qword ptr [0xF99FFA0]
    // 0x678e058  lock dec dword ptr [rdi+0xC]
    // 0x678e05c  jne short 0x678E06E
    // 0x678e05e  mov rax,[rdi]
    // 0x678e061  mov rax,[rax+8]
    // 0x678e065  mov rcx,rdi
    // 0x678e068  call qword ptr [0xF99FFA0]
    if (a0->f138 == 3 && a0->f130 != nullptr) {
        release_ref(a0->f130);
    }

    // 0x678e06e..0x678e0e4: blocks 5..15 (layer vector walk + clear)
    // 0x678e06e  mov rbx,[rsi+0x108]
    // 0x678e075  test rbx,rbx
    // 0x678e078  je short 0x678E0E4
    // 0x678e07a  lea r14,[rsi+0x108]
    // 0x678e081  mov r15,[rsi+0x110]
    // 0x678e088  jmp short 0x678E094
    // 0x678e08a  nop [rax+rax]
    // 0x678e090  add rbx,0x28
    // 0x678e094  cmp rbx,r15
    // 0x678e097  je short 0x678E0D5
    // 0x678e099  cmp byte ptr [rbx+0x18],2
    // 0x678e09d  jne short 0x678E090
    // 0x678e09f  mov rdi,[rbx+8]
    // 0x678e0a3  test rdi,rdi
    // 0x678e0a6  je short 0x678E090
    // 0x678e0a8  lock dec dword ptr [rdi+8]
    // 0x678e0ac  jne short 0x678E090
    // 0x678e0ae  mov rax,[rdi]
    // 0x678e0b1  mov rax,[rax]
    // 0x678e0b4  mov rcx,rdi
    // 0x678e0b7  call qword ptr [0xF99FFA0]
    // 0x678e0bd  lock dec dword ptr [rdi+0xC]
    // 0x678e0c1  jne short 0x678E090
    // 0x678e0c3  mov rax,[rdi]
    // 0x678e0c6  mov rax,[rax+8]
    // 0x678e0ca  mov rcx,rdi
    // 0x678e0cd  call qword ptr [0xF99FFA0]
    // 0x678e0d3  jmp short 0x678E090
    // 0x678e0d5  xorps xmm0,xmm0
    // 0x678e0d8  movups [r14],xmm0
    // 0x678e0dc  mov qword ptr [r14+0x10],0
    void* cur = a0->f108;
    if (cur != nullptr) {
        sub_678e020_r14* vec = reinterpret_cast<sub_678e020_r14*>(&a0->f108);
        unsigned char* endp = reinterpret_cast<unsigned char*>(a0->f110);
        while (cur != nullptr) {
            if (reinterpret_cast<unsigned char*>(cur) == endp) {
                break;
            }
            sub_678e020_rbx* layer = reinterpret_cast<sub_678e020_rbx*>(cur);
            if (layer->f18 == 2 && layer->f8 != nullptr) {
                release_ref(layer->f8);
            }
            cur = reinterpret_cast<void*>(reinterpret_cast<unsigned char*>(cur) + 0x28);
        }
        vec->f0[0] = 0;
        vec->f0[1] = 0;
        vec->f10 = 0;
    }

    // 0x678e0e4..0x678e118: blocks 16..19 (release a0->f50)
    // 0x678e0e4  mov rdi,[rsi+0x50]
    // 0x678e0e8  test rdi,rdi
    // 0x678e0eb  je short 0x678E118
    // 0x678e0ed  lock dec dword ptr [rdi+8]
    // 0x678e0f1  jne short 0x678E118
    // 0x678e0f3  mov rax,[rdi]
    // 0x678e0f6  mov rax,[rax]
    // 0x678e0f9  mov rcx,rdi
    // 0x678e0fc  call qword ptr [0xF99FFA0]
    // 0x678e102  lock dec dword ptr [rdi+0xC]
    // 0x678e106  jne short 0x678E118
    // 0x678e108  mov rax,[rdi]
    // 0x678e10b  mov rax,[rax+8]
    // 0x678e10f  mov rcx,rdi
    // 0x678e112  call qword ptr [0xF99FFA0]
    if (a0->f50 != nullptr) {
        release_ref(a0->f50);
    }

    // 0x678e118..0x678e14c: blocks 20..23 (release a0->f40)
    // 0x678e118  mov rdi,[rsi+0x40]
    // 0x678e11c  test rdi,rdi
    // 0x678e11f  je short 0x678E14C
    // 0x678e121  lock dec dword ptr [rdi+8]
    // 0x678e125  jne short 0x678E14C
    // 0x678e127  mov rax,[rdi]
    // 0x678e12a  mov rax,[rax]
    // 0x678e12d  mov rcx,rdi
    // 0x678e130  call qword ptr [0xF99FFA0]
    // 0x678e136  lock dec dword ptr [rdi+0xC]
    // 0x678e13a  jne short 0x678E14C
    // 0x678e13c  mov rax,[rdi]
    // 0x678e13f  mov rax,[rax+8]
    // 0x678e143  mov rcx,rdi
    // 0x678e146  call qword ptr [0xF99FFA0]
    if (a0->f40 != nullptr) {
        release_ref(a0->f40);
    }

    // 0x678e14c..0x678e180: blocks 24..27 (release a0->f30)
    // 0x678e14c  mov rdi,[rsi+0x30]
    // 0x678e150  test rdi,rdi
    // 0x678e153  je short 0x678E180
    // 0x678e155  lock dec dword ptr [rdi+8]
    // 0x678e159  jne short 0x678E180
    // 0x678e15b  mov rax,[rdi]
    // 0x678e15e  mov rax,[rax]
    // 0x678e161  mov rcx,rdi
    // 0x678e164  call qword ptr [0xF99FFA0]
    // 0x678e16a  lock dec dword ptr [rdi+0xC]
    // 0x678e16e  jne short 0x678E180
    // 0x678e170  mov rax,[rdi]
    // 0x678e173  mov rax,[rax+8]
    // 0x678e177  mov rcx,rdi
    // 0x678e17a  call qword ptr [0xF99FFA0]
    if (a0->f30 != nullptr) {
        release_ref(a0->f30);
    }

    // 0x678e180..0x678e1cf: blocks 28..32 (release a0->f8, then return)
    // 0x678e180  mov rsi,[rsi+8]
    // 0x678e184  test rsi,rsi
    // 0x678e187  je short 0x678E1C3
    // 0x678e189  lock dec dword ptr [rsi+8]
    // 0x678e18d  jne short 0x678E1C3
    // 0x678e18f  mov rax,[rsi]
    // 0x678e192  mov rax,[rax]
    // 0x678e195  mov rcx,rsi
    // 0x678e198  call qword ptr [0xF99FFA0]
    // 0x678e19e  lock dec dword ptr [rsi+0xC]
    // 0x678e1a2  jne short 0x678E1C3
    // 0x678e1a4  mov rax,[rsi]
    // 0x678e1a7  mov rax,[rax+8]
    // 0x678e1ab  mov rdx,[0xF99FFA0]
    // 0x678e1b2  mov rcx,rsi
    // 0x678e1b5  add rsp,0x20
    // 0x678e1b9  pop rbx
    // 0x678e1ba  pop rdi
    // 0x678e1bb  pop rsi
    // 0x678e1bc  pop r14
    // 0x678e1be  pop r15
    // 0x678e1c0  jmp rdx
    // 0x678e1c3  add rsp,0x20
    // 0x678e1c7  pop rbx
    // 0x678e1c8  pop rdi
    // 0x678e1c9  pop rsi
    // 0x678e1ca  pop r14
    // 0x678e1cc  pop r15
    // 0x678e1ce  ret
    void* tail = reinterpret_cast<void*>(a0->f8);
    if (tail != nullptr) {
        release_ref(tail);
    }

    return 0;
}

} // namespace native::helpers