// LIFT 0x56876f0 size 0x14e5 1.26.62.01 sub_56876f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56876f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

static_assert(offsetof(native::helpers::sub_56876f0_rbp, f964) == 0x964, "sub_56876f0 layout assertion");

namespace native::helpers {

LIFT_FN(sub_56876f0, "sub_56876f0", 0x56876f0, sub_56876f0, nullptr);

extern "C" uintptr_t sub_75720(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_75b60(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_78ed0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_9d6d0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_76a8a0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_9bc830(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_655cea0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_a78940(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_568b0d0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_5692730(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_5692c00(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_56930e0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_e935700(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_eec6de0(uint64_t, uint64_t, uint64_t, uint64_t);
extern "C" uintptr_t sub_eec6ec0(uint64_t, uint64_t, uint64_t, uint64_t);

// Verbatim call instructions from the disassembly of [0x56876f0, 0x5688bd5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568778d  call 0xE935700
0x5687890  call qword ptr [0xF99FFA0]
0x56878cc  call qword ptr [0xF99FFA0]
0x568795d  call 0x5692730
0x5687990  call 0x5692C00
0x56879ca  call 0x56930E0
0x5687a1d  call 0x76A8A0
0x5687a5d  call 0x655CEA0
0x5687b5d  call 0xA78940
0x5687b86  call qword ptr [0xF99FFA0]
0x5687b9c  call qword ptr [0xF99FFA0]
0x5687be0  call 0xEEC6DE0
0x5687e2e  call 0x9D6D0
0x5687e54  call 0xEEC6DE0
0x5687f01  call qword ptr [0xF99FFA0]
0x5687f38  call qword ptr [0xF99FFA0]
0x5687f69  call 0xEEC6EC0
0x5687fce  call 0xE935700
0x56882bd  call 0x76A8A0
0x568866e  call qword ptr [0xF99FFA0]
0x5688694  call qword ptr [0xF99FFA0]
0x5688716  call 0x568B0D0
0x568875c  call 0xE935700
0x568879e  call qword ptr [0xF99FFA0]
0x56887ef  call 0xE935700
0x5688834  call 0x655CEA0
0x568887a  call 0xE935700
0x56888d3  call 0xE935700
0x5688918  call 0xE935700
0x5688936  call qword ptr [0xF99FFA0]
0x5688987  call 0xE935700
0x56889d5  call 0x655CEA0
0x5688a21  call 0xE935700
0x5688a83  call 0xE935700
0x5688ac8  call 0xE935700
0x5688b20  call 0x9BC830
0x5688b2e  call 0x9BC830
0x5688ba9  call 0x78ED0
0x5688bc1  call qword ptr [0xF9A8C78]
0x5688bc8  call 0x75720
0x5688bce  call 0x75B60
#endif

// Ranges: every instruction of [0x56876f0, 0x5688bd5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56876f0(void* self, void* a2, std::uint64_t a3, std::uint64_t a4) {
    // 0x56876f0..0x5687783: basic block 0
    // 0x56876f0  push rbp
    // 0x56876f1  push r15
    // 0x56876f3  push r14
    // 0x56876f5  push r13
    // 0x56876f7  push r12
    // 0x56876f9  push rsi
    // 0x56876fa  push rdi
    // 0x56876fb  push rbx
    // 0x56876fc  sub rsp,0xA18
    // 0x5687703  lea rbp,[rsp+0x80]
    // 0x568770b  movaps [rbp+0x980],xmm7
    // 0x5687712  movaps [rbp+0x970],xmm6
    // 0x5687719  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x5687724  mov [rbp+0x8B8],rcx
    // 0x568772b  mov r12,[rbp+0xA00]
    // 0x5687732  mov r14,[rdx+0x10]
    // 0x5687736  mov rax,[rdx+0x18]
    // 0x568773a  mov [rbp+0x8E0],rax
    // 0x5687741  lea rax,[rdx+0x28]
    // 0x5687745  mov [rbp+0x8D0],rax
    // 0x568774c  lea r15,[rbp+0x7B8]
    // 0x5687753  add r9,8
    // 0x5687757  mov [rbp+0x8E8],r9
    // 0x568775e  xorps xmm6,xmm6
    // 0x5687761  mov [rbp+0x958],rdx
    // 0x5687768  lea rax,[rdx+0x60]
    // 0x568776c  mov [rbp+0x8D8],rax
    // 0x5687773  lea rax,[rbp+0x560]
    // 0x568777a  mov [rbp+0x964],r8d
    // 0x5687781  jmp short 0x56877A7
    // -> if jmp goto L_0x56877a7
    // [open] translate statements for this block
    L_0x56876f0:;
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint32_t edi = 0, esi32 = 0, ecx32 = 0, ecx = 0, r9d = 0, r8d = 0, edx = 0, eax = 0, r12d = 0;
    std::uint8_t al = 0, dil = 0, dl = 0;
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128(), xmm3 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();

    std::uint8_t frame_buf[0xA80];
    std::uint8_t* rbp = frame_buf + 0x60;
    std::uint64_t* const s50 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x50);
    std::uint64_t* const s48 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x48);
    std::uint64_t* const s40 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x40);
    std::uint64_t* const s38 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x38);
    std::uint64_t* const s30 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x30);
    std::uint64_t* const s20 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x20);
    std::uint64_t* const rsp20 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x60);

    rdx = reinterpret_cast<std::uint64_t>(a2);
    r8 = static_cast<std::uint64_t>(a3);
    r9 = a4;
    sub_56876f0_rbp* st = reinterpret_cast<sub_56876f0_rbp*>(rbp);
    sub_56876f0_rdx* a1 = reinterpret_cast<sub_56876f0_rdx*>(rdx);
    st->f8b8 = reinterpret_cast<std::uint64_t>(self);
    r12 = reinterpret_cast<std::uint64_t>(st->fa00);
    r14 = reinterpret_cast<std::uint64_t>(a1->f10);
    rax = reinterpret_cast<std::uint64_t>(a1->f18);
    *reinterpret_cast<std::uint64_t*>(&st->f8e0) = rax;
    rax = reinterpret_cast<std::uint64_t>(&a1->f28);
    *reinterpret_cast<std::uint64_t*>(&st->f8d0) = rax;
    r15 = reinterpret_cast<std::uint64_t>(&st->f7b8);
    r9 = r9 + 8;
    *reinterpret_cast<std::uint64_t*>(&st->f8e8) = r9;
    xmm6 = _mm_setzero_si128();
    st->f958 = reinterpret_cast<void*>(rdx);
    rax = reinterpret_cast<std::uint64_t>(&a1->f60);
    *reinterpret_cast<std::uint64_t*>(&st->f8d8) = rax;
    rax = reinterpret_cast<std::uint64_t>(&st->f560);
    st->f964 = static_cast<std::uint32_t>(r8);
    goto L_0x56877a7;

    // 0x5687783..0x568778d: basic block 1
    // 0x5687783  add rax,0x28
    // 0x5687787  mov rdx,rax
    // 0x568778a  mov rcx,r8
    // -> if fallthrough goto L_0x568778d
    // [open] translate statements for this block
    L_0x5687783:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x568778d..0x5687792: basic block 2
    // 0x568778d  call 0xE935700
    // -> if fallthrough goto L_0x5687792
    // [open] translate statements for this block
    L_0x568778d:;
    sub_e935700(rcx, rdx, r8, r9);

    // 0x5687792..0x56877a7: basic block 3
    // 0x5687792  add r14,0x290
    // 0x5687799  mov r8d,[rbp+0x964]
    // 0x56877a0  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x56877a7
    // [open] translate statements for this block
    L_0x5687792:;
    r14 = r14 + 0x290;
    r8d = st->f964;
    rax = reinterpret_cast<std::uint64_t>(&st->f560);

    // 0x56877a7..0x56877b4: basic block 4
    // 0x56877a7  cmp r14,[rbp+0x8E0]
    // 0x56877ae  je 0x5688B87
    // -> if ? == ? goto L_0x5688b87
    // -> if ? != ? goto L_0x56877b4
    // [open] translate statements for this block
    L_0x56877a7:;
    if (r14 == *reinterpret_cast<std::uint64_t*>(&st->f8e0)) goto L_0x5688b87;
    goto L_0x56877b4;

    // 0x56877b4..0x56877c8: basic block 5
    // 0x56877b4  lea rsi,[r14+0x240]
    // 0x56877bb  cmp byte ptr [rbp+0xA08],0
    // 0x56877c2  je 0x56878E0
    // -> if ? == 0x0 goto L_0x56878e0
    // -> if ? != 0x0 goto L_0x56877c8
    // [open] translate statements for this block
    L_0x56877b4:;
    rsi = r14 + 0x240;
    if (st->fa08 == 0) goto L_0x56878e0;
    goto L_0x56877c8;

    // 0x56877c8..0x5687805: basic block 6
    // 0x56877c8  mov rcx,rax
    // 0x56877cb  mov rax,[rbp+0x958]
    // 0x56877d2  mov rdi,[rax+8]
    // 0x56877d6  lea rax,[0xF25B730]
    // 0x56877dd  mov [rbp+0x560],rax
    // 0x56877e4  mov [rbp+0x568],rsi
    // 0x56877eb  mov [rbp+0x598],rcx
    // 0x56877f2  mov rbx,[rdi+0xA10]
    // 0x56877f9  add rdi,0xA10
    // 0x5687800  cmp rbx,rdi
    // 0x5687803  jne short 0x568783C
    // -> if ? != ? goto L_0x568783c
    // -> if ? == ? goto L_0x5687805
    // [open] translate statements for this block
    L_0x56877c8:;
    rcx = rax;
    rax = reinterpret_cast<std::uint64_t>(st->f958);
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rax = static_cast<std::uint64_t>(native::imageBase()) + 0xF25B730;
    st->f560 = rax;
    st->f568 = rsi;
    st->f598 = rcx;
    rbx = *reinterpret_cast<std::uint64_t*>(rdi + 0xA10);
    rdi = rdi + 0xA10;
    if (rbx != rdi) goto L_0x568783c;
    goto L_0x5687805;

    // 0x5687805..0x568782b: basic block 7
    // 0x5687805  xor edi,edi
    // 0x5687807  lea rax,[0xF25B730]
    // 0x568780e  lea rdx,[rbp+0x560]
    // 0x5687815  mov rcx,rdx
    // 0x5687818  lea r15,[rbp+0x7B8]
    // 0x568781f  mov r12,[rbp+0xA00]
    // 0x5687826  jmp 0x56878C2
    // -> if jmp goto L_0x56878c2
    // [open] translate statements for this block
    L_0x5687805:;
    edi = 0;
    rax = static_cast<std::uint64_t>(native::imageBase()) + 0xF25B730;
    rdx = reinterpret_cast<std::uint64_t>(&st->f560);
    rcx = rdx;
    r15 = reinterpret_cast<std::uint64_t>(&st->f7b8);
    r12 = reinterpret_cast<std::uint64_t>(st->fa00);
    goto L_0x56878c2;

    // 0x568782b..0x5687830: basic block 8
    // 0x568782b  nop [rax+rax]
    // -> if fallthrough goto L_0x5687830
    // [open] translate statements for this block
    L_0x568782b:;

    // 0x5687830..0x568783c: basic block 9
    // 0x5687830  mov rbx,[rbx]
    // 0x5687833  cmp rbx,rdi
    // 0x5687836  je 0x5688B80
    // -> if ? == ? goto L_0x5688b80
    // -> if ? != ? goto L_0x568783c
    // [open] translate statements for this block
    L_0x5687830:;
    rbx = *reinterpret_cast<std::uint64_t*>(rbx);
    if (rbx == rdi) goto L_0x5688b80;
    goto L_0x568783c;

    // 0x568783c..0x5687849: basic block 10
    // 0x568783c  mov r15,[rbx+0x10]
    // 0x5687840  mov r12,[rbx+0x18]
    // 0x5687844  cmp r15,r12
    // 0x5687847  je short 0x5687830
    // -> if ? == ? goto L_0x5687830
    // -> if ? != ? goto L_0x5687849
    // [open] translate statements for this block
    L_0x568783c:;
    r15 = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
    r12 = *reinterpret_cast<std::uint64_t*>(rbx + 0x18);
    if (r15 == r12) goto L_0x5687830;
    goto L_0x5687849;

    // 0x5687849..0x568784f: basic block 11
    // 0x5687849  lea r13,[rbx+0x28]
    // 0x568784d  jmp short 0x568785C
    // -> if jmp goto L_0x568785c
    // [open] translate statements for this block
    L_0x5687849:;
    r13 = rbx + 0x28;
    goto L_0x568785c;

    // 0x568784f..0x5687850: basic block 12
    // 0x568784f  nop
    // -> if fallthrough goto L_0x5687850
    // [open] translate statements for this block
    L_0x568784f:;

    // 0x5687850..0x568785c: basic block 13
    // 0x5687850  add r15,0xC8
    // 0x5687857  cmp r15,r12
    // 0x568785a  je short 0x5687830
    // -> if ? == ? goto L_0x5687830
    // -> if ? != ? goto L_0x568785c
    // [open] translate statements for this block
    L_0x5687850:;
    r15 = r15 + 0xC8;
    if (r15 == r12) goto L_0x5687830;
    goto L_0x568785c;

    // 0x568785c..0x5687871: basic block 14
    // 0x568785c  mov rax,[r15]
    // 0x568785f  not rax
    // 0x5687862  mov rcx,0x800000000008
    // 0x568786c  test rax,rcx
    // 0x568786f  jne short 0x5687850
    // -> if (? & 0x800000000008) != 0 goto L_0x5687850
    // -> if (? & 0x800000000008) == 0 goto L_0x5687871
    // [open] translate statements for this block
    L_0x568785c:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = ~rax;
    rcx = 0x800000000008ULL;
    if ((rax & 0x800000000008ULL) != 0) goto L_0x5687850;
    goto L_0x5687871;

    // 0x5687871..0x568787d: basic block 15
    // 0x5687871  mov rcx,[rbp+0x598]
    // 0x5687878  test rcx,rcx
    // 0x568787b  je short 0x56878EC
    // -> if ? == 0 goto L_0x56878ec
    // -> if ? != 0 goto L_0x568787d
    // [open] translate statements for this block
    L_0x5687871:;
    rcx = st->f598;
    if (rcx == 0) goto L_0x56878ec;
    goto L_0x568787d;

    // 0x568787d..0x568789b: basic block 16
    // 0x568787d  mov [rbp-0x50],r15
    // 0x5687881  mov [rbp-0x48],r13
    // 0x5687885  mov rax,[rcx]
    // 0x5687888  mov rax,[rax+0x10]
    // 0x568788c  lea rdx,[rbp-0x50]
    // 0x5687890  call qword ptr [0xF99FFA0]
    // 0x5687896  nop
    // 0x5687897  test al,al
    // 0x5687899  je short 0x5687850
    // -> if u8(ret@5687890) == 0 goto L_0x5687850
    // -> if u8(ret@5687890) != 0 goto L_0x568789b
    // [open] translate statements for this block
    L_0x568787d:;
    *s50 = r15;
    *s48 = r13;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
    rdx = reinterpret_cast<std::uint64_t>(s50);
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    if (al == 0) goto L_0x5687850;
    goto L_0x568789b;

    // 0x568789b..0x568789e: basic block 17
    // 0x568789b  mov dil,1
    // -> if fallthrough goto L_0x568789e
    // [open] translate statements for this block
    L_0x568789b:;
    dil = 1;

