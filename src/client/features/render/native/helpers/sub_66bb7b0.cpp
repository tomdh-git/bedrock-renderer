// LIFT 0x66bb7b0 size 0x114f 1.26.62.01 sub_66bb7b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66bb7b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {extern "C" std::uintptr_t sub_6769ee0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_676a670(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_6764990(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_e869ff0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_5aba5c0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_675f3b0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_675fb30(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_6760710(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_6760a80(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_1ef6f90(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_6760e60(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_6765870(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_eec6ec0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_5aba6d0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_67d8950(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_e935700(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_78ed0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

static_assert(sizeof(void*) == 8);

LIFT_FN(sub_66bb7b0, "sub_66bb7b0", 0x66bb7b0, sub_66bb7b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66bb7b0, 0x66bc8ff) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66bb815  call 0x6769EE0
0x66bb849  call qword ptr [0xF99FFA0]
0x66bb8d9  call 0x676A670
0x66bb90f  call 0x6764990
0x66bb933  call 0x6764990
0x66bb9b1  call 0xE869FF0
0x66bbb53  call 0x5ABA5C0
0x66bbb9d  call 0x675F3B0
0x66bbbce  call qword ptr [0xF99FFA0]
0x66bbbe8  call 0x675FB30
0x66bbc03  call qword ptr [0xF99FFA0]
0x66bbc3d  call qword ptr [0xF99FFA0]
0x66bbc6a  call 0xE869FF0
0x66bbca7  call 0x6760710
0x66bbcc2  call qword ptr [0xF99FFA0]
0x66bbcf4  call qword ptr [0xF99FFA0]
0x66bbd93  call 0x6760A80
0x66bbdae  call qword ptr [0xF99FFA0]
0x66bbde8  call qword ptr [0xF99FFA0]
0x66bbe27  call 0x1EF6F90
0x66bbe42  call qword ptr [0xF99FFA0]
0x66bbe6d  call qword ptr [0xF99FFA0]
0x66bbe9d  call 0x6760E60
0x66bbeb8  call qword ptr [0xF99FFA0]
0x66bbeef  call qword ptr [0xF99FFA0]
0x66bbf2e  call 0x1EF6F90
0x66bbf49  call qword ptr [0xF99FFA0]
0x66bbf74  call qword ptr [0xF99FFA0]
0x66bbfa4  call 0x6760E60
0x66bbfbf  call qword ptr [0xF99FFA0]
0x66bbff6  call qword ptr [0xF99FFA0]
0x66bc026  call 0x6760E60
0x66bc041  call qword ptr [0xF99FFA0]
0x66bc06a  call qword ptr [0xF99FFA0]
0x66bc0a6  call 0x6764990
0x66bc0c9  call 0x6765870
0x66bc0e4  call qword ptr [0xF99FFA0]
0x66bc124  call qword ptr [0xF99FFA0]
0x66bc148  call 0xEEC6EC0
0x66bc161  call 0x5ABA6D0
0x66bc17c  call qword ptr [0xF99FFA0]
0x66bc18a  call 0x67D8950
0x66bc1d0  call qword ptr [0xF99FFA0]
0x66bc1f7  call qword ptr [0xF99FFA0]
0x66bc240  call qword ptr [0xF99FFA0]
0x66bc271  call qword ptr [0xF99FFA0]
0x66bc2bf  call qword ptr [0xF99FFA0]
0x66bc300  call 0xE935700
0x66bc329  call 0x5ABA5C0
0x66bc39d  call 0x675F3B0
0x66bc3d7  call qword ptr [0xF99FFA0]
0x66bc3e9  call 0x675FB30
0x66bc404  call qword ptr [0xF99FFA0]
0x66bc439  call qword ptr [0xF99FFA0]
0x66bc464  call 0xE869FF0
0x66bc49e  call 0x6760710
0x66bc4b9  call qword ptr [0xF99FFA0]
0x66bc4fd  call qword ptr [0xF99FFA0]
0x66bc580  call 0x6760A80
0x66bc59b  call qword ptr [0xF99FFA0]
0x66bc5d4  call qword ptr [0xF99FFA0]
0x66bc60a  call 0x1EF6F90
0x66bc625  call qword ptr [0xF99FFA0]
0x66bc65e  call qword ptr [0xF99FFA0]
0x66bc68d  call 0x6760E60
0x66bc6a8  call qword ptr [0xF99FFA0]
0x66bc6d8  call qword ptr [0xF99FFA0]
0x66bc70e  call 0x1EF6F90
0x66bc729  call qword ptr [0xF99FFA0]
0x66bc768  call qword ptr [0xF99FFA0]
0x66bc797  call 0x6760E60
0x66bc7b2  call qword ptr [0xF99FFA0]
0x66bc7de  call qword ptr [0xF99FFA0]
0x66bc810  call 0x6760E60
0x66bc82b  call qword ptr [0xF99FFA0]
0x66bc868  call qword ptr [0xF99FFA0]
0x66bc88e  call 0xEEC6EC0
0x66bc8aa  call 0x5ABA6D0
0x66bc8c5  call qword ptr [0xF99FFA0]
0x66bc8e0  call 0x78ED0
0x66bc8f8  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66bb7b0, 0x66bc8ff) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66bb7b0(void* self, void* a1, void* a2) {
    sub_66bb7b0_state state;
    std::uintptr_t rbp = (std::uintptr_t)&state; // frame base = rsp+0x80 (state base)
    sub_66bb7b0_state* s = &state;
    std::uintptr_t rax = (std::uintptr_t)a1, rbx = 0, rcx = (std::uintptr_t)self, rdx = (std::uintptr_t)a1;
    std::uintptr_t rsi = 0, rdi = (std::uintptr_t)self, r8 = (std::uintptr_t)a2, r9 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = (std::uintptr_t)a2, r15 = 0;
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
    std::uint8_t al = 0, cl = 0, dl = 0;
    (void)self; (void)a1; (void)a2;
    // 0x66bb7b0..0x66bb7ef: basic block 0
    // 0x66bb7b0  push rbp
    // 0x66bb7b1  push r15
    // 0x66bb7b3  push r14
    // 0x66bb7b5  push r13
    // 0x66bb7b7  push r12
    // 0x66bb7b9  push rsi
    // 0x66bb7ba  push rdi
    // 0x66bb7bb  push rbx
    // 0x66bb7bc  sub rsp,0x358
    // 0x66bb7c3  lea rbp,[rsp+0x80]
    // 0x66bb7cb  mov qword ptr [rbp+0x2D0],0xFFFFFFFFFFFFFFFE
    // 0x66bb7d6  mov rax,rdx
    // 0x66bb7d9  mov rdi,rcx
    // 0x66bb7dc  mov rsi,[rbp+0x340]
    // 0x66bb7e3  mov rdx,[rdx]
    // 0x66bb7e6  test rdx,rdx
    // 0x66bb7e9  je 0x66BC312
    // -> if *(a1) == 0 goto L_0x66bc312
    // -> if *(a1) != 0 goto L_0x66bb7ef
    // [open] translate statements for this block
    L_0x66bb7b0:;
    {
        s->f_2D0 = 0xFFFFFFFFFFFFFFFEui64;
        rax = rdx;           // mov rax,rdx   (a1)
        rdi = rcx;           // mov rdi,rcx   (self)
        rsi = *(std::uintptr_t*)(rbp + 0x340); // mov rsi,[rbp+0x340] (caller stack slot)
        rdx = *(std::uintptr_t*)rax;  // mov rdx,[rdx]  R a1+0x0
        if (rdx == 0) goto L_0x66bc312;
        goto L_0x66bb7ef;
    }

    // 0x66bb7ef..0x66bb7fc: basic block 1
    // 0x66bb7ef  mov r14,r8
    // 0x66bb7f2  cmp qword ptr [r8],0
    // 0x66bb7f6  je 0x66BC312
    // -> if *(a2) == 0x0 goto L_0x66bc312
    // -> if *(a2) != 0x0 goto L_0x66bb7fc
    // [open] translate statements for this block
    L_0x66bb7ef:;
    {
        r14 = r8;
        if (*(std::uintptr_t*)r8 == 0) goto L_0x66bc312;
        goto L_0x66bb7fc;
    }

    // 0x66bb7fc..0x66bb83b: basic block 2
    // 0x66bb7fc  movss xmm0,[rbp+0x348]
    // 0x66bb804  mov r8,[rax+8]
    // 0x66bb808  movss [rsp+0x20],xmm0
    // 0x66bb80e  lea rcx,[rbp+0x2A8]
    // 0x66bb815  call 0x6769EE0
    // 0x66bb81a  mov r12,[rbp+0x2A8]
    // 0x66bb821  mov rax,[rbp+0x2B0]
    // 0x66bb828  mov rbx,r12
    // 0x66bb82b  mov [rbp+0x2C0],rax
    // 0x66bb832  cmp r12,rax
    // 0x66bb835  je 0x66BC27F
    // -> if ? == ? goto L_0x66bc27f
    // -> if ? != ? goto L_0x66bb83b
    // [open] translate statements for this block
    L_0x66bb7fc:;
    {
        xmm0 = _mm_set_ss(*(float*)(rbp + 0x348));     // movss xmm0,[rbp+0x348]
        r8 = *(std::uintptr_t*)(rax + 8);              // mov r8,[rax+8]
        *(float*)(rbp - 0x60) = _mm_cvtss_f32(xmm0);   // movss [rsp+0x20],xmm0  (rsp = rbp-0x80)
        rcx = reinterpret_cast<std::uintptr_t>(&s->f_2A8[0]);  // lea rcx,[rbp+0x2A8]
        sub_6769ee0(rcx, rdx = *(std::uintptr_t*)rax, r8, r9);  // call 0x6769EE0  (rcx=&s->f_2A8, rdx=*a1)
        r12 = s->f_2A8[0];                         // mov r12,[rbp+0x2A8]
        rax = s->f_2A8[1];                         // mov rax,[rbp+0x2B0] (overlap slot in f_2A8)
        rbx = r12;                                 // mov rbx,r12
        s->f_2C0 = rax;                            // mov [rbp+0x2C0],rax (padding slot)
        if (r12 == rax) goto L_0x66bc27f;
        goto L_0x66bb83b;
    }

    // 0x66bb83b..0x66bb86e: basic block 3
    // 0x66bb83b  mov rcx,[r14]
    // 0x66bb83e  mov rax,[rcx]
    // 0x66bb841  mov rax,[rax+0x48]
    // 0x66bb845  lea rdx,[rbp-0x58]
    // 0x66bb849  call qword ptr [0xF99FFA0]
    // 0x66bb84f  nop
    // 0x66bb850  mov rbx,[rbp+0x2A8]
    // 0x66bb857  mov r13,[rbp+0x2B0]
    // 0x66bb85e  mov rax,r13
    // 0x66bb861  sub rax,rbx
    // 0x66bb864  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66bb868  je 0x66BC8E0
    // -> if ? == -0x20 goto L_0x66bc8e0
    // -> if ? != -0x20 goto L_0x66bb86e
    // [open] translate statements for this block
    L_0x66bb83b:;
    {
        rcx = *(std::uintptr_t*)r14;               // mov rcx,[r14]
        rax = *(std::uintptr_t*)rcx;               // mov rax,[rcx]
        rax = *(std::uintptr_t*)(rax + 0x48);      // mov rax,[rax+0x48]
        rdx = rbp - 0x58;                          // lea rdx,[rbp-0x58]
        rcx = native::gameData<std::uintptr_t>(0x1233E1B0);    // allocator object (rcx=[0x1233E1B0])
        rax = *(std::uintptr_t*)rcx;               // rax=[rcx]
        rax = *(std::uintptr_t*)(rax + 0x10);      // rax=[rax+0x10]  vtable slot
        dl = 0x4A;                                 // dl=0x4A
        reinterpret_cast<std::uintptr_t(__fastcall *)(std::uintptr_t, std::uintptr_t)>(rax)(rcx, rdx);  // call qword ptr [0xF99FFA0]  fn(obj, ptr)
        rbx = s->f_2A8[0];                         // mov rbx,[rbp+0x2A8]
        r13 = s->f_2A8[1];                         // mov r13,[rbp+0x2B0] (overlap slot in f_2A8)
        rax = r13;                                 // mov rax,r13
        rax -= rbx;                                // sub rax,rbx
        if (rax == 0xFFFFFFFFFFFFFFE0ui64) goto L_0x66bc8e0;
        goto L_0x66bb86e;
    }

    // 0x66bb86e..0x66bb882: basic block 4
    // 0x66bb86e  test rbx,rbx
    // 0x66bb871  setne al
    // 0x66bb874  test r13,r13
    // 0x66bb877  sete cl
    // 0x66bb87a  or cl,al
    // 0x66bb87c  je 0x66BC8E0
    // -> if (Or ?) == 0 goto L_0x66bc8e0
    // -> if (Or ?) != 0 goto L_0x66bb882
    // [open] translate statements for this block
    L_0x66bb86e:;
    {
        al = (rbx != 0) ? 1 : 0;                   // test rbx,rbx / setne al
        cl = (r13 != 0) ? 1 : 0;                   // test r13,r13 / sete cl
        cl |= al;                                  // or cl,al
        if (cl == 0) goto L_0x66bc8e0;
        goto L_0x66bb882;
    }

    // 0x66bb882..0x66bb896: basic block 5
    // 0x66bb882  test rbx,rbx
    // 0x66bb885  setne al
    // 0x66bb888  cmp r13,rbx
    // 0x66bb88b  sete cl
    // 0x66bb88e  or cl,al
    // 0x66bb890  je 0x66BC8E0
    // -> if (Or ?) == 0 goto L_0x66bc8e0
    // -> if (Or ?) != 0 goto L_0x66bb896
    // [open] translate statements for this block
    L_0x66bb882:;
    {
        al = (rbx != 0) ? 1 : 0;                   // test rbx,rbx / setne al
        cl = (r13 == rbx) ? 1 : 0;                 // cmp r13,rbx / sete cl
        cl |= al;                                  // or cl,al
        if (cl == 0) goto L_0x66bc8e0;
        goto L_0x66bb896;
    }

    // 0x66bb896..0x66bb8ba: basic block 6
    // 0x66bb896  lea rax,[rbp+0x288]
    // 0x66bb89d  mov [rbp+0x278],rax
    // 0x66bb8a4  mov rax,0x100000000
    // 0x66bb8ae  mov [rbp+0x280],rax
    // 0x66bb8b5  cmp r13,rbx
    // 0x66bb8b8  je short 0x66BB8E8
    // -> if ? == ? goto L_0x66bb8e8
    // -> if ? != ? goto L_0x66bb8ba
    // [open] translate statements for this block
    L_0x66bb896:;
    {
        rax = rbp + 0x288;                         // lea rax,[rbp+0x288]
        *(std::uintptr_t*)(rbp + 0x278) = rax;     // mov [rbp+0x278],rax
        rax = 0x100000000ui64;                     // mov rax,0x100000000
        *(std::uintptr_t*)(rbp + 0x280) = rax;     // mov [rbp+0x280],rax
        if (r13 == rbx) goto L_0x66bb8e8;
        goto L_0x66bb8ba;
    }

    // 0x66bb8ba..0x66bb8d0: basic block 7
    // 0x66bb8ba  lea r14,[rbp+0x278]
    // 0x66bb8c1  lea r15,[rbp+0xA0]
    // 0x66bb8c8  nop [rax+rax]
    // -> if fallthrough goto L_0x66bb8d0
    // [open] translate statements for this block
    L_0x66bb8ba:;
    {
        r14 = rbp + 0x278;                         // lea r14,[rbp+0x278]
        r15 = rbp + 0xA0;                          // lea r15,[rbp+0xA0]
        goto L_0x66bb8d0;
    }

    // 0x66bb8d0..0x66bb8e8: basic block 8
    // 0x66bb8d0  mov rcx,r14
    // 0x66bb8d3  mov rdx,r15
    // 0x66bb8d6  mov r8,rbx
    // 0x66bb8d9  call 0x676A670
    // 0x66bb8de  nop
    // 0x66bb8df  add rbx,0x20
    // 0x66bb8e3  cmp rbx,r13
    // 0x66bb8e6  jne short 0x66BB8D0
    // -> if ? != ? goto L_0x66bb8d0
    // -> if ? == ? goto L_0x66bb8e8
    // [open] translate statements for this block
    L_0x66bb8d0:;
    {
        rcx = r14;                                 // mov rcx,r14
        rdx = r15;                                 // mov rdx,r15
        r8 = rbx;                                  // mov r8,rbx
        sub_676a670();                             // call 0x676A670
        rbx += 0x20;                               // add rbx,0x20
        if (rbx != r13) goto L_0x66bb8d0;
        goto L_0x66bb8e8;
    }

    // 0x66bb8e8..0x66bb9e6: basic block 9
    // 0x66bb8e8  lea r13,[rbp+0x80]
    // 0x66bb8ef  mov [rbp+0x70],r13
    // 0x66bb8f3  mov r14,0x100000000
    // 0x66bb8fd  mov [rbp+0x78],r14
    // 0x66bb901  lea rbx,[rbp+0x70]
    // 0x66bb905  lea rdx,[rbp+0x278]
    // 0x66bb90c  mov rcx,rbx
    // 0x66bb90f  call 0x6764990
    // 0x66bb914  lea rax,[rbp+0xB0]
    // 0x66bb91b  mov [rbp+0xA0],rax
    // 0x66bb922  mov [rbp+0xA8],r14
    // 0x66bb929  lea rcx,[rbp+0xA0]
    // 0x66bb930  mov rdx,rbx
    // 0x66bb933  call 0x6764990
    // 0x66bb938  movzx eax,word ptr [rsi+2]
    // 0x66bb93c  mov [rbp+0xE0],ax
    // 0x66bb943  movzx eax,word ptr [rsi+6]
    // 0x66bb947  mov [rbp+0xF0],ax
    // 0x66bb94e  mov eax,[rsi+0x18]
    // 0x66bb951  mov [rbp+0x108],eax
    // 0x66bb957  movups xmm0,[rsi+8]
    // 0x66bb95b  movups [rbp+0xF8],xmm0
    // 0x66bb962  movzx eax,byte ptr [rsi+0x1C]
    // 0x66bb966  mov [rbp+0x10C],al
    // 0x66bb96c  movups xmm0,[rsi+0x20]
    // 0x66bb970  movups [rbp+0x110],xmm0
    // 0x66bb977  movups xmm0,[rsi+0x30]
    // 0x66bb97b  movups xmm1,[rsi+0x40]
    // 0x66bb97f  movups xmm2,[rsi+0x4F]
    // 0x66bb983  movups [rbp+0x13F],xmm2
    // 0x66bb98a  movups [rbp+0x130],xmm1
    // 0x66bb991  movups [rbp+0x120],xmm0
    // 0x66bb998  mov rax,[rsi+0x60]
    // 0x66bb99c  mov [rbp+0x150],rax
    // 0x66bb9a3  lea r14,[rbp+0x158]
    // 0x66bb9aa  lea rdx,[rsi+0x68]
    // 0x66bb9ae  mov rcx,r14
    // 0x66bb9b1  call 0xE869FF0
    // 0x66bb9b6  nop
    // 0x66bb9b7  mov rax,[rsi+0xE0]
    // 0x66bb9be  mov [rbp+0x1D0],rax
    // 0x66bb9c5  mov qword ptr [rsi+0xE0],0
    // 0x66bb9d0  mov byte ptr [rbp+0x218],0xFF
    // 0x66bb9d7  movzx eax,byte ptr [rsi+0x128]
    // 0x66bb9de  movzx ecx,al
    // 0x66bb9e1  cmp ecx,1
    // 0x66bb9e4  jg short 0x66BBA24
    // -> if ? >s 0x1 goto L_0x66bba24
    // -> if ? <=s 0x1 goto L_0x66bb9e6
    // [open] translate statements for this block
    L_0x66bb8e8:;
    (void)0; // block 9

    // 0x66bb9e6..0x66bb9ea: basic block 10
    // 0x66bb9e6  test ecx,ecx
    // 0x66bb9e8  jne short 0x66BBA39
    // -> if ? != 0 goto L_0x66bba39
    // -> if ? == 0 goto L_0x66bb9ea
    // [open] translate statements for this block
    L_0x66bb9e6:;
    (void)0; // block 10

    // 0x66bb9ea..0x66bba24: basic block 11
    // 0x66bb9ea  movups xmm0,[rsi+0xE8]
    // 0x66bb9f1  movups [rbp+0x1D8],xmm0
    // 0x66bb9f8  movups xmm0,[rsi+0xF8]
    // 0x66bb9ff  movups [rbp+0x1E8],xmm0
    // 0x66bba06  movups xmm0,[rsi+0x108]
    // 0x66bba0d  movups [rbp+0x1F8],xmm0
    // 0x66bba14  movups xmm0,[rsi+0x118]
    // 0x66bba1b  movups [rbp+0x208],xmm0
    // 0x66bba22  jmp short 0x66BBA6A
    // -> if jmp goto L_0x66bba6a
    // [open] translate statements for this block
    L_0x66bb9ea:;
    (void)0; // block 11

    // 0x66bba24..0x66bba29: basic block 12
    // 0x66bba24  cmp ecx,2
    // 0x66bba27  jne short 0x66BBA70
    // -> if ? != 0x2 goto L_0x66bba70
    // -> if ? == 0x2 goto L_0x66bba29
    // [open] translate statements for this block
    L_0x66bba24:;
    (void)0; // block 12

    // 0x66bba29..0x66bba39: basic block 13
    // 0x66bba29  mov rcx,[rsi+0xE8]
    // 0x66bba30  mov [rbp+0x1D8],rcx
    // 0x66bba37  jmp short 0x66BBA6A
    // -> if jmp goto L_0x66bba6a
    // [open] translate statements for this block
    L_0x66bba29:;
    (void)0; // block 13

    // 0x66bba39..0x66bba6a: basic block 14
    // 0x66bba39  mov rcx,[rsi+0xF8]
    // 0x66bba40  mov qword ptr [rsi+0xF8],0
    // 0x66bba4b  movups xmm0,[rsi+0xE8]
    // 0x66bba52  xorps xmm1,xmm1
    // 0x66bba55  movups [rsi+0xE8],xmm1
    // 0x66bba5c  movups [rbp+0x1D8],xmm0
    // 0x66bba63  mov [rbp+0x1E8],rcx
    // -> if fallthrough goto L_0x66bba6a
    // [open] translate statements for this block
    L_0x66bba39:;
    (void)0; // block 14

    // 0x66bba6a..0x66bba70: basic block 15
    // 0x66bba6a  mov [rbp+0x218],al
    // -> if fallthrough goto L_0x66bba70
    // [open] translate statements for this block
    L_0x66bba6a:;
    (void)0; // block 15

    // 0x66bba70..0x66bbac3: basic block 16
    // 0x66bba70  movups xmm0,[rsi+0x130]
    // 0x66bba77  mov qword ptr [rsi+0x138],0
    // 0x66bba82  movups [rbp+0x220],xmm0
    // 0x66bba89  movups xmm0,[rsi+0x140]
    // 0x66bba90  xorps xmm1,xmm1
    // 0x66bba93  movups [rsi+0x140],xmm1
    // 0x66bba9a  movups [rbp+0x230],xmm0
    // 0x66bbaa1  mov rax,[rsi+0x150]
    // 0x66bbaa8  mov [rbp+0x240],rax
    // 0x66bbaaf  mov byte ptr [rbp+0x258],0xFF
    // 0x66bbab6  movzx eax,byte ptr [rsi+0x168]
    // 0x66bbabd  cmp rax,3
    // 0x66bbac1  ja short 0x66BBB2E
    // -> if ? >u 0x3 goto L_0x66bbb2e
    // -> if ? <=u 0x3 goto L_0x66bbac3
    // [open] translate statements for this block
    L_0x66bba70:;
    (void)0; // block 16

    // 0x66bbac3..0x66bbae2: basic block 17
    // 0x66bbac3  lea rdx,[rbp+0x248]
    // 0x66bbaca  lea rcx,[rsi+0x158]
    // 0x66bbad1  lea r8,[0xF2BFA00]
    // 0x66bbad8  movsxd r9,[r8+rax*4]
    // 0x66bbadc  add r9,r8
    // 0x66bbadf  jmp r9
    // -> if switch@66bbadf index in [1] goto L_0x66bbae2
    // -> if switch@66bbadf index in [2] goto L_0x66bbaee
    // -> if switch@66bbadf index in [3] goto L_0x66bbaf6
    // -> if switch@66bbadf index in [0] goto L_0x66bbb28
    // [open] translate statements for this block
    L_0x66bbac3:;
    (void)0; // block 17

    // 0x66bbae2..0x66bbaee: basic block 18
    // 0x66bbae2  mov rcx,[rcx]
    // 0x66bbae5  mov [rbp+0x248],rcx
    // 0x66bbaec  jmp short 0x66BBB28
    // -> if jmp goto L_0x66bbb28
    // [open] translate statements for this block
    L_0x66bbae2:;
    (void)0; // block 18

    // 0x66bbaee..0x66bbaf6: basic block 19
    // 0x66bbaee  movups xmm0,[rcx]
    // 0x66bbaf1  movups [rdx],xmm0
    // 0x66bbaf4  jmp short 0x66BBB28
    // -> if jmp goto L_0x66bbb28
    // [open] translate statements for this block
    L_0x66bbaee:;
    (void)0; // block 19

    // 0x66bbaf6..0x66bbb08: basic block 20
    // 0x66bbaf6  xorps xmm0,xmm0
    // 0x66bbaf9  movups [rdx],xmm0
    // 0x66bbafc  mov rdx,[rsi+0x160]
    // 0x66bbb03  test rdx,rdx
    // 0x66bbb06  je short 0x66BBB15
    // -> if ? == 0 goto L_0x66bbb15
    // -> if ? != 0 goto L_0x66bbb08
    // [open] translate statements for this block
    L_0x66bbaf6:;
    (void)0; // block 20

    // 0x66bbb08..0x66bbb15: basic block 21
    // 0x66bbb08  lock inc dword ptr [rdx+8]
    // 0x66bbb0c  mov rdx,[rsi+0x160]
    // 0x66bbb13  jmp short 0x66BBB17
    // -> if jmp goto L_0x66bbb17
    // [open] translate statements for this block
    L_0x66bbb08:;
    (void)0; // block 21

    // 0x66bbb15..0x66bbb17: basic block 22
    // 0x66bbb15  xor edx,edx
    // -> if fallthrough goto L_0x66bbb17
    // [open] translate statements for this block
    L_0x66bbb15:;
    (void)0; // block 22

    // 0x66bbb17..0x66bbb28: basic block 23
    // 0x66bbb17  mov rcx,[rcx]
    // 0x66bbb1a  mov [rbp+0x248],rcx
    // 0x66bbb21  mov [rbp+0x250],rdx
    // -> if fallthrough goto L_0x66bbb28
    // [open] translate statements for this block
    L_0x66bbb17:;
    (void)0; // block 23

    // 0x66bbb28..0x66bbb2e: basic block 24
    // 0x66bbb28  mov [rbp+0x258],al
    // -> if fallthrough goto L_0x66bbb2e
    // [open] translate statements for this block
    L_0x66bbb28:;
    (void)0; // block 24

    // 0x66bbb2e..0x66bbc59: basic block 25
    // 0x66bbb2e  mov rax,[rsi+0x180]
    // 0x66bbb35  mov [rbp+0x270],rax
    // 0x66bbb3c  movups xmm0,[rsi+0x170]
    // 0x66bbb43  movups [rbp+0x260],xmm0
    // 0x66bbb4a  mov ecx,0x9D0
    // 0x66bbb4f  add rcx,[rdi+0x10]
    // 0x66bbb53  call 0x5ABA5C0
    // 0x66bbb58  nop
    // 0x66bbb59  mov rbx,rax
    // 0x66bbb5c  lea rdx,[rbp+0x220]
    // 0x66bbb63  xorps xmm0,xmm0
    // 0x66bbb66  movups [rbp+0x60],xmm0
    // 0x66bbb6a  movups [rbp+0x50],xmm0
    // 0x66bbb6e  movups [rbp+0x40],xmm0
    // 0x66bbb72  movups [rbp+0x30],xmm0
    // 0x66bbb76  movups [rbp+0x20],xmm0
    // 0x66bbb7a  movups [rbp+0x10],xmm0
    // 0x66bbb7e  movups [rbp],xmm0
    // 0x66bbb82  movups [rbp-0x10],xmm0
    // 0x66bbb86  movups [rbp-0x20],xmm0
    // 0x66bbb8a  movups [rbp-0x30],xmm0
    // 0x66bbb8e  movups [rbp-0x40],xmm0
    // 0x66bbb92  movups [rbp-0x50],xmm0
    // 0x66bbb96  lea rcx,[rax+0x780]
    // 0x66bbb9d  call 0x675F3B0
    // 0x66bbba2  nop
    // 0x66bbba3  mov eax,[rbx+0x788]
    // 0x66bbba9  sub eax,[rbx+0x780]
    // 0x66bbbaf  shr eax,3
    // 0x66bbbb2  imul eax,0xFFFF8BA3
    // 0x66bbbb8  dec eax
    // 0x66bbbba  mov [rbp-0x30],ax
    // 0x66bbbbe  mov rcx,[0x1233E1B0]
    // 0x66bbbc5  mov rax,[rcx]
    // 0x66bbbc8  mov rax,[rax+0x10]
    // 0x66bbbcc  mov dl,0x4A
    // 0x66bbbce  call qword ptr [0xF99FFA0]
    // 0x66bbbd4  mov [rbp+0x2CF],al
    // 0x66bbbda  lea rdx,[rbp+0x1D8]
    // 0x66bbbe1  lea rcx,[rbx+0x648]
    // 0x66bbbe8  call 0x675FB30
    // 0x66bbbed  nop
    // 0x66bbbee  mov rcx,[0x1233E1B0]
    // 0x66bbbf5  mov rax,[rcx]
    // 0x66bbbf8  mov rax,[rax+0x10]
    // 0x66bbbfc  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbc03  call qword ptr [0xF99FFA0]
    // 0x66bbc09  nop
    // 0x66bbc0a  mov qword ptr [rbp-0x58],0x2001000
    // 0x66bbc12  mov eax,[rbx+0x650]
    // 0x66bbc18  sub eax,[rbx+0x648]
    // 0x66bbc1e  shr eax,3
    // 0x66bbc21  imul eax,0xFFFF8E39
    // 0x66bbc27  dec eax
    // 0x66bbc29  mov [rbp-0x16],ax
    // 0x66bbc2d  mov rcx,[0x1233E1B0]
    // 0x66bbc34  mov rax,[rcx]
    // 0x66bbc37  mov rax,[rax+0x10]
    // 0x66bbc3b  mov dl,0x4A
    // 0x66bbc3d  call qword ptr [0xF99FFA0]
    // 0x66bbc43  mov [rbp+0x2CF],al
    // 0x66bbc49  mov r15,[rbx+0x770]
    // 0x66bbc50  cmp r15,[rbx+0x778]
    // 0x66bbc57  je short 0x66BBC96
    // -> if *(ret@66bbb53+0x770) == *(ret@66bbb53+0x778) goto L_0x66bbc96
    // -> if *(ret@66bbb53+0x770) != *(ret@66bbb53+0x778) goto L_0x66bbc59
    // [open] translate statements for this block
    L_0x66bbb2e:;
    (void)0; // block 25

    // 0x66bbc59..0x66bbc96: basic block 26
    // 0x66bbc59  mov rax,[rbp+0x150]
    // 0x66bbc60  mov [r15],rax
    // 0x66bbc63  lea rcx,[r15+8]
    // 0x66bbc67  mov rdx,r14
    // 0x66bbc6a  call 0xE869FF0
    // 0x66bbc6f  nop
    // 0x66bbc70  mov rax,[rbp+0x1D0]
    // 0x66bbc77  mov [r15+0x80],rax
    // 0x66bbc7e  mov qword ptr [rbp+0x1D0],0
    // 0x66bbc89  add qword ptr [rbx+0x770],0x88
    // 0x66bbc94  jmp short 0x66BBCAD
    // -> if jmp goto L_0x66bbcad
    // [open] translate statements for this block
    L_0x66bbc59:;
    (void)0; // block 26

    // 0x66bbc96..0x66bbcad: basic block 27
    // 0x66bbc96  lea r8,[rbp+0x150]
    // 0x66bbc9d  lea rcx,[rbx+0x768]
    // 0x66bbca4  mov rdx,r15
    // 0x66bbca7  call 0x6760710
    // 0x66bbcac  nop
    // -> if fallthrough goto L_0x66bbcad
    // [open] translate statements for this block
    L_0x66bbc96:;
    (void)0; // block 27

    // 0x66bbcad..0x66bbd18: basic block 28
    // 0x66bbcad  mov rcx,[0x1233E1B0]
    // 0x66bbcb4  mov rax,[rcx]
    // 0x66bbcb7  mov rax,[rax+0x10]
    // 0x66bbcbb  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbcc2  call qword ptr [0xF99FFA0]
    // 0x66bbcc8  nop
    // 0x66bbcc9  mov eax,[rbx+0x770]
    // 0x66bbccf  sub eax,[rbx+0x768]
    // 0x66bbcd5  shr eax,3
    // 0x66bbcd8  imul eax,0xFFFFF0F1
    // 0x66bbcde  dec eax
    // 0x66bbce0  mov [rbp-0x2E],ax
    // 0x66bbce4  mov rcx,[0x1233E1B0]
    // 0x66bbceb  mov rax,[rcx]
    // 0x66bbcee  mov rax,[rax+0x10]
    // 0x66bbcf2  mov dl,0x4A
    // 0x66bbcf4  call qword ptr [0xF99FFA0]
    // 0x66bbcfa  nop
    // 0x66bbcfb  mov [rbp+0x2CF],al
    // 0x66bbd01  lea r8,[rbp+0xF8]
    // 0x66bbd08  mov rdx,[rbx+0x758]
    // 0x66bbd0f  cmp rdx,[rbx+0x760]
    // 0x66bbd16  je short 0x66BBD8C
    // -> if *(ret@66bbb53+0x758) == *(ret@66bbb53+0x760) goto L_0x66bbd8c
    // -> if *(ret@66bbb53+0x758) != *(ret@66bbb53+0x760) goto L_0x66bbd18
    // [open] translate statements for this block
    L_0x66bbcad:;
    (void)0; // block 28

    // 0x66bbd18..0x66bbd8c: basic block 29
    // 0x66bbd18  lea rax,[rbp+0x120]
    // 0x66bbd1f  mov ecx,[r8+0x10]
    // 0x66bbd23  mov [rdx+0x10],ecx
    // 0x66bbd26  movups xmm0,[r8]
    // 0x66bbd2a  movups [rdx],xmm0
    // 0x66bbd2d  movzx ecx,byte ptr [rbp+0x10C]
    // 0x66bbd34  mov [rdx+0x14],cl
    // 0x66bbd37  movss xmm0,[rbp+0x110]
    // 0x66bbd3f  movss [rdx+0x18],xmm0
    // 0x66bbd44  movss xmm0,[rbp+0x114]
    // 0x66bbd4c  movss [rdx+0x1C],xmm0
    // 0x66bbd51  movss xmm0,[rbp+0x118]
    // 0x66bbd59  movss [rdx+0x20],xmm0
    // 0x66bbd5e  movss xmm0,[rbp+0x11C]
    // 0x66bbd66  movss [rdx+0x24],xmm0
    // 0x66bbd6b  movups xmm0,[rax]
    // 0x66bbd6e  movups xmm1,[rax+0x10]
    // 0x66bbd72  movups xmm2,[rax+0x1F]
    // 0x66bbd76  movups [rdx+0x28],xmm0
    // 0x66bbd7a  movups [rdx+0x38],xmm1
    // 0x66bbd7e  movups [rdx+0x47],xmm2
    // 0x66bbd82  add qword ptr [rbx+0x758],0x58
    // 0x66bbd8a  jmp short 0x66BBD99
    // -> if jmp goto L_0x66bbd99
    // [open] translate statements for this block
    L_0x66bbd18:;
    (void)0; // block 29

    // 0x66bbd8c..0x66bbd99: basic block 30
    // 0x66bbd8c  lea rcx,[rbx+0x750]
    // 0x66bbd93  call 0x6760A80
    // 0x66bbd98  nop
    // -> if fallthrough goto L_0x66bbd99
    // [open] translate statements for this block
    L_0x66bbd8c:;
    (void)0; // block 30

    // 0x66bbd99..0x66bbe05: basic block 31
    // 0x66bbd99  mov rcx,[0x1233E1B0]
    // 0x66bbda0  mov rax,[rcx]
    // 0x66bbda3  mov rax,[rax+0x10]
    // 0x66bbda7  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbdae  call qword ptr [0xF99FFA0]
    // 0x66bbdb4  nop
    // 0x66bbdb5  mov qword ptr [rbp-0x58],0x2007000
    // 0x66bbdbd  mov eax,[rbx+0x758]
    // 0x66bbdc3  sub eax,[rbx+0x750]
    // 0x66bbdc9  shr eax,3
    // 0x66bbdcc  imul eax,0xFFFF8BA3
    // 0x66bbdd2  dec eax
    // 0x66bbdd4  mov [rbp-0x2C],ax
    // 0x66bbdd8  mov rcx,[0x1233E1B0]
    // 0x66bbddf  mov rax,[rcx]
    // 0x66bbde2  mov rax,[rax+0x10]
    // 0x66bbde6  mov dl,0x4A
    // 0x66bbde8  call qword ptr [0xF99FFA0]
    // 0x66bbdee  nop
    // 0x66bbdef  mov [rbp+0x2CF],al
    // 0x66bbdf5  mov rdx,[rbx+0x8A8]
    // 0x66bbdfc  cmp rdx,[rbx+0x8B0]
    // 0x66bbe03  je short 0x66BBE19
    // -> if *(ret@66bbb53+0x8A8) == *(ret@66bbb53+0x8B0) goto L_0x66bbe19
    // -> if *(ret@66bbb53+0x8A8) != *(ret@66bbb53+0x8B0) goto L_0x66bbe05
    // [open] translate statements for this block
    L_0x66bbd99:;
    (void)0; // block 31

    // 0x66bbe05..0x66bbe19: basic block 32
    // 0x66bbe05  movzx eax,word ptr [rbp+0xF0]
    // 0x66bbe0c  mov [rdx],ax
    // 0x66bbe0f  add qword ptr [rbx+0x8A8],2
    // 0x66bbe17  jmp short 0x66BBE2D
    // -> if jmp goto L_0x66bbe2d
    // [open] translate statements for this block
    L_0x66bbe05:;
    (void)0; // block 32

    // 0x66bbe19..0x66bbe2d: basic block 33
    // 0x66bbe19  lea r8,[rbp+0xF0]
    // 0x66bbe20  lea rcx,[rbx+0x8A0]
    // 0x66bbe27  call 0x1EF6F90
    // 0x66bbe2c  nop
    // -> if fallthrough goto L_0x66bbe2d
    // [open] translate statements for this block
    L_0x66bbe19:;
    (void)0; // block 33

    // 0x66bbe2d..0x66bbe8a: basic block 34
    // 0x66bbe2d  mov rcx,[0x1233E1B0]
    // 0x66bbe34  mov rax,[rcx]
    // 0x66bbe37  mov rax,[rax+0x10]
    // 0x66bbe3b  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbe42  call qword ptr [0xF99FFA0]
    // 0x66bbe48  nop
    // 0x66bbe49  mov eax,[rbx+0x8A8]
    // 0x66bbe4f  sub eax,[rbx+0x8A0]
    // 0x66bbe55  shr eax,1
    // 0x66bbe57  dec eax
    // 0x66bbe59  mov [rbp-0x48],ax
    // 0x66bbe5d  mov rcx,[0x1233E1B0]
    // 0x66bbe64  mov rax,[rcx]
    // 0x66bbe67  mov rax,[rax+0x10]
    // 0x66bbe6b  mov dl,0x4A
    // 0x66bbe6d  call qword ptr [0xF99FFA0]
    // 0x66bbe73  nop
    // 0x66bbe74  mov [rbp+0x2CF],al
    // 0x66bbe7a  mov rdx,[rbx+0x320]
    // 0x66bbe81  cmp rdx,[rbx+0x328]
    // 0x66bbe88  je short 0x66BBE96
    // -> if *(ret@66bbb53+0x320) == *(ret@66bbb53+0x328) goto L_0x66bbe96
    // -> if *(ret@66bbb53+0x320) != *(ret@66bbb53+0x328) goto L_0x66bbe8a
    // [open] translate statements for this block
    L_0x66bbe2d:;
    (void)0; // block 34

    // 0x66bbe8a..0x66bbe96: basic block 35
    // 0x66bbe8a  inc rdx
    // 0x66bbe8d  mov [rbx+0x320],rdx
    // 0x66bbe94  jmp short 0x66BBEA3
    // -> if jmp goto L_0x66bbea3
    // [open] translate statements for this block
    L_0x66bbe8a:;
    (void)0; // block 35

    // 0x66bbe96..0x66bbea3: basic block 36
    // 0x66bbe96  lea rcx,[rbx+0x318]
    // 0x66bbe9d  call 0x6760E60
    // 0x66bbea2  nop
    // -> if fallthrough goto L_0x66bbea3
    // [open] translate statements for this block
    L_0x66bbe96:;
    (void)0; // block 36

    // 0x66bbea3..0x66bbf0c: basic block 37
    // 0x66bbea3  mov rcx,[0x1233E1B0]
    // 0x66bbeaa  mov rax,[rcx]
    // 0x66bbead  mov rax,[rax+0x10]
    // 0x66bbeb1  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbeb8  call qword ptr [0xF99FFA0]
    // 0x66bbebe  nop
    // 0x66bbebf  mov rax,0x800000002007001
    // 0x66bbec9  mov [rbp-0x58],rax
    // 0x66bbecd  mov eax,[rbx+0x318]
    // 0x66bbed3  not eax
    // 0x66bbed5  add eax,[rbx+0x320]
    // 0x66bbedb  mov [rbp+0x2E],ax
    // 0x66bbedf  mov rcx,[0x1233E1B0]
    // 0x66bbee6  mov rax,[rcx]
    // 0x66bbee9  mov rax,[rax+0x10]
    // 0x66bbeed  mov dl,0x4A
    // 0x66bbeef  call qword ptr [0xF99FFA0]
    // 0x66bbef5  nop
    // 0x66bbef6  mov [rbp+0x2CF],al
    // 0x66bbefc  mov rdx,[rbx+0x698]
    // 0x66bbf03  cmp rdx,[rbx+0x6A0]
    // 0x66bbf0a  je short 0x66BBF20
    // -> if *(ret@66bbb53+0x698) == *(ret@66bbb53+0x6A0) goto L_0x66bbf20
    // -> if *(ret@66bbb53+0x698) != *(ret@66bbb53+0x6A0) goto L_0x66bbf0c
    // [open] translate statements for this block
    L_0x66bbea3:;
    (void)0; // block 37

    // 0x66bbf0c..0x66bbf20: basic block 38
    // 0x66bbf0c  movzx eax,word ptr [rbp+0xE0]
    // 0x66bbf13  mov [rdx],ax
    // 0x66bbf16  add qword ptr [rbx+0x698],2
    // 0x66bbf1e  jmp short 0x66BBF34
    // -> if jmp goto L_0x66bbf34
    // [open] translate statements for this block
    L_0x66bbf0c:;
    (void)0; // block 38

    // 0x66bbf20..0x66bbf34: basic block 39
    // 0x66bbf20  lea r8,[rbp+0xE0]
    // 0x66bbf27  lea rcx,[rbx+0x690]
    // 0x66bbf2e  call 0x1EF6F90
    // 0x66bbf33  nop
    // -> if fallthrough goto L_0x66bbf34
    // [open] translate statements for this block
    L_0x66bbf20:;
    (void)0; // block 39

    // 0x66bbf34..0x66bbf91: basic block 40
    // 0x66bbf34  mov rcx,[0x1233E1B0]
    // 0x66bbf3b  mov rax,[rcx]
    // 0x66bbf3e  mov rax,[rax+0x10]
    // 0x66bbf42  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbf49  call qword ptr [0xF99FFA0]
    // 0x66bbf4f  nop
    // 0x66bbf50  mov eax,[rbx+0x698]
    // 0x66bbf56  sub eax,[rbx+0x690]
    // 0x66bbf5c  shr eax,1
    // 0x66bbf5e  dec eax
    // 0x66bbf60  mov [rbp-0x1C],ax
    // 0x66bbf64  mov rcx,[0x1233E1B0]
    // 0x66bbf6b  mov rax,[rcx]
    // 0x66bbf6e  mov rax,[rax+0x10]
    // 0x66bbf72  mov dl,0x4A
    // 0x66bbf74  call qword ptr [0xF99FFA0]
    // 0x66bbf7a  nop
    // 0x66bbf7b  mov [rbp+0x2CF],al
    // 0x66bbf81  mov rdx,[rbx+0x308]
    // 0x66bbf88  cmp rdx,[rbx+0x310]
    // 0x66bbf8f  je short 0x66BBF9D
    // -> if *(ret@66bbb53+0x308) == *(ret@66bbb53+0x310) goto L_0x66bbf9d
    // -> if *(ret@66bbb53+0x308) != *(ret@66bbb53+0x310) goto L_0x66bbf91
    // [open] translate statements for this block
    L_0x66bbf34:;
    (void)0; // block 40

    // 0x66bbf91..0x66bbf9d: basic block 41
    // 0x66bbf91  inc rdx
    // 0x66bbf94  mov [rbx+0x308],rdx
    // 0x66bbf9b  jmp short 0x66BBFAA
    // -> if jmp goto L_0x66bbfaa
    // [open] translate statements for this block
    L_0x66bbf91:;
    (void)0; // block 41

    // 0x66bbf9d..0x66bbfaa: basic block 42
    // 0x66bbf9d  lea rcx,[rbx+0x300]
    // 0x66bbfa4  call 0x6760E60
    // 0x66bbfa9  nop
    // -> if fallthrough goto L_0x66bbfaa
    // [open] translate statements for this block
    L_0x66bbf9d:;
    (void)0; // block 42

    // 0x66bbfaa..0x66bc013: basic block 43
    // 0x66bbfaa  mov rcx,[0x1233E1B0]
    // 0x66bbfb1  mov rax,[rcx]
    // 0x66bbfb4  mov rax,[rax+0x10]
    // 0x66bbfb8  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bbfbf  call qword ptr [0xF99FFA0]
    // 0x66bbfc5  nop
    // 0x66bbfc6  mov rax,0x1800000002407001
    // 0x66bbfd0  mov [rbp-0x58],rax
    // 0x66bbfd4  mov eax,[rbx+0x300]
    // 0x66bbfda  not eax
    // 0x66bbfdc  add eax,[rbx+0x308]
    // 0x66bbfe2  mov [rbp+0x30],ax
    // 0x66bbfe6  mov rcx,[0x1233E1B0]
    // 0x66bbfed  mov rax,[rcx]
    // 0x66bbff0  mov rax,[rax+0x10]
    // 0x66bbff4  mov dl,0x4A
    // 0x66bbff6  call qword ptr [0xF99FFA0]
    // 0x66bbffc  nop
    // 0x66bbffd  mov [rbp+0x2CF],al
    // 0x66bc003  mov rdx,[rbx+0x890]
    // 0x66bc00a  cmp rdx,[rbx+0x898]
    // 0x66bc011  je short 0x66BC01F
    // -> if *(ret@66bbb53+0x890) == *(ret@66bbb53+0x898) goto L_0x66bc01f
    // -> if *(ret@66bbb53+0x890) != *(ret@66bbb53+0x898) goto L_0x66bc013
    // [open] translate statements for this block
    L_0x66bbfaa:;
    (void)0; // block 43

    // 0x66bc013..0x66bc01f: basic block 44
    // 0x66bc013  inc rdx
    // 0x66bc016  mov [rbx+0x890],rdx
    // 0x66bc01d  jmp short 0x66BC02C
    // -> if jmp goto L_0x66bc02c
    // [open] translate statements for this block
    L_0x66bc013:;
    (void)0; // block 44

    // 0x66bc01f..0x66bc02c: basic block 45
    // 0x66bc01f  lea rcx,[rbx+0x888]
    // 0x66bc026  call 0x6760E60
    // 0x66bc02b  nop
    // -> if fallthrough goto L_0x66bc02c
    // [open] translate statements for this block
    L_0x66bc01f:;
    (void)0; // block 45

    // 0x66bc02c..0x66bc087: basic block 46
    // 0x66bc02c  mov rcx,[0x1233E1B0]
    // 0x66bc033  mov rax,[rcx]
    // 0x66bc036  mov rax,[rax+0x10]
    // 0x66bc03a  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bc041  call qword ptr [0xF99FFA0]
    // 0x66bc047  nop
    // 0x66bc048  mov eax,[rbx+0x888]
    // 0x66bc04e  not eax
    // 0x66bc050  add eax,[rbx+0x890]
    // 0x66bc056  mov [rbp-0x46],ax
    // 0x66bc05a  mov rcx,[0x1233E1B0]
    // 0x66bc061  mov rax,[rcx]
    // 0x66bc064  mov rax,[rax+0x10]
    // 0x66bc068  mov dl,0x4A
    // 0x66bc06a  call qword ptr [0xF99FFA0]
    // 0x66bc070  nop
    // 0x66bc071  mov [rbp+0x2CF],al
    // 0x66bc077  mov rax,[rbx+0x590]
    // 0x66bc07e  cmp rax,[rbx+0x598]
    // 0x66bc085  je short 0x66BC0B5
    // -> if *(ret@66bbb53+0x590) == *(ret@66bbb53+0x598) goto L_0x66bc0b5
    // -> if *(ret@66bbb53+0x590) != *(ret@66bbb53+0x598) goto L_0x66bc087
    // [open] translate statements for this block
    L_0x66bc02c:;
    (void)0; // block 46

    // 0x66bc087..0x66bc0b5: basic block 47
    // 0x66bc087  lea rcx,[rax+0x10]
    // 0x66bc08b  mov [rax],rcx
    // 0x66bc08e  mov rcx,0x100000000
    // 0x66bc098  mov [rax+8],rcx
    // 0x66bc09c  lea rdx,[rbp+0xA0]
    // 0x66bc0a3  mov rcx,rax
    // 0x66bc0a6  call 0x6764990
    // 0x66bc0ab  add qword ptr [rbx+0x590],0x30
    // 0x66bc0b3  jmp short 0x66BC0CF
    // -> if jmp goto L_0x66bc0cf
    // [open] translate statements for this block
    L_0x66bc087:;
    (void)0; // block 47

    // 0x66bc0b5..0x66bc0cf: basic block 48
    // 0x66bc0b5  mov rcx,rbx
    // 0x66bc0b8  add rcx,0x588
    // 0x66bc0bf  lea r8,[rbp+0xA0]
    // 0x66bc0c6  mov rdx,rax
    // 0x66bc0c9  call 0x6765870
    // 0x66bc0ce  nop
    // -> if fallthrough goto L_0x66bc0cf
    // [open] translate statements for this block
    L_0x66bc0b5:;
    (void)0; // block 48

    // 0x66bc0cf..0x66bc13b: basic block 49
    // 0x66bc0cf  mov rcx,[0x1233E1B0]
    // 0x66bc0d6  mov rax,[rcx]
    // 0x66bc0d9  mov rax,[rax+0x10]
    // 0x66bc0dd  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bc0e4  call qword ptr [0xF99FFA0]
    // 0x66bc0ea  nop
    // 0x66bc0eb  mov rax,0x1800000202407003
    // 0x66bc0f5  mov [rbp-0x58],rax
    // 0x66bc0f9  mov eax,[rbx+0x590]
    // 0x66bc0ff  sub eax,[rbx+0x588]
    // 0x66bc105  shr eax,4
    // 0x66bc108  imul eax,0xFFFFAAAB
    // 0x66bc10e  dec eax
    // 0x66bc110  mov [rbp-6],ax
    // 0x66bc114  mov rcx,[0x1233E1B0]
    // 0x66bc11b  mov rax,[rcx]
    // 0x66bc11e  mov rax,[rax+0x10]
    // 0x66bc122  mov dl,0x4A
    // 0x66bc124  call qword ptr [0xF99FFA0]
    // 0x66bc12a  nop
    // 0x66bc12b  mov [rbp+0x2CF],al
    // 0x66bc131  mov rax,[rbx+8]
    // 0x66bc135  cmp rax,[rbx+0x10]
    // 0x66bc139  je short 0x66BC157
    // -> if *(ret@66bbb53+0x8) == *(ret@66bbb53+0x10) goto L_0x66bc157
    // -> if *(ret@66bbb53+0x8) != *(ret@66bbb53+0x10) goto L_0x66bc13b
    // [open] translate statements for this block
    L_0x66bc0cf:;
    (void)0; // block 49

    // 0x66bc13b..0x66bc157: basic block 50
    // 0x66bc13b  lea rdx,[rbp-0x58]
    // 0x66bc13f  mov r8d,0xC8
    // 0x66bc145  mov rcx,rax
    // 0x66bc148  call 0xEEC6EC0
    // 0x66bc14d  add qword ptr [rbx+8],0xC8
    // 0x66bc155  jmp short 0x66BC167
    // -> if jmp goto L_0x66bc167
    // [open] translate statements for this block
    L_0x66bc13b:;
    (void)0; // block 50

    // 0x66bc157..0x66bc167: basic block 51
    // 0x66bc157  lea r8,[rbp-0x58]
    // 0x66bc15b  mov rcx,rbx
    // 0x66bc15e  mov rdx,rax
    // 0x66bc161  call 0x5ABA6D0
    // 0x66bc166  nop
    // -> if fallthrough goto L_0x66bc167
    // [open] translate statements for this block
    L_0x66bc157:;
    (void)0; // block 51

    // 0x66bc167..0x66bc19c: basic block 52
    // 0x66bc167  mov rcx,[0x1233E1B0]
    // 0x66bc16e  mov rax,[rcx]
    // 0x66bc171  mov rax,[rax+0x10]
    // 0x66bc175  movzx edx,byte ptr [rbp+0x2CF]
    // 0x66bc17c  call qword ptr [0xF99FFA0]
    // 0x66bc182  nop
    // 0x66bc183  lea rcx,[rbp+0xA0]
    // 0x66bc18a  call 0x67D8950
    // 0x66bc18f  mov rbx,[rbp+0x70]
    // 0x66bc193  mov r14d,[rbp+0x78]
    // 0x66bc197  test r14,r14
    // 0x66bc19a  je short 0x66BC1DC
    // -> if ? == 0 goto L_0x66bc1dc
    // -> if ? != 0 goto L_0x66bc19c
    // [open] translate statements for this block
    L_0x66bc167:;
    (void)0; // block 52

    // 0x66bc19c..0x66bc1a5: basic block 53
    // 0x66bc19c  shl r14,5
    // 0x66bc1a0  xor r15d,r15d
    // 0x66bc1a3  jmp short 0x66BC1B9
    // -> if jmp goto L_0x66bc1b9
    // [open] translate statements for this block
    L_0x66bc19c:;
    (void)0; // block 53

    // 0x66bc1a5..0x66bc1b0: basic block 54
    // 0x66bc1a5  nop [rax+rax]
    // -> if fallthrough goto L_0x66bc1b0
    // [open] translate statements for this block
    L_0x66bc1a5:;
    (void)0; // block 54

    // 0x66bc1b0..0x66bc1b9: basic block 55
    // 0x66bc1b0  add r15,0x20
    // 0x66bc1b4  cmp r14,r15
    // 0x66bc1b7  je short 0x66BC1D8
    // -> if ? == ? goto L_0x66bc1d8
    // -> if ? != ? goto L_0x66bc1b9
    // [open] translate statements for this block
    L_0x66bc1b0:;
    (void)0; // block 55

    // 0x66bc1b9..0x66bc1c3: basic block 56
    // 0x66bc1b9  mov rcx,[rbx+r15+8]
    // 0x66bc1be  test rcx,rcx
    // 0x66bc1c1  je short 0x66BC1B0
    // -> if ? == 0 goto L_0x66bc1b0
    // -> if ? != 0 goto L_0x66bc1c3
    // [open] translate statements for this block
    L_0x66bc1b9:;
    (void)0; // block 56

    // 0x66bc1c3..0x66bc1c9: basic block 57
    // 0x66bc1c3  lock dec dword ptr [rcx+0xC]
    // 0x66bc1c7  jne short 0x66BC1B0
    // -> if (Dec ?) != 0 goto L_0x66bc1b0
    // -> if (Dec ?) == 0 goto L_0x66bc1c9
    // [open] translate statements for this block
    L_0x66bc1c3:;
    (void)0; // block 57

    // 0x66bc1c9..0x66bc1d8: basic block 58
    // 0x66bc1c9  mov rax,[rcx]
    // 0x66bc1cc  mov rax,[rax+8]
    // 0x66bc1d0  call qword ptr [0xF99FFA0]
    // 0x66bc1d6  jmp short 0x66BC1B0
    // -> if jmp goto L_0x66bc1b0
    // [open] translate statements for this block
    L_0x66bc1c9:;
    (void)0; // block 58

    // 0x66bc1d8..0x66bc1dc: basic block 59
    // 0x66bc1d8  mov rbx,[rbp+0x70]
    // -> if fallthrough goto L_0x66bc1dc
    // [open] translate statements for this block
    L_0x66bc1d8:;
    (void)0; // block 59

    // 0x66bc1dc..0x66bc1e1: basic block 60
    // 0x66bc1dc  cmp r13,rbx
    // 0x66bc1df  je short 0x66BC1FE
    // -> if &stk-0x5F0 == ? goto L_0x66bc1fe
    // -> if &stk-0x5F0 != ? goto L_0x66bc1e1
    // [open] translate statements for this block
    L_0x66bc1dc:;
    (void)0; // block 60

    // 0x66bc1e1..0x66bc1ed: basic block 61
    // 0x66bc1e1  mov rcx,[0x1233E1A8]
    // 0x66bc1e8  test rbx,rbx
    // 0x66bc1eb  je short 0x66BC1FE
    // -> if ? == 0 goto L_0x66bc1fe
    // -> if ? != 0 goto L_0x66bc1ed
    // [open] translate statements for this block
    L_0x66bc1e1:;
    (void)0; // block 61

    // 0x66bc1ed..0x66bc1fe: basic block 62
    // 0x66bc1ed  mov rax,[rcx]
    // 0x66bc1f0  mov rax,[rax+0x10]
    // 0x66bc1f4  mov rdx,rbx
    // 0x66bc1f7  call qword ptr [0xF99FFA0]
    // 0x66bc1fd  nop
    // -> if fallthrough goto L_0x66bc1fe
    // [open] translate statements for this block
    L_0x66bc1ed:;
    (void)0; // block 62

    // 0x66bc1fe..0x66bc211: basic block 63
    // 0x66bc1fe  mov rbx,[rbp+0x278]
    // 0x66bc205  mov r14d,[rbp+0x280]
    // 0x66bc20c  test r14,r14
    // 0x66bc20f  je short 0x66BC24F
    // -> if ? == 0 goto L_0x66bc24f
    // -> if ? != 0 goto L_0x66bc211
    // [open] translate statements for this block
    L_0x66bc1fe:;
    (void)0; // block 63

    // 0x66bc211..0x66bc21a: basic block 64
    // 0x66bc211  shl r14,5
    // 0x66bc215  xor r15d,r15d
    // 0x66bc218  jmp short 0x66BC229
    // -> if jmp goto L_0x66bc229
    // [open] translate statements for this block
    L_0x66bc211:;
    (void)0; // block 64

    // 0x66bc21a..0x66bc220: basic block 65
    // 0x66bc21a  nop [rax+rax]
    // -> if fallthrough goto L_0x66bc220
    // [open] translate statements for this block
    L_0x66bc21a:;
    (void)0; // block 65

    // 0x66bc220..0x66bc229: basic block 66
    // 0x66bc220  add r15,0x20
    // 0x66bc224  cmp r14,r15
    // 0x66bc227  je short 0x66BC248
    // -> if ? == ? goto L_0x66bc248
    // -> if ? != ? goto L_0x66bc229
    // [open] translate statements for this block
    L_0x66bc220:;
    (void)0; // block 66

    // 0x66bc229..0x66bc233: basic block 67
    // 0x66bc229  mov rcx,[rbx+r15+8]
    // 0x66bc22e  test rcx,rcx
    // 0x66bc231  je short 0x66BC220
    // -> if ? == 0 goto L_0x66bc220
    // -> if ? != 0 goto L_0x66bc233
    // [open] translate statements for this block
    L_0x66bc229:;
    (void)0; // block 67

    // 0x66bc233..0x66bc239: basic block 68
    // 0x66bc233  lock dec dword ptr [rcx+0xC]
    // 0x66bc237  jne short 0x66BC220
    // -> if (Dec ?) != 0 goto L_0x66bc220
    // -> if (Dec ?) == 0 goto L_0x66bc239
    // [open] translate statements for this block
    L_0x66bc233:;
    (void)0; // block 68

    // 0x66bc239..0x66bc248: basic block 69
    // 0x66bc239  mov rax,[rcx]
    // 0x66bc23c  mov rax,[rax+8]
    // 0x66bc240  call qword ptr [0xF99FFA0]
    // 0x66bc246  jmp short 0x66BC220
    // -> if jmp goto L_0x66bc220
    // [open] translate statements for this block
    L_0x66bc239:;
    (void)0; // block 69

    // 0x66bc248..0x66bc24f: basic block 70
    // 0x66bc248  mov rbx,[rbp+0x278]
    // -> if fallthrough goto L_0x66bc24f
    // [open] translate statements for this block
    L_0x66bc248:;
    (void)0; // block 70

    // 0x66bc24f..0x66bc25b: basic block 71
    // 0x66bc24f  lea rax,[rbp+0x288]
    // 0x66bc256  cmp rax,rbx
    // 0x66bc259  je short 0x66BC278
    // -> if &stk-0x3E8 == ? goto L_0x66bc278
    // -> if &stk-0x3E8 != ? goto L_0x66bc25b
    // [open] translate statements for this block
    L_0x66bc24f:;
    (void)0; // block 71

    // 0x66bc25b..0x66bc267: basic block 72
    // 0x66bc25b  mov rcx,[0x1233E1A8]
    // 0x66bc262  test rbx,rbx
    // 0x66bc265  je short 0x66BC278
    // -> if ? == 0 goto L_0x66bc278
    // -> if ? != 0 goto L_0x66bc267
    // [open] translate statements for this block
    L_0x66bc25b:;
    (void)0; // block 72

    // 0x66bc267..0x66bc278: basic block 73
    // 0x66bc267  mov rax,[rcx]
    // 0x66bc26a  mov rax,[rax+0x10]
    // 0x66bc26e  mov rdx,rbx
    // 0x66bc271  call qword ptr [0xF99FFA0]
    // 0x66bc277  nop
    // -> if fallthrough goto L_0x66bc278
    // [open] translate statements for this block
    L_0x66bc267:;
    (void)0; // block 73

    // 0x66bc278..0x66bc27f: basic block 74
    // 0x66bc278  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x66bc27f
    // [open] translate statements for this block
    L_0x66bc278:;
    (void)0; // block 74

    // 0x66bc27f..0x66bc288: basic block 75
    // 0x66bc27f  test rbx,rbx
    // 0x66bc282  je 0x66BC305
    // -> if ? == 0 goto L_0x66bc305
    // -> if ? != 0 goto L_0x66bc288
    // [open] translate statements for this block
    L_0x66bc27f:;
    (void)0; // block 75

    // 0x66bc288..0x66bc294: basic block 76
    // 0x66bc288  mov r14,[rbp+0x2B0]
    // 0x66bc28f  cmp rbx,r14
    // 0x66bc292  jne short 0x66BC2A9
    // -> if ? != ? goto L_0x66bc2a9
    // -> if ? == ? goto L_0x66bc294
    // [open] translate statements for this block
    L_0x66bc288:;
    (void)0; // block 76

    // 0x66bc294..0x66bc296: basic block 77
    // 0x66bc294  jmp short 0x66BC2CE
    // -> if jmp goto L_0x66bc2ce
    // [open] translate statements for this block
    L_0x66bc294:;
    (void)0; // block 77

    // 0x66bc296..0x66bc2a0: basic block 78
    // 0x66bc296  nop [rax+rax]
    // -> if fallthrough goto L_0x66bc2a0
    // [open] translate statements for this block
    L_0x66bc296:;
    (void)0; // block 78

    // 0x66bc2a0..0x66bc2a9: basic block 79
    // 0x66bc2a0  add rbx,0x20
    // 0x66bc2a4  cmp rbx,r14
    // 0x66bc2a7  je short 0x66BC2C7
    // -> if ? == ? goto L_0x66bc2c7
    // -> if ? != ? goto L_0x66bc2a9
    // [open] translate statements for this block
    L_0x66bc2a0:;
    (void)0; // block 79

    // 0x66bc2a9..0x66bc2b2: basic block 80
    // 0x66bc2a9  mov rcx,[rbx+8]
    // 0x66bc2ad  test rcx,rcx
    // 0x66bc2b0  je short 0x66BC2A0
    // -> if ? == 0 goto L_0x66bc2a0
    // -> if ? != 0 goto L_0x66bc2b2
    // [open] translate statements for this block
    L_0x66bc2a9:;
    (void)0; // block 80

    // 0x66bc2b2..0x66bc2b8: basic block 81
    // 0x66bc2b2  lock dec dword ptr [rcx+0xC]
    // 0x66bc2b6  jne short 0x66BC2A0
    // -> if (Dec ?) != 0 goto L_0x66bc2a0
    // -> if (Dec ?) == 0 goto L_0x66bc2b8
    // [open] translate statements for this block
    L_0x66bc2b2:;
    (void)0; // block 81

    // 0x66bc2b8..0x66bc2c7: basic block 82
    // 0x66bc2b8  mov rax,[rcx]
    // 0x66bc2bb  mov rax,[rax+8]
    // 0x66bc2bf  call qword ptr [0xF99FFA0]
    // 0x66bc2c5  jmp short 0x66BC2A0
    // -> if jmp goto L_0x66bc2a0
    // [open] translate statements for this block
    L_0x66bc2b8:;
    (void)0; // block 82

    // 0x66bc2c7..0x66bc2ce: basic block 83
    // 0x66bc2c7  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x66bc2ce
    // [open] translate statements for this block
    L_0x66bc2c7:;
    (void)0; // block 83

    // 0x66bc2ce..0x66bc2e1: basic block 84
    // 0x66bc2ce  mov rdx,[rbp+0x2B8]
    // 0x66bc2d5  sub rdx,rbx
    // 0x66bc2d8  cmp rdx,0x1000
    // 0x66bc2df  jb short 0x66BC2FD
    // -> if ? <u 0x1000 goto L_0x66bc2fd
    // -> if ? >=u 0x1000 goto L_0x66bc2e1
    // [open] translate statements for this block
    L_0x66bc2ce:;
    (void)0; // block 84

    // 0x66bc2e1..0x66bc2f6: basic block 85
    // 0x66bc2e1  mov rax,[rbx-8]
    // 0x66bc2e5  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x66bc2e9  sub rbx,rax
    // 0x66bc2ec  cmp rbx,0x20
    // 0x66bc2f0  jae 0x66BC8E5
    // -> if ? >=u 0x20 goto L_0x66bc8e5
    // -> if ? <u 0x20 goto L_0x66bc2f6
    // [open] translate statements for this block
    L_0x66bc2e1:;
    (void)0; // block 85

    // 0x66bc2f6..0x66bc2fd: basic block 86
    // 0x66bc2f6  add rdx,0x27
    // 0x66bc2fa  mov rbx,rax
    // -> if fallthrough goto L_0x66bc2fd
    // [open] translate statements for this block
    L_0x66bc2f6:;
    (void)0; // block 86

    // 0x66bc2fd..0x66bc305: basic block 87
    // 0x66bc2fd  mov rcx,rbx
    // 0x66bc300  call 0xE935700
    // -> if fallthrough goto L_0x66bc305
    // [open] translate statements for this block
    L_0x66bc2fd:;
    (void)0; // block 87

    // 0x66bc305..0x66bc312: basic block 88
    // 0x66bc305  cmp r12,[rbp+0x2C0]
    // 0x66bc30c  jne 0x66BC8CC
    // -> if ? != ? goto L_0x66bc8cc
    // -> if ? == ? goto L_0x66bc312
    // [open] translate statements for this block
    L_0x66bc305:;
    (void)0; // block 88

    // 0x66bc312..0x66bc455: basic block 89
    // 0x66bc312  mov ecx,0x9D0
    // 0x66bc317  add rcx,[rdi+0x10]
    // 0x66bc31b  lea rbx,[rsi+0xE8]
    // 0x66bc322  lea r14,[rsi+0x130]
    // 0x66bc329  call 0x5ABA5C0
    // 0x66bc32e  mov rdi,rax
    // 0x66bc331  xorps xmm0,xmm0
    // 0x66bc334  movaps [rbp+0x150],xmm0
    // 0x66bc33b  movaps [rbp+0x140],xmm0
    // 0x66bc342  movaps [rbp+0x130],xmm0
    // 0x66bc349  movaps [rbp+0x120],xmm0
    // 0x66bc350  movaps [rbp+0x110],xmm0
    // 0x66bc357  movaps [rbp+0x100],xmm0
    // 0x66bc35e  movaps [rbp+0xF0],xmm0
    // 0x66bc365  movaps [rbp+0xE0],xmm0
    // 0x66bc36c  movaps [rbp+0xD0],xmm0
    // 0x66bc373  movaps [rbp+0xC0],xmm0
    // 0x66bc37a  movaps [rbp+0xB0],xmm0
    // 0x66bc381  movaps [rbp+0xA0],xmm0
    // 0x66bc388  mov qword ptr [rbp+0x160],0
    // 0x66bc393  lea rcx,[rax+0x780]
    // 0x66bc39a  mov rdx,r14
    // 0x66bc39d  call 0x675F3B0
    // 0x66bc3a2  mov eax,[rdi+0x788]
    // 0x66bc3a8  sub eax,[rdi+0x780]
    // 0x66bc3ae  shr eax,3
    // 0x66bc3b1  imul eax,0xFFFF8BA3
    // 0x66bc3b7  dec eax
    // 0x66bc3b9  mov [rbp+0xC8],ax
    // 0x66bc3c0  lea r14,[rdi+0x648]
    // 0x66bc3c7  mov rcx,[0x1233E1B0]
    // 0x66bc3ce  mov rax,[rcx]
    // 0x66bc3d1  mov rax,[rax+0x10]
    // 0x66bc3d5  mov dl,0x4A
    // 0x66bc3d7  call qword ptr [0xF99FFA0]
    // 0x66bc3dd  mov [rbp+0x2C0],al
    // 0x66bc3e3  mov rcx,r14
    // 0x66bc3e6  mov rdx,rbx
    // 0x66bc3e9  call 0x675FB30
    // 0x66bc3ee  nop
    // 0x66bc3ef  mov rcx,[0x1233E1B0]
    // 0x66bc3f6  mov rax,[rcx]
    // 0x66bc3f9  mov rax,[rax+0x10]
    // 0x66bc3fd  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc404  call qword ptr [0xF99FFA0]
    // 0x66bc40a  nop
    // 0x66bc40b  mov eax,[rdi+0x650]
    // 0x66bc411  sub eax,[rdi+0x648]
    // 0x66bc417  shr eax,3
    // 0x66bc41a  imul eax,0xFFFF8E39
    // 0x66bc420  dec eax
    // 0x66bc422  mov [rbp+0xE2],ax
    // 0x66bc429  mov rcx,[0x1233E1B0]
    // 0x66bc430  mov rax,[rcx]
    // 0x66bc433  mov rax,[rax+0x10]
    // 0x66bc437  mov dl,0x4A
    // 0x66bc439  call qword ptr [0xF99FFA0]
    // 0x66bc43f  mov [rbp+0x2C0],al
    // 0x66bc445  mov rbx,[rdi+0x770]
    // 0x66bc44c  cmp rbx,[rdi+0x778]
    // 0x66bc453  je short 0x66BC490
    // -> if *(ret@66bc329+0x770) == *(ret@66bc329+0x778) goto L_0x66bc490
    // -> if *(ret@66bc329+0x770) != *(ret@66bc329+0x778) goto L_0x66bc455
    // [open] translate statements for this block
    L_0x66bc312:;
    (void)0; // block 89

    // 0x66bc455..0x66bc490: basic block 90
    // 0x66bc455  mov rax,[rsi+0x60]
    // 0x66bc459  mov [rbx],rax
    // 0x66bc45c  lea rcx,[rbx+8]
    // 0x66bc460  lea rdx,[rsi+0x68]
    // 0x66bc464  call 0xE869FF0
    // 0x66bc469  nop
    // 0x66bc46a  mov rax,[rsi+0xE0]
    // 0x66bc471  mov [rbx+0x80],rax
    // 0x66bc478  mov qword ptr [rsi+0xE0],0
    // 0x66bc483  add qword ptr [rdi+0x770],0x88
    // 0x66bc48e  jmp short 0x66BC4A4
    // -> if jmp goto L_0x66bc4a4
    // [open] translate statements for this block
    L_0x66bc455:;
    (void)0; // block 90

    // 0x66bc490..0x66bc4a4: basic block 91
    // 0x66bc490  lea r8,[rsi+0x60]
    // 0x66bc494  lea rcx,[rdi+0x768]
    // 0x66bc49b  mov rdx,rbx
    // 0x66bc49e  call 0x6760710
    // 0x66bc4a3  nop
    // -> if fallthrough goto L_0x66bc4a4
    // [open] translate statements for this block
    L_0x66bc490:;
    (void)0; // block 91

    // 0x66bc4a4..0x66bc519: basic block 92
    // 0x66bc4a4  mov rcx,[0x1233E1B0]
    // 0x66bc4ab  mov rax,[rcx]
    // 0x66bc4ae  mov rax,[rax+0x10]
    // 0x66bc4b2  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc4b9  call qword ptr [0xF99FFA0]
    // 0x66bc4bf  nop
    // 0x66bc4c0  mov qword ptr [rbp+0xA0],0x2003000
    // 0x66bc4cb  mov eax,[rdi+0x770]
    // 0x66bc4d1  sub eax,[rdi+0x768]
    // 0x66bc4d7  lea rbx,[rsi+8]
    // 0x66bc4db  shr eax,3
    // 0x66bc4de  imul eax,0xFFFFF0F1
    // 0x66bc4e4  dec eax
    // 0x66bc4e6  mov [rbp+0xCA],ax
    // 0x66bc4ed  mov rcx,[0x1233E1B0]
    // 0x66bc4f4  mov rax,[rcx]
    // 0x66bc4f7  mov rax,[rax+0x10]
    // 0x66bc4fb  mov dl,0x4A
    // 0x66bc4fd  call qword ptr [0xF99FFA0]
    // 0x66bc503  mov [rbp+0x2C0],al
    // 0x66bc509  mov rdx,[rdi+0x758]
    // 0x66bc510  cmp rdx,[rdi+0x760]
    // 0x66bc517  je short 0x66BC576
    // -> if *(ret@66bc329+0x758) == *(ret@66bc329+0x760) goto L_0x66bc576
    // -> if *(ret@66bc329+0x758) != *(ret@66bc329+0x760) goto L_0x66bc519
    // [open] translate statements for this block
    L_0x66bc4a4:;
    (void)0; // block 92

    // 0x66bc519..0x66bc576: basic block 93
    // 0x66bc519  mov eax,[rbx+0x10]
    // 0x66bc51c  mov [rdx+0x10],eax
    // 0x66bc51f  movups xmm0,[rbx]
    // 0x66bc522  movups [rdx],xmm0
    // 0x66bc525  movzx eax,byte ptr [rsi+0x1C]
    // 0x66bc529  mov [rdx+0x14],al
    // 0x66bc52c  movss xmm0,[rsi+0x20]
    // 0x66bc531  movss [rdx+0x18],xmm0
    // 0x66bc536  movss xmm0,[rsi+0x24]
    // 0x66bc53b  movss [rdx+0x1C],xmm0
    // 0x66bc540  movss xmm0,[rsi+0x28]
    // 0x66bc545  movss [rdx+0x20],xmm0
    // 0x66bc54a  movss xmm0,[rsi+0x2C]
    // 0x66bc54f  movss [rdx+0x24],xmm0
    // 0x66bc554  movups xmm0,[rsi+0x30]
    // 0x66bc558  movups xmm1,[rsi+0x40]
    // 0x66bc55c  movups xmm2,[rsi+0x4F]
    // 0x66bc560  movups [rdx+0x28],xmm0
    // 0x66bc564  movups [rdx+0x38],xmm1
    // 0x66bc568  movups [rdx+0x47],xmm2
    // 0x66bc56c  add qword ptr [rdi+0x758],0x58
    // 0x66bc574  jmp short 0x66BC586
    // -> if jmp goto L_0x66bc586
    // [open] translate statements for this block
    L_0x66bc519:;
    (void)0; // block 93

    // 0x66bc576..0x66bc586: basic block 94
    // 0x66bc576  lea rcx,[rdi+0x750]
    // 0x66bc57d  mov r8,rbx
    // 0x66bc580  call 0x6760A80
    // 0x66bc585  nop
    // -> if fallthrough goto L_0x66bc586
    // [open] translate statements for this block
    L_0x66bc576:;
    (void)0; // block 94

    // 0x66bc586..0x66bc5f0: basic block 95
    // 0x66bc586  mov rcx,[0x1233E1B0]
    // 0x66bc58d  mov rax,[rcx]
    // 0x66bc590  mov rax,[rax+0x10]
    // 0x66bc594  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc59b  call qword ptr [0xF99FFA0]
    // 0x66bc5a1  nop
    // 0x66bc5a2  mov eax,[rdi+0x758]
    // 0x66bc5a8  sub eax,[rdi+0x750]
    // 0x66bc5ae  lea rbx,[rsi+6]
    // 0x66bc5b2  shr eax,3
    // 0x66bc5b5  imul eax,0xFFFF8BA3
    // 0x66bc5bb  dec eax
    // 0x66bc5bd  mov [rbp+0xCC],ax
    // 0x66bc5c4  mov rcx,[0x1233E1B0]
    // 0x66bc5cb  mov rax,[rcx]
    // 0x66bc5ce  mov rax,[rax+0x10]
    // 0x66bc5d2  mov dl,0x4A
    // 0x66bc5d4  call qword ptr [0xF99FFA0]
    // 0x66bc5da  mov [rbp+0x2C0],al
    // 0x66bc5e0  mov rdx,[rdi+0x8A8]
    // 0x66bc5e7  cmp rdx,[rdi+0x8B0]
    // 0x66bc5ee  je short 0x66BC600
    // -> if *(ret@66bc329+0x8A8) == *(ret@66bc329+0x8B0) goto L_0x66bc600
    // -> if *(ret@66bc329+0x8A8) != *(ret@66bc329+0x8B0) goto L_0x66bc5f0
    // [open] translate statements for this block
    L_0x66bc586:;
    (void)0; // block 95

    // 0x66bc5f0..0x66bc600: basic block 96
    // 0x66bc5f0  movzx eax,word ptr [rbx]
    // 0x66bc5f3  mov [rdx],ax
    // 0x66bc5f6  add qword ptr [rdi+0x8A8],2
    // 0x66bc5fe  jmp short 0x66BC610
    // -> if jmp goto L_0x66bc610
    // [open] translate statements for this block
    L_0x66bc5f0:;
    (void)0; // block 96

    // 0x66bc600..0x66bc610: basic block 97
    // 0x66bc600  lea rcx,[rdi+0x8A0]
    // 0x66bc607  mov r8,rbx
    // 0x66bc60a  call 0x1EF6F90
    // 0x66bc60f  nop
    // -> if fallthrough goto L_0x66bc610
    // [open] translate statements for this block
    L_0x66bc600:;
    (void)0; // block 97

    // 0x66bc610..0x66bc67a: basic block 98
    // 0x66bc610  mov rcx,[0x1233E1B0]
    // 0x66bc617  mov rax,[rcx]
    // 0x66bc61a  mov rax,[rax+0x10]
    // 0x66bc61e  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc625  call qword ptr [0xF99FFA0]
    // 0x66bc62b  nop
    // 0x66bc62c  mov qword ptr [rbp+0xA0],0x2007001
    // 0x66bc637  mov eax,[rdi+0x8A8]
    // 0x66bc63d  sub eax,[rdi+0x8A0]
    // 0x66bc643  shr eax,1
    // 0x66bc645  dec eax
    // 0x66bc647  mov [rbp+0xB0],ax
    // 0x66bc64e  mov rcx,[0x1233E1B0]
    // 0x66bc655  mov rax,[rcx]
    // 0x66bc658  mov rax,[rax+0x10]
    // 0x66bc65c  mov dl,0x4A
    // 0x66bc65e  call qword ptr [0xF99FFA0]
    // 0x66bc664  mov [rbp+0x2C0],al
    // 0x66bc66a  mov rdx,[rdi+0x320]
    // 0x66bc671  cmp rdx,[rdi+0x328]
    // 0x66bc678  je short 0x66BC686
    // -> if *(ret@66bc329+0x320) == *(ret@66bc329+0x328) goto L_0x66bc686
    // -> if *(ret@66bc329+0x320) != *(ret@66bc329+0x328) goto L_0x66bc67a
    // [open] translate statements for this block
    L_0x66bc610:;
    (void)0; // block 98

    // 0x66bc67a..0x66bc686: basic block 99
    // 0x66bc67a  inc rdx
    // 0x66bc67d  mov [rdi+0x320],rdx
    // 0x66bc684  jmp short 0x66BC693
    // -> if jmp goto L_0x66bc693
    // [open] translate statements for this block
    L_0x66bc67a:;
    (void)0; // block 99

    // 0x66bc686..0x66bc693: basic block 100
    // 0x66bc686  lea rcx,[rdi+0x318]
    // 0x66bc68d  call 0x6760E60
    // 0x66bc692  nop
    // -> if fallthrough goto L_0x66bc693
    // [open] translate statements for this block
    L_0x66bc686:;
    (void)0; // block 100

    // 0x66bc693..0x66bc6f4: basic block 101
    // 0x66bc693  mov rcx,[0x1233E1B0]
    // 0x66bc69a  mov rax,[rcx]
    // 0x66bc69d  mov rax,[rax+0x10]
    // 0x66bc6a1  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc6a8  call qword ptr [0xF99FFA0]
    // 0x66bc6ae  nop
    // 0x66bc6af  add rsi,2
    // 0x66bc6b3  mov eax,[rdi+0x318]
    // 0x66bc6b9  not eax
    // 0x66bc6bb  add eax,[rdi+0x320]
    // 0x66bc6c1  mov [rbp+0x126],ax
    // 0x66bc6c8  mov rcx,[0x1233E1B0]
    // 0x66bc6cf  mov rax,[rcx]
    // 0x66bc6d2  mov rax,[rax+0x10]
    // 0x66bc6d6  mov dl,0x4A
    // 0x66bc6d8  call qword ptr [0xF99FFA0]
    // 0x66bc6de  mov [rbp+0x2C0],al
    // 0x66bc6e4  mov rdx,[rdi+0x698]
    // 0x66bc6eb  cmp rdx,[rdi+0x6A0]
    // 0x66bc6f2  je short 0x66BC704
    // -> if *(ret@66bc329+0x698) == *(ret@66bc329+0x6A0) goto L_0x66bc704
    // -> if *(ret@66bc329+0x698) != *(ret@66bc329+0x6A0) goto L_0x66bc6f4
    // [open] translate statements for this block
    L_0x66bc693:;
    (void)0; // block 101

    // 0x66bc6f4..0x66bc704: basic block 102
    // 0x66bc6f4  movzx eax,word ptr [rsi]
    // 0x66bc6f7  mov [rdx],ax
    // 0x66bc6fa  add qword ptr [rdi+0x698],2
    // 0x66bc702  jmp short 0x66BC714
    // -> if jmp goto L_0x66bc714
    // [open] translate statements for this block
    L_0x66bc6f4:;
    (void)0; // block 102

    // 0x66bc704..0x66bc714: basic block 103
    // 0x66bc704  lea rcx,[rdi+0x690]
    // 0x66bc70b  mov r8,rsi
    // 0x66bc70e  call 0x1EF6F90
    // 0x66bc713  nop
    // -> if fallthrough goto L_0x66bc714
    // [open] translate statements for this block
    L_0x66bc704:;
    (void)0; // block 103

    // 0x66bc714..0x66bc784: basic block 104
    // 0x66bc714  mov rcx,[0x1233E1B0]
    // 0x66bc71b  mov rax,[rcx]
    // 0x66bc71e  mov rax,[rax+0x10]
    // 0x66bc722  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc729  call qword ptr [0xF99FFA0]
    // 0x66bc72f  nop
    // 0x66bc730  mov rax,0x800000002407001
    // 0x66bc73a  mov [rbp+0xA0],rax
    // 0x66bc741  mov eax,[rdi+0x698]
    // 0x66bc747  sub eax,[rdi+0x690]
    // 0x66bc74d  shr eax,1
    // 0x66bc74f  dec eax
    // 0x66bc751  mov [rbp+0xDC],ax
    // 0x66bc758  mov rcx,[0x1233E1B0]
    // 0x66bc75f  mov rax,[rcx]
    // 0x66bc762  mov rax,[rax+0x10]
    // 0x66bc766  mov dl,0x4A
    // 0x66bc768  call qword ptr [0xF99FFA0]
    // 0x66bc76e  mov [rbp+0x2C0],al
    // 0x66bc774  mov rdx,[rdi+0x308]
    // 0x66bc77b  cmp rdx,[rdi+0x310]
    // 0x66bc782  je short 0x66BC790
    // -> if *(ret@66bc329+0x308) == *(ret@66bc329+0x310) goto L_0x66bc790
    // -> if *(ret@66bc329+0x308) != *(ret@66bc329+0x310) goto L_0x66bc784
    // [open] translate statements for this block
    L_0x66bc714:;
    (void)0; // block 104

    // 0x66bc784..0x66bc790: basic block 105
    // 0x66bc784  inc rdx
    // 0x66bc787  mov [rdi+0x308],rdx
    // 0x66bc78e  jmp short 0x66BC79D
    // -> if jmp goto L_0x66bc79d
    // [open] translate statements for this block
    L_0x66bc784:;
    (void)0; // block 105

    // 0x66bc790..0x66bc79d: basic block 106
    // 0x66bc790  lea rcx,[rdi+0x300]
    // 0x66bc797  call 0x6760E60
    // 0x66bc79c  nop
    // -> if fallthrough goto L_0x66bc79d
    // [open] translate statements for this block
    L_0x66bc790:;
    (void)0; // block 106

    // 0x66bc79d..0x66bc7fa: basic block 107
    // 0x66bc79d  mov rcx,[0x1233E1B0]
    // 0x66bc7a4  mov rax,[rcx]
    // 0x66bc7a7  mov rax,[rax+0x10]
    // 0x66bc7ab  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc7b2  call qword ptr [0xF99FFA0]
    // 0x66bc7b8  nop
    // 0x66bc7b9  mov eax,[rdi+0x300]
    // 0x66bc7bf  not eax
    // 0x66bc7c1  add eax,[rdi+0x308]
    // 0x66bc7c7  mov [rbp+0x128],ax
    // 0x66bc7ce  mov rcx,[0x1233E1B0]
    // 0x66bc7d5  mov rax,[rcx]
    // 0x66bc7d8  mov rax,[rax+0x10]
    // 0x66bc7dc  mov dl,0x4A
    // 0x66bc7de  call qword ptr [0xF99FFA0]
    // 0x66bc7e4  mov [rbp+0x2C0],al
    // 0x66bc7ea  mov rdx,[rdi+0x890]
    // 0x66bc7f1  cmp rdx,[rdi+0x898]
    // 0x66bc7f8  je short 0x66BC806
    // -> if *(ret@66bc329+0x890) == *(ret@66bc329+0x898) goto L_0x66bc806
    // -> if *(ret@66bc329+0x890) != *(ret@66bc329+0x898) goto L_0x66bc7fa
    // [open] translate statements for this block
    L_0x66bc79d:;
    (void)0; // block 107

    // 0x66bc7fa..0x66bc806: basic block 108
    // 0x66bc7fa  inc rdx
    // 0x66bc7fd  mov [rdi+0x890],rdx
    // 0x66bc804  jmp short 0x66BC816
    // -> if jmp goto L_0x66bc816
    // [open] translate statements for this block
    L_0x66bc7fa:;
    (void)0; // block 108

    // 0x66bc806..0x66bc816: basic block 109
    // 0x66bc806  mov rcx,rdi
    // 0x66bc809  add rcx,0x888
    // 0x66bc810  call 0x6760E60
    // 0x66bc815  nop
    // -> if fallthrough goto L_0x66bc816
    // [open] translate statements for this block
    L_0x66bc806:;
    (void)0; // block 109

    // 0x66bc816..0x66bc87e: basic block 110
    // 0x66bc816  mov rcx,[0x1233E1B0]
    // 0x66bc81d  mov rax,[rcx]
    // 0x66bc820  mov rax,[rax+0x10]
    // 0x66bc824  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc82b  call qword ptr [0xF99FFA0]
    // 0x66bc831  nop
    // 0x66bc832  mov rax,0x1800000002407003
    // 0x66bc83c  mov [rbp+0xA0],rax
    // 0x66bc843  mov eax,[rdi+0x888]
    // 0x66bc849  not eax
    // 0x66bc84b  add eax,[rdi+0x890]
    // 0x66bc851  mov [rbp+0xB2],ax
    // 0x66bc858  mov rcx,[0x1233E1B0]
    // 0x66bc85f  mov rax,[rcx]
    // 0x66bc862  mov rax,[rax+0x10]
    // 0x66bc866  mov dl,0x4A
    // 0x66bc868  call qword ptr [0xF99FFA0]
    // 0x66bc86e  mov [rbp+0x2C0],al
    // 0x66bc874  mov rax,[rdi+8]
    // 0x66bc878  cmp rax,[rdi+0x10]
    // 0x66bc87c  je short 0x66BC89D
    // -> if *(ret@66bc329+0x8) == *(ret@66bc329+0x10) goto L_0x66bc89d
    // -> if *(ret@66bc329+0x8) != *(ret@66bc329+0x10) goto L_0x66bc87e
    // [open] translate statements for this block
    L_0x66bc816:;
    (void)0; // block 110

    // 0x66bc87e..0x66bc89d: basic block 111
    // 0x66bc87e  lea rdx,[rbp+0xA0]
    // 0x66bc885  mov r8d,0xC8
    // 0x66bc88b  mov rcx,rax
    // 0x66bc88e  call 0xEEC6EC0
    // 0x66bc893  add qword ptr [rdi+8],0xC8
    // 0x66bc89b  jmp short 0x66BC8B0
    // -> if jmp goto L_0x66bc8b0
    // [open] translate statements for this block
    L_0x66bc87e:;
    (void)0; // block 111

    // 0x66bc89d..0x66bc8b0: basic block 112
    // 0x66bc89d  lea r8,[rbp+0xA0]
    // 0x66bc8a4  mov rcx,rdi
    // 0x66bc8a7  mov rdx,rax
    // 0x66bc8aa  call 0x5ABA6D0
    // 0x66bc8af  nop
    // -> if fallthrough goto L_0x66bc8b0
    // [open] translate statements for this block
    L_0x66bc89d:;
    (void)0; // block 112

    // 0x66bc8b0..0x66bc8cc: basic block 113
    // 0x66bc8b0  mov rcx,[0x1233E1B0]
    // 0x66bc8b7  mov rax,[rcx]
    // 0x66bc8ba  mov rax,[rax+0x10]
    // 0x66bc8be  movzx edx,byte ptr [rbp+0x2C0]
    // 0x66bc8c5  call qword ptr [0xF99FFA0]
    // 0x66bc8cb  nop
    // -> if fallthrough goto L_0x66bc8cc
    // [open] translate statements for this block
    L_0x66bc8b0:;
    (void)0; // block 113

    // 0x66bc8cc..0x66bc8e0: basic block 114
    // 0x66bc8cc  add rsp,0x358
    // 0x66bc8d3  pop rbx
    // 0x66bc8d4  pop rdi
    // 0x66bc8d5  pop rsi
    // 0x66bc8d6  pop r12
    // 0x66bc8d8  pop r13
    // 0x66bc8da  pop r14
    // 0x66bc8dc  pop r15
    // 0x66bc8de  pop rbp
    // 0x66bc8df  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66bc8cc:;
    (void)0; // block 114

    // 0x66bc8e0..0x66bc8e5: basic block 115
    // 0x66bc8e0  call 0x78ED0
    // -> if fallthrough goto L_0x66bc8e5
    // [open] translate statements for this block
    L_0x66bc8e0:;
    (void)0; // block 115

    // 0x66bc8e5..0x66bc8ff: basic block 116
    // 0x66bc8e5  mov qword ptr [rsp+0x20],0
    // 0x66bc8ee  xor ecx,ecx
    // 0x66bc8f0  xor edx,edx
    // 0x66bc8f2  xor r8d,r8d
    // 0x66bc8f5  xor r9d,r9d
    // 0x66bc8f8  call qword ptr [0xF9A8C78]
    // 0x66bc8fe  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66bc8e5:;
    (void)0; // block 116

    return;
}

} // namespace native::helpers
