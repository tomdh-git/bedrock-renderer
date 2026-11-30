// LIFT 0x6764990 size 0x4f4 1.26.62.01 DrawItem pool +0x588 copy (0x30 small vector)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6764990.h"


namespace native::helpers {

static_assert(offsetof(sub_6764990_rcx, f0) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_6764990_rcx, f8) == 0x8, "layout rcx+0x8");
static_assert(offsetof(sub_6764990_rcx, fc) == 0xc, "layout rcx+0xc");
static_assert(offsetof(sub_6764990_rcx, f10) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_6764990_rdx, f0) == 0x0, "layout rdx+0x0");
static_assert(offsetof(sub_6764990_rdx, f8) == 0x8, "layout rdx+0x8");
static_assert(offsetof(sub_6764990_rdx, fc) == 0xc, "layout rdx+0xc");
static_assert(offsetof(sub_6764990_rdx, f10) == 0x10, "layout rdx+0x10");

LIFT_FN(sub_6764990, "sub_6764990", 0x6764990, sub_6764990, nullptr);

// Verbatim call instructions from the disassembly of [0x6764990, 0x6764e84) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6764a20  call qword ptr [0xF99FFA0]
0x6764a4d  call qword ptr [0xF99FFA0]
0x6764ab6  call qword ptr [0xF99FFA0]
0x6764b51  call qword ptr [0xF99FFA0]
0x6764bc2  call qword ptr [0xF99FFA0]
0x6764ca0  call qword ptr [0xF99FFA0]
0x6764cce  call qword ptr [0xF99FFA0]
0x6764e00  call qword ptr [0xF99FFA0]
0x6764e63  call qword ptr [0xF99FFA0]
0x6764e79  call 0x9BC830
#endif

// [0x1233E1A8] is the process-wide allocator object; its vtable slot 1 releases a refcounted
// subobject, slot 2 frees a buffer, slot 8 allocates a buffer. Calls go through the IAT guard
// slot at 0xF99FFA0: the target is held in RAX and invoked as reinterpret_cast<Fn>(rax)(args).
static uintptr_t g_allocator() {
    return reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
}

static float growth_const() {
    return native::gameData<float>(0xEFD3360);
}

using release_fn = void (*)(void*);
using free_fn = void (*)(void*, void*);
using alloc_fn = void* (*)(void*, std::uintptr_t);

// sub_9bc830 is a boundary allocator: sub_9bc830(size) -> buffer.
extern "C" void* sub_9bc830(std::uintptr_t size);