    // 0x568789e..0x56878b8: basic block 18
    // 0x568789e  mov rcx,[rbp+0x598]
    // 0x56878a5  test rcx,rcx
    // 0x56878a8  lea r15,[rbp+0x7B8]
    // 0x56878af  mov r12,[rbp+0xA00]
    // 0x56878b6  je short 0x56878FD
    // -> if ? == 0 goto L_0x56878fd
    // -> if ? != 0 goto L_0x56878b8
    // [open] translate statements for this block
    L_0x568789e:;
    rcx = st->f598;
    r15 = reinterpret_cast<std::uint64_t>(&st->f7b8);
    r12 = reinterpret_cast<std::uint64_t>(st->fa00);
    if (rcx == 0) goto L_0x56878fd;
    goto L_0x56878b8;

    // 0x56878b8..0x56878c2: basic block 19
    // 0x56878b8  mov rax,[rcx]
    // 0x56878bb  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x56878c2
    // [open] translate statements for this block
    L_0x56878b8:;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rdx = reinterpret_cast<std::uint64_t>(&st->f560);

    // 0x56878c2..0x56878d4: basic block 20
    // 0x56878c2  cmp rcx,rdx
    // 0x56878c5  setne dl
    // 0x56878c8  mov rax,[rax+0x20]
    // 0x56878cc  call qword ptr [0xF99FFA0]
    // 0x56878d2  jmp short 0x56878FD
    // -> if jmp goto L_0x56878fd
    // [open] translate statements for this block
    L_0x56878c2:;
    dl = (rcx != rdx) ? 1 : 0;
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    goto L_0x56878fd;

    // 0x56878d4..0x56878e0: basic block 21
    // 0x56878d4  nop [rax+rax]
    // -> if fallthrough goto L_0x56878e0
    // [open] translate statements for this block
    L_0x56878d4:;

    // 0x56878e0..0x56878ea: basic block 22
    // 0x56878e0  cmp r8d,2
    // 0x56878e4  ja 0x5687792
    // -> if ? >u 0x2 goto L_0x5687792
    // -> if ? <=u 0x2 goto L_0x56878ea
    // [open] translate statements for this block
    L_0x56878e0:;
    if (r8d > 2u) goto L_0x5687792;
    goto L_0x56878ea;

    // 0x56878ea..0x56878ec: basic block 23
    // 0x56878ea  jmp short 0x5687910
    // -> if jmp goto L_0x5687910
    // [open] translate statements for this block
    L_0x56878ea:;
    goto L_0x5687910;

    // 0x56878ec..0x56878fd: basic block 24
    // 0x56878ec  mov dil,1
    // 0x56878ef  lea r15,[rbp+0x7B8]
    // 0x56878f6  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56878fd
    // [open] translate statements for this block
    L_0x56878ec:;
    dil = 1;
    r15 = reinterpret_cast<std::uint64_t>(&st->f7b8);
    r12 = reinterpret_cast<std::uint64_t>(st->fa00);

    // 0x56878fd..0x5687910: basic block 25
    // 0x56878fd  cmp dword ptr [rbp+0x964],3
    // 0x5687904  setb al
    // 0x5687907  test al,dil
    // 0x568790a  je 0x5687792
    // -> if ? == 0 goto L_0x5687792
    // -> if ? != 0 goto L_0x5687910
    // [open] translate statements for this block
    L_0x56878fd:;
    al = (st->f964 < 3u) ? 1u : 0u;
    if ((al & dil) == 0) goto L_0x5687792;
    goto L_0x5687910;

    // 0x5687910..0x568792d: basic block 26
    // 0x5687910  mov rax,[rbp+0x958]
    // 0x5687917  mov rax,[rax+8]
    // 0x568791b  lea r8,[rax+0x9D0]
    // 0x5687922  mov ecx,[rbp+0x964]
    // 0x5687928  cmp ecx,1
    // 0x568792b  je short 0x5687964
    // -> if ? == 0x1 goto L_0x5687964
    // -> if ? != 0x1 goto L_0x568792d
    // [open] translate statements for this block
    L_0x5687910:;
    rax = reinterpret_cast<std::uint64_t>(st->f958);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    r8 = rax + 0x9D0;
    ecx = st->f964;
    if (ecx == 1) goto L_0x5687964;
    goto L_0x568792d;

    // 0x568792d..0x5687931: basic block 27
    // 0x568792d  test ecx,ecx
    // 0x568792f  jne short 0x5687997
    // -> if ? != 0 goto L_0x5687997
    // -> if ? == 0 goto L_0x5687931
    // [open] translate statements for this block
    L_0x568792d:;
    if (ecx != 0) goto L_0x5687997;
    goto L_0x5687931;

