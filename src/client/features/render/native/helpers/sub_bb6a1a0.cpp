// LIFT 0xbb6a1a0 size 0x84a 1.26.62.01 sub_bb6a1a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb6a1a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_6753660.h"
#include "client/features/render/native/helpers/sub_bc09250.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/bgfx/sub_bc7b3a0.h"
#include "client/features/render/native/bgfx/sub_bc7b7d0.h"

// sub_bc09b10 is not in the lift set; declared at global scope per the listing's
// register setup (rcx, rdx, r8, r9 and one stack argument).
extern "C" void* sub_bc09b10(void* a1, void* a2, void* a3, void* a4, void* a5);

namespace native::helpers {

// Layout checks: offsetof static_asserts for every lifted struct live in
// sub_bb6a1a0.h.
LIFT_FN(sub_bb6a1a0, "sub_bb6a1a0", 0xbb6a1a0, sub_bb6a1a0, nullptr);

// Verbatim call instructions from the disassembly of [0xbb6a1a0, 0xbb6a9ea) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb6a2b6  call 0xA78940
0xbb6a2df  call qword ptr [0xF99FFA0]
0xbb6a2f5  call qword ptr [0xF99FFA0]
0xbb6a4ef  call 0x6753660
0xbb6a4fe  call 0xBC7B7D0
0xbb6a50d  call 0xBC7B3A0
0xbb6a5be  call 0xBC09250
0xbb6a62d  call 0xBC09250
0xbb6a687  call qword ptr [0xF99FFA0]
0xbb6a819  call 0xBC09B10
0xbb6a85f  call 0xE935700
0xbb6a8b1  call 0x78ED0
0xbb6a8be  call 0x9BC830
0xbb6a8d2  call 0xE938CB0
0xbb6a8f2  call 0x79580
0xbb6a9ba  call 0x73150
0xbb6a9c6  call 0xE938D70
0xbb6a9e3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbb6a1a0, 0xbb6a9ea) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bb6a1a0(void* a0_, void* a1, void* a2, std::uint8_t a3,
                  void* a4, std::uint8_t a5, void* a6, void* a7) {
    std::uint8_t frame[0x280];
    std::uint8_t* const rbp = frame + 0x80;
    std::uint64_t v_rax = 0, v_rbx = 0, v_rcx = 0, v_rdx = 0, v_rsi = 0, v_rdi = 0;
    std::uint64_t v_r8 = 0, v_r9 = 0, v_r12 = 0, v_r13 = 0, v_r14 = 0, v_r15 = 0;
    __m128 vx0 = _mm_setzero_ps(), vx1 = _mm_setzero_ps(), vx2 = _mm_setzero_ps();
    __m128 vx3 = _mm_setzero_ps(), vx4 = _mm_setzero_ps(), vx5 = _mm_setzero_ps(), vx12 = _mm_setzero_ps();
    __m128 vmask = _mm_setzero_ps(), vc9 = _mm_setzero_ps(), zero = _mm_setzero_ps();
    float vc7 = 0.0f, vc8 = 0.0f, vc10 = 0.0f, vc11 = 0.0f;
    v_r12 = reinterpret_cast<std::uint64_t>(a0_);
    v_r13 = reinterpret_cast<std::uint64_t>(a1);
    v_rbx = reinterpret_cast<std::uint64_t>(a2);
    v_r14 = a3;

    // 0xbb6a1a0..0xbb6a22d: basic block 0
    // 0xbb6a1a0  push rbp
    // 0xbb6a1a1  push r15
    // 0xbb6a1a3  push r14
    // 0xbb6a1a5  push r13
    // 0xbb6a1a7  push r12
    // 0xbb6a1a9  push rsi
    // 0xbb6a1aa  push rdi
    // 0xbb6a1ab  push rbx
    // 0xbb6a1ac  sub rsp,0x278
    // 0xbb6a1b3  lea rbp,[rsp+0x80]
    // 0xbb6a1bb  movaps [rbp+0x1E0],xmm12
    // 0xbb6a1c3  movaps [rbp+0x1D0],xmm11
    // 0xbb6a1cb  movaps [rbp+0x1C0],xmm10
    // 0xbb6a1d3  movaps [rbp+0x1B0],xmm9
    // 0xbb6a1db  movaps [rbp+0x1A0],xmm8
    // 0xbb6a1e3  movaps [rbp+0x190],xmm7
    // 0xbb6a1ea  movaps [rbp+0x180],xmm6
    // 0xbb6a1f1  mov qword ptr [rbp+0x178],0xFFFFFFFFFFFFFFFE
    // 0xbb6a1fc  mov r14d,r9d
    // 0xbb6a1ff  mov rbx,r8
    // 0xbb6a202  mov r13,rdx
    // 0xbb6a205  mov r12,rcx
    // 0xbb6a208  mov eax,[0x12ADE890]
    // 0xbb6a20e  mov ecx,[0x128767C8]
    // 0xbb6a214  mov rdx,gs:[0x58]
    // 0xbb6a21d  mov rcx,[rdx+rcx*8]
    // 0xbb6a221  cmp eax,[rcx+4]
    // 0xbb6a227  jg 0xBB6A8CB
    // -> if *u32(&data_12ade890) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb6a8cb
    // -> if *u32(&data_12ade890) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbb6a22d
    L_0xbb6a1a0:;
    {
        const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
        void* const teb = reinterpret_cast<void*>(__readgsqword(0x58));
        void* const tls = reinterpret_cast<void**>(teb)[tlsIndex];
        const std::int32_t tlsValue = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(tls) + 4);
        if (native::gameData<std::int32_t>(0x12ADE890) > tlsValue) goto L_0xbb6a8cb;
    }
    goto L_0xbb6a22d;

    // 0xbb6a22d..0xbb6a24a: basic block 1
    // 0xbb6a22d  mov rsi,[0x12ADE888]
    // 0xbb6a234  mov [r12],rsi
    // 0xbb6a238  mov qword ptr [r12+8],0
    // 0xbb6a241  test r14b,r14b
    // 0xbb6a244  je 0xBB6A5A6
    // -> if u8(u32(u32(a3))) == 0 goto L_0xbb6a5a6
    // -> if u8(u32(u32(a3))) != 0 goto L_0xbb6a24a
    L_0xbb6a22d:;
    v_rsi = native::gameData<std::uint64_t>(0x12ADE888);
    *reinterpret_cast<std::uint64_t*>(v_r12) = v_rsi;
    *reinterpret_cast<std::uint64_t*>(v_r12 + 8) = 0;
    if ((v_r14 & 0xff) == 0) goto L_0xbb6a5a6;
    goto L_0xbb6a24a;

    // 0xbb6a24a..0xbb6a28d: basic block 2
    // 0xbb6a24a  mov rsi,[rbp+0x260]
    // 0xbb6a251  mov rax,[rsi]
    // 0xbb6a254  mov r15,[rsi+8]
    // 0xbb6a258  mov rdi,r15
    // 0xbb6a25b  sub rdi,rax
    // 0xbb6a25e  sar rdi,3
    // 0xbb6a262  mov rcx,0x7E3F1F8FC7E3F1F9
    // 0xbb6a26c  imul rdi,rcx
    // 0xbb6a270  mov [rbp+0xE0],r15
    // 0xbb6a277  mov r14d,1
    // 0xbb6a27d  mov [rbp+0xD8],rax
    // 0xbb6a284  sub r15,rax
    // 0xbb6a287  je 0xBB6A5F5
    // -> if ? == ? goto L_0xbb6a5f5
    // -> if ? != ? goto L_0xbb6a28d
    L_0xbb6a24a:;
    v_rsi = reinterpret_cast<std::uint64_t>(a4);
    {
        const std::uint64_t begin = *reinterpret_cast<std::uint64_t*>(v_rsi);
        const std::uint64_t end = *reinterpret_cast<std::uint64_t*>(v_rsi + 8);
        v_r15 = end;
        v_rdi = static_cast<std::uint64_t>((static_cast<std::int64_t>(end - begin)) >> 3) * 0x7E3F1F8FC7E3F1F9ULL;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xE0) = end;
        v_r14 = 1;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD8) = begin;
        v_r15 = end - begin;
        if (v_r15 == 0) goto L_0xbb6a5f5;
    }
    goto L_0xbb6a28d;

    // 0xbb6a28d..0xbb6a2d0: basic block 3
    // 0xbb6a28d  mov [rbp+0x150],r13
    // 0xbb6a294  mov [rbp+0x148],r12
    // 0xbb6a29b  mov rax,[rbx]
    // 0xbb6a29e  mov rcx,[rax]
    // 0xbb6a2a1  mov rax,rdi
    // 0xbb6a2a4  shl rax,4
    // 0xbb6a2a8  lea r8,[rax+rax*4]
    // 0xbb6a2ac  lea rdx,[rbp-0x50]
    // 0xbb6a2b0  mov r9d,1
    // 0xbb6a2b6  call 0xA78940
    // 0xbb6a2bb  nop
    // 0xbb6a2bc  mov r12,[rbp-0x40]
    // 0xbb6a2c0  mov rax,[rbp-0x50]
    // 0xbb6a2c4  mov rbx,[rbp-0x48]
    // 0xbb6a2c8  mov r13,[rax]
    // 0xbb6a2cb  test rbx,rbx
    // 0xbb6a2ce  je short 0xBB6A2FB
    // -> if ? == 0 goto L_0xbb6a2fb
    // -> if ? != 0 goto L_0xbb6a2d0
    L_0xbb6a28d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x150) = v_r13;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x148) = v_r12;
    {
        void* const arg0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(v_rbx));
        sub_a78940(arg0, rbp - 0x50, reinterpret_cast<void*>(v_rdi * 0x50), reinterpret_cast<void*>(1));
    }
    v_r12 = *reinterpret_cast<std::uint64_t*>(rbp - 0x40);
    v_rax = *reinterpret_cast<std::uint64_t*>(rbp - 0x50);
    v_rbx = *reinterpret_cast<std::uint64_t*>(rbp - 0x48);
    v_r13 = *reinterpret_cast<std::uint64_t*>(v_rax);
    if (v_rbx == 0) goto L_0xbb6a2fb;

    // 0xbb6a2d0..0xbb6a2d6: basic block 4
    // 0xbb6a2d0  lock dec dword ptr [rbx+8]
    // 0xbb6a2d4  jne short 0xBB6A2FB
    // -> if (Dec ?) != 0 goto L_0xbb6a2fb
    // -> if (Dec ?) == 0 goto L_0xbb6a2d6
    L_0xbb6a2d0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(v_rbx + 8)) != 0) goto L_0xbb6a2fb;

    // 0xbb6a2d6..0xbb6a2eb: basic block 5
    // 0xbb6a2d6  mov rax,[rbx]
    // 0xbb6a2d9  mov rax,[rax]
    // 0xbb6a2dc  mov rcx,rbx
    // 0xbb6a2df  call qword ptr [0xF99FFA0]
    // 0xbb6a2e5  lock dec dword ptr [rbx+0xC]
    // 0xbb6a2e9  jne short 0xBB6A2FB
    // -> if (Dec ?) != 0 goto L_0xbb6a2fb
    // -> if (Dec ?) == 0 goto L_0xbb6a2eb
    L_0xbb6a2d6:;
    {
        void** const vt = *reinterpret_cast<void***>(v_rbx);
        reinterpret_cast<void(*)(void*)>(vt[0])(reinterpret_cast<void*>(v_rbx));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(v_rbx + 0xC)) != 0) goto L_0xbb6a2fb;

    // 0xbb6a2eb..0xbb6a2fb: basic block 6
    // 0xbb6a2eb  mov rax,[rbx]
    // 0xbb6a2ee  mov rax,[rax+8]
    // 0xbb6a2f2  mov rcx,rbx
    // 0xbb6a2f5  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbb6a2fb
    L_0xbb6a2eb:;
    {
        void** const vt = *reinterpret_cast<void***>(v_rbx);
        reinterpret_cast<void(*)(void*)>(vt[1])(reinterpret_cast<void*>(v_rbx));
    }

    // 0xbb6a2fb..0xbb6a308: basic block 7
    // 0xbb6a2fb  cmp r15,0xFFFFFFFFFFFFFDB8
    // 0xbb6a302  je 0xBB6A8B1
    // -> if ? == -0x248 goto L_0xbb6a8b1
    // -> if ? != -0x248 goto L_0xbb6a308
    L_0xbb6a2fb:;
    if (v_r15 == 0xFFFFFFFFFFFFFDB8ULL) goto L_0xbb6a8b1;

    // 0xbb6a308..0xbb6a311: basic block 8
    // 0xbb6a308  test r13,r13
    // 0xbb6a30b  je 0xBB6A8B1
    // -> if ? == 0 goto L_0xbb6a8b1
    // -> if ? != 0 goto L_0xbb6a311
    L_0xbb6a308:;
    if (v_r13 == 0) goto L_0xbb6a8b1;

    // 0xbb6a311..0xbb6a322: basic block 9
    // 0xbb6a311  lea r15,[r12+r13]
    // 0xbb6a315  mov rax,[rsi]
    // 0xbb6a318  cmp [rsi+8],rax
    // 0xbb6a31c  je 0xBB6A5FA
    // -> if ? == ? goto L_0xbb6a5fa
    // -> if ? != ? goto L_0xbb6a322
    L_0xbb6a311:;
    v_r15 = v_r12 + v_r13;
    v_rax = *reinterpret_cast<std::uint64_t*>(v_rsi);
    if (*reinterpret_cast<std::uint64_t*>(v_rsi + 8) == v_rax) goto L_0xbb6a5fa;

    // 0xbb6a322..0xbb6a37f: basic block 10
    // 0xbb6a322  mov [rbp+0xE8],r15
    // 0xbb6a329  mov rbx,[rbp+0x270]
    // 0xbb6a330  lea r15,[r12+r13]
    // 0xbb6a334  add r15,0x40
    // 0xbb6a338  mov r12d,0x110
    // 0xbb6a33e  xor r13d,r13d
    // 0xbb6a341  lea r14,[rbp+0xF0]
    // 0xbb6a348  movaps xmm6,[0xEEE7C10]
    // 0xbb6a34f  movss xmm7,[0xEFD33D0]
    // 0xbb6a357  movss xmm8,[0xF25B280]
    // 0xbb6a360  movaps xmm9,[0xEFD3510]
    // 0xbb6a368  movss xmm10,[0xF246ED0]
    // 0xbb6a371  movss xmm11,[0xF246F30]
    // 0xbb6a37a  jmp 0xBB6A478
    // -> if jmp goto L_0xbb6a478
    L_0xbb6a322:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xE8) = v_r15;
    v_rbx = reinterpret_cast<std::uint64_t>(a6);
    v_r15 = v_r12 + v_r13;
    v_r15 += 0x40;
    v_r12 = 0x110;
    v_r13 = 0;
    v_r14 = reinterpret_cast<std::uint64_t>(rbp + 0xF0);
    vmask = native::gameData<__m128>(0xEEE7C10);
    vc7 = native::gameData<float>(0xEFD33D0);
    vc8 = native::gameData<float>(0xF25B280);
    vc9 = native::gameData<__m128>(0xEFD3510);
    vc10 = native::gameData<float>(0xF246ED0);
    vc11 = native::gameData<float>(0xF246F30);
    goto L_0xbb6a478;

    // 0xbb6a37f..0xbb6a380: basic block 11
    // 0xbb6a37f  nop
    // -> if fallthrough goto L_0xbb6a380
    L_0xbb6a37f:;

    // 0xbb6a380..0xbb6a478: basic block 12
    // 0xbb6a380  mulss xmm3,xmm8
    // 0xbb6a385  addss xmm0,xmm2
    // 0xbb6a389  addps xmm1,xmm4
    // 0xbb6a38c  movsd xmm2,[rbp+0x158]
    // 0xbb6a394  movsd xmm4,[rbp+0x130]
    // 0xbb6a39c  addps xmm4,xmm2
    // 0xbb6a39f  movaps xmm12,xmm4
    // 0xbb6a3a3  andps xmm12,xmm6
    // 0xbb6a3a7  divps xmm2,xmm4
    // 0xbb6a3aa  cmpnleps xmm12,xmm9
    // 0xbb6a3af  andps xmm12,xmm2
    // 0xbb6a3b3  movaps xmm2,xmm4
    // 0xbb6a3b6  shufps xmm2,xmm4,0x55
    // 0xbb6a3ba  mulss xmm2,xmm10
    // 0xbb6a3bf  mulss xmm4,xmm11
    // 0xbb6a3c4  addss xmm4,xmm2
    // 0xbb6a3c8  addss xmm4,xmm3
    // 0xbb6a3cc  movlps [r15-0x40],xmm1
    // 0xbb6a3d1  movss [r15-0x38],xmm0
    // 0xbb6a3d7  mov dword ptr [r15-0x34],0x3F800000
    // 0xbb6a3df  movlps [r15-0x30],xmm12
    // 0xbb6a3e4  movss [r15-0x28],xmm5
    // 0xbb6a3ea  movss [r15-0x24],xmm4
    // 0xbb6a3f0  movss xmm0,[rbp-0x44]
    // 0xbb6a3f5  mov eax,[rbp-0x48]
    // 0xbb6a3f8  movss xmm1,[rbp-0x4C]
    // 0xbb6a3fd  xorps xmm2,xmm2
    // 0xbb6a400  cvtsi2ss xmm2,rax
    // 0xbb6a405  movss [r15-0x20],xmm1
    // 0xbb6a40b  movss [r15-0x1C],xmm2
    // 0xbb6a411  movss [r15-0x18],xmm0
    // 0xbb6a417  mov dword ptr [r15-0x14],0
    // 0xbb6a41f  movss xmm0,[rbp-0x40]
    // 0xbb6a424  movss xmm1,[rbp-0x28]
    // 0xbb6a429  movss [r15-0x10],xmm0
    // 0xbb6a42f  movss [r15-0xC],xmm1
    // 0xbb6a435  mov qword ptr [r15-8],0
    // 0xbb6a43d  movups xmm0,[rbp-0x3C]
    // 0xbb6a441  movups [r15],xmm0
    // 0xbb6a445  inc r13
    // 0xbb6a448  mov rax,[rsi]
    // 0xbb6a44b  mov rcx,[rsi+8]
    // 0xbb6a44f  sub rcx,rax
    // 0xbb6a452  sar rcx,3
    // 0xbb6a456  mov rdx,0x7E3F1F8FC7E3F1F9
    // 0xbb6a460  imul rcx,rdx
    // 0xbb6a464  add r15,0x50
    // 0xbb6a468  add r12,0x248
    // 0xbb6a46f  cmp r13,rcx
    // 0xbb6a472  jae 0xBB6A5D1
    // -> if ? >=u ? goto L_0xbb6a5d1
    // -> if ? <u ? goto L_0xbb6a478
    L_0xbb6a380:;
    vx3 = _mm_mul_ss(vx3, _mm_set_ss(vc8));
    vx0 = _mm_add_ss(vx0, vx2);
    vx1 = _mm_add_ps(vx1, vx4);
    vx2 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rbp + 0x158)));
    vx4 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rbp + 0x130)));
    vx4 = _mm_add_ps(vx4, vx2);
    vx12 = vx4;
    vx12 = _mm_and_ps(vx12, vmask);
    vx2 = _mm_div_ps(vx2, vx4);
    vx12 = _mm_cmpnle_ps(vx12, vc9);
    vx12 = _mm_and_ps(vx12, vx2);
    vx2 = vx4;
    vx2 = _mm_shuffle_ps(vx2, vx4, 0x55);
    vx2 = _mm_mul_ss(vx2, _mm_set_ss(vc10));
    vx4 = _mm_mul_ss(vx4, _mm_set_ss(vc11));
    vx4 = _mm_add_ss(vx4, vx2);
    vx4 = _mm_add_ss(vx4, vx3);
    {
        sub_bb6a1a0_out* const out = reinterpret_cast<sub_bb6a1a0_out*>(v_r15 - 0x40);
        const float x1lo = _mm_cvtss_f32(vx1);
        const float x1hi = _mm_cvtss_f32(_mm_shuffle_ps(vx1, vx1, 0x55));
        const float x12lo = _mm_cvtss_f32(vx12);
        const float x12hi = _mm_cvtss_f32(_mm_shuffle_ps(vx12, vx12, 0x55));
        out->f0 = x1lo;
        out->f4 = x1hi;
        out->f8 = _mm_cvtss_f32(vx0);
        out->fc = 1.0f;
        out->f10 = x12lo;
        out->f14 = x12hi;
        out->f18 = _mm_cvtss_f32(vx5);
        out->f1c = _mm_cvtss_f32(vx4);
        out->f20 = *reinterpret_cast<float*>(rbp - 0x4C);
        out->f24 = static_cast<float>(*reinterpret_cast<std::int32_t*>(rbp - 0x48));
        out->f28 = *reinterpret_cast<float*>(rbp - 0x44);
        out->f2c = 0.0f;
        out->f30 = *reinterpret_cast<float*>(rbp - 0x40);
        out->f34 = *reinterpret_cast<float*>(rbp - 0x28);
        out->f38 = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(out->f40), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp - 0x3C)));
    }
    ++v_r13;
    v_rax = *reinterpret_cast<std::uint64_t*>(v_rsi);
    {
        std::uint64_t lrcx = *reinterpret_cast<std::uint64_t*>(v_rsi + 8);
        lrcx -= v_rax;
        lrcx = static_cast<std::uint64_t>((static_cast<std::int64_t>(lrcx)) >> 3) * 0x7E3F1F8FC7E3F1F9ULL;
        v_rcx = lrcx;
    }
    v_r15 += 0x50;
    v_r12 += 0x248;
    if (v_r13 >= v_rcx) goto L_0xbb6a5d1;
    goto L_0xbb6a478;

    // 0xbb6a478..0xbb6a481: basic block 13
    // 0xbb6a478  cmp rdi,r13
    // 0xbb6a47b  je 0xBB6A8B1
    // -> if ? == ? goto L_0xbb6a8b1
    // -> if ? != ? goto L_0xbb6a481
    L_0xbb6a478:;
    if (v_rdi == v_r13) goto L_0xbb6a8b1;

    // 0xbb6a481..0xbb6a51b: basic block 14
    // 0xbb6a481  movups xmm0,[rax+r12-0x1C]
    // 0xbb6a487  movaps [rbp+0xF0],xmm0
    // 0xbb6a48e  movss xmm0,[rax+r12-0xC]
    // 0xbb6a495  movss [rbp+0x100],xmm0
    // 0xbb6a49d  movss xmm0,[rax+r12-8]
    // 0xbb6a4a4  movss [rbp+0x104],xmm0
    // 0xbb6a4ac  movss xmm0,[rax+r12-4]
    // 0xbb6a4b3  movss [rbp+0x108],xmm0
    // 0xbb6a4bb  movups xmm0,[rax+r12]
    // 0xbb6a4c0  movups xmm1,[rax+r12+0x10]
    // 0xbb6a4c6  movups xmm2,[rax+r12+0x1C]
    // 0xbb6a4cc  movups [rbp-0x34],xmm2
    // 0xbb6a4d0  movaps [rbp-0x40],xmm1
    // 0xbb6a4d4  movaps [rbp-0x50],xmm0
    // 0xbb6a4d8  movzx ecx,word ptr [rax+r12-0x110]
    // 0xbb6a4e1  mov rdx,r14
    // 0xbb6a4e4  lea r8,[rbp-0x50]
    // 0xbb6a4e8  mov r9,[rbp+0x278]
    // 0xbb6a4ef  call 0x6753660
    // 0xbb6a4f4  lea rcx,[rbp+0x158]
    // 0xbb6a4fb  mov rdx,r14
    // 0xbb6a4fe  call 0xBC7B7D0
    // 0xbb6a503  lea rcx,[rbp+0x130]
    // 0xbb6a50a  mov rdx,r14
    // 0xbb6a50d  call 0xBC7B3A0
    // 0xbb6a512  cmp byte ptr [rbp+0x268],0
    // 0xbb6a519  je short 0xBB6A540
    // -> if ? == 0x0 goto L_0xbb6a540
    // -> if ? != 0x0 goto L_0xbb6a51b
    L_0xbb6a481:;
    {
        std::uint8_t* const rec = reinterpret_cast<std::uint8_t*>(v_rax + v_r12 - 0x110);
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0xF0), _mm_loadu_ps(reinterpret_cast<const float*>(rec + 0xF4)));
        *reinterpret_cast<float*>(rbp + 0x100) = *reinterpret_cast<float*>(rec + 0x104);
        *reinterpret_cast<float*>(rbp + 0x104) = *reinterpret_cast<float*>(rec + 0x108);
        *reinterpret_cast<float*>(rbp + 0x108) = *reinterpret_cast<float*>(rec + 0x10C);
        _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x50), _mm_loadu_ps(reinterpret_cast<const float*>(rec + 0x110)));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x40), _mm_loadu_ps(reinterpret_cast<const float*>(rec + 0x120)));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x34), _mm_loadu_ps(reinterpret_cast<const float*>(rec + 0x12C)));
        const std::uint16_t key = *reinterpret_cast<const std::uint16_t*>(rec);
        reinterpret_cast<float(*)(std::uint16_t, void*, void*, void*)>(&sub_6753660)(key, rbp + 0xF0, rbp - 0x50, a7);
        native::bgfx::sub_bc7b7d0(reinterpret_cast<float*>(rbp + 0x158), reinterpret_cast<const float*>(rbp + 0xF0));
        native::sub_bc7b3a0(reinterpret_cast<float*>(rbp + 0x130), reinterpret_cast<const float*>(rbp + 0xF0));
    }
    if (a5 != 0) goto L_0xbb6a51b;
    goto L_0xbb6a540;

    // 0xbb6a51b..0xbb6a53d: basic block 15
    // 0xbb6a51b  movss xmm2,[rbp+0x160]
    // 0xbb6a523  movsd xmm4,[rbp+0x158]
    // 0xbb6a52b  movsd xmm1,[rbp+0x130]
    // 0xbb6a533  movss xmm0,[rbp+0x138]
    // 0xbb6a53b  jmp short 0xBB6A570
    // -> if jmp goto L_0xbb6a570
    L_0xbb6a51b:;
    vx2 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x160));
    vx4 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rbp + 0x158)));
    vx1 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rbp + 0x130)));
    vx0 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x138));
    goto L_0xbb6a570;

    // 0xbb6a53d..0xbb6a540: basic block 16
    // 0xbb6a53d  nop [rax]
    // -> if fallthrough goto L_0xbb6a540
    L_0xbb6a53d:;

    // 0xbb6a540..0xbb6a545: basic block 17
    // 0xbb6a540  test rbx,rbx
    // 0xbb6a543  je short 0xBB6A55B
    // -> if ? == 0 goto L_0xbb6a55b
    // -> if ? != 0 goto L_0xbb6a545
    L_0xbb6a540:;
    if (v_rbx == 0) goto L_0xbb6a55b;

    // 0xbb6a545..0xbb6a55b: basic block 18
    // 0xbb6a545  movss xmm2,[rbx+0x38]
    // 0xbb6a54a  movss xmm0,[rbx+0x48]
    // 0xbb6a54f  movsd xmm4,[rbx+0x30]
    // 0xbb6a554  movsd xmm1,[rbx+0x40]
    // 0xbb6a559  jmp short 0xBB6A570
    // -> if jmp goto L_0xbb6a570
    L_0xbb6a545:;
    vx2 = _mm_set_ss(*reinterpret_cast<float*>(v_rbx + 0x38));
    vx0 = _mm_set_ss(*reinterpret_cast<float*>(v_rbx + 0x48));
    vx4 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(v_rbx + 0x30)));
    vx1 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(v_rbx + 0x40)));
    goto L_0xbb6a570;

    // 0xbb6a55b..0xbb6a570: basic block 19
    // 0xbb6a55b  xorps xmm1,xmm1
    // 0xbb6a55e  xorps xmm0,xmm0
    // 0xbb6a561  xorps xmm2,xmm2
    // 0xbb6a564  xorps xmm4,xmm4
    // 0xbb6a567  nop [rax+rax]
    // -> if fallthrough goto L_0xbb6a570
    L_0xbb6a55b:;
    vx1 = _mm_setzero_ps();
    vx0 = _mm_setzero_ps();
    vx2 = _mm_setzero_ps();
    vx4 = _mm_setzero_ps();

    // 0xbb6a570..0xbb6a598: basic block 20
    // 0xbb6a570  movss xmm12,[rbp+0x160]
    // 0xbb6a579  movss xmm3,[rbp+0x138]
    // 0xbb6a581  addss xmm3,xmm12
    // 0xbb6a586  movaps xmm5,xmm3
    // 0xbb6a589  andps xmm5,xmm6
    // 0xbb6a58c  ucomiss xmm7,xmm5
    // 0xbb6a58f  xorps xmm5,xmm5
    // 0xbb6a592  jae 0xBB6A380
    // -> if fcmp(?) >=u goto L_0xbb6a380
    // -> if fcmp(?) <u goto L_0xbb6a598
    L_0xbb6a570:;
    vx12 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x160));
    vx3 = _mm_set_ss(*reinterpret_cast<float*>(rbp + 0x138));
    vx3 = _mm_add_ss(vx3, vx12);
    vx5 = vx3;
    vx5 = _mm_and_ps(vx5, vmask);
    {
        const float absValue = _mm_cvtss_f32(vx5);
        vx5 = _mm_setzero_ps();
        if (vc7 >= absValue) goto L_0xbb6a380;
    }

    // 0xbb6a598..0xbb6a5a6: basic block 21
    // 0xbb6a598  divss xmm12,xmm3
    // 0xbb6a59d  movaps xmm5,xmm12
    // 0xbb6a5a1  jmp 0xBB6A380
    // -> if jmp goto L_0xbb6a380
    L_0xbb6a598:;
    vx12 = _mm_div_ss(vx12, vx3);
    vx5 = vx12;
    goto L_0xbb6a380;

    // 0xbb6a5a6..0xbb6a5d1: basic block 22
    // 0xbb6a5a6  mov rax,0x5000000001
    // 0xbb6a5b0  mov [rbp-0x50],rax
    // 0xbb6a5b4  lea r8,[rbp-0x50]
    // 0xbb6a5b8  mov rcx,r13
    // 0xbb6a5bb  mov rdx,r13
    // 0xbb6a5be  call 0xBC09250
    // 0xbb6a5c3  mov [r12],rsi
    // 0xbb6a5c7  mov [r12+8],rax
    // 0xbb6a5cc  jmp 0xBB6A864
    // -> if jmp goto L_0xbb6a864
    L_0xbb6a5a6:;
    {
        *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x5000000001ULL;
        v_rax = reinterpret_cast<std::uint64_t>(sub_bc09250(
            reinterpret_cast<void*>(v_r13), reinterpret_cast<void*>(v_r13), rbp - 0x50));
    }
    *reinterpret_cast<std::uint64_t*>(v_r12) = v_rsi;
    *reinterpret_cast<std::uint64_t*>(v_r12 + 8) = v_rax;
    goto L_0xbb6a864;

    // 0xbb6a5d1..0xbb6a5f5: basic block 23
    // 0xbb6a5d1  cmp ecx,2
    // 0xbb6a5d4  mov r14d,1
    // 0xbb6a5da  cmovae r14d,ecx
    // 0xbb6a5de  mov r12,[rbp+0x148]
    // 0xbb6a5e5  mov r13,[rbp+0x150]
    // 0xbb6a5ec  mov r15,[rbp+0xE8]
    // 0xbb6a5f3  jmp short 0xBB6A608
    // -> if jmp goto L_0xbb6a608
    L_0xbb6a5d1:;
    {
        const std::uint32_t count32 = static_cast<std::uint32_t>(v_rcx);
        v_r14 = (count32 >= 2) ? count32 : 1;
    }
    v_r12 = *reinterpret_cast<std::uint64_t*>(rbp + 0x148);
    v_r13 = *reinterpret_cast<std::uint64_t*>(rbp + 0x150);
    v_r15 = *reinterpret_cast<std::uint64_t*>(rbp + 0xE8);
    goto L_0xbb6a608;

    // 0xbb6a5f5..0xbb6a5fa: basic block 24
    // 0xbb6a5f5  xor r15d,r15d
    // 0xbb6a5f8  jmp short 0xBB6A608
    // -> if jmp goto L_0xbb6a608
    L_0xbb6a5f5:;
    v_r15 = 0;
    goto L_0xbb6a608;

    // 0xbb6a5fa..0xbb6a608: basic block 25
    // 0xbb6a5fa  mov r12,[rbp+0x148]
    // 0xbb6a601  mov r13,[rbp+0x150]
    // -> if fallthrough goto L_0xbb6a608
    L_0xbb6a5fa:;
    v_r12 = *reinterpret_cast<std::uint64_t*>(rbp + 0x148);
    v_r13 = *reinterpret_cast<std::uint64_t*>(rbp + 0x150);

        // 0xbb6a608..0xbb6a648: basic block 26
    // 0xbb6a608  mov dword ptr [rbp+0x12C],0x50
    // 0xbb6a612  mov [rbp+0x128],r14d
    // 0xbb6a619  mov rbx,[0x12ADE888]
    // 0xbb6a620  lea r8,[rbp+0x128]
    // 0xbb6a627  mov rcx,r13
    // 0xbb6a62a  mov rdx,r13
    // 0xbb6a62d  call 0xBC09250
    // 0xbb6a632  mov [r12],rbx
    // 0xbb6a636  mov [r12+8],rax
    // 0xbb6a63b  mov rax,[rsi+8]
    // 0xbb6a63f  cmp rax,[rsi]
    // 0xbb6a642  je 0xBB6A864
    // -> if ? == ? goto L_0xbb6a864
    // -> if ? != ? goto L_0xbb6a648
    L_0xbb6a608:;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x12C) = 0x50;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x128) = static_cast<std::uint32_t>(v_r14);
    v_rbx = native::gameData<std::uint64_t>(0x12ADE888);
    v_rax = reinterpret_cast<std::uint64_t>(sub_bc09250(
        reinterpret_cast<void*>(v_r13), reinterpret_cast<void*>(v_r13), rbp + 0x128));
    *reinterpret_cast<std::uint64_t*>(v_r12) = v_rbx;
    *reinterpret_cast<std::uint64_t*>(v_r12 + 8) = v_rax;
    if (*reinterpret_cast<std::uint64_t*>(v_rsi + 8) == *reinterpret_cast<std::uint64_t*>(v_rsi)) goto L_0xbb6a864;

    // 0xbb6a648..0xbb6a658: basic block 27
    // 0xbb6a648  mov rax,[rbp+0xE0]
    // 0xbb6a64f  cmp rax,[rbp+0xD8]
    // 0xbb6a656  je short 0xBB6A661
    // -> if ? == ? goto L_0xbb6a661
    // -> if ? != ? goto L_0xbb6a658
    L_0xbb6a648:;
    v_rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xE0);
    if (v_rax == *reinterpret_cast<std::uint64_t*>(rbp + 0xD8)) goto L_0xbb6a661;

    // 0xbb6a658..0xbb6a661: basic block 28
    // 0xbb6a658  test r15,r15
    // 0xbb6a65b  je 0xBB6A8B1
    // -> if ? == 0 goto L_0xbb6a8b1
    // -> if ? != 0 goto L_0xbb6a661
    L_0xbb6a658:;
    if (v_r15 == 0) goto L_0xbb6a8b1;

    // 0xbb6a661..0xbb6a696: basic block 29
    // 0xbb6a661  shl rdi,4
    // 0xbb6a665  lea rsi,[rdi+rdi*4]
    // 0xbb6a669  mov qword ptr [rbp+0x160],0
    // 0xbb6a674  mov rcx,[0x1233E1A8]
    // 0xbb6a67b  mov rax,[rcx]
    // 0xbb6a67e  mov rax,[rax+8]
    // 0xbb6a682  mov edx,0x20
    // 0xbb6a687  call qword ptr [0xF99FFA0]
    // 0xbb6a68d  test rax,rax
    // 0xbb6a690  je 0xBB6A8B6
    // -> if ret@bb6a687 == 0 goto L_0xbb6a8b6
    // -> if ret@bb6a687 != 0 goto L_0xbb6a696
    L_0xbb6a661:;
    v_rdi <<= 4;
    v_rsi = v_rdi + v_rdi * 4;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x160) = 0;
    {
        void* const allocator = native::gameData<void*>(0x1233E1A8);
        void** const vt = *reinterpret_cast<void***>(allocator);
        typedef void* (*alloc_fn)(void*, std::uint32_t);
        v_rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<alloc_fn>(vt[1])(allocator, 0x20));
    }
    if (v_rax == 0) goto L_0xbb6a8b6;

    // 0xbb6a696..0xbb6a82c: basic block 30
    // 0xbb6a696  mov [rbp+0x158],rax
    // 0xbb6a69d  mov qword ptr [rbp+0x168],0x14
    // 0xbb6a6a8  mov qword ptr [rbp+0x170],0x1F
    // 0xbb6a6b3  movups xmm0,[0xF5C5EA6]
    // 0xbb6a6ba  movups [rax],xmm0
    // 0xbb6a6bd  mov dword ptr [rax+0x10],0x65736168
    // 0xbb6a6c4  mov byte ptr [rax+0x14],0
    // 0xbb6a6c8  mov qword ptr [rbp+0x110],0xF
    // 0xbb6a6d3  mov qword ptr [rbp+0x118],0
    // 0xbb6a6de  mov qword ptr [rbp+0x108],0xF
    // 0xbb6a6e9  mov rax,0x6942657461647055
    // 0xbb6a6f3  mov [rbp+0xF8],rax
    // 0xbb6a6fa  mov rax,0x6F666E49656D6F69
    // 0xbb6a704  mov [rbp+0xFF],rax
    // 0xbb6a70b  mov byte ptr [rbp+0x107],0
    // 0xbb6a712  mov rax,0x90B3874D646FB0BA
    // 0xbb6a71c  mov [rbp+0xF0],rax
    // 0xbb6a723  mov rax,[0x12ADE888]
    // 0xbb6a72a  mov [rbp+0x130],rax
    // 0xbb6a731  mov [rbp+0x138],rsi
    // 0xbb6a738  mov [rbp+0x140],r15
    // 0xbb6a73f  mov dword ptr [rbp-0x50],0x3F800000
    // 0xbb6a746  xorps xmm0,xmm0
    // 0xbb6a749  movups [rbp-0x4C],xmm0
    // 0xbb6a74d  mov dword ptr [rbp-0x3C],0x3F800000
    // 0xbb6a754  movups [rbp-0x38],xmm0
    // 0xbb6a758  mov dword ptr [rbp-0x28],0x3F800000
    // 0xbb6a75f  movups [rbp-0x24],xmm0
    // 0xbb6a763  movsd xmm1,[0xEFD3400]
    // 0xbb6a76b  movsd [rbp-0x14],xmm1
    // 0xbb6a770  movups [rbp-0xC],xmm0
    // 0xbb6a774  mov dword ptr [rbp+4],0x3F800000
    // 0xbb6a77b  movups [rbp+8],xmm0
    // 0xbb6a77f  mov dword ptr [rbp+0x18],0x3F800000
    // 0xbb6a786  movups [rbp+0x1C],xmm0
    // 0xbb6a78a  mov dword ptr [rbp+0x2C],0x3F800000
    // 0xbb6a791  movups [rbp+0x30],xmm0
    // 0xbb6a795  mov rax,0x3F80000000000001
    // 0xbb6a79f  mov [rbp+0x40],rax
    // 0xbb6a7a3  movups [rbp+0x48],xmm0
    // 0xbb6a7a7  mov dword ptr [rbp+0x58],0x3F800000
    // 0xbb6a7ae  movups [rbp+0x5C],xmm0
    // 0xbb6a7b2  mov dword ptr [rbp+0x6C],0x3F800000
    // 0xbb6a7b9  movups [rbp+0x70],xmm0
    // 0xbb6a7bd  movsd [rbp+0x80],xmm1
    // 0xbb6a7c5  movups [rbp+0x88],xmm0
    // 0xbb6a7cc  mov dword ptr [rbp+0x98],0x3F800000
    // 0xbb6a7d6  movups [rbp+0x9C],xmm0
    // 0xbb6a7dd  mov dword ptr [rbp+0xAC],0x3F800000
    // 0xbb6a7e7  movups [rbp+0xB0],xmm0
    // 0xbb6a7ee  mov dword ptr [rbp+0xC0],0x3F800000
    // 0xbb6a7f8  movups [rbp+0xC4],xmm0
    // 0xbb6a7ff  mov [rsp+0x20],r12
    // 0xbb6a804  lea rdx,[rbp+0x130]
    // 0xbb6a80b  lea r8,[rbp-0x50]
    // 0xbb6a80f  lea r9,[rbp+0x158]
    // 0xbb6a816  mov rcx,r13
    // 0xbb6a819  call 0xBC09B10
    // 0xbb6a81e  nop
    // 0xbb6a81f  mov rax,[rbp+0x170]
    // 0xbb6a826  cmp rax,0x10
    // 0xbb6a82a  jb short 0xBB6A864
    // -> if ? <u 0x10 goto L_0xbb6a864
    // -> if ? >=u 0x10 goto L_0xbb6a82c
    L_0xbb6a696:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x158) = v_rax;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x168) = 0x14;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x170) = 0x1F;
    {
        std::uint8_t* const text = reinterpret_cast<std::uint8_t*>(v_rax);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(text),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(
                reinterpret_cast<const void*>(native::imageBase() + 0xF5C5EA6))));
        *reinterpret_cast<std::uint32_t*>(text + 0x10) = 0x65736168;
        text[0x14] = 0;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x110) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x118) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x108) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF8) = 0x6942657461647055ULL;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xFF) = 0x6F666E49656D6F69ULL;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x107) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF0) = 0x90B3874D646FB0BAULL;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x130) = native::gameData<std::uint64_t>(0x12ADE888);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x138) = v_rsi;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x140) = v_r15;
    *reinterpret_cast<float*>(rbp - 0x50) = 1.0f;
    _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x4C), zero);
    *reinterpret_cast<float*>(rbp - 0x3C) = 1.0f;
    _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x38), zero);
    *reinterpret_cast<float*>(rbp - 0x28) = 1.0f;
    _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x24), zero);
    {
        const double dc = native::gameData<double>(0xEFD3400);
        *reinterpret_cast<double*>(rbp - 0x14) = dc;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x0C), zero);
        *reinterpret_cast<float*>(rbp + 4) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 8), zero);
        *reinterpret_cast<float*>(rbp + 0x18) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x1C), zero);
        *reinterpret_cast<float*>(rbp + 0x2C) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x30), zero);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = 0x3F80000000000001ULL;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x48), zero);
        *reinterpret_cast<float*>(rbp + 0x58) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x5C), zero);
        *reinterpret_cast<float*>(rbp + 0x6C) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x70), zero);
        *reinterpret_cast<double*>(rbp + 0x80) = dc;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x88), zero);
        *reinterpret_cast<float*>(rbp + 0x98) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x9C), zero);
        *reinterpret_cast<float*>(rbp + 0xAC) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0xB0), zero);
        *reinterpret_cast<float*>(rbp + 0xC0) = 1.0f;
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0xC4), zero);
    }
    sub_bc09b10(
        reinterpret_cast<void*>(v_r13), reinterpret_cast<void*>(rbp + 0x130),
        reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(rbp + 0x158),
        reinterpret_cast<void*>(v_r12));
    v_rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x170);
    if (v_rax < 0x10) goto L_0xbb6a864;

    // 0xbb6a82c..0xbb6a840: basic block 31
    // 0xbb6a82c  mov rcx,[rbp+0x158]
    // 0xbb6a833  lea rdx,[rax+1]
    // 0xbb6a837  cmp rdx,0x1000
    // 0xbb6a83e  jb short 0xBB6A85F
    // -> if ? <u 0x1000 goto L_0xbb6a85f
    // -> if ? >=u 0x1000 goto L_0xbb6a840
    L_0xbb6a82c:;
    v_rcx = *reinterpret_cast<std::uint64_t*>(rbp + 0x158);
    v_rdx = v_rax + 1;
    if (v_rdx < 0x1000) goto L_0xbb6a85f;

    // 0xbb6a840..0xbb6a855: basic block 32
    // 0xbb6a840  mov r8,[rcx-8]
    // 0xbb6a844  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6a848  sub rcx,r8
    // 0xbb6a84b  cmp rcx,0x20
    // 0xbb6a84f  jae 0xBB6A9D0
    // -> if ? >=u 0x20 goto L_0xbb6a9d0
    // -> if ? <u 0x20 goto L_0xbb6a855
    L_0xbb6a840:;
    v_r8 = *reinterpret_cast<std::uint64_t*>(v_rcx - 8);
    v_rcx += 0xFFFFFFFFFFFFFFF8ULL;
    v_rcx -= v_r8;
    if (v_rcx >= 0x20) goto L_0xbb6a9d0;

    // 0xbb6a855..0xbb6a85f: basic block 33
    // 0xbb6a855  add rax,0x28
    // 0xbb6a859  mov rdx,rax
    // 0xbb6a85c  mov rcx,r8
    // -> if fallthrough goto L_0xbb6a85f
    L_0xbb6a855:;
    v_rax += 0x28;
    v_rdx = v_rax;
    v_rcx = v_r8;

    // 0xbb6a85f..0xbb6a864: basic block 34
    // 0xbb6a85f  call 0xE935700
    // -> if fallthrough goto L_0xbb6a864
    L_0xbb6a85f:;
    {
        native::sub_e935700(v_rcx, v_rdx);
    }
    goto L_0xbb6a864;

    // 0xbb6a864..0xbb6a8b1: basic block 35
    // 0xbb6a864  mov rax,r12
    // 0xbb6a867  movaps xmm6,[rbp+0x180]
    // 0xbb6a86e  movaps xmm7,[rbp+0x190]
    // 0xbb6a875  movaps xmm8,[rbp+0x1A0]
    // 0xbb6a87d  movaps xmm9,[rbp+0x1B0]
    // 0xbb6a885  movaps xmm10,[rbp+0x1C0]
    // 0xbb6a88d  movaps xmm11,[rbp+0x1D0]
    // 0xbb6a895  movaps xmm12,[rbp+0x1E0]
    // 0xbb6a89d  add rsp,0x278
    // 0xbb6a8a4  pop rbx
    // 0xbb6a8a5  pop rdi
    // 0xbb6a8a6  pop rsi
    // 0xbb6a8a7  pop r12
    // 0xbb6a8a9  pop r13
    // 0xbb6a8ab  pop r14
    // 0xbb6a8ad  pop r15
    // 0xbb6a8af  pop rbp
    // 0xbb6a8b0  ret
    // -> (fall-through / ret / end)
    L_0xbb6a864:;
    return reinterpret_cast<void*>(v_r12);

    // 0xbb6a8b1..0xbb6a8b6: basic block 36
    // 0xbb6a8b1  call 0x78ED0
    // -> if fallthrough goto L_0xbb6a8b6
    L_0xbb6a8b1:;
    native::Boundary<void>("sub_78ed0")();

    // 0xbb6a8b6..0xbb6a8cb: basic block 37
    // 0xbb6a8b6  mov ecx,0x20
    // 0xbb6a8bb  mov rdi,rax
    // 0xbb6a8be  call 0x9BC830
    // 0xbb6a8c3  mov rax,rdi
    // 0xbb6a8c6  jmp 0xBB6A696
    // -> if jmp goto L_0xbb6a696
    L_0xbb6a8b6:;
    v_rcx = 0x20;
    v_rdi = v_rax;
    native::Boundary<void, std::uint32_t>("sub_9bc830")(0x20);
    v_rax = v_rdi;
    goto L_0xbb6a696;

    // 0xbb6a8cb..0xbb6a8e4: basic block 38
    // 0xbb6a8cb  lea rcx,[0x12ADE890]
    // 0xbb6a8d2  call 0xE938CB0
    // 0xbb6a8d7  cmp dword ptr [0x12ADE890],0xFFFFFFFF
    // 0xbb6a8de  jne 0xBB6A22D
    // -> if *u32(&data_12ade890) != -0x1 goto L_0xbb6a22d
    // -> if *u32(&data_12ade890) == -0x1 goto L_0xbb6a8e4
    L_0xbb6a8cb:;
    native::Boundary<void, std::int32_t*>("sub_e938cb0")(
        &native::gameData<std::int32_t>(0x12ADE890));
    if (native::gameData<std::int32_t>(0x12ADE890) != -1) goto L_0xbb6a22d;

    // 0xbb6a8e4..0xbb6a903: basic block 39
    // 0xbb6a8e4  lea rdx,[0xF56EC38]
    // 0xbb6a8eb  lea r15,[rbp-0x50]
    // 0xbb6a8ef  mov rcx,r15
    // 0xbb6a8f2  call 0x79580
    // 0xbb6a8f7  nop
    // 0xbb6a8f8  mov r8,[rbp-0x40]
    // 0xbb6a8fc  cmp qword ptr [rbp-0x38],0x10
    // 0xbb6a901  jb short 0xBB6A907
    // -> if ? <u 0x10 goto L_0xbb6a907
    // -> if ? >=u 0x10 goto L_0xbb6a903
    L_0xbb6a8e4:;
    native::Boundary<void, void*, const char*>("sub_79580")(
        rbp - 0x50,
        reinterpret_cast<const char*>(native::imageBase() + 0xF56EC38));
    v_r8 = *reinterpret_cast<std::uint64_t*>(rbp - 0x40);
    v_r15 = reinterpret_cast<std::uint64_t>(rbp - 0x50);
    if (*reinterpret_cast<std::uint64_t*>(rbp - 0x38) < 0x10) goto L_0xbb6a907;

    // 0xbb6a903..0xbb6a907: basic block 40
    // 0xbb6a903  mov r15,[rbp-0x50]
    // -> if fallthrough goto L_0xbb6a907
    L_0xbb6a903:;
    v_r15 = *reinterpret_cast<std::uint64_t*>(rbp - 0x50);

    // 0xbb6a907..0xbb6a90c: basic block 41
    // 0xbb6a907  test r8,r8
    // 0xbb6a90a  je short 0xBB6A931
    // -> if ? == 0 goto L_0xbb6a931
    // -> if ? != 0 goto L_0xbb6a90c
    L_0xbb6a907:;
    if (v_r8 == 0) goto L_0xbb6a931;

    // 0xbb6a90c..0xbb6a922: basic block 42
    // 0xbb6a90c  mov eax,r8d
    // 0xbb6a90f  and eax,3
    // 0xbb6a912  mov rcx,0x100000001B3
    // 0xbb6a91c  cmp r8,4
    // 0xbb6a920  jae short 0xBB6A93D
    // -> if ? >=u 0x4 goto L_0xbb6a93d
    // -> if ? <u 0x4 goto L_0xbb6a922
    L_0xbb6a90c:;
    v_rax = static_cast<std::uint32_t>(v_r8) & 3u;
    v_rcx = 0x100000001B3ULL;
    if (v_r8 >= 4) goto L_0xbb6a93d;

    // 0xbb6a922..0xbb6a931: basic block 43
    // 0xbb6a922  mov rdx,0xCBF29CE484222325
    // 0xbb6a92c  xor r9d,r9d
    // 0xbb6a92f  jmp short 0xBB6A98F
    // -> if jmp goto L_0xbb6a98f
    L_0xbb6a922:;
    v_rdx = 0xCBF29CE484222325ULL;
    v_r9 = 0;
    goto L_0xbb6a98f;

    // 0xbb6a931..0xbb6a93d: basic block 44
    // 0xbb6a931  mov rdx,0xCBF29CE484222325
    // 0xbb6a93b  jmp short 0xBB6A9AF
    // -> if jmp goto L_0xbb6a9af
    L_0xbb6a931:;
    v_rdx = 0xCBF29CE484222325ULL;
    goto L_0xbb6a9af;

    // 0xbb6a93d..0xbb6a94e: basic block 45
    // 0xbb6a93d  and r8,0xFFFFFFFFFFFFFFFC
    // 0xbb6a941  mov rdx,0xCBF29CE484222325
    // 0xbb6a94b  xor r9d,r9d
    // -> if fallthrough goto L_0xbb6a94e
    L_0xbb6a93d:;
    v_r8 &= 0xFFFFFFFFFFFFFFFCULL;
    v_rdx = 0xCBF29CE484222325ULL;
    v_r9 = 0;

    // 0xbb6a94e..0xbb6a98a: basic block 46
    // 0xbb6a94e  movzx r10d,byte ptr [r15+r9]
    // 0xbb6a953  xor r10,rdx
    // 0xbb6a956  imul r10,rcx
    // 0xbb6a95a  movzx edx,byte ptr [r15+r9+1]
    // 0xbb6a960  xor rdx,r10
    // 0xbb6a963  imul rdx,rcx
    // 0xbb6a967  movzx r10d,byte ptr [r15+r9+2]
    // 0xbb6a96d  xor r10,rdx
    // 0xbb6a970  imul r10,rcx
    // 0xbb6a974  movzx edx,byte ptr [r15+r9+3]
    // 0xbb6a97a  xor rdx,r10
    // 0xbb6a97d  imul rdx,rcx
    // 0xbb6a981  add r9,4
    // 0xbb6a985  cmp r8,r9
    // 0xbb6a988  jne short 0xBB6A94E
    // -> if ? != ? goto L_0xbb6a94e
    // -> if ? == ? goto L_0xbb6a98a
    L_0xbb6a94e:;
    {
        std::uint8_t* const p = reinterpret_cast<std::uint8_t*>(v_r15 + v_r9);
        std::uint64_t h = v_rdx;
        h ^= p[0]; h *= v_rcx;
        h ^= p[1]; h *= v_rcx;
        h ^= p[2]; h *= v_rcx;
        h ^= p[3]; h *= v_rcx;
        v_rdx = h;
        v_r9 += 4;
    }
    if (v_r8 != v_r9) goto L_0xbb6a94e;

    // 0xbb6a98a..0xbb6a98f: basic block 47
    // 0xbb6a98a  test rax,rax
    // 0xbb6a98d  je short 0xBB6A9AF
    // -> if ? == 0 goto L_0xbb6a9af
    // -> if ? != 0 goto L_0xbb6a98f
    L_0xbb6a98a:;
    if (v_rax == 0) goto L_0xbb6a9af;
    goto L_0xbb6a98f;

    // 0xbb6a98f..0xbb6a998: basic block 48
    // 0xbb6a98f  add r15,r9
    // 0xbb6a992  xor r8d,r8d
    // 0xbb6a995  mov r9,rdx
    // -> if fallthrough goto L_0xbb6a998
    L_0xbb6a98f:;
    v_r15 += v_r9;
    v_r8 = 0;
    v_r9 = v_rdx;

    // 0xbb6a998..0xbb6a9af: basic block 49
    // 0xbb6a998  movzx edx,byte ptr [r15+r8]
    // 0xbb6a99d  xor rdx,r9
    // 0xbb6a9a0  imul rdx,rcx
    // 0xbb6a9a4  inc r8
    // 0xbb6a9a7  mov r9,rdx
    // 0xbb6a9aa  cmp rax,r8
    // 0xbb6a9ad  jne short 0xBB6A998
    // -> if ? != ? goto L_0xbb6a998
    // -> if ? == ? goto L_0xbb6a9af
    L_0xbb6a998:;
    {
        std::uint8_t const b = *(reinterpret_cast<std::uint8_t*>(v_r15) + v_r8);
        std::uint64_t const h = (v_r9 ^ b) * v_rcx;
        v_rdx = h;
        ++v_r8;
        v_r9 = h;
    }
    if (v_rax != v_r8) goto L_0xbb6a998;

    // 0xbb6a9af..0xbb6a9d0: basic block 50
    // 0xbb6a9af  mov [0x12ADE888],rdx
    // 0xbb6a9b6  lea rcx,[rbp-0x50]
    // 0xbb6a9ba  call 0x73150
    // 0xbb6a9bf  lea rcx,[0x12ADE890]
    // 0xbb6a9c6  call 0xE938D70
    // 0xbb6a9cb  jmp 0xBB6A22D
    // -> if jmp goto L_0xbb6a22d
    L_0xbb6a9af:;
    native::gameData<std::uint64_t>(0x12ADE888) = v_rdx;
    native::Boundary<void, void*>("sub_73150")(rbp - 0x50);
    native::Boundary<void, std::int32_t*>("sub_e938d70")(
        &native::gameData<std::int32_t>(0x12ADE890));
    goto L_0xbb6a22d;

    // 0xbb6a9d0..0xbb6a9ea: basic block 51
    // 0xbb6a9d0  mov qword ptr [rsp+0x20],0
    // 0xbb6a9d9  xor ecx,ecx
    // 0xbb6a9db  xor edx,edx
    // 0xbb6a9dd  xor r8d,r8d
    // 0xbb6a9e0  xor r9d,r9d
    // 0xbb6a9e3  call qword ptr [0xF9A8C78]
    // 0xbb6a9e9  int3
    // -> (fall-through / ret / end)
    L_0xbb6a9d0:;
    // 0xbb6a9e3 calls the invalid-parameter handler through its data slot and
    // 0xbb6a9e9 ends the path with int3; the handler does not return.
    native::gameData<void(*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    return nullptr;
}

} // namespace native::helpers
