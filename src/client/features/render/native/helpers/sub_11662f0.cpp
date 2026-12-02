// LIFT 0x11662f0 size 0x123 1.26.62.01 sub_11662f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_11662f0.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" std::uint32_t sub_eec59f0(void* mtx);
extern "C" void sub_eec5a00(std::uint32_t code);
extern "C" std::uint32_t sub_eec5a10(void* mtx);
extern "C" void sub_e935700(void* ptr, std::uint32_t size);

LIFT_FN(sub_11662f0, "sub_11662f0", 0x11662f0, sub_11662f0, nullptr);

// Verbatim call instructions from the disassembly of [0x11662f0, 0x1166413) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x116630f  call 0xEEC59F0
0x1166345  call 0xE935700
0x1166371  call 0xEEC5A10
0x116637d  call 0x9BD3C0
0x11663db  call qword ptr [0xF99FFA0]
0x11663f7  call 0xEEC5A00
0x116640c  call 0xEEC5A00
#endif

// Ranges: every instruction of [0x11662f0, 0x1166413) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_11662f0(void* self) {
    auto* state = reinterpret_cast<sub_11662f0_rcx*>(self);
    void* mtx = &state->mtx;
    sub_11662f0_node* listHead = nullptr;
    sub_11662f0_node* rcxNode = nullptr;
    sub_11662f0_node* raxNode = nullptr;

    // 0x11662f0..0x116631c: basic block 0
    // 0x11662f0  push rbp
    // 0x11662f1  push rsi
    // 0x11662f2  push rdi
    // 0x11662f3  push rbx
    // 0x11662f4  sub rsp,0x28
    // 0x11662f8  lea rbp,[rsp+0x20]
    // 0x11662fd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x1166305  mov rsi,rcx
    // 0x1166308  lea rdi,[rcx+0x50]
    // 0x116630c  mov rcx,rdi
    // 0x116630f  call 0xEEC59F0
    // 0x1166314  test eax,eax
    // 0x1166316  jne 0x11663F2
    // -> if u32(ret@116630f) != 0 goto L_0x11663f2
    // -> if u32(ret@116630f) == 0 goto L_0x116631c
    L_0x11662f0:;
    if (sub_eec59f0(mtx) != 0) {
        goto L_0x11663f2;
    }

    // 0x116631c..0x116632c: basic block 1
    // 0x116631c  cmp dword ptr [rsi+0x9C],0x7FFFFFFF
    // 0x1166326  je 0x11663FD
    // -> if *u32(a0+0x9C) == 0x7FFFFFFF goto L_0x11663fd
    // -> if *u32(a0+0x9C) != 0x7FFFFFFF goto L_0x116632c
    L_0x116631c:;
    if (state->lockCount == 0x7FFFFFFFu) {
        goto L_0x11663fd;
    }

    // 0x116632c..0x1166336: basic block 2
    // 0x116632c  lea rbx,[rsi+0x40]
    // 0x1166330  mov rcx,[rsi+0x40]
    // 0x1166334  jmp short 0x116634D
    // -> if jmp goto L_0x116634d
    L_0x116632c:;
    listHead = reinterpret_cast<sub_11662f0_node*>(&state->listHeadNext);
    rcxNode = reinterpret_cast<sub_11662f0_node*>(state->listHeadNext);
    goto L_0x116634d;

    // 0x1166336..0x1166340: basic block 3
    // 0x1166336  nop [rax+rax]
    // -> if fallthrough goto L_0x1166340
    L_0x1166336:;

    // 0x1166340..0x116634d: basic block 4
    // 0x1166340  mov edx,0x28
    // 0x1166345  call 0xE935700
    // 0x116634a  mov rcx,[rbx]
    // -> if fallthrough goto L_0x116634d
    L_0x1166340:;
    sub_e935700(rcxNode, 0x28u);
    rcxNode = reinterpret_cast<sub_11662f0_node*>(listHead->next);

    // 0x116634d..0x1166352: basic block 5
    // 0x116634d  cmp rcx,rbx
    // 0x1166350  je short 0x116636E
    // -> if *(a0+0x40) == a0+0x40 goto L_0x116636e
    // -> if *(a0+0x40) != a0+0x40 goto L_0x1166352
    L_0x116634d:;
    if (rcxNode == listHead) {
        goto L_0x116636e;
    }

    // 0x1166352..0x116635a: basic block 6
    // 0x1166352  mov rax,[rcx]
    // 0x1166355  cmp rax,rcx
    // 0x1166358  je short 0x1166340
    // -> if *(*(a0+0x40)) == *(a0+0x40) goto L_0x1166340
    // -> if *(*(a0+0x40)) != *(a0+0x40) goto L_0x116635a
    L_0x1166352:;
    raxNode = reinterpret_cast<sub_11662f0_node*>(rcxNode->next);
    if (raxNode == rcxNode) {
        goto L_0x1166340;
    }

    // 0x116635a..0x116636e: basic block 7
    // 0x116635a  mov rdx,[rcx+8]
    // 0x116635e  mov [rdx],rax
    // 0x1166361  mov [rax+8],rdx
    // 0x1166365  mov [rcx],rcx
    // 0x1166368  mov [rcx+8],rcx
    // 0x116636c  jmp short 0x1166340
    // -> if jmp goto L_0x1166340
    L_0x116635a:;
    {
        auto* rdxNode = reinterpret_cast<sub_11662f0_node*>(rcxNode->prev);
        rdxNode->next = raxNode;
        raxNode->prev = rdxNode;
        rcxNode->next = rcxNode;
        rcxNode->prev = rcxNode;
        goto L_0x1166340;
    }

    // 0x116636e..0x116638b: basic block 8
    // 0x116636e  mov rcx,rdi
    // 0x1166371  call 0xEEC5A10
    // 0x1166376  lea rcx,[rsi+0xA0]
    // 0x116637d  call 0x9BD3C0
    // 0x1166382  mov rax,[rsi+0x40]
    // 0x1166386  cmp rax,rbx
    // 0x1166389  je short 0x11663AD
    // -> if *(a0+0x40) == a0+0x40 goto L_0x11663ad
    // -> if *(a0+0x40) != a0+0x40 goto L_0x116638b
    L_0x116636e:;
    sub_eec5a10(mtx);
    native::sub_9bd3c0(&state->innerState);
    raxNode = reinterpret_cast<sub_11662f0_node*>(state->listHeadNext);
    if (raxNode == listHead) {
        goto L_0x11663ad;
    }

    // 0x116638b..0x1166390: basic block 9
    // 0x116638b  nop [rax+rax]
    // -> if fallthrough goto L_0x1166390
    L_0x116638b:;

    // 0x1166390..0x11663ad: basic block 10
    // 0x1166390  mov rcx,[rax]
    // 0x1166393  mov rdx,[rax+8]
    // 0x1166397  mov [rdx],rcx
    // 0x116639a  mov [rcx+8],rdx
    // 0x116639e  mov [rax],rax
    // 0x11663a1  mov [rax+8],rax
    // 0x11663a5  mov rax,[rbx]
    // 0x11663a8  cmp rax,rbx
    // 0x11663ab  jne short 0x1166390
    // -> if *(a0+0x40) != a0+0x40 goto L_0x1166390
    // -> if *(a0+0x40) == a0+0x40 goto L_0x11663ad
    L_0x1166390:;
    {
        auto* nextNode = reinterpret_cast<sub_11662f0_node*>(raxNode->next);
        auto* prevNode = reinterpret_cast<sub_11662f0_node*>(raxNode->prev);
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
        raxNode->next = raxNode;
        raxNode->prev = raxNode;
        raxNode = reinterpret_cast<sub_11662f0_node*>(listHead->next);
        if (raxNode != listHead) {
            goto L_0x1166390;
        }
    }

    // 0x11663ad..0x11663b2: basic block 11
    // 0x11663ad  cmp rax,rbx
    // 0x11663b0  je short 0x11663C5
    // -> if *(a0+0x40) == a0+0x40 goto L_0x11663c5
    // -> if *(a0+0x40) != a0+0x40 goto L_0x11663b2
    L_0x11663ad:;
    if (raxNode == listHead) {
        goto L_0x11663c5;
    }

    // 0x11663b2..0x11663c5: basic block 12
    // 0x11663b2  mov rcx,[rsi+0x48]
    // 0x11663b6  mov [rcx],rax
    // 0x11663b9  mov [rax+8],rcx
    // 0x11663bd  mov [rsi+0x40],rbx
    // 0x11663c1  mov [rsi+0x48],rbx
    // -> if fallthrough goto L_0x11663c5
    L_0x11663b2:;
    {
        auto* tailNode = reinterpret_cast<sub_11662f0_node*>(state->listHeadPrev);
        tailNode->next = raxNode;
        raxNode->prev = tailNode;
        state->listHeadNext = listHead;
        state->listHeadPrev = listHead;
    }

    // 0x11663c5..0x11663ce: basic block 13
    // 0x11663c5  mov rcx,[rsi+0x38]
    // 0x11663c9  test rcx,rcx
    // 0x11663cc  je short 0x11663E9
    // -> if *(a0+0x38) == 0 goto L_0x11663e9
    // -> if *(a0+0x38) != 0 goto L_0x11663ce
    L_0x11663c5:;
    {
        void* cb = state->callbackObj;
        if (cb == nullptr) {
            goto L_0x11663e9;
        }

        // 0x11663ce..0x11663e9: basic block 14
        // 0x11663ce  cmp rcx,rsi
        // 0x11663d1  setne dl
        // 0x11663d4  mov rax,[rcx]
        // 0x11663d7  mov rax,[rax+0x20]
        // 0x11663db  call qword ptr [0xF99FFA0]
        // 0x11663e1  mov qword ptr [rsi+0x38],0
        // -> if fallthrough goto L_0x11663e9
        L_0x11663ce:;
        const std::uint8_t isOther = (cb != self) ? 1u : 0u;
        void** vtbl = reinterpret_cast<sub_11662f0_callback*>(cb)->vtable;
        using CallbackFn = void (*)(void*, std::uint8_t);
        reinterpret_cast<CallbackFn>(vtbl[4])(cb, isOther);
        state->callbackObj = nullptr;
    }

    // 0x11663e9..0x11663f2: basic block 15
    // 0x11663e9  add rsp,0x28
    // 0x11663ed  pop rbx
    // 0x11663ee  pop rdi
    // 0x11663ef  pop rsi
    // 0x11663f0  pop rbp
    // 0x11663f1  ret
    // -> (fall-through / ret / end)
    L_0x11663e9:;
    return;

    // 0x11663f2..0x11663fd: basic block 16
    // 0x11663f2  mov ecx,5
    // 0x11663f7  call 0xEEC5A00
    // 0x11663fc  nop
    // -> if fallthrough goto L_0x11663fd
    L_0x11663f2:;
    sub_eec5a00(5u);

    // 0x11663fd..0x1166413: basic block 17
    // 0x11663fd  mov dword ptr [rsi+0x9C],0x7FFFFFFE
    // 0x1166407  mov ecx,6
    // 0x116640c  call 0xEEC5A00
    // 0x1166411  nop
    // 0x1166412  int3
    // -> (fall-through / ret / end)
    L_0x11663fd:;
    state->lockCount = 0x7FFFFFFEu;
    sub_eec5a00(6u);
    return;
}

} // namespace native::helpers
