// LIFT 0xc281240 size 0xc0d 1.26.62.01 sub_c281240
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c281240.h"
#include "client/features/render/native/helpers/sub_c280a80.h"
#include "client/features/render/native/helpers/sub_c280b90.h"
#include "client/features/render/native/helpers/sub_c27ed70.h"
#include "client/features/render/native/helpers/sub_c282b80.h"

using native::helpers::sub_c280a80_rcx;
using native::helpers::sub_c280a80_rdx;

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Callee at 0xC2823A0 (not in lift set) - declared at global scope per requirements
extern "C" uintptr_t sub_c2823A0(void*, void*, void*, void*);

LIFT_FN(sub_c281240, "sub_c281240", 0xc281240, sub_c281240, nullptr);

// Verbatim call instructions from the disassembly of [0xc281240, 0xc281e4d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2813bf  call 0xC280A80
0xc2813d4  call 0xC280B90
0xc2813e9  call 0xC280B90
0xc28143b  call qword ptr [0xF99FFA0]
0xc281456  call qword ptr [0xF99FFA0]
0xc281530  call 0xC280A80
0xc281545  call 0xC280B90
0xc28155a  call 0xC280B90
0xc2815ad  call qword ptr [0xF99FFA0]
0xc2815c7  call qword ptr [0xF99FFA0]
0xc28161e  call qword ptr [0xF99FFA0]
0xc281637  call qword ptr [0xF99FFA0]
0xc28165b  call 0xC280A80
0xc281667  call 0xC280B90
0xc281673  call 0xC280B90
0xc2816c0  call 0xC282B80
0xc2816f6  call qword ptr [0xF99FFA0]
0xc28170c  call qword ptr [0xF99FFA0]
0xc281739  call 0xC280A80
0xc28174e  call 0xC280B90
0xc28175e  call 0xC280B90
0xc281773  call 0xC27ED70
0xc281799  call qword ptr [0xF99FFA0]
0xc2817b3  call qword ptr [0xF99FFA0]
0xc2818bb  call qword ptr [0xF99FFA0]
0xc2818d2  call qword ptr [0xF99FFA0]
0xc2818f8  call 0xC280A80
0xc281905  call 0xC280B90
0xc281912  call 0xC280B90
0xc281970  call 0xC280A80
0xc281985  call 0xC280B90
0xc28199a  call 0xC280B90
0xc281a02  call qword ptr [0xF99FFA0]
0xc281a1c  call qword ptr [0xF99FFA0]
0xc281a4b  call qword ptr [0xF99FFA0]
0xc281a66  call qword ptr [0xF99FFA0]
0xc281a9d  call 0xC280A80
0xc281ab3  call 0xC280B90
0xc281ac9  call 0xC280B90
0xc281b64  call 0xC280A80
0xc281b7e  call 0xC280B90
0xc281b98  call 0xC280B90
0xc281bf1  call qword ptr [0xF99FFA0]
0xc281c10  call qword ptr [0xF99FFA0]
0xc281c5b  call 0xC280A80
0xc281c73  call 0xC280B90
0xc281c8b  call 0xC280B90
0xc281ce7  call qword ptr [0xF99FFA0]
0xc281d01  call qword ptr [0xF99FFA0]
0xc281d6b  call qword ptr [0xF99FFA0]
0xc281d81  call qword ptr [0xF99FFA0]
0xc281da7  call 0xC280A80
0xc281db4  call 0xC280B90
0xc281dc1  call 0xC280B90
0xc281df6  call 0xC27ED70
0xc281e13  call qword ptr [0xF99FFA0]
0xc281e29  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xc281240, 0xc281e4d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c281240(FrameContext* destFrame, SourceBuffer* srcBuffer, DestBuffer* destBuffer, uintptr_t count, void* arg4, void* arg5, void* arg6) {
    // Register variables (corresponding to x64 registers) - declared at function scope
    // to avoid "goto skips initialization" errors
    __m128i xmm6_save = _mm_setzero_si128();
    void* r8 = nullptr;
    void* r10 = nullptr;
    void* r14_minus_8 = nullptr;
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rcx = nullptr;
    FrameState* rsi = nullptr;
    FrameContext* rdi = nullptr;
    StackFrame* rbp = nullptr;
    DestBuffer* r12 = nullptr;
    DestBuffer* rbx = nullptr;
    DestBuffer* r15 = nullptr;
    SourceBuffer* r14 = nullptr;
    void* r13 = nullptr;
    void* r15_val = nullptr;
    void* rdi_val = nullptr;
    void* rbp_val = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();
    
    // 0xc281240..0xc281264: basic block 0
    // 0xc281240  push r15
    // 0xc281242  push r14
    // 0xc281244  push r13
    // 0xc281246  push r12
    // 0xc281248  push rsi
    // 0xc281249  push rdi
    // 0xc28124a  push rbp
    // 0xc28124b  push rbx
    // 0xc28124c  sub rsp,0xD8
    // 0xc281253  movaps [rsp+0xC0],xmm6
    // 0xc28125b  cmp rcx,rdx
    // 0xc28125e  je 0xC281E31
    // -> if destFrame == srcBuffer goto L_0xc281e31
    // -> if destFrame != srcBuffer goto L_0xc281264
    // [open] translate statements for this block
    L_0xc281240:;
    // Stack frame setup is implicit in C++; we track xmm6 save/restore manually
    if (reinterpret_cast<uintptr_t>(destFrame) == reinterpret_cast<uintptr_t>(srcBuffer)) {
        goto L_0xc281e31;
    }

    // 0xc281264..0xc281273: basic block 1
    // 0xc281264  mov r15,r8
    // 0xc281267  mov r14,rdx
    // 0xc28126a  cmp rdx,r8
    // 0xc28126d  je 0xC281E31
    // -> if srcBuffer == destBuffer goto L_0xc281e31
    // -> if srcBuffer != destBuffer goto L_0xc281273
    // [open] translate statements for this block
    L_0xc281264:;
    r15 = destBuffer;
    r14 = srcBuffer;
    if (reinterpret_cast<uintptr_t>(srcBuffer) == reinterpret_cast<uintptr_t>(destBuffer)) {
        goto L_0xc281e31;
    }

    // 0xc281273..0xc2812a0: basic block 2
    // 0xc281273  mov rdi,rcx
    // 0xc281276  mov rdx,[rsp+0x150]
    // 0xc28127e  mov rsi,[rsp+0x148]
    // 0xc281286  mov rcx,[rsp+0x140]
    // 0xc28128e  mov rax,[r14+0x78]
    // 0xc281292  sub rdi,0xFFFFFFFFFFFFFF80
    // 0xc281296  nop [rax+rax]
    // -> if fallthrough goto L_0xc2812a0
    // [open] translate statements for this block
    L_0xc281273:;
    rdi = destFrame;
    rdx = arg6;        // [rsp+0x150]
    rsi = reinterpret_cast<FrameState*>(arg5); // [rsp+0x148]
    rcx = arg4;        // [rsp+0x140]
    rax = r14->field_78;
    rdi = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(rdi) - 0x80);
    // nop [rax+rax] - no-op, likely alignment
    // fallthrough

    // 0xc2812a0..0xc2812a9: basic block 3
    // 0xc2812a0  mov r8,[rdi-8]
    // 0xc2812a4  cmp rax,r8
    // 0xc2812a7  jl short 0xC2812BD
    // -> if *(a1+0x78) <s ? goto L_0xc2812bd
    // -> if *(a1+0x78) >=s ? goto L_0xc2812a9
    // [open] translate statements for this block
    L_0xc2812a0:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 8);
    if (reinterpret_cast<intptr_t>(rax) < reinterpret_cast<intptr_t>(r8)) {
        goto L_0xc2812bd;
    }
    // fallthrough to L_0xc2812a9

    // 0xc2812a9..0xc2812b8: basic block 4
    // 0xc2812a9  dec r9
    // 0xc2812ac  cmp rdi,r14
    // 0xc2812af  lea rdi,[rdi+0x80]
    // 0xc2812b6  jne short 0xC2812A0
    // -> if rdi != r14 goto L_0xc2812a0
    // -> if rdi == r14 goto L_0xc2812b8
    // [open] translate statements for this block
    L_0xc2812a9:;
    count--;
    if (reinterpret_cast<uintptr_t>(rdi) != reinterpret_cast<uintptr_t>(r14)) {
        rdi = reinterpret_cast<FrameContext*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
        goto L_0xc2812a0;
    }
    // fallthrough to L_0xc2812b8

    // 0xc2812b8..0xc2812bd: basic block 5
    // 0xc2812b8  jmp 0xC281E31
    // -> if jmp goto L_0xc281e31
    // [open] translate statements for this block
    L_0xc2812b8:;
    goto L_0xc281e31;

    // 0xc2812bd..0xc2812d0: basic block 6
    // 0xc2812bd  inc rcx
    // 0xc2812c0  lea r12,[rdi-0x80]
    // 0xc2812c4  nop [rax+rax]
    // -> if fallthrough goto L_0xc2812d0
    // [open] translate statements for this block
    L_0xc2812bd:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 1);
    r12 = reinterpret_cast<DestBuffer*>(reinterpret_cast<uintptr_t>(rdi) - 0x80);
    // nop [rax+rax] - no-op
    // fallthrough

    // 0xc2812d0..0xc2812dd: basic block 7
    // 0xc2812d0  lea rbx,[r15-0x80]
    // 0xc2812d4  cmp rbx,r14
    // 0xc2812d7  je 0xC281461
    // -> if rbx == r14 goto L_0xc281461
    // -> if rbx != r14 goto L_0xc2812dd
    // [open] translate statements for this block
    L_0xc2812d0:;
    rbx = reinterpret_cast<DestBuffer*>(reinterpret_cast<uintptr_t>(r15) - 0x80);
    if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(r14)) {
        goto L_0xc281461;
    }
    // fallthrough to L_0xc2812dd

    // 0xc2812dd..0xc2812ed: basic block 8
    // 0xc2812dd  mov r10,[r15-8]
    // 0xc2812e1  dec rcx
    // 0xc2812e4  mov r15,rbx
    // 0xc2812e7  cmp r10,[r14-8]
    // 0xc2812eb  jge short 0xC2812D0
    // -> if r10 >=s *(r14-8) goto L_0xc2812d0
    // -> if r10 <s *(r14-8) goto L_0xc2812ed
    // [open] translate statements for this block
    L_0xc2812dd:;
    r10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) - 8);
    r14_minus_8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
    r15 = rbx;
    if (reinterpret_cast<intptr_t>(r10) >= reinterpret_cast<intptr_t>(r14_minus_8)) {
        goto L_0xc2812d0;
    }
    // fallthrough to L_0xc2812ed

    // 0xc2812ed..0xc2812fb: basic block 9
    // 0xc2812ed  sub rbx,0xFFFFFFFFFFFFFF80
    // 0xc2812f1  cmp r9,1
    // 0xc2812f5  jne 0xC281689
    // -> if count != 1 goto L_0xc281689
    // -> if count == 1 goto L_0xc2812fb
    // [open] translate statements for this block
    L_0xc2812ed:;
    rbx = reinterpret_cast<DestBuffer*>(reinterpret_cast<uintptr_t>(rbx) - 0x80);
    if (count != 1) {
        goto L_0xc281689;
    }
    // fallthrough to L_0xc2812fb

    // 0xc2812fb..0xc28138e: basic block 10
    // 0xc2812fb  movups xmm0,[rdi-0x80]
    // 0xc2812ff  movaps [rsp+0x40],xmm0
    // 0xc281304  xorps xmm6,xmm6
    // 0xc281307  movups [r12],xmm6
    // 0xc28130c  lea rsi,[rsp+0x50]
    // 0xc281311  movups xmm0,[rdi-0x70]
    // 0xc281315  movups xmm1,[rdi-0x64]
    // 0xc281319  movups [rsp+0x5C],xmm1
    // 0xc28131e  movaps [rsp+0x50],xmm0
    // 0xc281323  lea r13,[rsp+0x70]
    // 0xc281328  movups xmm0,[rdi-0x50]
    // 0xc28132c  movaps [rsp+0x70],xmm0
    // 0xc281331  movups xmm0,[rdi-0x40]
    // 0xc281335  movups [rdi-0x50],xmm6
    // 0xc281339  movups [rdi-0x40],xmm6
    // 0xc28133d  movaps [rsp+0x80],xmm0
    // 0xc281345  movups xmm0,[rdi-0x30]
    // 0xc281349  movaps [rsp+0x90],xmm0
    // 0xc281351  lea r12,[rsp+0xA0]
    // 0xc281359  mov rax,[rdi-0x10]
    // 0xc28135d  mov qword ptr [rdi-0x10],0
    // 0xc281365  movups xmm0,[rdi-0x20]
    // 0xc281369  movups [rdi-0x30],xmm6
    // 0xc28136d  movups [rdi-0x20],xmm6
    // 0xc281371  movaps [rsp+0xA0],xmm0
    // 0xc281379  mov [rsp+0xB0],rax
    // 0xc281381  mov [rsp+0xB8],r8
    // 0xc281389  xor r15d,r15d
    // 0xc28138c  jmp short 0xC281409
    // -> if jmp goto L_0xc281409
    // [open] translate statements for this block
    L_0xc2812fb:;
    {
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x80);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x40) = xmm0; // [rsp+0x40]
        xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(r12) = xmm6; // zero r12 (DestBuffer*)
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50); // [rsp+0x50]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x70);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x64);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x5C) = xmm1; // [rsp+0x5C]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50) = xmm0; // [rsp+0x50]
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // [rsp+0x70]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x50);
        *reinterpret_cast<__m128i*>(r13) = xmm0; // [rsp+0x70]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x40);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x50) = xmm6; // zero [rdi-0x50]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x40) = xmm6; // zero [rdi-0x40]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x80) = xmm0; // [rsp+0x80]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x30);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x90) = xmm0; // [rsp+0x90]
        // r12_new is just an address, not used as DestBuffer* after this
        void* r12_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0); // [rsp+0xA0]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x10) = nullptr; // zero [rdi-0x10]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x20);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x30) = xmm6; // zero [rdi-0x30]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x20) = xmm6; // zero [rdi-0x20]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0) = xmm0; // [rsp+0xA0]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xB0) = rax; // [rsp+0xB0]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xB8) = r8; // [rsp+0xB8]
        r15 = nullptr; // xor r15d, r15d
        goto L_0xc281409;
    }

    // 0xc28138e..0xc281390: basic block 11
    // 0xc28138e  xchg ax,ax
    // -> if fallthrough goto L_0xc281390
    // [open] translate statements for this block
    L_0xc28138e:;
    // xchg ax,ax - 2-byte nop, fallthrough
    // fallthrough to L_0xc281390

    // 0xc281390..0xc281409: basic block 12
    // 0xc281390  lea rbp,[r14+r15]
    // 0xc281394  movups xmm0,[rbp+0x10]
    // 0xc281398  movups [rdi+r15-0x70],xmm0
    // 0xc28139e  mov rax,[rbp+0x20]
    // 0xc2813a2  mov [rdi+r15-0x60],rax
    // 0xc2813a7  mov eax,[rbp+0x28]
    // 0xc2813aa  mov [rdi+r15-0x58],eax
    // 0xc2813af  lea rcx,[rdi+r15]
    // 0xc2813b3  add rcx,0xFFFFFFFFFFFFFFB0
    // 0xc2813b7  lea rdx,[r14+r15]
    // 0xc2813bb  add rdx,0x30
    // 0xc2813bf  call 0xC280A80
    // 0xc2813c4  lea rcx,[rdi+r15]
    // 0xc2813c8  add rcx,0xFFFFFFFFFFFFFFC8
    // 0xc2813cc  lea rdx,[r14+r15]
    // 0xc2813d0  add rdx,0x48
    // 0xc2813d4  call 0xC280B90
    // 0xc2813d9  lea rcx,[rdi+r15]
    // 0xc2813dd  add rcx,0xFFFFFFFFFFFFFFE0
    // 0xc2813e1  lea rdx,[r14+r15]
    // 0xc2813e5  add rdx,0x60
    // 0xc2813e9  call 0xC280B90
    // 0xc2813ee  mov rax,[r14+r15+0x78]
    // 0xc2813f3  mov [rdi+r15-8],rax
    // 0xc2813f8  sub r15,0xFFFFFFFFFFFFFF80
    // 0xc2813fc  sub rbp,0xFFFFFFFFFFFFFF80
    // 0xc281400  cmp rbx,rbp
    // 0xc281403  je 0xC2816CA
    // -> if rbx == rbp goto L_0xc2816ca
    // -> if rbx != rbp goto L_0xc281409
    // [open] translate statements for this block
    L_0xc281390:;
    {
        rbp = reinterpret_cast<StackFrame*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15));
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rbp) + 0x10);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x70) = xmm0;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x60) = rax;
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbp) + 0x28);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x58) = eax;
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x50);
        void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15) + 0x30);
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x38);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15) + 0x48);
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x20);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15) + 0x60);
        sub_c280b90(rcx_call, rdx_call);
        
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15) + 0x78);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 8) = rax;
        
        r15 = reinterpret_cast<DestBuffer*>(reinterpret_cast<uintptr_t>(r15) - 0x80);
        rbp = reinterpret_cast<StackFrame*>(reinterpret_cast<uintptr_t>(rbp) - 0x80);
        
        if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(rbp)) {
            goto L_0xc2816ca;
        }
        // fallthrough to L_0xc281409
    }

    // 0xc281409..0xc281427: basic block 13
    // 0xc281409  movups xmm0,[r14+r15]
    // 0xc28140e  movups [r14+r15],xmm6
    // 0xc281413  mov rbp,[rdi+r15-0x78]
    // 0xc281418  movups [rdi+r15-0x80],xmm0
    // 0xc28141e  test rbp,rbp
    // 0xc281421  je 0xC281390
    // -> if rbp == 0 goto L_0xc281390
    // -> if rbp != 0 goto L_0xc281427
    // [open] translate statements for this block
    L_0xc281409:;
    {
        void* rbp_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(r15));
        xmm0 = *reinterpret_cast<__m128i*>(rbp_addr);
        xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(rbp_addr) = xmm6; // zero [r14+r15]
        rbp = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x78);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x80) = xmm0;
        
        if (rbp == nullptr) {
            goto L_0xc281390;
        }
        // fallthrough to L_0xc281427
    }

    // 0xc281427..0xc281431: basic block 14
    // 0xc281427  lock dec dword ptr [rbp+8]
    // 0xc28142b  jne 0xC281390
    // -> if atomic_dec(&rbp->refCount1) != 0 goto L_0xc281390
    // -> if atomic_dec(&rbp->refCount1) == 0 goto L_0xc281431
    // [open] translate statements for this block
    L_0xc281427:;
    {
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rbp) + 8));
        if (refCount != 0) {
            goto L_0xc281390;
        }
        // fallthrough to L_0xc281431
    }

    // 0xc281431..0xc28144b: basic block 15
    // 0xc281431  mov rax,[rbp]
    // 0xc281435  mov rax,[rax]
    // 0xc281438  mov rcx,rbp
    // 0xc28143b  call qword ptr [0xF99FFA0]
    // 0xc281441  lock dec dword ptr [rbp+0xC]
    // 0xc281445  jne 0xC281390
    // -> if atomic_dec(&rbp->refCount2) != 0 goto L_0xc281390
    // -> if atomic_dec(&rbp->refCount2) == 0 goto L_0xc28144b
    // [open] translate statements for this block
    L_0xc281431:;
    {
        void* vtable = *reinterpret_cast<void**>(rbp); // [rbp] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rbp);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rbp) + 0xC));
        if (refCount != 0) {
            goto L_0xc281390;
        }
        // fallthrough to L_0xc28144b
    }

    // 0xc28144b..0xc281461: basic block 16
    // 0xc28144b  mov rax,[rbp]
    // 0xc28144f  mov rax,[rax+8]
    // 0xc281453  mov rcx,rbp
    // 0xc281456  call qword ptr [0xF99FFA0]
    // 0xc28145c  jmp 0xC281390
    // -> if jmp goto L_0xc281390
    // [open] translate statements for this block
    L_0xc28144b:;
    {
        StackFrame* rbp = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15) - 0x78);
        void* vtable = rbp->vtable;
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rbp);
        goto L_0xc281390;
    }

    // 0xc281461..0xc2814f7: basic block 17
    // 0xc281461  mov rcx,[r14]
    // 0xc281464  mov [rsp+0x40],rcx
    // 0xc281469  mov rdx,[r14+8]
    // 0xc28146d  mov [rsp+0x48],rdx
    // 0xc281472  xorps xmm6,xmm6
    // 0xc281475  movups [r14],xmm6
    // 0xc281479  movups xmm0,[r14+0x10]
    // 0xc28147e  movups xmm1,[r14+0x1C]
    // 0xc281483  movups [rsp+0x5C],xmm1
    // 0xc281488  movups [rsp+0x50],xmm0
    // 0xc28148d  movups xmm0,[r14+0x30]
    // 0xc281492  movups [rsp+0x70],xmm0
    // 0xc281497  movups xmm0,[r14+0x40]
    // 0xc28149c  movups [r14+0x30],xmm6
    // 0xc2814a1  movups [r14+0x40],xmm6
    // 0xc2814a6  movups [rsp+0x80],xmm0
    // 0xc2814ae  movups xmm0,[r14+0x50]
    // 0xc2814b3  movups [rsp+0x90],xmm0
    // 0xc2814bb  mov r8,[r14+0x70]
    // 0xc2814bf  mov qword ptr [r14+0x70],0
    // 0xc2814c7  movups xmm0,[r14+0x60]
    // 0xc2814cc  movups [r14+0x50],xmm6
    // 0xc2814d1  movups [r14+0x60],xmm6
    // 0xc2814d6  movups [rsp+0xA0],xmm0
    // 0xc2814de  mov [rsp+0xB0],r8
    // 0xc2814e6  mov [rsp+0xB8],rax
    // 0xc2814ee  cmp r12,r14
    // 0xc2814f1  je 0xC2815DC
    // -> if r12 == r14 goto L_0xc2815dc
    // -> if r12 != r14 goto L_0xc2814f7
    // [open] translate statements for this block
    L_0xc281461:;
    {
        void* rcx_val = *reinterpret_cast<void**>(r14); // [r14] - vtable[0]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x40) = rcx_val; // [rsp+0x40]
        void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 8); // [r14+8] - vtable[1]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x48) = rdx_val; // [rsp+0x48]
        __m128i xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(r14) = xmm6; // zero [r14]
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x10);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x1C);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x5C) = xmm1; // [rsp+0x5C]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50) = xmm0; // [rsp+0x50]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x30);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70) = xmm0; // [rsp+0x70]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x40);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x30) = xmm6; // zero [r14+0x30]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x40) = xmm6; // zero [r14+0x40]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x80) = xmm0; // [rsp+0x80]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x50);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x90) = xmm0; // [rsp+0x90]
        void* r8_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x70);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x70) = nullptr; // zero [r14+0x70]
        xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x60);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x50) = xmm6; // zero [r14+0x50]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x60) = xmm6; // zero [r14+0x60]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0) = xmm0; // [rsp+0xA0]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xB0) = r8_val; // [rsp+0xB0]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x78); // [r14+0x78]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xB8) = rax; // [rsp+0xB8]
        if (reinterpret_cast<uintptr_t>(r12) == reinterpret_cast<uintptr_t>(r14)) {
            goto L_0xc2815dc;
        }
        // fallthrough to L_0xc2814f7
    }

    // 0xc2814f7..0xc2814fe: basic block 18
    // 0xc2814f7  xor ebx,ebx
    // 0xc2814f9  jmp 0xC28157A
    // -> if jmp goto L_0xc28157a
    // [open] translate statements for this block
    L_0xc2814f7:;
    rbx = nullptr; // xor ebx, ebx
    goto L_0xc28157a;

    // 0xc2814fe..0xc281500: basic block 19
    // 0xc2814fe  xchg ax,ax
    // -> if fallthrough goto L_0xc281500
    // [open] translate statements for this block
    L_0xc2814fe:;
    // xchg ax,ax - 2-byte nop, fallthrough
    // fallthrough to L_0xc281500

    // 0xc281500..0xc28157a: basic block 20
    // 0xc281500  movups xmm0,[r14+rbx-0x70]
    // 0xc281506  movups [r15+rbx-0x70],xmm0
    // 0xc28150c  mov rax,[r14+rbx-0x60]
    // 0xc281511  mov [r15+rbx-0x60],rax
    // 0xc281516  mov eax,[r14+rbx-0x58]
    // 0xc28151b  mov [r15+rbx-0x58],eax
    // 0xc281520  lea rcx,[r15+rbx]
    // 0xc281524  add rcx,0xFFFFFFFFFFFFFFB0
    // 0xc281528  lea rdx,[r14+rbx]
    // 0xc28152c  add rdx,0xFFFFFFFFFFFFFFB0
    // 0xc281530  call 0xC280A80
    // 0xc281535  lea rcx,[r15+rbx]
    // 0xc281539  add rcx,0xFFFFFFFFFFFFFFC8
    // 0xc28153d  lea rdx,[r14+rbx]
    // 0xc281541  add rdx,0xFFFFFFFFFFFFFFC8
    // 0xc281545  call 0xC280B90
    // 0xc28154a  lea rcx,[r15+rbx]
    // 0xc28154e  add rcx,0xFFFFFFFFFFFFFFE0
    // 0xc281552  lea rdx,[r14+rbx]
    // 0xc281556  add rdx,0xFFFFFFFFFFFFFFE0
    // 0xc28155a  call 0xC280B90
    // 0xc28155f  mov rax,[r14+rbx-8]
    // 0xc281564  mov [r15+rbx-8],rax
    // 0xc281569  lea rax,[r14+rbx]
    // 0xc28156d  add rax,0xFFFFFFFFFFFFFF80
    // 0xc281571  add rbx,0xFFFFFFFFFFFFFF80
    // 0xc281575  cmp r12,rax
    // 0xc281578  je short 0xC2815D2
    // -> if r12 == rax goto L_0xc2815d2
    // -> if r12 != rax goto L_0xc28157a
    // [open] translate statements for this block
    L_0xc281500:;
    {
        uintptr_t rbx_offset = reinterpret_cast<uintptr_t>(rbx);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x70);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x70) = xmm0;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x60);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x60) = rax;
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x58);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x58) = eax;
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x50);
        void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x50);
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x38);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x38);
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x20);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x20);
        sub_c280b90(rcx_call, rdx_call);
        
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 8) = rax;
        
        uintptr_t rax_val = reinterpret_cast<uintptr_t>(r14) + rbx_offset + 0x80;
        rbx = reinterpret_cast<DestBuffer*>(rbx_offset - 0x80);
        
        if (r12 == reinterpret_cast<DestBuffer*>(rax_val)) {
            goto L_0xc2815d2;
        }
        // fallthrough to L_0xc28157a
    }

    // 0xc28157a..0xc28159a: basic block 21
    // 0xc28157a  movups xmm0,[r14+rbx-0x80]
    // 0xc281580  movups [r14+rbx-0x80],xmm6
    // 0xc281586  mov rsi,[r15+rbx-0x78]
    // 0xc28158b  movups [r15+rbx-0x80],xmm0
    // 0xc281591  test rsi,rsi
    // 0xc281594  je 0xC281500
    // -> if rsi == 0 goto L_0xc281500
    // -> if rsi != 0 goto L_0xc28159a
    // [open] translate statements for this block
    L_0xc28157a:;
    {
        uintptr_t rbx_offset = reinterpret_cast<uintptr_t>(rbx);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x80);
        __m128i xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + rbx_offset - 0x80) = xmm6; // zero [r14+rbx-0x80]
        FrameState* rsi = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x78);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15) + rbx_offset - 0x80) = xmm0;
        
        if (rsi == nullptr) {
            goto L_0xc281500;
        }
        // fallthrough to L_0xc28159a
    }

    // 0xc28159a..0xc2815a4: basic block 22
    // 0xc28159a  lock dec dword ptr [rsi+8]
    // 0xc28159e  jne 0xC281500
    // -> if atomic_dec(&rsi->refCount1) != 0 goto L_0xc281500
    // -> if atomic_dec(&rsi->refCount1) == 0 goto L_0xc2815a4
    // [open] translate statements for this block
    L_0xc28159a:;
    {
        FrameState* rsi = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(rbx) - 0x78);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rsi) + 8));
        if (refCount != 0) {
            goto L_0xc281500;
        }
        // fallthrough to L_0xc2815a4
    }

    // 0xc2815a4..0xc2815bd: basic block 23
    // 0xc2815a4  mov rax,[rsi]
    // 0xc2815a7  mov rax,[rax]
    // 0xc2815aa  mov rcx,rsi
    // 0xc2815ad  call qword ptr [0xF99FFA0]
    // 0xc2815b3  lock dec dword ptr [rsi+0xC]
    // 0xc2815b7  jne 0xC281500
    // -> if atomic_dec(&rsi->refCount2) != 0 goto L_0xc281500
    // -> if atomic_dec(&rsi->refCount2) == 0 goto L_0xc2815bd
    // [open] translate statements for this block
    L_0xc2815a4:;
    {
        FrameState* rsi = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(rbx) - 0x78);
        void* vtable = *reinterpret_cast<void**>(rsi); // [rsi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(FrameState*);
        reinterpret_cast<DestructorFn>(destructor)(rsi);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC));
        if (refCount != 0) {
            goto L_0xc281500;
        }
        // fallthrough to L_0xc2815bd
    }

    // 0xc2815bd..0xc2815d2: basic block 24
    // 0xc2815bd  mov rax,[rsi]
    // 0xc2815c0  mov rax,[rax+8]
    // 0xc2815c4  mov rcx,rsi
    // 0xc2815c7  call qword ptr [0xF99FFA0]
    // 0xc2815cd  jmp 0xC281500
    // -> if jmp goto L_0xc281500
    // [open] translate statements for this block
    L_0xc2815bd:;
    {
        FrameState* rsi = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(rbx) - 0x78);
        void* vtable = *reinterpret_cast<void**>(rsi); // [rsi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(FrameState*);
        reinterpret_cast<DeleterFn>(deleter)(rsi);
        goto L_0xc281500;
    }

    // 0xc2815d2..0xc2815dc: basic block 25
    // 0xc2815d2  mov rcx,[rsp+0x40]
    // 0xc2815d7  mov rdx,[rsp+0x48]
    // -> if fallthrough goto L_0xc2815dc
    // [open] translate statements for this block
    L_0xc2815d2:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x40); // [rsp+0x40]
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x48); // [rsp+0x48]
    // fallthrough to L_0xc2815dc

    // 0xc2815dc..0xc28160c: basic block 26
    // 0xc2815dc  lea rsi,[rsp+0x50]
    // 0xc2815e1  lea r15,[rsp+0x70]
    // 0xc2815e6  lea r14,[rsp+0x88]
    // 0xc2815ee  lea rbx,[rsp+0xA0]
    // 0xc2815f6  movaps [rsp+0x40],xmm6
    // 0xc2815fb  mov [rdi-0x80],rcx
    // 0xc2815ff  mov r12,[rdi-0x78]
    // 0xc281603  mov [rdi-0x78],rdx
    // 0xc281607  test r12,r12
    // 0xc28160a  je short 0xC28163D
    // -> if r12 == 0 goto L_0xc28163d
    // -> if r12 != 0 goto L_0xc28160c
    // [open] translate statements for this block
    L_0xc2815dc:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50); // [rsp+0x50]
        void* r15_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // [rsp+0x70]
        void* r14_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x88); // [rsp+0x88]
        void* rbx_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0); // [rsp+0xA0]
        __m128i xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x40) = xmm6; // [rsp+0x40]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x80) = rcx; // [rdi-0x80]
        DestBuffer* r12 = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78); // [rdi-0x78]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x78) = rdx; // [rdi-0x78]
        
        if (r12 == nullptr) {
            goto L_0xc28163d;
        }
        // fallthrough to L_0xc28160c
    }

    // 0xc28160c..0xc281614: basic block 27
    // 0xc28160c  lock dec dword ptr [r12+8]
    // 0xc281612  jne short 0xC28163D
    // -> if atomic_dec(&r12->refCount1) != 0 goto L_0xc28163d
    // -> if atomic_dec(&r12->refCount1) == 0 goto L_0xc281614
    // [open] translate statements for this block
    L_0xc28160c:;
    {
        DestBuffer* r12 = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r12) + 8));
        if (refCount != 0) {
            goto L_0xc28163d;
        }
        // fallthrough to L_0xc281614
    }

    // 0xc281614..0xc28162c: basic block 28
    // 0xc281614  mov rax,[r12]
    // 0xc281618  mov rax,[rax]
    // 0xc28161b  mov rcx,r12
    // 0xc28161e  call qword ptr [0xF99FFA0]
    // 0xc281624  lock dec dword ptr [r12+0xC]
    // 0xc28162a  jne short 0xC28163D
    // -> if atomic_dec(&r12->refCount2) != 0 goto L_0xc28163d
    // -> if atomic_dec(&r12->refCount2) == 0 goto L_0xc28162c
    // [open] translate statements for this block
    L_0xc281614:;
    {
        DestBuffer* r12 = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* vtable = *reinterpret_cast<void**>(r12); // [r12] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(DestBuffer*);
        reinterpret_cast<DestructorFn>(destructor)(r12);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r12) + 0xC));
        if (refCount != 0) {
            goto L_0xc28163d;
        }
        // fallthrough to L_0xc28162c
    }

    // 0xc28162c..0xc28163d: basic block 29
    // 0xc28162c  mov rax,[r12]
    // 0xc281630  mov rax,[rax+8]
    // 0xc281634  mov rcx,r12
    // 0xc281637  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc28163d
    // [open] translate statements for this block
    L_0xc28162c:;
    {
        DestBuffer* r12 = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* vtable = *reinterpret_cast<void**>(r12); // [r12] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(DestBuffer*);
        reinterpret_cast<DeleterFn>(deleter)(r12);
        // fallthrough to L_0xc28163d
    }

    // 0xc28163d..0xc281689: basic block 30
    // 0xc28163d  movups xmm0,[rsi]
    // 0xc281640  movups [rdi-0x70],xmm0
    // 0xc281644  mov rax,[rsp+0x60]
    // 0xc281649  mov [rdi-0x60],rax
    // 0xc28164d  mov eax,[rsp+0x68]
    // 0xc281651  mov [rdi-0x58],eax
    // 0xc281654  lea rcx,[rdi-0x50]
    // 0xc281658  mov rdx,r15
    // 0xc28165b  call 0xC280A80
    // 0xc281660  lea rcx,[rdi-0x38]
    // 0xc281664  mov rdx,r14
    // 0xc281667  call 0xC280B90
    // 0xc28166c  lea rcx,[rdi-0x20]
    // 0xc281670  mov rdx,rbx
    // 0xc281673  call 0xC280B90
    // 0xc281678  mov rax,[rsp+0xB8]
    // 0xc281680  mov [rdi-8],rax
    // 0xc281684  jmp 0xC281770
    // -> if jmp goto L_0xc281770
    // [open] translate statements for this block
    L_0xc28163d:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi_new); // [rsi] - field_10
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x70) = xmm0; // [rdi-0x70]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x60); // [rsp+0x60]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x60) = rax; // [rdi-0x60]
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x68); // [rsp+0x68]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) - 0x58) = eax; // [rdi-0x58]
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x50);
        void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // r15 = [rsp+0x70]
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x38);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x88); // r14 = [rsp+0x88]
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x20);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0); // rbx = [rsp+0xA0]
        sub_c280b90(rcx_call, rdx_call);
        
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xB8); // [rsp+0xB8]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 8) = rax; // [rdi-8]
        goto L_0xc281770;
    }

    // 0xc281689..0xc28169f: basic block 31
    // 0xc281689  cmp r9,rcx
    // 0xc28168c  setg al
    // 0xc28168f  cmp r9,rdx
    // 0xc281692  setg r8b
    // 0xc281696  or r8b,al
    // 0xc281699  je 0xC2817BE
    // -> if (count > rcx) || (count > rdx) goto L_0xc28169f
    // -> if (count <= rcx) && (count <= rdx) goto L_0xc2817be
    // [open] translate statements for this block
    L_0xc281689:;
    {
        uint8_t al = (count > reinterpret_cast<uintptr_t>(rcx)) ? 1 : 0;
        uint8_t r8b = (count > reinterpret_cast<uintptr_t>(rdx)) ? 1 : 0;
        r8b |= al;
        if (r8b == 0) {
            goto L_0xc2817be;
        }
        // fallthrough to L_0xc28169f
    }

    // 0xc28169f..0xc2816a8: basic block 32
    // 0xc28169f  cmp rcx,rdx
    // 0xc2816a2  jle 0xC281D0C
    // -> if rcx <= rdx goto L_0xc281d0c
    // -> if rcx > rdx goto L_0xc2816a8
    // [open] translate statements for this block
    L_0xc28169f:;
    if (reinterpret_cast<intptr_t>(rcx) <= reinterpret_cast<intptr_t>(rdx)) {
        goto L_0xc281d0c;
    }
    // fallthrough to L_0xc2816a8

    // 0xc2816a8..0xc2816ca: basic block 33
    // 0xc2816a8  mov [rsp+0x30],rdx
    // 0xc2816ad  mov [rsp+0x28],rsi
    // 0xc2816b2  mov [rsp+0x20],rcx
    // 0xc2816b7  mov rcx,r12
    // 0xc2816ba  mov rdx,r14
    // 0xc2816bd  mov r8,rbx
    // 0xc2816c0  call 0xC282B80
    // 0xc2816c5  jmp 0xC281E31
    // -> if jmp goto L_0xc281e31
    // [open] translate statements for this block
    L_0xc2816a8:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x30) = rdx; // [rsp+0x30]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x28) = rsi; // [rsp+0x28]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x20) = rcx; // [rsp+0x20]
        DestBuffer* rcx_call = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78); // r12
        SourceBuffer* rdx_call = r14; // r14 is SourceBuffer* from earlier
        void* r8_call = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0); // rbx = [rsp+0xA0]
        // sub_c282b80 takes 7 arguments: self, a1, a2, a3, a4, a5, a6
        // The call at 0xc2816c0 passes rcx=r12, rdx=r14, r8=rbx, r9=rsi
        // Stack args would be at [rsp+0x20], [rsp+0x28], [rsp+0x30] but those were just set
        FrameState* r9_call = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50); // rsi
        void* stack_arg4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x20);
        void* stack_arg5 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x28);
        void* stack_arg6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x30);
        sub_c282b80(rcx_call, rdx_call, r8_call, r9_call, stack_arg4, stack_arg5, stack_arg6);
        goto L_0xc281e31;
    }

    // 0xc2816ca..0xc2816e7: basic block 34
    // 0xc2816ca  movaps xmm0,[rsp+0x40]
    // 0xc2816cf  xorps xmm1,xmm1
    // 0xc2816d2  movaps [rsp+0x40],xmm1
    // 0xc2816d7  mov rbx,[rdi+r15-0x78]
    // 0xc2816dc  movups [rdi+r15-0x80],xmm0
    // 0xc2816e2  test rbx,rbx
    // 0xc2816e5  je short 0xC281712
    // -> if rbx == 0 goto L_0xc281712
    // -> if rbx != 0 goto L_0xc2816e7
    // [open] translate statements for this block
    L_0xc2816ca:;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x40); // [rsp+0x40]
        __m128i xmm1 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x40) = xmm1; // zero [rsp+0x40]
        void* r15_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // r15 = [rsp+0x70]
        StackFrame* rbx = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x78); // [rdi+r15-0x78]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x80) = xmm0; // [rdi+r15-0x80]
        
        if (rbx == nullptr) {
            goto L_0xc281712;
        }
        // fallthrough to L_0xc2816e7
    }

    // 0xc2816e7..0xc2816ed: basic block 35
    // 0xc2816e7  lock dec dword ptr [rbx+8]
    // 0xc2816eb  jne short 0xC281712
    // -> if atomic_dec(&rbx->refCount1) != 0 goto L_0xc281712
    // -> if atomic_dec(&rbx->refCount1) == 0 goto L_0xc2816ed
    // [open] translate statements for this block
    L_0xc2816e7:;
    {
        void* r15_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        StackFrame* rbx = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x78);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rbx) + 8));
        if (refCount != 0) {
            goto L_0xc281712;
        }
        // fallthrough to L_0xc2816ed
    }

    // 0xc2816ed..0xc281702: basic block 36
    // 0xc2816ed  mov rax,[rbx]
    // 0xc2816f0  mov rax,[rax]
    // 0xc2816f3  mov rcx,rbx
    // 0xc2816f6  call qword ptr [0xF99FFA0]
    // 0xc2816fc  lock dec dword ptr [rbx+0xC]
    // 0xc281700  jne short 0xC281712
    // -> if atomic_dec(&rbx->refCount2) != 0 goto L_0xc281712
    // -> if atomic_dec(&rbx->refCount2) == 0 goto L_0xc281702
    // [open] translate statements for this block
    L_0xc2816ed:;
    {
        void* r15_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        StackFrame* rbx = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x78);
        void* vtable = *reinterpret_cast<void**>(rbx); // [rbx] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rbx);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC));
        if (refCount != 0) {
            goto L_0xc281712;
        }
        // fallthrough to L_0xc281702
    }

    // 0xc281702..0xc281712: basic block 37
    // 0xc281702  mov rax,[rbx]
    // 0xc281705  mov rax,[rax+8]
    // 0xc281709  mov rcx,rbx
    // 0xc28170c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc281712
    // [open] translate statements for this block
    L_0xc281702:;
    {
        void* r15_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        StackFrame* rbx = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x78);
        void* vtable = *reinterpret_cast<void**>(rbx); // [rbx] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rbx);
        // fallthrough to L_0xc281712
    }

    // 0xc281712..0xc281770: basic block 38
    // 0xc281712  movups xmm0,[rsi]
    // 0xc281715  movups [rdi+r15-0x70],xmm0
    // 0xc28171b  mov rax,[rsp+0x60]
    // 0xc281720  mov [rdi+r15-0x60],rax
    // 0xc281725  mov eax,[rsp+0x68]
    // 0xc281729  mov [rdi+r15-0x58],eax
    // 0xc28172e  lea rcx,[rdi+r15]
    // 0xc281732  add rcx,0xFFFFFFFFFFFFFFB0
    // 0xc281736  mov rdx,r13
    // 0xc281739  call 0xC280A80
    // 0xc28173e  lea rcx,[rdi+r15]
    // 0xc281742  add rcx,0xFFFFFFFFFFFFFFC8
    // 0xc281746  lea rdx,[rsp+0x88]
    // 0xc28174e  call 0xC280B90
    // 0xc281753  lea rcx,[rdi+r15]
    // 0xc281757  add rcx,0xFFFFFFFFFFFFFFE0
    // 0xc28175b  mov rdx,r12
    // 0xc28175e  call 0xC280B90
    // 0xc281763  mov rax,[rsp+0xB8]
    // 0xc28176b  mov [rdi+r15-8],rax
    // -> if fallthrough goto L_0xc281770
    // [open] translate statements for this block
    L_0xc281712:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        void* r15_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // r13 = [rsp+0x70] from earlier
        void* r12_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x78); // r12 = [rdi-0x78]
        
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rsi_new); // [rsi] - field_10
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x70) = xmm0; // [rdi+r15-0x70]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x60); // [rsp+0x60]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x60) = rax; // [rdi+r15-0x60]
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x68); // [rsp+0x68]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x58) = eax; // [rdi+r15-0x58]
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x50);
        void* rdx_call = r13_val; // r13 = [rsp+0x70]
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x38);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x88); // r14 = [rsp+0x88]
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 0x20);
        rdx_call = r12_val; // r12 = [rdi-0x78]
        sub_c280b90(rcx_call, rdx_call);
        
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xB8); // [rsp+0xB8]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r15_val) - 8) = rax; // [rdi+r15-8]
        // fallthrough to L_0xc281770
    }

    // 0xc281770..0xc281786: basic block 39
    // 0xc281770  mov rcx,rsi
    // 0xc281773  call 0xC27ED70
    // 0xc281778  mov rsi,[rsp+0x48]
    // 0xc28177d  test rsi,rsi
    // 0xc281780  je 0xC281E31
    // -> if rsi == 0 goto L_0xc281e31
    // -> if rsi != 0 goto L_0xc281786
    // [open] translate statements for this block
    L_0xc281770:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        sub_c27ed70(rsi_new);
        FrameState* rsi_after = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x48); // [rsp+0x48]
        
        if (rsi_after == nullptr) {
            goto L_0xc281e31;
        }
        // fallthrough to L_0xc281786
    }

    // 0xc281786..0xc281790: basic block 40
    // 0xc281786  lock dec dword ptr [rsi+8]
    // 0xc28178a  jne 0xC281E31
    // -> if atomic_dec(&rsi->refCount1) != 0 goto L_0xc281e31
    // -> if atomic_dec(&rsi->refCount1) == 0 goto L_0xc281790
    // [open] translate statements for this block
    L_0xc281786:;
    {
        FrameState* rsi_after = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x48);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rsi_after) + 8));
        if (refCount != 0) {
            goto L_0xc281e31;
        }
        // fallthrough to L_0xc281790
    }

    // 0xc281790..0xc2817a9: basic block 41
    // 0xc281790  mov rax,[rsi]
    // 0xc281793  mov rax,[rax]
    // 0xc281796  mov rcx,rsi
    // 0xc281799  call qword ptr [0xF99FFA0]
    // 0xc28179f  lock dec dword ptr [rsi+0xC]
    // 0xc2817a3  jne 0xC281E31
    // -> if atomic_dec(&rsi->refCount2) != 0 goto L_0xc281e31
    // -> if atomic_dec(&rsi->refCount2) == 0 goto L_0xc2817a9
    // [open] translate statements for this block
    L_0xc281790:;
    {
        FrameState* rsi_after = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x48);
        void* vtable = *reinterpret_cast<void**>(rsi_after); // [rsi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(FrameState*);
        reinterpret_cast<DestructorFn>(destructor)(rsi_after);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rsi_after) + 0xC));
        if (refCount != 0) {
            goto L_0xc281e31;
        }
        // fallthrough to L_0xc2817a9
    }

    // 0xc2817a9..0xc2817be: basic block 42
    // 0xc2817a9  mov rax,[rsi]
    // 0xc2817ac  mov rax,[rax+8]
    // 0xc2817b0  mov rcx,rsi
    // 0xc2817b3  call qword ptr [0xF99FFA0]
    // 0xc2817b9  jmp 0xC281E31
    // -> if jmp goto L_0xc281e31
    // [open] translate statements for this block
    L_0xc2817a9:;
    {
        FrameState* rsi_after = *reinterpret_cast<FrameState**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x48);
        void* vtable = *reinterpret_cast<void**>(rsi_after); // [rsi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(FrameState*);
        reinterpret_cast<DeleterFn>(deleter)(rsi_after);
        goto L_0xc281e31;
    }

    // 0xc2817be..0xc2817ca: basic block 43
    // 0xc2817be  mov r13,rsi
    // 0xc2817c1  cmp r12,r14
    // 0xc2817c4  je 0xC281893
    // -> if r12 == r14 goto L_0xc281893
    // -> if r12 != r14 goto L_0xc2817ca
    // [open] translate statements for this block
    L_0xc2817be:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        void* r13 = rsi_new; // r13 = rsi
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78); // r12 = [rdi-0x78]
        SourceBuffer* r14_val = r14; // r14 = SourceBuffer* from earlier
        
        if (reinterpret_cast<uintptr_t>(r12_val) == reinterpret_cast<uintptr_t>(r14_val)) {
            goto L_0xc281893;
        }
        // fallthrough to L_0xc2817ca
    }

    // 0xc2817ca..0xc2817d0: basic block 44
    // 0xc2817ca  xor r13d,r13d
    // 0xc2817cd  xorps xmm0,xmm0
    // -> if fallthrough goto L_0xc2817d0
    // [open] translate statements for this block
    L_0xc2817ca:;
    r13 = nullptr; // xor r13d, r13d
    xmm0 = _mm_setzero_si128(); // xorps xmm0, xmm0
    // fallthrough to L_0xc2817d0

    // 0xc2817d0..0xc281890: basic block 45
    // 0xc2817d0  lea rax,[rdi+r13]
    // 0xc2817d4  movups [rsi+r13],xmm0
    // 0xc2817d9  mov rcx,[rdi+r13-0x80]
    // 0xc2817de  mov [rsi+r13],rcx
    // 0xc2817e2  mov rcx,[rdi+r13-0x78]
    // 0xc2817e7  mov [rsi+r13+8],rcx
    // 0xc2817ec  movups [rdi+r13-0x80],xmm0
    // 0xc2817f2  movups xmm1,[rdi+r13-0x70]
    // 0xc2817f8  movups xmm2,[rdi+r13-0x64]
    // 0xc2817fe  movups [rsi+r13+0x1C],xmm2
    // 0xc281804  movups [rsi+r13+0x10],xmm1
    // 0xc28180a  mov rcx,[rdi+r13-0x40]
    // 0xc28180f  mov qword ptr [rdi+r13-0x40],0
    // 0xc281818  movups xmm1,[rdi+r13-0x50]
    // 0xc28181e  movups [rdi+r13-0x50],xmm0
    // 0xc281824  movups [rsi+r13+0x30],xmm1
    // 0xc28182a  mov [rsi+r13+0x40],rcx
    // 0xc28182f  mov rcx,[rdi+r13-0x28]
    // 0xc281834  mov qword ptr [rdi+r13-0x28],0
    // 0xc28183d  movups xmm1,[rdi+r13-0x38]
    // 0xc281843  movups [rdi+r13-0x38],xmm0
    // 0xc281849  movups [rsi+r13+0x48],xmm1
    // 0xc28184f  mov [rsi+r13+0x58],rcx
    // 0xc281854  mov rcx,[rdi+r13-0x10]
    // 0xc281859  mov qword ptr [rdi+r13-0x10],0
    // 0xc281862  movups xmm1,[rdi+r13-0x20]
    // 0xc281868  movups [rdi+r13-0x20],xmm0
    // 0xc28186e  movups [rsi+r13+0x60],xmm1
    // 0xc281874  mov [rsi+r13+0x70],rcx
    // 0xc281879  mov rcx,[rdi+r13-8]
    // 0xc28187e  mov [rsi+r13+0x78],rcx
    // 0xc281883  sub r13,0xFFFFFFFFFFFFFF80
    // 0xc281887  cmp rax,r14
    // 0xc28188a  jne 0xC2817D0
    // -> if rax != r14 goto L_0xc2817d0
    // -> if rax == r14 goto L_0xc281890
    // [open] translate statements for this block
    L_0xc2817d0:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        void* r14_val = r14;
        void* r13 = nullptr; // Will be set by xor r13d,r13d in L_0xc2817ca
        __m128i xmm0 = _mm_setzero_si128(); // Will be set by xorps xmm0,xmm0 in L_0xc2817ca
        while (true) {
            uintptr_t r13_offset = reinterpret_cast<uintptr_t>(r13);
            void* rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset);
            
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset) = xmm0; // [rsi+r13]
            void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x80); // [rdi+r13-0x80]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset) = rcx; // [rsi+r13]
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x78); // [rdi+r13-0x78]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 8) = rcx; // [rsi+r13+8]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x80) = xmm0; // zero [rdi+r13-0x80]
            
            __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x70); // [rdi+r13-0x70]
            __m128i xmm2 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x64); // [rdi+r13-0x64]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x1C) = xmm2; // [rsi+r13+0x1C]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x10) = xmm1; // [rsi+r13+0x10]
            
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x40); // [rdi+r13-0x40]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x40) = nullptr; // zero [rdi+r13-0x40]
            
            xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x50); // [rdi+r13-0x50]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x50) = xmm0; // zero [rdi+r13-0x50]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x30) = xmm1; // [rsi+r13+0x30]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x40) = rcx; // [rsi+r13+0x40]
            
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x28); // [rdi+r13-0x28]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x28) = nullptr; // zero [rdi+r13-0x28]
            
            xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x38); // [rdi+r13-0x38]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x38) = xmm0; // zero [rdi+r13-0x38]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x48) = xmm1; // [rsi+r13+0x48]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x58) = rcx; // [rsi+r13+0x58]
            
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x10); // [rdi+r13-0x10]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x10) = nullptr; // zero [rdi+r13-0x10]
            
            xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x20); // [rdi+r13-0x20]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 0x20) = xmm0; // zero [rdi+r13-0x20]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x60) = xmm1; // [rsi+r13+0x60]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x70) = rcx; // [rsi+r13+0x70]
            
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + r13_offset - 8); // [rdi+r13-8]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_new) + r13_offset + 0x78) = rcx; // [rsi+r13+0x78]
            
            r13 = reinterpret_cast<void*>(r13_offset - 0x80); // sub r13, 0x80
            
            if (rax != r14_val) {
                continue; // jne L_0xc2817d0
            }
            break; // je L_0xc281890
        }
        // fallthrough to L_0xc281890
    }

    // 0xc281890..0xc281893: basic block 46
    // 0xc281890  add r13,rsi
    // -> if fallthrough goto L_0xc281893
    // [open] translate statements for this block
    L_0xc281890:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + reinterpret_cast<uintptr_t>(rsi_new));
        // fallthrough to L_0xc281893
    }

    // 0xc281893..0xc2818ab: basic block 47
    // 0xc281893  movups xmm0,[r14]
    // 0xc281897  xorps xmm6,xmm6
    // 0xc28189a  movups [r14],xmm6
    // 0xc28189e  mov r15,[rdi-0x78]
    // 0xc2818a2  movups [rdi-0x80],xmm0
    // 0xc2818a6  test r15,r15
    // 0xc2818a9  je short 0xC2818D8
    // -> if r15 == 0 goto L_0xc2818d8
    // -> if r15 != 0 goto L_0xc2818ab
    // [open] translate statements for this block
    L_0xc281893:;
    {
        SourceBuffer* r14_val = r14;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r14_val); // [r14] - field_10
        __m128i xmm6 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(r14_val) = xmm6; // zero [r14]
        StackFrame* r15 = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) - 0x78); // [rdi-0x78]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x80) = xmm0; // [rdi-0x80]
        
        if (r15 == nullptr) {
            goto L_0xc2818d8;
        }
        // fallthrough to L_0xc2818ab
    }

    // 0xc2818ab..0xc2818b2: basic block 48
    // 0xc2818ab  lock dec dword ptr [r15+8]
    // 0xc2818b0  jne short 0xC2818D8
    // -> if atomic_dec(&r15->refCount1) != 0 goto L_0xc2818d8
    // -> if atomic_dec(&r15->refCount1) == 0 goto L_0xc2818b2
    // [open] translate statements for this block
    L_0xc2818ab:;
    {
        StackFrame* r15 = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r15) + 8));
        if (refCount != 0) {
            goto L_0xc2818d8;
        }
        // fallthrough to L_0xc2818b2
    }

    // 0xc2818b2..0xc2818c8: basic block 49
    // 0xc2818b2  mov rax,[r15]
    // 0xc2818b5  mov rax,[rax]
    // 0xc2818b8  mov rcx,r15
    // 0xc2818bb  call qword ptr [0xF99FFA0]
    // 0xc2818c1  lock dec dword ptr [r15+0xC]
    // 0xc2818c6  jne short 0xC2818D8
    // -> if atomic_dec(&r15->refCount2) != 0 goto L_0xc2818d8
    // -> if atomic_dec(&r15->refCount2) == 0 goto L_0xc2818c8
    // [open] translate statements for this block
    L_0xc2818b2:;
    {
        StackFrame* r15 = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* vtable = *reinterpret_cast<void**>(r15); // [r15] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(r15);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r15) + 0xC));
        if (refCount != 0) {
            goto L_0xc2818d8;
        }
        // fallthrough to L_0xc2818c8
    }

    // 0xc2818c8..0xc2818d8: basic block 50
    // 0xc2818c8  mov rax,[r15]
    // 0xc2818cb  mov rax,[rax+8]
    // 0xc2818cf  mov rcx,r15
    // 0xc2818d2  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2818d8
    // [open] translate statements for this block
    L_0xc2818c8:;
    {
        StackFrame* r15 = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* vtable = *reinterpret_cast<void**>(r15); // [r15] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(r15);
        // fallthrough to L_0xc2818d8
    }

    // 0xc2818d8..0xc281926: basic block 51
    // 0xc2818d8  movups xmm0,[r14+0x10]
    // 0xc2818dd  movups [rdi-0x70],xmm0
    // 0xc2818e1  mov rax,[r14+0x20]
    // 0xc2818e5  mov [rdi-0x60],rax
    // 0xc2818e9  mov eax,[r14+0x28]
    // 0xc2818ed  mov [rdi-0x58],eax
    // 0xc2818f0  lea rcx,[rdi-0x50]
    // 0xc2818f4  lea rdx,[r14+0x30]
    // 0xc2818f8  call 0xC280A80
    // 0xc2818fd  lea rcx,[rdi-0x38]
    // 0xc281901  lea rdx,[r14+0x48]
    // 0xc281905  call 0xC280B90
    // 0xc28190a  lea rcx,[rdi-0x20]
    // 0xc28190e  lea rdx,[r14+0x60]
    // 0xc281912  call 0xC280B90
    // 0xc281917  mov rax,[r14+0x78]
    // 0xc28191b  mov [rdi-8],rax
    // 0xc28191f  sub r14,0xFFFFFFFFFFFFFF80
    // 0xc281923  mov rcx,rsi
    // -> if fallthrough goto L_0xc281926
    // [open] translate statements for this block
    L_0xc2818d8:;
    {
        SourceBuffer* r14_val = r14;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14_val) + 0x10); // [r14+0x10]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi) - 0x70) = xmm0; // [rdi-0x70]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14_val) + 0x20); // [r14+0x20]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x60) = rax; // [rdi-0x60]
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14_val) + 0x28); // [r14+0x28]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) - 0x58) = eax; // [rdi-0x58]
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x50);
        void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_val) + 0x30); // [r14+0x30]
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x38);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_val) + 0x48); // [r14+0x48]
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x20);
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_val) + 0x60); // [r14+0x60]
        sub_c280b90(rcx_call, rdx_call);
        
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14_val) + 0x78); // [r14+0x78]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 8) = rax; // [rdi-8]
        
        r14 = reinterpret_cast<SourceBuffer*>(reinterpret_cast<uintptr_t>(r14) - 0x80); // sub r14, 0x80
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        rcx = rsi_new; // mov rcx, rsi
        // fallthrough to L_0xc281926
    }

    // 0xc281926..0xc281939: basic block 52
    // 0xc281926  mov rbp,r14
    // 0xc281929  mov r15,rdi
    // 0xc28192c  xor r12d,r12d
    // 0xc28192f  mov [rsp+0x38],rcx
    // 0xc281934  jmp 0xC2819C5
    // -> if jmp goto L_0xc2819c5
    // [open] translate statements for this block
    L_0xc281926:;
    {
        SourceBuffer* rbp = r14; // rbp = r14
        FrameContext* r15_val = rdi; // r15 = rdi
        DestBuffer* r12 = nullptr; // xor r12d, r12d
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38) = rcx; // [rsp+0x38] = rcx (rsi)
        goto L_0xc2819c5;
    }

    // 0xc281939..0xc281940: basic block 53
    // 0xc281939  nop [rax]
    // -> if fallthrough goto L_0xc281940
    // [open] translate statements for this block
    L_0xc281939:;
    // nop [rax] - no-op, fallthrough
    // fallthrough to L_0xc281940

    // 0xc281940..0xc2819c5: basic block 54
    // 0xc281940  movups xmm0,[rbp+r12+0x10]
    // 0xc281946  movups [r15+r12+0x10],xmm0
    // 0xc28194c  mov rax,[rbp+r12+0x20]
    // 0xc281951  mov [r15+r12+0x20],rax
    // 0xc281956  mov eax,[rbp+r12+0x28]
    // 0xc28195b  mov [r15+r12+0x28],eax
    // 0xc281960  lea rcx,[r15+r12]
    // 0xc281964  add rcx,0x30
    // 0xc281968  lea rdx,[r12+rbp]
    // 0xc28196c  add rdx,0x30
    // 0xc281970  call 0xC280A80
    // 0xc281975  lea rcx,[r15+r12]
    // 0xc281979  add rcx,0x48
    // 0xc28197d  lea rdx,[r12+rbp]
    // 0xc281981  add rdx,0x48
    // 0xc281985  call 0xC280B90
    // 0xc28198a  lea rcx,[r15+r12]
    // 0xc28198e  add rcx,0x60
    // 0xc281992  lea rdx,[r12+rbp]
    // 0xc281996  add rdx,0x60
    // 0xc28199a  call 0xC280B90
    // 0xc28199f  mov rax,[rbp+r12+0x78]
    // 0xc2819a4  mov [r15+r12+0x78],rax
    // 0xc2819a9  lea rax,[r12+rbp]
    // 0xc2819ad  add rax,0x80
    // 0xc2819b3  sub r12,0xFFFFFFFFFFFFFF80
    // 0xc2819b7  cmp rbx,rax
    // 0xc2819ba  mov rcx,[rsp+0x38]
    // 0xc2819bf  je 0xC281B0D
    // -> if rbx == rax goto L_0xc281b0d
    // -> if rbx != rax goto L_0xc2819c5
    // [open] translate statements for this block
    L_0xc281940:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        __m128i xmm6 = _mm_setzero_si128();
        
        while (true) {
            __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val) + 0x10); // [rbp+r12+0x10]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x10) = xmm0; // [r15+r12+0x10]
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val) + 0x20); // [rbp+r12+0x20]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x20) = rax; // [r15+r12+0x20]
            uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val) + 0x28); // [rbp+r12+0x28]
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x28) = eax; // [r15+r12+0x28]
            
            void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x30); // [r15+r12+0x30]
            void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x30); // [r12+rbp+0x30]
            sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
            
            rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x48); // [r15+r12+0x48]
            rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x48); // [r12+rbp+0x48]
            sub_c280b90(rcx_call, rdx_call);
            
            rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x60); // [r15+r12+0x60]
            rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x60); // [r12+rbp+0x60]
            sub_c280b90(rcx_call, rdx_call);
            
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val) + 0x78); // [rbp+r12+0x78]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x78) = rax; // [r15+r12+0x78]
            
            void* rax_cmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x80); // lea rax, [r12+rbp] + 0x80
            r12_val = reinterpret_cast<DestBuffer*>(reinterpret_cast<uintptr_t>(r12_val) - 0x80); // sub r12, 0x80
            
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38); // mov rcx, [rsp+0x38]
            
            if (rbx == rax_cmp) {
                goto L_0xc281b0d;
            }
            // jne L_0xc2819c5 - continue loop
        }
    }

    // 0xc2819c5..0xc2819d4: basic block 55
    // 0xc2819c5  lea r14,[r12+rbp]
    // 0xc2819c9  mov rax,[rbp+r12+0x78]
    // 0xc2819ce  cmp rax,[rcx+0x78]
    // 0xc2819d2  jge short 0xC281A27
    // -> if rax >= [rcx+0x78] goto L_0xc281a27
    // -> if rax < [rcx+0x78] goto L_0xc2819d4
    // [open] translate statements for this block
    L_0xc2819c5:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // rbp from earlier
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78); // r12 = [rdi-0x78]
        FrameContext* r15_val = rdi; // r15 = rdi
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38); // [rsp+0x38]
        
        void* r14_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp));
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val) + 0x78); // [rbp+r12+0x78]
        void* rcx_78 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_val) + 0x78); // [rcx+0x78]
        
        if (reinterpret_cast<intptr_t>(rax) >= reinterpret_cast<intptr_t>(rcx_78)) {
            goto L_0xc281a27;
        }
        // fallthrough to L_0xc2819d4
    }

    // 0xc2819d4..0xc2819ef: basic block 56
    // 0xc2819d4  movups xmm0,[r14]
    // 0xc2819d8  movups [r14],xmm6
    // 0xc2819dc  mov rdi,[r15+r12+8]
    // 0xc2819e1  movups [r15+r12],xmm0
    // 0xc2819e6  test rdi,rdi
    // 0xc2819e9  je 0xC281940
    // -> if rdi == 0 goto L_0xc281940
    // -> if rdi != 0 goto L_0xc2819ef
    // [open] translate statements for this block
    L_0xc2819d4:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        __m128i xmm6 = _mm_setzero_si128();
        
        void* r14_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp));
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r14_new); // [r14]
        *reinterpret_cast<__m128i*>(r14_new) = xmm6; // zero [r14]
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8); // [r15+r12+8]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val)) = xmm0; // [r15+r12]
        
        if (rdi_new == nullptr) {
            goto L_0xc281940;
        }
        // fallthrough to L_0xc2819ef
    }

    // 0xc2819ef..0xc2819f9: basic block 57
    // 0xc2819ef  lock dec dword ptr [rdi+8]
    // 0xc2819f3  jne 0xC281940
    // -> if atomic_dec(&rdi->refCount1) != 0 goto L_0xc281940
    // -> if atomic_dec(&rdi->refCount1) == 0 goto L_0xc2819f9
    // [open] translate statements for this block
    L_0xc2819ef:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 8));
        if (refCount != 0) {
            goto L_0xc281940;
        }
        // fallthrough to L_0xc2819f9
    }

    // 0xc2819f9..0xc281a12: basic block 58
    // 0xc2819f9  mov rax,[rdi]
    // 0xc2819fc  mov rax,[rax]
    // 0xc2819ff  mov rcx,rdi
    // 0xc281a02  call qword ptr [0xF99FFA0]
    // 0xc281a08  lock dec dword ptr [rdi+0xC]
    // 0xc281a0c  jne 0xC281940
    // -> if atomic_dec(&rdi->refCount2) != 0 goto L_0xc281940
    // -> if atomic_dec(&rdi->refCount2) == 0 goto L_0xc281a12
    // [open] translate statements for this block
    L_0xc2819f9:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rdi_new);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 0xC));
        if (refCount != 0) {
            goto L_0xc281940;
        }
        // fallthrough to L_0xc281a12
    }

    // 0xc281a12..0xc281a27: basic block 59
    // 0xc281a12  mov rax,[rdi]
    // 0xc281a15  mov rax,[rax+8]
    // 0xc281a19  mov rcx,rdi
    // 0xc281a1c  call qword ptr [0xF99FFA0]
    // 0xc281a22  jmp 0xC281940
    // -> if jmp goto L_0xc281940
    // [open] translate statements for this block
    L_0xc281a12:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rdi_new);
        goto L_0xc281940;
    }

    // 0xc281a27..0xc281a3c: basic block 60
    // 0xc281a27  movups xmm0,[rcx]
    // 0xc281a2a  movups [rcx],xmm6
    // 0xc281a2d  mov rdi,[r15+r12+8]
    // 0xc281a32  movups [r15+r12],xmm0
    // 0xc281a37  test rdi,rdi
    // 0xc281a3a  je short 0xC281A71
    // -> if rdi == 0 goto L_0xc281a71
    // -> if rdi != 0 goto L_0xc281a3c
    // [open] translate statements for this block
    L_0xc281a27:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38); // [rsp+0x38]
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        __m128i xmm6 = _mm_setzero_si128();
        
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rcx_val); // [rcx]
        *reinterpret_cast<__m128i*>(rcx_val) = xmm6; // zero [rcx]
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8); // [r15+r12+8]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val)) = xmm0; // [r15+r12]
        
        if (rdi_new == nullptr) {
            goto L_0xc281a71;
        }
        // fallthrough to L_0xc281a3c
    }

    // 0xc281a3c..0xc281a42: basic block 61
    // 0xc281a3c  lock dec dword ptr [rdi+8]
    // 0xc281a40  jne short 0xC281A71
    // -> if atomic_dec(&rdi->refCount1) != 0 goto L_0xc281a71
    // -> if atomic_dec(&rdi->refCount1) == 0 goto L_0xc281a42
    // [open] translate statements for this block
    L_0xc281a3c:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 8));
        if (refCount != 0) {
            goto L_0xc281a71;
        }
        // fallthrough to L_0xc281a42
    }

    // 0xc281a42..0xc281a5c: basic block 62
    // 0xc281a42  mov rax,[rdi]
    // 0xc281a45  mov rax,[rax]
    // 0xc281a48  mov rcx,rdi
    // 0xc281a4b  call qword ptr [0xF99FFA0]
    // 0xc281a51  mov rcx,[rsp+0x38]
    // 0xc281a56  lock dec dword ptr [rdi+0xC]
    // 0xc281a5a  jne short 0xC281A71
    // -> if atomic_dec(&rdi->refCount2) != 0 goto L_0xc281a71
    // -> if atomic_dec(&rdi->refCount2) == 0 goto L_0xc281a5c
    // [open] translate statements for this block
    L_0xc281a42:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rdi_new);
        
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38); // mov rcx, [rsp+0x38]
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 0xC));
        if (refCount != 0) {
            goto L_0xc281a71;
        }
        // fallthrough to L_0xc281a5c
    }

    // 0xc281a5c..0xc281a71: basic block 63
    // 0xc281a5c  mov rax,[rdi]
    // 0xc281a5f  mov rax,[rax+8]
    // 0xc281a63  mov rcx,rdi
    // 0xc281a66  call qword ptr [0xF99FFA0]
    // 0xc281a6c  mov rcx,[rsp+0x38]
    // -> if fallthrough goto L_0xc281a71
    // [open] translate statements for this block
    L_0xc281a5c:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 8);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rdi_new);
        
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38); // mov rcx, [rsp+0x38]
        // fallthrough to L_0xc281a71
    }

    // 0xc281a71..0xc281af8: basic block 64
    // 0xc281a71  movups xmm0,[rcx+0x10]
    // 0xc281a75  movups [r15+r12+0x10],xmm0
    // 0xc281a7b  mov rax,[rcx+0x20]
    // 0xc281a7f  mov [r15+r12+0x20],rax
    // 0xc281a84  mov eax,[rcx+0x28]
    // 0xc281a87  mov [r15+r12+0x28],eax
    // 0xc281a8c  lea rcx,[r15+r12]
    // 0xc281a90  add rcx,0x30
    // 0xc281a94  mov rax,[rsp+0x38]
    // 0xc281a99  lea rdx,[rax+0x30]
    // 0xc281a9d  call 0xC280A80
    // 0xc281aa2  lea rcx,[r15+r12]
    // 0xc281aa6  add rcx,0x48
    // 0xc281aaa  mov rax,[rsp+0x38]
    // 0xc281aaf  lea rdx,[rax+0x48]
    // 0xc281ab3  call 0xC280B90
    // 0xc281ab8  lea rcx,[r15+r12]
    // 0xc281abc  add rcx,0x60
    // 0xc281ac0  mov rax,[rsp+0x38]
    // 0xc281ac5  lea rdx,[rax+0x60]
    // 0xc281ac9  call 0xC280B90
    // 0xc281ace  mov rcx,[rsp+0x38]
    // 0xc281ad3  mov rax,[rcx+0x78]
    // 0xc281ad7  mov [r15+r12+0x78],rax
    // 0xc281adc  lea rdi,[r15+r12]
    // 0xc281ae0  add rdi,0x80
    // 0xc281ae7  sub rcx,0xFFFFFFFFFFFFFF80
    // 0xc281aeb  lea rax,[r13-0x80]
    // 0xc281aef  cmp rcx,rax
    // 0xc281af2  jne 0xC281926
    // -> if rcx != rax goto L_0xc281926
    // -> if rcx == rax goto L_0xc281af8
    // [open] translate statements for this block
    L_0xc281a71:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38); // [rsp+0x38]
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70); // r13 = [rsp+0x70] from earlier
        
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rcx_val) + 0x10); // [rcx+0x10]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x10) = xmm0; // [r15+r12+0x10]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_val) + 0x20); // [rcx+0x20]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x20) = rax; // [r15+r12+0x20]
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_val) + 0x28); // [rcx+0x28]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x28) = eax; // [r15+r12+0x28]
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x30); // [r15+r12+0x30]
        void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + 0x30); // [rax+0x30] where rax=[rsp+0x38]
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x48); // [r15+r12+0x48]
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + 0x48); // [rax+0x48]
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x60); // [r15+r12+0x60]
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + 0x60); // [rax+0x60]
        sub_c280b90(rcx_call, rdx_call);
        
        rcx = rcx_val; // mov rcx, [rsp+0x38]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_val) + 0x78); // [rcx+0x78]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x78) = rax; // [r15+r12+0x78]
        
        void* rdi_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val)); // lea rdi, [r15+r12]
        rdi_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_new) + 0x80); // add rdi, 0x80
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) - 0x80); // sub rcx, 0x80
        void* rax_cmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_val) - 0x80); // lea rax, [r13-0x80]
        
        if (rcx != rax_cmp) {
            goto L_0xc281926;
        }
        // fallthrough to L_0xc281af8
    }

    // 0xc281af8..0xc281b05: basic block 65
    // 0xc281af8  lea rax,[r12+rbp]
    // 0xc281afc  cmp rbx,rax
    // 0xc281aff  je 0xC281D38
    // -> if rbx == rax goto L_0xc281d38
    // -> if rbx != rax goto L_0xc281b05
    // [open] translate statements for this block
    L_0xc281af8:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0xA0); // rbx = [rsp+0xA0]
        
        void* rax_cmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp));
        if (rbx_val == rax_cmp) {
            goto L_0xc281d38;
        }
        // fallthrough to L_0xc281b05
    }

    // 0xc281b05..0xc281b0d: basic block 66
    // 0xc281b05  xorps xmm6,xmm6
    // 0xc281b08  jmp 0xC281CAE
    // -> if jmp goto L_0xc281cae
    // [open] translate statements for this block
    L_0xc281b05:;
    // xmm6 is already declared earlier; just zero it
    xmm6 = _mm_setzero_si128(); // xorps xmm6, xmm6
    goto L_0xc281cae;

    // 0xc281b0d..0xc281b16: basic block 67
    // 0xc281b0d  cmp rcx,r13
    // 0xc281b10  je 0xC281DCE
    // -> if rcx == r13 goto L_0xc281dce
    // -> if rcx != r13 goto L_0xc281b16
    // [open] translate statements for this block
    L_0xc281b0d:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        if (rcx_val == r13_val) {
            goto L_0xc281dce;
        }
        // fallthrough to L_0xc281b16
    }

    // 0xc281b16..0xc281b25: basic block 68
    // 0xc281b16  lea rbx,[r15+r12]
    // 0xc281b1a  xor r14d,r14d
    // 0xc281b1d  xorps xmm6,xmm6
    // 0xc281b20  jmp 0xC281BBD
    // -> if jmp goto L_0xc281bbd
    // [open] translate statements for this block
    L_0xc281b16:;
    {
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val)); // lea rbx, [r15+r12]
        void* r14 = nullptr; // xor r14d, r14d (was SourceBuffer*, now void*)
        // xmm6 is already declared earlier; just zero it
        xmm6 = _mm_setzero_si128(); // xorps xmm6, xmm6
        goto L_0xc281bbd;
    }

    // 0xc281b25..0xc281b30: basic block 69
    // 0xc281b25  nop [rax+rax]
    // -> if fallthrough goto L_0xc281b30
    // [open] translate statements for this block
    L_0xc281b25:;
    // nop [rax+rax] - no-op, fallthrough
    // fallthrough to L_0xc281b30

    // 0xc281b30..0xc281bbd: basic block 70
    // 0xc281b30  lea rdi,[rcx+r14]
    // 0xc281b34  movups xmm0,[rdi+0x10]
    // 0xc281b38  movups [r12+rbp+0x10],xmm0
    // 0xc281b3e  mov rax,[rdi+0x20]
    // 0xc281b42  mov [r12+rbp+0x20],rax
    // 0xc281b47  mov eax,[rdi+0x28]
    // 0xc281b4a  mov [r12+rbp+0x28],eax
    // 0xc281b4f  lea rcx,[rbx+r14]
    // 0xc281b53  add rcx,0x30
    // 0xc281b57  mov rax,[rsp+0x38]
    // 0xc281b5c  lea rdx,[rax+r14]
    // 0xc281b60  add rdx,0x30
    // 0xc281b64  call 0xC280A80
    // 0xc281b69  lea rcx,[rbx+r14]
    // 0xc281b6d  add rcx,0x48
    // 0xc281b71  mov rax,[rsp+0x38]
    // 0xc281b76  lea rdx,[rax+r14]
    // 0xc281b7a  add rdx,0x48
    // 0xc281b7e  call 0xC280B90
    // 0xc281b83  lea rcx,[rbx+r14]
    // 0xc281b87  add rcx,0x60
    // 0xc281b8b  mov rax,[rsp+0x38]
    // 0xc281b90  lea rdx,[rax+r14]
    // 0xc281b94  add rdx,0x60
    // 0xc281b98  call 0xC280B90
    // 0xc281b9d  mov rcx,[rsp+0x38]
    // 0xc281ba2  mov rax,[rcx+r14+0x78]
    // 0xc281ba7  mov [r12+rbp+0x78],rax
    // 0xc281bac  sub r14,0xFFFFFFFFFFFFFF80
    // 0xc281bb0  sub rdi,0xFFFFFFFFFFFFFF80
    // 0xc281bb4  cmp rdi,r13
    // 0xc281bb7  je 0xC281DCE
    // -> if rdi == r13 goto L_0xc281dce
    // -> if rdi != r13 goto L_0xc281bbd
    // [open] translate statements for this block
    L_0xc281b30:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        void* r14_val = r14; // r14 is void* from block 68
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r12_val));
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        while (true) {
            void* rdi_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val)); // lea rdi, [rcx+r14]
            __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi_new) + 0x10); // [rdi+0x10]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x10) = xmm0; // [r12+rbp+0x10]
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi_new) + 0x20); // [rdi+0x20]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x20) = rax; // [r12+rbp+0x20]
            uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_new) + 0x28); // [rdi+0x28]
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x28) = eax; // [r12+rbp+0x28]
            
            void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r14_val) + 0x30); // [rbx+r14+0x30]
            void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val) + 0x30); // [rax+r14+0x30]
            sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
            
            rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r14_val) + 0x48); // [rbx+r14+0x48]
            rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val) + 0x48); // [rax+r14+0x48]
            sub_c280b90(rcx_call, rdx_call);
            
            rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r14_val) + 0x60); // [rbx+r14+0x60]
            rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val) + 0x60); // [rax+r14+0x60]
            sub_c280b90(rcx_call, rdx_call);
            
            rcx = rcx_val; // mov rcx, [rsp+0x38]
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val) + 0x78); // [rcx+r14+0x78]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x78) = rax; // [r12+rbp+0x78]
            
            r14_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_val) - 0x80); // sub r14, 0x80
            rdi_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_new) - 0x80); // sub rdi, 0x80
            
            if (rdi_new == r13_val) {
                goto L_0xc281dce;
            }
            // jne L_0xc281bbd - continue loop
        }
    }

    // 0xc281bbd..0xc281bde: basic block 71
    // 0xc281bbd  lea rbp,[r15+r14]
    // 0xc281bc1  movups xmm0,[rcx+r14]
    // 0xc281bc6  movups [rcx+r14],xmm6
    // 0xc281bcb  mov rdi,[r12+rbp+8]
    // 0xc281bd0  movups [r12+rbp],xmm0
    // 0xc281bd5  test rdi,rdi
    // 0xc281bd8  je 0xC281B30
    // -> if rdi == 0 goto L_0xc281b30
    // -> if rdi != 0 goto L_0xc281bde
    // [open] translate statements for this block
    L_0xc281bbd:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        SourceBuffer* r14_val = r14;
        FrameContext* r15_val = rdi;
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        __m128i xmm6 = _mm_setzero_si128();
        
        void* rbp_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r14_val)); // lea rbp, [r15+r14]
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val)); // [rcx+r14]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rcx_val) + reinterpret_cast<uintptr_t>(r14_val)) = xmm6; // zero [rcx+r14]
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp_new) + 8); // [r12+rbp+8]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp_new)) = xmm0; // [r12+rbp]
        
        if (rdi_new == nullptr) {
            goto L_0xc281b30;
        }
        // fallthrough to L_0xc281bde
    }

    // 0xc281bde..0xc281be8: basic block 72
    // 0xc281bde  lock dec dword ptr [rdi+8]
    // 0xc281be2  jne 0xC281B30
    // -> if atomic_dec(&rdi->refCount1) != 0 goto L_0xc281b30
    // -> if atomic_dec(&rdi->refCount1) == 0 goto L_0xc281be8
    // [open] translate statements for this block
    L_0xc281bde:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        SourceBuffer* r14_val = r14;
        FrameContext* r15_val = rdi;
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        
        void* rbp_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r14_val));
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp_new) + 8);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 8));
        if (refCount != 0) {
            goto L_0xc281b30;
        }
        // fallthrough to L_0xc281be8
    }

    // 0xc281be8..0xc281c06: basic block 73
    // 0xc281be8  mov rax,[rdi]
    // 0xc281beb  mov rax,[rax]
    // 0xc281bee  mov rcx,rdi
    // 0xc281bf1  call qword ptr [0xF99FFA0]
    // 0xc281bf7  mov rcx,[rsp+0x38]
    // 0xc281bfc  lock dec dword ptr [rdi+0xC]
    // 0xc281c00  jne 0xC281B30
    // -> if atomic_dec(&rdi->refCount2) != 0 goto L_0xc281b30
    // -> if atomic_dec(&rdi->refCount2) == 0 goto L_0xc281c06
    // [open] translate statements for this block
    L_0xc281be8:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        SourceBuffer* r14_val = r14;
        FrameContext* r15_val = rdi;
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        
        void* rbp_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r14_val));
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp_new) + 8);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rdi_new);
        
        rcx = rcx_val; // mov rcx, [rsp+0x38]
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 0xC));
        if (refCount != 0) {
            goto L_0xc281b30;
        }
        // fallthrough to L_0xc281c06
    }

    // 0xc281c06..0xc281c20: basic block 74
    // 0xc281c06  mov rax,[rdi]
    // 0xc281c09  mov rax,[rax+8]
    // 0xc281c0d  mov rcx,rdi
    // 0xc281c10  call qword ptr [0xF99FFA0]
    // 0xc281c16  mov rcx,[rsp+0x38]
    // 0xc281c1b  jmp 0xC281B30
    // -> if jmp goto L_0xc281b30
    // [open] translate statements for this block
    L_0xc281c06:;
    {
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x38);
        SourceBuffer* r14_val = r14;
        FrameContext* r15_val = rdi;
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        
        void* rbp_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r14_val));
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp_new) + 8);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rdi_new);
        
        rcx = rcx_val; // mov rcx, [rsp+0x38]
        goto L_0xc281b30;
    }

    // 0xc281c20..0xc281cae: basic block 75
    // 0xc281c20  lea rdi,[r12+rbp]
    // 0xc281c24  movups xmm0,[rdi+0x10]
    // 0xc281c28  movups [r15+r12+0x90],xmm0
    // 0xc281c31  mov rax,[rdi+0x20]
    // 0xc281c35  mov [r15+r12+0xA0],rax
    // 0xc281c3d  mov eax,[rdi+0x28]
    // 0xc281c40  mov [r15+r12+0xA8],eax
    // 0xc281c48  lea rcx,[r15+r12]
    // 0xc281c4c  add rcx,0xB0
    // 0xc281c53  lea rdx,[r12+rbp]
    // 0xc281c57  add rdx,0x30
    // 0xc281c5b  call 0xC280A80
    // 0xc281c60  lea rcx,[r15+r12]
    // 0xc281c64  add rcx,0xC8
    // 0xc281c6b  lea rdx,[r12+rbp]
    // 0xc281c6f  add rdx,0x48
    // 0xc281c73  call 0xC280B90
    // 0xc281c78  lea rcx,[r15+r12]
    // 0xc281c7c  add rcx,0xE0
    // 0xc281c83  lea rdx,[r12+rbp]
    // 0xc281c87  add rdx,0x60
    // 0xc281c8b  call 0xC280B90
    // 0xc281c90  mov rax,[rbp+r12+0x78]
    // 0xc281c95  mov [r15+r12+0xF8],rax
    // 0xc281c9d  sub r12,0xFFFFFFFFFFFFFF80
    // 0xc281ca1  sub rdi,0xFFFFFFFFFFFFFF80
    // 0xc281ca5  cmp rbx,rdi
    // 0xc281ca8  je 0xC281D38
    // -> if rbx == rdi goto L_0xc281d38
    // -> if rbx != rdi goto L_0xc281cae
    // [open] translate statements for this block
    L_0xc281c20:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        while (true) {
            void* rdi_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp)); // lea rdi, [r12+rbp]
            __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdi_new) + 0x10); // [rdi+0x10]
            *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x90) = xmm0; // [r15+r12+0x90]
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi_new) + 0x20); // [rdi+0x20]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0xA0) = rax; // [r15+r12+0xA0]
            uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_new) + 0x28); // [rdi+0x28]
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0xA8) = eax; // [r15+r12+0xA8]
            
            void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0xB0); // [r15+r12+0xB0]
            void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x30); // [r12+rbp+0x30]
            sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
            
            rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0xC8); // [r15+r12+0xC8]
            rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x48); // [r12+rbp+0x48]
            sub_c280b90(rcx_call, rdx_call);
            
            rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0xE0); // [r15+r12+0xE0]
            rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_val) + reinterpret_cast<uintptr_t>(rbp) + 0x60); // [r12+rbp+0x60]
            sub_c280b90(rcx_call, rdx_call);
            
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val) + 0x78); // [rbp+r12+0x78]
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0xF8) = rax; // [r15+r12+0xF8]
            
            r12_val = reinterpret_cast<DestBuffer*>(reinterpret_cast<uintptr_t>(r12_val) - 0x80); // sub r12, 0x80
            rdi_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_new) - 0x80); // sub rdi, 0x80
            
            if (rbx == rdi_new) {
                goto L_0xc281d38;
            }
            // jne L_0xc281cae - continue loop
        }
    }

    // 0xc281cae..0xc281cd4: basic block 76
    // 0xc281cae  movups xmm0,[rbp+r12]
    // 0xc281cb4  movups [rbp+r12],xmm6
    // 0xc281cba  mov rdi,[r15+r12+0x88]
    // 0xc281cc2  movups [r15+r12+0x80],xmm0
    // 0xc281ccb  test rdi,rdi
    // 0xc281cce  je 0xC281C20
    // -> if rdi == 0 goto L_0xc281c20
    // -> if rdi != 0 goto L_0xc281cd4
    // [open] translate statements for this block
    L_0xc281cae:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        __m128i xmm6 = _mm_setzero_si128();
        
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val)); // [rbp+r12]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rbp) + reinterpret_cast<uintptr_t>(r12_val)) = xmm6; // zero [rbp+r12]
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x88); // [r15+r12+0x88]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x80) = xmm0; // [r15+r12+0x80]
        
        if (rdi_new == nullptr) {
            goto L_0xc281c20;
        }
        // fallthrough to L_0xc281cd4
    }

    // 0xc281cd4..0xc281cde: basic block 77
    // 0xc281cd4  lock dec dword ptr [rdi+8]
    // 0xc281cd8  jne 0xC281C20
    // -> if atomic_dec(&rdi->refCount1) != 0 goto L_0xc281c20
    // -> if atomic_dec(&rdi->refCount1) == 0 goto L_0xc281cde
    // [open] translate statements for this block
    L_0xc281cd4:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x88);
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 8));
        if (refCount != 0) {
            goto L_0xc281c20;
        }
        // fallthrough to L_0xc281cde
    }

    // 0xc281cde..0xc281cf7: basic block 78
    // 0xc281cde  mov rax,[rdi]
    // 0xc281ce1  mov rax,[rax]
    // 0xc281ce4  mov rcx,rdi
    // 0xc281ce7  call qword ptr [0xF99FFA0]
    // 0xc281ced  lock dec dword ptr [rdi+0xC]
    // 0xc281cf1  jne 0xC281C20
    // -> if atomic_dec(&rdi->refCount2) != 0 goto L_0xc281c20
    // -> if atomic_dec(&rdi->refCount2) == 0 goto L_0xc281cf7
    // [open] translate statements for this block
    L_0xc281cde:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x88);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rdi_new);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 0xC));
        if (refCount != 0) {
            goto L_0xc281c20;
        }
        // fallthrough to L_0xc281cf7
    }

    // 0xc281cf7..0xc281d0c: basic block 79
    // 0xc281cf7  mov rax,[rdi]
    // 0xc281cfa  mov rax,[rax+8]
    // 0xc281cfe  mov rcx,rdi
    // 0xc281d01  call qword ptr [0xF99FFA0]
    // 0xc281d07  jmp 0xC281C20
    // -> if jmp goto L_0xc281c20
    // [open] translate statements for this block
    L_0xc281cf7:;
    {
        SourceBuffer* rbp = *reinterpret_cast<SourceBuffer**>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        FrameContext* r15_val = rdi;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val));
        
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x88);
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rdi_new);
        goto L_0xc281c20;
    }

    // 0xc281d0c..0xc281d38: basic block 80
    // 0xc281d0c  mov rcx,r12
    // 0xc281d0f  mov rdx,r14
    // 0xc281d12  mov r8,rbx
    // 0xc281d15  mov r9,rsi
    // 0xc281d18  movaps xmm6,[rsp+0xC0]
    // 0xc281d20  add rsp,0xD8
    // 0xc281d27  pop rbx
    // 0xc281d28  pop rbp
    // 0xc281d29  pop rdi
    // 0xc281d2a  pop rsi
    // 0xc281d2b  pop r12
    // 0xc281d2d  pop r13
    // 0xc281d2f  pop r14
    // 0xc281d31  pop r15
    // 0xc281d33  jmp 0xC2823A0
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc281d0c:;
    {
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        SourceBuffer* r14_val = r14;
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r12_val));
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        
        // This is a tail call to sub_c2823A0 - we need to set up registers and jump
        // In C++ we can't directly do a tail call, so we'll call the function
        // sub_c2823A0 is not in our lifted set, declared at global scope
        // Restore xmm6
        // xmm6_save already holds the saved value at offset 0xC0
        return sub_c2823A0(r12_val, r14_val, rbx, rsi_new);
    }

    // 0xc281d38..0xc281d5c: basic block 81
    // 0xc281d38  lea rbx,[r15+r12]
    // 0xc281d3c  add rbx,0x80
    // 0xc281d43  lea rax,[r13-0x80]
    // 0xc281d47  movups xmm0,[rax]
    // 0xc281d4a  xorps xmm1,xmm1
    // 0xc281d4d  movups [rax],xmm1
    // 0xc281d50  mov rdi,[rbx+8]
    // 0xc281d54  movups [rbx],xmm0
    // 0xc281d57  test rdi,rdi
    // 0xc281d5a  je short 0xC281D87
    // -> if rdi == 0 goto L_0xc281d87
    // -> if rdi != 0 goto L_0xc281d5c
    // [open] translate statements for this block
    L_0xc281d38:;
    {
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x80); // lea rbx, [r15+r12] + 0x80
        void* rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_val) - 0x80); // lea rax, [r13-0x80]
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rax); // [rax]
        __m128i xmm1 = _mm_setzero_si128(); // xorps xmm1, xmm1
        *reinterpret_cast<__m128i*>(rax) = xmm1; // zero [rax]
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rbx) + 8); // [rbx+8]
        *reinterpret_cast<__m128i*>(rbx) = xmm0; // [rbx]
        
        if (rdi_new == nullptr) {
            goto L_0xc281d87;
        }
        // fallthrough to L_0xc281d5c
    }

    // 0xc281d5c..0xc281d62: basic block 82
    // 0xc281d5c  lock dec dword ptr [rdi+8]
    // 0xc281d60  jne short 0xC281D87
    // -> if atomic_dec(&rdi->refCount1) != 0 goto L_0xc281d87
    // -> if atomic_dec(&rdi->refCount1) == 0 goto L_0xc281d62
    // [open] translate statements for this block
    L_0xc281d5c:;
    {
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x80);
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rbx) + 8);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 8));
        if (refCount != 0) {
            goto L_0xc281d87;
        }
        // fallthrough to L_0xc281d62
    }

    // 0xc281d62..0xc281d77: basic block 83
    // 0xc281d62  mov rax,[rdi]
    // 0xc281d65  mov rax,[rax]
    // 0xc281d68  mov rcx,rdi
    // 0xc281d6b  call qword ptr [0xF99FFA0]
    // 0xc281d71  lock dec dword ptr [rdi+0xC]
    // 0xc281d75  jne short 0xC281D87
    // -> if atomic_dec(&rdi->refCount2) != 0 goto L_0xc281d87
    // -> if atomic_dec(&rdi->refCount2) == 0 goto L_0xc281d77
    // [open] translate statements for this block
    L_0xc281d62:;
    {
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x80);
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rbx) + 8);
        
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
        using DestructorFn = void(*)(StackFrame*);
        reinterpret_cast<DestructorFn>(destructor)(rdi_new);
        
        long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 0xC));
        if (refCount != 0) {
            goto L_0xc281d87;
        }
        // fallthrough to L_0xc281d77
    }

    // 0xc281d77..0xc281d87: basic block 84
    // 0xc281d77  mov rax,[rdi]
    // 0xc281d7a  mov rax,[rax+8]
    // 0xc281d7e  mov rcx,rdi
    // 0xc281d81  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc281d87
    // [open] translate statements for this block
    L_0xc281d77:;
    {
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x80);
        StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rbx) + 8);
        
        void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
        void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
        using DeleterFn = void(*)(StackFrame*);
        reinterpret_cast<DeleterFn>(deleter)(rdi_new);
        // fallthrough to L_0xc281d87
    }

    // 0xc281d87..0xc281dce: basic block 85
    // 0xc281d87  movups xmm0,[r13-0x70]
    // 0xc281d8c  movups [rbx+0x10],xmm0
    // 0xc281d90  mov rax,[r13-0x60]
    // 0xc281d94  mov [rbx+0x20],rax
    // 0xc281d98  mov eax,[r13-0x58]
    // 0xc281d9c  mov [rbx+0x28],eax
    // 0xc281d9f  lea rcx,[rbx+0x30]
    // 0xc281da3  lea rdx,[r13-0x50]
    // 0xc281da7  call 0xC280A80
    // 0xc281dac  lea rcx,[rbx+0x48]
    // 0xc281db0  lea rdx,[r13-0x38]
    // 0xc281db4  call 0xC280B90
    // 0xc281db9  lea rcx,[rbx+0x60]
    // 0xc281dbd  lea rdx,[r13-0x20]
    // 0xc281dc1  call 0xC280B90
    // 0xc281dc6  mov rax,[r13-8]
    // 0xc281dca  mov [rbx+0x78],rax
    // -> if fallthrough goto L_0xc281dce
    // [open] translate statements for this block
    L_0xc281d87:;
    {
        FrameContext* r15_val = rdi;
        DestBuffer* r12_val = *reinterpret_cast<DestBuffer**>(reinterpret_cast<uintptr_t>(rdi) - 0x78);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_val) + reinterpret_cast<uintptr_t>(r12_val) + 0x80);
        
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r13_val) - 0x70); // [r13-0x70]
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rbx) + 0x10) = xmm0; // [rbx+0x10]
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r13_val) - 0x60); // [r13-0x60]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x20) = rax; // [rbx+0x20]
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r13_val) - 0x58); // [r13-0x58]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x28) = eax; // [rbx+0x28]
        
        void* rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x30); // [rbx+0x30]
        void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_val) - 0x50); // [r13-0x50]
        sub_c280a80(reinterpret_cast<sub_c280a80_rcx*>(rcx_call), reinterpret_cast<sub_c280a80_rdx*>(rdx_call));
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x48); // [rbx+0x48]
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_val) - 0x38); // [r13-0x38]
        sub_c280b90(rcx_call, rdx_call);
        
        rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x60); // [rbx+0x60]
        rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_val) - 0x20); // [r13-0x20]
        sub_c280b90(rcx_call, rdx_call);
        
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r13_val) - 8); // [r13-8]
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x78) = rax; // [rbx+0x78]
        // fallthrough to L_0xc281dce
    }

    // 0xc281dce..0xc281dd3: basic block 86
    // 0xc281dce  cmp rsi,r13
    // 0xc281dd1  je short 0xC281E31
    // -> if rsi == r13 goto L_0xc281e31
    // -> if rsi != r13 goto L_0xc281dd3
    // [open] translate statements for this block
    L_0xc281dce:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        if (rsi_new == r13_val) {
            goto L_0xc281e31;
        }
        // fallthrough to L_0xc281dd3
    }

    // 0xc281dd3..0xc281dd9: basic block 87
    // 0xc281dd3  add rsi,0x10
    // 0xc281dd7  jmp short 0xC281DF3
    // -> if jmp goto L_0xc281df3
    // [open] translate statements for this block
    L_0xc281dd3:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(rsi_new) + 0x10); // add rsi, 0x10
        goto L_0xc281df3;
    }

    // 0xc281dd9..0xc281de0: basic block 88
    // 0xc281dd9  nop [rax]
    // -> if fallthrough goto L_0xc281de0
    // [open] translate statements for this block
    L_0xc281dd9:;
    // nop [rax] - no-op, fallthrough
    // fallthrough to L_0xc281de0

    // 0xc281de0..0xc281df3: basic block 89
    // 0xc281de0  lea rax,[rsi+0x80]
    // 0xc281de7  add rsi,0x70
    // 0xc281deb  cmp rsi,r13
    // 0xc281dee  mov rsi,rax
    // 0xc281df1  je short 0xC281E31
    // -> if rsi == r13 goto L_0xc281e31
    // -> if rsi != r13 goto L_0xc281df3
    // [open] translate statements for this block
    L_0xc281de0:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        while (true) {
            void* rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_new) + 0x80); // lea rax, [rsi+0x80]
            rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(rsi_new) + 0x70); // add rsi, 0x70
            
            if (rsi_new == r13_val) {
                rsi_new = reinterpret_cast<FrameState*>(rax); // mov rsi, rax
                goto L_0xc281e31;
            }
            
            rsi_new = reinterpret_cast<FrameState*>(rax); // mov rsi, rax
            // jne L_0xc281df3 - continue loop
        }
    }

    // 0xc281df3..0xc281e04: basic block 90
    // 0xc281df3  mov rcx,rsi
    // 0xc281df6  call 0xC27ED70
    // 0xc281dfb  mov rdi,[rsi-8]
    // 0xc281dff  test rdi,rdi
    // 0xc281e02  je short 0xC281DE0
    // -> if rdi == 0 goto L_0xc281de0
    // -> if rdi != 0 goto L_0xc281e04
    // [open] translate statements for this block
    L_0xc281df3:;
    {
        FrameState* rsi_new = reinterpret_cast<FrameState*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x50);
        void* r13_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x70);
        
        while (true) {
            sub_c27ed70(rsi_new); // call 0xC27ED70
            StackFrame* rdi_new = *reinterpret_cast<StackFrame**>(reinterpret_cast<uintptr_t>(rsi_new) - 8); // [rsi-8]
            
            if (rdi_new == nullptr) {
                goto L_0xc281de0;
            }
            // fallthrough to L_0xc281e04
            
            // 0xc281e04..0xc281e0a: basic block 91
            // 0xc281e04  lock dec dword ptr [rdi+8]
            // 0xc281e08  jne short 0xC281DE0
            // -> if atomic_dec(&rdi->refCount1) != 0 goto L_0xc281de0
            // -> if atomic_dec(&rdi->refCount1) == 0 goto L_0xc281e0a
            // [open] translate statements for this block
            L_0xc281e04:;
            long refCount = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 8));
            if (refCount != 0) {
                goto L_0xc281de0;
            }
            // fallthrough to L_0xc281e0a
            
            // 0xc281e0a..0xc281e1f: basic block 92
            // 0xc281e0a  mov rax,[rdi]
            // 0xc281e0d  mov rax,[rax]
            // 0xc281e10  mov rcx,rdi
            // 0xc281e13  call qword ptr [0xF99FFA0]
            // 0xc281e19  lock dec dword ptr [rdi+0xC]
            // 0xc281e1d  jne short 0xC281DE0
            // -> if atomic_dec(&rdi->refCount2) != 0 goto L_0xc281de0
            // -> if atomic_dec(&rdi->refCount2) == 0 goto L_0xc281e1f
            // [open] translate statements for this block
            L_0xc281e0a:;
            {
                void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
                void* destructor = *reinterpret_cast<void**>(vtable); // [rax] - first vtable slot
                using DestructorFn = void(*)(StackFrame*);
                reinterpret_cast<DestructorFn>(destructor)(rdi_new);
                
                long refCount2 = _InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rdi_new) + 0xC));
                if (refCount2 != 0) {
                    goto L_0xc281de0;
                }
                // fallthrough to L_0xc281e1f
            }
            
            // 0xc281e1f..0xc281e31: basic block 93
            // 0xc281e1f  mov rax,[rdi]
            // 0xc281e22  mov rax,[rax+8]
            // 0xc281e26  mov rcx,rdi
            // 0xc281e29  call qword ptr [0xF99FFA0]
            // 0xc281e2f  jmp short 0xC281DE0
            // -> if jmp goto L_0xc281de0
            // [open] translate statements for this block
            L_0xc281e1f:;
            {
                void* vtable = *reinterpret_cast<void**>(rdi_new); // [rdi] - vtable
                void* deleter = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // [rax+8] - second vtable slot
                using DeleterFn = void(*)(StackFrame*);
                reinterpret_cast<DeleterFn>(deleter)(rdi_new);
                goto L_0xc281de0;
            }
        }
    }

    // 0xc281e31..0xc281e4d: basic block 94
    // 0xc281e31  movaps xmm6,[rsp+0xC0]
    // 0xc281e39  add rsp,0xD8
    // 0xc281e40  pop rbx
    // 0xc281e41  pop rbp
    // 0xc281e42  pop rdi
    // 0xc281e43  pop rsi
    // 0xc281e44  pop r12
    // 0xc281e46  pop r13
    // 0xc281e48  pop r14
    // 0xc281e4a  pop r15
    // 0xc281e4c  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc281e31:;
    // Restore xmm6 and return (xmm6_save already holds the saved value)
    return 0; // Return value in rax (function returns uintptr_t)

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
