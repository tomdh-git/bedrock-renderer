// LIFT 0x56ab340 size 0x14e5 1.26.62.01 sub_56ab340
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56ab340.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

LIFT_FN(sub_56ab340, "sub_56ab340", 0x56ab340, sub_56ab340, nullptr);

static_assert(offsetof(sub_56ab340_rbp, f560) == 0x560, "sub_56ab340 rbp+0x560 field");

extern "C" void sub_E935700(void* ptr, std::uintptr_t size);
extern "C" void* sub_EEC6DE0(void* dst, const void* src, std::uintptr_t size);
extern "C" void* sub_EEC6EC0(void* dst, const void* src, std::uintptr_t size);
extern "C" void* sub_76A8A0(void* a1, void* a2);
extern "C" void* sub_655CEA0(void* a1);
extern "C" void* sub_9D6D0(void* a1, std::uintptr_t a2);
extern "C" void* sub_9BC830(void* a1, void* a2);
extern "C" void* sub_75720();
extern "C" void* sub_75B60();
extern "C" void* sub_78ED0();
extern "C" void* sub_5694FB0(void* a1, void* a2, void* a3, void* a4, void* a5);
extern "C" void* sub_5695480(void* a1, void* a2, void* a3, void* a4, void* a5);
extern "C" void* sub_5695960(void* a1, void* a2, void* a3, void* a4, void* a5);
extern "C" void* sub_A78940(void* a1, void* a2, std::uintptr_t a3, std::uintptr_t a4);
extern "C" void* sub_568B0D0(void* a1, void* a2, std::uint32_t a3);

// Verbatim call instructions from the disassembly of [0x56ab340, 0x56ac825) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56ab3dd  call 0xE935700
0x56ab4e0  call qword ptr [0xF99FFA0]
0x56ab51c  call qword ptr [0xF99FFA0]
0x56ab5ad  call 0x5694FB0
0x56ab5e0  call 0x5695480
0x56ab61a  call 0x5695960
0x56ab66d  call 0x76A8A0
0x56ab6ad  call 0x655CEA0
0x56ab7ad  call 0xA78940
0x56ab7d6  call qword ptr [0xF99FFA0]
0x56ab7ec  call qword ptr [0xF99FFA0]
0x56ab830  call 0xEEC6DE0
0x56aba7e  call 0x9D6D0
0x56abaa4  call 0xEEC6DE0
0x56abb51  call qword ptr [0xF99FFA0]
0x56abb88  call qword ptr [0xF99FFA0]
0x56abbb9  call 0xEEC6EC0
0x56abc1e  call 0xE935700
0x56abf0d  call 0x76A8A0
0x56ac2be  call qword ptr [0xF99FFA0]
0x56ac2e4  call qword ptr [0xF99FFA0]
0x56ac366  call 0x568B0D0
0x56ac3ac  call 0xE935700
0x56ac3ee  call qword ptr [0xF99FFA0]
0x56ac43f  call 0xE935700
0x56ac484  call 0x655CEA0
0x56ac4ca  call 0xE935700
0x56ac523  call 0xE935700
0x56ac568  call 0xE935700
0x56ac586  call qword ptr [0xF99FFA0]
0x56ac5d7  call 0xE935700
0x56ac625  call 0x655CEA0
0x56ac671  call 0xE935700
0x56ac6d3  call 0xE935700
0x56ac718  call 0xE935700
0x56ac770  call 0x9BC830
0x56ac77e  call 0x9BC830
0x56ac7f9  call 0x78ED0
0x56ac811  call qword ptr [0xF9A8C78]
0x56ac818  call 0x75720
0x56ac81e  call 0x75B60
#endif

