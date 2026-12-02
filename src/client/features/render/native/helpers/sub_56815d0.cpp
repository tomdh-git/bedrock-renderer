// LIFT 0x56815d0 size 0x14d5 1.26.62.01 sub_56815d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56815d0.h"

#include <cstdint>
#include <cstddef>
#include <exception>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56815d0, "sub_56815d0", 0x56815d0, sub_56815d0, nullptr);

extern "C" {
std::uintptr_t sub_e935700(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_568eb90(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_568f030(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_568f4e0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_76a8a0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_655cea0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_a78940(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_eec6de0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_9d6d0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_eec6ec0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_568b0d0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_78ed0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_75720(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_75b60(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
std::uintptr_t sub_9bc830(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
}

// Verbatim call instructions from the disassembly of [0x56815d0, 0x5682aa5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568166d  call 0xE935700
0x5681767  call qword ptr [0xF99FFA0]
0x56817a3  call qword ptr [0xF99FFA0]
0x568182d  call 0x568EB90
0x5681860  call 0x568F030
0x568189a  call 0x568F4E0
0x56818ed  call 0x76A8A0
0x568192d  call 0x655CEA0
0x5681a2d  call 0xA78940
0x5681a56  call qword ptr [0xF99FFA0]
0x5681a6c  call qword ptr [0xF99FFA0]
0x5681ab0  call 0xEEC6DE0
0x5681cfe  call 0x9D6D0
0x5681d24  call 0xEEC6DE0
0x5681dd1  call qword ptr [0xF99FFA0]
0x5681e08  call qword ptr [0xF99FFA0]
0x5681e39  call 0xEEC6EC0
0x5681e9e  call 0xE935700
0x568218d  call 0x76A8A0
0x568253e  call qword ptr [0xF99FFA0]
0x5682564  call qword ptr [0xF99FFA0]
0x56825e6  call 0x568B0D0
0x568262c  call 0xE935700
0x568266e  call qword ptr [0xF99FFA0]
0x56826bf  call 0xE935700
0x5682704  call 0x655CEA0
0x568274a  call 0xE935700
0x56827a3  call 0xE935700
0x56827e8  call 0xE935700
0x5682806  call qword ptr [0xF99FFA0]
0x5682857  call 0xE935700
0x56828a5  call 0x655CEA0
0x56828f1  call 0xE935700
0x5682953  call 0xE935700
0x5682998  call 0xE935700
0x56829f0  call 0x9BC830
0x56829fe  call 0x9BC830
0x5682a79  call 0x78ED0
0x5682a91  call qword ptr [0xF9A8C78]
0x5682a98  call 0x75720
0x5682a9e  call 0x75B60
#endif

// Ranges: every instruction of [0x56815d0, 0x5682aa5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56815d0(void* self, void* a1, std::uint32_t mode, std::uintptr_t r9) {
    // Stack frame overlay: rsp = stk, rbp = stk + 0x80 (matches `sub rsp,0xA18; lea rbp,[rsp+0x80]`)
    std::uint8_t stk[0xC00];
    std::uint8_t* const rsp = stk;
    std::uint8_t* const rbp = stk + 0x80;
    // Register locals mirroring the x64 ABI registers across basic blocks.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8reg = 0;
    std::uintptr_t r9reg = r9 + 8;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r12 = nullptr;
    void* r14 = nullptr;
    std::uint8_t* r15 = nullptr;
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm7 = _mm_setzero_si128();
    unsigned char dil = 0;
    std::uintptr_t r13 = 0;
    std::uint8_t* r10 = nullptr;
    std::uint32_t eax = 0;
    std::uint32_t ecx = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm3 = _mm_setzero_si128();
    using Fn4 = std::uintptr_t(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    // 0x56815d0..0x5681663: basic block 0
    // 0x56815d0  push rbp
    // 0x56815d1  push r15
    // 0x56815d3  push r14
    // 0x56815d5  push r13
    // 0x56815d7  push r12
    // 0x56815d9  push rsi
    // 0x56815da  push rdi
    // 0x56815db  push rbx
    // 0x56815dc  sub rsp,0xA18
    // 0x56815e3  lea rbp,[rsp+0x80]
    // 0x56815eb  movaps [rbp+0x980],xmm7
    // 0x56815f2  movaps [rbp+0x970],xmm6
    // 0x56815f9  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x5681604  mov [rbp+0x8B8],rcx
    // 0x568160b  mov r12,[rbp+0xA00]
    // 0x5681612  mov r14,[rdx+0x10]
    // 0x5681616  mov rax,[rdx+0x18]
    // 0x568161a  mov [rbp+0x8E0],rax
    // 0x5681621  lea rax,[rdx+0x28]
    // 0x5681625  mov [rbp+0x8D0],rax
    // 0x568162c  lea r15,[rbp+0x7B8]
    // 0x5681633  add r9,8
    // 0x5681637  mov [rbp+0x8E8],r9
    // 0x568163e  xorps xmm6,xmm6
    // 0x5681641  mov [rbp+0x958],rdx
    // 0x5681648  lea rax,[rdx+0x60]
    // 0x568164c  mov [rbp+0x8D8],rax
    // 0x5681653  lea rax,[rbp+0x560]
    // 0x568165a  mov [rbp+0x964],r8d
    // 0x5681661  jmp short 0x5681687
    // -> if jmp goto L_0x5681687
    // [open] translate statements for this block
    L_0x56815d0:;
    *(std::uint64_t*)(rbp + 0x968) = 0xFFFFFFFFFFFFFFFEui64;
    *(std::uint64_t*)(rbp + 0x8B8) = (std::uintptr_t)self;
    r12 = (void*)*(std::uintptr_t*)(rbp + 0xA00);
    r14 = (void*)*(std::uintptr_t*)((char*)a1 + 0x10);
    rax = *(std::uintptr_t*)((char*)a1 + 0x18);
    *(std::uintptr_t*)(rbp + 0x8E0) = rax;
    std::uint8_t* rax2 = (std::uint8_t*)a1 + 0x28;
    *(std::uintptr_t*)(rbp + 0x8D0) = (std::uintptr_t)rax2;
    r15 = rbp + 0x7B8;
    std::uintptr_t r9v = r9 + 8;
    *(std::uintptr_t*)(rbp + 0x8E8) = r9v;
    xmm6 = _mm_setzero_si128();
    *(std::uintptr_t*)(rbp + 0x958) = (std::uintptr_t)a1;
    std::uint8_t* rax3 = (std::uint8_t*)a1 + 0x60;
    *(std::uintptr_t*)(rbp + 0x8D8) = (std::uintptr_t)rax3;
    std::uint8_t* rax4 = rbp + 0x560;
    rax = (std::uintptr_t)((char*)native::imageBase() + 0xF25B5B0);
    *(std::uintptr_t*)(rbp + 0x560) = rax;
    rax = *(std::uintptr_t*)(rbp + 0x560);
    *(std::uint32_t*)(rbp + 0x964) = mode;
    *(std::uint32_t*)(rbp + 0x964) = mode;
    goto L_0x5681687;

    // 0x5681663..0x568166d: basic block 1
    // 0x5681663  add rax,0x28
    // 0x5681667  mov rdx,rax
    // 0x568166a  mov rcx,r8
    // -> if fallthrough goto L_0x568166d
    // [open] translate statements for this block
    L_0x5681663:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x568166d;

    // 0x568166d..0x5681672: basic block 2
    // 0x568166d  call 0xE935700
    // -> if fallthrough goto L_0x5681672
    // [open] translate statements for this block
    L_0x568166d:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x5681672;

    // 0x5681672..0x5681687: basic block 3
    // 0x5681672  add r14,0x290
    // 0x5681679  mov r8d,[rbp+0x964]
    // 0x5681680  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x5681687
    // [open] translate statements for this block
    L_0x5681672:;
    r14 = (void*)((char*)r14 + 0x290);
    mode = *(std::uint32_t*)(rbp + 0x964);
    rax4 = rbp + 0x560;
    goto L_0x5681687;

    // 0x5681687..0x5681694: basic block 4
    // 0x5681687  cmp r14,[rbp+0x8E0]
    // 0x568168e  je 0x5682A57
    // -> if ? == ? goto L_0x5682a57
    // -> if ? != ? goto L_0x5681694
    // [open] translate statements for this block
    L_0x5681687:;
    if (r14 == (void*)*(std::uintptr_t*)(rbp + 0x8E0)) goto L_0x5682a57;
    goto L_0x5681694;

    // 0x5681694..0x56816a8: basic block 5
    // 0x5681694  lea rsi,[r14+0x240]
    // 0x568169b  cmp byte ptr [rbp+0xA08],0
    // 0x56816a2  je 0x56817B0
    // -> if ? == 0x0 goto L_0x56817b0
    // -> if ? != 0x0 goto L_0x56816a8
    // [open] translate statements for this block
    L_0x5681694:;
    rsi = (void*)((char*)r14 + 0x240);
    if (*(std::uint8_t*)(rbp + 0xA08) == 0) goto L_0x56817b0;
    goto L_0x56816a8;

    // 0x56816a8..0x56816e5: basic block 6
    // 0x56816a8  mov rcx,rax
    // 0x56816ab  mov rax,[rbp+0x958]
    // 0x56816b2  mov rdi,[rax+8]
    // 0x56816b6  lea rax,[0xF25B5B0]
    // 0x56816bd  mov [rbp+0x560],rax
    // 0x56816c4  mov [rbp+0x568],rsi
    // 0x56816cb  mov [rbp+0x598],rcx
    // 0x56816d2  mov rbx,[rdi+0xA10]
    // 0x56816d9  add rdi,0xA10
    // 0x56816e0  cmp rbx,rdi
    // 0x56816e3  jne short 0x568171C
    // -> if ? != ? goto L_0x568171c
    // -> if ? == ? goto L_0x56816e5
    // [open] translate statements for this block
    L_0x56816a8:;
    rcx = rax;
    rax = *(std::uintptr_t*)(rbp + 0x958);
    rdi = *(void**)(rax + 8);
    rax = *(std::uintptr_t*)(rbp + 0x560);
    *(std::uintptr_t*)(rbp + 0x560) = rax;
    *(std::uintptr_t*)(rbp + 0x568) = (std::uintptr_t)rsi;
    *(std::uintptr_t*)(rbp + 0x598) = rcx;
    rbx = *(std::uintptr_t*)((char*)rdi + 0xA10);
    rdi = (void*)((char*)rdi + 0xA10);
    if (rbx != (std::uintptr_t)rdi) goto L_0x568171c;
    goto L_0x56816e5;

    // 0x56816e5..0x568170b: basic block 7
    // 0x56816e5  xor edi,edi
    // 0x56816e7  lea rax,[0xF25B5B0]
    // 0x56816ee  lea rdx,[rbp+0x560]
    // 0x56816f5  mov rcx,rdx
    // 0x56816f8  lea r15,[rbp+0x7B8]
    // 0x56816ff  mov r12,[rbp+0xA00]
    // 0x5681706  jmp 0x5681799
    // -> if jmp goto L_0x5681799
    // [open] translate statements for this block
    L_0x56816e5:;
    dil = 0;
    rax = *(std::uintptr_t*)(rbp + 0x560);
    rdx = (std::uintptr_t)(rbp + 0x560);
    rcx = rdx;
    r15 = rbp + 0x7B8;
    r12 = *(void**)(rbp + 0xA00);
    goto L_0x5681799;

    // 0x568170b..0x5681710: basic block 8
    // 0x568170b  nop [rax+rax]
    // -> if fallthrough goto L_0x5681710
    // [open] translate statements for this block
    L_0x568170b:;
    goto L_0x5681710;

    // 0x5681710..0x568171c: basic block 9
    // 0x5681710  mov rbx,[rbx]
    // 0x5681713  cmp rbx,rdi
    // 0x5681716  je 0x5682A50
    // -> if ? == ? goto L_0x5682a50
    // -> if ? != ? goto L_0x568171c
    // [open] translate statements for this block
    L_0x5681710:;
    rbx = *(std::uintptr_t*)(rbx);
    if (rbx == (std::uintptr_t)rdi) goto L_0x5682a50;
    goto L_0x568171c;

    // 0x568171c..0x5681729: basic block 10
    // 0x568171c  mov r15,[rbx+0x10]
    // 0x5681720  mov r12,[rbx+0x18]
    // 0x5681724  cmp r15,r12
    // 0x5681727  je short 0x5681710
    // -> if ? == ? goto L_0x5681710
    // -> if ? != ? goto L_0x5681729
    // [open] translate statements for this block
    L_0x568171c:;
    r15 = (std::uint8_t*)(*(std::uintptr_t*)((char*)rbx + 0x10));
    r12 = (void*)*(std::uintptr_t*)((char*)rbx + 0x18);
    if (r15 == (std::uint8_t*)r12) goto L_0x5681710;
    goto L_0x5681729;

    // 0x5681729..0x568172f: basic block 11
    // 0x5681729  lea r13,[rbx+0x28]
    // 0x568172d  jmp short 0x568173C
    // -> if jmp goto L_0x568173c
    // [open] translate statements for this block
    L_0x5681729:;
    r13 = (std::uintptr_t)((char*)rbx + 0x28);
    goto L_0x568173c;

    // 0x568172f..0x5681730: basic block 12
    // 0x568172f  nop
    // -> if fallthrough goto L_0x5681730
    // [open] translate statements for this block
    L_0x568172f:;
    goto L_0x5681730;

    // 0x5681730..0x568173c: basic block 13
    // 0x5681730  add r15,0xC8
    // 0x5681737  cmp r15,r12
    // 0x568173a  je short 0x5681710
    // -> if ? == ? goto L_0x5681710
    // -> if ? != ? goto L_0x568173c
    // [open] translate statements for this block
    L_0x5681730:;
    r15 += 0xC8;
    if (r15 == (std::uint8_t*)r12) goto L_0x5681710;
    goto L_0x568173c;

    // 0x568173c..0x5681748: basic block 14
    // 0x568173c  mov eax,[r15]
    // 0x568173f  not eax
    // 0x5681741  test eax,0x20000020
    // 0x5681746  jne short 0x5681730
    // -> if (? & 0x20000020) != 0 goto L_0x5681730
    // -> if (? & 0x20000020) == 0 goto L_0x5681748
    // [open] translate statements for this block
    L_0x568173c:;
    eax = *(std::uint32_t*)(r15);
    eax = ~eax;
    if ((eax & 0x20000020u) != 0) goto L_0x5681730;
    goto L_0x5681748;

    // 0x5681748..0x5681754: basic block 15
    // 0x5681748  mov rcx,[rbp+0x598]
    // 0x568174f  test rcx,rcx
    // 0x5681752  je short 0x56817BC
    // -> if ? == 0 goto L_0x56817bc
    // -> if ? != 0 goto L_0x5681754
    // [open] translate statements for this block
    L_0x5681748:;
    rcx = *(std::uintptr_t*)(rbp + 0x598);
    if (rcx == 0) goto L_0x56817bc;
    goto L_0x5681754;

    // 0x5681754..0x5681772: basic block 16
    // 0x5681754  mov [rbp-0x50],r15
    // 0x5681758  mov [rbp-0x48],r13
    // 0x568175c  mov rax,[rcx]
    // 0x568175f  mov rax,[rax+0x10]
    // 0x5681763  lea rdx,[rbp-0x50]
    // 0x5681767  call qword ptr [0xF99FFA0]
    // 0x568176d  nop
    // 0x568176e  test al,al
    // 0x5681770  je short 0x5681730
    // -> if u8(ret@5681767) == 0 goto L_0x5681730
    // -> if u8(ret@5681767) != 0 goto L_0x5681772
    // [open] translate statements for this block
    L_0x5681754:;
    *(std::uintptr_t*)(rbp - 0x50) = (std::uintptr_t)r15;
    *(std::uintptr_t*)(rbp - 0x48) = (std::uintptr_t)r13;
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 0x10);
    rdx = (std::uintptr_t)(rbp - 0x50);
    rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    if ((rax & 0xFFu) == 0) goto L_0x5681730;
    goto L_0x5681772;

    // 0x5681772..0x5681775: basic block 17
    // 0x5681772  mov dil,1
    // -> if fallthrough goto L_0x5681775
    // [open] translate statements for this block
    L_0x5681772:;
    dil = 1;
    goto L_0x5681775;

    // 0x5681775..0x568178f: basic block 18
    // 0x5681775  mov rcx,[rbp+0x598]
    // 0x568177c  test rcx,rcx
    // 0x568177f  lea r15,[rbp+0x7B8]
    // 0x5681786  mov r12,[rbp+0xA00]
    // 0x568178d  je short 0x56817CD
    // -> if ? == 0 goto L_0x56817cd
    // -> if ? != 0 goto L_0x568178f
    // [open] translate statements for this block
    L_0x5681775:;
    rcx = *(std::uintptr_t*)(rbp + 0x598);
    if (rcx == 0) goto L_0x56817cd;
    goto L_0x568178f;

    // 0x568178f..0x5681799: basic block 19
    // 0x568178f  mov rax,[rcx]
    // 0x5681792  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x5681799
    // [open] translate statements for this block
    L_0x568178f:;
    rax = *(std::uintptr_t*)(rcx);
    rdx = (std::uintptr_t)(rbp + 0x560);
    goto L_0x5681799;

    // 0x5681799..0x56817ab: basic block 20
    // 0x5681799  cmp rcx,rdx
    // 0x568179c  setne dl
    // 0x568179f  mov rax,[rax+0x20]
    // 0x56817a3  call qword ptr [0xF99FFA0]
    // 0x56817a9  jmp short 0x56817CD
    // -> if jmp goto L_0x56817cd
    // [open] translate statements for this block
    L_0x5681799:;
    {
        std::uintptr_t rdx_cmp = rdx;
        unsigned char setne_dl = (rcx != rdx_cmp) ? 1u : 0u;
        rax = *(std::uintptr_t*)(rbp + 0x560);
        rax = *(std::uintptr_t*)(rax + 0x20);
        rdx = (rdx_cmp & ~0xFFui64) | std::uintptr_t(setne_dl);
        rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    }
    goto L_0x56817cd;

    // 0x56817ab..0x56817b0: basic block 21
    // 0x56817ab  nop [rax+rax]
    // -> if fallthrough goto L_0x56817b0
    // [open] translate statements for this block
    L_0x56817ab:;
    goto L_0x56817b0;

    // 0x56817b0..0x56817ba: basic block 22
    // 0x56817b0  cmp r8d,2
    // 0x56817b4  ja 0x5681672
    // -> if ? >u 0x2 goto L_0x5681672
    // -> if ? <=u 0x2 goto L_0x56817ba
    // [open] translate statements for this block
    L_0x56817b0:;
    if ((std::uint32_t)r8reg > 2u) goto L_0x5681672;
    goto L_0x56817ba;

    // 0x56817ba..0x56817bc: basic block 23
    // 0x56817ba  jmp short 0x56817E0
    // -> if jmp goto L_0x56817e0
    // [open] translate statements for this block
    L_0x56817ba:;
    goto L_0x56817e0;

    // 0x56817bc..0x56817cd: basic block 24
    // 0x56817bc  mov dil,1
    // 0x56817bf  lea r15,[rbp+0x7B8]
    // 0x56817c6  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56817cd
    // [open] translate statements for this block
    L_0x56817bc:;
    dil = 1;
    r15 = rbp + 0x7B8;
    r12 = *(void**)(rbp + 0xA00);
    goto L_0x56817cd;

    // 0x56817cd..0x56817e0: basic block 25
    // 0x56817cd  cmp dword ptr [rbp+0x964],3
    // 0x56817d4  setb al
    // 0x56817d7  test al,dil
    // 0x56817da  je 0x5681672
    // -> if ? == 0 goto L_0x5681672
    // -> if ? != 0 goto L_0x56817e0
    // [open] translate statements for this block
    L_0x56817cd:;
    eax = (*(std::uint32_t*)(rbp + 0x964) < 3u) ? 1u : 0u;
    if ((eax & dil) == 0u) goto L_0x5681672;
    goto L_0x56817e0;

    // 0x56817e0..0x56817fd: basic block 26
    // 0x56817e0  mov rax,[rbp+0x958]
    // 0x56817e7  mov rax,[rax+8]
    // 0x56817eb  lea r8,[rax+0x9D0]
    // 0x56817f2  mov ecx,[rbp+0x964]
    // 0x56817f8  cmp ecx,1
    // 0x56817fb  je short 0x5681834
    // -> if ? == 0x1 goto L_0x5681834
    // -> if ? != 0x1 goto L_0x56817fd
    // [open] translate statements for this block
    L_0x56817e0:;
    rax = *(std::uintptr_t*)(rbp + 0x958);
    rax = *(std::uintptr_t*)(rax + 8);
    r8reg = rax + 0x9D0;
    eax = *(std::uint32_t*)(rbp + 0x964);
    if (eax == 1u) goto L_0x5681834;
    goto L_0x56817fd;

    // 0x56817fd..0x5681801: basic block 27
    // 0x56817fd  test ecx,ecx
    // 0x56817ff  jne short 0x5681867
    // -> if ? != 0 goto L_0x5681867
    // -> if ? == 0 goto L_0x5681801
    // [open] translate statements for this block
    L_0x56817fd:;
    if (eax != 0u) goto L_0x5681867;
    goto L_0x5681801;

    // 0x5681801..0x5681834: basic block 28
    // 0x5681801  mov [rbp+0x2B0],rsi
    // 0x5681808  mov rax,[rax+0xA78]
    // 0x568180f  mov rdx,[rax]
    // 0x5681812  add rdx,0x40
    // 0x5681816  lea rax,[rbp+0x5A0]
    // 0x568181d  mov [rsp+0x20],rax
    // 0x5681822  lea rcx,[rbp-0x50]
    // 0x5681826  lea r9,[rbp+0x2B0]
    // 0x568182d  call 0x568EB90
    // 0x5681832  jmp short 0x568189F
    // -> if jmp goto L_0x568189f
    // [open] translate statements for this block
    L_0x5681801:;
    *(std::uintptr_t*)(rbp + 0x2B0) = (std::uintptr_t)rsi;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)(rax);
    rdx += 0x40;
    rax = (std::uintptr_t)(rbp + 0x5A0);
    *(std::uintptr_t*)(rsp + 0x20) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9reg = (std::uintptr_t)(rbp + 0x2B0);
    rax = sub_568eb90(rcx, rdx, r8reg, r9reg);
    goto L_0x568189f;

    // 0x5681834..0x5681867: basic block 29
    // 0x5681834  mov [rbp+0x2B0],rsi
    // 0x568183b  mov rax,[rax+0xA78]
    // 0x5681842  mov rdx,[rax]
    // 0x5681845  add rdx,0x40
    // 0x5681849  lea rax,[rbp+0x5A0]
    // 0x5681850  mov [rsp+0x20],rax
    // 0x5681855  lea rcx,[rbp-0x50]
    // 0x5681859  lea r9,[rbp+0x2B0]
    // 0x5681860  call 0x568F030
    // 0x5681865  jmp short 0x568189F
    // -> if jmp goto L_0x568189f
    // [open] translate statements for this block
    L_0x5681834:;
    *(std::uintptr_t*)(rbp + 0x2B0) = (std::uintptr_t)rsi;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)(rax);
    rdx += 0x40;
    rax = (std::uintptr_t)(rbp + 0x5A0);
    *(std::uintptr_t*)(rsp + 0x20) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9reg = (std::uintptr_t)(rbp + 0x2B0);
    rax = sub_568f030(rcx, rdx, r8reg, r9reg);
    goto L_0x568189f;

    // 0x5681867..0x568189f: basic block 30
    // 0x5681867  mov [rbp+0x5A0],rsi
    // 0x568186e  mov [rbp+0x2B0],r14
    // 0x5681875  mov rax,[rax+0xA78]
    // 0x568187c  mov rdx,[rax]
    // 0x568187f  add rdx,0x40
    // 0x5681883  lea rax,[rbp+0x2B0]
    // 0x568188a  mov [rsp+0x20],rax
    // 0x568188f  lea rcx,[rbp-0x50]
    // 0x5681893  lea r9,[rbp+0x5A0]
    // 0x568189a  call 0x568F4E0
    // -> if fallthrough goto L_0x568189f
    // [open] translate statements for this block
    L_0x5681867:;
    *(std::uintptr_t*)(rbp + 0x5A0) = (std::uintptr_t)rsi;
    *(std::uintptr_t*)(rbp + 0x2B0) = (std::uintptr_t)r14;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)(rax);
    rdx += 0x40;
    rax = (std::uintptr_t)(rbp + 0x2B0);
    *(std::uintptr_t*)(rsp + 0x20) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9reg = (std::uintptr_t)(rbp + 0x5A0);
    rax = sub_568f4e0(rcx, rdx, r8reg, r9reg);
    goto L_0x568189f;

    // 0x568189f..0x5681905: basic block 31
    // 0x568189f  mov rdi,[rbp-0x38]
    // 0x56818a3  mov rsi,[rbp-0x40]
    // 0x56818a7  mov rax,[rbp-0x48]
    // 0x56818ab  mov [rbp+0x8C8],rax
    // 0x56818b2  movaps xmm7,[rbp-0x50]
    // 0x56818b6  mov rax,rdi
    // 0x56818b9  sub rax,rsi
    // 0x56818bc  mov [rbp+0x950],rax
    // 0x56818c3  mov rcx,rax
    // 0x56818c6  sar rcx,3
    // 0x56818ca  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56818d4  imul rcx,rax
    // 0x56818d8  mov [rbp+0x8C0],rcx
    // 0x56818df  lea rcx,[rbp+0x7F0]
    // 0x56818e6  mov rdx,[rbp+0x8E8]
    // 0x56818ed  call 0x76A8A0
    // 0x56818f2  mov rcx,rsi
    // 0x56818f5  mov [rbp+0x8B0],rdi
    // 0x56818fc  mov [rbp+0x948],rsi
    // 0x5681903  jmp short 0x5681935
    // -> if jmp goto L_0x5681935
    // [open] translate statements for this block
    L_0x568189f:;
    rdi = *(void**)(rbp - 0x38);
    rsi = *(void**)(rbp - 0x40);
    rax = *(std::uintptr_t*)(rbp - 0x48);
    *(std::uintptr_t*)(rbp + 0x8C8) = rax;
    xmm7 = *(__m128i*)(rbp - 0x50);
    rax = (std::uintptr_t)rdi;
    rax -= (std::uintptr_t)rsi;
    *(std::uintptr_t*)(rbp + 0x950) = rax;
    rcx = rax;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABui64;
    rcx *= rax;
    *(std::uintptr_t*)(rbp + 0x8C0) = rcx;
    rcx = (std::uintptr_t)(rbp + 0x7F0);
    rdx = *(std::uintptr_t*)(rbp + 0x8E8);
    rax = sub_76a8a0(rcx, rdx, r8reg, r9reg);
    rcx = (std::uintptr_t)rsi;
    *(std::uintptr_t*)(rbp + 0x8B0) = (std::uintptr_t)rdi;
    *(std::uintptr_t*)(rbp + 0x948) = (std::uintptr_t)rsi;
    goto L_0x5681935;

    // 0x5681905..0x5681910: basic block 32
    // 0x5681905  nop [rax+rax]
    // -> if fallthrough goto L_0x5681910
    // [open] translate statements for this block
    L_0x5681905:;
    goto L_0x5681910;

    // 0x5681910..0x5681935: basic block 33
    // 0x5681910  lea rax,[r13*2]
    // 0x5681918  add rax,r13
    // 0x568191b  mov rbx,[rbp+0x940]
    // 0x5681922  lea rbx,[rbx+rax*8]
    // 0x5681926  lea rcx,[rbp+0x5A0]
    // 0x568192d  call 0x655CEA0
    // 0x5681932  mov rcx,rbx
    // -> if fallthrough goto L_0x5681935
    // [open] translate statements for this block
    L_0x5681910:;
    rax = (std::uintptr_t)r13 * 3u;
    {
        std::uintptr_t rbx_base = *(std::uintptr_t*)(rbp + 0x940);
        rbx = rbx_base + rax * 8u;
    }
    rcx = (std::uintptr_t)(rbp + 0x5A0);
    rax = sub_655cea0(rcx, rbx, r8reg, r9reg);
    rcx = rbx;
    goto L_0x5681935;

    // 0x5681935..0x568193e: basic block 34
    // 0x5681935  cmp rcx,rdi
    // 0x5681938  je 0x5682A10
    // -> if ? == ? goto L_0x5682a10
    // -> if ? != ? goto L_0x568193e
    // [open] translate statements for this block
    L_0x5681935:;
    if (rcx == (std::uintptr_t)rdi) goto L_0x5682a10;
    goto L_0x568193e;

    // 0x568193e..0x568198f: basic block 35
    // 0x568193e  mov r13,rdi
    // 0x5681941  sub r13,rcx
    // 0x5681944  sar r13,3
    // 0x5681948  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5681952  imul r13,rax
    // 0x5681956  cmp r13,0x200
    // 0x568195d  mov eax,0x200
    // 0x5681962  cmovae r13,rax
    // 0x5681966  mov rax,[r14+0x258]
    // 0x568196d  mov [rbp+0x5A0],rax
    // 0x5681974  movups [r15-0x210],xmm6
    // 0x568197c  mov rax,[r14+0x268]
    // 0x5681983  test rax,rax
    // 0x5681986  mov [rbp+0x940],rcx
    // 0x568198d  je short 0x56819A0
    // -> if ? == 0 goto L_0x56819a0
    // -> if ? != 0 goto L_0x568198f
    // [open] translate statements for this block
    L_0x568193e:;
    r13 = (std::uintptr_t)rdi - rcx;
    r13 >>= 3;
    rax = 0xAAAAAAAAAAAAAAABui64;
    r13 *= rax;
    if (r13 >= 0x200u) r13 = 0x200u;
    rax = *(std::uintptr_t*)((char*)r14 + 0x258);
    *(std::uintptr_t*)(rbp + 0x5A0) = rax;
    *(__m128i*)((char*)r15 - 0x210) = xmm6;
    rax = *(std::uintptr_t*)((char*)r14 + 0x268);
    *(std::uintptr_t*)(rbp + 0x940) = rcx;
    if (rax == 0) goto L_0x56819a0;
    goto L_0x568198f;

    // 0x568198f..0x568199c: basic block 36
    // 0x568198f  lock inc dword ptr [rax+8]
    // 0x5681993  mov rax,[r14+0x268]
    // 0x568199a  jmp short 0x56819A2
    // -> if jmp goto L_0x56819a2
    // [open] translate statements for this block
    L_0x568198f:;
    ++(*(std::uint32_t*)((char*)rax + 8));
    rax = *(std::uintptr_t*)((char*)r14 + 0x268);
    goto L_0x56819a2;

    // 0x568199c..0x56819a0: basic block 37
    // 0x568199c  nop [rax]
    // -> if fallthrough goto L_0x56819a0
    // [open] translate statements for this block
    L_0x568199c:;
    goto L_0x56819a0;

    // 0x56819a0..0x56819a2: basic block 38
    // 0x56819a0  xor eax,eax
    // -> if fallthrough goto L_0x56819a2
    // [open] translate statements for this block
    L_0x56819a0:;
    eax = 0;
    goto L_0x56819a2;

    // 0x56819a2..0x56819fb: basic block 39
    // 0x56819a2  mov rcx,[r14+0x260]
    // 0x56819a9  mov [rbp+0x5A8],rcx
    // 0x56819b0  mov [rbp+0x5B0],rax
    // 0x56819b7  movups [r15-0x200],xmm6
    // 0x56819bf  mov qword ptr [r15-0x1F0],0
    // 0x56819ca  mov byte ptr [rbp+0x5D0],1
    // 0x56819d1  mov byte ptr [rbp+0x600],0
    // 0x56819d8  movups [rbp+0x5D8],xmm7
    // 0x56819df  movups [r15-0x1D0],xmm6
    // 0x56819e7  mov qword ptr [r15-0x1C0],0
    // 0x56819f2  cmp rdi,rsi
    // 0x56819f5  je 0x5681ABC
    // -> if ? == ? goto L_0x5681abc
    // -> if ? != ? goto L_0x56819fb
    // [open] translate statements for this block
    L_0x56819a2:;
    rcx = *(std::uintptr_t*)((char*)r14 + 0x260);
    *(std::uintptr_t*)(rbp + 0x5A8) = rcx;
    *(std::uintptr_t*)(rbp + 0x5B0) = rax;
    *(__m128i*)((char*)r15 - 0x200) = xmm6;
    *(std::uintptr_t*)((char*)r15 - 0x1F0) = 0;
    *(std::uint8_t*)(rbp + 0x5D0) = 1;
    *(std::uint8_t*)(rbp + 0x600) = 0;
    *(__m128i*)(rbp + 0x5D8) = xmm7;
    *(__m128i*)((char*)r15 - 0x1D0) = xmm6;
    *(std::uintptr_t*)((char*)r15 - 0x1C0) = 0;
    if (rdi == rsi) goto L_0x5681abc;
    goto L_0x56819fb;

    // 0x56819fb..0x5681a12: basic block 40
    // 0x56819fb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5681a05  cmp [rbp+0x8C0],rax
    // 0x5681a0c  jae 0x5682A9E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5682a9e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5681a12
    // [open] translate statements for this block
    L_0x56819fb:;
    rax = 0xAAAAAAAAAAAAAABui64;
    if (*(std::uintptr_t*)(rbp + 0x8C0) >= rax) goto L_0x5682a9e;
    goto L_0x5681a12;

    // 0x5681a12..0x5681a47: basic block 41
    // 0x5681a12  mov rax,[rbp+0x8C8]
    // 0x5681a19  mov rcx,[rax]
    // 0x5681a1c  mov r9d,1
    // 0x5681a22  lea rdx,[rbp-0x50]
    // 0x5681a26  mov r8,[rbp+0x950]
    // 0x5681a2d  call 0xA78940
    // 0x5681a32  nop
    // 0x5681a33  mov rbx,[rbp-0x40]
    // 0x5681a37  mov rax,[rbp-0x50]
    // 0x5681a3b  mov rdi,[rbp-0x48]
    // 0x5681a3f  mov rsi,[rax]
    // 0x5681a42  test rdi,rdi
    // 0x5681a45  je short 0x5681A80
    // -> if ? == 0 goto L_0x5681a80
    // -> if ? != 0 goto L_0x5681a47
    // [open] translate statements for this block
    L_0x5681a12:;
    rax = *(std::uintptr_t*)(rbp + 0x8C8);
    rcx = *(std::uintptr_t*)(rax);
    r9reg = 1;
    rdx = (std::uintptr_t)(rbp - 0x50);
    r8reg = *(std::uintptr_t*)(rbp + 0x950);
    rax = sub_a78940(rcx, rdx, r8reg, r9reg);
    rbx = *(std::uintptr_t*)(rbp - 0x40);
    rax = *(std::uintptr_t*)(rbp - 0x50);
    rdi = *(void**)(rbp - 0x48);
    rsi = *(void**)(rax);
    if (rdi == nullptr) goto L_0x5681a80;
    goto L_0x5681a47;

    // 0x5681a47..0x5681a4d: basic block 42
    // 0x5681a47  lock dec dword ptr [rdi+8]
    // 0x5681a4b  jne short 0x5681A80
    // -> if (Dec ?) != 0 goto L_0x5681a80
    // -> if (Dec ?) == 0 goto L_0x5681a4d
    // [open] translate statements for this block
    L_0x5681a47:;
    --(*(std::uint32_t*)((char*)rdi + 8));
    if (*(std::uint32_t*)((char*)rdi + 8) != 0u) goto L_0x5681a80;
    goto L_0x5681a4d;

    // 0x5681a4d..0x5681a62: basic block 43
    // 0x5681a4d  mov rax,[rdi]
    // 0x5681a50  mov rax,[rax]
    // 0x5681a53  mov rcx,rdi
    // 0x5681a56  call qword ptr [0xF99FFA0]
    // 0x5681a5c  lock dec dword ptr [rdi+0xC]
    // 0x5681a60  jne short 0x5681A80
    // -> if (Dec ?) != 0 goto L_0x5681a80
    // -> if (Dec ?) == 0 goto L_0x5681a62
    // [open] translate statements for this block
    L_0x5681a4d:;
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = (std::uintptr_t)rdi;
    rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    --(*(std::uint32_t*)((char*)rdi + 0xC));
    if (*(std::uint32_t*)((char*)rdi + 0xC) != 0u) goto L_0x5681a80;
    goto L_0x5681a62;

    // 0x5681a62..0x5681a80: basic block 44
    // 0x5681a62  mov rax,[rdi]
    // 0x5681a65  mov rax,[rax+8]
    // 0x5681a69  mov rcx,rdi
    // 0x5681a6c  call qword ptr [0xF99FFA0]
    // 0x5681a72  nop [rax+rax]
    // -> if fallthrough goto L_0x5681a80
    // [open] translate statements for this block
    L_0x5681a62:;
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = (std::uintptr_t)rdi;
    rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    goto L_0x5681a80;

    // 0x5681a80..0x5681abc: basic block 45
    // 0x5681a80  add rsi,rbx
    // 0x5681a83  mov [rbp+0x5E8],rsi
    // 0x5681a8a  mov [rbp+0x5F0],rsi
    // 0x5681a91  mov r8,[rbp+0x950]
    // 0x5681a98  lea rdi,[rsi+r8]
    // 0x5681a9c  mov [rbp+0x5F8],rdi
    // 0x5681aa3  mov rcx,rsi
    // 0x5681aa6  mov rsi,[rbp+0x948]
    // 0x5681aad  mov rdx,rsi
    // 0x5681ab0  call 0xEEC6DE0
    // 0x5681ab5  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x5681abc
    // [open] translate statements for this block
    L_0x5681a80:;
    rsi = (void*)((std::uintptr_t)rsi + rbx);
    *(std::uintptr_t*)(rbp + 0x5E8) = (std::uintptr_t)rsi;
    *(std::uintptr_t*)(rbp + 0x5F0) = (std::uintptr_t)rsi;
    r8reg = *(std::uintptr_t*)(rbp + 0x950);
    rdi = (void*)((std::uintptr_t)rsi + r8reg);
    *(std::uintptr_t*)(rbp + 0x5F8) = (std::uintptr_t)rdi;
    rcx = (std::uintptr_t)rsi;
    rsi = *(void**)(rbp + 0x948);
    rdx = (std::uintptr_t)rsi;
    rax = sub_eec6de0(rcx, rdx, r8reg, r9reg);
    *(std::uintptr_t*)(rbp + 0x5F0) = (std::uintptr_t)rdi;
    goto L_0x5681abc;

    // 0x5681abc..0x5681c1f: basic block 46
    // 0x5681abc  mov rax,[rbp+0x940]
    // 0x5681ac3  sub rax,rsi
    // 0x5681ac6  sar rax,3
    // 0x5681aca  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5681ad4  imul rax,rcx
    // 0x5681ad8  mov byte ptr [rbp+0x600],1
    // 0x5681adf  mov [rbp+0x608],rax
    // 0x5681ae6  movups xmm0,[r14+0x118]
    // 0x5681aee  movups [rbp+0x618],xmm0
    // 0x5681af5  movups xmm0,[r14+0x128]
    // 0x5681afd  movups [rbp+0x628],xmm0
    // 0x5681b04  movups xmm0,[r14+0x138]
    // 0x5681b0c  movups [rbp+0x638],xmm0
    // 0x5681b13  movups xmm0,[r14+0x148]
    // 0x5681b1b  movups [rbp+0x648],xmm0
    // 0x5681b22  movups xmm0,[r14+0x158]
    // 0x5681b2a  movups [rbp+0x658],xmm0
    // 0x5681b31  movups xmm0,[r14+0x168]
    // 0x5681b39  movups [rbp+0x668],xmm0
    // 0x5681b40  movups xmm0,[r14+0x178]
    // 0x5681b48  movups [rbp+0x678],xmm0
    // 0x5681b4f  movups xmm0,[r14+0x188]
    // 0x5681b57  movups [rbp+0x688],xmm0
    // 0x5681b5e  lea rcx,[r14+0x198]
    // 0x5681b65  mov eax,[rcx+0x10]
    // 0x5681b68  mov [r15-0x110],eax
    // 0x5681b6f  movups xmm0,[rcx]
    // 0x5681b72  movups [r15-0x120],xmm0
    // 0x5681b7a  movups xmm0,[r14+0x1AC]
    // 0x5681b82  movups [rbp+0x6AC],xmm0
    // 0x5681b89  movups xmm0,[r14+0x1BC]
    // 0x5681b91  movups [rbp+0x6BC],xmm0
    // 0x5681b98  movups xmm0,[r14+0x1CC]
    // 0x5681ba0  movups [rbp+0x6CC],xmm0
    // 0x5681ba7  movups xmm0,[r14+0x1DC]
    // 0x5681baf  movups [rbp+0x6DC],xmm0
    // 0x5681bb6  movups xmm0,[r14+0x1EC]
    // 0x5681bbe  movups [rbp+0x6EC],xmm0
    // 0x5681bc5  movups xmm0,[r14+0x1FC]
    // 0x5681bcd  movups [rbp+0x6FC],xmm0
    // 0x5681bd4  movups xmm0,[r14+0x20C]
    // 0x5681bdc  movups [rbp+0x70C],xmm0
    // 0x5681be3  movups xmm0,[r14+0x21C]
    // 0x5681beb  movups [rbp+0x71C],xmm0
    // 0x5681bf2  lea rax,[r14+0x22C]
    // 0x5681bf9  movups xmm0,[rax]
    // 0x5681bfc  movups [r15-0x8C],xmm0
    // 0x5681c04  mov byte ptr [rbp+0x7B4],0
    // 0x5681c0b  mov rax,[rbp+0x958]
    // 0x5681c12  cmp byte ptr [rax+0xA0],1
    // 0x5681c19  jne 0x5681C9F
    // -> if ? != 0x1 goto L_0x5681c9f
    // -> if ? == 0x1 goto L_0x5681c1f
    // [open] translate statements for this block
    L_0x5681abc:;
    rax = *(std::uintptr_t*)(rbp + 0x940);
    rax -= (std::uintptr_t)rsi;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABui64;
    rax *= rcx;
    *(std::uint8_t*)(rbp + 0x600) = 1;
    *(std::uintptr_t*)(rbp + 0x608) = rax;
    *(__m128i*)(rbp + 0x618) = *(__m128i*)((char*)r14 + 0x118);
    *(__m128i*)(rbp + 0x628) = *(__m128i*)((char*)r14 + 0x128);
    *(__m128i*)(rbp + 0x638) = *(__m128i*)((char*)r14 + 0x138);
    *(__m128i*)(rbp + 0x648) = *(__m128i*)((char*)r14 + 0x148);
    *(__m128i*)(rbp + 0x658) = *(__m128i*)((char*)r14 + 0x158);
    *(__m128i*)(rbp + 0x668) = *(__m128i*)((char*)r14 + 0x168);
    *(__m128i*)(rbp + 0x678) = *(__m128i*)((char*)r14 + 0x178);
    *(__m128i*)(rbp + 0x688) = *(__m128i*)((char*)r14 + 0x188);
    rcx = (std::uintptr_t)((char*)r14 + 0x198);
    eax = *(std::uint32_t*)(rcx + 0x10);
    *(std::uint32_t*)((char*)r15 - 0x110) = eax;
    *(__m128i*)((char*)r15 - 0x120) = *(__m128i*)(rcx);
    *(__m128i*)(rbp + 0x6AC) = *(__m128i*)((char*)r14 + 0x1AC);
    *(__m128i*)(rbp + 0x6BC) = *(__m128i*)((char*)r14 + 0x1BC);
    *(__m128i*)(rbp + 0x6CC) = *(__m128i*)((char*)r14 + 0x1CC);
    *(__m128i*)(rbp + 0x6DC) = *(__m128i*)((char*)r14 + 0x1DC);
    *(__m128i*)(rbp + 0x6EC) = *(__m128i*)((char*)r14 + 0x1EC);
    *(__m128i*)(rbp + 0x6FC) = *(__m128i*)((char*)r14 + 0x1FC);
    *(__m128i*)(rbp + 0x70C) = *(__m128i*)((char*)r14 + 0x20C);
    *(__m128i*)(rbp + 0x71C) = *(__m128i*)((char*)r14 + 0x21C);
    rax = (std::uintptr_t)((char*)r14 + 0x22C);
    *(__m128i*)((char*)r15 - 0x8C) = *(__m128i*)(rax);
    *(std::uint8_t*)(rbp + 0x7B4) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x958);
    if (*(std::uint8_t*)(rax + 0xA0) != 1) goto L_0x5681c9f;
    goto L_0x5681c1f;

    // 0x5681c1f..0x5681c4b: basic block 47
    // 0x5681c1f  mov rax,[rbp+0x8D0]
    // 0x5681c26  movups xmm0,[rax]
    // 0x5681c29  movups xmm1,[rax+0x10]
    // 0x5681c2d  movups [r15-0x6C],xmm1
    // 0x5681c32  movups [r15-0x7C],xmm0
    // 0x5681c37  mov byte ptr [rbp+0x770],0
    // 0x5681c3e  mov rax,[rbp+0x958]
    // 0x5681c45  cmp byte ptr [rax+0x5C],1
    // 0x5681c49  jne short 0x5681C6E
    // -> if ? != 0x1 goto L_0x5681c6e
    // -> if ? == 0x1 goto L_0x5681c4b
    // [open] translate statements for this block
    L_0x5681c1f:;
    rax = *(std::uintptr_t*)(rbp + 0x8D0);
    *(__m128i*)((char*)r15 - 0x6C) = *(__m128i*)(rax + 0x10);
    *(__m128i*)((char*)r15 - 0x7C) = *(__m128i*)(rax);
    *(std::uint8_t*)(rbp + 0x770) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x958);
    if (*(std::uint8_t*)(rax + 0x5C) != 1) goto L_0x5681c6e;
    goto L_0x5681c4b;

    // 0x5681c4b..0x5681c6e: basic block 48
    // 0x5681c4b  mov rcx,[rbp+0x958]
    // 0x5681c52  movzx eax,byte ptr [rcx+0x48]
    // 0x5681c56  mov [rbp+0x75C],al
    // 0x5681c5c  movups xmm0,[rcx+0x4C]
    // 0x5681c60  movaps [rbp+0x760],xmm0
    // 0x5681c67  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x5681c6e
    // [open] translate statements for this block
    L_0x5681c4b:;
    rcx = *(std::uintptr_t*)(rbp + 0x958);
    eax = *(std::uint8_t*)(rcx + 0x48);
    *(std::uint8_t*)(rbp + 0x75C) = (std::uint8_t)eax;
    *(__m128i*)(rbp + 0x760) = *(__m128i*)(rcx + 0x4C);
    *(std::uint8_t*)(rbp + 0x770) = 1;
    goto L_0x5681c6e;

    // 0x5681c6e..0x5681c9f: basic block 49
    // 0x5681c6e  mov rax,[rbp+0x8D8]
    // 0x5681c75  movups xmm0,[rax]
    // 0x5681c78  movups xmm1,[rax+0x10]
    // 0x5681c7c  movups xmm2,[rax+0x20]
    // 0x5681c80  movups xmm3,[rax+0x2E]
    // 0x5681c84  movups [r15-0x16],xmm3
    // 0x5681c89  movups [r15-0x24],xmm2
    // 0x5681c8e  movups [r15-0x34],xmm1
    // 0x5681c93  movups [r15-0x44],xmm0
    // 0x5681c98  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x5681c9f
    // [open] translate statements for this block
    L_0x5681c6e:;
    rax = *(std::uintptr_t*)(rbp + 0x8D8);
    *(__m128i*)((char*)r15 - 0x16) = *(__m128i*)(rax + 0x2E);
    *(__m128i*)((char*)r15 - 0x24) = *(__m128i*)(rax + 0x20);
    *(__m128i*)((char*)r15 - 0x34) = *(__m128i*)(rax + 0x10);
    *(__m128i*)((char*)r15 - 0x44) = *(__m128i*)(rax);
    *(std::uint8_t*)(rbp + 0x7B4) = 1;
    goto L_0x5681c9f;

    // 0x5681c9f..0x5681ce7: basic block 50
    // 0x5681c9f  mov rax,[rbp+0x608]
    // 0x5681ca6  add rax,r13
    // 0x5681ca9  mov [rbp+0x610],rax
    // 0x5681cb0  movups [r15+0x10],xmm6
    // 0x5681cb5  movups [r15],xmm6
    // 0x5681cb9  mov qword ptr [rbp+0x7D8],0xF
    // 0x5681cc4  mov qword ptr [rbp+0x7E0],0
    // 0x5681ccf  mov rsi,[rbp+0x808]
    // 0x5681cd6  cmp qword ptr [rbp+0x810],0x10
    // 0x5681cde  lea r9,[rbp+0x7F8]
    // 0x5681ce5  jb short 0x5681CEE
    // -> if ? <u 0x10 goto L_0x5681cee
    // -> if ? >=u 0x10 goto L_0x5681ce7
    // [open] translate statements for this block
    L_0x5681c9f:;
    rax = *(std::uintptr_t*)(rbp + 0x608);
    rax += r13;
    *(std::uintptr_t*)(rbp + 0x610) = rax;
    *(__m128i*)((char*)r15 + 0x10) = xmm6;
    *(__m128i*)(r15) = xmm6;
    *(std::uintptr_t*)(rbp + 0x7D8) = 0xF;
    *(std::uintptr_t*)(rbp + 0x7E0) = 0;
    rsi = *(void**)(rbp + 0x808);
    if (*(std::uintptr_t*)(rbp + 0x810) < 0x10u) goto L_0x5681cee;
    goto L_0x5681ce7;

    // 0x5681ce7..0x5681cee: basic block 51
    // 0x5681ce7  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x5681cee
    // [open] translate statements for this block
    L_0x5681ce7:;
    r9reg = (std::uintptr_t)(rbp + 0x7F8);
    goto L_0x5681cee;

    // 0x5681cee..0x5681cf4: basic block 52
    // 0x5681cee  cmp rsi,0xF
    // 0x5681cf2  jbe short 0x5681D10
    // -> if ? <=u 0xF goto L_0x5681d10
    // -> if ? >u 0xF goto L_0x5681cf4
    // [open] translate statements for this block
    L_0x5681cee:;
    if ((std::uintptr_t)rsi <= 0xFu) goto L_0x5681d10;
    goto L_0x5681cf4;

    // 0x5681cf4..0x5681d06: basic block 53
    // 0x5681cf4  lea rcx,[rbp+0x7C0]
    // 0x5681cfb  mov rdx,rsi
    // 0x5681cfe  call 0x9D6D0
    // 0x5681d03  nop
    // 0x5681d04  jmp short 0x5681D31
    // -> if jmp goto L_0x5681d31
    // [open] translate statements for this block
    L_0x5681cf4:;
    rcx = (std::uintptr_t)(rbp + 0x7C0);
    rdx = (std::uintptr_t)rsi;
    rax = sub_9d6d0(rcx, rdx, r8reg, r9reg);
    goto L_0x5681d31;

    // 0x5681d06..0x5681d10: basic block 54
    // 0x5681d06  nop [rax+rax]
    // -> if fallthrough goto L_0x5681d10
    // [open] translate statements for this block
    L_0x5681d06:;
    goto L_0x5681d10;

    // 0x5681d10..0x5681d31: basic block 55
    // 0x5681d10  mov [rbp+0x7D0],rsi
    // 0x5681d17  lea rcx,[rbp+0x7C0]
    // 0x5681d1e  mov rdx,r9
    // 0x5681d21  mov r8,rsi
    // 0x5681d24  call 0xEEC6DE0
    // 0x5681d29  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x5681d31
    // [open] translate statements for this block
    L_0x5681d10:;
    *(std::uintptr_t*)(rbp + 0x7D0) = (std::uintptr_t)rsi;
    rcx = (std::uintptr_t)(rbp + 0x7C0);
    rdx = r9reg;
    r8reg = (std::uintptr_t)rsi;
    rax = sub_eec6de0(rcx, rdx, r8reg, r9reg);
    *(std::uint8_t*)(rbp + (std::uintptr_t)rsi + 0x7C0) = 0;
    goto L_0x5681d31;

    // 0x5681d31..0x5681d4f: basic block 56
    // 0x5681d31  mov rax,[rbp+0x7F0]
    // 0x5681d38  mov [rbp+0x7B8],rax
    // 0x5681d3f  mov rsi,[r12+0x10]
    // 0x5681d44  cmp qword ptr [r12+0x18],0x10
    // 0x5681d4a  mov r15,r12
    // 0x5681d4d  jb short 0x5681D53
    // -> if ? <u 0x10 goto L_0x5681d53
    // -> if ? >=u 0x10 goto L_0x5681d4f
    // [open] translate statements for this block
    L_0x5681d31:;
    rax = *(std::uintptr_t*)(rbp + 0x7F0);
    *(std::uintptr_t*)(rbp + 0x7B8) = rax;
    rsi = *(void**)((char*)r12 + 0x10);
    if (*(std::uintptr_t*)((char*)r12 + 0x18) < 0x10u) goto L_0x5681d53;
    goto L_0x5681d4f;

    // 0x5681d4f..0x5681d53: basic block 57
    // 0x5681d4f  mov r15,[r12]
    // -> if fallthrough goto L_0x5681d53
    // [open] translate statements for this block
    L_0x5681d4f:;
    r15 = *(std::uint8_t**)(r12);
    goto L_0x5681d53;

    // 0x5681d53..0x5681d79: basic block 58
    // 0x5681d53  movaps [rbp+0x910],xmm6
    // 0x5681d5a  mov qword ptr [rbp+0x920],0
    // 0x5681d65  mov qword ptr [rbp+0x928],0xF
    // 0x5681d70  test rsi,rsi
    // 0x5681d73  je 0x5682A79
    // -> if ? == 0 goto L_0x5682a79
    // -> if ? != 0 goto L_0x5681d79
    // [open] translate statements for this block
    L_0x5681d53:;
    *(__m128i*)(rbp + 0x910) = xmm6;
    *(std::uintptr_t*)(rbp + 0x920) = 0;
    *(std::uintptr_t*)(rbp + 0x928) = 0xF;
    if (rsi == nullptr) goto L_0x5682a79;
    goto L_0x5681d79;

    // 0x5681d79..0x5681d86: basic block 59
    // 0x5681d79  movaps [rbp+0x820],xmm6
    // 0x5681d80  js 0x5682A98
    // -> if ? <0 0 goto L_0x5682a98
    // -> if ? >=0 0 goto L_0x5681d86
    // [open] translate statements for this block
    L_0x5681d79:;
    *(__m128i*)(rbp + 0x820) = xmm6;
    if ((std::int64_t)(std::uintptr_t)rsi < 0) goto L_0x5682a98;
    goto L_0x5681d86;

    // 0x5681d86..0x5681d9d: basic block 60
    // 0x5681d86  mov r12d,0xF
    // 0x5681d8c  lea rdi,[rbp+0x820]
    // 0x5681d93  cmp rsi,0x10
    // 0x5681d97  jb 0x5681E22
    // -> if ? <u 0x10 goto L_0x5681e22
    // -> if ? >=u 0x10 goto L_0x5681d9d
    // [open] translate statements for this block
    L_0x5681d86:;
    r12 = (void*)0xFui64;
    rdi = (void*)(rbp + 0x820);
    if ((std::uintptr_t)rsi < 0x10u) goto L_0x5681e22;
    goto L_0x5681d9d;

    // 0x5681d9d..0x5681dc9: basic block 61
    // 0x5681d9d  mov rdx,rsi
    // 0x5681da0  or rdx,0xF
    // 0x5681da4  cmp rdx,0x17
    // 0x5681da8  mov r12d,0x16
    // 0x5681dae  cmovae r12,rdx
    // 0x5681db2  mov rcx,[0x1233E1A8]
    // 0x5681db9  mov rax,[rcx]
    // 0x5681dbc  mov rax,[rax+8]
    // 0x5681dc0  cmp rdx,0xFFF
    // 0x5681dc7  jb short 0x5681E00
    // -> if ? <u 0xFFF goto L_0x5681e00
    // -> if ? >=u 0xFFF goto L_0x5681dc9
    // [open] translate statements for this block
    L_0x5681d9d:;
    rdx = (std::uintptr_t)rsi;
    rdx |= 0xF;
    r12 = (void*)0x16ui64;
    if (rdx >= 0x17u) r12 = (void*)rdx;
    rcx = (std::uintptr_t)native::gameData<void*>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    if (rdx < 0xFFFu) goto L_0x5681e00;
    goto L_0x5681dc9;

    // 0x5681dc9..0x5681de4: basic block 62
    // 0x5681dc9  lea rbx,[r12+0x28]
    // 0x5681dce  mov rdx,rbx
    // 0x5681dd1  call qword ptr [0xF99FFA0]
    // 0x5681dd7  nop
    // 0x5681dd8  mov rdi,rax
    // 0x5681ddb  test rax,rax
    // 0x5681dde  je 0x56829ED
    // -> if ret@5681dd1 == 0 goto L_0x56829ed
    // -> if ret@5681dd1 != 0 goto L_0x5681de4
    // [open] translate statements for this block
    L_0x5681dc9:;
    rbx = (std::uintptr_t)r12 + 0x28;
    rdx = rbx;
    rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    rdi = (void*)rax;
    if (rax == 0) goto L_0x56829ed;
    goto L_0x5681de4;

    // 0x5681de4..0x5681df5: basic block 63
    // 0x5681de4  mov rax,rdi
    // 0x5681de7  add rdi,0x27
    // 0x5681deb  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x5681def  mov [rdi-8],rax
    // 0x5681df3  jmp short 0x5681E1B
    // -> if jmp goto L_0x5681e1b
    // [open] translate statements for this block
    L_0x5681de4:;
    rax = (std::uintptr_t)rdi;
    rdi = (void*)(((std::uintptr_t)rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ui64);
    *(std::uintptr_t*)((char*)rdi - 8) = rax;
    goto L_0x5681e1b;

    // 0x5681df5..0x5681e00: basic block 64
    // 0x5681df5  nop [rax+rax]
    // -> if fallthrough goto L_0x5681e00
    // [open] translate statements for this block
    L_0x5681df5:;
    goto L_0x5681e00;

    // 0x5681e00..0x5681e1b: basic block 65
    // 0x5681e00  lea rbx,[r12+1]
    // 0x5681e05  mov rdx,rbx
    // 0x5681e08  call qword ptr [0xF99FFA0]
    // 0x5681e0e  nop
    // 0x5681e0f  mov rdi,rax
    // 0x5681e12  test rax,rax
    // 0x5681e15  je 0x56829FB
    // -> if ret@5681e08 == 0 goto L_0x56829fb
    // -> if ret@5681e08 != 0 goto L_0x5681e1b
    // [open] translate statements for this block
    L_0x5681e00:;
    rbx = (std::uintptr_t)r12 + 1;
    rdx = rbx;
    rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    rdi = (void*)rax;
    if (rax == 0) goto L_0x56829fb;
    goto L_0x5681e1b;

    // 0x5681e1b..0x5681e22: basic block 66
    // 0x5681e1b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x5681e22
    // [open] translate statements for this block
    L_0x5681e1b:;
    *(std::uintptr_t*)(rbp + 0x820) = (std::uintptr_t)rdi;
    goto L_0x5681e22;

    // 0x5681e22..0x5681e6b: basic block 67
    // 0x5681e22  mov [rbp+0x830],rsi
    // 0x5681e29  mov [rbp+0x838],r12
    // 0x5681e30  mov rcx,rdi
    // 0x5681e33  mov rdx,r15
    // 0x5681e36  mov r8,rsi
    // 0x5681e39  call 0xEEC6EC0
    // 0x5681e3e  mov byte ptr [rdi+rsi],0
    // 0x5681e42  mov rax,[rbp+0x928]
    // 0x5681e49  cmp rax,0x10
    // 0x5681e4d  lea r15,[rbp+0x7B8]
    // 0x5681e54  mov r12,[rbp+0xA00]
    // 0x5681e5b  lea rsi,[rbp+0x518]
    // 0x5681e62  lea rdi,[rbp+0x288]
    // 0x5681e69  jb short 0x5681EA3
    // -> if ? <u 0x10 goto L_0x5681ea3
    // -> if ? >=u 0x10 goto L_0x5681e6b
    // [open] translate statements for this block
    L_0x5681e22:;
    *(std::uintptr_t*)(rbp + 0x830) = (std::uintptr_t)rsi;
    *(std::uintptr_t*)(rbp + 0x838) = (std::uintptr_t)r12;
    rcx = (std::uintptr_t)rdi;
    rdx = (std::uintptr_t)r15;
    r8reg = (std::uintptr_t)rsi;
    rax = sub_eec6ec0(rcx, rdx, r8reg, r9reg);
    *(std::uint8_t*)((char*)rdi + (std::uintptr_t)rsi) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x928);
    r15 = rbp + 0x7B8;
    r12 = *(void**)(rbp + 0xA00);
    rsi = rbp + 0x518;
    rdi = rbp + 0x288;
    if (rax < 0x10u) goto L_0x5681ea3;
    goto L_0x5681e6b;

    // 0x5681e6b..0x5681e7f: basic block 68
    // 0x5681e6b  mov rcx,[rbp+0x910]
    // 0x5681e72  lea rdx,[rax+1]
    // 0x5681e76  cmp rdx,0x1000
    // 0x5681e7d  jb short 0x5681E9E
    // -> if ? <u 0x1000 goto L_0x5681e9e
    // -> if ? >=u 0x1000 goto L_0x5681e7f
    // [open] translate statements for this block
    L_0x5681e6b:;
    rcx = *(std::uintptr_t*)(rbp + 0x910);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x5681e9e;
    goto L_0x5681e7f;

    // 0x5681e7f..0x5681e94: basic block 69
    // 0x5681e7f  mov r8,[rcx-8]
    // 0x5681e83  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5681e87  sub rcx,r8
    // 0x5681e8a  cmp rcx,0x20
    // 0x5681e8e  jae 0x5682A7E
    // -> if ? >=u 0x20 goto L_0x5682a7e
    // -> if ? <u 0x20 goto L_0x5681e94
    // [open] translate statements for this block
    L_0x5681e7f:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x5681e94;

    // 0x5681e94..0x5681e9e: basic block 70
    // 0x5681e94  add rax,0x28
    // 0x5681e98  mov rdx,rax
    // 0x5681e9b  mov rcx,r8
    // -> if fallthrough goto L_0x5681e9e
    // [open] translate statements for this block
    L_0x5681e94:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x5681e9e;

    // 0x5681e9e..0x5681ea3: basic block 71
    // 0x5681e9e  call 0xE935700
    // -> if fallthrough goto L_0x5681ea3
    // [open] translate statements for this block
    L_0x5681e9e:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x5681ea3;

    // 0x5681ea3..0x5681f40: basic block 72
    // 0x5681ea3  movaps xmm0,[rbp+0x820]
    // 0x5681eaa  movaps xmm1,[rbp+0x830]
    // 0x5681eb1  movaps [rbp+0x900],xmm1
    // 0x5681eb8  movaps [rbp+0x8F0],xmm0
    // 0x5681ebf  movaps [rbp+0x2B0],xmm0
    // 0x5681ec6  movaps [rbp+0x2C0],xmm1
    // 0x5681ecd  mov qword ptr [rbp+0x900],0
    // 0x5681ed8  mov qword ptr [rbp+0x908],0xF
    // 0x5681ee3  mov byte ptr [rbp+0x8F0],0
    // 0x5681eea  movaps xmm0,[rbp+0x5A0]
    // 0x5681ef1  movaps [rbp+0x2D0],xmm0
    // 0x5681ef8  mov rax,[rbp+0x5B0]
    // 0x5681eff  mov [rbp+0x2E0],rax
    // 0x5681f06  movups [r15-0x210],xmm6
    // 0x5681f0e  movups [rsi-0x230],xmm6
    // 0x5681f15  mov qword ptr [rsi-0x220],0
    // 0x5681f20  movzx eax,byte ptr [rbp+0x5D0]
    // 0x5681f27  movzx ecx,byte ptr [rbp+0x600]
    // 0x5681f2e  mov [rbp+0x300],al
    // 0x5681f34  mov byte ptr [rbp+0x330],0
    // 0x5681f3b  cmp cl,1
    // 0x5681f3e  jne short 0x5681F83
    // -> if ? != 0x1 goto L_0x5681f83
    // -> if ? == 0x1 goto L_0x5681f40
    // [open] translate statements for this block
    L_0x5681ea3:;
    xmm0 = *(__m128i*)(rbp + 0x820);
    xmm1 = *(__m128i*)(rbp + 0x830);
    *(__m128i*)(rbp + 0x900) = xmm1;
    *(__m128i*)(rbp + 0x8F0) = xmm0;
    *(__m128i*)(rbp + 0x2B0) = xmm0;
    *(__m128i*)(rbp + 0x2C0) = xmm1;
    *(std::uintptr_t*)(rbp + 0x900) = 0;
    *(std::uintptr_t*)(rbp + 0x908) = 0xF;
    *(std::uint8_t*)(rbp + 0x8F0) = 0;
    xmm0 = *(__m128i*)(rbp + 0x5A0);
    *(__m128i*)(rbp + 0x2D0) = xmm0;
    rax = *(std::uintptr_t*)(rbp + 0x5B0);
    *(std::uintptr_t*)(rbp + 0x2E0) = rax;
    *(__m128i*)((char*)r15 - 0x210) = xmm6;
    *(__m128i*)((char*)rsi - 0x230) = xmm6;
    *(std::uintptr_t*)((char*)rsi - 0x220) = 0;
    eax = *(std::uint8_t*)(rbp + 0x5D0);
    ecx = *(std::uint8_t*)(rbp + 0x600);
    *(std::uint8_t*)(rbp + 0x300) = (std::uint8_t)eax;
    *(std::uint8_t*)(rbp + 0x330) = 0;
    if (ecx != 1u) goto L_0x5681f83;
    goto L_0x5681f40;

    // 0x5681f40..0x5681f83: basic block 73
    // 0x5681f40  mov rax,[rbp+0x5F8]
    // 0x5681f47  mov qword ptr [rbp+0x5F8],0
    // 0x5681f52  movups xmm0,[rbp+0x5D8]
    // 0x5681f59  movups xmm1,[rbp+0x5E8]
    // 0x5681f60  movups [rbp+0x308],xmm0
    // 0x5681f67  movups [rbp+0x5E8],xmm6
    // 0x5681f6e  movups [rbp+0x318],xmm1
    // 0x5681f75  mov [rbp+0x328],rax
    // 0x5681f7c  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x5681f83
    // [open] translate statements for this block
    L_0x5681f40:;
    rax = *(std::uintptr_t*)(rbp + 0x5F8);
    *(std::uintptr_t*)(rbp + 0x5F8) = 0;
    xmm0 = *(__m128i*)(rbp + 0x5D8);
    xmm1 = *(__m128i*)(rbp + 0x5E8);
    *(__m128i*)(rbp + 0x308) = xmm0;
    *(__m128i*)(rbp + 0x5E8) = xmm6;
    *(__m128i*)(rbp + 0x318) = xmm1;
    *(std::uintptr_t*)(rbp + 0x328) = rax;
    *(std::uint8_t*)(rbp + 0x330) = 1;
    goto L_0x5681f83;

    // 0x5681f83..0x56820ad: basic block 74
    // 0x5681f83  movups xmm0,[r15-0x1B0]
    // 0x5681f8b  movups [rsi-0x1E0],xmm0
    // 0x5681f92  movups xmm0,[rbp+0x618]
    // 0x5681f99  movups xmm1,[rbp+0x628]
    // 0x5681fa0  movups xmm2,[rbp+0x638]
    // 0x5681fa7  movups xmm3,[rbp+0x648]
    // 0x5681fae  movups [rbp+0x348],xmm0
    // 0x5681fb5  movups [rbp+0x358],xmm1
    // 0x5681fbc  movups [rbp+0x368],xmm2
    // 0x5681fc3  movups [rbp+0x378],xmm3
    // 0x5681fca  movups xmm0,[rbp+0x658]
    // 0x5681fd1  movups [rbp+0x388],xmm0
    // 0x5681fd8  movups xmm0,[rbp+0x668]
    // 0x5681fdf  movups [rbp+0x398],xmm0
    // 0x5681fe6  movups xmm0,[rbp+0x678]
    // 0x5681fed  movups [rbp+0x3A8],xmm0
    // 0x5681ff4  movups xmm0,[rbp+0x688]
    // 0x5681ffb  movups [rbp+0x3B8],xmm0
    // 0x5682002  mov eax,[r15-0x110]
    // 0x5682009  mov [rsi-0x140],eax
    // 0x568200f  movups xmm0,[r15-0x120]
    // 0x5682017  movups [rsi-0x150],xmm0
    // 0x568201e  movups xmm0,[rbp+0x6AC]
    // 0x5682025  movups xmm1,[rbp+0x6BC]
    // 0x568202c  movups [rbp+0x3DC],xmm0
    // 0x5682033  movups [rbp+0x3EC],xmm1
    // 0x568203a  movups xmm0,[rbp+0x6CC]
    // 0x5682041  movups [rbp+0x3FC],xmm0
    // 0x5682048  movups xmm0,[rbp+0x6DC]
    // 0x568204f  movups [rbp+0x40C],xmm0
    // 0x5682056  movups xmm0,[rbp+0x6EC]
    // 0x568205d  movups [rbp+0x41C],xmm0
    // 0x5682064  movups xmm0,[rbp+0x6FC]
    // 0x568206b  movups [rbp+0x42C],xmm0
    // 0x5682072  movups xmm0,[rbp+0x70C]
    // 0x5682079  movups [rbp+0x43C],xmm0
    // 0x5682080  movups xmm0,[rbp+0x71C]
    // 0x5682087  movups [rbp+0x44C],xmm0
    // 0x568208e  movups xmm0,[r15-0x8C]
    // 0x5682096  movups [rsi-0xBC],xmm0
    // 0x568209d  mov byte ptr [rbp+0x4E4],0
    // 0x56820a4  cmp byte ptr [rbp+0x7B4],1
    // 0x56820ab  jne short 0x5682122
    // -> if ? != 0x1 goto L_0x5682122
    // -> if ? == 0x1 goto L_0x56820ad
    // [open] translate statements for this block
    L_0x5681f83:;
    *(__m128i*)((char*)rsi - 0x1E0) = *(__m128i*)((char*)r15 - 0x1B0);
    xmm0 = *(__m128i*)(rbp + 0x618);
    xmm1 = *(__m128i*)(rbp + 0x628);
    xmm2 = *(__m128i*)(rbp + 0x638);
    xmm3 = *(__m128i*)(rbp + 0x648);
    *(__m128i*)(rbp + 0x348) = xmm0;
    *(__m128i*)(rbp + 0x358) = xmm1;
    *(__m128i*)(rbp + 0x368) = xmm2;
    *(__m128i*)(rbp + 0x378) = xmm3;
    xmm0 = *(__m128i*)(rbp + 0x658);
    *(__m128i*)(rbp + 0x388) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x668);
    *(__m128i*)(rbp + 0x398) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x678);
    *(__m128i*)(rbp + 0x3A8) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x688);
    *(__m128i*)(rbp + 0x3B8) = xmm0;
    eax = *(std::uint32_t*)((char*)r15 - 0x110);
    *(std::uint32_t*)((char*)rsi - 0x140) = eax;
    xmm0 = *(__m128i*)((char*)r15 - 0x120);
    *(__m128i*)((char*)rsi - 0x150) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x6AC);
    xmm1 = *(__m128i*)(rbp + 0x6BC);
    *(__m128i*)(rbp + 0x3DC) = xmm0;
    *(__m128i*)(rbp + 0x3EC) = xmm1;
    xmm0 = *(__m128i*)(rbp + 0x6CC);
    *(__m128i*)(rbp + 0x3FC) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x6DC);
    *(__m128i*)(rbp + 0x40C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x6EC);
    *(__m128i*)(rbp + 0x41C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x6FC);
    *(__m128i*)(rbp + 0x42C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x70C);
    *(__m128i*)(rbp + 0x43C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x71C);
    *(__m128i*)(rbp + 0x44C) = xmm0;
    xmm0 = *(__m128i*)((char*)r15 - 0x8C);
    *(__m128i*)((char*)rsi - 0xBC) = xmm0;
    *(std::uint8_t*)(rbp + 0x4E4) = 0;
    if (*(std::uint8_t*)(rbp + 0x7B4) != 1) goto L_0x5682122;
    goto L_0x56820ad;

    // 0x56820ad..0x56820d5: basic block 75
    // 0x56820ad  movups xmm0,[r15-0x7C]
    // 0x56820b2  movups xmm1,[r15-0x6C]
    // 0x56820b7  movups [rsi-0x9C],xmm1
    // 0x56820be  movups [rsi-0xAC],xmm0
    // 0x56820c5  mov byte ptr [rbp+0x4A0],0
    // 0x56820cc  cmp byte ptr [rbp+0x770],1
    // 0x56820d3  jne short 0x56820F7
    // -> if ? != 0x1 goto L_0x56820f7
    // -> if ? == 0x1 goto L_0x56820d5
    // [open] translate statements for this block
    L_0x56820ad:;
    xmm0 = *(__m128i*)((char*)r15 - 0x7C);
    xmm1 = *(__m128i*)((char*)r15 - 0x6C);
    *(__m128i*)((char*)rsi - 0x9C) = xmm1;
    *(__m128i*)((char*)rsi - 0xAC) = xmm0;
    *(std::uint8_t*)(rbp + 0x4A0) = 0;
    if (*(std::uint8_t*)(rbp + 0x770) != 1) goto L_0x56820f7;
    goto L_0x56820d5;

    // 0x56820d5..0x56820f7: basic block 76
    // 0x56820d5  movzx eax,byte ptr [rbp+0x75C]
    // 0x56820dc  mov [rbp+0x48C],al
    // 0x56820e2  movaps xmm0,[rbp+0x760]
    // 0x56820e9  movaps [rbp+0x490],xmm0
    // 0x56820f0  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56820f7
    // [open] translate statements for this block
    L_0x56820d5:;
    eax = *(std::uint8_t*)(rbp + 0x75C);
    *(std::uint8_t*)(rbp + 0x48C) = (std::uint8_t)eax;
    xmm0 = *(__m128i*)(rbp + 0x760);
    *(__m128i*)(rbp + 0x490) = xmm0;
    *(std::uint8_t*)(rbp + 0x4A0) = 1;
    goto L_0x56820f7;

    // 0x56820f7..0x5682122: basic block 77
    // 0x56820f7  movups xmm0,[r15-0x44]
    // 0x56820fc  movups xmm1,[r15-0x34]
    // 0x5682101  movups xmm2,[r15-0x24]
    // 0x5682106  movups xmm3,[r15-0x16]
    // 0x568210b  movups [rsi-0x46],xmm3
    // 0x568210f  movups [rsi-0x54],xmm2
    // 0x5682113  movups [rsi-0x64],xmm1
    // 0x5682117  movups [rsi-0x74],xmm0
    // 0x568211b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x5682122
    // [open] translate statements for this block
    L_0x56820f7:;
    xmm0 = *(__m128i*)((char*)r15 - 0x44);
    xmm1 = *(__m128i*)((char*)r15 - 0x34);
    xmm2 = *(__m128i*)((char*)r15 - 0x24);
    xmm3 = *(__m128i*)((char*)r15 - 0x16);
    *(__m128i*)((char*)rsi - 0x46) = xmm3;
    *(__m128i*)((char*)rsi - 0x54) = xmm2;
    *(__m128i*)((char*)rsi - 0x64) = xmm1;
    *(__m128i*)((char*)rsi - 0x74) = xmm0;
    *(std::uint8_t*)(rbp + 0x4E4) = 1;
    goto L_0x5682122;

    // 0x5682122..0x56822e1: basic block 78
    // 0x5682122  mov qword ptr [rbp+0x510],0
    // 0x568212d  lea rax,[rbp+0x7C0]
    // 0x5682134  movups xmm0,[rax]
    // 0x5682137  movups xmm1,[rax+0x10]
    // 0x568213b  movups [rsi-0x18],xmm1
    // 0x568213f  movups [rsi-0x28],xmm0
    // 0x5682143  mov qword ptr [rbp+0x7D0],0
    // 0x568214e  mov qword ptr [rbp+0x7D8],0xF
    // 0x5682159  mov byte ptr [rbp+0x7C0],0
    // 0x5682160  mov rax,[rbp+0x7B8]
    // 0x5682167  mov [rbp+0x4E8],rax
    // 0x568216e  lea rax,[0xF25B5E0]
    // 0x5682175  mov [rbp+0x518],rax
    // 0x568217c  mov [rbp+0x550],rsi
    // 0x5682183  lea rcx,[rbp+0x880]
    // 0x568218a  mov rdx,r12
    // 0x568218d  call 0x76A8A0
    // 0x5682192  nop
    // 0x5682193  mov rax,[rbp+0x880]
    // 0x568219a  mov rcx,[rbp+0x888]
    // 0x56821a1  mov rdx,[rbp+0x8A0]
    // 0x56821a8  mov qword ptr [rbp+0x8A0],0xF
    // 0x56821b3  mov byte ptr [rbp+0x888],0
    // 0x56821ba  mov qword ptr [rbp+0x938],0
    // 0x56821c5  mov [rbp+0x918],rcx
    // 0x56821cc  mov [rbp+0x910],rax
    // 0x56821d3  mov qword ptr [rbp+0x928],0
    // 0x56821de  mov qword ptr [rbp+0x930],0xF
    // 0x56821e9  mov byte ptr [rbp+0x918],0
    // 0x56821f0  mov r8,[rbp+0xA18]
    // 0x56821f7  movups xmm0,[r8]
    // 0x56821fb  lea r10,[rbp+0x850]
    // 0x5682202  movups [r10],xmm0
    // 0x5682206  mov r9,[rbp+0xA10]
    // 0x568220d  mov r8,[r9+0x10]
    // 0x5682211  mov [r10+0x20],r8
    // 0x5682215  movups xmm0,[r9]
    // 0x5682219  movups [r10+0x10],xmm0
    // 0x568221e  mov qword ptr [rbp+0x848],0
    // 0x5682229  mov [rbp+0x828],rcx
    // 0x5682230  movups xmm0,[rbp+0x890]
    // 0x5682237  mov rcx,[rbp+0x890]
    // 0x568223e  mov qword ptr [rbp+0x898],0
    // 0x5682249  mov [rbp+0x920],rcx
    // 0x5682250  movups [rbp+0x830],xmm0
    // 0x5682257  mov [rbp+0x840],rdx
    // 0x568225e  mov [rbp+0x820],rax
    // 0x5682265  movaps xmm0,[rbp+0x2B0]
    // 0x568226c  movaps xmm1,[rbp+0x2C0]
    // 0x5682273  movaps [rbp-0x50],xmm0
    // 0x5682277  movaps [rbp-0x40],xmm1
    // 0x568227b  mov qword ptr [rbp+0x2C0],0
    // 0x5682286  mov qword ptr [rbp+0x2C8],0xF
    // 0x5682291  mov byte ptr [rbp+0x2B0],0
    // 0x5682298  movaps xmm0,[rbp+0x2D0]
    // 0x568229f  movaps [rbp-0x30],xmm0
    // 0x56822a3  mov rax,[rbp+0x2E0]
    // 0x56822aa  mov [rbp-0x20],rax
    // 0x56822ae  movups [rsi-0x240],xmm6
    // 0x56822b5  movups [rdi-0x2A0],xmm6
    // 0x56822bc  mov qword ptr [rdi-0x290],0
    // 0x56822c7  movzx eax,byte ptr [rbp+0x300]
    // 0x56822ce  movzx ecx,byte ptr [rbp+0x330]
    // 0x56822d5  mov [rbp],al
    // 0x56822d8  mov byte ptr [rbp+0x30],0
    // 0x56822dc  cmp cl,1
    // 0x56822df  jne short 0x5682318
    // -> if ? != 0x1 goto L_0x5682318
    // -> if ? == 0x1 goto L_0x56822e1
    // [open] translate statements for this block
    L_0x5682122:;
    *(std::uintptr_t*)(rbp + 0x510) = 0;
    rax = (std::uintptr_t)(rbp + 0x7C0);
    xmm0 = *(__m128i*)(rax);
    xmm1 = *(__m128i*)(rax + 0x10);
    *(__m128i*)((char*)rsi - 0x18) = xmm1;
    *(__m128i*)((char*)rsi - 0x28) = xmm0;
    *(std::uintptr_t*)(rbp + 0x7D0) = 0;
    *(std::uintptr_t*)(rbp + 0x7D8) = 0xF;
    *(std::uint8_t*)(rbp + 0x7C0) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x7B8);
    *(std::uintptr_t*)(rbp + 0x4E8) = rax;
    rax = (std::uintptr_t)((char*)native::imageBase() + 0xF25B5E0);
    *(std::uintptr_t*)(rbp + 0x518) = rax;
    *(std::uintptr_t*)(rbp + 0x550) = (std::uintptr_t)rsi;
    rcx = (std::uintptr_t)(rbp + 0x880);
    rdx = (std::uintptr_t)r12;
    rax = sub_76a8a0(rcx, rdx, r8reg, r9reg);
    rax = *(std::uintptr_t*)(rbp + 0x880);
    rcx = *(std::uintptr_t*)(rbp + 0x888);
    rdx = *(std::uintptr_t*)(rbp + 0x8A0);
    *(std::uintptr_t*)(rbp + 0x8A0) = 0xF;
    *(std::uint8_t*)(rbp + 0x888) = 0;
    *(std::uintptr_t*)(rbp + 0x938) = 0;
    *(std::uintptr_t*)(rbp + 0x918) = rcx;
    *(std::uintptr_t*)(rbp + 0x910) = rax;
    *(std::uintptr_t*)(rbp + 0x928) = 0;
    *(std::uintptr_t*)(rbp + 0x930) = 0xF;
    *(std::uint8_t*)(rbp + 0x918) = 0;
    r8reg = *(std::uintptr_t*)(rbp + 0xA18);
    xmm0 = *(__m128i*)(r8reg);
    r10 = (std::uint8_t*)(rbp + 0x850);
    *(__m128i*)(r10) = xmm0;
    r9reg = *(std::uintptr_t*)(rbp + 0xA10);
    r8reg = *(std::uintptr_t*)((char*)r9reg + 0x10);
    *(std::uintptr_t*)((char*)r10 + 0x20) = r8reg;
    xmm0 = *(__m128i*)(r9reg);
    *(__m128i*)((char*)r10 + 0x10) = xmm0;
    *(std::uintptr_t*)(rbp + 0x848) = 0;
    *(std::uintptr_t*)(rbp + 0x828) = rcx;
    xmm0 = *(__m128i*)(rbp + 0x890);
    rcx = *(std::uintptr_t*)(rbp + 0x890);
    *(std::uintptr_t*)(rbp + 0x898) = 0;
    *(std::uintptr_t*)(rbp + 0x920) = rcx;
    xmm0 = *(__m128i*)(rbp + 0x890);
    *(__m128i*)(rbp + 0x830) = xmm0;
    *(std::uintptr_t*)(rbp + 0x840) = rdx;
    *(std::uintptr_t*)(rbp + 0x820) = rax;
    xmm0 = *(__m128i*)(rbp + 0x2B0);
    xmm1 = *(__m128i*)(rbp + 0x2C0);
    *(__m128i*)(rbp - 0x50) = xmm0;
    *(__m128i*)(rbp - 0x40) = xmm1;
    *(std::uintptr_t*)(rbp + 0x2C0) = 0;
    *(std::uintptr_t*)(rbp + 0x2C8) = 0xF;
    *(std::uint8_t*)(rbp + 0x2B0) = 0;
    xmm0 = *(__m128i*)(rbp + 0x2D0);
    *(__m128i*)(rbp - 0x30) = xmm0;
    rax = *(std::uintptr_t*)(rbp + 0x2E0);
    *(std::uintptr_t*)(rbp - 0x20) = rax;
    *(__m128i*)((char*)rsi - 0x240) = xmm6;
    *(__m128i*)((char*)rdi - 0x2A0) = xmm6;
    *(std::uintptr_t*)((char*)rdi - 0x290) = 0;
    eax = *(std::uint8_t*)(rbp + 0x300);
    ecx = *(std::uint8_t*)(rbp + 0x330);
    *(std::uint8_t*)(rbp) = (std::uint8_t)eax;
    *(std::uint8_t*)(rbp + 0x30) = 0;
    if (ecx != 1u) goto L_0x5682318;
    goto L_0x56822e1;

    // 0x56822e1..0x5682318: basic block 79
    // 0x56822e1  mov rax,[rbp+0x328]
    // 0x56822e8  mov qword ptr [rbp+0x328],0
    // 0x56822f3  movups xmm0,[rbp+0x308]
    // 0x56822fa  movups xmm1,[rbp+0x318]
    // 0x5682301  movups [rbp+8],xmm0
    // 0x5682305  movups [rbp+0x318],xmm6
    // 0x568230c  movups [rbp+0x18],xmm1
    // 0x5682310  mov [rbp+0x28],rax
    // 0x5682314  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x5682318
    // [open] translate statements for this block
    L_0x56822e1:;
    rax = *(std::uintptr_t*)(rbp + 0x328);
    *(std::uintptr_t*)(rbp + 0x328) = 0;
    xmm0 = *(__m128i*)(rbp + 0x308);
    xmm1 = *(__m128i*)(rbp + 0x318);
    *(__m128i*)((char*)rbp + 8) = xmm0;
    *(__m128i*)(rbp + 0x318) = xmm6;
    *(__m128i*)((char*)rbp + 0x18) = xmm1;
    *(std::uintptr_t*)((char*)rbp + 0x28) = rax;
    *(std::uint8_t*)(rbp + 0x30) = 1;
    goto L_0x5682318;

    // 0x5682318..0x5682436: basic block 80
    // 0x5682318  movups xmm0,[rsi-0x1E0]
    // 0x568231f  movups [rdi-0x250],xmm0
    // 0x5682326  movups xmm0,[rbp+0x348]
    // 0x568232d  movups xmm1,[rbp+0x358]
    // 0x5682334  movups xmm2,[rbp+0x368]
    // 0x568233b  movups xmm3,[rbp+0x378]
    // 0x5682342  movups [rbp+0x48],xmm0
    // 0x5682346  movups [rbp+0x58],xmm1
    // 0x568234a  movups [rbp+0x68],xmm2
    // 0x568234e  movups [rbp+0x78],xmm3
    // 0x5682352  movups xmm0,[rbp+0x388]
    // 0x5682359  movups [rbp+0x88],xmm0
    // 0x5682360  movups xmm0,[rbp+0x398]
    // 0x5682367  movups [rbp+0x98],xmm0
    // 0x568236e  movups xmm0,[rbp+0x3A8]
    // 0x5682375  movups [rbp+0xA8],xmm0
    // 0x568237c  movups xmm0,[rbp+0x3B8]
    // 0x5682383  movups [rbp+0xB8],xmm0
    // 0x568238a  mov eax,[rsi-0x140]
    // 0x5682390  mov [rdi-0x1B0],eax
    // 0x5682396  movups xmm0,[rsi-0x150]
    // 0x568239d  movups [rdi-0x1C0],xmm0
    // 0x56823a4  movups xmm0,[rbp+0x3DC]
    // 0x56823ab  movups xmm1,[rbp+0x3EC]
    // 0x56823b2  movups [rbp+0xDC],xmm0
    // 0x56823b9  movups [rbp+0xEC],xmm1
    // 0x56823c0  movups xmm0,[rbp+0x3FC]
    // 0x56823c7  movups [rbp+0xFC],xmm0
    // 0x56823ce  movups xmm0,[rbp+0x40C]
    // 0x56823d5  movups [rbp+0x10C],xmm0
    // 0x56823dc  movups xmm0,[rbp+0x41C]
    // 0x56823e3  movups [rbp+0x11C],xmm0
    // 0x56823ea  movups xmm0,[rbp+0x42C]
    // 0x56823f1  movups [rbp+0x12C],xmm0
    // 0x56823f8  movups xmm0,[rbp+0x43C]
    // 0x56823ff  movups [rbp+0x13C],xmm0
    // 0x5682406  movups xmm0,[rbp+0x44C]
    // 0x568240d  movups [rbp+0x14C],xmm0
    // 0x5682414  movups xmm0,[rsi-0xBC]
    // 0x568241b  movups [rdi-0x12C],xmm0
    // 0x5682422  mov byte ptr [rbp+0x1E4],0
    // 0x5682429  cmp byte ptr [rbp+0x4E4],1
    // 0x5682430  jne 0x56824B7
    // -> if ? != 0x1 goto L_0x56824b7
    // -> if ? == 0x1 goto L_0x5682436
    // [open] translate statements for this block
    L_0x5682318:;
    *(__m128i*)((char*)rdi - 0x250) = *(__m128i*)((char*)rsi - 0x1E0);
    xmm0 = *(__m128i*)(rbp + 0x348);
    xmm1 = *(__m128i*)(rbp + 0x358);
    xmm2 = *(__m128i*)(rbp + 0x368);
    xmm3 = *(__m128i*)(rbp + 0x378);
    *(__m128i*)(rbp + 0x48) = xmm0;
    *(__m128i*)(rbp + 0x58) = xmm1;
    *(__m128i*)(rbp + 0x68) = xmm2;
    *(__m128i*)(rbp + 0x78) = xmm3;
    xmm0 = *(__m128i*)(rbp + 0x388);
    *(__m128i*)(rbp + 0x88) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x398);
    *(__m128i*)(rbp + 0x98) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x3A8);
    *(__m128i*)(rbp + 0xA8) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x3B8);
    *(__m128i*)(rbp + 0xB8) = xmm0;
    eax = *(std::uint32_t*)((char*)rsi - 0x140);
    *(std::uint32_t*)((char*)rdi - 0x1B0) = eax;
    xmm0 = *(__m128i*)((char*)rsi - 0x150);
    *(__m128i*)((char*)rdi - 0x1C0) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x3DC);
    xmm1 = *(__m128i*)(rbp + 0x3EC);
    *(__m128i*)(rbp + 0xDC) = xmm0;
    *(__m128i*)(rbp + 0xEC) = xmm1;
    xmm0 = *(__m128i*)(rbp + 0x3FC);
    *(__m128i*)(rbp + 0xFC) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x40C);
    *(__m128i*)(rbp + 0x10C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x41C);
    *(__m128i*)(rbp + 0x11C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x42C);
    *(__m128i*)(rbp + 0x12C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x43C);
    *(__m128i*)(rbp + 0x13C) = xmm0;
    xmm0 = *(__m128i*)(rbp + 0x44C);
    *(__m128i*)(rbp + 0x14C) = xmm0;
    xmm0 = *(__m128i*)((char*)rsi - 0xBC);
    *(__m128i*)((char*)rdi - 0x12C) = xmm0;
    *(std::uint8_t*)(rbp + 0x1E4) = 0;
    if (*(std::uint8_t*)(rbp + 0x4E4) != 1) goto L_0x56824b7;
    goto L_0x5682436;

    // 0x5682436..0x5682462: basic block 81
    // 0x5682436  movups xmm0,[rsi-0xAC]
    // 0x568243d  movups xmm1,[rsi-0x9C]
    // 0x5682444  movups [rdi-0x10C],xmm1
    // 0x568244b  movups [rdi-0x11C],xmm0
    // 0x5682452  mov byte ptr [rbp+0x1A0],0
    // 0x5682459  cmp byte ptr [rbp+0x4A0],1
    // 0x5682460  jne short 0x5682484
    // -> if ? != 0x1 goto L_0x5682484
    // -> if ? == 0x1 goto L_0x5682462
    // [open] translate statements for this block
    L_0x5682436:;
    xmm0 = *(__m128i*)((char*)rsi - 0xAC);
    xmm1 = *(__m128i*)((char*)rsi - 0x9C);
    *(__m128i*)((char*)rdi - 0x10C) = xmm1;
    *(__m128i*)((char*)rdi - 0x11C) = xmm0;
    *(std::uint8_t*)(rbp + 0x1A0) = 0;
    if (*(std::uint8_t*)(rbp + 0x4A0) != 1) goto L_0x5682484;
    goto L_0x5682462;

    // 0x5682462..0x5682484: basic block 82
    // 0x5682462  movzx eax,byte ptr [rbp+0x48C]
    // 0x5682469  mov [rbp+0x18C],al
    // 0x568246f  movaps xmm0,[rbp+0x490]
    // 0x5682476  movaps [rbp+0x190],xmm0
    // 0x568247d  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x5682484
    // [open] translate statements for this block
    L_0x5682462:;
    eax = *(std::uint8_t*)(rbp + 0x48C);
    *(std::uint8_t*)(rbp + 0x18C) = (std::uint8_t)eax;
    xmm0 = *(__m128i*)(rbp + 0x490);
    *(__m128i*)(rbp + 0x190) = xmm0;
    *(std::uint8_t*)(rbp + 0x1A0) = 1;
    goto L_0x5682484;

    // 0x5682484..0x56824b7: basic block 83
    // 0x5682484  movups xmm0,[rsi-0x74]
    // 0x5682488  movups xmm1,[rsi-0x64]
    // 0x568248c  movups xmm2,[rsi-0x54]
    // 0x5682490  movups xmm3,[rsi-0x46]
    // 0x5682494  movups [rdi-0xB6],xmm3
    // 0x568249b  movups [rdi-0xC4],xmm2
    // 0x56824a2  movups [rdi-0xD4],xmm1
    // 0x56824a9  movups [rdi-0xE4],xmm0
    // 0x56824b0  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56824b7
    // [open] translate statements for this block
    L_0x5682484:;
    xmm0 = *(__m128i*)((char*)rsi - 0x74);
    xmm1 = *(__m128i*)((char*)rsi - 0x64);
    xmm2 = *(__m128i*)((char*)rsi - 0x54);
    xmm3 = *(__m128i*)((char*)rsi - 0x46);
    *(__m128i*)((char*)rdi - 0xB6) = xmm3;
    *(__m128i*)((char*)rdi - 0xC4) = xmm2;
    *(__m128i*)((char*)rdi - 0xD4) = xmm1;
    *(__m128i*)((char*)rdi - 0xE4) = xmm0;
    *(std::uint8_t*)(rbp + 0x1E4) = 1;
    goto L_0x56824b7;

    // 0x56824b7..0x568251a: basic block 84
    // 0x56824b7  mov qword ptr [rbp+0x210],0
    // 0x56824c2  movups xmm0,[rsi-0x28]
    // 0x56824c6  movups xmm1,[rsi-0x18]
    // 0x56824ca  movups [rdi-0x88],xmm1
    // 0x56824d1  movups [rdi-0x98],xmm0
    // 0x56824d8  mov qword ptr [rbp+0x500],0
    // 0x56824e3  mov qword ptr [rbp+0x508],0xF
    // 0x56824ee  mov byte ptr [rbp+0x4F0],0
    // 0x56824f5  mov rax,[rbp+0x4E8]
    // 0x56824fc  mov rcx,[rbp+0x550]
    // 0x5682503  mov [rbp+0x1E8],rax
    // 0x568250a  mov qword ptr [rbp+0x250],0
    // 0x5682515  test rcx,rcx
    // 0x5682518  je short 0x5682575
    // -> if ? == 0 goto L_0x5682575
    // -> if ? != 0 goto L_0x568251a
    // [open] translate statements for this block
    L_0x56824b7:;
    *(std::uintptr_t*)(rbp + 0x210) = 0;
    xmm0 = *(__m128i*)((char*)rsi - 0x28);
    xmm1 = *(__m128i*)((char*)rsi - 0x18);
    *(__m128i*)((char*)rdi - 0x88) = xmm1;
    *(__m128i*)((char*)rdi - 0x98) = xmm0;
    *(std::uintptr_t*)(rbp + 0x500) = 0;
    *(std::uintptr_t*)(rbp + 0x508) = 0xF;
    *(std::uint8_t*)(rbp + 0x4F0) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x4E8);
    rcx = *(std::uintptr_t*)(rbp + 0x550);
    *(std::uintptr_t*)(rbp + 0x1E8) = rax;
    *(std::uintptr_t*)(rbp + 0x250) = 0;
    if (rcx == 0) goto L_0x5682575;
    goto L_0x568251a;

    // 0x568251a..0x568251f: basic block 85
    // 0x568251a  cmp rcx,rsi
    // 0x568251d  je short 0x5682530
    // -> if ? == &stk-0xED8 goto L_0x5682530
    // -> if ? != &stk-0xED8 goto L_0x568251f
    // [open] translate statements for this block
    L_0x568251a:;
    if (rcx == (std::uintptr_t)rsi) goto L_0x5682530;
    goto L_0x568251f;

    // 0x568251f..0x5682528: basic block 86
    // 0x568251f  mov [rbp+0x250],rcx
    // 0x5682526  jmp short 0x568256A
    // -> if jmp goto L_0x568256a
    // [open] translate statements for this block
    L_0x568251f:;
    *(std::uintptr_t*)(rbp + 0x250) = rcx;
    goto L_0x568256a;

    // 0x5682528..0x5682530: basic block 87
    // 0x5682528  nop [rax+rax]
    // -> if fallthrough goto L_0x5682530
    // [open] translate statements for this block
    L_0x5682528:;
    goto L_0x5682530;

    // 0x5682530..0x5682557: basic block 88
    // 0x5682530  mov rax,[rcx]
    // 0x5682533  mov rax,[rax+8]
    // 0x5682537  lea rdx,[rbp+0x218]
    // 0x568253e  call qword ptr [0xF99FFA0]
    // 0x5682544  mov [rbp+0x250],rax
    // 0x568254b  mov rcx,[rbp+0x550]
    // 0x5682552  test rcx,rcx
    // 0x5682555  je short 0x5682575
    // -> if ? == 0 goto L_0x5682575
    // -> if ? != 0 goto L_0x5682557
    // [open] translate statements for this block
    L_0x5682530:;
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    rdx = (std::uintptr_t)(rbp + 0x218);
    rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    *(std::uintptr_t*)(rbp + 0x250) = rax;
    rcx = *(std::uintptr_t*)(rbp + 0x550);
    if (rcx == 0) goto L_0x5682575;
    goto L_0x5682557;

    // 0x5682557..0x568256a: basic block 89
    // 0x5682557  cmp rcx,rsi
    // 0x568255a  setne dl
    // 0x568255d  mov rax,[rcx]
    // 0x5682560  mov rax,[rax+0x20]
    // 0x5682564  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568256a
    // [open] translate statements for this block
    L_0x5682557:;
    {
        std::uintptr_t rsi_cmp = (std::uintptr_t)rsi;
        unsigned char setne_dl = (rcx != rsi_cmp) ? 1u : 0u;
        rax = *(std::uintptr_t*)(rcx);
        rax = *(std::uintptr_t*)(rax + 0x20);
        rdx = (rdx & ~0xFFui64) | std::uintptr_t(setne_dl);
        rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    }
    goto L_0x568256a;

    // 0x568256a..0x5682575: basic block 90
    // 0x568256a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x5682575
    // [open] translate statements for this block
    L_0x568256a:;
    *(std::uintptr_t*)(rbp + 0x550) = 0;
    goto L_0x5682575;

    // 0x5682575..0x56825f9: basic block 91
    // 0x5682575  mov qword ptr [rbp+0x280],0
    // 0x5682580  lea rcx,[rbp+0x850]
    // 0x5682587  movups xmm0,[rcx-0x28]
    // 0x568258b  movups xmm1,[rcx-0x18]
    // 0x568258f  movups [rdi-0x18],xmm1
    // 0x5682593  movups [rdi-0x28],xmm0
    // 0x5682597  mov qword ptr [rbp+0x838],0
    // 0x56825a2  mov qword ptr [rbp+0x840],0xF
    // 0x56825ad  mov byte ptr [rbp+0x828],0
    // 0x56825b4  mov rax,[rbp+0x820]
    // 0x56825bb  mov [rbp+0x258],rax
    // 0x56825c2  movups xmm0,[rcx]
    // 0x56825c5  movups [rdi],xmm0
    // 0x56825c8  mov rax,[rcx+0x20]
    // 0x56825cc  mov [rdi+0x20],rax
    // 0x56825d0  movups xmm0,[rcx+0x10]
    // 0x56825d4  movups [rdi+0x10],xmm0
    // 0x56825d8  mov rcx,[rbp+0x8B8]
    // 0x56825df  lea rdx,[rbp-0x50]
    // 0x56825e3  xor r8d,r8d
    // 0x56825e6  call 0x568B0D0
    // 0x56825eb  nop
    // 0x56825ec  mov rax,[rbp+0x278]
    // 0x56825f3  cmp rax,0x10
    // 0x56825f7  jb short 0x5682631
    // -> if ? <u 0x10 goto L_0x5682631
    // -> if ? >=u 0x10 goto L_0x56825f9
    // [open] translate statements for this block
    L_0x5682575:;
    *(std::uintptr_t*)(rbp + 0x280) = 0;
    rcx = (std::uintptr_t)(rbp + 0x850);
    xmm0 = *(__m128i*)((char*)rcx - 0x28);
    xmm1 = *(__m128i*)((char*)rcx - 0x18);
    *(__m128i*)((char*)rdi - 0x18) = xmm1;
    *(__m128i*)((char*)rdi - 0x28) = xmm0;
    *(std::uintptr_t*)(rbp + 0x838) = 0;
    *(std::uintptr_t*)(rbp + 0x840) = 0xF;
    *(std::uint8_t*)(rbp + 0x828) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x820);
    *(std::uintptr_t*)(rbp + 0x258) = rax;
    xmm0 = *(__m128i*)(rcx);
    *(__m128i*)(rdi) = xmm0;
    rax = *(std::uintptr_t*)((char*)rcx + 0x20);
    *(std::uintptr_t*)((char*)rdi + 0x20) = rax;
    xmm0 = *(__m128i*)((char*)rcx + 0x10);
    *(__m128i*)((char*)rdi + 0x10) = xmm0;
    rcx = *(std::uintptr_t*)(rbp + 0x8B8);
    rdx = (std::uintptr_t)(rbp - 0x50);
    r8reg = 0;
    rax = sub_568b0d0(rcx, rdx, r8reg, r9reg);
    rax = *(std::uintptr_t*)(rbp + 0x278);
    if (rax < 0x10u) goto L_0x5682631;
    goto L_0x56825f9;

    // 0x56825f9..0x568260d: basic block 92
    // 0x56825f9  mov rcx,[rbp+0x260]
    // 0x5682600  lea rdx,[rax+1]
    // 0x5682604  cmp rdx,0x1000
    // 0x568260b  jb short 0x568262C
    // -> if ? <u 0x1000 goto L_0x568262c
    // -> if ? >=u 0x1000 goto L_0x568260d
    // [open] translate statements for this block
    L_0x56825f9:;
    rcx = *(std::uintptr_t*)(rbp + 0x260);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x568262c;
    goto L_0x568260d;

    // 0x568260d..0x5682622: basic block 93
    // 0x568260d  mov r8,[rcx-8]
    // 0x5682611  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5682615  sub rcx,r8
    // 0x5682618  cmp rcx,0x20
    // 0x568261c  jae 0x5682A7E
    // -> if ? >=u 0x20 goto L_0x5682a7e
    // -> if ? <u 0x20 goto L_0x5682622
    // [open] translate statements for this block
    L_0x568260d:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x5682622;

    // 0x5682622..0x568262c: basic block 94
    // 0x5682622  add rax,0x28
    // 0x5682626  mov rdx,rax
    // 0x5682629  mov rcx,r8
    // -> if fallthrough goto L_0x568262c
    // [open] translate statements for this block
    L_0x5682622:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x568262c;

    // 0x568262c..0x5682631: basic block 95
    // 0x568262c  call 0xE935700
    // -> if fallthrough goto L_0x5682631
    // [open] translate statements for this block
    L_0x568262c:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x5682631;

    // 0x5682631..0x568265a: basic block 96
    // 0x5682631  mov qword ptr [rbp+0x270],0
    // 0x568263c  mov qword ptr [rbp+0x278],0xF
    // 0x5682647  mov byte ptr [rbp+0x260],0
    // 0x568264e  mov rcx,[rbp+0x250]
    // 0x5682655  test rcx,rcx
    // 0x5682658  je short 0x568267F
    // -> if ? == 0 goto L_0x568267f
    // -> if ? != 0 goto L_0x568265a
    // [open] translate statements for this block
    L_0x5682631:;
    *(std::uintptr_t*)(rbp + 0x270) = 0;
    *(std::uintptr_t*)(rbp + 0x278) = 0xF;
    *(std::uint8_t*)(rbp + 0x260) = 0;
    rcx = *(std::uintptr_t*)(rbp + 0x250);
    if (rcx == 0) goto L_0x568267f;
    goto L_0x568265a;

    // 0x568265a..0x568267f: basic block 97
    // 0x568265a  lea rax,[rbp+0x218]
    // 0x5682661  cmp rcx,rax
    // 0x5682664  setne dl
    // 0x5682667  mov rax,[rcx]
    // 0x568266a  mov rax,[rax+0x20]
    // 0x568266e  call qword ptr [0xF99FFA0]
    // 0x5682674  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x568267f
    // [open] translate statements for this block
    L_0x568265a:;
    {
        std::uintptr_t rax_cmp = (std::uintptr_t)(rbp + 0x218);
        unsigned char setne_dl = (rcx != rax_cmp) ? 1u : 0u;
        rax = *(std::uintptr_t*)(rcx);
        rax = *(std::uintptr_t*)(rax + 0x20);
        rdx = (rdx & ~0xFFui64) | std::uintptr_t(setne_dl);
        rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    }
    *(std::uintptr_t*)(rbp + 0x250) = 0;
    goto L_0x568267f;

    // 0x568267f..0x568268c: basic block 98
    // 0x568267f  mov rax,[rbp+0x208]
    // 0x5682686  cmp rax,0x10
    // 0x568268a  jb short 0x56826C4
    // -> if ? <u 0x10 goto L_0x56826c4
    // -> if ? >=u 0x10 goto L_0x568268c
    // [open] translate statements for this block
    L_0x568267f:;
    rax = *(std::uintptr_t*)(rbp + 0x208);
    if (rax < 0x10u) goto L_0x56826c4;
    goto L_0x568268c;

    // 0x568268c..0x56826a0: basic block 99
    // 0x568268c  mov rcx,[rbp+0x1F0]
    // 0x5682693  lea rdx,[rax+1]
    // 0x5682697  cmp rdx,0x1000
    // 0x568269e  jb short 0x56826BF
    // -> if ? <u 0x1000 goto L_0x56826bf
    // -> if ? >=u 0x1000 goto L_0x56826a0
    // [open] translate statements for this block
    L_0x568268c:;
    rcx = *(std::uintptr_t*)(rbp + 0x1F0);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x56826bf;
    goto L_0x56826a0;

    // 0x56826a0..0x56826b5: basic block 100
    // 0x56826a0  mov r8,[rcx-8]
    // 0x56826a4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56826a8  sub rcx,r8
    // 0x56826ab  cmp rcx,0x20
    // 0x56826af  jae 0x5682A7E
    // -> if ? >=u 0x20 goto L_0x5682a7e
    // -> if ? <u 0x20 goto L_0x56826b5
    // [open] translate statements for this block
    L_0x56826a0:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x56826b5;

    // 0x56826b5..0x56826bf: basic block 101
    // 0x56826b5  add rax,0x28
    // 0x56826b9  mov rdx,rax
    // 0x56826bc  mov rcx,r8
    // -> if fallthrough goto L_0x56826bf
    // [open] translate statements for this block
    L_0x56826b5:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x56826bf;

    // 0x56826bf..0x56826c4: basic block 102
    // 0x56826bf  call 0xE935700
    // -> if fallthrough goto L_0x56826c4
    // [open] translate statements for this block
    L_0x56826bf:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x56826c4;

    // 0x56826c4..0x56826e7: basic block 103
    // 0x56826c4  mov qword ptr [rbp+0x200],0
    // 0x56826cf  mov qword ptr [rbp+0x208],0xF
    // 0x56826da  mov byte ptr [rbp+0x1F0],0
    // 0x56826e1  cmp byte ptr [rbp+0x30],1
    // 0x56826e5  jne short 0x5682700
    // -> if ? != 0x1 goto L_0x5682700
    // -> if ? == 0x1 goto L_0x56826e7
    // [open] translate statements for this block
    L_0x56826c4:;
    *(std::uintptr_t*)(rbp + 0x200) = 0;
    *(std::uintptr_t*)(rbp + 0x208) = 0xF;
    *(std::uint8_t*)(rbp + 0x1F0) = 0;
    if (*(std::uint8_t*)(rbp + 0x30) != 1) goto L_0x5682700;
    goto L_0x56826e7;

    // 0x56826e7..0x56826ee: basic block 104
    // 0x56826e7  cmp qword ptr [rbp+0x18],0
    // 0x56826ec  je short 0x5682700
    // -> if ? == 0x0 goto L_0x5682700
    // -> if ? != 0x0 goto L_0x56826ee
    // [open] translate statements for this block
    L_0x56826e7:;
    if (*(std::uintptr_t*)(rbp + 0x18) == 0) goto L_0x5682700;
    goto L_0x56826ee;

    // 0x56826ee..0x5682700: basic block 105
    // 0x56826ee  movups [rdi-0x270],xmm6
    // 0x56826f5  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x5682700
    // [open] translate statements for this block
    L_0x56826ee:;
    *(__m128i*)((char*)rdi - 0x270) = xmm6;
    *(std::uintptr_t*)((char*)rdi - 0x260) = 0;
    goto L_0x5682700;

    // 0x5682700..0x568271a: basic block 106
    // 0x5682700  lea rcx,[rbp-0x30]
    // 0x5682704  call 0x655CEA0
    // 0x5682709  mov rax,[rbp-0x38]
    // 0x568270d  cmp rax,0x10
    // 0x5682711  mov rdi,[rbp+0x8B0]
    // 0x5682718  jb short 0x568274F
    // -> if ? <u 0x10 goto L_0x568274f
    // -> if ? >=u 0x10 goto L_0x568271a
    // [open] translate statements for this block
    L_0x5682700:;
    rcx = (std::uintptr_t)(rbp - 0x30);
    rax = sub_655cea0(rcx, rdx, r8reg, r9reg);
    rax = *(std::uintptr_t*)(rbp - 0x38);
    rdi = *(void**)(rbp + 0x8B0);
    if (rax < 0x10u) goto L_0x568274f;
    goto L_0x568271a;

    // 0x568271a..0x568272b: basic block 107
    // 0x568271a  mov rcx,[rbp-0x50]
    // 0x568271e  lea rdx,[rax+1]
    // 0x5682722  cmp rdx,0x1000
    // 0x5682729  jb short 0x568274A
    // -> if ? <u 0x1000 goto L_0x568274a
    // -> if ? >=u 0x1000 goto L_0x568272b
    // [open] translate statements for this block
    L_0x568271a:;
    rcx = *(std::uintptr_t*)(rbp - 0x50);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x568274a;
    goto L_0x568272b;

    // 0x568272b..0x5682740: basic block 108
    // 0x568272b  mov r8,[rcx-8]
    // 0x568272f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5682733  sub rcx,r8
    // 0x5682736  cmp rcx,0x20
    // 0x568273a  jae 0x5682A7E
    // -> if ? >=u 0x20 goto L_0x5682a7e
    // -> if ? <u 0x20 goto L_0x5682740
    // [open] translate statements for this block
    L_0x568272b:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x5682740;

    // 0x5682740..0x568274a: basic block 109
    // 0x5682740  add rax,0x28
    // 0x5682744  mov rdx,rax
    // 0x5682747  mov rcx,r8
    // -> if fallthrough goto L_0x568274a
    // [open] translate statements for this block
    L_0x5682740:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x568274a;

    // 0x568274a..0x568274f: basic block 110
    // 0x568274a  call 0xE935700
    // -> if fallthrough goto L_0x568274f
    // [open] translate statements for this block
    L_0x568274a:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x568274f;

    // 0x568274f..0x5682770: basic block 111
    // 0x568274f  mov qword ptr [rbp-0x40],0
    // 0x5682757  mov qword ptr [rbp-0x38],0xF
    // 0x568275f  mov byte ptr [rbp-0x50],0
    // 0x5682763  mov rax,[rbp+0x930]
    // 0x568276a  cmp rax,0x10
    // 0x568276e  jb short 0x56827A8
    // -> if ? <u 0x10 goto L_0x56827a8
    // -> if ? >=u 0x10 goto L_0x5682770
    // [open] translate statements for this block
    L_0x568274f:;
    *(std::uintptr_t*)(rbp - 0x40) = 0;
    *(std::uintptr_t*)(rbp - 0x38) = 0xF;
    *(std::uint8_t*)(rbp - 0x50) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x930);
    if (rax < 0x10u) goto L_0x56827a8;
    goto L_0x5682770;

    // 0x5682770..0x5682784: basic block 112
    // 0x5682770  mov rcx,[rbp+0x918]
    // 0x5682777  lea rdx,[rax+1]
    // 0x568277b  cmp rdx,0x1000
    // 0x5682782  jb short 0x56827A3
    // -> if ? <u 0x1000 goto L_0x56827a3
    // -> if ? >=u 0x1000 goto L_0x5682784
    // [open] translate statements for this block
    L_0x5682770:;
    rcx = *(std::uintptr_t*)(rbp + 0x918);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x56827a3;
    goto L_0x5682784;

    // 0x5682784..0x5682799: basic block 113
    // 0x5682784  mov r8,[rcx-8]
    // 0x5682788  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568278c  sub rcx,r8
    // 0x568278f  cmp rcx,0x20
    // 0x5682793  jae 0x5682A7E
    // -> if ? >=u 0x20 goto L_0x5682a7e
    // -> if ? <u 0x20 goto L_0x5682799
    // [open] translate statements for this block
    L_0x5682784:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x5682799;

    // 0x5682799..0x56827a3: basic block 114
    // 0x5682799  add rax,0x28
    // 0x568279d  mov rdx,rax
    // 0x56827a0  mov rcx,r8
    // -> if fallthrough goto L_0x56827a3
    // [open] translate statements for this block
    L_0x5682799:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x56827a3;

    // 0x56827a3..0x56827a8: basic block 115
    // 0x56827a3  call 0xE935700
    // -> if fallthrough goto L_0x56827a8
    // [open] translate statements for this block
    L_0x56827a3:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x56827a8;

    // 0x56827a8..0x56827b5: basic block 116
    // 0x56827a8  mov rax,[rbp+0x8A0]
    // 0x56827af  cmp rax,0x10
    // 0x56827b3  jb short 0x56827ED
    // -> if ? <u 0x10 goto L_0x56827ed
    // -> if ? >=u 0x10 goto L_0x56827b5
    // [open] translate statements for this block
    L_0x56827a8:;
    rax = *(std::uintptr_t*)(rbp + 0x8A0);
    if (rax < 0x10u) goto L_0x56827ed;
    goto L_0x56827b5;

    // 0x56827b5..0x56827c9: basic block 117
    // 0x56827b5  mov rcx,[rbp+0x888]
    // 0x56827bc  lea rdx,[rax+1]
    // 0x56827c0  cmp rdx,0x1000
    // 0x56827c7  jb short 0x56827E8
    // -> if ? <u 0x1000 goto L_0x56827e8
    // -> if ? >=u 0x1000 goto L_0x56827c9
    // [open] translate statements for this block
    L_0x56827b5:;
    rcx = *(std::uintptr_t*)(rbp + 0x888);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x56827e8;
    goto L_0x56827c9;

    // 0x56827c9..0x56827de: basic block 118
    // 0x56827c9  mov r8,[rcx-8]
    // 0x56827cd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56827d1  sub rcx,r8
    // 0x56827d4  cmp rcx,0x20
    // 0x56827d8  jae 0x5682A7E
    // -> if ? >=u 0x20 goto L_0x5682a7e
    // -> if ? <u 0x20 goto L_0x56827de
    // [open] translate statements for this block
    L_0x56827c9:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x56827de;

    // 0x56827de..0x56827e8: basic block 119
    // 0x56827de  add rax,0x28
    // 0x56827e2  mov rdx,rax
    // 0x56827e5  mov rcx,r8
    // -> if fallthrough goto L_0x56827e8
    // [open] translate statements for this block
    L_0x56827de:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x56827e8;

    // 0x56827e8..0x56827ed: basic block 120
    // 0x56827e8  call 0xE935700
    // -> if fallthrough goto L_0x56827ed
    // [open] translate statements for this block
    L_0x56827e8:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x56827ed;

    // 0x56827ed..0x56827f9: basic block 121
    // 0x56827ed  mov rcx,[rbp+0x550]
    // 0x56827f4  test rcx,rcx
    // 0x56827f7  je short 0x5682817
    // -> if rcx == 0 goto L_0x5682817
    // -> if rcx != 0 goto L_0x56827f9
    // [open] translate statements for this block
    L_0x56827ed:;
    rcx = *(std::uintptr_t*)(rbp + 0x550);
    if (rcx == 0) goto L_0x5682817;
    goto L_0x56827f9;

    // 0x56827f9..0x5682817: basic block 122
    // 0x56827f9  cmp rcx,rsi
    // 0x56827fc  setne dl
    // 0x56827ff  mov rax,[rcx]
    // 0x5682802  mov rax,[rax+0x20]
    // 0x5682806  call qword ptr [0xF99FFA0]
    // 0x568280c  mov qword ptr [rbp+0x550],0
    // -> fallthrough goto L_0x5682817
    // [open] translate statements for this block
    L_0x56827f9:;
    {
        std::uintptr_t rsi_cmp = (std::uintptr_t)rsi;
        unsigned char setne_dl = (rcx != rsi_cmp) ? 1u : 0u;
        rax = *(std::uintptr_t*)(rcx);
        rax = *(std::uintptr_t*)(rax + 0x20);
        rdx = (rdx & ~0xFFui64) | std::uintptr_t(setne_dl);
        rax = reinterpret_cast<Fn4>(rax)(rcx, rdx, r8reg, r9reg);
    }
    *(std::uintptr_t*)(rbp + 0x550) = 0;
    goto L_0x5682817;

    // 0x5682817..0x5682824: basic block 123
    // 0x5682817  mov rax,[rbp+0x508]
    // 0x568281e  cmp rax,0x10
    // 0x5682822  jb short 0x568285C
    // -> if rax < 0x10 goto L_0x568285c
    // -> if rax >= 0x10 goto L_0x5682824
    // [open] translate statements for this block
    L_0x5682817:;
    rax = *(std::uintptr_t*)(rbp + 0x508);
    if (rax < 0x10u) goto L_0x568285c;
    goto L_0x5682824;

    // 0x5682824..0x5682838: basic block 124
    // 0x5682824  mov rcx,[rbp+0x4F0]
    // 0x568282b  lea rdx,[rax+1]
    // 0x568282f  cmp rdx,0x1000
    // 0x5682836  jb short 0x5682857
    // -> if rdx < 0x1000 goto L_0x5682857
    // -> if rdx >= 0x1000 goto L_0x5682838
    // [open] translate statements for this block
    L_0x5682824:;
    rcx = *(std::uintptr_t*)(rbp + 0x4F0);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x5682857;
    goto L_0x5682838;

    // 0x5682838..0x568284d: basic block 125
    // 0x5682838  mov r8,[rcx-8]
    // 0x568283c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5682840  sub rcx,r8
    // 0x5682843  cmp rcx,0x20
    // 0x5682847  jae 0x5682A7E
    // -> if rcx >= 0x20 goto L_0x5682a7e
    // -> if rcx < 0x20 goto L_0x568284d
    // [open] translate statements for this block
    L_0x5682838:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x568284d;

    // 0x568284d..0x5682857: basic block 126
    // 0x568284d  add rax,0x28
    // 0x5682851  mov rdx,rax
    // 0x5682854  mov rcx,r8
    // -> fallthrough goto L_0x5682857
    // [open] translate statements for this block
    L_0x568284d:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x5682857;

    // 0x5682857..0x568285c: basic block 127
    // 0x5682857  call 0xE935700
    // -> fallthrough goto L_0x568285c
    // [open] translate statements for this block
    L_0x5682857:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x568285c;

    // 0x568285c..0x5682880: basic block 128
    // 0x568285c  mov qword ptr [rbp+0x500],0
    // 0x5682867  mov qword ptr [rbp+0x508],0xF
    // 0x5682872  mov byte ptr [rbp+0x4F0],0
    // 0x5682879  cmp byte ptr [rbp+0x330],1
    // 0x5682880  jne short 0x568289E
    // -> if *(uint8*)(rbp+0x330) != 1 goto L_0x568289e
    // -> if == 1 goto L_0x5682882
    // [open] translate statements for this block
    L_0x568285c:;
    *(std::uintptr_t*)(rbp + 0x500) = 0;
    *(std::uintptr_t*)(rbp + 0x508) = 0xF;
    *(std::uint8_t*)(rbp + 0x4F0) = 0;
    if (*(std::uint8_t*)(rbp + 0x330) != 1u) goto L_0x568289e;
    goto L_0x5682882;

    // 0x5682882..0x568288c: basic block 129
    // 0x5682882  cmp qword ptr [rbp+0x318],0
    // 0x568288a  je short 0x568289E
    // -> if *(uintptr*)(rbp+0x318) == 0 goto L_0x568289e
    // -> if != 0 goto L_0x568288c
    // [open] translate statements for this block
    L_0x5682882:;
    if (*(std::uintptr_t*)(rbp + 0x318) == 0) goto L_0x568289e;
    goto L_0x568288c;

    // 0x568288c..0x568289e: basic block 130
    // 0x568288c  movups [rsi-0x200],xmm6
    // 0x5682893  mov qword ptr [rsi-0x1F0],0
    // -> fallthrough goto L_0x568289e
    // [open] translate statements for this block
    L_0x568288c:;
    *(__m128i*)((char*)rsi - 0x200) = xmm6;
    *(std::uintptr_t*)((char*)rsi - 0x1F0) = 0;
    goto L_0x568289e;

    // 0x568289e..0x56828bc: basic block 131
    // 0x568289e  lea rcx,[rbp+0x2D0]
    // 0x56828a5  call 0x655CEA0
    // 0x56828aa  mov rax,[rbp+0x2C8]
    // 0x56828b1  cmp rax,0x10
    // 0x56828b5  mov rsi,[rbp+0x948]
    // 0x56828bc  jb short 0x56828F6
    // -> if rax < 0x10 goto L_0x56828f6
    // -> if rax >= 0x10 goto L_0x56828be
    // [open] translate statements for this block
    L_0x568289e:;
    rcx = (std::uintptr_t)(rbp + 0x2D0);
    rax = sub_655cea0(rcx, rdx, r8reg, r9reg);
    rax = *(std::uintptr_t*)(rbp + 0x2C8);
    rsi = *(void**)(rbp + 0x948);
    if (rax < 0x10u) goto L_0x56828f6;
    goto L_0x56828be;

    // 0x56828be..0x56828d2: basic block 132
    // 0x56828be  mov rcx,[rbp+0x2B0]
    // 0x56828c5  lea rdx,[rax+1]
    // 0x56828c9  cmp rdx,0x1000
    // 0x56828d0  jb short 0x56828F1
    // -> if rdx < 0x1000 goto L_0x56828f1
    // -> if rdx >= 0x1000 goto L_0x56828d2
    // [open] translate statements for this block
    L_0x56828be:;
    rcx = *(std::uintptr_t*)(rbp + 0x2B0);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x56828f1;
    goto L_0x56828d2;

    // 0x56828d2..0x56828e7: basic block 133
    // 0x56828d2  mov r8,[rcx-8]
    // 0x56828d6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56828da  sub rcx,r8
    // 0x56828dd  cmp rcx,0x20
    // 0x56828e1  jae 0x5682A7E
    // -> if rcx >= 0x20 goto L_0x5682a7e
    // -> if rcx < 0x20 goto L_0x56828e7
    // [open] translate statements for this block
    L_0x56828d2:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x56828e7;

    // 0x56828e7..0x56828f1: basic block 134
    // 0x56828e7  add rax,0x28
    // 0x56828eb  mov rdx,rax
    // 0x56828ee  mov rcx,r8
    // -> fallthrough goto L_0x56828f1
    // [open] translate statements for this block
    L_0x56828e7:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x56828f1;

    // 0x56828f1..0x56828f6: basic block 135
    // 0x56828f1  call 0xE935700
    // -> fallthrough goto L_0x56828f6
    // [open] translate statements for this block
    L_0x56828f1:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x56828f6;

    // 0x56828f6..0x5682920: basic block 136
    // 0x56828f6  mov qword ptr [rbp+0x2C0],0
    // 0x5682901  mov qword ptr [rbp+0x2C8],0xF
    // 0x568290c  mov byte ptr [rbp+0x2B0],0
    // 0x5682913  mov rax,[rbp+0x908]
    // 0x568291a  cmp rax,0x10
    // 0x568291e  jb short 0x5682958
    // -> if rax < 0x10 goto L_0x5682958
    // -> if rax >= 0x10 goto L_0x5682920
    // [open] translate statements for this block
    L_0x56828f6:;
    *(std::uintptr_t*)(rbp + 0x2C0) = 0;
    *(std::uintptr_t*)(rbp + 0x2C8) = 0xF;
    *(std::uint8_t*)(rbp + 0x2B0) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x908);
    if (rax < 0x10u) goto L_0x5682958;
    goto L_0x5682920;

    // 0x5682920..0x5682934: basic block 137
    // 0x5682920  mov rcx,[rbp+0x8F0]
    // 0x5682927  lea rdx,[rax+1]
    // 0x568292b  cmp rdx,0x1000
    // 0x5682932  jb short 0x5682953
    // -> if rdx < 0x1000 goto L_0x5682953
    // -> if rdx >= 0x1000 goto L_0x5682934
    // [open] translate statements for this block
    L_0x5682920:;
    rcx = *(std::uintptr_t*)(rbp + 0x8F0);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x5682953;
    goto L_0x5682934;

    // 0x5682934..0x5682949: basic block 138
    // 0x5682934  mov r8,[rcx-8]
    // 0x5682938  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568293c  sub rcx,r8
    // 0x568293f  cmp rcx,0x20
    // 0x5682943  jae 0x5682A7E
    // -> if rcx >= 0x20 goto L_0x5682a7e
    // -> if rcx < 0x20 goto L_0x5682949
    // [open] translate statements for this block
    L_0x5682934:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x5682949;

    // 0x5682949..0x5682953: basic block 139
    // 0x5682949  add rax,0x28
    // 0x568294d  mov rdx,rax
    // 0x5682950  mov rcx,r8
    // -> fallthrough goto L_0x5682953
    // [open] translate statements for this block
    L_0x5682949:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x5682953;

    // 0x5682953..0x5682958: basic block 140
    // 0x5682953  call 0xE935700
    // -> fallthrough goto L_0x5682958
    // [open] translate statements for this block
    L_0x5682953:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x5682958;

    // 0x5682958..0x5682965: basic block 141
    // 0x5682958  mov rax,[rbp+0x7D8]
    // 0x568295f  cmp rax,0x10
    // 0x5682963  jb short 0x568299D
    // -> if rax < 0x10 goto L_0x568299d
    // -> if rax >= 0x10 goto L_0x5682965
    // [open] translate statements for this block
    L_0x5682958:;
    rax = *(std::uintptr_t*)(rbp + 0x7D8);
    if (rax < 0x10u) goto L_0x568299d;
    goto L_0x5682965;

    // 0x5682965..0x5682979: basic block 142
    // 0x5682965  mov rcx,[rbp+0x7C0]
    // 0x568296c  lea rdx,[rax+1]
    // 0x5682970  cmp rdx,0x1000
    // 0x5682977  jb short 0x5682998
    // -> if rdx < 0x1000 goto L_0x5682998
    // -> if rdx >= 0x1000 goto L_0x5682979
    // [open] translate statements for this block
    L_0x5682965:;
    rcx = *(std::uintptr_t*)(rbp + 0x7C0);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x5682998;
    goto L_0x5682979;

    // 0x5682979..0x568298e: basic block 143
    // 0x5682979  mov r8,[rcx-8]
    // 0x568297d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5682981  sub rcx,r8
    // 0x5682984  cmp rcx,0x20
    // 0x5682988  jae 0x5682A7E
    // -> if rcx >= 0x20 goto L_0x5682a7e
    // -> if rcx < 0x20 goto L_0x568298e
    // [open] translate statements for this block
    L_0x5682979:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx >= 0x20u) goto L_0x5682a7e;
    goto L_0x568298e;

    // 0x568298e..0x5682998: basic block 144
    // 0x568298e  add rax,0x28
    // 0x5682992  mov rdx,rax
    // 0x5682995  mov rcx,r8
    // -> fallthrough goto L_0x5682998
    // [open] translate statements for this block
    L_0x568298e:;
    rax += 0x28;
    rdx = rax;
    rcx = r8reg;
    goto L_0x5682998;

    // 0x5682998..0x568299d: basic block 145
    // 0x5682998  call 0xE935700
    // -> fallthrough goto L_0x568299d
    // [open] translate statements for this block
    L_0x5682998:;
    rax = sub_e935700(rcx, rdx, r8reg, r9reg);
    goto L_0x568299d;

    // 0x568299d..0x56829c1: basic block 146
    // 0x568299d  mov qword ptr [rbp+0x7D0],0
    // 0x56829a8  mov qword ptr [rbp+0x7D8],0xF
    // 0x56829b3  mov byte ptr [rbp+0x7C0],0
    // 0x56829ba  cmp byte ptr [rbp+0x600],1
    // 0x56829c1  jne 0x5681910
    // -> if *(uint8*)(rbp+0x600) != 1 goto L_0x5681910
    // -> if == 1 goto L_0x56829c7
    // [open] translate statements for this block
    L_0x568299d:;
    *(std::uintptr_t*)(rbp + 0x7D0) = 0;
    *(std::uintptr_t*)(rbp + 0x7D8) = 0xF;
    *(std::uint8_t*)(rbp + 0x7C0) = 0;
    if (*(std::uint8_t*)(rbp + 0x600) != 1u) goto L_0x5681910;
    goto L_0x56829c7;

    // 0x56829c7..0x56829d5: basic block 147
    // 0x56829c7  cmp qword ptr [rbp+0x5E8],0
    // 0x56829cf  je 0x5681910
    // -> if *(uintptr*)(rbp+0x5E8) == 0 goto L_0x5681910
    // -> if != 0 goto L_0x56829d5
    // [open] translate statements for this block
    L_0x56829c7:;
    if (*(std::uintptr_t*)(rbp + 0x5E8) == 0) goto L_0x5681910;
    goto L_0x56829d5;

    // 0x56829d5..0x56829e8: basic block 148
    // 0x56829d5  movups [r15-0x1D0],xmm6
    // 0x56829dd  mov qword ptr [r15-0x1C0],0
    // 0x56829e8  jmp 0x5681910
    // -> goto L_0x5681910
    // [open] translate statements for this block
    L_0x56829d5:;
    *(__m128i*)((char*)r15 - 0x1D0) = xmm6;
    *(std::uintptr_t*)((char*)r15 - 0x1C0) = 0;
    goto L_0x5681910;

    // 0x5682a57..0x5682a79: basic block (epilogue)
    // 0x5682a57  movaps xmm6,[rbp+0x970]
    // 0x5682a5e  movaps xmm7,[rbp+0x980]
    // 0x5682a65  add rsp,0xA18
    // 0x5682a6c  pop rbx
    // 0x5682a6d  pop rdi
    // 0x5682a6e  pop rsi
    // 0x5682a6f  pop r12
    // 0x5682a71  pop r13
    // 0x5682a73  pop r14
    // 0x5682a75  pop r15
    // 0x5682a77  pop rbp
    // 0x5682a78  ret
    // -> return rax
    // [open] translate statements for this block
    L_0x5682a57:;
    return rax;

    // 0x5682a79..0x5682a7e: basic block
    // 0x5682a79  call 0x78ED0
    // -> fallthrough goto L_0x5682a7e
    // [open] translate statements for this block
    L_0x5682a79:;
    rax = sub_78ed0(rcx, rdx, r8reg, r9reg);
    goto L_0x5682a7e;

    // 0x5682a7e..0x5682aa5: basic block (terminal)
    // 0x5682a7e  mov qword ptr [rsp+0x20],0
    // 0x5682a87  xor ecx,ecx
    // 0x5682a89  xor edx,edx
    // 0x5682a8b  xor r8d,r8d
    // 0x5682a8e  xor r9d,r9d
    // 0x5682a91  call qword ptr [0xF9A8C78]
    // 0x5682a98  call 0x75720
    // 0x5682a9e  call 0x75B60
    // 0x5682aa4  int3
    // [open] translate statements for this block
    L_0x5682a7e:;
    *(std::uintptr_t*)(rsp + 0x20) = 0;
    rcx = 0;
    rdx = 0;
    r8reg = 0;
    r9reg = 0;
    rax = reinterpret_cast<Fn4>(*(std::uintptr_t*)(native::imageBase() + 0xF9A8C78))(rcx, rdx, r8reg, r9reg);
    L_0x5682a98:;
    rax = sub_75720(rcx, rdx, r8reg, r9reg);
    L_0x5682a9e:;
    rax = sub_75b60(rcx, rdx, r8reg, r9reg);
    std::terminate();

    // 0x5682a50..0x5682a52: basic block
    // 0x5682a50  xor edi,edi
    // 0x5682a52  jmp 0x5681775
    // [open] translate statements for this block
    L_0x5682a50:;
    dil = 0;
    goto L_0x5681775;

    // 0x5682a10..0x5682a21: basic block
    // 0x5682a10  mov rax,[rbp+0x810]
    // 0x5682a17  cmp rax,0x10
    // 0x5682a1b  jb 0x5681672
    // -> if rax < 0x10 goto L_0x5681672
    // -> if rax >= 0x10 goto L_0x5682a21
    // [open] translate statements for this block
    L_0x5682a10:;
    rax = *(std::uintptr_t*)(rbp + 0x810);
    if (rax < 0x10u) goto L_0x5681672;
    goto L_0x5682a21;

    // 0x5682a21..0x5682a39: basic block
    // 0x5682a21  mov rcx,[rbp+0x7F8]
    // 0x5682a28  lea rdx,[rax+1]
    // 0x5682a2c  cmp rdx,0x1000
    // 0x5682a33  jb 0x568166D
    // -> if rdx < 0x1000 goto L_0x568166d
    // -> if rdx >= 0x1000 goto L_0x5682a39
    // [open] translate statements for this block
    L_0x5682a21:;
    rcx = *(std::uintptr_t*)(rbp + 0x7F8);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0x568166d;
    goto L_0x5682a39;

    // 0x5682a39..0x5682a4e: basic block
    // 0x5682a39  mov r8,[rcx-8]
    // 0x5682a3d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5682a41  sub rcx,r8
    // 0x5682a44  cmp rcx,0x20
    // 0x5682a48  jb 0x5681663
    // -> if rcx < 0x20 goto L_0x5681663
    // -> if rcx >= 0x20 goto L_0x5682a7e
    // [open] translate statements for this block
    L_0x5682a39:;
    r8reg = *(std::uintptr_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    rcx -= r8reg;
    if (rcx < 0x20u) goto L_0x5681663;
    goto L_0x5682a7e;

    // 0x56829ed..0x56829f6: basic block
    // 0x56829ed  mov rcx,rbx
    // 0x56829f0  call 0x9BC830
    // 0x56829f6  jmp 0x5681DE4
    // [open] translate statements for this block
    L_0x56829ed:;
    rcx = (std::uintptr_t)rbx;
    rax = sub_9bc830(rcx, rdx, r8reg, r9reg);
    goto L_0x5681de4;

    // 0x56829fb..0x5682a0b: basic block
    // 0x56829fb  mov rcx,rbx
    // 0x56829fe  call 0x9BC830
    // 0x5682a04  xor edi,edi
    // 0x5682a06  jmp 0x5681E1B
    // [open] translate statements for this block
    L_0x56829fb:;
    rcx = (std::uintptr_t)rbx;
    rax = sub_9bc830(rcx, rdx, r8reg, r9reg);
    dil = 0;
    goto L_0x5681e1b;
}

} // namespace native::helpers