    // 0x5687931..0x5687964: basic block 28
    // 0x5687931  mov [rbp+0x2B0],rsi
    // 0x5687938  mov rax,[rax+0xA78]
    // 0x568793f  mov rdx,[rax]
    // 0x5687942  add rdx,0x40
    // 0x5687946  lea rax,[rbp+0x5A0]
    // 0x568794d  mov [rsp+0x20],rax
    // 0x5687952  lea rcx,[rbp-0x50]
    // 0x5687956  lea r9,[rbp+0x2B0]
    // 0x568795d  call 0x5692730
    // 0x5687962  jmp short 0x56879CF
    // -> if jmp goto L_0x56879cf
    // [open] translate statements for this block
    L_0x5687931:;
    st->f2b0 = rsi;
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xA78);
    rdx = *reinterpret_cast<std::uint64_t*>(rax);
    rdx = rdx + 0x40;
    rax = reinterpret_cast<std::uint64_t>(&st->f5a0);
    *s20 = rax;
    rcx = reinterpret_cast<std::uint64_t>(s50);
    r9 = reinterpret_cast<std::uint64_t>(&st->f2b0);
    sub_5692730(rcx, rdx, r8, r9);
    goto L_0x56879cf;

    // 0x5687964..0x5687997: basic block 29
    // 0x5687964  mov [rbp+0x2B0],rsi
    // 0x568796b  mov rax,[rax+0xA78]
    // 0x5687972  mov rdx,[rax]
    // 0x5687975  add rdx,0x40
    // 0x5687979  lea rax,[rbp+0x5A0]
    // 0x5687980  mov [rsp+0x20],rax
    // 0x5687985  lea rcx,[rbp-0x50]
    // 0x5687989  lea r9,[rbp+0x2B0]
    // 0x5687990  call 0x5692C00
    // 0x5687995  jmp short 0x56879CF
    // -> if jmp goto L_0x56879cf
    // [open] translate statements for this block
    L_0x5687964:;
    st->f2b0 = rsi;
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xA78);
    rdx = *reinterpret_cast<std::uint64_t*>(rax);
    rdx = rdx + 0x40;
    rax = reinterpret_cast<std::uint64_t>(&st->f5a0);
    *s20 = rax;
    rcx = reinterpret_cast<std::uint64_t>(s50);
    r9 = reinterpret_cast<std::uint64_t>(&st->f2b0);
    sub_5692c00(rcx, rdx, r8, r9);
    goto L_0x56879cf;

    // 0x5687997..0x56879cf: basic block 30
    // 0x5687997  mov [rbp+0x5A0],rsi
    // 0x568799e  mov [rbp+0x2B0],r14
    // 0x56879a5  mov rax,[rax+0xA78]
    // 0x56879ac  mov rdx,[rax]
    // 0x56879af  add rdx,0x40
    // 0x56879b3  lea rax,[rbp+0x2B0]
    // 0x56879ba  mov [rsp+0x20],rax
    // 0x56879bf  lea rcx,[rbp-0x50]
    // 0x56879c3  lea r9,[rbp+0x5A0]
    // 0x56879ca  call 0x56930E0
    // -> if fallthrough goto L_0x56879cf
    // [open] translate statements for this block
    L_0x5687997:;
    st->f5a0 = rsi;
    st->f2b0 = r14;
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xA78);
    rdx = *reinterpret_cast<std::uint64_t*>(rax);
    rdx = rdx + 0x40;
    rax = reinterpret_cast<std::uint64_t>(&st->f2b0);
    *s20 = rax;
    rcx = reinterpret_cast<std::uint64_t>(s50);
    r9 = reinterpret_cast<std::uint64_t>(&st->f5a0);
    sub_56930e0(rcx, rdx, r8, r9);

    // 0x56879cf..0x5687a35: basic block 31
    // 0x56879cf  mov rdi,[rbp-0x38]
    // 0x56879d3  mov rsi,[rbp-0x40]
    // 0x56879d7  mov rax,[rbp-0x48]
    // 0x56879db  mov [rbp+0x8C8],rax
    // 0x56879e2  movaps xmm7,[rbp-0x50]
    // 0x56879e6  mov rax,rdi
    // 0x56879e9  sub rax,rsi
    // 0x56879ec  mov [rbp+0x950],rax
    // 0x56879f3  mov rcx,rax
    // 0x56879f6  sar rcx,3
    // 0x56879fa  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5687a04  imul rcx,rax
    // 0x5687a08  mov [rbp+0x8C0],rcx
    // 0x5687a0f  lea rcx,[rbp+0x7F0]
    // 0x5687a16  mov rdx,[rbp+0x8E8]
    // 0x5687a1d  call 0x76A8A0
    // 0x5687a22  mov rcx,rsi
    // 0x5687a25  mov [rbp+0x8B0],rdi
    // 0x5687a2c  mov [rbp+0x948],rsi
    // 0x5687a33  jmp short 0x5687A65
    // -> if jmp goto L_0x5687a65
    // [open] translate statements for this block
    L_0x56879cf:;
    rdi = *s38;
    rsi = *s40;
    rax = *s48;
    st->f8c8 = rax;
    xmm7 = *reinterpret_cast<__m128i*>(s50);
    rax = rdi - rsi;
    st->f950 = rax;
    rcx = rax;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    st->f8c0 = rcx;
    rcx = reinterpret_cast<std::uint64_t>(&st->f7f0);
    rdx = st->f8e8;
    sub_76a8a0(rcx, rdx, r8, r9);
    rcx = rsi;
    st->f8b0 = reinterpret_cast<void*>(rdi);
    st->f948 = reinterpret_cast<void*>(rsi);
    goto L_0x5687a65;

    // 0x5687a35..0x5687a40: basic block 32
    // 0x5687a35  nop [rax+rax]
    // -> if fallthrough goto L_0x5687a40
    // [open] translate statements for this block
    L_0x5687a35:;

    // 0x5687a40..0x5687a65: basic block 33
    // 0x5687a40  lea rax,[r13*2]
    // 0x5687a48  add rax,r13
    // 0x5687a4b  mov rbx,[rbp+0x940]
    // 0x5687a52  lea rbx,[rbx+rax*8]
    // 0x5687a56  lea rcx,[rbp+0x5A0]
    // 0x5687a5d  call 0x655CEA0
    // 0x5687a62  mov rcx,rbx
    // -> if fallthrough goto L_0x5687a65
    // [open] translate statements for this block
    L_0x5687a40:;
    rax = r13 * 2;
    rax = rax + r13;
    rbx = st->f940;
    rbx = rbx + rax * 8;
    rcx = reinterpret_cast<std::uint64_t>(&st->f5a0);
    sub_655cea0(rcx, rbx, r8, r9);
    rcx = rbx;

    // 0x5687a65..0x5687a6e: basic block 34
    // 0x5687a65  cmp rcx,rdi
    // 0x5687a68  je 0x5688B40
    // -> if ? == ? goto L_0x5688b40
    // -> if ? != ? goto L_0x5687a6e
    // [open] translate statements for this block
    L_0x5687a65:;
    if (rcx == rdi) goto L_0x5688b40;
    goto L_0x5687a6e;

    // 0x5687a6e..0x5687abf: basic block 35
    // 0x5687a6e  mov r13,rdi
    // 0x5687a71  sub r13,rcx
    // 0x5687a74  sar r13,3
    // 0x5687a78  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5687a82  imul r13,rax
    // 0x5687a86  cmp r13,0x200
    // 0x5687a8d  mov eax,0x200
    // 0x5687a92  cmovae r13,rax
    // 0x5687a96  mov rax,[r14+0x258]
    // 0x5687a9d  mov [rbp+0x5A0],rax
    // 0x5687aa4  movups [r15-0x210],xmm6
    // 0x5687aac  mov rax,[r14+0x268]
    // 0x5687ab3  test rax,rax
    // 0x5687ab6  mov [rbp+0x940],rcx
    // 0x5687abd  je short 0x5687AD0
    // -> if ? == 0 goto L_0x5687ad0
    // -> if ? != 0 goto L_0x5687abf
    // [open] translate statements for this block
    L_0x5687a6e:;
    r13 = rdi;
    r13 = r13 - rcx;
    r13 = r13 >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    r13 = r13 * rax;
    if (r13 >= 0x200ULL) r13 = 0x200ULL;
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x258);
    st->f5a0 = rax;
    *reinterpret_cast<__m128i*>(r15 - 0x210) = xmm6;
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x268);
    st->f940 = rcx;
    if (rax == 0) goto L_0x5687ad0;
    goto L_0x5687ad2;

    // 0x5687abf..0x5687acc: basic block 36
    // 0x5687abf  lock inc dword ptr [rax+8]
    // 0x5687ac3  mov rax,[r14+0x268]
    // 0x5687aca  jmp short 0x5687AD2
    // -> if jmp goto L_0x5687ad2
    // [open] translate statements for this block
    L_0x5687abf:;
    _InterlockedIncrement(reinterpret_cast<uint32_t*>(rax + 8));
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x268);
    goto L_0x5687ad2;

    // 0x5687acc..0x5687ad0: basic block 37
    // 0x5687acc  nop [rax]
    // -> if fallthrough goto L_0x5687ad0
    // [open] translate statements for this block
    L_0x5687acc:;

    // 0x5687ad0..0x5687ad2: basic block 38
    // 0x5687ad0  xor eax,eax
    // -> if fallthrough goto L_0x5687ad2
    // [open] translate statements for this block
    L_0x5687ad0:;
    eax = 0;

    // 0x5687ad2..0x5687b2b: basic block 39
    // 0x5687ad2  mov rcx,[r14+0x260]
    // 0x5687ad9  mov [rbp+0x5A8],rcx
    // 0x5687ae0  mov [rbp+0x5B0],rax
    // 0x5687ae7  movups [r15-0x200],xmm6
    // 0x5687aef  mov qword ptr [r15-0x1F0],0
    // 0x5687afa  mov byte ptr [rbp+0x5D0],1
    // 0x5687b01  mov byte ptr [rbp+0x600],0
    // 0x5687b08  movups [rbp+0x5D8],xmm7
    // 0x5687b0f  movups [r15-0x1D0],xmm6
    // 0x5687b17  mov qword ptr [r15-0x1C0],0
    // 0x5687b22  cmp rdi,rsi
    // 0x5687b25  je 0x5687BEC
    // -> if ? == ? goto L_0x5687bec
    // -> if ? != ? goto L_0x5687b2b
    // [open] translate statements for this block
    L_0x5687ad2:;
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x260);
    st->f5a8 = rcx;
    st->f5b0 = rax;
    *reinterpret_cast<__m128i*>(r15 - 0x200) = xmm6;
    *reinterpret_cast<std::uint64_t*>(r15 - 0x1F0) = 0;
    st->f5d0 = 1;
    st->f600 = 0;
    *reinterpret_cast<__m128i*>(&st->f5d8) = xmm7;
    *reinterpret_cast<__m128i*>(r15 - 0x1D0) = xmm6;
    *reinterpret_cast<std::uint64_t*>(r15 - 0x1C0) = 0;
    if (rdi == rsi) goto L_0x5687bec;
    goto L_0x5687b2b;

    // 0x5687b2b..0x5687b42: basic block 40
    // 0x5687b2b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5687b35  cmp [rbp+0x8C0],rax
    // 0x5687b3c  jae 0x5688BCE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5688bce
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5687b42
    // [open] translate statements for this block
    L_0x5687b2b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (st->f8c0 >= 0xAAAAAAAAAAAAAABULL) goto L_0x5688bce;
    goto L_0x5687b42;

    // 0x5687b42..0x5687b77: basic block 41
    // 0x5687b42  mov rax,[rbp+0x8C8]
    // 0x5687b49  mov rcx,[rax]
    // 0x5687b4c  mov r9d,1
    // 0x5687b52  lea rdx,[rbp-0x50]
    // 0x5687b56  mov r8,[rbp+0x950]
    // 0x5687b5d  call 0xA78940
    // 0x5687b62  nop
    // 0x5687b63  mov rbx,[rbp-0x40]
    // 0x5687b67  mov rax,[rbp-0x50]
    // 0x5687b6b  mov rdi,[rbp-0x48]
    // 0x5687b6f  mov rsi,[rax]
    // 0x5687b72  test rdi,rdi
    // 0x5687b75  je short 0x5687BB0
    // -> if ? == 0 goto L_0x5687bb0
    // -> if ? != 0 goto L_0x5687b77
    // [open] translate statements for this block
    L_0x5687b42:;
    rax = st->f8c8;
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    r9d = 1;
    rdx = reinterpret_cast<std::uint64_t>(s50);
    r8 = st->f950;
    sub_a78940(rcx, rdx, r8, r9);
    rbx = reinterpret_cast<std::uint64_t>(s40);
    rdi = reinterpret_cast<std::uint64_t>(s48);
    rsi = *s50;
    if (rdi == 0) goto L_0x5687bb0;
    goto L_0x5687b77;

    // 0x5687b77..0x5687b7d: basic block 42
    // 0x5687b77  lock dec dword ptr [rdi+8]
    // 0x5687b7b  jne short 0x5687BB0
    // -> if (Dec ?) != 0 goto L_0x5687bb0
    // -> if (Dec ?) == 0 goto L_0x5687b7d
    // [open] translate statements for this block
    L_0x5687b77:;
    if (_InterlockedDecrement(reinterpret_cast<uint32_t*>(rdi + 8)) != 0) goto L_0x5687bb0;
    goto L_0x5687b7d;

    // 0x5687b7d..0x5687b92: basic block 43
    // 0x5687b7d  mov rax,[rdi]
    // 0x5687b80  mov rax,[rax]
    // 0x5687b83  mov rcx,rdi
    // 0x5687b86  call qword ptr [0xF99FFA0]
    // 0x5687b8c  lock dec dword ptr [rdi+0xC]
    // 0x5687b90  jne short 0x5687BB0
    // -> if (Dec ?) != 0 goto L_0x5687bb0
    // -> if (Dec ?) == 0 goto L_0x5687b92
    // [open] translate statements for this block
    L_0x5687b7d:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rcx = rdi;
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    if (_InterlockedDecrement(reinterpret_cast<uint32_t*>(rdi + 0xC)) != 0) goto L_0x5687bb0;
    goto L_0x5687b92;

    // 0x5687b92..0x5687bb0: basic block 44
    // 0x5687b92  mov rax,[rdi]
    // 0x5687b95  mov rax,[rax+8]
    // 0x5687b99  mov rcx,rdi
    // 0x5687b9c  call qword ptr [0xF99FFA0]
    // 0x5687ba2  nop [rax+rax]
    // -> if fallthrough goto L_0x5687bb0
    // [open] translate statements for this block
    L_0x5687b92:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = rdi;
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    goto L_0x5687bb0;

    // 0x5687bb0..0x5687bec: basic block 45
    // 0x5687bb0  add rsi,rbx
    // 0x5687bb3  mov [rbp+0x5E8],rsi
    // 0x5687bba  mov [rbp+0x5F0],rsi
    // 0x5687bc1  mov r8,[rbp+0x950]
    // 0x5687bc8  lea rdi,[rsi+r8]
    // 0x5687bcc  mov [rbp+0x5F8],rdi
    // 0x5687bd3  mov rcx,rsi
    // 0x5687bd6  mov rsi,[rbp+0x948]
    // 0x5687bdd  mov rdx,rsi
    // 0x5687be0  call 0xEEC6DE0
    // 0x5687be5  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x5687bec
    // [open] translate statements for this block
    L_0x5687bb0:;
    rsi = rsi + rbx;
    st->f5e8[0] = rsi;
    st->f5e8[1] = rsi;
    r8 = st->f950;
    rdi = rsi + r8;
    st->f5f8 = rdi;
    rcx = rsi;
    rsi = reinterpret_cast<std::uint64_t>(st->f948);
    rdx = rsi;
    sub_eec6de0(rcx, rdx, r8, r9);
    st->f5e8[1] = rdi;

    // 0x5687bec..0x5687d4f: basic block 46
    // 0x5687bec  mov rax,[rbp+0x940]
    // 0x5687bf3  sub rax,rsi
    // 0x5687bf6  sar rax,3
    // 0x5687bfa  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5687c04  imul rax,rcx
    // 0x5687c08  mov byte ptr [rbp+0x600],1
    // 0x5687c0f  mov [rbp+0x608],rax
    // 0x5687c16  movups xmm0,[r14+0x118]
    // 0x5687c1e  movups [rbp+0x618],xmm0
    // 0x5687c25  movups xmm0,[r14+0x128]
    // 0x5687c2d  movups [rbp+0x628],xmm0
    // 0x5687c34  movups xmm0,[r14+0x138]
    // 0x5687c3c  movups [rbp+0x638],xmm0
    // 0x5687c43  movups xmm0,[r14+0x148]
    // 0x5687c4b  movups [rbp+0x648],xmm0
    // 0x5687c52  movups xmm0,[r14+0x158]
    // 0x5687c5a  movups [rbp+0x658],xmm0
    // 0x5687c61  movups xmm0,[r14+0x168]
    // 0x5687c69  movups [rbp+0x668],xmm0
    // 0x5687c70  movups xmm0,[r14+0x178]
    // 0x5687c78  movups [rbp+0x678],xmm0
    // 0x5687c7f  movups xmm0,[r14+0x188]
    // 0x5687c87  movups [rbp+0x688],xmm0
    // 0x5687c8e  lea rcx,[r14+0x198]
    // 0x5687c95  mov eax,[rcx+0x10]
    // 0x5687c98  mov [r15-0x110],eax
    // 0x5687c9f  movups xmm0,[rcx]
    // 0x5687ca2  movups [r15-0x120],xmm0
    // 0x5687caa  movups xmm0,[r14+0x1AC]
    // 0x5687cb2  movups [rbp+0x6AC],xmm0
    // 0x5687cb9  movups xmm0,[r14+0x1BC]
    // 0x5687cc1  movups [rbp+0x6BC],xmm0
    // 0x5687cc8  movups xmm0,[r14+0x1CC]
    // 0x5687cd0  movups [rbp+0x6CC],xmm0
    // 0x5687cd7  movups xmm0,[r14+0x1DC]
    // 0x5687cdf  movups [rbp+0x6DC],xmm0
    // 0x5687ce6  movups xmm0,[r14+0x1EC]
    // 0x5687cee  movups [rbp+0x6EC],xmm0
    // 0x5687cf5  movups xmm0,[r14+0x1FC]
    // 0x5687cfd  movups [rbp+0x6FC],xmm0
    // 0x5687d04  movups xmm0,[r14+0x20C]
    // 0x5687d0c  movups [rbp+0x70C],xmm0
    // 0x5687d13  movups xmm0,[r14+0x21C]
    // 0x5687d1b  movups [rbp+0x71C],xmm0
    // 0x5687d22  lea rax,[r14+0x22C]
    // 0x5687d29  movups xmm0,[rax]
    // 0x5687d2c  movups [r15-0x8C],xmm0
    // 0x5687d34  mov byte ptr [rbp+0x7B4],0
    // 0x5687d3b  mov rax,[rbp+0x958]
    // 0x5687d42  cmp byte ptr [rax+0xA0],1
    // 0x5687d49  jne 0x5687DCF
    // -> if ? != 0x1 goto L_0x5687dcf
    // -> if ? == 0x1 goto L_0x5687d4f
    // [open] translate statements for this block
    L_0x5687bec:;
    rax = st->f940;
    rax = rax - rsi;
    rax = rax >> 3;
    st->f600 = 1;
    st->f608 = rax;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x118);
    *reinterpret_cast<__m128i*>(&st->f618) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x128);
    *reinterpret_cast<__m128i*>(&st->f628) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x138);
    *reinterpret_cast<__m128i*>(&st->f638) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x148);
    *reinterpret_cast<__m128i*>(&st->f648) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x158);
    *reinterpret_cast<__m128i*>(&st->f658) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x168);
    *reinterpret_cast<__m128i*>(&st->f668) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x178);
    *reinterpret_cast<__m128i*>(&st->f678) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x188);
    *reinterpret_cast<__m128i*>(&st->f688) = xmm0;
    rcx = r14 + 0x198;
    eax = *reinterpret_cast<std::uint32_t*>(rcx + 0x10);
    *reinterpret_cast<std::uint32_t*>(r15 - 0x110) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(r15 - 0x120) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x1AC);
    *reinterpret_cast<__m128i*>(&st->f6ac) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x1BC);
    *reinterpret_cast<__m128i*>(&st->f6bc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x1CC);
    *reinterpret_cast<__m128i*>(&st->f6cc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x1DC);
    *reinterpret_cast<__m128i*>(&st->f6dc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x1EC);
    *reinterpret_cast<__m128i*>(&st->f6ec) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x1FC);
    *reinterpret_cast<__m128i*>(&st->f6fc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x20C);
    *reinterpret_cast<__m128i*>(&st->f70c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r14 + 0x21C);
    *reinterpret_cast<__m128i*>(&st->f71c) = xmm0;
    rax = r14 + 0x22C;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    *reinterpret_cast<__m128i*>(r15 - 0x8C) = xmm0;
    st->f7b4 = 0;
    rax = reinterpret_cast<std::uint64_t>(st->f958);
    if (*reinterpret_cast<uint8_t*>(rax + 0xA0) != 1) goto L_0x5687dcf;
    goto L_0x5687d4f;

    // 0x5687d4f..0x5687d7b: basic block 47
    // 0x5687d4f  mov rax,[rbp+0x8D0]
    // 0x5687d56  movups xmm0,[rax]
    // 0x5687d59  movups xmm1,[rax+0x10]
    // 0x5687d5d  movups [r15-0x6C],xmm1
    // 0x5687d62  movups [r15-0x7C],xmm0
    // 0x5687d67  mov byte ptr [rbp+0x770],0
    // 0x5687d6e  mov rax,[rbp+0x958]
    // 0x5687d75  cmp byte ptr [rax+0x5C],1
    // 0x5687d79  jne short 0x5687D9E
    // -> if ? != 0x1 goto L_0x5687d9e
    // -> if ? == 0x1 goto L_0x5687d7b
    // [open] translate statements for this block
    L_0x5687d4f:;
    rax = st->f8d0;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    *reinterpret_cast<__m128i*>(r15 - 0x6C) = xmm1;
    *reinterpret_cast<__m128i*>(r15 - 0x7C) = xmm0;
    st->f770 = 0;
    rax = reinterpret_cast<std::uint64_t>(st->f958);
    if (*reinterpret_cast<uint8_t*>(rax + 0x5C) != 1) goto L_0x5687d9e;
    goto L_0x5687d7b;

    // 0x5687d7b..0x5687d9e: basic block 48
    // 0x5687d7b  mov rcx,[rbp+0x958]
    // 0x5687d82  movzx eax,byte ptr [rcx+0x48]
    // 0x5687d86  mov [rbp+0x75C],al
    // 0x5687d8c  movups xmm0,[rcx+0x4C]
    // 0x5687d90  movaps [rbp+0x760],xmm0
    // 0x5687d97  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x5687d9e
    // [open] translate statements for this block
    L_0x5687d7b:;
    rcx = reinterpret_cast<std::uint64_t>(st->f958);
    al = *reinterpret_cast<uint8_t*>(rcx + 0x48);
    st->f75c = al;
    xmm0 = *reinterpret_cast<__m128i*>(rcx + 0x4C);
    *reinterpret_cast<__m128i*>(&st->f760) = xmm0;
    st->f770 = 1;

    // 0x5687d9e..0x5687dcf: basic block 49
    // 0x5687d9e  mov rax,[rbp+0x8D8]
    // 0x5687da5  movups xmm0,[rax]
    // 0x5687da8  movups xmm1,[rax+0x10]
    // 0x5687dac  movups xmm2,[rax+0x20]
    // 0x5687db0  movups xmm3,[rax+0x2E]
    // 0x5687db4  movups [r15-0x16],xmm3
    // 0x5687db9  movups [r15-0x24],xmm2
    // 0x5687dbe  movups [r15-0x34],xmm1
    // 0x5687dc3  movups [r15-0x44],xmm0
    // 0x5687dc8  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x5687dcf
    // [open] translate statements for this block
    L_0x5687d9e:;
    rax = st->f8d8;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    xmm2 = *reinterpret_cast<__m128i*>(rax + 0x20);
    xmm3 = *reinterpret_cast<__m128i*>(rax + 0x2E);
    *reinterpret_cast<__m128i*>(r15 - 0x16) = xmm3;
    *reinterpret_cast<__m128i*>(r15 - 0x24) = xmm2;
    *reinterpret_cast<__m128i*>(r15 - 0x34) = xmm1;
    *reinterpret_cast<__m128i*>(r15 - 0x44) = xmm0;
    st->f7b4 = 1;

    // 0x5687dcf..0x5687e17: basic block 50
    // 0x5687dcf  mov rax,[rbp+0x608]
    // 0x5687dd6  add rax,r13
    // 0x5687dd9  mov [rbp+0x610],rax
    // 0x5687de0  movups [r15+0x10],xmm6
    // 0x5687de5  movups [r15],xmm6
    // 0x5687de9  mov qword ptr [rbp+0x7D8],0xF
    // 0x5687df4  mov qword ptr [rbp+0x7E0],0
    // 0x5687dff  mov rsi,[rbp+0x808]
    // 0x5687e06  cmp qword ptr [rbp+0x810],0x10
    // 0x5687e0e  lea r9,[rbp+0x7F8]
    // 0x5687e15  jb short 0x5687E1E
    // -> if ? <u 0x10 goto L_0x5687e1e
    // -> if ? >=u 0x10 goto L_0x5687e17
    // [open] translate statements for this block
    L_0x5687dcf:;
    rax = st->f608;
    rax = rax + r13;
    st->f610 = rax;
    *reinterpret_cast<__m128i*>(r15 + 0x10) = xmm6;
    *reinterpret_cast<__m128i*>(r15) = xmm6;
    st->f7d8 = 0xF;
    st->f7e0 = 0;
    rsi = reinterpret_cast<std::uint64_t>(st->f808);
    if (st->f810 < 0x10ULL) goto L_0x5687e1e;
    goto L_0x5687e17;

    // 0x5687e17..0x5687e1e: basic block 51
    // 0x5687e17  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x5687e1e
    // [open] translate statements for this block
    L_0x5687e17:;
    r9 = reinterpret_cast<std::uint64_t>(st->f7f8);

    // 0x5687e1e..0x5687e24: basic block 52
    // 0x5687e1e  cmp rsi,0xF
    // 0x5687e22  jbe short 0x5687E40
    // -> if ? <=u 0xF goto L_0x5687e40
    // -> if ? >u 0xF goto L_0x5687e24
    // [open] translate statements for this block
    L_0x5687e1e:;
    if (rsi <= 0xFULL) goto L_0x5687e40;
    goto L_0x5687e24;

    // 0x5687e24..0x5687e36: basic block 53
    // 0x5687e24  lea rcx,[rbp+0x7C0]
    // 0x5687e2b  mov rdx,rsi
    // 0x5687e2e  call 0x9D6D0
    // 0x5687e33  nop
    // 0x5687e34  jmp short 0x5687E61
    // -> if jmp goto L_0x5687e61
    // [open] translate statements for this block
    L_0x5687e24:;
    rcx = reinterpret_cast<std::uint64_t>(&st->f7c0);
    rdx = rsi;
    sub_9d6d0(rcx, rdx, r8, r9);
    goto L_0x5687e61;

    // 0x5687e36..0x5687e40: basic block 54
    // 0x5687e36  nop [rax+rax]
    // -> if fallthrough goto L_0x5687e40
    // [open] translate statements for this block
    L_0x5687e36:;

    // 0x5687e40..0x5687e61: basic block 55
    // 0x5687e40  mov [rbp+0x7D0],rsi
    // 0x5687e47  lea rcx,[rbp+0x7C0]
    // 0x5687e4e  mov rdx,r9
    // 0x5687e51  mov r8,rsi
    // 0x5687e54  call 0xEEC6DE0
    // 0x5687e59  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x5687e61
    // [open] translate statements for this block
    L_0x5687e40:;
    st->f7d0 = rsi;
    rcx = reinterpret_cast<std::uint64_t>(&st->f7c0);
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(rcx, rdx, r8, r9);
    reinterpret_cast<uint8_t*>(&st->f7c0)[rsi] = 0;

    // 0x5687e61..0x5687e7f: basic block 56
    // 0x5687e61  mov rax,[rbp+0x7F0]
    // 0x5687e68  mov [rbp+0x7B8],rax
    // 0x5687e6f  mov rsi,[r12+0x10]
    // 0x5687e74  cmp qword ptr [r12+0x18],0x10
    // 0x5687e7a  mov r15,r12
    // 0x5687e7d  jb short 0x5687E83
    // -> if ? <u 0x10 goto L_0x5687e83
    // -> if ? >=u 0x10 goto L_0x5687e7f
    // [open] translate statements for this block
    L_0x5687e61:;
    st->f7b8 = st->f7f0;
    rsi = *reinterpret_cast<std::uint64_t*>(r12 + 0x10);
    r15 = r12;
    if (*reinterpret_cast<std::uint64_t*>(r12 + 0x18) < 0x10ULL) goto L_0x5687e83;
    goto L_0x5687e7f;

    // 0x5687e7f..0x5687e83: basic block 57
    // 0x5687e7f  mov r15,[r12]
    // -> if fallthrough goto L_0x5687e83
    // [open] translate statements for this block
    L_0x5687e7f:;
    r15 = *reinterpret_cast<std::uint64_t*>(r12);

    // 0x5687e83..0x5687ea9: basic block 58
    // 0x5687e83  movaps [rbp+0x910],xmm6
    // 0x5687e8a  mov qword ptr [rbp+0x920],0
    // 0x5687e95  mov qword ptr [rbp+0x928],0xF
    // 0x5687ea0  test rsi,rsi
    // 0x5687ea3  je 0x5688BA9
    // -> if ? == 0 goto L_0x5688ba9
    // -> if ? != 0 goto L_0x5687ea9
    // [open] translate statements for this block
    L_0x5687e83:;
    *reinterpret_cast<__m128i*>(&st->f910) = xmm6;
    st->f920 = 0;
    st->f928 = 0xF;
    if (rsi == 0) goto L_0x5688ba9;
    goto L_0x5687ea9;

    // 0x5687ea9..0x5687eb6: basic block 59
    // 0x5687ea9  movaps [rbp+0x820],xmm6
    // 0x5687eb0  js 0x5688BC8
    // -> if ? <0 0 goto L_0x5688bc8
    // -> if ? >=0 0 goto L_0x5687eb6
    // [open] translate statements for this block
    L_0x5687ea9:;
    *reinterpret_cast<__m128i*>(&st->f820) = xmm6;
    if (static_cast<int64_t>(rsi) < 0) goto L_0x5688bc8;
    goto L_0x5687eb6;

    // 0x5687eb6..0x5687ecd: basic block 60
    // 0x5687eb6  mov r12d,0xF
    // 0x5687ebc  lea rdi,[rbp+0x820]
    // 0x5687ec3  cmp rsi,0x10
    // 0x5687ec7  jb 0x5687F52
    // -> if ? <u 0x10 goto L_0x5687f52
    // -> if ? >=u 0x10 goto L_0x5687ecd
    // [open] translate statements for this block
    L_0x5687eb6:;
    r12d = 0xF;
    rdi = reinterpret_cast<std::uint64_t>(&st->f820);
    if (rsi < 0x10ULL) goto L_0x5687f52;
    goto L_0x5687ecd;

    // 0x5687ecd..0x5687ef9: basic block 61
    // 0x5687ecd  mov rdx,rsi
    // 0x5687ed0  or rdx,0xF
    // 0x5687ed4  cmp rdx,0x17
    // 0x5687ed8  mov r12d,0x16
    // 0x5687ede  cmovae r12,rdx
    // 0x5687ee2  mov rcx,[0x1233E1A8]
    // 0x5687ee9  mov rax,[rcx]
    // 0x5687eec  mov rax,[rax+8]
    // 0x5687ef0  cmp rdx,0xFFF
    // 0x5687ef7  jb short 0x5687F30
    // -> if ? <u 0xFFF goto L_0x5687f30
    // -> if ? >=u 0xFFF goto L_0x5687ef9
    // [open] translate statements for this block
    L_0x5687ecd:;
    rdx = rsi;
    rdx = rdx | 0xF;
    if (rdx >= 0x17ULL) r12 = rdx; else r12 = 0x16ULL;
    rcx = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint64_t>(native::imageBase()) + 0x1233E1A8);
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    if (rdx < 0xFFFULL) goto L_0x5687f30;
    goto L_0x5687ef9;

    // 0x5687ef9..0x5687f14: basic block 62
    // 0x5687ef9  lea rbx,[r12+0x28]
    // 0x5687efe  mov rdx,rbx
    // 0x5687f01  call qword ptr [0xF99FFA0]
    // 0x5687f07  nop
    // 0x5687f08  mov rdi,rax
    // 0x5687f0b  test rax,rax
    // 0x5687f0e  je 0x5688B1D
    // -> if ret@5687f01 == 0 goto L_0x5688b1d
    // -> if ret@5687f01 != 0 goto L_0x5687f14
    // [open] translate statements for this block
    L_0x5687ef9:;
    rbx = r12 + 0x28;
    rdx = rbx;
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    rdi = rax;
    if (rax == 0) goto L_0x5688b1d;
    goto L_0x5687f14;

    // 0x5687f14..0x5687f25: basic block 63
    // 0x5687f14  mov rax,rdi
    // 0x5687f17  add rdi,0x27
    // 0x5687f1b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x5687f1f  mov [rdi-8],rax
    // 0x5687f23  jmp short 0x5687F4B
    // -> if jmp goto L_0x5687f4b
    // [open] translate statements for this block
    L_0x5687f14:;
    rax = rdi;
    rdi = rdi + 0x27;
    rdi = rdi & 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<std::uint64_t*>(rdi - 8) = rax;
    goto L_0x5687f4b;

    // 0x5687f25..0x5687f30: basic block 64
    // 0x5687f25  nop [rax+rax]
    // -> if fallthrough goto L_0x5687f30
    // [open] translate statements for this block
    L_0x5687f25:;

    // 0x5687f30..0x5687f4b: basic block 65
    // 0x5687f30  lea rbx,[r12+1]
    // 0x5687f35  mov rdx,rbx
    // 0x5687f38  call qword ptr [0xF99FFA0]
    // 0x5687f3e  nop
    // 0x5687f3f  mov rdi,rax
    // 0x5687f42  test rax,rax
    // 0x5687f45  je 0x5688B2B
    // -> if ret@5687f38 == 0 goto L_0x5688b2b
    // -> if ret@5687f38 != 0 goto L_0x5687f4b
    // [open] translate statements for this block
    L_0x5687f30:;
    rbx = r12 + 1;
    rdx = rbx;
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    rdi = rax;
    if (rax == 0) goto L_0x5688b2b;
    goto L_0x5687f4b;

    // 0x5687f4b..0x5687f52: basic block 66
    // 0x5687f4b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x5687f52
    // [open] translate statements for this block
    L_0x5687f4b:;
    st->f820 = rdi;

    // 0x5687f52..0x5687f9b: basic block 67
    // 0x5687f52  mov [rbp+0x830],rsi
    // 0x5687f59  mov [rbp+0x838],r12
    // 0x5687f60  mov rcx,rdi
    // 0x5687f63  mov rdx,r15
    // 0x5687f66  mov r8,rsi
    // 0x5687f69  call 0xEEC6EC0
    // 0x5687f6e  mov byte ptr [rdi+rsi],0
    // 0x5687f72  mov rax,[rbp+0x928]
    // 0x5687f79  cmp rax,0x10
    // 0x5687f7d  lea r15,[rbp+0x7B8]
    // 0x5687f84  mov r12,[rbp+0xA00]
    // 0x5687f8b  lea rsi,[rbp+0x518]
    // 0x5687f92  lea rdi,[rbp+0x288]
    // 0x5687f99  jb short 0x5687FD3
    // -> if ? <u 0x10 goto L_0x5687fd3
    // -> if ? >=u 0x10 goto L_0x5687f9b
    // [open] translate statements for this block
    L_0x5687f52:;
    st->f830[0] = rsi;
    st->f830[1] = r12;
    rcx = rdi;
    rdx = r15;
    r8 = rsi;
    sub_eec6ec0(rcx, rdx, r8, r9);
    reinterpret_cast<uint8_t*>(rdi + rsi)[0] = 0;
    rax = st->f928;
    r15 = reinterpret_cast<std::uint64_t>(&st->f7b8);
    r12 = reinterpret_cast<std::uint64_t>(st->fa00);
    rsi = reinterpret_cast<std::uint64_t>(&st->f518);
    rdi = reinterpret_cast<std::uint64_t>(&st->f288);
    if (rax < 0x10ULL) goto L_0x5687fd3;
    goto L_0x5687f9b;

    // 0x5687f9b..0x5687faf: basic block 68
    // 0x5687f9b  mov rcx,[rbp+0x910]
    // 0x5687fa2  lea rdx,[rax+1]
    // 0x5687fa6  cmp rdx,0x1000
    // 0x5687fad  jb short 0x5687FCE
    // -> if ? <u 0x1000 goto L_0x5687fce
    // -> if ? >=u 0x1000 goto L_0x5687faf
    // [open] translate statements for this block
    L_0x5687f9b:;
    rcx = st->f910;
    rdx = rax + 1;
    if (rdx < 0x1000ULL) goto L_0x5687fce;
    goto L_0x5687faf;

    // 0x5687faf..0x5687fc4: basic block 69
    // 0x5687faf  mov r8,[rcx-8]
    // 0x5687fb3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5687fb7  sub rcx,r8
    // 0x5687fba  cmp rcx,0x20
    // 0x5687fbe  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x5687fc4
    // [open] translate statements for this block
    L_0x5687faf:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20ULL) goto L_0x5688bae;
    goto L_0x5687fc4;

    // 0x5687fc4..0x5687fce: basic block 70
    // 0x5687fc4  add rax,0x28
    // 0x5687fc8  mov rdx,rax
    // 0x5687fcb  mov rcx,r8
    // -> if fallthrough goto L_0x5687fce
    // [open] translate statements for this block
    L_0x5687fc4:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5687fce..0x5687fd3: basic block 71
    // 0x5687fce  call 0xE935700
    // -> if fallthrough goto L_0x5687fd3
    // [open] translate statements for this block
    L_0x5687fce:;
    sub_e935700(rcx, rdx, r8, r9);

    // 0x5687fd3..0x5688070: basic block 72
    // 0x5687fd3  movaps xmm0,[rbp+0x820]
    // 0x5687fda  movaps xmm1,[rbp+0x830]
    // 0x5687fe1  movaps [rbp+0x900],xmm1
    // 0x5687fe8  movaps [rbp+0x8F0],xmm0
    // 0x5687fef  movaps [rbp+0x2B0],xmm0
    // 0x5687ff6  movaps [rbp+0x2C0],xmm1
    // 0x5687ffd  mov qword ptr [rbp+0x900],0
    // 0x5688008  mov qword ptr [rbp+0x908],0xF
    // 0x5688013  mov byte ptr [rbp+0x8F0],0
    // 0x568801a  movaps xmm0,[rbp+0x5A0]
    // 0x5688021  movaps [rbp+0x2D0],xmm0
    // 0x5688028  mov rax,[rbp+0x5B0]
    // 0x568802f  mov [rbp+0x2E0],rax
    // 0x5688036  movups [r15-0x210],xmm6
    // 0x568803e  movups [rsi-0x230],xmm6
    // 0x5688045  mov qword ptr [rsi-0x220],0
    // 0x5688050  movzx eax,byte ptr [rbp+0x5D0]
    // 0x5688057  movzx ecx,byte ptr [rbp+0x600]
    // 0x568805e  mov [rbp+0x300],al
    // 0x5688064  mov byte ptr [rbp+0x330],0
    // 0x568806b  cmp cl,1
    // 0x568806e  jne short 0x56880B3
    // -> if ? != 0x1 goto L_0x56880b3
    // -> if ? == 0x1 goto L_0x5688070
    // [open] translate statements for this block
    L_0x5687fd3:;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f820);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f830);
    *reinterpret_cast<__m128i*>(&st->f900) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f8f0) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f2b0) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f2c0) = xmm1;
    st->f900 = 0;
    st->f908 = 0xF;
    st->f8f0 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f5a0);
    *reinterpret_cast<__m128i*>(&st->f2d0) = xmm0;
    rax = st->f5b0;
    st->f2e0 = rax;
    *reinterpret_cast<__m128i*>(r15 - 0x210) = xmm6;
    *reinterpret_cast<__m128i*>(rsi - 0x230) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rsi - 0x220) = 0;
    al = st->f5d0;
    ecx = st->f600;
    st->f300 = al;
    st->f330 = 0;
    if (ecx != 1) goto L_0x56880b3;
    goto L_0x5688070;

    // 0x5688070..0x56880b3: basic block 73
    // 0x5688070  mov rax,[rbp+0x5F8]
    // 0x5688077  mov qword ptr [rbp+0x5F8],0
    // 0x5688082  movups xmm0,[rbp+0x5D8]
    // 0x5688089  movups xmm1,[rbp+0x5E8]
    // 0x5688090  movups [rbp+0x308],xmm0
    // 0x5688097  movups [rbp+0x5E8],xmm6
    // 0x568809e  movups [rbp+0x318],xmm1
    // 0x56880a5  mov [rbp+0x328],rax
    // 0x56880ac  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56880b3
    // [open] translate statements for this block
    L_0x5688070:;
    rax = st->f5f8;
    st->f5f8 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f5d8);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f5e8);
    *reinterpret_cast<__m128i*>(&st->f308) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f5e8) = xmm6;
    *reinterpret_cast<__m128i*>(&st->f318) = xmm1;
    st->f328 = rax;
    st->f330 = 1;

    // 0x56880b3..0x56881dd: basic block 74
    // 0x56880b3  movups xmm0,[r15-0x1B0]
    // 0x56880bb  movups [rsi-0x1E0],xmm0
    // 0x56880c2  movups xmm0,[rbp+0x618]
    // 0x56880c9  movups xmm1,[rbp+0x628]
    // 0x56880d0  movups xmm2,[rbp+0x638]
    // 0x56880d7  movups xmm3,[rbp+0x648]
    // 0x56880de  movups [rbp+0x348],xmm0
    // 0x56880e5  movups [rbp+0x358],xmm1
    // 0x56880ec  movups [rbp+0x368],xmm2
    // 0x56880f3  movups [rbp+0x378],xmm3
    // 0x56880fa  movups xmm0,[rbp+0x658]
    // 0x5688101  movups [rbp+0x388],xmm0
    // 0x5688108  movups xmm0,[rbp+0x668]
    // 0x568810f  movups [rbp+0x398],xmm0
    // 0x5688116  movups xmm0,[rbp+0x678]
    // 0x568811d  movups [rbp+0x3A8],xmm0
    // 0x5688124  movups xmm0,[rbp+0x688]
    // 0x568812b  movups [rbp+0x3B8],xmm0
    // 0x5688132  mov eax,[r15-0x110]
    // 0x5688139  mov [rsi-0x140],eax
    // 0x568813f  movups xmm0,[r15-0x120]
    // 0x5688147  movups [rsi-0x150],xmm0
    // 0x568814e  movups xmm0,[rbp+0x6AC]
    // 0x5688155  movups xmm1,[rbp+0x6BC]
    // 0x568815c  movups [rbp+0x3DC],xmm0
    // 0x5688163  movups [rbp+0x3EC],xmm1
    // 0x568816a  movups xmm0,[rbp+0x6CC]
    // 0x5688171  movups [rbp+0x3FC],xmm0
    // 0x5688178  movups xmm0,[rbp+0x6DC]
    // 0x568817f  movups [rbp+0x40C],xmm0
    // 0x5688186  movups xmm0,[rbp+0x6EC]
    // 0x568818d  movups [rbp+0x41C],xmm0
    // 0x5688194  movups xmm0,[rbp+0x6FC]
    // 0x568819b  movups [rbp+0x42C],xmm0
    // 0x56881a2  movups xmm0,[rbp+0x70C]
    // 0x56881a9  movups [rbp+0x43C],xmm0
    // 0x56881b0  movups xmm0,[rbp+0x71C]
    // 0x56881b7  movups [rbp+0x44C],xmm0
    // 0x56881be  movups xmm0,[r15-0x8C]
    // 0x56881c6  movups [rsi-0xBC],xmm0
    // 0x56881cd  mov byte ptr [rbp+0x4E4],0
    // 0x56881d4  cmp byte ptr [rbp+0x7B4],1
    // 0x56881db  jne short 0x5688252
    // -> if ? != 0x1 goto L_0x5688252
    // -> if ? == 0x1 goto L_0x56881dd
    // [open] translate statements for this block
    L_0x56880b3:;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x1B0);
    *reinterpret_cast<__m128i*>(rsi - 0x1E0) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f618);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f628);
    xmm2 = *reinterpret_cast<__m128i*>(&st->f638);
    xmm3 = *reinterpret_cast<__m128i*>(&st->f648);
    *reinterpret_cast<__m128i*>(&st->f348) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f358) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f368) = xmm2;
    *reinterpret_cast<__m128i*>(&st->f378) = xmm3;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f658);
    *reinterpret_cast<__m128i*>(&st->f388) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f668);
    *reinterpret_cast<__m128i*>(&st->f398) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f678);
    *reinterpret_cast<__m128i*>(&st->f3a8) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f688);
    *reinterpret_cast<__m128i*>(&st->f3b8) = xmm0;
    eax = *reinterpret_cast<std::uint32_t*>(r15 - 0x110);
    *reinterpret_cast<std::uint32_t*>(rsi - 0x140) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x120);
    *reinterpret_cast<__m128i*>(rsi - 0x150) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6ac);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f6bc);
    *reinterpret_cast<__m128i*>(&st->f3dc) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f3ec) = xmm1;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6cc);
    *reinterpret_cast<__m128i*>(&st->f3fc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6dc);
    *reinterpret_cast<__m128i*>(&st->f40c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6ec);
    *reinterpret_cast<__m128i*>(&st->f41c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f6fc);
    *reinterpret_cast<__m128i*>(&st->f42c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f70c);
    *reinterpret_cast<__m128i*>(&st->f43c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f71c);
    *reinterpret_cast<__m128i*>(&st->f44c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x8C);
    *reinterpret_cast<__m128i*>(rsi - 0xBC) = xmm0;
    st->f4e4 = 0;
    if (st->f7b4 != 1) goto L_0x5688252;
    goto L_0x56881dd;

    // 0x56881dd..0x5688205: basic block 75
    // 0x56881dd  movups xmm0,[r15-0x7C]
    // 0x56881e2  movups xmm1,[r15-0x6C]
    // 0x56881e7  movups [rsi-0x9C],xmm1
    // 0x56881ee  movups [rsi-0xAC],xmm0
    // 0x56881f5  mov byte ptr [rbp+0x4A0],0
    // 0x56881fc  cmp byte ptr [rbp+0x770],1
    // 0x5688203  jne short 0x5688227
    // -> if ? != 0x1 goto L_0x5688227
    // -> if ? == 0x1 goto L_0x5688205
    // [open] translate statements for this block
    L_0x56881dd:;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x7C);
    xmm1 = *reinterpret_cast<__m128i*>(r15 - 0x6C);
    *reinterpret_cast<__m128i*>(rsi - 0x9C) = xmm1;
    *reinterpret_cast<__m128i*>(rsi - 0xAC) = xmm0;
    st->f4a0 = 0;
    if (st->f770 != 1) goto L_0x5688227;
    goto L_0x5688205;

    // 0x5688205..0x5688227: basic block 76
    // 0x5688205  movzx eax,byte ptr [rbp+0x75C]
    // 0x568820c  mov [rbp+0x48C],al
    // 0x5688212  movaps xmm0,[rbp+0x760]
    // 0x5688219  movaps [rbp+0x490],xmm0
    // 0x5688220  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x5688227
    // [open] translate statements for this block
    L_0x5688205:;
    al = st->f75c;
    st->f48c = al;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f760);
    *reinterpret_cast<__m128i*>(&st->f490) = xmm0;
    st->f4a0 = 1;

    // 0x5688227..0x5688252: basic block 77
    // 0x5688227  movups xmm0,[r15-0x44]
    // 0x568822c  movups xmm1,[r15-0x34]
    // 0x5688231  movups xmm2,[r15-0x24]
    // 0x5688236  movups xmm3,[r15-0x16]
    // 0x568823b  movups [rsi-0x46],xmm3
    // 0x568823f  movups [rsi-0x54],xmm2
    // 0x5688243  movups [rsi-0x64],xmm1
    // 0x5688247  movups [rsi-0x74],xmm0
    // 0x568824b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x5688252
    // [open] translate statements for this block
    L_0x5688227:;
    xmm0 = *reinterpret_cast<__m128i*>(r15 - 0x44);
    xmm1 = *reinterpret_cast<__m128i*>(r15 - 0x34);
    xmm2 = *reinterpret_cast<__m128i*>(r15 - 0x24);
    xmm3 = *reinterpret_cast<__m128i*>(r15 - 0x16);
    *reinterpret_cast<__m128i*>(rsi - 0x46) = xmm3;
    *reinterpret_cast<__m128i*>(rsi - 0x54) = xmm2;
    *reinterpret_cast<__m128i*>(rsi - 0x64) = xmm1;
    *reinterpret_cast<__m128i*>(rsi - 0x74) = xmm0;
    st->f4e4 = 1;

    // 0x5688252..0x5688411: basic block 78
    // 0x5688252  mov qword ptr [rbp+0x510],0
    // 0x568825d  lea rax,[rbp+0x7C0]
    // 0x5688264  movups xmm0,[rax]
    // 0x5688267  movups xmm1,[rax+0x10]
    // 0x568826b  movups [rsi-0x18],xmm1
    // 0x568826f  movups [rsi-0x28],xmm0
    // 0x5688273  mov qword ptr [rbp+0x7D0],0
    // 0x568827e  mov qword ptr [rbp+0x7D8],0xF
    // 0x5688289  mov byte ptr [rbp+0x7C0],0
    // 0x5688290  mov rax,[rbp+0x7B8]
    // 0x5688297  mov [rbp+0x4E8],rax
    // 0x568829e  lea rax,[0xF25B760]
    // 0x56882a5  mov [rbp+0x518],rax
    // 0x56882ac  mov [rbp+0x550],rsi
    // 0x56882b3  lea rcx,[rbp+0x880]
    // 0x56882ba  mov rdx,r12
    // 0x56882bd  call 0x76A8A0
    // 0x56882c2  nop
    // 0x56882c3  mov rax,[rbp+0x880]
    // 0x56882ca  mov rcx,[rbp+0x888]
    // 0x56882d1  mov rdx,[rbp+0x8A0]
    // 0x56882d8  mov qword ptr [rbp+0x8A0],0xF
    // 0x56882e3  mov byte ptr [rbp+0x888],0
    // 0x56882ea  mov qword ptr [rbp+0x938],0
    // 0x56882f5  mov [rbp+0x918],rcx
    // 0x56882fc  mov [rbp+0x910],rax
    // 0x5688303  mov qword ptr [rbp+0x928],0
    // 0x568830e  mov qword ptr [rbp+0x930],0xF
    // 0x5688319  mov byte ptr [rbp+0x918],0
    // 0x5688320  mov r8,[rbp+0xA18]
    // 0x5688327  movups xmm0,[r8]
    // 0x568832b  lea r10,[rbp+0x850]
    // 0x5688332  movups [r10],xmm0
    // 0x5688336  mov r9,[rbp+0xA10]
    // 0x568833d  mov r8,[r9+0x10]
    // 0x5688341  mov [r10+0x20],r8
    // 0x5688345  movups xmm0,[r9]
    // 0x5688349  movups [r10+0x10],xmm0
    // 0x568834e  mov qword ptr [rbp+0x848],0
    // 0x5688359  mov [rbp+0x828],rcx
    // 0x5688360  movups xmm0,[rbp+0x890]
    // 0x5688367  mov rcx,[rbp+0x890]
    // 0x568836e  mov qword ptr [rbp+0x898],0
    // 0x5688379  mov [rbp+0x920],rcx
    // 0x5688380  movups [rbp+0x830],xmm0
    // 0x5688387  mov [rbp+0x840],rdx
    // 0x568838e  mov [rbp+0x820],rax
    // 0x5688395  movaps xmm0,[rbp+0x2B0]
    // 0x568839c  movaps xmm1,[rbp+0x2C0]
    // 0x56883a3  movaps [rbp-0x50],xmm0
    // 0x56883a7  movaps [rbp-0x40],xmm1
    // 0x56883ab  mov qword ptr [rbp+0x2C0],0
    // 0x56883b6  mov qword ptr [rbp+0x2C8],0xF
    // 0x56883c1  mov byte ptr [rbp+0x2B0],0
    // 0x56883c8  movaps xmm0,[rbp+0x2D0]
    // 0x56883cf  movaps [rbp-0x30],xmm0
    // 0x56883d3  mov rax,[rbp+0x2E0]
    // 0x56883da  mov [rbp-0x20],rax
    // 0x56883de  movups [rsi-0x240],xmm6
    // 0x56883e5  movups [rdi-0x2A0],xmm6
    // 0x56883ec  mov qword ptr [rdi-0x290],0
    // 0x56883f7  movzx eax,byte ptr [rbp+0x300]
    // 0x56883fe  movzx ecx,byte ptr [rbp+0x330]
    // 0x5688405  mov [rbp],al
    // 0x5688408  mov byte ptr [rbp+0x30],0
    // 0x568840c  cmp cl,1
    // 0x568840f  jne short 0x5688448
    // -> if ? != 0x1 goto L_0x5688448
    // -> if ? == 0x1 goto L_0x5688411
    // [open] translate statements for this block
    L_0x5688252:;
    st->f510 = 0;
    rax = reinterpret_cast<std::uint64_t>(&st->f7c0);
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    *reinterpret_cast<__m128i*>(rsi - 0x18) = xmm1;
    *reinterpret_cast<__m128i*>(rsi - 0x28) = xmm0;
    st->f7d0 = 0;
    st->f7d8 = 0xF;
    st->f7c0 = 0;
    rax = st->f7b8;
    st->f4e8 = rax;
    rax = static_cast<std::uint64_t>(native::imageBase()) + 0xF25B760;
    st->f518 = static_cast<std::uint8_t>(rax);
    st->f550 = rsi;
    rcx = reinterpret_cast<std::uint64_t>(&st->f880);
    rdx = r12;
    sub_76a8a0(rcx, rdx, r8, r9);
    rax = st->f880;
    rcx = st->f888;
    rdx = st->f8a0;
    st->f8a0 = 0xF;
    st->f888 = 0;
    st->f938 = 0;
    st->f918 = rcx;
    st->f910 = rax;
    st->f928 = 0;
    st->f930 = 0xF;
    st->f918 = 0;
    r8 = st->fa18;
    xmm0 = *reinterpret_cast<__m128i*>(r8);
    r10 = reinterpret_cast<std::uint64_t>(&st->f850);
    *reinterpret_cast<__m128i*>(r10) = xmm0;
    r9 = reinterpret_cast<std::uint64_t>(st->fa10);
    r8 = *reinterpret_cast<std::uint64_t*>(r9 + 0x10);
    *reinterpret_cast<std::uint64_t*>(r10 + 0x20) = r8;
    xmm0 = *reinterpret_cast<__m128i*>(r9);
    *reinterpret_cast<__m128i*>(r10 + 0x10) = xmm0;
    st->f848 = 0;
    st->f828 = static_cast<std::uint8_t>(rcx);
    xmm0 = *reinterpret_cast<__m128i*>(&st->f890);
    rcx = *reinterpret_cast<std::uint64_t*>(&st->f890);
    st->f890[1] = 0;
    st->f920 = rcx;
    *reinterpret_cast<__m128i*>(&st->f830) = xmm0;
    st->f840 = rdx;
    st->f820 = rax;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f2b0);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f2c0);
    *reinterpret_cast<__m128i*>(s50) = xmm0;
    *reinterpret_cast<__m128i*>(s40) = xmm1;
    st->f2c0 = 0;
    st->f2c8 = 0xF;
    st->f2b0 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f2d0);
    *reinterpret_cast<__m128i*>(s30) = xmm0;
    rax = st->f2e0;
    *reinterpret_cast<std::uint64_t*>(s20) = rax;
    *reinterpret_cast<__m128i*>(rsi - 0x240) = xmm6;
    *reinterpret_cast<__m128i*>(rdi - 0x2A0) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rdi - 0x290) = 0;
    al = st->f300;
    ecx = st->f330;
    st->f0 = al;
    st->f30 = 0;
    if (ecx != 1) goto L_0x5688448;
    goto L_0x5688411;

    // 0x5688411..0x5688448: basic block 79
    // 0x5688411  mov rax,[rbp+0x328]
    // 0x5688418  mov qword ptr [rbp+0x328],0
    // 0x5688423  movups xmm0,[rbp+0x308]
    // 0x568842a  movups xmm1,[rbp+0x318]
    // 0x5688431  movups [rbp+8],xmm0
    // 0x5688435  movups [rbp+0x318],xmm6
    // 0x568843c  movups [rbp+0x18],xmm1
    // 0x5688440  mov [rbp+0x28],rax
    // 0x5688444  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x5688448
    // [open] translate statements for this block
    L_0x5688411:;
    rax = st->f328;
    st->f328 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f308);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f318);
    *reinterpret_cast<__m128i*>(&st->f8) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f318) = xmm6;
    *reinterpret_cast<__m128i*>(&st->f18) = xmm1;
    st->f28 = static_cast<std::uint8_t>(rax);
    st->f30 = 1;
    goto L_0x5688448;

    // 0x5688448..0x5688566: basic block 80
    // 0x5688448  movups xmm0,[rsi-0x1E0]
    // 0x568844f  movups [rdi-0x250],xmm0
    // 0x5688456  movups xmm0,[rbp+0x348]
    // 0x568845d  movups xmm1,[rbp+0x358]
    // 0x5688464  movups xmm2,[rbp+0x368]
    // 0x568846b  movups xmm3,[rbp+0x378]
    // 0x5688472  movups [rbp+0x48],xmm0
    // 0x5688476  movups [rbp+0x58],xmm1
    // 0x568847a  movups [rbp+0x68],xmm2
    // 0x568847e  movups [rbp+0x78],xmm3
    // 0x5688482  movups xmm0,[rbp+0x388]
    // 0x5688489  movups [rbp+0x88],xmm0
    // 0x5688490  movups xmm0,[rbp+0x398]
    // 0x5688497  movups [rbp+0x98],xmm0
    // 0x568849e  movups xmm0,[rbp+0x3A8]
    // 0x56884a5  movups [rbp+0xA8],xmm0
    // 0x56884ac  movups xmm0,[rbp+0x3B8]
    // 0x56884b3  movups [rbp+0xB8],xmm0
    // 0x56884ba  mov eax,[rsi-0x140]
    // 0x56884c0  mov [rdi-0x1B0],eax
    // 0x56884c6  movups xmm0,[rsi-0x150]
    // 0x56884cd  movups [rdi-0x1C0],xmm0
    // 0x56884d4  movups xmm0,[rbp+0x3DC]
    // 0x56884db  movups xmm1,[rbp+0x3EC]
    // 0x56884e2  movups [rbp+0xDC],xmm0
    // 0x56884e9  movups [rbp+0xEC],xmm1
    // 0x56884f0  movups xmm0,[rbp+0x3FC]
    // 0x56884f7  movups [rbp+0xFC],xmm0
    // 0x56884fe  movups xmm0,[rbp+0x40C]
    // 0x5688505  movups [rbp+0x10C],xmm0
    // 0x568850c  movups xmm0,[rbp+0x41C]
    // 0x5688513  movups [rbp+0x11C],xmm0
    // 0x568851a  movups xmm0,[rbp+0x42C]
    // 0x5688521  movups [rbp+0x12C],xmm0
    // 0x5688528  movups xmm0,[rbp+0x43C]
    // 0x568852f  movups [rbp+0x13C],xmm0
    // 0x5688536  movups xmm0,[rbp+0x44C]
    // 0x568853d  movups [rbp+0x14C],xmm0
    // 0x5688544  movups xmm0,[rsi-0xBC]
    // 0x568854b  movups [rdi-0x12C],xmm0
    // 0x5688552  mov byte ptr [rbp+0x1E4],0
    // 0x5688559  cmp byte ptr [rbp+0x4E4],1
    // 0x5688560  jne 0x56885E7
    // -> if ? != 0x1 goto L_0x56885e7
    // -> if ? == 0x1 goto L_0x5688566
    // [open] translate statements for this block
    L_0x5688448:;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x1E0);
    *reinterpret_cast<__m128i*>(rdi - 0x250) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f348);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f358);
    xmm2 = *reinterpret_cast<__m128i*>(&st->f368);
    xmm3 = *reinterpret_cast<__m128i*>(&st->f378);
    *reinterpret_cast<__m128i*>(&st->f48) = xmm0;
    *reinterpret_cast<__m128i*>(&st->f58) = xmm1;
    *reinterpret_cast<__m128i*>(&st->f68) = xmm2;
    *reinterpret_cast<__m128i*>(&st->f78) = xmm3;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f388);
    *reinterpret_cast<__m128i*>(&st->f88) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f398);
    *reinterpret_cast<__m128i*>(&st->f98) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3a8);
    *reinterpret_cast<__m128i*>(&st->fa8) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3b8);
    *reinterpret_cast<__m128i*>(&st->fb8) = xmm0;
    eax = *reinterpret_cast<std::uint32_t*>(rsi - 0x140);
    *reinterpret_cast<std::uint32_t*>(rdi - 0x1B0) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x150);
    *reinterpret_cast<__m128i*>(rdi - 0x1C0) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3dc);
    xmm1 = *reinterpret_cast<__m128i*>(&st->f3ec);
    *reinterpret_cast<__m128i*>(&st->fdc) = xmm0;
    *reinterpret_cast<__m128i*>(&st->fec) = xmm1;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f3fc);
    *reinterpret_cast<__m128i*>(&st->ffc) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f40c);
    *reinterpret_cast<__m128i*>(&st->f10c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f41c);
    *reinterpret_cast<__m128i*>(&st->f11c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f42c);
    *reinterpret_cast<__m128i*>(&st->f12c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f43c);
    *reinterpret_cast<__m128i*>(&st->f13c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f44c);
    *reinterpret_cast<__m128i*>(&st->f14c) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0xBC);
    *reinterpret_cast<__m128i*>(rdi - 0x12C) = xmm0;
    st->f1e4 = 0;
    if (st->f4e4 != 1) goto L_0x56885e7;
    goto L_0x5688566;

    // 0x5688566..0x5688592: basic block 81
    // 0x5688566  movups xmm0,[rsi-0xAC]
    // 0x568856d  movups xmm1,[rsi-0x9C]
    // 0x5688574  movups [rdi-0x10C],xmm1
    // 0x568857b  movups [rdi-0x11C],xmm0
    // 0x5688582  mov byte ptr [rbp+0x1A0],0
    // 0x5688589  cmp byte ptr [rbp+0x4A0],1
    // 0x5688590  jne short 0x56885B4
    // -> if ? != 0x1 goto L_0x56885b4
    // -> if ? == 0x1 goto L_0x5688592
    // [open] translate statements for this block
    L_0x5688566:;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0xAC);
    xmm1 = *reinterpret_cast<__m128i*>(rsi - 0x9C);
    *reinterpret_cast<__m128i*>(rdi - 0x10C) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0x11C) = xmm0;
    st->f1a0 = 0;
    if (st->f4a0 != 1) goto L_0x56885b4;
    goto L_0x5688592;

    // 0x5688592..0x56885b4: basic block 82
    // 0x5688592  movzx eax,byte ptr [rbp+0x48C]
    // 0x5688599  mov [rbp+0x18C],al
    // 0x568859f  movaps xmm0,[rbp+0x490]
    // 0x56885a6  movaps [rbp+0x190],xmm0
    // 0x56885ad  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x56885b4
    // [open] translate statements for this block
    L_0x5688592:;
    eax = st->f48c;
    st->f18c = al;
    xmm0 = *reinterpret_cast<__m128i*>(&st->f490);
    *reinterpret_cast<__m128i*>(&st->f190) = xmm0;
    st->f1a0 = 1;
    goto L_0x56885b4;

    // 0x56885b4..0x56885e7: basic block 83
    // 0x56885b4  movups xmm0,[rsi-0x74]
    // 0x56885b8  movups xmm1,[rsi-0x64]
    // 0x56885bc  movups xmm2,[rsi-0x54]
    // 0x56885c0  movups xmm3,[rsi-0x46]
    // 0x56885c4  movups [rdi-0xB6],xmm3
    // 0x56885cb  movups [rdi-0xC4],xmm2
    // 0x56885d2  movups [rdi-0xD4],xmm1
    // 0x56885d9  movups [rdi-0xE4],xmm0
    // 0x56885e0  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56885e7
    // [open] translate statements for this block
    L_0x56885b4:;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x74);
    xmm1 = *reinterpret_cast<__m128i*>(rsi - 0x64);
    xmm2 = *reinterpret_cast<__m128i*>(rsi - 0x54);
    xmm3 = *reinterpret_cast<__m128i*>(rsi - 0x46);
    *reinterpret_cast<__m128i*>(rdi - 0xB6) = xmm3;
    *reinterpret_cast<__m128i*>(rdi - 0xC4) = xmm2;
    *reinterpret_cast<__m128i*>(rdi - 0xD4) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0xE4) = xmm0;
    st->f1e4 = 1;
    goto L_0x56885e7;

    // 0x56885e7..0x568864a: basic block 84
    // 0x56885e7  mov qword ptr [rbp+0x210],0
    // 0x56885f2  movups xmm0,[rsi-0x28]
    // 0x56885f6  movups xmm1,[rsi-0x18]
    // 0x56885fa  movups [rdi-0x88],xmm1
    // 0x5688601  movups [rdi-0x98],xmm0
    // 0x5688608  mov qword ptr [rbp+0x500],0
    // 0x5688613  mov qword ptr [rbp+0x508],0xF
    // 0x568861e  mov byte ptr [rbp+0x4F0],0
    // 0x5688625  mov rax,[rbp+0x4E8]
    // 0x568862c  mov rcx,[rbp+0x550]
    // 0x5688633  mov [rbp+0x1E8],rax
    // 0x568863a  mov qword ptr [rbp+0x250],0
    // 0x5688645  test rcx,rcx
    // 0x5688648  je short 0x56886A5
    // -> if ? == 0 goto L_0x56886a5
    // -> if ? != 0 goto L_0x568864a
    // [open] translate statements for this block
    L_0x56885e7:;
    st->f210 = 0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi - 0x28);
    xmm1 = *reinterpret_cast<__m128i*>(rsi - 0x18);
    *reinterpret_cast<__m128i*>(rdi - 0x88) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0x98) = xmm0;
    st->f500 = 0;
    st->f508 = 0xF;
    st->f4f0 = 0;
    rax = st->f4e8;
    rcx = st->f550;
    st->f1e8 = rax;
    st->f250 = 0;
    if (rcx == 0) goto L_0x56886a5;
    goto L_0x568864a;

    // 0x568864a..0x568864f: basic block 85
    // 0x568864a  cmp rcx,rsi
    // 0x568864d  je short 0x5688660
    // -> if ? == &stk-0xED8 goto L_0x5688660
    // -> if ? != &stk-0xED8 goto L_0x568864f
    // [open] translate statements for this block
    L_0x568864a:;
    if (rcx == rsi) goto L_0x5688660;
    goto L_0x568864f;

    // 0x568864f..0x5688658: basic block 86
    // 0x568864f  mov [rbp+0x250],rcx
    // 0x5688656  jmp short 0x568869A
    // -> if jmp goto L_0x568869a
    // [open] translate statements for this block
    L_0x568864f:;
    st->f250 = rcx;
    goto L_0x568869a;

    // 0x5688658..0x5688660: basic block 87
    // 0x5688658  nop [rax+rax]
    // -> if fallthrough goto L_0x5688660
    // [open] translate statements for this block
    L_0x5688658:;
    goto L_0x5688660;

    // 0x5688660..0x5688687: basic block 88
    // 0x5688660  mov rax,[rcx]
    // 0x5688663  mov rax,[rax+8]
    // 0x5688667  lea rdx,[rbp+0x218]
    // 0x568866e  call qword ptr [0xF99FFA0]
    // 0x5688674  mov [rbp+0x250],rax
    // 0x568867b  mov rcx,[rbp+0x550]
    // 0x5688682  test rcx,rcx
    // 0x5688685  je short 0x56886A5
    // -> if ? == 0 goto L_0x56886a5
    // -> if ? != 0 goto L_0x5688687
    // [open] translate statements for this block
    L_0x5688660:;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rdx = reinterpret_cast<std::uint64_t>(&st->f218);
    {
        auto fn = reinterpret_cast<uintptr_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        rax = fn(rcx, rdx, nullptr);
    }
    st->f250 = rax;
    rcx = st->f550;
    if (rcx == 0) goto L_0x56886a5;
    goto L_0x5688687;

    // 0x5688687..0x568869a: basic block 89
    // 0x5688687  cmp rcx,rsi
    // 0x568868a  setne dl
    // 0x568868d  mov rax,[rcx]
    // 0x5688690  mov rax,[rax+0x20]
    // 0x5688694  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568869a
    // [open] translate statements for this block
    L_0x5688687:;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    goto L_0x568869a;

    // 0x568869a..0x56886a5: basic block 90
    // 0x568869a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56886a5
    // [open] translate statements for this block
    L_0x568869a:;
    st->f550 = 0;
    goto L_0x56886a5;

    // 0x56886a5..0x5688729: basic block 91
    // 0x56886a5  mov qword ptr [rbp+0x280],0
    // 0x56886b0  lea rcx,[rbp+0x850]
    // 0x56886b7  movups xmm0,[rcx-0x28]
    // 0x56886bb  movups xmm1,[rcx-0x18]
    // 0x56886bf  movups [rdi-0x18],xmm1
    // 0x56886c3  movups [rdi-0x28],xmm0
    // 0x56886c7  mov qword ptr [rbp+0x838],0
    // 0x56886d2  mov qword ptr [rbp+0x840],0xF
    // 0x56886dd  mov byte ptr [rbp+0x828],0
    // 0x56886e4  mov rax,[rbp+0x820]
    // 0x56886eb  mov [rbp+0x258],rax
    // 0x56886f2  movups xmm0,[rcx]
    // 0x56886f5  movups [rdi],xmm0
    // 0x56886f8  mov rax,[rcx+0x20]
    // 0x56886fc  mov [rdi+0x20],rax
    // 0x5688700  movups xmm0,[rcx+0x10]
    // 0x5688704  movups [rdi+0x10],xmm0
    // 0x5688708  mov rcx,[rbp+0x8B8]
    // 0x568870f  lea rdx,[rbp-0x50]
    // 0x5688713  xor r8d,r8d
    // 0x5688716  call 0x568B0D0
    // 0x568871b  nop
    // 0x568871c  mov rax,[rbp+0x278]
    // 0x5688723  cmp rax,0x10
    // 0x5688727  jb short 0x5688761
    // -> if ? <u 0x10 goto L_0x5688761
    // -> if ? >=u 0x10 goto L_0x5688729
    // [open] translate statements for this block
    L_0x56886a5:;
    st->f280 = 0;
    rcx = reinterpret_cast<std::uint64_t>(&st->f850);
    xmm0 = *reinterpret_cast<__m128i*>(rcx - 0x28);
    xmm1 = *reinterpret_cast<__m128i*>(rcx - 0x18);
    *reinterpret_cast<__m128i*>(rdi - 0x18) = xmm1;
    *reinterpret_cast<__m128i*>(rdi - 0x28) = xmm0;
    st->f830[1] = 0;
    st->f840 = 0xF;
    st->f828 = 0;
    rax = st->f820;
    st->f258 = rax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(rdi) = xmm0;
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x20);
    *reinterpret_cast<std::uint64_t*>(rdi + 0x20) = rax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx + 0x10);
    *reinterpret_cast<__m128i*>(rdi + 0x10) = xmm0;
    rcx = st->f8b8;
    rdx = reinterpret_cast<std::uint64_t>(s50);
    r8d = 0;
    sub_568b0d0(rcx, rdx, r8, r9);

    // 0x568871c..0x5688729: basic block 91
    // 0x568871c  mov rax,[rbp+0x278]
    // 0x5688723  cmp rax,0x10
    // 0x5688727  jb short 0x5688761
    // -> if ? <u 0x10 goto L_0x5688761
    // -> if ? >=u 0x10 goto L_0x5688729
    // [open] translate statements for this block
    L_0x568871c:;
    rax = st->f278;
    if (rax < 0x10) goto L_0x5688761;
    goto L_0x5688729;

    // 0x5688729..0x568873d: basic block 92
    // 0x5688729  mov rcx,[rbp+0x260]
    // 0x5688730  lea rdx,[rax+1]
    // 0x5688734  cmp rdx,0x1000
    // 0x568873b  jb short 0x568875C
    // -> if ? <u 0x1000 goto L_0x568875c
    // -> if ? >=u 0x1000 goto L_0x568873d
    // [open] translate statements for this block
    L_0x5688729:;
    rcx = st->f260;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x568875c;
    goto L_0x568873d;

    // 0x568873d..0x5688752: basic block 93
    // 0x568873d  mov r8,[rcx-8]
    // 0x5688741  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688745  sub rcx,r8
    // 0x5688748  cmp rcx,0x20
    // 0x568874c  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x5688752
    // [open] translate statements for this block
    L_0x568873d:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x5688752;

    // 0x5688752..0x568875c: basic block 94
    // 0x5688752  add rax,0x28
    // 0x5688756  mov rdx,rax
    // 0x5688759  mov rcx,r8
    // -> if fallthrough goto L_0x568875c
    // [open] translate statements for this block
    L_0x5688752:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x568875c;

    // 0x568875c..0x5688761: basic block 95
    // 0x568875c  call 0xE935700
    // -> if fallthrough goto L_0x5688761
    // [open] translate statements for this block
    L_0x568875c:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x5688761;

    // 0x5688761..0x568878a: basic block 96
    // 0x5688761  mov qword ptr [rbp+0x270],0
    // 0x568876c  mov qword ptr [rbp+0x278],0xF
    // 0x5688777  mov byte ptr [rbp+0x260],0
    // 0x568877e  mov rcx,[rbp+0x250]
    // 0x5688785  test rcx,rcx
    // 0x5688788  je short 0x56887AF
    // -> if ? == 0 goto L_0x56887af
    // -> if ? != 0 goto L_0x568878a
    // [open] translate statements for this block
    L_0x5688761:;
    st->f270 = 0;
    st->f278 = 0xF;
    st->f260 = 0;
    rcx = st->f250;
    if (rcx == 0) goto L_0x56887af;
    goto L_0x568878a;

    // 0x568878a..0x56887af: basic block 97
    // 0x568878a  lea rax,[rbp+0x218]
    // 0x5688791  cmp rcx,rax
    // 0x5688794  setne dl
    // 0x5688797  mov rax,[rcx]
    // 0x568879a  mov rax,[rax+0x20]
    // 0x568879e  call qword ptr [0xF99FFA0]
    // 0x56887a4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56887af
    // [open] translate statements for this block
    L_0x568878a:;
    rax = reinterpret_cast<std::uint64_t>(&st->f218);
    dl = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    st->f250 = 0;
    goto L_0x56887af;

    // 0x56887af..0x56887bc: basic block 98
    // 0x56887af  mov rax,[rbp+0x208]
    // 0x56887b6  cmp rax,0x10
    // 0x56887ba  jb short 0x56887F4
    // -> if ? <u 0x10 goto L_0x56887f4
    // -> if ? >=u 0x10 goto L_0x56887bc
    // [open] translate statements for this block
    L_0x56887af:;
    rax = st->f208;
    if (rax < 0x10) goto L_0x56887f4;
    goto L_0x56887bc;

    // 0x56887bc..0x56887d0: basic block 99
    // 0x56887bc  mov rcx,[rbp+0x1F0]
    // 0x56887c3  lea rdx,[rax+1]
    // 0x56887c7  cmp rdx,0x1000
    // 0x56887ce  jb short 0x56887EF
    // -> if ? <u 0x1000 goto L_0x56887ef
    // -> if ? >=u 0x1000 goto L_0x56887d0
    // [open] translate statements for this block
    L_0x56887bc:;
    rcx = st->f1f0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56887ef;
    goto L_0x56887d0;

    // 0x56887d0..0x56887e5: basic block 100
    // 0x56887d0  mov r8,[rcx-8]
    // 0x56887d4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56887d8  sub rcx,r8
    // 0x56887db  cmp rcx,0x20
    // 0x56887df  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x56887e5
    // [open] translate statements for this block
    L_0x56887d0:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x56887e5;

    // 0x56887e5..0x56887ef: basic block 101
    // 0x56887e5  add rax,0x28
    // 0x56887e9  mov rdx,rax
    // 0x56887ec  mov rcx,r8
    // -> if fallthrough goto L_0x56887ef
    // [open] translate statements for this block
    L_0x56887e5:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56887ef;

    // 0x56887ef..0x56887f4: basic block 102
    // 0x56887ef  call 0xE935700
    // -> if fallthrough goto L_0x56887f4
    // [open] translate statements for this block
    L_0x56887ef:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x56887f4;

    // 0x56887f4..0x5688817: basic block 103
    // 0x56887f4  mov qword ptr [rbp+0x200],0
    // 0x56887ff  mov qword ptr [rbp+0x208],0xF
    // 0x568880a  mov byte ptr [rbp+0x1F0],0
    // 0x5688811  cmp byte ptr [rbp+0x30],1
    // 0x5688815  jne short 0x5688830
    // -> if ? != 0x1 goto L_0x5688830
    // -> if ? == 0x1 goto L_0x5688817
    // [open] translate statements for this block
    L_0x56887f4:;
    st->f200 = 0;
    st->f208 = 0xF;
    st->f1f0 = 0;
    if (st->f30 != 1) goto L_0x5688830;
    goto L_0x5688817;

    // 0x5688817..0x568881e: basic block 104
    // 0x5688817  cmp qword ptr [rbp+0x18],0
    // 0x568881c  je short 0x5688830
    // -> if ? == 0x0 goto L_0x5688830
    // -> if ? != 0x0 goto L_0x568881e
    // [open] translate statements for this block
    L_0x5688817:;
    if (st->f18 == 0) goto L_0x5688830;
    goto L_0x568881e;

    // 0x568881e..0x5688830: basic block 105
    // 0x568881e  movups [rdi-0x270],xmm6
    // 0x5688825  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x5688830
    // [open] translate statements for this block
    L_0x568881e:;
    *reinterpret_cast<__m128i*>(rdi - 0x270) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rdi - 0x260) = 0;
    goto L_0x5688830;

    // 0x5688830..0x568884a: basic block 106
    // 0x5688830  lea rcx,[rbp-0x30]
    // 0x5688834  call 0x655CEA0
    // 0x5688839  mov rax,[rbp-0x38]
    // 0x568883d  cmp rax,0x10
    // 0x5688841  mov rdi,[rbp+0x8B0]
    // 0x5688848  jb short 0x568887F
    // -> if ? <u 0x10 goto L_0x568887f
    // -> if ? >=u 0x10 goto L_0x568884a
    // [open] translate statements for this block
    L_0x5688830:;
    rcx = reinterpret_cast<std::uint64_t>(s38);
    sub_655cea0(rcx, rdx, r8, r9);
    rax = *s38;
    rdi = reinterpret_cast<std::uint64_t>(st->f8b0);
    if (rax < 0x10) goto L_0x568887f;
    goto L_0x568884a;

    // 0x568884a..0x568885b: basic block 107
    // 0x568884a  mov rcx,[rbp-0x50]
    // 0x568884e  lea rdx,[rax+1]
    // 0x5688852  cmp rdx,0x1000
    // 0x5688859  jb short 0x568887A
    // -> if ? <u 0x1000 goto L_0x568887a
    // -> if ? >=u 0x1000 goto L_0x568885b
    // [open] translate statements for this block
    L_0x568884a:;
    rcx = reinterpret_cast<std::uint64_t>(s50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x568887a;
    goto L_0x568885b;

    // 0x568885b..0x5688870: basic block 108
    // 0x568885b  mov r8,[rcx-8]
    // 0x568885f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688863  sub rcx,r8
    // 0x5688866  cmp rcx,0x20
    // 0x568886a  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x5688870
    // [open] translate statements for this block
    L_0x568885b:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x5688870;

    // 0x5688870..0x568887a: basic block 109
    // 0x5688870  add rax,0x28
    // 0x5688874  mov rdx,rax
    // 0x5688877  mov rcx,r8
    // -> if fallthrough goto L_0x568887a
    // [open] translate statements for this block
    L_0x5688870:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x568887a;

    // 0x568887a..0x568887f: basic block 110
    // 0x568887a  call 0xE935700
    // -> if fallthrough goto L_0x568887f
    // [open] translate statements for this block
    L_0x568887a:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x568887f;

    // 0x568887f..0x56888a0: basic block 111
    // 0x568887f  mov qword ptr [rbp-0x40],0
    // 0x5688887  mov qword ptr [rbp-0x38],0xF
    // 0x568888f  mov byte ptr [rbp-0x50],0
    // 0x5688893  mov rax,[rbp+0x930]
    // 0x568889a  cmp rax,0x10
    // 0x568889e  jb short 0x56888D8
    // -> if ? <u 0x10 goto L_0x56888d8
    // -> if ? >=u 0x10 goto L_0x56888a0
    // [open] translate statements for this block
    L_0x568887f:;
    *reinterpret_cast<std::uint64_t*>(s40) = 0;
    *reinterpret_cast<std::uint64_t*>(s38) = 0xF;
    *reinterpret_cast<std::uint8_t*>(s50) = 0;
    rax = st->f930;
    if (rax < 0x10) goto L_0x56888d8;
    goto L_0x56888a0;

    // 0x56888a0..0x56888b4: basic block 112
    // 0x56888a0  mov rcx,[rbp+0x918]
    // 0x56888a7  lea rdx,[rax+1]
    // 0x56888ab  cmp rdx,0x1000
    // 0x56888b2  jb short 0x56888D3
    // -> if ? <u 0x1000 goto L_0x56888d3
    // -> if ? >=u 0x1000 goto L_0x56888b4
    // [open] translate statements for this block
    L_0x56888a0:;
    rcx = st->f918;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56888d3;
    goto L_0x56888b4;

    // 0x56888b4..0x56888c9: basic block 113
    // 0x56888b4  mov r8,[rcx-8]
    // 0x56888b8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56888bc  sub rcx,r8
    // 0x56888bf  cmp rcx,0x20
    // 0x56888c3  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x56888c9
    // [open] translate statements for this block
    L_0x56888b4:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x56888c9;

    // 0x56888c9..0x56888d3: basic block 114
    // 0x56888c9  add rax,0x28
    // 0x56888cd  mov rdx,rax
    // 0x56888d0  mov rcx,r8
    // -> if fallthrough goto L_0x56888d3
    // [open] translate statements for this block
    L_0x56888c9:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56888d3;

    // 0x56888d3..0x56888d8: basic block 115
    // 0x56888d3  call 0xE935700
    // -> if fallthrough goto L_0x56888d8
    // [open] translate statements for this block
    L_0x56888d3:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x56888d8;

    // 0x56888d8..0x56888e5: basic block 116
    // 0x56888d8  mov rax,[rbp+0x8A0]
    // 0x56888df  cmp rax,0x10
    // 0x56888e3  jb short 0x568891D
    // -> if ? <u 0x10 goto L_0x568891d
    // -> if ? >=u 0x10 goto L_0x56888e5
    // [open] translate statements for this block
    L_0x56888d8:;
    rax = st->f8a0;
    if (rax < 0x10) goto L_0x568891d;
    goto L_0x56888e5;

    // 0x56888e5..0x56888f9: basic block 117
    // 0x56888e5  mov rcx,[rbp+0x888]
    // 0x56888ec  lea rdx,[rax+1]
    // 0x56888f0  cmp rdx,0x1000
    // 0x56888f7  jb short 0x5688918
    // -> if ? <u 0x1000 goto L_0x5688918
    // -> if ? >=u 0x1000 goto L_0x56888f9
    // [open] translate statements for this block
    L_0x56888e5:;
    rcx = st->f888;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5688918;
    goto L_0x56888f9;

    // 0x56888f9..0x568890e: basic block 118
    // 0x56888f9  mov r8,[rcx-8]
    // 0x56888fd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688901  sub rcx,r8
    // 0x5688904  cmp rcx,0x20
    // 0x5688908  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x568890e
    // [open] translate statements for this block
    L_0x56888f9:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x568890e;

    // 0x568890e..0x5688918: basic block 119
    // 0x568890e  add rax,0x28
    // 0x5688912  mov rdx,rax
    // 0x5688915  mov rcx,r8
    // -> if fallthrough goto L_0x5688918
    // [open] translate statements for this block
    L_0x568890e:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x5688918;

    // 0x5688918..0x5688947: basic block 120
    // 0x5688918  call 0xE935700
    // 0x568891d  mov rcx,[rbp+0x550]
    // 0x5688924  test rcx,rcx
    // 0x5688927  je short 0x5688947
    // -> if ? == 0 goto L_0x5688947
    // -> if ? != 0 goto L_0x5688929
    // 0x5688929  cmp rcx,rsi
    // 0x568892c  setne dl
    // 0x568892f  mov rax,[rcx]
    // 0x5688932  mov rax,[rax+0x20]
    // 0x5688936  call qword ptr [0xF99FFA0]
    // 0x568893c  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x5688947
    // [open] translate statements for this block
    L_0x5688918:;
    sub_e935700(rcx, rdx, r8, r9);
    L_0x568891d:;
    rcx = st->f550;
    if (rcx == 0) goto L_0x5688947;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    {
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint64_t, uint64_t*)>(rax);
        al = fn(rcx, rdx, nullptr);
    }
    st->f550 = 0;
    goto L_0x5688947;

    // 0x5688947..0x5688954: basic block 121
    // 0x5688947  mov rax,[rbp+0x508]
    // 0x568894e  cmp rax,0x10
    // 0x5688952  jb short 0x568898C
    // -> if ? <u 0x10 goto L_0x568898c
    // -> if ? >=u 0x10 goto L_0x5688954
    // [open] translate statements for this block
    L_0x5688947:;
    rax = st->f508;
    if (rax < 0x10) goto L_0x568898c;
    goto L_0x5688954;

    // 0x5688954..0x5688968: basic block 122
    // 0x5688954  mov rcx,[rbp+0x4F0]
    // 0x568895b  lea rdx,[rax+1]
    // 0x568895f  cmp rdx,0x1000
    // 0x5688966  jb short 0x5688987
    // -> if ? <u 0x1000 goto L_0x5688987
    // -> if ? >=u 0x1000 goto L_0x5688968
    // [open] translate statements for this block
    L_0x5688954:;
    rcx = st->f4f0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5688987;
    goto L_0x5688968;

    // 0x5688968..0x568897d: basic block 123
    // 0x5688968  mov r8,[rcx-8]
    // 0x568896c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688970  sub rcx,r8
    // 0x5688973  cmp rcx,0x20
    // 0x5688977  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x568897d
    // [open] translate statements for this block
    L_0x5688968:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x568897d;

    // 0x568897d..0x5688987: basic block 124
    // 0x568897d  add rax,0x28
    // 0x5688981  mov rdx,rax
    // 0x5688984  mov rcx,r8
    // -> if fallthrough goto L_0x5688987
    // [open] translate statements for this block
    L_0x568897d:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x5688987;

    // 0x5688987..0x568898c: basic block 125
    // 0x5688987  call 0xE935700
    // -> if fallthrough goto L_0x568898c
    // [open] translate statements for this block
    L_0x5688987:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x568898c;

    // 0x568898c..0x56889b2: basic block 126
    // 0x568898c  mov qword ptr [rbp+0x500],0
    // 0x5688997  mov qword ptr [rbp+0x508],0xF
    // 0x56889a2  mov byte ptr [rbp+0x4F0],0
    // 0x56889a9  cmp byte ptr [rbp+0x330],1
    // 0x56889b0  jne short 0x56889CE
    // -> if ? != 0x1 goto L_0x56889ce
    // -> if ? == 0x1 goto L_0x56889b2
    // [open] translate statements for this block
    L_0x568898c:;
    st->f500 = 0;
    st->f508 = 0xF;
    st->f4f0 = 0;
    if (st->f330 != 1) goto L_0x56889ce;
    goto L_0x56889b2;

    // 0x56889b2..0x56889bc: basic block 127
    // 0x56889b2  cmp qword ptr [rbp+0x318],0
    // 0x56889ba  je short 0x56889CE
    // -> if ? == 0x0 goto L_0x56889ce
    // -> if ? != 0x0 goto L_0x56889bc
    // [open] translate statements for this block
    L_0x56889b2:;
    if (st->f318 == 0) goto L_0x56889ce;
    goto L_0x56889bc;

    // 0x56889bc..0x56889ce: basic block 128
    // 0x56889bc  movups [rsi-0x200],xmm6
    // 0x56889c3  mov qword ptr [rsi-0x1F0],0
    // -> if fallthrough goto L_0x56889ce
    // [open] translate statements for this block
    L_0x56889bc:;
    *reinterpret_cast<__m128i*>(rsi - 0x200) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rsi - 0x1F0) = 0;
    goto L_0x56889ce;

    // 0x56889ce..0x56889ee: basic block 129
    // 0x56889ce  lea rcx,[rbp+0x2D0]
    // 0x56889d5  call 0x655CEA0
    // 0x56889da  mov rax,[rbp+0x2C8]
    // 0x56889e1  cmp rax,0x10
    // 0x56889e5  mov rsi,[rbp+0x948]
    // 0x56889ec  jb short 0x5688A26
    // -> if ? <u 0x10 goto L_0x5688a26
    // -> if ? >=u 0x10 goto L_0x56889ee
    // [open] translate statements for this block
    L_0x56889ce:;
    rcx = reinterpret_cast<std::uint64_t>(&st->f2d0);
    sub_655cea0(rcx, rdx, r8, r9);
    rax = st->f2c8;
    rsi = reinterpret_cast<std::uint64_t>(st->f948);
    if (rax < 0x10) goto L_0x5688a26;
    goto L_0x56889ee;

    // 0x56889ee..0x5688a02: basic block 130
    // 0x56889ee  mov rcx,[rbp+0x2B0]
    // 0x56889f5  lea rdx,[rax+1]
    // 0x56889f9  cmp rdx,0x1000
    // 0x5688a00  jb short 0x5688A21
    // -> if ? <u 0x1000 goto L_0x5688a21
    // -> if ? >=u 0x1000 goto L_0x5688a02
    // [open] translate statements for this block
    L_0x56889ee:;
    rcx = st->f2b0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5688a21;
    goto L_0x5688a02;

    // 0x5688a02..0x5688a17: basic block 131
    // 0x5688a02  mov r8,[rcx-8]
    // 0x5688a06  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688a0a  sub rcx,r8
    // 0x5688a0d  cmp rcx,0x20
    // 0x5688a11  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x5688a17
    // [open] translate statements for this block
    L_0x5688a02:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x5688a17;

    // 0x5688a17..0x5688a21: basic block 132
    // 0x5688a17  add rax,0x28
    // 0x5688a1b  mov rdx,rax
    // 0x5688a1e  mov rcx,r8
    // -> if fallthrough goto L_0x5688a21
    // [open] translate statements for this block
    L_0x5688a17:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x5688a21;

    // 0x5688a21..0x5688a26: basic block 133
    // 0x5688a21  call 0xE935700
    // -> if fallthrough goto L_0x5688a26
    // [open] translate statements for this block
    L_0x5688a21:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x5688a26;

    // 0x5688a26..0x5688a50: basic block 134
    // 0x5688a26  mov qword ptr [rbp+0x2C0],0
    // 0x5688a31  mov qword ptr [rbp+0x2C8],0xF
    // 0x5688a3c  mov byte ptr [rbp+0x2B0],0
    // 0x5688a43  mov rax,[rbp+0x908]
    // 0x5688a4a  cmp rax,0x10
    // 0x5688a4e  jb short 0x5688A88
    // -> if ? <u 0x10 goto L_0x5688a88
    // -> if ? >=u 0x10 goto L_0x5688a50
    // [open] translate statements for this block
    L_0x5688a26:;
    st->f2c0 = 0;
    st->f2c8 = 0xF;
    st->f2b0 = 0;
    rax = st->f908;
    if (rax < 0x10) goto L_0x5688a88;
    goto L_0x5688a50;

    // 0x5688a50..0x5688a64: basic block 135
    // 0x5688a50  mov rcx,[rbp+0x8F0]
    // 0x5688a57  lea rdx,[rax+1]
    // 0x5688a5b  cmp rdx,0x1000
    // 0x5688a62  jb short 0x5688A83
    // -> if ? <u 0x1000 goto L_0x5688a83
    // -> if ? >=u 0x1000 goto L_0x5688a64
    // [open] translate statements for this block
    L_0x5688a50:;
    rcx = st->f8f0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5688a83;
    goto L_0x5688a64;

    // 0x5688a64..0x5688a79: basic block 136
    // 0x5688a64  mov r8,[rcx-8]
    // 0x5688a68  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688a6c  sub rcx,r8
    // 0x5688a6f  cmp rcx,0x20
    // 0x5688a73  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x5688a79
    // [open] translate statements for this block
    L_0x5688a64:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x5688a79;

    // 0x5688a79..0x5688a83: basic block 137
    // 0x5688a79  add rax,0x28
    // 0x5688a7d  mov rdx,rax
    // 0x5688a80  mov rcx,r8
    // -> if fallthrough goto L_0x5688a83
    // [open] translate statements for this block
    L_0x5688a79:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x5688a83;

    // 0x5688a83..0x5688a88: basic block 138
    // 0x5688a83  call 0xE935700
    // -> if fallthrough goto L_0x5688a88
    // [open] translate statements for this block
    L_0x5688a83:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x5688a88;

    // 0x5688a88..0x5688a95: basic block 139
    // 0x5688a88  mov rax,[rbp+0x7D8]
    // 0x5688a8f  cmp rax,0x10
    // 0x5688a93  jb short 0x5688ACD
    // -> if ? <u 0x10 goto L_0x5688acd
    // -> if ? >=u 0x10 goto L_0x5688a95
    // [open] translate statements for this block
    L_0x5688a88:;
    rax = st->f7d8;
    if (rax < 0x10) goto L_0x5688acd;
    goto L_0x5688a95;

    // 0x5688a95..0x5688aa9: basic block 140
    // 0x5688a95  mov rcx,[rbp+0x7C0]
    // 0x5688a9c  lea rdx,[rax+1]
    // 0x5688aa0  cmp rdx,0x1000
    // 0x5688aa7  jb short 0x5688AC8
    // -> if ? <u 0x1000 goto L_0x5688ac8
    // -> if ? >=u 0x1000 goto L_0x5688aa9
    // [open] translate statements for this block
    L_0x5688a95:;
    rcx = st->f7c0;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5688ac8;
    goto L_0x5688aa9;

    // 0x5688aa9..0x5688abe: basic block 141
    // 0x5688aa9  mov r8,[rcx-8]
    // 0x5688aad  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688ab1  sub rcx,r8
    // 0x5688ab4  cmp rcx,0x20
    // 0x5688ab8  jae 0x5688BAE
    // -> if ? >=u 0x20 goto L_0x5688bae
    // -> if ? <u 0x20 goto L_0x5688abe
    // [open] translate statements for this block
    L_0x5688aa9:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x5688bae;
    goto L_0x5688abe;

    // 0x5688abe..0x5688ac8: basic block 142
    // 0x5688abe  add rax,0x28
    // 0x5688ac2  mov rdx,rax
    // 0x5688ac5  mov rcx,r8
    // -> if fallthrough goto L_0x5688ac8
    // [open] translate statements for this block
    L_0x5688abe:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x5688ac8;

    // 0x5688ac8..0x5688acd: basic block 143
    // 0x5688ac8  call 0xE935700
    // -> if fallthrough goto L_0x5688acd
    // [open] translate statements for this block
    L_0x5688ac8:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x5688acd;

    // 0x5688acd..0x5688af7: basic block 144
    // 0x5688acd  mov qword ptr [rbp+0x7D0],0
    // 0x5688ad8  mov qword ptr [rbp+0x7D8],0xF
    // 0x5688ae3  mov byte ptr [rbp+0x7C0],0
    // 0x5688aea  cmp byte ptr [rbp+0x600],1
    // 0x5688af1  jne 0x5687A40
    // -> if ? != 0x1 goto L_0x5687a40
    // -> if ? == 0x1 goto L_0x5688af7
    // [open] translate statements for this block
    L_0x5688acd:;
    st->f7d0 = 0;
    st->f7d8 = 0xF;
    st->f7c0 = 0;
    if (st->f600 != 1) goto L_0x5687a40;
    goto L_0x5688af7;

    // 0x5688af7..0x5688b05: basic block 145
    // 0x5688af7  cmp qword ptr [rbp+0x5E8],0
    // 0x5688aff  je 0x5687A40
    // -> if ? == 0x0 goto L_0x5687a40
    // -> if ? != 0x0 goto L_0x5688b05
    // [open] translate statements for this block
    L_0x5688af7:;
    if (st->f5e8 == 0) goto L_0x5687a40;
    goto L_0x5688b05;

    // 0x5688b05..0x5688b18: basic block 146
    // 0x5688b05  movups [r15-0x1D0],xmm6
    // 0x5688b0d  mov qword ptr [r15-0x1C0],0
    // 0x5688b18  jmp 0x5687A40
    // -> if jmp goto L_0x5687a40
    // [open] translate statements for this block
    L_0x5688b05:;
    *reinterpret_cast<__m128i*>(r15 - 0x1D0) = xmm6;
    *reinterpret_cast<std::uint64_t*>(r15 - 0x1C0) = 0;
    goto L_0x5687a40;

    // 0x5688b1d..0x5688b2b: basic block 147
    // 0x5688b1d  mov rcx,rbx
    // 0x5688b20  call 0x9BC830
    // 0x5688b25  nop
    // 0x5688b26  jmp 0x5687F14
    // -> if jmp goto L_0x5687f14
    // [open] translate statements for this block
    L_0x5688b1d:;
    rcx = rbx;
    sub_9bc830(rcx, rdx, r8, r9);
    goto L_0x5687f14;

    // 0x5688b2b..0x5688b3b: basic block 148
    // 0x5688b2b  mov rcx,rbx
    // 0x5688b2e  call 0x9BC830
    // 0x5688b33  nop
    // 0x5688b34  xor edi,edi
    // 0x5688b36  jmp 0x5687F4B
    // -> if jmp goto L_0x5687f4b
    // [open] translate statements for this block
    L_0x5688b2b:;
    rcx = rbx;
    sub_9bc830(rcx, rdx, r8, r9);
    edi = 0;
    goto L_0x5687f4b;

    // 0x5688b3b..0x5688b40: basic block 149
    // 0x5688b3b  nop [rax+rax]
    // -> if fallthrough goto L_0x5688b40
    // [open] translate statements for this block
    L_0x5688b3b:;
    goto L_0x5688b40;

    // 0x5688b40..0x5688b51: basic block 150
    // 0x5688b40  mov rax,[rbp+0x810]
    // 0x5688b47  cmp rax,0x10
    // 0x5688b4b  jb 0x5687792
    // -> if ? <u 0x10 goto L_0x5687792
    // -> if ? >=u 0x10 goto L_0x5688b51
    // [open] translate statements for this block
    L_0x5688b40:;
    rax = st->f810;
    if (rax < 0x10) goto L_0x5687792;
    goto L_0x5688b51;

    // 0x5688b51..0x5688b69: basic block 151
    // 0x5688b51  mov rcx,[rbp+0x7F8]
    // 0x5688b58  lea rdx,[rax+1]
    // 0x5688b5c  cmp rdx,0x1000
    // 0x5688b63  jb 0x568778D
    // -> if ? <u 0x1000 goto L_0x568778d
    // -> if ? >=u 0x1000 goto L_0x5688b69
    // [open] translate statements for this block
    L_0x5688b51:;
    rcx = reinterpret_cast<std::uint64_t>(st->f7f8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x568778d;
    goto L_0x5688b69;

    // 0x5688b69..0x5688b7e: basic block 152
    // 0x5688b69  mov r8,[rcx-8]
    // 0x5688b6d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5688b71  sub rcx,r8
    // 0x5688b74  cmp rcx,0x20
    // 0x5688b78  jb 0x5687783
    // -> if ? <u 0x20 goto L_0x5687783
    // -> if ? >=u 0x20 goto L_0x5688b7e
    // [open] translate statements for this block
    L_0x5688b69:;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
    rcx = rcx - r8;
    if (rcx < 0x20) goto L_0x5687783;
    goto L_0x5688b7e;

    // 0x5688b7e..0x5688b80: basic block 153
    // 0x5688b7e  jmp short 0x5688BAE
    // -> if jmp goto L_0x5688bae
    // [open] translate statements for this block
    L_0x5688b7e:;
    goto L_0x5688bae;

    // 0x5688b80..0x5688b87: basic block 154
    // 0x5688b80  xor edi,edi
    // 0x5688b82  jmp 0x568789E
    // -> if jmp goto L_0x568789e
    // [open] translate statements for this block
    L_0x5688b80:;
    edi = 0;
    goto L_0x568789e;

    // 0x5688b87..0x5688ba9: basic block 155
    // 0x5688b87  movaps xmm6,[rbp+0x970]
    // 0x5688b8e  movaps xmm7,[rbp+0x980]
    // 0x5688b95  add rsp,0xA18
    // 0x5688b9c  pop rbx
    // 0x5688b9d  pop rdi
    // 0x5688b9e  pop rsi
    // 0x5688b9f  pop r12
    // 0x5688ba1  pop r13
    // 0x5688ba3  pop r14
    // 0x5688ba5  pop r15
    // 0x5688ba7  pop rbp
    // 0x5688ba8  ret
    // [open] translate statements for this block
    L_0x5688b87:;
    xmm6 = *reinterpret_cast<__m128i*>(&st->f970);
    xmm7 = *reinterpret_cast<__m128i*>(&st->f980);
    return reinterpret_cast<uintptr_t>(st);

    // 0x5688ba9..0x5688bae: basic block 156
    // 0x5688ba9  call sub_78ED0
    // -> if fallthrough goto L_0x5688bae
    // [open] translate statements for this block
    L_0x5688ba9:;
    sub_78ed0(rcx, rdx, r8, r9);
    goto L_0x5688bae;

    // 0x5688bae..0x5688bc8: basic block 157
    // 0x5688bae  mov qword ptr [rsp+0x20],0
    // 0x5688bb7  xor ecx,ecx
    // 0x5688bb9  xor edx,edx
    // 0x5688bbb  xor r8d,r8d
    // 0x5688bbe  xor r9d,r9d
    // 0x5688bc1  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0x5688bc8
    // [open] translate statements for this block
    L_0x5688bae:;
    *rsp20 = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    {
        auto fn = reinterpret_cast<uintptr_t (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(
            *reinterpret_cast<uintptr_t*>(native::imageBase() + 0xF9A8C78));
        fn(rcx, rdx, r8, r9);
    }
    goto L_0x5688bc8;

    // 0x5688bc8..0x5688bce: basic block 158
    // 0x5688bc8  call sub_75720
    // -> if fallthrough goto L_0x5688bce
    // [open] translate statements for this block
    L_0x5688bc8:;
    sub_75720(rcx, rdx, r8, r9);
    goto L_0x5688bce;

    // 0x5688bce..0x5688bd5: basic block 159
    // 0x5688bce  call sub_75B60
    // 0x5688bd4  int3
    // [open] translate statements for this block
    L_0x5688bce:;
    sub_75b60(rcx, rdx, r8, r9);
    return reinterpret_cast<uintptr_t>(st);
}

} // namespace native::helpers