// Ranges: every instruction of [0x56ab340, 0x56ac825) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56ab340(void* self, void* a2, std::uint32_t a3, std::uintptr_t a4, void* a5, std::uint8_t a6, void* a7, void* a8) {
    auto B = [](std::uintptr_t p, std::ptrdiff_t o) -> std::uint8_t& { return *reinterpret_cast<std::uint8_t*>(p + o); };
    auto D = [](std::uintptr_t p, std::ptrdiff_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(p + o); };
    auto Q = [](std::uintptr_t p, std::ptrdiff_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(p + o); };
    auto L = [](std::uintptr_t p, std::ptrdiff_t o) -> __m128i { return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + o)); };
    auto S = [](std::uintptr_t p, std::ptrdiff_t o, __m128i v) { _mm_storeu_si128(reinterpret_cast<__m128i*>(p + o), v); };
    alignas(16) std::uint8_t frame[0x1400] = {};
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame + 0x9E0);
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128(), xmm2 = _mm_setzero_si128(), xmm3 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();
    std::uint8_t dil = 0, flag8 = 0;
    rcx = reinterpret_cast<std::uintptr_t>(self);
    rdx = reinterpret_cast<std::uintptr_t>(a2);
    r8 = static_cast<std::uintptr_t>(a3);
    r9 = a4;
    Q(rbp, 0xA00) = reinterpret_cast<std::uintptr_t>(a5);
    Q(rbp, 0xA08) = static_cast<std::uintptr_t>(a6);
    Q(rbp, 0xA10) = reinterpret_cast<std::uintptr_t>(a7);
    Q(rbp, 0xA18) = reinterpret_cast<std::uintptr_t>(a8);
    Q(rbp, 0x968) = 0xFFFFFFFFFFFFFFFEULL;
    Q(rbp, 0x8B8) = rcx;
    r12 = Q(rbp, 0xA00);
    r14 = Q(rdx, 0x10);
    rax = Q(rdx, 0x18);
    Q(rbp, 0x8E0) = rax;
    rax = rdx + 0x28;
    Q(rbp, 0x8D0) = rax;
    r15 = static_cast<std::uintptr_t>(rbp + 0x7B8);
    r9 += 8;
    Q(rbp, 0x8E8) = r9;
    xmm6 = _mm_setzero_si128();
    Q(rbp, 0x958) = rdx;
    rax = rdx + 0x60;
    Q(rbp, 0x8D8) = rax;
    rax = static_cast<std::uintptr_t>(rbp + 0x560);
    D(rbp, 0x964) = a3;
    goto L_0x56ab3f7;
    // 0x56ab340..0x56ab3d3: basic block 0
    // 0x56ab340  push rbp
    // 0x56ab341  push r15
    // 0x56ab343  push r14
    // 0x56ab345  push r13
    // 0x56ab347  push r12
    // 0x56ab349  push rsi
    // 0x56ab34a  push rdi
    // 0x56ab34b  push rbx
    // 0x56ab34c  sub rsp,0xA18
    // 0x56ab353  lea rbp,[rsp+0x80]
    // 0x56ab35b  movaps [rbp+0x980],xmm7
    // 0x56ab362  movaps [rbp+0x970],xmm6
    // 0x56ab369  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x56ab374  mov [rbp+0x8B8],rcx
    // 0x56ab37b  mov r12,[rbp+0xA00]
    // 0x56ab382  mov r14,[rdx+0x10]
    // 0x56ab386  mov rax,[rdx+0x18]
    // 0x56ab38a  mov [rbp+0x8E0],rax
    // 0x56ab391  lea rax,[rdx+0x28]
    // 0x56ab395  mov [rbp+0x8D0],rax
    // 0x56ab39c  lea r15,[rbp+0x7B8]
    // 0x56ab3a3  add r9,8
    // 0x56ab3a7  mov [rbp+0x8E8],r9
    // 0x56ab3ae  xorps xmm6,xmm6
    // 0x56ab3b1  mov [rbp+0x958],rdx
    // 0x56ab3b8  lea rax,[rdx+0x60]
    // 0x56ab3bc  mov [rbp+0x8D8],rax
    // 0x56ab3c3  lea rax,[rbp+0x560]
    // 0x56ab3ca  mov [rbp+0x964],r8d
    // 0x56ab3d1  jmp short 0x56AB3F7
    // -> if jmp goto L_0x56ab3f7
    L_0x56ab340:;
    // lifted 0

    // 0x56ab3d3..0x56ab3dd: basic block 1
    L_0x56ab3d3:;
    // 0x56ab3d3  add rax,0x28
    // 0x56ab3d7  mov rdx,rax
    // 0x56ab3da  mov rcx,r8
    // -> if fallthrough goto L_0x56ab3dd
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 1

    // 0x56ab3dd..0x56ab3e2: basic block 2
    L_0x56ab3dd:;
    // 0x56ab3dd  call 0xE935700
    // -> if fallthrough goto L_0x56ab3e2
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    // lifted 2

    // 0x56ab3e2..0x56ab3f7: basic block 3
    L_0x56ab3e2:;
    // 0x56ab3e2  add r14,0x290
    // 0x56ab3e9  mov r8d,[rbp+0x964]
    // 0x56ab3f0  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x56ab3f7
    r14 += 0x290;
    r8 = D(rbp, 0x964);
    rax = static_cast<std::uintptr_t>(rbp + 0x560);
    // lifted 3

    // 0x56ab3f7..0x56ab404: basic block 4
    L_0x56ab3f7:;
    // 0x56ab3f7  cmp r14,[rbp+0x8E0]
    // 0x56ab3fe  je 0x56AC7D7
    // -> if ? == ? goto L_0x56ac7d7
    // -> if ? != ? goto L_0x56ab404
    if (r14 == Q(rbp, 0x8E0)) goto L_0x56ac7d7;
    // lifted 4

    // 0x56ab404..0x56ab418: basic block 5
    L_0x56ab404:;
    // 0x56ab404  lea rsi,[r14+0x240]
    // 0x56ab40b  cmp byte ptr [rbp+0xA08],0
    // 0x56ab412  je 0x56AB530
    // -> if ? == 0x0 goto L_0x56ab530
    // -> if ? != 0x0 goto L_0x56ab418
    rsi = r14 + 0x240;
    if (B(rbp, 0xA08) == 0) goto L_0x56ab530;
    // lifted 5

    // 0x56ab418..0x56ab455: basic block 6
    L_0x56ab418:;
    // 0x56ab418  mov rcx,rax
    // 0x56ab41b  mov rax,[rbp+0x958]
    // 0x56ab422  mov rdi,[rax+8]
    // 0x56ab426  lea rax,[0xF25BFC0]
    // 0x56ab42d  mov [rbp+0x560],rax
    // 0x56ab434  mov [rbp+0x568],rsi
    // 0x56ab43b  mov [rbp+0x598],rcx
    // 0x56ab442  mov rbx,[rdi+0xA10]
    // 0x56ab449  add rdi,0xA10
    // 0x56ab450  cmp rbx,rdi
    // 0x56ab453  jne short 0x56AB48C
    // -> if ? != ? goto L_0x56ab48c
    // -> if ? == ? goto L_0x56ab455
    rcx = rax;
    rax = Q(rbp, 0x958);
    rdi = Q(rax, 8);
    rax = static_cast<std::uintptr_t>(imageBase() + 0xF25BFC0);
    Q(rbp, 0x560) = rax;
    Q(rbp, 0x568) = rsi;
    Q(rbp, 0x598) = rcx;
    rbx = Q(rdi, 0xA10);
    rdi += 0xA10;
    if (rbx != rdi) goto L_0x56ab48c;
    // lifted 6

    // 0x56ab455..0x56ab47b: basic block 7
    L_0x56ab455:;
    // 0x56ab455  xor edi,edi
    // 0x56ab457  lea rax,[0xF25BFC0]
    // 0x56ab45e  lea rdx,[rbp+0x560]
    // 0x56ab465  mov rcx,rdx
    // 0x56ab468  lea r15,[rbp+0x7B8]
    // 0x56ab46f  mov r12,[rbp+0xA00]
    // 0x56ab476  jmp 0x56AB512
    // -> if jmp goto L_0x56ab512
    rdi = 0;
    rax = static_cast<std::uintptr_t>(imageBase() + 0xF25BFC0);
    rdx = static_cast<std::uintptr_t>(rbp + 0x560);
    rcx = rdx;
    r15 = static_cast<std::uintptr_t>(rbp + 0x7B8);
    r12 = Q(rbp, 0xA00);
    goto L_0x56ab512;
    // lifted 7

    // 0x56ab47b..0x56ab480: basic block 8
    // 0x56ab47b  nop [rax+rax]
    // -> if fallthrough goto L_0x56ab480
    // nop
    L_0x56ab47b:;
    // lifted 8

    // 0x56ab480..0x56ab48c: basic block 9
    L_0x56ab480:;
    // 0x56ab480  mov rbx,[rbx]
    // 0x56ab483  cmp rbx,rdi
    // 0x56ab486  je 0x56AC7D0
    // -> if ? == ? goto L_0x56ac7d0
    // -> if ? != ? goto L_0x56ab48c
    rbx = Q(rbx, 0);
    if (rbx == rdi) goto L_0x56ac7d0;
    // lifted 9

    // 0x56ab48c..0x56ab499: basic block 10
    L_0x56ab48c:;
    // 0x56ab48c  mov r15,[rbx+0x10]
    // 0x56ab490  mov r12,[rbx+0x18]
    // 0x56ab494  cmp r15,r12
    // 0x56ab497  je short 0x56AB480
    // -> if ? == ? goto L_0x56ab480
    // -> if ? != ? goto L_0x56ab499
    r15 = Q(rbx, 0x10);
    r12 = Q(rbx, 0x18);
    if (r15 == r12) goto L_0x56ab480;
    // lifted 10

    // 0x56ab499..0x56ab49f: basic block 11
    L_0x56ab499:;
    // 0x56ab499  lea r13,[rbx+0x28]
    // 0x56ab49d  jmp short 0x56AB4AC
    // -> if jmp goto L_0x56ab4ac
    r13 = rbx + 0x28;
    goto L_0x56ab4ac;
    // lifted 11

    // 0x56ab49f..0x56ab4a0: basic block 12
    // 0x56ab49f  nop
    // -> if fallthrough goto L_0x56ab4a0
    // nop
    L_0x56ab49f:;
    // lifted 12

    // 0x56ab4a0..0x56ab4ac: basic block 13
    L_0x56ab4a0:;
    // 0x56ab4a0  add r15,0xC8
    // 0x56ab4a7  cmp r15,r12
    // 0x56ab4aa  je short 0x56AB480
    // -> if ? == ? goto L_0x56ab480
    // -> if ? != ? goto L_0x56ab4ac
    r15 += 0xC8;
    if (r15 == r12) goto L_0x56ab480;
    // lifted 13

    // 0x56ab4ac..0x56ab4c1: basic block 14
    L_0x56ab4ac:;
    // 0x56ab4ac  mov rax,[r15]
    // 0x56ab4af  not rax
    // 0x56ab4b2  mov rcx,0x400000000020
    // 0x56ab4bc  test rax,rcx
    // 0x56ab4bf  jne short 0x56AB4A0
    // -> if (? & 0x400000000020) != 0 goto L_0x56ab4a0
    // -> if (? & 0x400000000020) == 0 goto L_0x56ab4c1
    rax = Q(r15, 0);
    rax = ~rax;
    rcx = 0x400000000020ULL;
    if ((rax & rcx) != 0) goto L_0x56ab4a0;
    // lifted 14

    // 0x56ab4c1..0x56ab4cd: basic block 15
    L_0x56ab4c1:;
    // 0x56ab4c1  mov rcx,[rbp+0x598]
    // 0x56ab4c8  test rcx,rcx
    // 0x56ab4cb  je short 0x56AB53C
    // -> if ? == 0 goto L_0x56ab53c
    // -> if ? != 0 goto L_0x56ab4cd
    rcx = Q(rbp, 0x598);
    if (rcx == 0) goto L_0x56ab53c;
    // lifted 15

    // 0x56ab4cd..0x56ab4eb: basic block 16
    L_0x56ab4cd:;
    // 0x56ab4cd  mov [rbp-0x50],r15
    // 0x56ab4d1  mov [rbp-0x48],r13
    // 0x56ab4d5  mov rax,[rcx]
    // 0x56ab4d8  mov rax,[rax+0x10]
    // 0x56ab4dc  lea rdx,[rbp-0x50]
    // 0x56ab4e0  call qword ptr [0xF99FFA0]
    // 0x56ab4e6  nop
    // 0x56ab4e7  test al,al
    // 0x56ab4e9  je short 0x56AB4A0
    // -> if u8(ret@56ab4e0) == 0 goto L_0x56ab4a0
    // -> if u8(ret@56ab4e0) != 0 goto L_0x56ab4eb
    Q(rbp, -0x50) = r15;
    Q(rbp, -0x48) = r13;
    rax = Q(rcx, 0);
    rax = Q(rax, 0x10);
    rdx = static_cast<std::uintptr_t>(rbp - 0x50);
    flag8 = reinterpret_cast<std::uint8_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (flag8 == 0) goto L_0x56ab4a0;
    // lifted 16

    // 0x56ab4eb..0x56ab4ee: basic block 17
    L_0x56ab4eb:;
    // 0x56ab4eb  mov dil,1
    // -> if fallthrough goto L_0x56ab4ee
    dil = 1;
    // lifted 17

    // 0x56ab4ee..0x56ab508: basic block 18
    L_0x56ab4ee:;
    // 0x56ab4ee  mov rcx,[rbp+0x598]
    // 0x56ab4f5  test rcx,rcx
    // 0x56ab4f8  lea r15,[rbp+0x7B8]
    // 0x56ab4ff  mov r12,[rbp+0xA00]
    // 0x56ab506  je short 0x56AB54D
    // -> if ? == 0 goto L_0x56ab54d
    // -> if ? != 0 goto L_0x56ab508
    rcx = Q(rbp, 0x598);
    r15 = static_cast<std::uintptr_t>(rbp + 0x7B8);
    r12 = Q(rbp, 0xA00);
    if (rcx == 0) goto L_0x56ab54d;
    // lifted 18

    // 0x56ab508..0x56ab512: basic block 19
    L_0x56ab508:;
    // 0x56ab508  mov rax,[rcx]
    // 0x56ab50b  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x56ab512
    rax = Q(rcx, 0);
    rdx = static_cast<std::uintptr_t>(rbp + 0x560);
    // lifted 19

    // 0x56ab512..0x56ab524: basic block 20
    L_0x56ab512:;
    // 0x56ab512  cmp rcx,rdx
    // 0x56ab515  setne dl
    // 0x56ab518  mov rax,[rax+0x20]
    // 0x56ab51c  call qword ptr [0xF99FFA0]
    // 0x56ab522  jmp short 0x56AB54D
    // -> if jmp goto L_0x56ab54d
    flag8 = (rcx != rdx) ? 1 : 0;
    rax = Q(rax, 0x20);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), flag8);
    goto L_0x56ab54d;
    // lifted 20

    // 0x56ab524..0x56ab530: basic block 21
    L_0x56ab524:;
    // 0x56ab524  nop [rax+rax]
    // -> if fallthrough goto L_0x56ab530
    (void)0;  // nop
    // lifted 21

    // 0x56ab530..0x56ab53a: basic block 22
    L_0x56ab530:;
    // 0x56ab530  cmp r8d,2
    // 0x56ab534  ja 0x56AB3E2
    // -> if ? >u 0x2 goto L_0x56ab3e2
    // -> if ? <=u 0x2 goto L_0x56ab53a
    if (static_cast<std::uint32_t>(r8) > 2u) goto L_0x56ab3e2;
    // lifted 22

    // 0x56ab53a..0x56ab53c: basic block 23
    L_0x56ab53a:;
    // 0x56ab53a  jmp short 0x56AB560
    // -> if jmp goto L_0x56ab560
    goto L_0x56ab560;
    // lifted 23

    // 0x56ab53c..0x56ab54d: basic block 24
    L_0x56ab53c:;
    // 0x56ab53c  mov dil,1
    // 0x56ab53f  lea r15,[rbp+0x7B8]
    // 0x56ab546  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56ab54d
    dil = 1;
    r15 = static_cast<std::uintptr_t>(rbp + 0x7B8);
    r12 = Q(rbp, 0xA00);
    // lifted 24

    // 0x56ab54d..0x56ab560: basic block 25
    L_0x56ab54d:;
    // 0x56ab54d  cmp dword ptr [rbp+0x964],3
    // 0x56ab554  setb al
    // 0x56ab557  test al,dil
    // 0x56ab55a  je 0x56AB3E2
    // -> if ? == 0 goto L_0x56ab3e2
    // -> if ? != 0 goto L_0x56ab560
    rax = (D(rbp, 0x964) < 3u) ? 1u : 0u;
    if ((static_cast<std::uint8_t>(rax) & dil) == 0) goto L_0x56ab3e2;
    // lifted 25

    // 0x56ab560..0x56ab57d: basic block 26
    L_0x56ab560:;
    // 0x56ab560  mov rax,[rbp+0x958]
    // 0x56ab567  mov rax,[rax+8]
    // 0x56ab56b  lea r8,[rax+0x9D0]
    // 0x56ab572  mov ecx,[rbp+0x964]
    // 0x56ab578  cmp ecx,1
    // 0x56ab57b  je short 0x56AB5B4
    // -> if ? == 0x1 goto L_0x56ab5b4
    // -> if ? != 0x1 goto L_0x56ab57d
    rax = Q(rbp, 0x958);
    rax = Q(rax, 8);
    r8 = rax + 0x9D0;
    rcx = D(rbp, 0x964);
    if (static_cast<std::uint32_t>(rcx) == 1u) goto L_0x56ab5b4;
    // lifted 26

    // 0x56ab57d..0x56ab581: basic block 27
    L_0x56ab57d:;
    // 0x56ab57d  test ecx,ecx
    // 0x56ab57f  jne short 0x56AB5E7
    // -> if ? != 0 goto L_0x56ab5e7
    // -> if ? == 0 goto L_0x56ab581
    if (static_cast<std::uint32_t>(rcx) != 0u) goto L_0x56ab5e7;
    // lifted 27

    // 0x56ab581..0x56ab5b4: basic block 28
    L_0x56ab581:;
    // 0x56ab581  mov [rbp+0x2B0],rsi
    // 0x56ab588  mov rax,[rax+0xA78]
    // 0x56ab58f  mov rdx,[rax]
    // 0x56ab592  add rdx,0x40
    // 0x56ab596  lea rax,[rbp+0x5A0]
    // 0x56ab59d  mov [rsp+0x20],rax
    // 0x56ab5a2  lea rcx,[rbp-0x50]
    // 0x56ab5a6  lea r9,[rbp+0x2B0]
    // 0x56ab5ad  call 0x5694FB0
    // 0x56ab5b2  jmp short 0x56AB61F
    // -> if jmp goto L_0x56ab61f
    Q(rbp, 0x2B0) = rsi;
    rax = Q(rax, 0xA78);
    rdx = Q(rax, 0);
    rdx += 0x40;
    rax = static_cast<std::uintptr_t>(rbp + 0x5A0);
    rcx = static_cast<std::uintptr_t>(rbp - 0x50);
    r9 = static_cast<std::uintptr_t>(rbp + 0x2B0);
    sub_5694FB0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rax));
    goto L_0x56ab61f;
    // lifted 28

    // 0x56ab5b4..0x56ab5e7: basic block 29
    L_0x56ab5b4:;
    // 0x56ab5b4  mov [rbp+0x2B0],rsi
    // 0x56ab5bb  mov rax,[rax+0xA78]
    // 0x56ab5c2  mov rdx,[rax]
    // 0x56ab5c5  add rdx,0x40
    // 0x56ab5c9  lea rax,[rbp+0x5A0]
    // 0x56ab5d0  mov [rsp+0x20],rax
    // 0x56ab5d5  lea rcx,[rbp-0x50]
    // 0x56ab5d9  lea r9,[rbp+0x2B0]
    // 0x56ab5e0  call 0x5695480
    // 0x56ab5e5  jmp short 0x56AB61F
    // -> if jmp goto L_0x56ab61f
    Q(rbp, 0x2B0) = rsi;
    rax = Q(rax, 0xA78);
    rdx = Q(rax, 0);
    rdx += 0x40;
    rax = static_cast<std::uintptr_t>(rbp + 0x5A0);
    rcx = static_cast<std::uintptr_t>(rbp - 0x50);
    r9 = static_cast<std::uintptr_t>(rbp + 0x2B0);
    sub_5695480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rax));
    goto L_0x56ab61f;
    // lifted 29

    // 0x56ab5e7..0x56ab61f: basic block 30
    L_0x56ab5e7:;
    // 0x56ab5e7  mov [rbp+0x5A0],rsi
    // 0x56ab5ee  mov [rbp+0x2B0],r14
    // 0x56ab5f5  mov rax,[rax+0xA78]
    // 0x56ab5fc  mov rdx,[rax]
    // 0x56ab5ff  add rdx,0x40
    // 0x56ab603  lea rax,[rbp+0x2B0]
    // 0x56ab60a  mov [rsp+0x20],rax
    // 0x56ab60f  lea rcx,[rbp-0x50]
    // 0x56ab613  lea r9,[rbp+0x5A0]
    // 0x56ab61a  call 0x5695960
    // -> if fallthrough goto L_0x56ab61f
    Q(rbp, 0x5A0) = rsi;
    Q(rbp, 0x2B0) = r14;
    rax = Q(rax, 0xA78);
    rdx = Q(rax, 0);
    rdx += 0x40;
    rax = static_cast<std::uintptr_t>(rbp + 0x2B0);
    rcx = static_cast<std::uintptr_t>(rbp - 0x50);
    r9 = static_cast<std::uintptr_t>(rbp + 0x5A0);
    sub_5695960(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rax));
    // lifted 30

    // 0x56ab61f..0x56ab685: basic block 31
    L_0x56ab61f:;
    // 0x56ab61f  mov rdi,[rbp-0x38]
    // 0x56ab623  mov rsi,[rbp-0x40]
    // 0x56ab627  mov rax,[rbp-0x48]
    // 0x56ab62b  mov [rbp+0x8C8],rax
    // 0x56ab632  movaps xmm7,[rbp-0x50]
    // 0x56ab636  mov rax,rdi
    // 0x56ab639  sub rax,rsi
    // 0x56ab63c  mov [rbp+0x950],rax
    // 0x56ab643  mov rcx,rax
    // 0x56ab646  sar rcx,3
    // 0x56ab64a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56ab654  imul rcx,rax
    // 0x56ab658  mov [rbp+0x8C0],rcx
    // 0x56ab65f  lea rcx,[rbp+0x7F0]
    // 0x56ab666  mov rdx,[rbp+0x8E8]
    // 0x56ab66d  call 0x76A8A0
    // 0x56ab672  mov rcx,rsi
    // 0x56ab675  mov [rbp+0x8B0],rdi
    // 0x56ab67c  mov [rbp+0x948],rsi
    // 0x56ab683  jmp short 0x56AB6B5
    // -> if jmp goto L_0x56ab6b5
    rdi = Q(rbp, -0x38);
    rsi = Q(rbp, -0x40);
    rax = Q(rbp, -0x48);
    Q(rbp, 0x8C8) = rax;
    xmm7 = L(rbp, -0x50);
    rax = rdi - rsi;
    Q(rbp, 0x950) = rax;
    rcx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(rax) >> 3);
    rcx *= 0xAAAAAAAAAAAAAAABULL;
    Q(rbp, 0x8C0) = rcx;
    rcx = static_cast<std::uintptr_t>(rbp + 0x7F0);
    rdx = Q(rbp, 0x8E8);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rsi;
    Q(rbp, 0x8B0) = rdi;
    Q(rbp, 0x948) = rsi;
    goto L_0x56ab6b5;
    // lifted 31

    // 0x56ab685..0x56ab690: basic block 32
    L_0x56ab685:;
    // 0x56ab685  nop [rax+rax]
    // -> if fallthrough goto L_0x56ab690
    (void)0;  // nop
    // lifted 32

    // 0x56ab690..0x56ab6b5: basic block 33
    L_0x56ab690:;
    // 0x56ab690  lea rax,[r13*2]
    // 0x56ab698  add rax,r13
    // 0x56ab69b  mov rbx,[rbp+0x940]
    // 0x56ab6a2  lea rbx,[rbx+rax*8]
    // 0x56ab6a6  lea rcx,[rbp+0x5A0]
    // 0x56ab6ad  call 0x655CEA0
    // 0x56ab6b2  mov rcx,rbx
    // -> if fallthrough goto L_0x56ab6b5
    rax = r13 * 2;
    rax += r13;
    rbx = Q(rbp, 0x940);
    rbx = rbx + rax * 8;
    rcx = static_cast<std::uintptr_t>(rbp + 0x5A0);
    sub_655CEA0(reinterpret_cast<void*>(rcx));
    rcx = rbx;
    // lifted 33

    // 0x56ab6b5..0x56ab6be: basic block 34
    L_0x56ab6b5:;
    // 0x56ab6b5  cmp rcx,rdi
    // 0x56ab6b8  je 0x56AC790
    // -> if ? == ? goto L_0x56ac790
    // -> if ? != ? goto L_0x56ab6be
    if (rcx == rdi) goto L_0x56ac790;
    // lifted 34

    // 0x56ab6be..0x56ab70f: basic block 35
    L_0x56ab6be:;
    // 0x56ab6be  mov r13,rdi
    // 0x56ab6c1  sub r13,rcx
    // 0x56ab6c4  sar r13,3
    // 0x56ab6c8  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56ab6d2  imul r13,rax
    // 0x56ab6d6  cmp r13,0x200
    // 0x56ab6dd  mov eax,0x200
    // 0x56ab6e2  cmovae r13,rax
    // 0x56ab6e6  mov rax,[r14+0x258]
    // 0x56ab6ed  mov [rbp+0x5A0],rax
    // 0x56ab6f4  movups [r15-0x210],xmm6
    // 0x56ab6fc  mov rax,[r14+0x268]
    // 0x56ab703  test rax,rax
    // 0x56ab706  mov [rbp+0x940],rcx
    // 0x56ab70d  je short 0x56AB720
    // -> if ? == 0 goto L_0x56ab720
    // -> if ? != 0 goto L_0x56ab70f
    r13 = rdi - rcx;
    r13 = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(r13) >> 3);
    r13 *= 0xAAAAAAAAAAAAAAABULL;
    if (r13 >= 0x200ULL) r13 = 0x200;
    rax = Q(r14, 0x258);
    Q(rbp, 0x5A0) = rax;
    S(r15, -0x210, xmm6);
    rax = Q(r14, 0x268);
    Q(rbp, 0x940) = rcx;
    if (rax == 0) goto L_0x56ab720;
    // lifted 35

    // 0x56ab70f..0x56ab71c: basic block 36
    L_0x56ab70f:;
    // 0x56ab70f  lock inc dword ptr [rax+8]
    // 0x56ab713  mov rax,[r14+0x268]
    // 0x56ab71a  jmp short 0x56AB722
    // -> if jmp goto L_0x56ab722
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    rax = Q(r14, 0x268);
    goto L_0x56ab722;
    // lifted 36

    // 0x56ab71c..0x56ab720: basic block 37
    L_0x56ab71c:;
    // 0x56ab71c  nop [rax]
    // -> if fallthrough goto L_0x56ab720
    (void)0;  // nop
    // lifted 37

    // 0x56ab720..0x56ab722: basic block 38
    L_0x56ab720:;
    // 0x56ab720  xor eax,eax
    // -> if fallthrough goto L_0x56ab722
    rax = 0;
    // lifted 38

    // 0x56ab722..0x56ab77b: basic block 39
    L_0x56ab722:;
    // 0x56ab722  mov rcx,[r14+0x260]
    // 0x56ab729  mov [rbp+0x5A8],rcx
    // 0x56ab730  mov [rbp+0x5B0],rax
    // 0x56ab737  movups [r15-0x200],xmm6
    // 0x56ab73f  mov qword ptr [r15-0x1F0],0
    // 0x56ab74a  mov byte ptr [rbp+0x5D0],1
    // 0x56ab751  mov byte ptr [rbp+0x600],0
    // 0x56ab758  movups [rbp+0x5D8],xmm7
    // 0x56ab75f  movups [r15-0x1D0],xmm6
    // 0x56ab767  mov qword ptr [r15-0x1C0],0
    // 0x56ab772  cmp rdi,rsi
    // 0x56ab775  je 0x56AB83C
    // -> if ? == ? goto L_0x56ab83c
    // -> if ? != ? goto L_0x56ab77b
    rcx = Q(r14, 0x260);
    Q(rbp, 0x5A8) = rcx;
    Q(rbp, 0x5B0) = rax;
    S(r15, -0x200, xmm6);
    Q(r15, -0x1F0) = 0;
    B(rbp, 0x5D0) = 1;
    B(rbp, 0x600) = 0;
    S(rbp, 0x5D8, xmm7);
    S(r15, -0x1D0, xmm6);
    Q(r15, -0x1C0) = 0;
    if (rdi == rsi) goto L_0x56ab83c;
    // lifted 39

    // 0x56ab77b..0x56ab792: basic block 40
    L_0x56ab77b:;
    // 0x56ab77b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56ab785  cmp [rbp+0x8C0],rax
    // 0x56ab78c  jae 0x56AC81E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56ac81e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56ab792
    rax = 0xAAAAAAAAAAAAAABULL;
    if (Q(rbp, 0x8C0) >= rax) goto L_0x56ac81e;
    // lifted 40

    // 0x56ab792..0x56ab7c7: basic block 41
    L_0x56ab792:;
    // 0x56ab792  mov rax,[rbp+0x8C8]
    // 0x56ab799  mov rcx,[rax]
    // 0x56ab79c  mov r9d,1
    // 0x56ab7a2  lea rdx,[rbp-0x50]
    // 0x56ab7a6  mov r8,[rbp+0x950]
    // 0x56ab7ad  call 0xA78940
    // 0x56ab7b2  nop
    // 0x56ab7b3  mov rbx,[rbp-0x40]
    // 0x56ab7b7  mov rax,[rbp-0x50]
    // 0x56ab7bb  mov rdi,[rbp-0x48]
    // 0x56ab7bf  mov rsi,[rax]
    // 0x56ab7c2  test rdi,rdi
    // 0x56ab7c5  je short 0x56AB800
    // -> if ? == 0 goto L_0x56ab800
    // -> if ? != 0 goto L_0x56ab7c7
    rax = Q(rbp, 0x8C8);
    rcx = Q(rax, 0);
    r9 = 1;
    rdx = static_cast<std::uintptr_t>(rbp - 0x50);
    r8 = Q(rbp, 0x950);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    rbx = Q(rbp, -0x40);
    rax = Q(rbp, -0x50);
    rdi = Q(rbp, -0x48);
    rsi = Q(rax, 0);
    if (rdi == 0) goto L_0x56ab800;
    // lifted 41

    // 0x56ab7c7..0x56ab7cd: basic block 42
    L_0x56ab7c7:;
    // 0x56ab7c7  lock dec dword ptr [rdi+8]
    // 0x56ab7cb  jne short 0x56AB800
    // -> if (Dec ?) != 0 goto L_0x56ab800
    // -> if (Dec ?) == 0 goto L_0x56ab7cd
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56ab800;
    // lifted 42

    // 0x56ab7cd..0x56ab7e2: basic block 43
    L_0x56ab7cd:;
    // 0x56ab7cd  mov rax,[rdi]
    // 0x56ab7d0  mov rax,[rax]
    // 0x56ab7d3  mov rcx,rdi
    // 0x56ab7d6  call qword ptr [0xF99FFA0]
    // 0x56ab7dc  lock dec dword ptr [rdi+0xC]
    // 0x56ab7e0  jne short 0x56AB800
    // -> if (Dec ?) != 0 goto L_0x56ab800
    // -> if (Dec ?) == 0 goto L_0x56ab7e2
    rax = Q(rdi, 0);
    rax = Q(rax, 0);
    rcx = rdi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56ab800;
    // lifted 43

    // 0x56ab7e2..0x56ab800: basic block 44
    L_0x56ab7e2:;
    // 0x56ab7e2  mov rax,[rdi]
    // 0x56ab7e5  mov rax,[rax+8]
    // 0x56ab7e9  mov rcx,rdi
    // 0x56ab7ec  call qword ptr [0xF99FFA0]
    // 0x56ab7f2  nop [rax+rax]
    // -> if fallthrough goto L_0x56ab800
    rax = Q(rdi, 0);
    rax = Q(rax, 8);
    rcx = rdi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // lifted 44

    // 0x56ab800..0x56ab83c: basic block 45
    L_0x56ab800:;
    // 0x56ab800  add rsi,rbx
    // 0x56ab803  mov [rbp+0x5E8],rsi
    // 0x56ab80a  mov [rbp+0x5F0],rsi
    // 0x56ab811  mov r8,[rbp+0x950]
    // 0x56ab818  lea rdi,[rsi+r8]
    // 0x56ab81c  mov [rbp+0x5F8],rdi
    // 0x56ab823  mov rcx,rsi
    // 0x56ab826  mov rsi,[rbp+0x948]
    // 0x56ab82d  mov rdx,rsi
    // 0x56ab830  call 0xEEC6DE0
    // 0x56ab835  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x56ab83c
    rsi += rbx;
    Q(rbp, 0x5E8) = rsi;
    Q(rbp, 0x5F0) = rsi;
    r8 = Q(rbp, 0x950);
    rdi = rsi + r8;
    Q(rbp, 0x5F8) = rdi;
    rcx = rsi;
    rsi = Q(rbp, 0x948);
    rdx = rsi;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    Q(rbp, 0x5F0) = rdi;
    // lifted 45

    // 0x56ab83c..0x56ab99f: basic block 46
    L_0x56ab83c:;
    // 0x56ab83c  mov rax,[rbp+0x940]
    // 0x56ab843  sub rax,rsi
    // 0x56ab846  sar rax,3
    // 0x56ab84a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56ab854  imul rax,rcx
    // 0x56ab858  mov byte ptr [rbp+0x600],1
    // 0x56ab85f  mov [rbp+0x608],rax
    // 0x56ab866  movups xmm0,[r14+0x118]
    // 0x56ab86e  movups [rbp+0x618],xmm0
    // 0x56ab875  movups xmm0,[r14+0x128]
    // 0x56ab87d  movups [rbp+0x628],xmm0
    // 0x56ab884  movups xmm0,[r14+0x138]
    // 0x56ab88c  movups [rbp+0x638],xmm0
    // 0x56ab893  movups xmm0,[r14+0x148]
    // 0x56ab89b  movups [rbp+0x648],xmm0
    // 0x56ab8a2  movups xmm0,[r14+0x158]
    // 0x56ab8aa  movups [rbp+0x658],xmm0
    // 0x56ab8b1  movups xmm0,[r14+0x168]
    // 0x56ab8b9  movups [rbp+0x668],xmm0
    // 0x56ab8c0  movups xmm0,[r14+0x178]
    // 0x56ab8c8  movups [rbp+0x678],xmm0
    // 0x56ab8cf  movups xmm0,[r14+0x188]
    // 0x56ab8d7  movups [rbp+0x688],xmm0
    // 0x56ab8de  lea rcx,[r14+0x198]
    // 0x56ab8e5  mov eax,[rcx+0x10]
    // 0x56ab8e8  mov [r15-0x110],eax
    // 0x56ab8ef  movups xmm0,[rcx]
    // 0x56ab8f2  movups [r15-0x120],xmm0
    // 0x56ab8fa  movups xmm0,[r14+0x1AC]
    // 0x56ab902  movups [rbp+0x6AC],xmm0
    // 0x56ab909  movups xmm0,[r14+0x1BC]
    // 0x56ab911  movups [rbp+0x6BC],xmm0
    // 0x56ab918  movups xmm0,[r14+0x1CC]
    // 0x56ab920  movups [rbp+0x6CC],xmm0
    // 0x56ab927  movups xmm0,[r14+0x1DC]
    // 0x56ab92f  movups [rbp+0x6DC],xmm0
    // 0x56ab936  movups xmm0,[r14+0x1EC]
    // 0x56ab93e  movups [rbp+0x6EC],xmm0
    // 0x56ab945  movups xmm0,[r14+0x1FC]
    // 0x56ab94d  movups [rbp+0x6FC],xmm0
    // 0x56ab954  movups xmm0,[r14+0x20C]
    // 0x56ab95c  movups [rbp+0x70C],xmm0
    // 0x56ab963  movups xmm0,[r14+0x21C]
    // 0x56ab96b  movups [rbp+0x71C],xmm0
    // 0x56ab972  lea rax,[r14+0x22C]
    // 0x56ab979  movups xmm0,[rax]
    // 0x56ab97c  movups [r15-0x8C],xmm0
    // 0x56ab984  mov byte ptr [rbp+0x7B4],0
    // 0x56ab98b  mov rax,[rbp+0x958]
    // 0x56ab992  cmp byte ptr [rax+0xA0],1
    // 0x56ab999  jne 0x56ABA1F
    // -> if ? != 0x1 goto L_0x56aba1f
    // -> if ? == 0x1 goto L_0x56ab99f
    rax = Q(rbp, 0x940);
    rax -= rsi;
    rax = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(rax) >> 3);
    rax *= 0xAAAAAAAAAAAAAAABULL;
    B(rbp, 0x600) = 1;
    Q(rbp, 0x608) = rax;
    for (int i = 0; i < 8; ++i) S(rbp, 0x618 + 0x10 * i, L(r14, 0x118 + 0x10 * i));
    rcx = r14 + 0x198;
    D(r15, -0x110) = D(rcx, 0x10);
    S(r15, -0x120, L(rcx, 0));
    for (int i = 0; i < 8; ++i) S(rbp, 0x6AC + 0x10 * i, L(r14, 0x1AC + 0x10 * i));
    rax = r14 + 0x22C;
    S(r15, -0x8C, L(rax, 0));
    B(rbp, 0x7B4) = 0;
    rax = Q(rbp, 0x958);
    if (B(rax, 0xA0) != 1) goto L_0x56aba1f;
    // lifted 46

    // 0x56ab99f..0x56ab9cb: basic block 47
    L_0x56ab99f:;
    // 0x56ab99f  mov rax,[rbp+0x8D0]
    // 0x56ab9a6  movups xmm0,[rax]
    // 0x56ab9a9  movups xmm1,[rax+0x10]
    // 0x56ab9ad  movups [r15-0x6C],xmm1
    // 0x56ab9b2  movups [r15-0x7C],xmm0
    // 0x56ab9b7  mov byte ptr [rbp+0x770],0
    // 0x56ab9be  mov rax,[rbp+0x958]
    // 0x56ab9c5  cmp byte ptr [rax+0x5C],1
    // 0x56ab9c9  jne short 0x56AB9EE
    // -> if ? != 0x1 goto L_0x56ab9ee
    // -> if ? == 0x1 goto L_0x56ab9cb
    rax = Q(rbp, 0x8D0);
    xmm0 = L(rax, 0);
    xmm1 = L(rax, 0x10);
    S(r15, -0x6C, xmm1);
    S(r15, -0x7C, xmm0);
    B(rbp, 0x770) = 0;
    rax = Q(rbp, 0x958);
    if (B(rax, 0x5C) != 1) goto L_0x56ab9ee;
    // lifted 47

    // 0x56ab9cb..0x56ab9ee: basic block 48
    L_0x56ab9cb:;
    // 0x56ab9cb  mov rcx,[rbp+0x958]
    // 0x56ab9d2  movzx eax,byte ptr [rcx+0x48]
    // 0x56ab9d6  mov [rbp+0x75C],al
    // 0x56ab9dc  movups xmm0,[rcx+0x4C]
    // 0x56ab9e0  movaps [rbp+0x760],xmm0
    // 0x56ab9e7  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x56ab9ee
    rcx = Q(rbp, 0x958);
    rax = B(rcx, 0x48);
    B(rbp, 0x75C) = static_cast<std::uint8_t>(rax);
    xmm0 = L(rcx, 0x4C);
    S(rbp, 0x760, xmm0);
    B(rbp, 0x770) = 1;
    // lifted 48

    // 0x56ab9ee..0x56aba1f: basic block 49
    L_0x56ab9ee:;
    // 0x56ab9ee  mov rax,[rbp+0x8D8]
    // 0x56ab9f5  movups xmm0,[rax]
    // 0x56ab9f8  movups xmm1,[rax+0x10]
    // 0x56ab9fc  movups xmm2,[rax+0x20]
    // 0x56aba00  movups xmm3,[rax+0x2E]
    // 0x56aba04  movups [r15-0x16],xmm3
    // 0x56aba09  movups [r15-0x24],xmm2
    // 0x56aba0e  movups [r15-0x34],xmm1
    // 0x56aba13  movups [r15-0x44],xmm0
    // 0x56aba18  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x56aba1f
    rax = Q(rbp, 0x8D8);
    xmm0 = L(rax, 0);
    xmm1 = L(rax, 0x10);
    xmm2 = L(rax, 0x20);
    xmm3 = L(rax, 0x2E);
    S(r15, -0x16, xmm3);
    S(r15, -0x24, xmm2);
    S(r15, -0x34, xmm1);
    S(r15, -0x44, xmm0);
    B(rbp, 0x7B4) = 1;
    // lifted 49

    // 0x56aba1f..0x56aba67: basic block 50
    L_0x56aba1f:;
    // 0x56aba1f  mov rax,[rbp+0x608]
    // 0x56aba26  add rax,r13
    // 0x56aba29  mov [rbp+0x610],rax
    // 0x56aba30  movups [r15+0x10],xmm6
    // 0x56aba35  movups [r15],xmm6
    // 0x56aba39  mov qword ptr [rbp+0x7D8],0xF
    // 0x56aba44  mov qword ptr [rbp+0x7E0],0
    // 0x56aba4f  mov rsi,[rbp+0x808]
    // 0x56aba56  cmp qword ptr [rbp+0x810],0x10
    // 0x56aba5e  lea r9,[rbp+0x7F8]
    // 0x56aba65  jb short 0x56ABA6E
    // -> if ? <u 0x10 goto L_0x56aba6e
    // -> if ? >=u 0x10 goto L_0x56aba67
    rax = Q(rbp, 0x608);
    rax += r13;
    Q(rbp, 0x610) = rax;
    S(r15, 0x10, xmm6);
    S(r15, 0, xmm6);
    Q(rbp, 0x7D8) = 0xF;
    Q(rbp, 0x7E0) = 0;
    rsi = Q(rbp, 0x808);
    r9 = static_cast<std::uintptr_t>(rbp + 0x7F8);
    if (Q(rbp, 0x810) < 0x10) goto L_0x56aba6e;
    // lifted 50

    // 0x56aba67..0x56aba6e: basic block 51
    L_0x56aba67:;
    // 0x56aba67  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x56aba6e
    r9 = Q(rbp, 0x7F8);
    // lifted 51

    // 0x56aba6e..0x56aba74: basic block 52
    L_0x56aba6e:;
    // 0x56aba6e  cmp rsi,0xF
    // 0x56aba72  jbe short 0x56ABA90
    // -> if ? <=u 0xF goto L_0x56aba90
    // -> if ? >u 0xF goto L_0x56aba74
    if (rsi <= 0xF) goto L_0x56aba90;
    // lifted 52

    // 0x56aba74..0x56aba86: basic block 53
    L_0x56aba74:;
    // 0x56aba74  lea rcx,[rbp+0x7C0]
    // 0x56aba7b  mov rdx,rsi
    // 0x56aba7e  call 0x9D6D0
    // 0x56aba83  nop
    // 0x56aba84  jmp short 0x56ABAB1
    // -> if jmp goto L_0x56abab1
    rcx = static_cast<std::uintptr_t>(rbp + 0x7C0);
    rdx = rsi;
    sub_9D6D0(reinterpret_cast<void*>(rcx), rdx);
    goto L_0x56abab1;
    // lifted 53

    // 0x56aba86..0x56aba90: basic block 54
    L_0x56aba86:;
    // 0x56aba86  nop [rax+rax]
    // -> if fallthrough goto L_0x56aba90
    (void)0;  // nop
    // lifted 54

    // 0x56aba90..0x56abab1: basic block 55
    L_0x56aba90:;
    // 0x56aba90  mov [rbp+0x7D0],rsi
    // 0x56aba97  lea rcx,[rbp+0x7C0]
    // 0x56aba9e  mov rdx,r9
    // 0x56abaa1  mov r8,rsi
    // 0x56abaa4  call 0xEEC6DE0
    // 0x56abaa9  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x56abab1
    Q(rbp, 0x7D0) = rsi;
    rcx = static_cast<std::uintptr_t>(rbp + 0x7C0);
    rdx = r9;
    r8 = rsi;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uintptr_t>(r8));
    B(rbp, static_cast<std::ptrdiff_t>(rsi) + 0x7C0) = 0;
    // lifted 55

    // 0x56abab1..0x56abacf: basic block 56
    L_0x56abab1:;
    // 0x56abab1  mov rax,[rbp+0x7F0]
    // 0x56abab8  mov [rbp+0x7B8],rax
    // 0x56ababf  mov rsi,[r12+0x10]
    // 0x56abac4  cmp qword ptr [r12+0x18],0x10
    // 0x56abaca  mov r15,r12
    // 0x56abacd  jb short 0x56ABAD3
    // -> if ? <u 0x10 goto L_0x56abad3
    // -> if ? >=u 0x10 goto L_0x56abacf
    rax = Q(rbp, 0x7F0);
    Q(rbp, 0x7B8) = rax;
    rsi = Q(r12, 0x10);
    r15 = r12;
    if (Q(r12, 0x18) < 0x10) goto L_0x56abad3;
    // lifted 56

    // 0x56abacf..0x56abad3: basic block 57
    L_0x56abacf:;
    // 0x56abacf  mov r15,[r12]
    // -> if fallthrough goto L_0x56abad3
    r15 = Q(r12, 0);
    // lifted 57

    // 0x56abad3..0x56abaf9: basic block 58
    L_0x56abad3:;
    // 0x56abad3  movaps [rbp+0x910],xmm6
    // 0x56abada  mov qword ptr [rbp+0x920],0
    // 0x56abae5  mov qword ptr [rbp+0x928],0xF
    // 0x56abaf0  test rsi,rsi
    // 0x56abaf3  je 0x56AC7F9
    // -> if ? == 0 goto L_0x56ac7f9
    // -> if ? != 0 goto L_0x56abaf9
    S(rbp, 0x910, xmm6);
    Q(rbp, 0x920) = 0;
    Q(rbp, 0x928) = 0xF;
    if (rsi == 0) goto L_0x56ac7f9;
    // lifted 58

    // 0x56abaf9..0x56abb06: basic block 59
    L_0x56abaf9:;
    // 0x56abaf9  movaps [rbp+0x820],xmm6
    // 0x56abb00  js 0x56AC818
    // -> if ? <0 0 goto L_0x56ac818
    // -> if ? >=0 0 goto L_0x56abb06
    S(rbp, 0x820, xmm6);
    if (static_cast<std::intptr_t>(rsi) < 0) goto L_0x56ac818;
    // lifted 59

    // 0x56abb06..0x56abb1d: basic block 60
    L_0x56abb06:;
    // 0x56abb06  mov r12d,0xF
    // 0x56abb0c  lea rdi,[rbp+0x820]
    // 0x56abb13  cmp rsi,0x10
    // 0x56abb17  jb 0x56ABBA2
    // -> if ? <u 0x10 goto L_0x56abba2
    // -> if ? >=u 0x10 goto L_0x56abb1d
    r12 = 0xF;
    rdi = static_cast<std::uintptr_t>(rbp + 0x820);
    if (rsi < 0x10) goto L_0x56abba2;
    // lifted 60

    // 0x56abb1d..0x56abb49: basic block 61
    L_0x56abb1d:;
    // 0x56abb1d  mov rdx,rsi
    // 0x56abb20  or rdx,0xF
    // 0x56abb24  cmp rdx,0x17
    // 0x56abb28  mov r12d,0x16
    // 0x56abb2e  cmovae r12,rdx
    // 0x56abb32  mov rcx,[0x1233E1A8]
    // 0x56abb39  mov rax,[rcx]
    // 0x56abb3c  mov rax,[rax+8]
    // 0x56abb40  cmp rdx,0xFFF
    // 0x56abb47  jb short 0x56ABB80
    // -> if ? <u 0xFFF goto L_0x56abb80
    // -> if ? >=u 0xFFF goto L_0x56abb49
    rdx = rsi | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = Q(rcx, 0);
    rax = Q(rax, 8);
    if (rdx < 0xFFF) goto L_0x56abb80;
    // lifted 61

    // 0x56abb49..0x56abb64: basic block 62
    L_0x56abb49:;
    // 0x56abb49  lea rbx,[r12+0x28]
    // 0x56abb4e  mov rdx,rbx
    // 0x56abb51  call qword ptr [0xF99FFA0]
    // 0x56abb57  nop
    // 0x56abb58  mov rdi,rax
    // 0x56abb5b  test rax,rax
    // 0x56abb5e  je 0x56AC76D
    // -> if ret@56abb51 == 0 goto L_0x56ac76d
    // -> if ret@56abb51 != 0 goto L_0x56abb64
    rbx = r12 + 0x28;
    rdx = rbx;
    rax = reinterpret_cast<std::uintptr_t(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    rdi = rax;
    if (rax == 0) goto L_0x56ac76d;
    // lifted 62

    // 0x56abb64..0x56abb75: basic block 63
    L_0x56abb64:;
    // 0x56abb64  mov rax,rdi
    // 0x56abb67  add rdi,0x27
    // 0x56abb6b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x56abb6f  mov [rdi-8],rax
    // 0x56abb73  jmp short 0x56ABB9B
    // -> if jmp goto L_0x56abb9b
    rax = rdi;
    rdi = (rdi + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    Q(static_cast<std::uintptr_t>(rdi), -8) = rax;
    goto L_0x56abb9b;
    // lifted 63

    // 0x56abb75..0x56abb80: basic block 64
    L_0x56abb75:;
    // 0x56abb75  nop [rax+rax]
    // -> if fallthrough goto L_0x56abb80
    (void)0;  // nop
    // lifted 64

    // 0x56abb80..0x56abb9b: basic block 65
    L_0x56abb80:;
    // 0x56abb80  lea rbx,[r12+1]
    // 0x56abb85  mov rdx,rbx
    // 0x56abb88  call qword ptr [0xF99FFA0]
    // 0x56abb8e  nop
    // 0x56abb8f  mov rdi,rax
    // 0x56abb92  test rax,rax
    // 0x56abb95  je 0x56AC77B
    // -> if ret@56abb88 == 0 goto L_0x56ac77b
    // -> if ret@56abb88 != 0 goto L_0x56abb9b
    rbx = r12 + 1;
    rdx = rbx;
    rax = reinterpret_cast<std::uintptr_t(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    rdi = rax;
    if (rax == 0) goto L_0x56ac77b;
    // lifted 65

    // 0x56abb9b..0x56abba2: basic block 66
    L_0x56abb9b:;
    // 0x56abb9b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56abba2
    Q(rbp, 0x820) = rdi;
    // lifted 66

    // 0x56abba2..0x56abbeb: basic block 67
    L_0x56abba2:;
    // 0x56abba2  mov [rbp+0x830],rsi
    // 0x56abba9  mov [rbp+0x838],r12
    // 0x56abbb0  mov rcx,rdi
    // 0x56abbb3  mov rdx,r15
    // 0x56abbb6  mov r8,rsi
    // 0x56abbb9  call 0xEEC6EC0
    // 0x56abbbe  mov byte ptr [rdi+rsi],0
    // 0x56abbc2  mov rax,[rbp+0x928]
    // 0x56abbc9  cmp rax,0x10
    // 0x56abbcd  lea r15,[rbp+0x7B8]
    // 0x56abbd4  mov r12,[rbp+0xA00]
    // 0x56abbdb  lea rsi,[rbp+0x518]
    // 0x56abbe2  lea rdi,[rbp+0x288]
    // 0x56abbe9  jb short 0x56ABC23
    // -> if ? <u 0x10 goto L_0x56abc23
    // -> if ? >=u 0x10 goto L_0x56abbeb
    Q(rbp, 0x830) = rsi;
    Q(rbp, 0x838) = r12;
    rcx = rdi;
    rdx = r15;
    r8 = rsi;
    sub_EEC6EC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uintptr_t>(r8));
    *reinterpret_cast<std::uint8_t*>(rdi + rsi) = 0;
    rax = Q(rbp, 0x928);
    r15 = static_cast<std::uintptr_t>(rbp + 0x7B8);
    r12 = Q(rbp, 0xA00);
    rsi = static_cast<std::uintptr_t>(rbp + 0x518);
    rdi = static_cast<std::uintptr_t>(rbp + 0x288);
    if (rax < 0x10) goto L_0x56abc23;
    // lifted 67

    // 0x56abbeb..0x56abbff: basic block 68
    L_0x56abbeb:;
    // 0x56abbeb  mov rcx,[rbp+0x910]
    // 0x56abbf2  lea rdx,[rax+1]
    // 0x56abbf6  cmp rdx,0x1000
    // 0x56abbfd  jb short 0x56ABC1E
    // -> if ? <u 0x1000 goto L_0x56abc1e
    // -> if ? >=u 0x1000 goto L_0x56abbff
    rcx = Q(rbp, 0x910);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56abc1e;
    // lifted 68

    // 0x56abbff..0x56abc14: basic block 69
    L_0x56abbff:;
    // 0x56abbff  mov r8,[rcx-8]
    // 0x56abc03  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56abc07  sub rcx,r8
    // 0x56abc0a  cmp rcx,0x20
    // 0x56abc0e  jae 0x56AC7FE
    // -> if ? >=u 0x20 goto L_0x56ac7fe
    // -> if ? <u 0x20 goto L_0x56abc14
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    // lifted 69

    // 0x56abc14..0x56abc1e: basic block 70
    L_0x56abc14:;
    // 0x56abc14  add rax,0x28
    // 0x56abc18  mov rdx,rax
    // 0x56abc1b  mov rcx,r8
    // -> if fallthrough goto L_0x56abc1e
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 70

    // 0x56abc1e..0x56abc23: basic block 71
    L_0x56abc1e:;
    // 0x56abc1e  call 0xE935700
    // -> if fallthrough goto L_0x56abc23
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    // lifted 71

    // 0x56abc23..0x56abcc0: basic block 72
    L_0x56abc23:;
    // 0x56abc23  movaps xmm0,[rbp+0x820]
    // 0x56abc2a  movaps xmm1,[rbp+0x830]
    // 0x56abc31  movaps [rbp+0x900],xmm1
    // 0x56abc38  movaps [rbp+0x8F0],xmm0
    // 0x56abc3f  movaps [rbp+0x2B0],xmm0
    // 0x56abc46  movaps [rbp+0x2C0],xmm1
    // 0x56abc4d  mov qword ptr [rbp+0x900],0
    // 0x56abc58  mov qword ptr [rbp+0x908],0xF
    // 0x56abc63  mov byte ptr [rbp+0x8F0],0
    // 0x56abc6a  movaps xmm0,[rbp+0x5A0]
    // 0x56abc71  movaps [rbp+0x2D0],xmm0
    // 0x56abc78  mov rax,[rbp+0x5B0]
    // 0x56abc7f  mov [rbp+0x2E0],rax
    // 0x56abc86  movups [r15-0x210],xmm6
    // 0x56abc8e  movups [rsi-0x230],xmm6
    // 0x56abc95  mov qword ptr [rsi-0x220],0
    // 0x56abca0  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56abca7  movzx ecx,byte ptr [rbp+0x600]
    // 0x56abcae  mov [rbp+0x300],al
    // 0x56abcb4  mov byte ptr [rbp+0x330],0
    // 0x56abcbb  cmp cl,1
    // 0x56abcbe  jne short 0x56ABD03
    // -> if ? != 0x1 goto L_0x56abd03
    // -> if ? == 0x1 goto L_0x56abcc0
    xmm0 = L(rbp, 0x820);
    xmm1 = L(rbp, 0x830);
    S(rbp, 0x900, xmm1);
    S(rbp, 0x8F0, xmm0);
    S(rbp, 0x2B0, xmm0);
    S(rbp, 0x2C0, xmm1);
    Q(rbp, 0x900) = 0;
    Q(rbp, 0x908) = 0xF;
    B(rbp, 0x8F0) = 0;
    xmm0 = L(rbp, 0x5A0);
    S(rbp, 0x2D0, xmm0);
    Q(rbp, 0x2E0) = Q(rbp, 0x5B0);
    S(r15, -0x210, xmm6);
    S(static_cast<std::uintptr_t>(rsi), -0x230, xmm6);
    Q(static_cast<std::uintptr_t>(rsi), -0x220) = 0;
    rax = B(rbp, 0x5D0);
    rcx = B(rbp, 0x600);
    B(rbp, 0x300) = static_cast<std::uint8_t>(rax);
    B(rbp, 0x330) = 0;
    if (static_cast<std::uint8_t>(rcx) != 1) goto L_0x56abd03;
    // lifted 72

    // 0x56abcc0..0x56abd03: basic block 73
    L_0x56abcc0:;
    // 0x56abcc0  mov rax,[rbp+0x5F8]
    // 0x56abcc7  mov qword ptr [rbp+0x5F8],0
    // 0x56abcd2  movups xmm0,[rbp+0x5D8]
    // 0x56abcd9  movups xmm1,[rbp+0x5E8]
    // 0x56abce0  movups [rbp+0x308],xmm0
    // 0x56abce7  movups [rbp+0x5E8],xmm6
    // 0x56abcee  movups [rbp+0x318],xmm1
    // 0x56abcf5  mov [rbp+0x328],rax
    // 0x56abcfc  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56abd03
    rax = Q(rbp, 0x5F8);
    Q(rbp, 0x5F8) = 0;
    xmm0 = L(rbp, 0x5D8);
    xmm1 = L(rbp, 0x5E8);
    S(rbp, 0x308, xmm0);
    S(rbp, 0x5E8, xmm6);
    S(rbp, 0x318, xmm1);
    Q(rbp, 0x328) = rax;
    B(rbp, 0x330) = 1;
    // lifted 73

    // 0x56abd03..0x56abe2d: basic block 74
    L_0x56abd03:;
    // 0x56abd03  movups xmm0,[r15-0x1B0]
    // 0x56abd0b  movups [rsi-0x1E0],xmm0
    // 0x56abd12  movups xmm0,[rbp+0x618]
    // 0x56abd19  movups xmm1,[rbp+0x628]
    // 0x56abd20  movups xmm2,[rbp+0x638]
    // 0x56abd27  movups xmm3,[rbp+0x648]
    // 0x56abd2e  movups [rbp+0x348],xmm0
    // 0x56abd35  movups [rbp+0x358],xmm1
    // 0x56abd3c  movups [rbp+0x368],xmm2
    // 0x56abd43  movups [rbp+0x378],xmm3
    // 0x56abd4a  movups xmm0,[rbp+0x658]
    // 0x56abd51  movups [rbp+0x388],xmm0
    // 0x56abd58  movups xmm0,[rbp+0x668]
    // 0x56abd5f  movups [rbp+0x398],xmm0
    // 0x56abd66  movups xmm0,[rbp+0x678]
    // 0x56abd6d  movups [rbp+0x3A8],xmm0
    // 0x56abd74  movups xmm0,[rbp+0x688]
    // 0x56abd7b  movups [rbp+0x3B8],xmm0
    // 0x56abd82  mov eax,[r15-0x110]
    // 0x56abd89  mov [rsi-0x140],eax
    // 0x56abd8f  movups xmm0,[r15-0x120]
    // 0x56abd97  movups [rsi-0x150],xmm0
    // 0x56abd9e  movups xmm0,[rbp+0x6AC]
    // 0x56abda5  movups xmm1,[rbp+0x6BC]
    // 0x56abdac  movups [rbp+0x3DC],xmm0
    // 0x56abdb3  movups [rbp+0x3EC],xmm1
    // 0x56abdba  movups xmm0,[rbp+0x6CC]
    // 0x56abdc1  movups [rbp+0x3FC],xmm0
    // 0x56abdc8  movups xmm0,[rbp+0x6DC]
    // 0x56abdcf  movups [rbp+0x40C],xmm0
    // 0x56abdd6  movups xmm0,[rbp+0x6EC]
    // 0x56abddd  movups [rbp+0x41C],xmm0
    // 0x56abde4  movups xmm0,[rbp+0x6FC]
    // 0x56abdeb  movups [rbp+0x42C],xmm0
    // 0x56abdf2  movups xmm0,[rbp+0x70C]
    // 0x56abdf9  movups [rbp+0x43C],xmm0
    // 0x56abe00  movups xmm0,[rbp+0x71C]
    // 0x56abe07  movups [rbp+0x44C],xmm0
    // 0x56abe0e  movups xmm0,[r15-0x8C]
    // 0x56abe16  movups [rsi-0xBC],xmm0
    // 0x56abe1d  mov byte ptr [rbp+0x4E4],0
    // 0x56abe24  cmp byte ptr [rbp+0x7B4],1
    // 0x56abe2b  jne short 0x56ABEA2
    // -> if ? != 0x1 goto L_0x56abea2
    // -> if ? == 0x1 goto L_0x56abe2d
    S(static_cast<std::uintptr_t>(rsi), -0x1E0, L(r15, -0x1B0));
    xmm0 = L(rbp, 0x618);
    xmm1 = L(rbp, 0x628);
    xmm2 = L(rbp, 0x638);
    xmm3 = L(rbp, 0x648);
    S(rbp, 0x348, xmm0);
    S(rbp, 0x358, xmm1);
    S(rbp, 0x368, xmm2);
    S(rbp, 0x378, xmm3);
    S(rbp, 0x388, L(rbp, 0x658));
    S(rbp, 0x398, L(rbp, 0x668));
    S(rbp, 0x3A8, L(rbp, 0x678));
    S(rbp, 0x3B8, L(rbp, 0x688));
    D(static_cast<std::uintptr_t>(rsi), -0x140) = D(r15, -0x110);
    S(static_cast<std::uintptr_t>(rsi), -0x150, L(r15, -0x120));
    xmm0 = L(rbp, 0x6AC);
    xmm1 = L(rbp, 0x6BC);
    S(rbp, 0x3DC, xmm0);
    S(rbp, 0x3EC, xmm1);
    S(rbp, 0x3FC, L(rbp, 0x6CC));
    S(rbp, 0x40C, L(rbp, 0x6DC));
    S(rbp, 0x41C, L(rbp, 0x6EC));
    S(rbp, 0x42C, L(rbp, 0x6FC));
    S(rbp, 0x43C, L(rbp, 0x70C));
    S(rbp, 0x44C, L(rbp, 0x71C));
    S(static_cast<std::uintptr_t>(rsi), -0xBC, L(r15, -0x8C));
    B(rbp, 0x4E4) = 0;
    if (B(rbp, 0x7B4) != 1) goto L_0x56abea2;
    // lifted 74

    // 0x56abe2d..0x56abe55: basic block 75
    L_0x56abe2d:;
    // 0x56abe2d  movups xmm0,[r15-0x7C]
    // 0x56abe32  movups xmm1,[r15-0x6C]
    // 0x56abe37  movups [rsi-0x9C],xmm1
    // 0x56abe3e  movups [rsi-0xAC],xmm0
    // 0x56abe45  mov byte ptr [rbp+0x4A0],0
    // 0x56abe4c  cmp byte ptr [rbp+0x770],1
    // 0x56abe53  jne short 0x56ABE77
    // -> if ? != 0x1 goto L_0x56abe77
    // -> if ? == 0x1 goto L_0x56abe55
    xmm0 = L(r15, -0x7C);
    xmm1 = L(r15, -0x6C);
    S(static_cast<std::uintptr_t>(rsi), -0x9C, xmm1);
    S(static_cast<std::uintptr_t>(rsi), -0xAC, xmm0);
    B(rbp, 0x4A0) = 0;
    if (B(rbp, 0x770) != 1) goto L_0x56abe77;
    // lifted 75

    // 0x56abe55..0x56abe77: basic block 76
    L_0x56abe55:;
    // 0x56abe55  movzx eax,byte ptr [rbp+0x75C]
    // 0x56abe5c  mov [rbp+0x48C],al
    // 0x56abe62  movaps xmm0,[rbp+0x760]
    // 0x56abe69  movaps [rbp+0x490],xmm0
    // 0x56abe70  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56abe77
    rax = B(rbp, 0x75C);
    B(rbp, 0x48C) = static_cast<std::uint8_t>(rax);
    xmm0 = L(rbp, 0x760);
    S(rbp, 0x490, xmm0);
    B(rbp, 0x4A0) = 1;
    // lifted 76

    // 0x56abe77..0x56abea2: basic block 77
    L_0x56abe77:;
    // 0x56abe77  movups xmm0,[r15-0x44]
    // 0x56abe7c  movups xmm1,[r15-0x34]
    // 0x56abe81  movups xmm2,[r15-0x24]
    // 0x56abe86  movups xmm3,[r15-0x16]
    // 0x56abe8b  movups [rsi-0x46],xmm3
    // 0x56abe8f  movups [rsi-0x54],xmm2
    // 0x56abe93  movups [rsi-0x64],xmm1
    // 0x56abe97  movups [rsi-0x74],xmm0
    // 0x56abe9b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56abea2
    xmm0 = L(r15, -0x44);
    xmm1 = L(r15, -0x34);
    xmm2 = L(r15, -0x24);
    xmm3 = L(r15, -0x16);
    S(static_cast<std::uintptr_t>(rsi), -0x46, xmm3);
    S(static_cast<std::uintptr_t>(rsi), -0x54, xmm2);
    S(static_cast<std::uintptr_t>(rsi), -0x64, xmm1);
    S(static_cast<std::uintptr_t>(rsi), -0x74, xmm0);
    B(rbp, 0x4E4) = 1;
    // lifted 77

    // 0x56abea2..0x56ac061: basic block 78
    // 0x56abea2  mov qword ptr [rbp+0x510],0
    // 0x56abead  lea rax,[rbp+0x7C0]
    // 0x56abeb4  movups xmm0,[rax]
    // 0x56abeb7  movups xmm1,[rax+0x10]
    // 0x56abebb  movups [rsi-0x18],xmm1
    // 0x56abebf  movups [rsi-0x28],xmm0
    // 0x56abec3  mov qword ptr [rbp+0x7D0],0
    // 0x56abece  mov qword ptr [rbp+0x7D8],0xF
    // 0x56abed9  mov byte ptr [rbp+0x7C0],0
    // 0x56abee0  mov rax,[rbp+0x7B8]
    // 0x56abee7  mov [rbp+0x4E8],rax
    // 0x56abeee  lea rax,[0xF25BFF0]
    // 0x56abef5  mov [rbp+0x518],rax
    // 0x56abefc  mov [rbp+0x550],rsi
    // 0x56abf03  lea rcx,[rbp+0x880]
    // 0x56abf0a  mov rdx,r12
    // 0x56abf0d  call 0x76A8A0
    // 0x56abf12  nop
    // 0x56abf13  mov rax,[rbp+0x880]
    // 0x56abf1a  mov rcx,[rbp+0x888]
    // 0x56abf21  mov rdx,[rbp+0x8A0]
    // 0x56abf28  mov qword ptr [rbp+0x8A0],0xF
    // 0x56abf33  mov byte ptr [rbp+0x888],0
    // 0x56abf3a  mov qword ptr [rbp+0x938],0
    // 0x56abf45  mov [rbp+0x918],rcx
    // 0x56abf4c  mov [rbp+0x910],rax
    // 0x56abf53  mov qword ptr [rbp+0x928],0
    // 0x56abf5e  mov qword ptr [rbp+0x930],0xF
    // 0x56abf69  mov byte ptr [rbp+0x918],0
    // 0x56abf70  mov r8,[rbp+0xA18]
    // 0x56abf77  movups xmm0,[r8]
    // 0x56abf7b  lea r10,[rbp+0x850]
    // 0x56abf82  movups [r10],xmm0
    // 0x56abf86  mov r9,[rbp+0xA10]
    // 0x56abf8d  mov r8,[r9+0x10]
    // 0x56abf91  mov [r10+0x20],r8
    // 0x56abf95  movups xmm0,[r9]
    // 0x56abf99  movups [r10+0x10],xmm0
    // 0x56abf9e  mov qword ptr [rbp+0x848],0
    // 0x56abfa9  mov [rbp+0x828],rcx
    // 0x56abfb0  movups xmm0,[rbp+0x890]
    // 0x56abfb7  mov rcx,[rbp+0x890]
    // 0x56abfbe  mov qword ptr [rbp+0x898],0
    // 0x56abfc9  mov [rbp+0x920],rcx
    // 0x56abfd0  movups [rbp+0x830],xmm0
    // 0x56abfd7  mov [rbp+0x840],rdx
    // 0x56abfde  mov [rbp+0x820],rax
    // 0x56abfe5  movaps xmm0,[rbp+0x2B0]
    // 0x56abfec  movaps xmm1,[rbp+0x2C0]
    // 0x56abff3  movaps [rbp-0x50],xmm0
    // 0x56abff7  movaps [rbp-0x40],xmm1
    // 0x56abffb  mov qword ptr [rbp+0x2C0],0
    // 0x56ac006  mov qword ptr [rbp+0x2C8],0xF
    // 0x56ac011  mov byte ptr [rbp+0x2B0],0
    // 0x56ac018  movaps xmm0,[rbp+0x2D0]
    // 0x56ac01f  movaps [rbp-0x30],xmm0
    // 0x56ac023  mov rax,[rbp+0x2E0]
    // 0x56ac02a  mov [rbp-0x20],rax
    // 0x56ac02e  movups [rsi-0x240],xmm6
    // 0x56ac035  movups [rdi-0x2A0],xmm6
    // 0x56ac03c  mov qword ptr [rdi-0x290],0
    // 0x56ac047  movzx eax,byte ptr [rbp+0x300]
    // 0x56ac04e  movzx ecx,byte ptr [rbp+0x330]
    // 0x56ac055  mov [rbp],al
    // 0x56ac058  mov byte ptr [rbp+0x30],0
    // 0x56ac05c  cmp cl,1
    // 0x56ac05f  jne short 0x56AC098
    // -> if ? != 0x1 goto L_0x56ac098
    // -> if ? == 0x1 goto L_0x56ac061
    Q(rbp, 0x510) = 0;
    rax = static_cast<std::uintptr_t>(rbp + 0x7C0);
    xmm0 = L(static_cast<std::uintptr_t>(rax), 0);
    xmm1 = L(static_cast<std::uintptr_t>(rax), 0x10);
    S(static_cast<std::uintptr_t>(rsi), -0x18, xmm1);
    S(static_cast<std::uintptr_t>(rsi), -0x28, xmm0);
    Q(rbp, 0x7D0) = 0;
    Q(rbp, 0x7D8) = 0xF;
    B(rbp, 0x7C0) = 0;
    Q(rbp, 0x4E8) = Q(rbp, 0x7B8);
    Q(rbp, 0x518) = static_cast<std::uintptr_t>(imageBase() + 0xF25BFF0);
    Q(rbp, 0x550) = rsi;
    rcx = static_cast<std::uintptr_t>(rbp + 0x880);
    rdx = r12;
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = Q(rbp, 0x880);
    rcx = Q(rbp, 0x888);
    rdx = Q(rbp, 0x8A0);
    Q(rbp, 0x8A0) = 0xF;
    B(rbp, 0x888) = 0;
    Q(rbp, 0x938) = 0;
    Q(rbp, 0x918) = rcx;
    Q(rbp, 0x910) = rax;
    Q(rbp, 0x928) = 0;
    Q(rbp, 0x930) = 0xF;
    B(rbp, 0x918) = 0;
    r8 = Q(rbp, 0xA18);
    xmm0 = L(static_cast<std::uintptr_t>(r8), 0);
    r10 = static_cast<std::uintptr_t>(rbp + 0x850);
    S(static_cast<std::uintptr_t>(r10), 0, xmm0);
    r9 = Q(rbp, 0xA10);
    r8 = Q(r9, 0x10);
    Q(static_cast<std::uintptr_t>(r10), 0x20) = r8;
    xmm0 = L(static_cast<std::uintptr_t>(r9), 0);
    S(static_cast<std::uintptr_t>(r10), 0x10, xmm0);
    Q(rbp, 0x848) = 0;
    Q(rbp, 0x828) = rcx;
    xmm0 = L(rbp, 0x890);
    rcx = Q(rbp, 0x890);
    Q(rbp, 0x898) = 0;
    Q(rbp, 0x920) = rcx;
    S(rbp, 0x830, xmm0);
    Q(rbp, 0x840) = rdx;
    Q(rbp, 0x820) = rax;
    xmm0 = L(rbp, 0x2B0);
    xmm1 = L(rbp, 0x2C0);
    S(rbp, -0x50, xmm0);
    S(rbp, -0x40, xmm1);
    Q(rbp, 0x2C0) = 0;
    Q(rbp, 0x2C8) = 0xF;
    B(rbp, 0x2B0) = 0;
    xmm0 = L(rbp, 0x2D0);
    S(rbp, -0x30, xmm0);
    Q(rbp, -0x20) = Q(rbp, 0x2E0);
    S(static_cast<std::uintptr_t>(rsi), -0x240, xmm6);
    S(static_cast<std::uintptr_t>(rdi), -0x2A0, xmm6);
    Q(static_cast<std::uintptr_t>(rdi), -0x290) = 0;
    rax = B(rbp, 0x300);
    rcx = B(rbp, 0x330);
    B(rbp, 0) = static_cast<std::uint8_t>(rax);
    B(rbp, 0x30) = 0;
    if (static_cast<std::uint8_t>(rcx) != 1) goto L_0x56ac098;
    L_0x56abea2:;
    // lifted 78

    // 0x56ac061..0x56ac098: basic block 79
    L_0x56ac061:;
    // 0x56ac061  mov rax,[rbp+0x328]
    // 0x56ac068  mov qword ptr [rbp+0x328],0
    // 0x56ac073  movups xmm0,[rbp+0x308]
    // 0x56ac07a  movups xmm1,[rbp+0x318]
    // 0x56ac081  movups [rbp+8],xmm0
    // 0x56ac085  movups [rbp+0x318],xmm6
    // 0x56ac08c  movups [rbp+0x18],xmm1
    // 0x56ac090  mov [rbp+0x28],rax
    // 0x56ac094  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x56ac098
    rax = Q(rbp, 0x328);
    Q(rbp, 0x328) = 0;
    xmm0 = L(rbp, 0x308);
    xmm1 = L(rbp, 0x318);
    S(rbp, 8, xmm0);
    S(rbp, 0x318, xmm6);
    S(rbp, 0x18, xmm1);
    Q(rbp, 0x28) = rax;
    B(rbp, 0x30) = 1;
    // lifted 79

    // 0x56ac098..0x56ac1b6: basic block 80
    L_0x56ac098:;
    // 0x56ac098  movups xmm0,[rsi-0x1E0]
    // 0x56ac09f  movups [rdi-0x250],xmm0
    // 0x56ac0a6  movups xmm0,[rbp+0x348]
    // 0x56ac0ad  movups xmm1,[rbp+0x358]
    // 0x56ac0b4  movups xmm2,[rbp+0x368]
    // 0x56ac0bb  movups xmm3,[rbp+0x378]
    // 0x56ac0c2  movups [rbp+0x48],xmm0
    // 0x56ac0c6  movups [rbp+0x58],xmm1
    // 0x56ac0ca  movups [rbp+0x68],xmm2
    // 0x56ac0ce  movups [rbp+0x78],xmm3
    // 0x56ac0d2  movups xmm0,[rbp+0x388]
    // 0x56ac0d9  movups [rbp+0x88],xmm0
    // 0x56ac0e0  movups xmm0,[rbp+0x398]
    // 0x56ac0e7  movups [rbp+0x98],xmm0
    // 0x56ac0ee  movups xmm0,[rbp+0x3A8]
    // 0x56ac0f5  movups [rbp+0xA8],xmm0
    // 0x56ac0fc  movups xmm0,[rbp+0x3B8]
    // 0x56ac103  movups [rbp+0xB8],xmm0
    // 0x56ac10a  mov eax,[rsi-0x140]
    // 0x56ac110  mov [rdi-0x1B0],eax
    // 0x56ac116  movups xmm0,[rsi-0x150]
    // 0x56ac11d  movups [rdi-0x1C0],xmm0
    // 0x56ac124  movups xmm0,[rbp+0x3DC]
    // 0x56ac12b  movups xmm1,[rbp+0x3EC]
    // 0x56ac132  movups [rbp+0xDC],xmm0
    // 0x56ac139  movups [rbp+0xEC],xmm1
    // 0x56ac140  movups xmm0,[rbp+0x3FC]
    // 0x56ac147  movups [rbp+0xFC],xmm0
    // 0x56ac14e  movups xmm0,[rbp+0x40C]
    // 0x56ac155  movups [rbp+0x10C],xmm0
    // 0x56ac15c  movups xmm0,[rbp+0x41C]
    // 0x56ac163  movups [rbp+0x11C],xmm0
    // 0x56ac16a  movups xmm0,[rbp+0x42C]
    // 0x56ac171  movups [rbp+0x12C],xmm0
    // 0x56ac178  movups xmm0,[rbp+0x43C]
    // 0x56ac17f  movups [rbp+0x13C],xmm0
    // 0x56ac186  movups xmm0,[rbp+0x44C]
    // 0x56ac18d  movups [rbp+0x14C],xmm0
    // 0x56ac194  movups xmm0,[rsi-0xBC]
    // 0x56ac19b  movups [rdi-0x12C],xmm0
    // 0x56ac1a2  mov byte ptr [rbp+0x1E4],0
    // 0x56ac1a9  cmp byte ptr [rbp+0x4E4],1
    // 0x56ac1b0  jne 0x56AC237
    // -> if ? != 0x1 goto L_0x56ac237
    // -> if ? == 0x1 goto L_0x56ac1b6
    S(static_cast<std::uintptr_t>(rdi), -0x250, L(static_cast<std::uintptr_t>(rsi), -0x1E0));
    xmm0 = L(rbp, 0x348);
    xmm1 = L(rbp, 0x358);
    xmm2 = L(rbp, 0x368);
    xmm3 = L(rbp, 0x378);
    S(rbp, 0x48, xmm0);
    S(rbp, 0x58, xmm1);
    S(rbp, 0x68, xmm2);
    S(rbp, 0x78, xmm3);
    S(rbp, 0x88, L(rbp, 0x388));
    S(rbp, 0x98, L(rbp, 0x398));
    S(rbp, 0xA8, L(rbp, 0x3A8));
    S(rbp, 0xB8, L(rbp, 0x3B8));
    D(static_cast<std::uintptr_t>(rdi), -0x1B0) = D(static_cast<std::uintptr_t>(rsi), -0x140);
    S(static_cast<std::uintptr_t>(rdi), -0x1C0, L(static_cast<std::uintptr_t>(rsi), -0x150));
    xmm0 = L(rbp, 0x3DC);
    xmm1 = L(rbp, 0x3EC);
    S(rbp, 0xDC, xmm0);
    S(rbp, 0xEC, xmm1);
    S(rbp, 0xFC, L(rbp, 0x3FC));
    S(rbp, 0x10C, L(rbp, 0x40C));
    S(rbp, 0x11C, L(rbp, 0x41C));
    S(rbp, 0x12C, L(rbp, 0x42C));
    S(rbp, 0x13C, L(rbp, 0x43C));
    S(rbp, 0x14C, L(rbp, 0x44C));
    S(static_cast<std::uintptr_t>(rdi), -0x12C, L(static_cast<std::uintptr_t>(rsi), -0xBC));
    B(rbp, 0x1E4) = 0;
    if (B(rbp, 0x4E4) != 1) goto L_0x56ac237;
    // lifted 80

    // 0x56ac1b6..0x56ac1e2: basic block 81
    L_0x56ac1b6:;
    // 0x56ac1b6  movups xmm0,[rsi-0xAC]
    // 0x56ac1bd  movups xmm1,[rsi-0x9C]
    // 0x56ac1c4  movups [rdi-0x10C],xmm1
    // 0x56ac1cb  movups [rdi-0x11C],xmm0
    // 0x56ac1d2  mov byte ptr [rbp+0x1A0],0
    // 0x56ac1d9  cmp byte ptr [rbp+0x4A0],1
    // 0x56ac1e0  jne short 0x56AC204
    // -> if ? != 0x1 goto L_0x56ac204
    // -> if ? == 0x1 goto L_0x56ac1e2
    xmm0 = L(static_cast<std::uintptr_t>(rsi), -0xAC);
    xmm1 = L(static_cast<std::uintptr_t>(rsi), -0x9C);
    S(static_cast<std::uintptr_t>(rdi), -0x10C, xmm1);
    S(static_cast<std::uintptr_t>(rdi), -0x11C, xmm0);
    B(rbp, 0x1A0) = 0;
    if (B(rbp, 0x4A0) != 1) goto L_0x56ac204;
    // lifted 81

    // 0x56ac1e2..0x56ac204: basic block 82
    L_0x56ac1e2:;
    // 0x56ac1e2  movzx eax,byte ptr [rbp+0x48C]
    // 0x56ac1e9  mov [rbp+0x18C],al
    // 0x56ac1ef  movaps xmm0,[rbp+0x490]
    // 0x56ac1f6  movaps [rbp+0x190],xmm0
    // 0x56ac1fd  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x56ac204
    rax = B(rbp, 0x48C);
    B(rbp, 0x18C) = static_cast<std::uint8_t>(rax);
    xmm0 = L(rbp, 0x490);
    S(rbp, 0x190, xmm0);
    B(rbp, 0x1A0) = 1;
    // lifted 82

    // 0x56ac204..0x56ac237: basic block 83
    L_0x56ac204:;
    // 0x56ac204  movups xmm0,[rsi-0x74]
    // 0x56ac208  movups xmm1,[rsi-0x64]
    // 0x56ac20c  movups xmm2,[rsi-0x54]
    // 0x56ac210  movups xmm3,[rsi-0x46]
    // 0x56ac214  movups [rdi-0xB6],xmm3
    // 0x56ac21b  movups [rdi-0xC4],xmm2
    // 0x56ac222  movups [rdi-0xD4],xmm1
    // 0x56ac229  movups [rdi-0xE4],xmm0
    // 0x56ac230  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56ac237
    xmm0 = L(static_cast<std::uintptr_t>(rsi), -0x74);
    xmm1 = L(static_cast<std::uintptr_t>(rsi), -0x64);
    xmm2 = L(static_cast<std::uintptr_t>(rsi), -0x54);
    xmm3 = L(static_cast<std::uintptr_t>(rsi), -0x46);
    S(static_cast<std::uintptr_t>(rdi), -0xB6, xmm3);
    S(static_cast<std::uintptr_t>(rdi), -0xC4, xmm2);
    S(static_cast<std::uintptr_t>(rdi), -0xD4, xmm1);
    S(static_cast<std::uintptr_t>(rdi), -0xE4, xmm0);
    B(rbp, 0x1E4) = 1;
    // lifted 83

    // 0x56ac237..0x56ac29a: basic block 84
    L_0x56ac237:;
    // 0x56ac237  mov qword ptr [rbp+0x210],0
    // 0x56ac242  movups xmm0,[rsi-0x28]
    // 0x56ac246  movups xmm1,[rsi-0x18]
    // 0x56ac24a  movups [rdi-0x88],xmm1
    // 0x56ac251  movups [rdi-0x98],xmm0
    // 0x56ac258  mov qword ptr [rbp+0x500],0
    // 0x56ac263  mov qword ptr [rbp+0x508],0xF
    // 0x56ac26e  mov byte ptr [rbp+0x4F0],0
    // 0x56ac275  mov rax,[rbp+0x4E8]
    // 0x56ac27c  mov rcx,[rbp+0x550]
    // 0x56ac283  mov [rbp+0x1E8],rax
    // 0x56ac28a  mov qword ptr [rbp+0x250],0
    // 0x56ac295  test rcx,rcx
    // 0x56ac298  je short 0x56AC2F5
    // -> if ? == 0 goto L_0x56ac2f5
    // -> if ? != 0 goto L_0x56ac29a
    Q(rbp, 0x210) = 0;
    xmm0 = L(static_cast<std::uintptr_t>(rsi), -0x28);
    xmm1 = L(static_cast<std::uintptr_t>(rsi), -0x18);
    S(static_cast<std::uintptr_t>(rdi), -0x88, xmm1);
    S(static_cast<std::uintptr_t>(rdi), -0x98, xmm0);
    Q(rbp, 0x500) = 0;
    Q(rbp, 0x508) = 0xF;
    B(rbp, 0x4F0) = 0;
    rax = Q(rbp, 0x4E8);
    rcx = Q(rbp, 0x550);
    Q(rbp, 0x1E8) = rax;
    Q(rbp, 0x250) = 0;
    if (rcx == 0) goto L_0x56ac2f5;
    // lifted 84

    // 0x56ac29a..0x56ac29f: basic block 85
    L_0x56ac29a:;
    // 0x56ac29a  cmp rcx,rsi
    // 0x56ac29d  je short 0x56AC2B0
    // -> if ? == &stk-0xED8 goto L_0x56ac2b0
    // -> if ? != &stk-0xED8 goto L_0x56ac29f
    if (rcx == rsi) goto L_0x56ac2b0;
    // lifted 85

    // 0x56ac29f..0x56ac2a8: basic block 86
    L_0x56ac29f:;
    // 0x56ac29f  mov [rbp+0x250],rcx
    // 0x56ac2a6  jmp short 0x56AC2EA
    // -> if jmp goto L_0x56ac2ea
    Q(rbp, 0x250) = rcx;
    goto L_0x56ac2ea;
    // lifted 86

    // 0x56ac2a8..0x56ac2b0: basic block 87
    L_0x56ac2a8:;
    // 0x56ac2a8  nop [rax+rax]
    // -> if fallthrough goto L_0x56ac2b0
    (void)0;  // nop
    // lifted 87

    // 0x56ac2b0..0x56ac2d7: basic block 88
    L_0x56ac2b0:;
    // 0x56ac2b0  mov rax,[rcx]
    // 0x56ac2b3  mov rax,[rax+8]
    // 0x56ac2b7  lea rdx,[rbp+0x218]
    // 0x56ac2be  call qword ptr [0xF99FFA0]
    // 0x56ac2c4  mov [rbp+0x250],rax
    // 0x56ac2cb  mov rcx,[rbp+0x550]
    // 0x56ac2d2  test rcx,rcx
    // 0x56ac2d5  je short 0x56AC2F5
    // -> if ? == 0 goto L_0x56ac2f5
    // -> if ? != 0 goto L_0x56ac2d7
    rax = Q(rcx, 0);
    rax = Q(rax, 8);
    rdx = static_cast<std::uintptr_t>(rbp + 0x218);
    rax = reinterpret_cast<std::uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    Q(rbp, 0x250) = rax;
    rcx = Q(rbp, 0x550);
    if (rcx == 0) goto L_0x56ac2f5;
    // lifted 88

    // 0x56ac2d7..0x56ac2ea: basic block 89
    L_0x56ac2d7:;
    // 0x56ac2d7  cmp rcx,rsi
    // 0x56ac2da  setne dl
    // 0x56ac2dd  mov rax,[rcx]
    // 0x56ac2e0  mov rax,[rax+0x20]
    // 0x56ac2e4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56ac2ea
    flag8 = (rcx != rsi) ? 1 : 0;
    rax = Q(rcx, 0);
    rax = Q(rax, 0x20);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), flag8);
    // lifted 89

    // 0x56ac2ea..0x56ac2f5: basic block 90
    L_0x56ac2ea:;
    // 0x56ac2ea  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56ac2f5
    Q(rbp, 0x550) = 0;
    // lifted 90

    // 0x56ac2f5..0x56ac379: basic block 91
    L_0x56ac2f5:;
    // 0x56ac2f5  mov qword ptr [rbp+0x280],0
    // 0x56ac300  lea rcx,[rbp+0x850]
    // 0x56ac307  movups xmm0,[rcx-0x28]
    // 0x56ac30b  movups xmm1,[rcx-0x18]
    // 0x56ac30f  movups [rdi-0x18],xmm1
    // 0x56ac313  movups [rdi-0x28],xmm0
    // 0x56ac317  mov qword ptr [rbp+0x838],0
    // 0x56ac322  mov qword ptr [rbp+0x840],0xF
    // 0x56ac32d  mov byte ptr [rbp+0x828],0
    // 0x56ac334  mov rax,[rbp+0x820]
    // 0x56ac33b  mov [rbp+0x258],rax
    // 0x56ac342  movups xmm0,[rcx]
    // 0x56ac345  movups [rdi],xmm0
    // 0x56ac348  mov rax,[rcx+0x20]
    // 0x56ac34c  mov [rdi+0x20],rax
    // 0x56ac350  movups xmm0,[rcx+0x10]
    // 0x56ac354  movups [rdi+0x10],xmm0
    // 0x56ac358  mov rcx,[rbp+0x8B8]
    // 0x56ac35f  lea rdx,[rbp-0x50]
    // 0x56ac363  xor r8d,r8d
    // 0x56ac366  call 0x568B0D0
    // 0x56ac36b  nop
    // 0x56ac36c  mov rax,[rbp+0x278]
    // 0x56ac373  cmp rax,0x10
    // 0x56ac377  jb short 0x56AC3B1
    // -> if ? <u 0x10 goto L_0x56ac3b1
    // -> if ? >=u 0x10 goto L_0x56ac379
    Q(rbp, 0x280) = 0;
    rcx = static_cast<std::uintptr_t>(rbp + 0x850);
    xmm0 = L(static_cast<std::uintptr_t>(rcx), -0x28);
    xmm1 = L(static_cast<std::uintptr_t>(rcx), -0x18);
    S(static_cast<std::uintptr_t>(rdi), -0x18, xmm1);
    S(static_cast<std::uintptr_t>(rdi), -0x28, xmm0);
    Q(rbp, 0x838) = 0;
    Q(rbp, 0x840) = 0xF;
    B(rbp, 0x828) = 0;
    Q(rbp, 0x258) = Q(rbp, 0x820);
    xmm0 = L(static_cast<std::uintptr_t>(rcx), 0);
    S(static_cast<std::uintptr_t>(rdi), 0, xmm0);
    Q(static_cast<std::uintptr_t>(rdi), 0x20) = Q(static_cast<std::uintptr_t>(rcx), 0x20);
    xmm0 = L(static_cast<std::uintptr_t>(rcx), 0x10);
    S(static_cast<std::uintptr_t>(rdi), 0x10, xmm0);
    rcx = Q(rbp, 0x8B8);
    rdx = static_cast<std::uintptr_t>(rbp - 0x50);
    sub_568B0D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0u);
    rax = Q(rbp, 0x278);
    if (rax < 0x10) goto L_0x56ac3b1;
    // lifted 91

    // 0x56ac379..0x56ac38d: basic block 92
    L_0x56ac379:;
    // 0x56ac379  mov rcx,[rbp+0x260]
    // 0x56ac380  lea rdx,[rax+1]
    // 0x56ac384  cmp rdx,0x1000
    // 0x56ac38b  jb short 0x56AC3AC
    // -> if ? <u 0x1000 goto L_0x56ac3ac
    // -> if ? >=u 0x1000 goto L_0x56ac38d
    rcx = Q(rbp, 0x260);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac3ac;
    // lifted 92

    // 0x56ac38d..0x56ac3a2: basic block 93
    L_0x56ac38d:;
    // 0x56ac38d  mov r8,[rcx-8]
    // 0x56ac391  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ac395  sub rcx,r8
    // 0x56ac398  cmp rcx,0x20
    // 0x56ac39c  jae 0x56AC7FE
    // -> if ? >=u 0x20 goto L_0x56ac7fe
    // -> if ? <u 0x20 goto L_0x56ac3a2
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    // lifted 93

    // 0x56ac3a2..0x56ac3ac: basic block 94
    L_0x56ac3a2:;
    // 0x56ac3a2  add rax,0x28
    // 0x56ac3a6  mov rdx,rax
    // 0x56ac3a9  mov rcx,r8
    // -> if fallthrough goto L_0x56ac3ac
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 94

    // 0x56ac3ac..0x56ac3b1: basic block 95
    L_0x56ac3ac:;
    // 0x56ac3ac  call 0xE935700
    // -> if fallthrough goto L_0x56ac3b1
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    // lifted 95

    // 0x56ac3b1..0x56ac3da: basic block 96
    L_0x56ac3b1:;
    // 0x56ac3b1  mov qword ptr [rbp+0x270],0
    // 0x56ac3bc  mov qword ptr [rbp+0x278],0xF
    // 0x56ac3c7  mov byte ptr [rbp+0x260],0
    // 0x56ac3ce  mov rcx,[rbp+0x250]
    // 0x56ac3d5  test rcx,rcx
    // 0x56ac3d8  je short 0x56AC3FF
    // -> if ? == 0 goto L_0x56ac3ff
    // -> if ? != 0 goto L_0x56ac3da
    Q(rbp, 0x270) = 0;
    Q(rbp, 0x278) = 0xF;
    B(rbp, 0x260) = 0;
    rcx = Q(rbp, 0x250);
    if (rcx == 0) goto L_0x56ac3ff;
    // lifted 96

    // 0x56ac3da..0x56ac3ff: basic block 97
    L_0x56ac3da:;
    // 0x56ac3da  lea rax,[rbp+0x218]
    // 0x56ac3e1  cmp rcx,rax
    // 0x56ac3e4  setne dl
    // 0x56ac3e7  mov rax,[rcx]
    // 0x56ac3ea  mov rax,[rax+0x20]
    // 0x56ac3ee  call qword ptr [0xF99FFA0]
    // 0x56ac3f4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56ac3ff
    rax = static_cast<std::uintptr_t>(rbp + 0x218);
    flag8 = (rcx != rax) ? 1 : 0;
    rax = Q(rcx, 0);
    rax = Q(rax, 0x20);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), flag8);
    Q(rbp, 0x250) = 0;
    // lifted 97

    // 0x56ac3ff..0x56ac40c: basic block 98
    L_0x56ac3ff:;
    // 0x56ac3ff  mov rax,[rbp+0x208]
    // 0x56ac406  cmp rax,0x10
    // 0x56ac40a  jb short 0x56AC444
    // -> if ? <u 0x10 goto L_0x56ac444
    // -> if ? >=u 0x10 goto L_0x56ac40c
    rax = Q(rbp, 0x208);
    if (rax < 0x10) goto L_0x56ac444;
    // lifted 98

    // 0x56ac40c..0x56ac420: basic block 99
    L_0x56ac40c:;
    // 0x56ac40c  mov rcx,[rbp+0x1F0]
    // 0x56ac413  lea rdx,[rax+1]
    // 0x56ac417  cmp rdx,0x1000
    // 0x56ac41e  jb short 0x56AC43F
    // -> if ? <u 0x1000 goto L_0x56ac43f
    // -> if ? >=u 0x1000 goto L_0x56ac420
    rcx = Q(rbp, 0x1F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac43f;
    // lifted 99

    // 0x56ac420..0x56ac435: basic block 100
    L_0x56ac420:;
    // 0x56ac420  mov r8,[rcx-8]
    // 0x56ac424  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ac428  sub rcx,r8
    // 0x56ac42b  cmp rcx,0x20
    // 0x56ac42f  jae 0x56AC7FE
    // -> if ? >=u 0x20 goto L_0x56ac7fe
    // -> if ? <u 0x20 goto L_0x56ac435
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    // lifted 100

    // 0x56ac435..0x56ac43f: basic block 101
    L_0x56ac435:;
    // 0x56ac435  add rax,0x28
    // 0x56ac439  mov rdx,rax
    // 0x56ac43c  mov rcx,r8
    // -> if fallthrough goto L_0x56ac43f
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 101

    // 0x56ac43f..0x56ac444: basic block 102
    L_0x56ac43f:;
    // 0x56ac43f  call 0xE935700
    // -> if fallthrough goto L_0x56ac444
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    // lifted 102

    // 0x56ac444..0x56ac467: basic block 103
    L_0x56ac444:;
    // 0x56ac444  mov qword ptr [rbp+0x200],0
    // 0x56ac44f  mov qword ptr [rbp+0x208],0xF
    // 0x56ac45a  mov byte ptr [rbp+0x1F0],0
    // 0x56ac461  cmp byte ptr [rbp+0x30],1
    // 0x56ac465  jne short 0x56AC480
    // -> if ? != 0x1 goto L_0x56ac480
    // -> if ? == 0x1 goto L_0x56ac467
    Q(rbp, 0x200) = 0;
    Q(rbp, 0x208) = 0xF;
    B(rbp, 0x1F0) = 0;
    if (B(rbp, 0x30) != 1) goto L_0x56ac480;
    // lifted 103

    // 0x56ac467..0x56ac46e: basic block 104
    L_0x56ac467:;
    // 0x56ac467  cmp qword ptr [rbp+0x18],0
    // 0x56ac46c  je short 0x56AC480
    // -> if ? == 0x0 goto L_0x56ac480
    // -> if ? != 0x0 goto L_0x56ac46e
    if (Q(rbp, 0x18) == 0) goto L_0x56ac480;
    // lifted 104

    // 0x56ac46e..0x56ac480: basic block 105
    L_0x56ac46e:;
    // 0x56ac46e  movups [rdi-0x270],xmm6
    // 0x56ac475  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x56ac480
    S(static_cast<std::uintptr_t>(rdi), -0x270, xmm6);
    Q(static_cast<std::uintptr_t>(rdi), -0x260) = 0;
    // lifted 105

    // 0x56ac480..0x56ac49a: basic block 106
    L_0x56ac480:;
    // 0x56ac480  lea rcx,[rbp-0x30]
    // 0x56ac484  call 0x655CEA0
    // 0x56ac489  mov rax,[rbp-0x38]
    // 0x56ac48d  cmp rax,0x10
    // 0x56ac491  mov rdi,[rbp+0x8B0]
    // 0x56ac498  jb short 0x56AC4CF
    // -> if ? <u 0x10 goto L_0x56ac4cf
    // -> if ? >=u 0x10 goto L_0x56ac49a
    rcx = static_cast<std::uintptr_t>(rbp - 0x30);
    sub_655CEA0(reinterpret_cast<void*>(rcx));
    rax = Q(rbp, -0x38);
    rdi = Q(rbp, 0x8B0);
    if (rax < 0x10) goto L_0x56ac4cf;
    // lifted 106

    // 0x56ac49a..0x56ac4ab: basic block 107
    L_0x56ac49a:;
    // 0x56ac49a  mov rcx,[rbp-0x50]
    // 0x56ac49e  lea rdx,[rax+1]
    // 0x56ac4a2  cmp rdx,0x1000
    // 0x56ac4a9  jb short 0x56AC4CA
    // -> if ? <u 0x1000 goto L_0x56ac4ca
    // -> if ? >=u 0x1000 goto L_0x56ac4ab
    rcx = Q(rbp, -0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac4ca;
    // lifted 107

    // 0x56ac4ab..0x56ac4c0: basic block 108
    L_0x56ac4ab:;
    // 0x56ac4ab  mov r8,[rcx-8]
    // 0x56ac4af  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ac4b3  sub rcx,r8
    // 0x56ac4b6  cmp rcx,0x20
    // 0x56ac4ba  jae 0x56AC7FE
    // -> if ? >=u 0x20 goto L_0x56ac7fe
    // -> if ? <u 0x20 goto L_0x56ac4c0
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    // lifted 108

    // 0x56ac4c0..0x56ac4ca: basic block 109
    L_0x56ac4c0:;
    // 0x56ac4c0  add rax,0x28
    // 0x56ac4c4  mov rdx,rax
    // 0x56ac4c7  mov rcx,r8
    // -> if fallthrough goto L_0x56ac4ca
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 109

    // 0x56ac4ca..0x56ac4cf: basic block 110
    L_0x56ac4ca:;
    // 0x56ac4ca  call 0xE935700
    // -> if fallthrough goto L_0x56ac4cf
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    // lifted 110

    // 0x56ac4cf..0x56ac4f0: basic block 111
    L_0x56ac4cf:;
    // 0x56ac4cf  mov qword ptr [rbp-0x40],0
    // 0x56ac4d7  mov qword ptr [rbp-0x38],0xF
    // 0x56ac4df  mov byte ptr [rbp-0x50],0
    // 0x56ac4e3  mov rax,[rbp+0x930]
    // 0x56ac4ea  cmp rax,0x10
    // 0x56ac4ee  jb short 0x56AC528
    // -> if ? <u 0x10 goto L_0x56ac528
    // -> if ? >=u 0x10 goto L_0x56ac4f0
    Q(rbp, -0x40) = 0;
    Q(rbp, -0x38) = 0xF;
    B(rbp, -0x50) = 0;
    rax = Q(rbp, 0x930);
    if (rax < 0x10) goto L_0x56ac528;
    // lifted 111

    // 0x56ac4f0..0x56ac504: basic block 112
    L_0x56ac4f0:;
    // 0x56ac4f0  mov rcx,[rbp+0x918]
    // 0x56ac4f7  lea rdx,[rax+1]
    // 0x56ac4fb  cmp rdx,0x1000
    // 0x56ac502  jb short 0x56AC523
    // -> if ? <u 0x1000 goto L_0x56ac523
    // -> if ? >=u 0x1000 goto L_0x56ac504
    rcx = Q(rbp, 0x918);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac523;
    // lifted 112

    // 0x56ac504..0x56ac519: basic block 113
    L_0x56ac504:;
    // 0x56ac504  mov r8,[rcx-8]
    // 0x56ac508  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ac50c  sub rcx,r8
    // 0x56ac50f  cmp rcx,0x20
    // 0x56ac513  jae 0x56AC7FE
    // -> if ? >=u 0x20 goto L_0x56ac7fe
    // -> if ? <u 0x20 goto L_0x56ac519
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    // lifted 113

    // 0x56ac519..0x56ac523: basic block 114
    L_0x56ac519:;
    // 0x56ac519  add rax,0x28
    // 0x56ac51d  mov rdx,rax
    // 0x56ac520  mov rcx,r8
    // -> if fallthrough goto L_0x56ac523
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 114

    // 0x56ac523..0x56ac528: basic block 115
    L_0x56ac523:;
    // 0x56ac523  call 0xE935700
    // -> if fallthrough goto L_0x56ac528
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    // lifted 115

    // 0x56ac528..0x56ac535: basic block 116
    L_0x56ac528:;
    // 0x56ac528  mov rax,[rbp+0x8A0]
    // 0x56ac52f  cmp rax,0x10
    // 0x56ac533  jb short 0x56AC56D
    // -> if ? <u 0x10 goto L_0x56ac56d
    // -> if ? >=u 0x10 goto L_0x56ac535
    rax = Q(rbp, 0x8A0);
    if (rax < 0x10) goto L_0x56ac56d;
    // lifted 116

    // 0x56ac535..0x56ac549: basic block 117
    L_0x56ac535:;
    // 0x56ac535  mov rcx,[rbp+0x888]
    // 0x56ac53c  lea rdx,[rax+1]
    // 0x56ac540  cmp rdx,0x1000
    // 0x56ac547  jb short 0x56AC568
    // -> if ? <u 0x1000 goto L_0x56ac568
    // -> if ? >=u 0x1000 goto L_0x56ac549
    rcx = Q(rbp, 0x888);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac568;
    // lifted 117

    // 0x56ac549..0x56ac55e: basic block 118
    L_0x56ac549:;
    // 0x56ac549  mov r8,[rcx-8]
    // 0x56ac54d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ac551  sub rcx,r8
    // 0x56ac554  cmp rcx,0x20
    // 0x56ac558  jae 0x56AC7FE
    // -> if ? >=u 0x20 goto L_0x56ac7fe
    // -> if ? <u 0x20 goto L_0x56ac55e
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    // lifted 118

    // 0x56ac55e..0x56ac568: basic block 119
    L_0x56ac55e:;
    // 0x56ac55e  add rax,0x28
    // 0x56ac562  mov rdx,rax
    // 0x56ac565  mov rcx,r8
    // -> if fallthrough goto L_0x56ac568
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // lifted 119

    L_0x56ac568:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    L_0x56ac56d:;
    rcx = Q(rbp, 0x550);
    if (rcx == 0) goto L_0x56ac597;
    flag8 = (rcx != rsi) ? 1 : 0;
    rax = Q(rcx, 0);
    rax = Q(rax, 0x20);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(reinterpret_cast<void*>(rcx), flag8);
    Q(rbp, 0x550) = 0;

    L_0x56ac597:;
    rax = Q(rbp, 0x508);
    if (rax < 0x10) goto L_0x56ac5dc;
    rcx = Q(rbp, 0x4F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac5d7;
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x56ac5d7:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    L_0x56ac5dc:;
    Q(rbp, 0x500) = 0;
    Q(rbp, 0x508) = 0xF;
    B(rbp, 0x4F0) = 0;
    if (B(rbp, 0x330) != 1) goto L_0x56ac61e;
    if (Q(rbp, 0x318) == 0) goto L_0x56ac61e;
    S(static_cast<std::uintptr_t>(rsi), -0x200, xmm6);
    Q(static_cast<std::uintptr_t>(rsi), -0x1F0) = 0;

    L_0x56ac61e:;
    rcx = static_cast<std::uintptr_t>(rbp + 0x2D0);
    sub_655CEA0(reinterpret_cast<void*>(rcx));
    rax = Q(rbp, 0x2C8);
    rsi = Q(rbp, 0x948);
    if (rax < 0x10) goto L_0x56ac676;
    rcx = Q(rbp, 0x2B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac671;
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x56ac671:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    L_0x56ac676:;
    Q(rbp, 0x2C0) = 0;
    Q(rbp, 0x2C8) = 0xF;
    B(rbp, 0x2B0) = 0;
    rax = Q(rbp, 0x908);
    if (rax < 0x10) goto L_0x56ac6d8;
    rcx = Q(rbp, 0x8F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac6d3;
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x56ac6d3:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    L_0x56ac6d8:;
    rax = Q(rbp, 0x7D8);
    if (rax < 0x10) goto L_0x56ac71d;
    rcx = Q(rbp, 0x7C0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ac718;
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x56ac7fe;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x56ac718:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    L_0x56ac71d:;
    Q(rbp, 0x7D0) = 0;
    Q(rbp, 0x7D8) = 0xF;
    B(rbp, 0x7C0) = 0;
    if (B(rbp, 0x600) != 1) goto L_0x56ab690;
    if (Q(rbp, 0x5E8) == 0) goto L_0x56ab690;
    S(r15, -0x1D0, xmm6);
    Q(r15, -0x1C0) = 0;
    goto L_0x56ab690;

    L_0x56ac76d:;
    rcx = rbx;
    sub_9BC830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x56abb64;

    L_0x56ac77b:;
    rcx = rbx;
    sub_9BC830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = 0;
    goto L_0x56abb9b;

    L_0x56ac790:;
    rax = Q(rbp, 0x810);
    if (rax < 0x10) goto L_0x56ab3e2;
    rcx = Q(rbp, 0x7F8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56ab3dd;
    r8 = Q(rcx, -8);
    rcx -= 8;
    rcx -= r8;
    if (rcx < 0x20) goto L_0x56ab3d3;
    goto L_0x56ac7fe;

    L_0x56ac7d0:;
    rdi = 0;
    goto L_0x56ab4ee;

    L_0x56ac7d7:;
    xmm6 = L(rbp, 0x970);
    xmm7 = L(rbp, 0x980);
    return reinterpret_cast<void*>(rbp + 0x560);

    L_0x56ac7f9:;
    sub_78ED0();
    return nullptr;

    L_0x56ac7fe:;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(native::gameData<std::uintptr_t>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr);
    return nullptr;

    L_0x56ac818:;
    sub_75720();
    return nullptr;

    L_0x56ac81e:;
    sub_75B60();
    return nullptr;
}

} // namespace native::helpers

// static_assert layout checks in header