uintptr_t sub_6764990(void* a0, void* a1) {
    // Register mirrors (x64 ABI: rcx=a0 dest, rdx=a1 src). rsi holds a0 for the whole body.
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = (uintptr_t)a0, rdi = 0, rbp = 0, r8 = 0;
    uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uintptr_t ebx = 0, ecx = 0, eax = 0, eax55 = 0, eax58 = 0;
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
    uintptr_t saved_r15 = 0;   // mirrors [rbp-0x20]

    auto* A0 = (sub_6764990_rcx*)a0;
    auto* A1 = (sub_6764990_rdx*)a1;

    // 0x6764990..0x67649bd: basic block 0 (prologue handled by compiler; rsi=a0 already set)
    // 0x67649b4  cmp rcx,rdx
    // 0x67649b7  je 0x6764E0F
    if (a0 == a1) goto L_0x6764e0f;
    goto L_0x67649bd;

    // 0x67649bd..0x67649d4: basic block 1
L_0x67649bd:
    // 0x67649bd  mov rdi,rdx
    // 0x67649c0  lea rax,[rdx+0x10]
    // 0x67649c4  mov r12,[rdx]
    // 0x67649c7  mov r15d,[rdx+8]
    // 0x67649cb  cmp rax,r12
    // 0x67649ce  je 0x6764A63
    rdi = (uintptr_t)a1;
    rax = (uintptr_t)((char*)a1 + 0x10);
    r12 = (uintptr_t)A1->f0;
    r15 = (uintptr_t)(std::uint32_t)A1->f8;
    if (rax == r12) goto L_0x6764a63;
    goto L_0x67649d4;

    // 0x67649d4..0x67649e9: basic block 2
L_0x67649d4:
    // 0x67649d4  mov ebx,[rdi+0xC]            (rdi == a1 here)
    // 0x67649d7  xorps xmm0,xmm0
    // 0x67649da  movups [rdi],xmm0            (zero a1+0x0..0xf)
    // 0x67649dd  mov rdi,[rsi]                (rdi = a0->f0)
    // 0x67649e0  mov r14d,[rsi+8]             (r14d = a0->f8)
    // 0x67649e4  test r14,r14
    // 0x67649e7  je short 0x6764A2E
    ebx = (uintptr_t)(std::uint32_t)A1->fc;
    xmm0 = _mm_setzero_ps();
    A1->f0 = nullptr;
    A1->f8 = 0;
    A1->fc = 0;
    rdi = reinterpret_cast<uintptr_t>(A0->f0);
    r14 = (uintptr_t)(std::uint32_t)A0->f8;
    if (r14 == 0) goto L_0x6764a2e;
    goto L_0x67649e9;

    // 0x67649e9..0x67649f5: basic block 3
L_0x67649e9:
    // 0x67649e9  mov r13,r15
    // 0x67649ec  shl r14,5
    // 0x67649f0  xor r15d,r15d
    // 0x67649f3  jmp short 0x6764A09
    r13 = r15;
    r14 = r14 << 5;
    r15 = 0;
    goto L_0x6764a09;

    // 0x6764a00..0x6764a09: basic block 5
L_0x6764a00:
    // 0x6764a00  add r15,0x20
    // 0x6764a04  cmp r14,r15
    // 0x6764a07  je short 0x6764A28
    r15 += 0x20;
    if (r14 == r15) goto L_0x6764a28;
    goto L_0x6764a09;

    // 0x6764a09..0x6764a13: basic block 6
L_0x6764a09:
    // 0x6764a09  mov rcx,[rdi+r15+8]
    // 0x6764a0e  test rcx,rcx
    // 0x6764a11  je short 0x6764A00
    rcx = *(uintptr_t*)((char*)rdi + r15 + 8);
    if (rcx == 0) goto L_0x6764a00;
    goto L_0x6764a13;

    // 0x6764a13..0x6764a19: basic block 7
L_0x6764a13:
    // 0x6764a13  lock dec dword ptr [rcx+0xC]
    // 0x6764a17  jne short 0x6764A00
    {
        long decr = _InterlockedDecrement((volatile long*)((char*)rcx + 0xC));
        if (decr != 0) goto L_0x6764a00;
    }
    goto L_0x6764a19;

    // 0x6764a19..0x6764a28: basic block 8
L_0x6764a19:
    // 0x6764a19  mov rax,[rcx]
    // 0x6764a1c  mov rax,[rax+8]
    // 0x6764a20  call qword ptr [0xF99FFA0]   (release subobject, this=rcx)
    // 0x6764a26  jmp short 0x6764A00
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    ((release_fn)rax)((void*)rcx);
    goto L_0x6764a00;

    // 0x6764a28..0x6764a2e: basic block 9
L_0x6764a28:
    // 0x6764a28  mov rdi,[rsi]
    // 0x6764a2b  mov r15,r13
    rdi = (uintptr_t)A0->f0;
    r15 = r13;
    goto L_0x6764a2e;

    // 0x6764a2e..0x6764a37: basic block 10
L_0x6764a2e:
    // 0x6764a2e  lea rax,[rsi+0x10]
    // 0x6764a32  cmp rax,rdi
    // 0x6764a35  je short 0x6764A54
    rax = (uintptr_t)((char*)a0 + 0x10);
    if (rax == rdi) goto L_0x6764a54;
    goto L_0x6764a37;

    // 0x6764a37..0x6764a43: basic block 11
L_0x6764a37:
    // 0x6764a37  mov rcx,[0x1233E1A8]
    // 0x6764a3e  test rdi,rdi
    // 0x6764a41  je short 0x6764A54
    rcx = g_allocator();
    if (rdi == 0) goto L_0x6764a54;
    goto L_0x6764a43;

    // 0x6764a43..0x6764a54: basic block 12
L_0x6764a43:
    // 0x6764a43  mov rax,[rcx]
    // 0x6764a46  mov rax,[rax+0x10]
    // 0x6764a4a  mov rdx,rdi
    // 0x6764a4d  call qword ptr [0xF99FFA0]   (free buffer, this=rcx=global, ptr=rdi)
    {
        void* g = (void*)rcx;
        uintptr_t f = *(uintptr_t*)g;
        f = *(uintptr_t*)(f + 0x10);
        ((free_fn)f)(g, (void*)rdi);
    }
    goto L_0x6764a54;

    // 0x6764a54..0x6764a63: basic block 13
L_0x6764a54:
    // 0x6764a54  mov [rsi],r12
    // 0x6764a57  mov [rsi+0xC],ebx
    // 0x6764a5a  mov [rsi+8],r15d
    // 0x6764a5e  jmp 0x6764E0F
    A0->f0 = (void*)r12;
    A0->fc = (std::uint32_t)(std::uint32_t)ebx;
    A0->f8 = (std::uint32_t)(std::uint32_t)r15;
    goto L_0x6764e0f;

    // 0x6764a63..0x6764a6b: basic block 14
L_0x6764a63:
    // 0x6764a63  mov eax,[rsi+0xC]
    // 0x6764a66  cmp r15d,eax
    // 0x6764a69  jbe short 0x6764AE8
    {
        std::uint32_t eax = A0->fc;
        if ((std::uint32_t)r15 <= eax) goto L_0x6764ae8;
        goto L_0x6764a6b;
    }

    // 0x6764a6b..0x6764a9e: basic block 15
L_0x6764a6b:
    // 0x6764a6b  mov ecx,eax
    // 0x6764a6d  cvtsi2ss xmm0,rcx
    // 0x6764a72  movss xmm1,[0xEFD3360]
    // 0x6764a7a  movaps xmm2,xmm0
    // 0x6764a7d  divss xmm2,xmm1
    // 0x6764a81  cvttss2si rcx,xmm2
    // 0x6764a86  mulss xmm0,xmm1
    // 0x6764a8a  cvttss2si r13,xmm0
    // 0x6764a8f  cmp r15d,r13d
    // 0x6764a92  cmova r13d,r15d
    // 0x6764a96  add ecx,eax
    // 0x6764a98  jb 0x6764E6B
    {
        std::uint32_t eax = A0->fc;
        std::uint32_t ecx = eax;
        xmm0 = _mm_cvtsi32_ss(xmm0, (std::int32_t)(std::uint32_t)rcx);
        xmm1 = _mm_set_ss(growth_const());
        xmm2 = xmm0;
        xmm2 = _mm_div_ss(xmm2, xmm1);
        rcx = (uintptr_t)(std::int64_t)_mm_cvtss_f32(xmm2);
        xmm0 = _mm_mul_ss(xmm0, xmm1);
        r13 = (uintptr_t)(std::int64_t)_mm_cvtss_f32(xmm0);
        if ((std::uint32_t)r15 > (std::uint32_t)r13) r13 = r15;
        std::uint32_t sum = (std::uint32_t)ecx + eax;
        if (sum < ecx) goto L_0x6764e6b;
    }
    goto L_0x6764a9e;

    // 0x6764a9e..0x6764ac9: basic block 16
L_0x6764a9e:
    // 0x6764a9e  mov r14d,r13d
    // 0x6764aa1  shl r14,5
    // 0x6764aa5  mov rcx,[0x1233E1A8]
    // 0x6764aac  mov rax,[rcx]
    // 0x6764aaf  mov rax,[rax+8]
    // 0x6764ab3  mov rdx,r14
    // 0x6764ab6  call qword ptr [0xF99FFA0]   (alloc buffer, this=rcx=global, size=r14)
    // 0x6764abd  mov rbx,rax
    // 0x6764ac0  test rax,rax
    // 0x6764ac3  je 0x6764E76
    r14 = (uintptr_t)((std::uint32_t)r13 << 5);
    rcx = g_allocator();
    {
        void* g = (void*)rcx;
        uintptr_t f = *(uintptr_t*)g;
        f = *(uintptr_t*)(f + 8);
        rax = (uintptr_t)((alloc_fn)f)(g, r14);
    }
    rbx = rax;
    if (rax == 0) goto L_0x6764e76;
    goto L_0x6764ac9;

    // 0x6764ac9..0x6764ad3: basic block 17
L_0x6764ac9:
    // 0x6764ac9  test r15b,1
    // 0x6764acd  jne 0x6764BCA
    if (r15 & 1) goto L_0x6764bca;
    goto L_0x6764ad3;

    // 0x6764ad3..0x6764ae3: basic block 18
L_0x6764ad3:
    // 0x6764ad3  mov ecx,r15d
    // 0x6764ad6  mov rax,rbx
    // 0x6764ad9  cmp r15d,1
    // 0x6764add  jne 0x6764C01
    rcx = (uintptr_t)(std::uint32_t)r15;
    rax = rbx;
    if ((std::uint32_t)r15 != 1) goto L_0x6764c01;
    goto L_0x6764c60;

    // 0x6764ae3..0x6764ae8: basic block 19
L_0x6764ae3:
    // 0x6764ae3  jmp 0x6764C60
    goto L_0x6764c60;

    // 0x6764ae8..0x6764af4: basic block 20
L_0x6764ae8:
    // 0x6764ae8  mov r14d,[rsi+8]
    // 0x6764aec  mov rbx,[rsi]
    // 0x6764aef  cmp r15d,r14d
    // 0x6764af2  jbe short 0x6764B59
    r14 = (uintptr_t)(std::uint32_t)A0->f8;
    rbx = reinterpret_cast<uintptr_t>(A0->f0);
    if ((std::uint32_t)r15 <= (std::uint32_t)r14) goto L_0x6764b59;
    goto L_0x6764af4;

    // 0x6764af4..0x6764afd: basic block 21
L_0x6764af4:
    // 0x6764af4  test r14d,r14d
    // 0x6764af7  je 0x6764D07
    if (r14 == 0) goto L_0x6764d07;
    goto L_0x6764afd;

    // 0x6764afd..0x6764b0d: basic block 22
L_0x6764afd:
    // 0x6764afd  shl r14,5
    // 0x6764b01  add rbx,0x10
    // 0x6764b05  xor r13d,r13d
    // 0x6764b08  xorps xmm6,xmm6
    // 0x6764b0b  jmp short 0x6764B2A
    r14 = r14 << 5;
    rbx += 0x10;
    r13 = 0;
    xmm6 = _mm_setzero_ps();
    goto L_0x6764b2a;

    // 0x6764b10..0x6764b2a: basic block 24
L_0x6764b10:
    // 0x6764b10  lea rax,[r12+r13]
    // 0x6764b14  movups xmm0,[rax+0x10]
    // 0x6764b18  movups [rbx+r13],xmm0
    // 0x6764b1d  add r13,0x20
    // 0x6764b21  cmp r14,r13
    // 0x6764b24  je 0x6764CEC
    {
        uintptr_t src = r12 + r13;
        xmm0 = _mm_loadu_ps((const float*)((char*)src + 0x10));
        _mm_storeu_ps((float*)((char*)rbx + r13), xmm0);
    }
    r13 += 0x20;
    if (r14 == r13) goto L_0x6764cec;
    goto L_0x6764b2a;

    // 0x6764b2a..0x6764b44: basic block 25
L_0x6764b2a:
    // 0x6764b2a  movups xmm0,[r12+r13]
    // 0x6764b2f  movups [r12+r13],xmm6
    // 0x6764b34  mov rcx,[rbx+r13-8]
    // 0x6764b39  movups [rbx+r13-0x10],xmm0
    // 0x6764b3f  test rcx,rcx
    // 0x6764b42  je short 0x6764B10
    {
        xmm0 = _mm_loadu_ps((const float*)((char*)r12 + r13));
        _mm_storeu_ps((float*)((char*)r12 + r13), xmm6);
        rcx = *(uintptr_t*)((char*)rbx + r13 - 8);
        _mm_storeu_ps((float*)((char*)rbx + r13 - 0x10), xmm0);
    }
    if (rcx == 0) goto L_0x6764b10;
    goto L_0x6764b44;

    // 0x6764b44..0x6764b4a: basic block 26
L_0x6764b44:
    // 0x6764b44  lock dec dword ptr [rcx+0xC]
    // 0x6764b48  jne short 0x6764B10
    {
        long decr = _InterlockedDecrement((volatile long*)((char*)rcx + 0xC));
        if (decr != 0) goto L_0x6764b10;
    }
    goto L_0x6764b4a;

    // 0x6764b4a..0x6764b59: basic block 27
L_0x6764b4a:
    // 0x6764b4a  mov rax,[rcx]
    // 0x6764b4d  mov rax,[rax+8]
    // 0x6764b51  call qword ptr [0xF99FFA0]   (release subobject, this=rcx)
    // 0x6764b57  jmp short 0x6764B10
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    ((release_fn)rax)((void*)rcx);
    goto L_0x6764b10;

    // 0x6764b59..0x6764b62: basic block 28
L_0x6764b59:
    // 0x6764b59  test r15d,r15d
    // 0x6764b5c  je 0x6764E27
    if (r15 == 0) goto L_0x6764e27;
    goto L_0x6764b62;

    // 0x6764b62..0x6764b79: basic block 29
L_0x6764b62:
    // 0x6764b62  mov [rbp-0x20],r15
    // 0x6764b66  mov r14,r15
    // 0x6764b69  shl r14,5
    // 0x6764b6d  lea r13,[rbx+0x10]
    // 0x6764b71  xor r15d,r15d
    // 0x6764b74  xorps xmm6,xmm6
    // 0x6764b77  jmp short 0x6764B9B
    saved_r15 = r15;
    r14 = r15;
    r14 = r14 << 5;
    r13 = rbx + 0x10;
    r15 = 0;
    xmm6 = _mm_setzero_ps();
    goto L_0x6764b9b;

    // 0x6764b80..0x6764b9b: basic block 31
L_0x6764b80:
    // 0x6764b80  lea rax,[r12+r15]
    // 0x6764b84  movups xmm0,[rax+0x10]
    // 0x6764b88  movups [r13+r15],xmm0
    // 0x6764b8e  add r15,0x20
    // 0x6764b92  cmp r14,r15
    // 0x6764b95  je 0x6764CF4
    {
        uintptr_t src = r12 + r15;
        xmm0 = _mm_loadu_ps((const float*)((char*)src + 0x10));
        _mm_storeu_ps((float*)((char*)r13 + r15), xmm0);
    }
    r15 += 0x20;
    if (r14 == r15) goto L_0x6764cf4;
    goto L_0x6764b9b;

    // 0x6764b9b..0x6764bb5: basic block 32
L_0x6764b9b:
    // 0x6764b9b  movups xmm0,[r12+r15]
    // 0x6764ba0  movups [r12+r15],xmm6
    // 0x6764ba5  mov rcx,[r13+r15-8]
    // 0x6764baa  movups [r13+r15-0x10],xmm0
    // 0x6764bb0  test rcx,rcx
    // 0x6764bb3  je short 0x6764B80
    {
        xmm0 = _mm_loadu_ps((const float*)((char*)r12 + r15));
        _mm_storeu_ps((float*)((char*)r12 + r15), xmm6);
        rcx = *(uintptr_t*)((char*)r13 + r15 - 8);
        _mm_storeu_ps((float*)((char*)r13 + r15 - 0x10), xmm0);
    }
    if (rcx == 0) goto L_0x6764b80;
    goto L_0x6764bb5;

    // 0x6764bb5..0x6764bbb: basic block 33
L_0x6764bb5:
    // 0x6764bb5  lock dec dword ptr [rcx+0xC]
    // 0x6764bb9  jne short 0x6764B80
    {
        long decr = _InterlockedDecrement((volatile long*)((char*)rcx + 0xC));
        if (decr != 0) goto L_0x6764b80;
    }
    goto L_0x6764bbb;

    // 0x6764bbb..0x6764bca: basic block 34
L_0x6764bbb:
    // 0x6764bbb  mov rax,[rcx]
    // 0x6764bbe  mov rax,[rax+8]
    // 0x6764bc2  call qword ptr [0xF99FFA0]   (release subobject, this=rcx)
    // 0x6764bc8  jmp short 0x6764B80
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    ((release_fn)rax)((void*)rcx);
    goto L_0x6764b80;

    // 0x6764bca..0x6764c01: basic block 35
L_0x6764bca:
    // 0x6764bca  mov rax,[r12]
    // 0x6764bce  mov [rbx],rax
    // 0x6764bd1  mov rax,[r12+8]
    // 0x6764bd6  mov [rbx+8],rax
    // 0x6764bda  xorps xmm0,xmm0
    // 0x6764bdd  movups [r12],xmm0
    // 0x6764be2  movups xmm0,[r12+0x10]
    // 0x6764be8  movups [rbx+0x10],xmm0
    // 0x6764bec  mov rax,rbx
    // 0x6764bef  add rax,0x20
    // 0x6764bf3  lea ecx,[r15-1]
    // 0x6764bf7  add r12,0x20
    // 0x6764bfb  cmp r15d,1
    // 0x6764bff  je short 0x6764C60
    {
        rax = *(uintptr_t*)r12;
        *(uintptr_t*)rbx = rax;
        rax = *(uintptr_t*)(r12 + 8);
        *(uintptr_t*)(rbx + 8) = rax;
        xmm0 = _mm_setzero_ps();
        _mm_storeu_ps((float*)r12, xmm0);
        xmm0 = _mm_loadu_ps((const float*)(r12 + 0x10));
        _mm_storeu_ps((float*)(rbx + 0x10), xmm0);
    }
    rax = rbx + 0x20;
    rcx = (uintptr_t)((std::uint32_t)r15 - 1);
    r12 += 0x20;
    if ((std::uint32_t)r15 == 1) goto L_0x6764c60;
    goto L_0x6764c01;

    // 0x6764c01..0x6764c10: basic block 36
L_0x6764c01:
    // 0x6764c01  xor edx,edx
    // 0x6764c03  xorps xmm0,xmm0
    rdx = 0;
    xmm0 = _mm_setzero_ps();
    goto L_0x6764c10;

    // 0x6764c10..0x6764c60: basic block 37
L_0x6764c10:
    // 0x6764c10  mov r8,[r12+rdx]
    // 0x6764c14  mov [rax+rdx],r8
    // 0x6764c18  mov r8,[r12+rdx+8]
    // 0x6764c1d  mov [rax+rdx+8],r8
    // 0x6764c22  movups [r12+rdx],xmm0
    // 0x6764c27  movups xmm1,[r12+rdx+0x10]
    // 0x6764c2d  movups [rax+rdx+0x10],xmm1
    // 0x6764c32  mov r8,[r12+rdx+0x20]
    // 0x6764c37  mov [rax+rdx+0x20],r8
    // 0x6764c3c  mov r8,[r12+rdx+0x28]
    // 0x6764c41  mov [rax+rdx+0x28],r8
    // 0x6764c46  movups [r12+rdx+0x20],xmm0
    // 0x6764c4c  movups xmm1,[r12+rdx+0x30]
    // 0x6764c52  movups [rax+rdx+0x30],xmm1
    // 0x6764c57  add rdx,0x40
    // 0x6764c5b  add ecx,0xFFFFFFFE
    // 0x6764c5e  jne short 0x6764C10
    {
        uintptr_t s = r12 + rdx;
        uintptr_t d = rax + rdx;
        r8 = *(uintptr_t*)s;
        *(uintptr_t*)d = r8;
        r8 = *(uintptr_t*)(s + 8);
        *(uintptr_t*)(d + 8) = r8;
        _mm_storeu_ps((float*)s, xmm0);
        xmm1 = _mm_loadu_ps((const float*)(s + 0x10));
        _mm_storeu_ps((float*)(d + 0x10), xmm1);
        r8 = *(uintptr_t*)(s + 0x20);
        *(uintptr_t*)(d + 0x20) = r8;
        r8 = *(uintptr_t*)(s + 0x28);
        *(uintptr_t*)(d + 0x28) = r8;
        _mm_storeu_ps((float*)(s + 0x20), xmm0);
        xmm1 = _mm_loadu_ps((const float*)(s + 0x30));
        _mm_storeu_ps((float*)(d + 0x30), xmm1);
    }
    rdx += 0x40;
    rcx = (uintptr_t)((std::uint32_t)rcx + 0xFFFFFFFEu);
    if (rcx != 0) goto L_0x6764c10;
    goto L_0x6764c60;

    // 0x6764c60..0x6764c6c: basic block 38
L_0x6764c60:
    // 0x6764c60  mov r14,[rsi]
    // 0x6764c63  mov r12d,[rsi+8]
    // 0x6764c67  test r12,r12
    // 0x6764c6a  je short 0x6764CAF
    r14 = (uintptr_t)A0->f0;
    r12 = (uintptr_t)(std::uint32_t)A0->f8;
    if (r12 == 0) goto L_0x6764caf;
    goto L_0x6764c6c;

    // 0x6764c6c..0x6764c79: basic block 39
L_0x6764c6c:
    // 0x6764c6c  mov [rbp-0x20],r15
    // 0x6764c70  shl r12,5
    // 0x6764c74  xor r15d,r15d
    // 0x6764c77  jmp short 0x6764C89
    saved_r15 = r15;
    r12 = r12 << 5;
    r15 = 0;
    goto L_0x6764c89;

    // 0x6764c80..0x6764c89: basic block 41
L_0x6764c80:
    // 0x6764c80  add r15,0x20
    // 0x6764c84  cmp r12,r15
    // 0x6764c87  je short 0x6764CA8
    r15 += 0x20;
    if (r12 == r15) goto L_0x6764ca8;
    goto L_0x6764c89;

    // 0x6764c89..0x6764c93: basic block 42
L_0x6764c89:
    // 0x6764c89  mov rcx,[r14+r15+8]
    // 0x6764c8e  test rcx,rcx
    // 0x6764c91  je short 0x6764C80
    rcx = *(uintptr_t*)((char*)r14 + r15 + 8);
    if (rcx == 0) goto L_0x6764c80;
    goto L_0x6764c93;

    // 0x6764c93..0x6764c99: basic block 43
L_0x6764c93:
    // 0x6764c93  lock dec dword ptr [rcx+0xC]
    // 0x6764c97  jne short 0x6764C80
    {
        long decr = _InterlockedDecrement((volatile long*)((char*)rcx + 0xC));
        if (decr != 0) goto L_0x6764c80;
    }
    goto L_0x6764c99;

    // 0x6764c99..0x6764ca8: basic block 44
L_0x6764c99:
    // 0x6764c99  mov rax,[rcx]
    // 0x6764c9c  mov rax,[rax+8]
    // 0x6764ca0  call qword ptr [0xF99FFA0]   (release subobject, this=rcx)
    // 0x6764ca6  jmp short 0x6764C80
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    ((release_fn)rax)((void*)rcx);
    goto L_0x6764c80;

    // 0x6764ca8..0x6764caf: basic block 45
L_0x6764ca8:
    // 0x6764ca8  mov r14,[rsi]
    // 0x6764cab  mov r15,[rbp-0x20]
    r14 = (uintptr_t)A0->f0;
    r15 = saved_r15;
    goto L_0x6764caf;

    // 0x6764caf..0x6764cb8: basic block 46
L_0x6764caf:
    // 0x6764caf  lea rax,[rsi+0x10]
    // 0x6764cb3  cmp rax,r14
    // 0x6764cb6  je short 0x6764CD5
    rax = (uintptr_t)((char*)a0 + 0x10);
    if (rax == r14) goto L_0x6764cd5;
    goto L_0x6764cb8;

    // 0x6764cb8..0x6764cc4: basic block 47
L_0x6764cb8:
    // 0x6764cb8  mov rcx,[0x1233E1A8]
    // 0x6764cbf  test r14,r14
    // 0x6764cc2  je short 0x6764CD5
    rcx = g_allocator();
    if (r14 == 0) goto L_0x6764cd5;
    goto L_0x6764cc4;

    // 0x6764cc4..0x6764cd5: basic block 48
L_0x6764cc4:
    // 0x6764cc4  mov rax,[rcx]
    // 0x6764cc7  mov rax,[rax+0x10]
    // 0x6764ccb  mov rdx,r14
    // 0x6764cce  call qword ptr [0xF99FFA0]   (free buffer, this=rcx=global, ptr=r14)
    {
        void* g = (void*)rcx;
        uintptr_t f = *(uintptr_t*)g;
        f = *(uintptr_t*)(f + 0x10);
        ((free_fn)f)(g, (void*)r14);
    }
    goto L_0x6764cd5;

    // 0x6764cd5..0x6764cec: basic block 49
L_0x6764cd5:
    // 0x6764cd5  mov [rsi],rbx
    // 0x6764cd8  mov [rsi+0xC],r13d
    // 0x6764cdc  mov [rsi+8],r15d
    // 0x6764ce0  mov rax,[0x1233E1A8]
    // 0x6764ce7  jmp 0x6764DBD
    A0->f0 = (void*)rbx;
    A0->fc = (std::uint32_t)(std::uint32_t)r13;
    A0->f8 = (std::uint32_t)(std::uint32_t)r15;
    rax = (uintptr_t)g_allocator();
    goto L_0x6764dbd;

    // 0x6764cec..0x6764cf4: basic block 50
L_0x6764cec:
    // 0x6764cec  mov edx,[rsi+8]
    // 0x6764cef  add r12,r13
    // 0x6764cf2  jmp short 0x6764D09
    rdx = (uintptr_t)(std::uint32_t)A0->f8;
    r12 += r13;
    goto L_0x6764d09;

    // 0x6764cf4..0x6764d07: basic block 51
L_0x6764cf4:
    // 0x6764cf4  mov rax,[rsi]
    // 0x6764cf7  mov r14d,[rsi+8]
    // 0x6764cfb  mov r15,[rbp-0x20]
    // 0x6764cff  mov rcx,r15
    // 0x6764d02  jmp 0x6764E2C
    rax = (uintptr_t)A0->f0;
    r14 = (uintptr_t)(std::uint32_t)A0->f8;
    r15 = saved_r15;
    rcx = r15;
    goto L_0x6764e2c;

    // 0x6764d07..0x6764d09: basic block 52
L_0x6764d07:
    // 0x6764d07  xor edx,edx
    rdx = 0;
    goto L_0x6764d09;

    // 0x6764d09..0x6764d14: basic block 53
L_0x6764d09:
    // 0x6764d09  mov eax,r15d
    // 0x6764d0c  sub eax,edx
    // 0x6764d0e  je 0x6764DB9
    eax = (uintptr_t)((std::uint32_t)r15 - (std::uint32_t)rdx);
    if ((std::uint32_t)eax == 0) goto L_0x6764db9;
    goto L_0x6764d14;

    // 0x6764d14..0x6764d23: basic block 54
L_0x6764d14:
    // 0x6764d14  mov ecx,edx
    // 0x6764d16  shl rcx,5
    // 0x6764d1a  add rcx,[rsi]
    // 0x6764d1d  inc edx
    // 0x6764d1f  test al,1
    // 0x6764d21  je short 0x6764D52
    rcx = rdx;
    rcx = rcx << 5;
    rcx += (uintptr_t)A0->f0;
    rdx = rdx + 1;
    if (((std::uint32_t)rdx & 1u) == 0) goto L_0x6764d52;
    goto L_0x6764d23;

    // 0x6764d23..0x6764d52: basic block 55
L_0x6764d23:
    // 0x6764d23  xorps xmm0,xmm0
    // 0x6764d26  movups [rcx],xmm0
    // 0x6764d29  mov r8,[r12]
    // 0x6764d2d  mov [rcx],r8
    // 0x6764d30  mov r8,[r12+8]
    // 0x6764d35  mov [rcx+8],r8
    // 0x6764d39  movups [r12],xmm0
    // 0x6764d3e  movups xmm0,[r12+0x10]
    // 0x6764d44  movups [rcx+0x10],xmm0
    // 0x6764d48  add rcx,0x20
    // 0x6764d4c  dec eax
    // 0x6764d4e  add r12,0x20
    {
        xmm0 = _mm_setzero_ps();
        _mm_storeu_ps((float*)rcx, xmm0);
        r8 = *(uintptr_t*)r12;
        *(uintptr_t*)rcx = r8;
        r8 = *(uintptr_t*)(r12 + 8);
        *(uintptr_t*)((char*)rcx + 8) = r8;
        _mm_storeu_ps((float*)r12, xmm0);
        xmm0 = _mm_loadu_ps((const float*)(r12 + 0x10));
        _mm_storeu_ps((float*)((char*)rcx + 0x10), xmm0);
    }
    rcx += 0x20;
    // dec eax (eax is the 53-block value; track as a local)
    rcx += 0x20;
    eax = (uintptr_t)((std::uint32_t)eax - 1u);
    r12 += 0x20;
    goto L_0x6764d52;

    // 0x6764d52..0x6764d57: basic block 56
L_0x6764d52:
    // 0x6764d52  cmp r15d,edx
    // 0x6764d55  je short 0x6764DB9
    if ((std::uint32_t)r15 == (std::uint32_t)rdx) goto L_0x6764db9;
    goto L_0x6764d57;

    // 0x6764d57..0x6764d60: basic block 57
L_0x6764d57:
    // 0x6764d57  xor edx,edx
    // 0x6764d59  xorps xmm0,xmm0
    rdx = 0;
    xmm0 = _mm_setzero_ps();
    goto L_0x6764d60;

    // 0x6764d60..0x6764db9: basic block 58
L_0x6764d60:
    // 0x6764d60  movups [rcx+rdx],xmm0
    // 0x6764d64  mov r8,[r12+rdx]
    // 0x6764d68  mov [rcx+rdx],r8
    // 0x6764d6c  mov r8,[r12+rdx+8]
    // 0x6764d71  mov [rcx+rdx+8],r8
    // 0x6764d76  movups [r12+rdx],xmm0
    // 0x6764d7b  movups xmm1,[r12+rdx+0x10]
    // 0x6764d81  movups [rcx+rdx+0x10],xmm1
    // 0x6764d86  movups [rcx+rdx+0x20],xmm0
    // 0x6764d8b  mov r8,[r12+rdx+0x20]
    // 0x6764d90  mov [rcx+rdx+0x20],r8
    // 0x6764d95  mov r8,[r12+rdx+0x28]
    // 0x6764d9a  mov [rcx+rdx+0x28],r8
    // 0x6764d9f  movups [r12+rdx+0x20],xmm0
    // 0x6764da5  movups xmm1,[r12+rdx+0x30]
    // 0x6764dab  movups [rcx+rdx+0x30],xmm1
    // 0x6764db0  add rdx,0x40
    // 0x6764db4  add eax,0xFFFFFFFE
    // 0x6764db7  jne short 0x6764D60
    {
        uintptr_t s = r12 + rdx;
        uintptr_t d = rcx + rdx;
        _mm_storeu_ps((float*)d, xmm0);
        r8 = *(uintptr_t*)s;
        *(uintptr_t*)d = r8;
        r8 = *(uintptr_t*)(s + 8);
        *(uintptr_t*)((char*)d + 8) = r8;
        _mm_storeu_ps((float*)s, xmm0);
        xmm1 = _mm_loadu_ps((const float*)(s + 0x10));
        _mm_storeu_ps((float*)((char*)d + 0x10), xmm1);
        _mm_storeu_ps((float*)((char*)d + 0x20), xmm0);
        r8 = *(uintptr_t*)(s + 0x20);
        *(uintptr_t*)((char*)d + 0x20) = r8;
        r8 = *(uintptr_t*)(s + 0x28);
        *(uintptr_t*)((char*)d + 0x28) = r8;
        _mm_storeu_ps((float*)(s + 0x20), xmm0);
        xmm1 = _mm_loadu_ps((const float*)(s + 0x30));
        _mm_storeu_ps((float*)((char*)d + 0x30), xmm1);
    }
    rdx += 0x40;
    eax = (uintptr_t)((std::uint32_t)eax + 0xFFFFFFFEu);
    if ((std::uint32_t)eax != 0) goto L_0x6764d60;
    goto L_0x6764db9;

    // 0x6764db9..0x6764dbd: basic block 59
L_0x6764db9:
    // 0x6764db9  mov [rsi+8],r15d
    A0->f8 = (std::uint32_t)(std::uint32_t)r15;
    goto L_0x6764dbd;

    // 0x6764dbd..0x6764dc5: basic block 60
L_0x6764dbd:
    // 0x6764dbd  mov ebx,[rdi+8]
    // 0x6764dc0  test rbx,rbx
    // 0x6764dc3  je short 0x6764E08
    ebx = (uintptr_t)(std::uint32_t)A1->fc;
    if (ebx == 0) goto L_0x6764e08;
    goto L_0x6764dc5;

    // 0x6764dc5..0x6764dd1: basic block 61
L_0x6764dc5:
    // 0x6764dc5  mov r14,[rdi]
    // 0x6764dc8  shl rbx,5
    // 0x6764dcc  xor r15d,r15d
    // 0x6764dcf  jmp short 0x6764DE9
    r14 = reinterpret_cast<uintptr_t>(A1->f0);
    rbx = rbx << 5;
    r15 = 0;
    goto L_0x6764de9;

    // 0x6764de0..0x6764de9: basic block 63
L_0x6764de0:
    // 0x6764de0  add r15,0x20
    // 0x6764de4  cmp rbx,r15
    // 0x6764de7  je short 0x6764E08
    r15 += 0x20;
    if (rbx == r15) goto L_0x6764e08;
    goto L_0x6764de9;

    // 0x6764de9..0x6764df3: basic block 64
L_0x6764de9:
    // 0x6764de9  mov rcx,[r14+r15+8]
    // 0x6764dee  test rcx,rcx
    // 0x6764df1  je short 0x6764DE0
    rcx = *(uintptr_t*)((char*)r14 + r15 + 8);
    if (rcx == 0) goto L_0x6764de0;
    goto L_0x6764df3;

    // 0x6764df3..0x6764df9: basic block 65
L_0x6764df3:
    // 0x6764df3  lock dec dword ptr [rcx+0xC]
    // 0x6764df7  jne short 0x6764DE0
    {
        long decr = _InterlockedDecrement((volatile long*)((char*)rcx + 0xC));
        if (decr != 0) goto L_0x6764de0;
    }
    goto L_0x6764df9;

    // 0x6764df9..0x6764e08: basic block 66
L_0x6764df9:
    // 0x6764df9  mov rax,[rcx]
    // 0x6764dfc  mov rax,[rax+8]
    // 0x6764e00  call qword ptr [0xF99FFA0]   (release subobject, this=rcx)
    // 0x6764e06  jmp short 0x6764DE0
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    ((release_fn)rax)((void*)rcx);
    goto L_0x6764de0;

    // 0x6764e08..0x6764e0f: basic block 67
L_0x6764e08:
    // 0x6764e08  mov dword ptr [rdi+8],0
    A1->fc = 0;
    goto L_0x6764e0f;

    // 0x6764e0f..0x6764e27: basic block 68
L_0x6764e0f:
    // 0x6764e0f  mov rax,rsi
    // (epilogue handled by compiler)
    rax = rsi;
    goto L_0x6764e27_done;

    // 0x6764e27..0x6764e2c: basic block 69
L_0x6764e27:
    // 0x6764e27  xor ecx,ecx
    // 0x6764e29  mov rax,rbx
    ecx = 0;
    rax = rbx;
    goto L_0x6764e2c;

    // 0x6764e2c..0x6764e3f: basic block 70
L_0x6764e2c:
    // 0x6764e2c  shl rcx,5
    // 0x6764e30  add rbx,rcx
    // 0x6764e33  mov r14d,r14d
    // 0x6764e36  shl r14,5
    // 0x6764e3a  add r14,rax
    // 0x6764e3d  jmp short 0x6764E44
    rcx = rcx << 5;
    rbx = rbx + rcx;
    r14 = (uintptr_t)(std::uint32_t)r14;
    r14 = r14 << 5;
    r14 = r14 + rax;
    goto L_0x6764e44;

    // 0x6764e40..0x6764e44: basic block 72
L_0x6764e40:
    // 0x6764e40  add rbx,0x20
    rbx += 0x20;
    goto L_0x6764e44;

    // 0x6764e44..0x6764e4d: basic block 73
L_0x6764e44:
    // 0x6764e44  cmp rbx,r14
    // 0x6764e47  je 0x6764DB9
    if (rbx == r14) goto L_0x6764db9;
    goto L_0x6764e4d;

    // 0x6764e4d..0x6764e56: basic block 74
L_0x6764e4d:
    // 0x6764e4d  mov rcx,[rbx+8]
    // 0x6764e51  test rcx,rcx
    // 0x6764e54  je short 0x6764E40
    rcx = *(uintptr_t*)((char*)rbx + 8);
    if (rcx == 0) goto L_0x6764e40;
    goto L_0x6764e56;

    // 0x6764e56..0x6764e5c: basic block 75
L_0x6764e56:
    // 0x6764e56  lock dec dword ptr [rcx+0xC]
    // 0x6764e5a  jne short 0x6764E40
    {
        long decr = _InterlockedDecrement((volatile long*)((char*)rcx + 0xC));
        if (decr != 0) goto L_0x6764e40;
    }
    goto L_0x6764e5c;

    // 0x6764e5c..0x6764e6b: basic block 76
L_0x6764e5c:
    // 0x6764e5c  mov rax,[rcx]
    // 0x6764e5f  mov rax,[rax+8]
    // 0x6764e63  call qword ptr [0xF99FFA0]   (release subobject, this=rcx)
    // 0x6764e69  jmp short 0x6764E40
    rax = *(uintptr_t*)rcx;
    rax = *(uintptr_t*)(rax + 8);
    ((release_fn)rax)((void*)rcx);
    goto L_0x6764e40;

    // 0x6764e6b..0x6764e76: basic block 77
L_0x6764e6b:
    // 0x6764e6b  mov r13d,0xFFFFFFFF
    // 0x6764e71  jmp 0x6764A9E
    r13 = 0xFFFFFFFFui64;
    goto L_0x6764a9e;

    // 0x6764e76..0x6764e84: basic block 78
L_0x6764e76:
    // 0x6764e76  mov rcx,r14
    // 0x6764e79  call 0x9BC830
    // 0x6764e7f  jmp 0x6764AC9
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));
    goto L_0x6764ac9;

L_0x6764e27_done:
    return (uintptr_t)rax;
}

} // namespace native::helpers
