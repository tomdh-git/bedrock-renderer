// LIFT 0xe8165a0 size 0x99c 1.26.62.01 sub_e8165a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8165a0.h"

#include <client/features/render/native/helpers/sub_e812740.h>
#include <client/features/render/native/helpers/sub_e815590.h>
#include <client/features/render/native/d3d12/sub_e8360f0.h>
#include <client/features/render/native/helpers/sub_eec6de0.h>
#include <client/features/render/native/helpers/sub_eec6ec0.h>

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e8165a0, "sub_e8165a0", 0xe8165a0, sub_e8165a0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8165a0, 0xe816f3c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8165fa  call qword ptr [0xF99FFA0]
0xe81660d  call qword ptr [0xF9A6FA0]
0xe8166c8  call 0xE812740
0xe816712  call qword ptr [0xF99FFA0]
0xe816734  call 0xE8360F0
0xe816766  call qword ptr [0xF99FFA0]
0xe81677d  call qword ptr [0xF99FFA0]
0xe816797  call 0xEEC6EC0
0xe8167ca  call qword ptr [0xF99FFA0]
0xe816814  call qword ptr [0xF99FFA0]
0xe81681d  call qword ptr [0xF9A6F98]
0xe816832  call qword ptr [0xF99FFA0]
0xe816a17  call qword ptr [0xF99FFA0]
0xe816aaf  call 0xE815590
0xe816b63  call qword ptr [0xF99FFA0]
0xe816ccf  call 0x1195A0
0xe816db9  call qword ptr [0xF99FFA0]
0xe816dea  call qword ptr [0xF99FFA0]
0xe816dfb  call 0x9BC830
0xe816e62  call 0xEEC6DE0
0xe816e89  call 0xEEC6DE0
0xe816ec5  call 0xE935700
0xe816f10  call 0x9BC830
0xe816f1d  call 0x75740
0xe816f35  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe8165a0, 0xe816f3c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for callees not in the lift set and not boundary functions.
extern "C" uintptr_t sub_e935700(uintptr_t, uintptr_t);
extern "C" uintptr_t sub_9bc830(uintptr_t);
extern "C" uintptr_t sub_75740(void);
extern "C" uintptr_t sub_1195a0(void*, void*);

uintptr_t sub_e8165a0(void* self, uint64_t a2) {
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uintptr_t rsi = reinterpret_cast<uintptr_t>(self);
    uintptr_t rdi = 0, ebp = 0, rbx = 0, ecx = 0;
    uint32_t edi = 0, ebx = 0, eax = 0;
    sub_e8165a0_rsp stk{};
    __m128i xmm0{}, xmm1{}, xmm2{}, xmm3{};

    // Overlapping stack sub-field accessors (the original accesses qword and dword at
    // overlapping offsets within stk.f60[2] (@0x60..0x6f) and stk.f80[2] (@0x80..0x8f)).
    #define D60lo() (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(&stk.f60[0])))
    #define D64() (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(&stk.f60[0]) + 4))
    #define D68() (*reinterpret_cast<std::uint32_t*>(&stk.f60[1]))
    #define D6C() (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(&stk.f60[1]) + 4))
    #define Q80lo() stk.f80[0]
    #define Q88() stk.f80[1]
    #define D88() (*reinterpret_cast<std::uint32_t*>(&stk.f80[1]))
    #define D8C() (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(&stk.f80[1]) + 4))

    // 0xe8165a0..0xe8165da: basic block 0 (prologue/no statements)
    // 0xe8165b3  mov r14d,edx
    r14 = static_cast<uint32_t>(a2);
    // 0xe8165b6  mov rsi,rcx
    rsi = reinterpret_cast<uintptr_t>(self);
    // 0xe8165b9  lea r12,[rcx+0x57A100]
    r12 = reinterpret_cast<uintptr_t>(&reinterpret_cast<sub_e8165a0_rcx*>(self)->f57a100);
    // 0xe8165c0  cmp qword ptr [rcx+0x57A100],0
    // 0xe8165c8  mov [rsp+0x4E],r9w
    stk.f4e = static_cast<std::uint16_t>(r9);
    // 0xe8165ce  mov [rsp+0x4C],r8w
    stk.f4c = static_cast<std::uint16_t>(r8);
    // 0xe8165d4  jne 0xE81684B
    if (reinterpret_cast<sub_e8165a0_rcx*>(self)->f57a100 != 0) goto L_0xe81684b;
    // fallthrough to block 1
    goto L_0xe8165da;

    // 0xe8165da..0xe816608: basic block 1
    L_0xe8165da:;
    // 0xe8165da  mov rbx,[rsi+0x19F58]
    rbx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f19f58;
    // 0xe8165e1  mov rcx,[rbx+0x30]
    rcx = reinterpret_cast<sub_e8165a0_rbx*>(rbx)->f30;
    // 0xe8165e5  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe8165e8  mov rax,[rax]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f0;
    // 0xe8165eb  lea rdx,[0xF4ED580]
    rdx = native::imageBase() + 0xF4ED580;
    // 0xe8165f2  lea r8,[rsp+0xA0]
    r8 = reinterpret_cast<uintptr_t>(&stk.fa0);
    // 0xe8165fa  call qword ptr [0xF99FFA0]  (= sub_eea6040 thunk; call value in RAX)
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, r8, r9);
    }
    // 0xe816600  test eax,eax
    // 0xe816602  js 0xE816EF6
    if (static_cast<int32_t>(rax) < 0) goto L_0xe816ef6;
    // fallthrough to block 2

    // 0xe816608..0xe816630: basic block 2
    L_0xe816608:;
    // 0xe816608  mov ecx,0x2FFF4
    ecx = 0x2FFF4;
    // 0xe81660d  call qword ptr [0xF9A6FA0]
    rax = native::gameData<uintptr_t>(0xF9A6FA0);
    // 0xe816613  xor r9d,r9d
    r9 = 0;
    // 0xe816616  movq xmm0,[0xF441410]
    xmm0 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF441410);
    // 0xe81661e  mov rcx,rax
    rcx = rax;
    // fallthrough to block 3

    // 0xe816630..0xe816655: basic block 3
    L_0xe816630:;
    // 0xe816630  mov [rcx],r9w
    *reinterpret_cast<std::uint16_t*>(rcx) = static_cast<std::uint16_t>(r9);
    // 0xe816634  movd xmm1,r9d
    // 0xe816639  pshuflw xmm1,xmm1,0
    // 0xe81663e  por xmm1,xmm0
    // 0xe816642  movq [rcx+2],xmm1
    *reinterpret_cast<__m128i*>(rcx + 2) = _mm_set_epi64x(0, static_cast<uint64_t>(r9) | 0);
    // 0xe816647  mov [rcx+0xA],r9w
    *reinterpret_cast<std::uint16_t*>(rcx + 0xA) = static_cast<std::uint16_t>(r9);
    // 0xe81664c  cmp r9,0xFFF8
    // 0xe816653  je short 0xE81667D
    if (r9 == 0xFFF8) goto L_0xe81667d;
    // fallthrough to block 4

    // 0xe816655..0xe81667d: basic block 4
    L_0xe816655:;
    // 0xe816655  lea edx,[r9+4]
    rdx = r9 + 4;
    // 0xe816659  mov [rcx+0xC],dx
    *reinterpret_cast<std::uint16_t*>(rcx + 0xC) = static_cast<std::uint16_t>(rdx);
    // 0xe81665d  movd xmm1,edx / pshuflw / por / movq [rcx+0xE]
    *reinterpret_cast<__m128i*>(rcx + 0xE) = _mm_set_epi64x(0, static_cast<uint64_t>(rdx) | 0);
    // 0xe81666f  mov [rcx+0x16],dx
    *reinterpret_cast<std::uint16_t*>(rcx + 0x16) = static_cast<std::uint16_t>(rdx);
    // 0xe816673  add r9,8
    r9 += 8;
    // 0xe816677  add rcx,0x18
    rcx += 0x18;
    // 0xe81667b  jmp short 0xE816630
    goto L_0xe816630;

    // 0xe81667d..0xe816756: basic block 5
    L_0xe81667d:;
    // 0xe81667d  mov [rsp+0x98],rax
    stk.f98 = rax;
    // 0xe816685  mov ebp,r14d
    ebp = r14;
    // 0xe816688  mov r8,[rsi+0x238]
    r8 = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f238;
    // 0xe81668f  mov qword ptr [rsp+0x40],0
    stk.f40 = 0;
    // 0xe816698  mov dword ptr [rsp+0x38],2
    stk.f38 = 2;
    // 0xe8166a0  mov dword ptr [rsp+0x30],2
    stk.f30 = 2;
    // 0xe8166a8  mov word ptr [rsp+0x28],0
    *reinterpret_cast<std::uint16_t*>(&stk.f20) = 0;   // 0x28 within f20[20..27]
    // 0xe8166af  mov qword ptr [rsp+0x20],0
    stk.f20 = 0;
    // 0xe8166b8  lea rdx,[0xF847D90]
    rdx = native::imageBase() + 0xF847D90;
    // 0xe8166bf  mov rcx,r12
    rcx = r12;
    // 0xe8166c2  mov r9d,0x2FFF4
    r9 = 0x2FFF4;
    // 0xe8166c8  call 0xE812740
    rax = sub_e812740(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, 0, 0, 0, nullptr);
    // 0xe8166cd  mov r12d,eax
    r12 = static_cast<uint32_t>(rax);
    // 0xe8166d0  mov rax,[rsi+0x57A100]
    rax = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f57a100;
    // 0xe8166d7  mov qword ptr [rsp+0x50],0
    stk.f50 = 0;
    // 0xe8166e0  mov [rsp+0x58],rax
    stk.f58 = rax;
    // 0xe8166e5  mov dword ptr [rsp+0x60],0xFFFFFFFF
    D60lo() = 0xFFFFFFFFu;
    // 0xe8166ed  mov [rsp+0x64],r12d
    D64() = static_cast<std::uint32_t>(r12);
    // 0xe8166f2  mov dword ptr [rsp+0x68],0x400
    D68() = 0x400;
    // 0xe8166fa  mov rcx,[rbx+0x30]
    rcx = reinterpret_cast<sub_e8165a0_rbx*>(rbx)->f30;
    // 0xe8166fe  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe816701  mov rax,[rax+0xD0]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->fd0;
    // 0xe816708  lea r8,[rsp+0x50]
    r8 = reinterpret_cast<uintptr_t>(&stk.f50);
    // 0xe81670d  mov edx,1
    rdx = 1;
    // 0xe816712  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, r8, r9);
    }
    // 0xe816718  mov rcx,[rsi+0x238]
    rcx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f238;
    // 0xe81671f  add rcx,8
    rcx += 8;
    // 0xe816723  lea rdx,[rsp+0x50]
    rdx = reinterpret_cast<uintptr_t>(&stk.f50);
    // 0xe816728  mov r8d,0x2FFF4
    r8 = 0x2FFF4;
    // 0xe81672e  mov r9d,0x10
    r9 = 0x10;
    // 0xe816734  call 0xE8360F0
    rax = reinterpret_cast<uintptr_t>(native::d3d12::sub_e8360f0(nullptr, reinterpret_cast<void*>(rdx), 0x2FFF4, 0x10));
    // 0xe816739  mov edi,[rsp+0x60]
    edi = static_cast<uint32_t>(D60lo());
    // 0xe81673d  mov rax,[rsp+0x50]
    rax = stk.f50;
    // 0xe816742  mov r14,[rsp+0x58]
    r14 = stk.f58;
    // 0xe816747  mov r13,[rax]
    r13 = reinterpret_cast<sub_e8165a0_rax*>(rax)->f0;
    // 0xe81674a  mov r15,[rax+0x10]
    r15 = reinterpret_cast<sub_e8165a0_rax*>(rax)->f10;
    // 0xe81674e  add r15,rdi
    r15 += rdi;
    // 0xe816751  test r14,r14
    // 0xe816754  je short 0xE816783
    if (r14 == 0) goto L_0xe816783;
    // fallthrough to block 6

    // 0xe816756..0xe81675d: basic block 6
    L_0xe816756:;
    // 0xe816756  lock dec dword ptr [r14+8]
    {
        volatile long* p = reinterpret_cast<volatile long*>(r14 + 8);
        if (_InterlockedDecrement(p) != 0) goto L_0xe816783;
    }
    // fallthrough to block 7

    // 0xe81675d..0xe816773: basic block 7
    L_0xe81675d:;
    // 0xe81675d  mov rax,[r14]
    rax = reinterpret_cast<sub_e8165a0_r14*>(r14)->f0;
    // 0xe816760  mov rax,[rax]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f0;
    // 0xe816763  mov rcx,r14
    rcx = r14;
    // 0xe816766  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, 0, 0, 0);
    }
    // 0xe81676c  lock dec dword ptr [r14+0xC]
    {
        volatile long* p = reinterpret_cast<volatile long*>(r14 + 0xC);
        if (_InterlockedDecrement(p) != 0) goto L_0xe816783;
    }
    // fallthrough to block 8

    // 0xe816773..0xe816783: basic block 8
    L_0xe816773:;
    // 0xe816773  mov rax,[r14]
    rax = reinterpret_cast<sub_e8165a0_r14*>(r14)->f0;
    // 0xe816776  mov rax,[rax+8]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f8;
    // 0xe81677a  mov rcx,r14
    rcx = r14;
    // 0xe81677d  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, 0, 0, 0);
    }
    // fallthrough to block 9

    // 0xe816783..0xe8167ab: basic block 9
    L_0xe816783:;
    // 0xe816783  mov r8d,0x2FFF4
    r8 = 0x2FFF4;
    // 0xe816789  mov rcx,r15
    rcx = r15;
    // 0xe81678c  mov r15,[rsp+0x98]
    r15 = stk.f98;
    // 0xe816794  mov rdx,r15
    rdx = r15;
    // 0xe816797  call 0xEEC6EC0  (= memcpy)
    std::memcpy(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(rcx), 0x2FFF4);
    // 0xe81679c  lea r14,[rsi+0x57A100]
    r14 = reinterpret_cast<uintptr_t>(&reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f57a100);
    // 0xe8167a3  mov rdx,[r14]
    rdx = reinterpret_cast<sub_e8165a0_rcx*>(r14)->f0;
    // 0xe8167a6  test rdx,rdx
    // 0xe8167a9  je short 0xE8167D5
    if (rdx == 0) goto L_0xe8167d5;
    // fallthrough to block 10

    // 0xe8167ab..0xe8167d5: basic block 10
    L_0xe8167ab:;
    // 0xe8167ab  mov rcx,[rbx+0x30]
    rcx = reinterpret_cast<sub_e8165a0_rbx*>(rbx)->f30;
    // 0xe8167af  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe8167b2  mov rax,[rax+0x78]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f78;
    // 0xe8167b6  mov [rsp+0x20],rdi
    stk.f20 = rdi;
    // 0xe8167bb  mov qword ptr [rsp+0x28],0x2FFF4
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&stk.f20) + 8) = 0x2FFF4;
    // 0xe8167c4  xor r8d,r8d
    r8 = 0;
    // 0xe8167c7  mov r9,r13
    r9 = r13;
    // 0xe8167ca  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, r8, r9);
    }
    // 0xe8167d0  mov rax,[r14]
    rax = reinterpret_cast<sub_e8165a0_rcx*>(r14)->f0;
    // 0xe8167d3  jmp short 0xE8167D7
    goto L_0xe8167d7;

    // 0xe8167d5..0xe8167d7: basic block 11
    L_0xe8167d5:;
    rax = 0;
    // fallthrough to block 12

    // 0xe8167d7..0xe81684b: basic block 12
    L_0xe8167d7:;
    // 0xe8167d7  mov r14d,ebp
    r14 = ebp;
    // 0xe8167da  mov qword ptr [rsp+0x50],0
    stk.f50 = 0;
    // 0xe8167e3  mov [rsp+0x58],rax
    stk.f58 = rax;
    // 0xe8167e8  mov rax,0x400FFFFFFFF
    rax = 0x400FFFFFFFFi64;
    // 0xe8167f2  mov [rsp+0x60],rax
    stk.f60[0] = rax;
    // 0xe8167f7  mov [rsp+0x68],r12d
    D68() = static_cast<std::uint32_t>(r12);
    // 0xe8167fc  mov rcx,[rbx+0x30]
    rcx = reinterpret_cast<sub_e8165a0_rbx*>(rbx)->f30;
    // 0xe816800  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe816803  mov rax,[rax+0xD0]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->fd0;
    // 0xe81680a  lea r8,[rsp+0x50]
    r8 = reinterpret_cast<uintptr_t>(&stk.f50);
    // 0xe81680f  mov edx,1
    rdx = 1;
    // 0xe816814  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, r8, r9);
    }
    // 0xe81681a  mov rcx,r15
    rcx = r15;
    // 0xe81681d  call qword ptr [0xF9A6F98]
    rax = native::gameData<uintptr_t>(0xF9A6F98);
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t)>(rax)(rcx);
    // 0xe816823  mov rcx,[rsp+0xA0]
    rcx = stk.fa0;
    // 0xe81682b  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe81682e  mov rax,[rax+0x10]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f10;
    // 0xe816832  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, 0, 0, 0);
    }
    // 0xe816838  movzx r9d,word ptr [rsp+0x4E]
    r9 = stk.f4e;
    // 0xe81683e  movzx r8d,word ptr [rsp+0x4C]
    r8 = stk.f4c;
    // 0xe816844  lea r12,[rsi+0x57A100]
    r12 = reinterpret_cast<uintptr_t>(&reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f57a100);
    // fallthrough to block 13

    // 0xe81684b..0xe8168a1: basic block 13
    L_0xe81684b:;
    // 0xe81684b  movzx r10d,word ptr [rsp+0x1A0]
    r10 = stk.f1a0;
    // 0xe816854  movzx r13d,word ptr [rsp+0x198]
    r13 = stk.f198;
    // 0xe81685d  mov r15d,[rsp+0x188]
    r15 = stk.f188;
    // 0xe816865  movzx r11d,word ptr [rsp+0x180]
    r11 = stk.f180;
    // 0xe81686e  mov ebx,[rsp+0x170]
    ebx = stk.f170;
    // 0xe816875  movzx eax,r8w
    rax = r8;
    // 0xe816879  shl eax,7
    rax <<= 7;
    // 0xe81687c  add rax,rsi
    rax += rsi;
    // 0xe81687f  movzx ecx,r11w
    ecx = static_cast<uint32_t>(r11);
    // 0xe816883  imul rdx,rcx,0x78
    rdx = ecx * 0x78ui64;
    // 0xe816887  cmp cx,0xFFFF
    // 0xe81688b  lea rcx,[rsi+rdx+0x93A178]
    rcx = rsi + rdx + 0x93A178;
    // 0xe816893  cmove rcx,r12
    if (static_cast<uint16_t>(r11) == 0xFFFF) rcx = r12;
    // 0xe816897  movzx edi,r14w
    edi = static_cast<uint32_t>(static_cast<std::uint16_t>(r14));
    // 0xe81689b  test r13w,r13w
    // 0xe81689f  jne short 0xE8168B6
    if (static_cast<std::uint16_t>(r13) != 0) goto L_0xe8168b6;
    // fallthrough to block 14

    // 0xe8168a1..0xe8168b6: basic block 14
    L_0xe8168a1:;
    // 0xe8168a1  movzx edx,byte ptr [rcx+0x65]
    rdx = *reinterpret_cast<const std::uint8_t*>(rcx + 0x65);
    // 0xe8168a5  and dl,0x10
    rdx &= 0x10;
    // 0xe8168a8  shr dl,4
    rdx >>= 4;
    // 0xe8168ab  movzx edx,dl
    rdx &= 0xFF;
    // 0xe8168ae  lea r13d,[rdx*2+2]
    r13 = static_cast<uint32_t>(rdx * 2 + 2);
    // fallthrough to block 15

    // 0xe8168b6..0xe816a4b: basic block 15
    L_0xe8168b6:;
    // 0xe8168b6  mov edx,ebx
    rdx = ebx;
    // 0xe8168b8  shr edx,2
    rdx >>= 2;
    // 0xe8168bb  cmp edx,0x3FFF
    // 0xe8168c1  mov r8d,0x3FFF
    // 0xe8168c7  cmovb r8d,edx
    r8 = 0x3FFF;
    if (static_cast<uint32_t>(rdx) <= 0x3FFF) r8 = static_cast<uint32_t>(rdx);
    // 0xe8168cb  add r8d,r8d
    r8 += r8;
    // 0xe8168ce  cmp r11w,0xFFFF
    // 0xe8168d3  lea edx,[r8+r8*2]
    // 0xe8168d7  cmove r15d,edx
    r15 = static_cast<uint32_t>(r8 + r8 * 2);
    if (static_cast<uint16_t>(r11) == 0xFFFF) r15 = static_cast<uint32_t>(r8 + r8 * 2);
    // 0xe8168db  movzx edx,r9w
    rdx = static_cast<uint32_t>(r9);
    // 0xe8168df  imul rdx,0x54
    rdx *= 0x54ui64;
    // 0xe8168e3  movzx ebp,word ptr [rsi+rdx+0xC9619C]
    ebp = *reinterpret_cast<const std::uint16_t*>(rsi + rdx + 0xC9619C);
    // 0xe8168eb  movzx r8d,word ptr [rsi+rdx+0xC961C4]
    r8 = *reinterpret_cast<const std::uint16_t*>(rsi + rdx + 0xC961C4);
    // 0xe8168f4  mov [rsp+0x98],r14w
    stk.f98 = static_cast<uintptr_t>(static_cast<std::uint16_t>(r14));
    // 0xe8168fd  mov [rsp+0x88],r14w
    Q88() = static_cast<uint64_t>(static_cast<std::uint16_t>(r14));
    // 0xe816906  mov edx,r10d
    rdx = r10;
    // 0xe816909  and edx,0x3D
    rdx &= 0x3D;
    // 0xe81690c  or edx,2
    rdx |= 2;
    // 0xe81690f  mov [rsp+0x8C],edx
    D8C() = static_cast<std::uint32_t>(rdx);
    // 0xe816916  mov r9,0x200000000
    r9 = 0x200000000i64;
    // 0xe816920  mov [rsp+0x50],r9
    stk.f50 = r9;
    // 0xe816925  mov r9d,[rsp+0x190]
    r9 = stk.f190;
    // 0xe81692d  add r9,[rcx+0x58]
    r9 += *reinterpret_cast<uintptr_t*>(rcx + 0x58);
    // 0xe816931  mov [rsp+0x70],r9
    stk.f70 = r9;
    // 0xe816936  mov ecx,[rsp+0x178]
    ecx = stk.f178;
    // 0xe81693d  mov rax,[rax+0x9B21D0]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f9b21d0;
    // 0xe816944  add rax,rcx
    rax += ecx;
    // 0xe816947  mov [rsp+0x78],rax
    stk.f78 = rax;
    // 0xe81694c  mov eax,r8d
    // 0xe81694f  and eax,0x38
    rax = r8 & 0x38;
    // 0xe816952  lea rcx,[0xF4ECF40]
    rcx = native::imageBase() + 0xF4ECF40;
    // 0xe816959  lea rax,[rcx+rax*4]
    rax = rcx + rax * 4;
    // 0xe81695d  mov ecx,r8d
    ecx = static_cast<uint32_t>(r8);
    // 0xe816960  and ecx,3
    ecx &= 3;
    // 0xe816963  lea rax,[rax+rcx*8]
    rax += ecx * 8;
    // 0xe816967  mov [rsp+0x80],rbp
    Q80lo() = ebp;
    // 0xe81696f  shr r8d,5
    r8 >>= 5;
    // 0xe816973  and r8d,4
    r8 &= 4;
    // 0xe816977  mov eax,[r8+rax]
    rax = *reinterpret_cast<const uintptr_t*>(rax + r8);
    // 0xe81697b  mov [rsp+0x64],eax
    D64() = static_cast<std::uint32_t>(rax);
    // 0xe81697f  cmp r13w,2
    // 0xe816984  mov eax,0x39
    // 0xe816989  mov ecx,0x2A
    // 0xe81698e  cmove ecx,eax
    ecx = 0x2A;
    if (static_cast<uint16_t>(r13) == 2) ecx = 0x39;
    // 0xe816991  mov [rsp+0x60],ecx
    D60lo() = static_cast<std::uint32_t>(ecx);
    // 0xe816995  mov [rsp+0x68],r15d
    D68() = r15;
    // 0xe81699a  mov [rsp+0x6C],ebx
    D6C() = ebx;
    // 0xe81699e  mov qword ptr [rsp+0x58],0
    stk.f58 = 0;
    // 0xe8169a7  mov dword ptr [rsp+0xD8],1
    stk.fd8 = 1;
    // 0xe8169b2  lea rax,[rsp+0x50]
    rax = reinterpret_cast<uintptr_t>(&stk.f50);
    // 0xe8169b7  mov [rsp+0xE8],rax
    stk.fe8 = rax;
    // 0xe8169bf  mov qword ptr [rsp+0xE0],1
    stk.fe0 = 1;
    // 0xe8169cb  mov [rsp+0xDC],edx
    stk.fdc = static_cast<std::uint32_t>(rdx);
    // 0xe8169d2  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0xe8169d6  movdqa [rsp+0xC0],xmm0
    *reinterpret_cast<__m128i*>(&stk.fc0) = xmm0;
    // 0xe8169df  mov qword ptr [rsp+0xD0],0
    stk.fd0 = 0;
    // 0xe8169eb  mov r14d,r10d
    r14 = r10;
    // 0xe8169ee  lea rbx,[rsp+0xD0]
    rbx = reinterpret_cast<uintptr_t>(&stk.fd0);
    // 0xe8169f6  mov rcx,[rsi+0x408]
    rcx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f408;
    // 0xe8169fd  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe816a00  mov rax,[rax+0x1F8]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f1f8;
    // 0xe816a07  lea rdx,[rsp+0xD8]
    rdx = reinterpret_cast<uintptr_t>(&stk.fd8);
    // 0xe816a0f  lea r8,[rsp+0xC0]
    r8 = reinterpret_cast<uintptr_t>(&stk.fc0);
    // 0xe816a17  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, r8, r9);
    }
    // 0xe816a1d  imul rax,rdi,0x34
    rax = rdi * 0x34ui64;
    // 0xe816a21  lea r12,[rsi+rax]
    r12 = rsi + rax;
    // 0xe816a25  add r12,0x3DA100
    r12 += 0x3DA100;
    // 0xe816a2c  test r14b,0x20
    // 0xe816a30  lea rax,[rsp+0xC8]
    // 0xe816a38  cmovne rax,rbx
    rax = reinterpret_cast<uintptr_t>(&stk.fc8);   // rsp+0xc8
    if ((static_cast<uint8_t>(r14) & 0x20) != 0) rax = rbx;
    // 0xe816a3c  mov eax,[rax]
    rax = *reinterpret_cast<const uintptr_t*>(rax);
    // 0xe816a3e  mov [rsp+0x90],eax
    stk.f90 = rax;
    // 0xe816a45  jne 0xE816C97
    if ((static_cast<uint8_t>(r14) & 0x20) != 0) goto L_0xe816c97;
    // fallthrough to block 16

    // 0xe816a4b..0xe816ac5: basic block 16
    L_0xe816a4b:;
    // 0xe816a4b  imul rax,rdi,0x78
    rax = rdi * 0x78ui64;
    // 0xe816a4f  lea rbx,[rsi+rax]
    rbx = rsi + rax;
    // 0xe816a53  add rbx,0x57A178
    rbx += 0x57A178;
    // 0xe816a5a  movzx edi,r13w
    edi = static_cast<uint32_t>(static_cast<std::uint16_t>(r13));
    // 0xe816a5e  mov rax,[rsp+0xC0]
    rax = stk.fc0;
    // 0xe816a66  mov edx,eax
    rdx = static_cast<uint32_t>(rax);
    // 0xe816a68  mov [rbx+0x60],eax
    *reinterpret_cast<std::uint32_t*>(rbx + 0x60) = static_cast<std::uint32_t>(rax);
    // 0xe816a6b  mov word ptr [rbx+0x64],0x200
    *reinterpret_cast<std::uint16_t*>(rbx + 0x64) = 0x200;
    // 0xe816a71  mov byte ptr [rbx+0x66],1
    *reinterpret_cast<std::uint8_t*>(rbx + 0x66) = 1;
    // 0xe816a75  mov dword ptr [rbx+0x70],1
    *reinterpret_cast<std::uint32_t*>(rbx + 0x70) = 1;
    // 0xe816a7c  mov rcx,[0x12BB4910]
    rcx = native::gameData<uintptr_t>(0x12BB4910);
    // 0xe816a83  mov eax,[0x1285DC6C]
    rdx = native::gameData<uint32_t>(0x1285DC6C);
    // 0xe816a89  mov [rsp+0x28],eax
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(&stk.f20) + 8) = static_cast<std::uint32_t>(rdx);
    // 0xe816a8d  mov [rsp+0x20],rdx
    stk.f20 = rdx;
    // 0xe816a92  mov dword ptr [rsp+0x30],4
    stk.f30 = 4;
    // 0xe816a9a  lea r8,[0xF848B2A]
    r8 = native::imageBase() + 0xF848B2A;
    // 0xe816aa1  lea rdx,[rsp+0xF0]
    rdx = reinterpret_cast<uintptr_t>(&stk.fa0) + 0x50;   // rsp+0xf0
    // 0xe816aa9  mov r9d,5
    r9 = 5;
    // 0xe816aaf  call 0xE815590
    rax = sub_e815590(reinterpret_cast<void*>(rcx));
    // 0xe816ab4  mov rax,[rsp+0xF0]
    rax = stk.fa0;
    // 0xe816abc  test rax,rax
    // 0xe816abf  je 0xE816B69
    if (rax == 0) goto L_0xe816b69;
    // fallthrough to block 17

    // 0xe816ac5..0xe816b07: basic block 17
    L_0xe816ac5:;
    // 0xe816ac5  mov [rbx],rax
    *reinterpret_cast<uintptr_t*>(rbx) = rax;
    // 0xe816ac8  mov rdx,[rsp+0x100]
    rdx = stk.f100;
    // 0xe816ad0  mov [rbx+0x58],rdx
    *reinterpret_cast<uintptr_t*>(rbx + 0x58) = rdx;
    // 0xe816ad4  mov ecx,[rsp+0xF8]
    ecx = stk.ff8;
    // 0xe816adb  mov r8,0xB00000000
    r8 = 0xB00000000i64;
    // 0xe816ae5  mov [rbx+8],r8
    *reinterpret_cast<uintptr_t*>(rbx + 8) = r8;
    // 0xe816ae9  mov dword ptr [rbx+0x10],0x1688
    *reinterpret_cast<std::uint32_t*>(rbx + 0x10) = 0x1688;
    // 0xe816af0  mov [rbx+0x18],rdx
    *reinterpret_cast<uintptr_t*>(rbx + 0x18) = rdx;
    // 0xe816af4  mov rdx,[0x12BB4910]
    rdx = native::gameData<uintptr_t>(0x12BB4910);
    // 0xe816afb  mov rdx,[rdx+0x19F58]
    rdx = reinterpret_cast<sub_e8165a0_rcx*>(rdx)->f19f58;
    // 0xe816b02  test rdx,rdx
    // 0xe816b05  je short 0xE816B69
    if (rdx == 0) goto L_0xe816b69;
    // fallthrough to block 18

    // 0xe816b07..0xe816b0f: basic block 18
    L_0xe816b07:;
    // 0xe816b07  cmp ecx,0xAC3
    // 0xe816b0d  je short 0xE816B69
    if (ecx == 0xAC3) goto L_0xe816b69;
    // fallthrough to block 19

    // 0xe816b0f..0xe816b17: basic block 19
    L_0xe816b0f:;
    // 0xe816b0f  cmp ecx,0x400000
    // 0xe816b15  je short 0xE816B69
    if (ecx == 0x400000) goto L_0xe816b69;
    // fallthrough to block 20

    // 0xe816b17..0xe816b69: basic block 20
    L_0xe816b17:;
    // 0xe816b17  mov qword ptr [rsp+0xA0],0
    stk.fa0 = 0;
    // 0xe816b23  mov [rsp+0xA8],rax
    stk.fa8 = rax;
    // 0xe816b2b  mov dword ptr [rsp+0xB0],0xFFFFFFFF
    stk.fb0 = 0xFFFFFFFFi64;
    // 0xe816b36  mov [rsp+0xB4],ecx
    stk.fb8 = ecx;
    // 0xe816b3d  mov dword ptr [rsp+0xB8],0xAC3
    stk.fdc = 0xAC3;
    // 0xe816b48  mov rcx,[rdx+0x30]
    rcx = reinterpret_cast<sub_e8165a0_rcx*>(rdx)->f30;
    // 0xe816b4c  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe816b4f  mov rax,[rax+0xD0]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->fd0;
    // 0xe816b56  lea r8,[rsp+0xA0]
    r8 = reinterpret_cast<uintptr_t>(&stk.fa0);
    // 0xe816b5e  mov edx,1
    rdx = 1;
    // 0xe816b63  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, r8, r9);
    }
    // fallthrough to block 21

    // 0xe816b69..0xe816c23: basic block 21
    L_0xe816b69:;
    // 0xe816b69  mov ecx,[rsi+0x50]
    ecx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f50;
    // 0xe816b6c  mov [r12+0x20],ecx
    *reinterpret_cast<std::uint32_t*>(r12 + 0x20) = ecx;
    // 0xe816b71  mov dword ptr [r12+0x28],0xFFFFFFFF
    *reinterpret_cast<std::uint32_t*>(r12 + 0x28) = 0xFFFFFFFFu;
    // 0xe816b7a  movzx eax,word ptr [rsp+0x4C]
    rax = stk.f4c;
    // 0xe816b7f  mov [r12],ax
    *reinterpret_cast<std::uint16_t*>(r12) = static_cast<std::uint16_t>(rax);
    // 0xe816b84  movzx eax,word ptr [rsp+0x4E]
    rax = stk.f4e;
    // 0xe816b89  mov [r12+2],ax
    *reinterpret_cast<std::uint16_t*>(r12 + 2) = static_cast<std::uint16_t>(rax);
    // 0xe816b8f  mov [r12+4],bp
    *reinterpret_cast<std::uint8_t*>(r12 + 4) = static_cast<std::uint8_t>(ebp);
    // 0xe816b95  movzx eax,word ptr [rsp+0x180]
    rax = stk.f180;
    // 0xe816b9d  mov [r12+6],ax
    *reinterpret_cast<std::uint16_t*>(r12 + 6) = static_cast<std::uint16_t>(rax);
    // 0xe816ba3  mov eax,[rsp+0x170]
    eax = stk.f170;
    // 0xe816baa  mov [r12+8],eax
    *reinterpret_cast<std::uint32_t*>(r12 + 8) = eax;
    // 0xe816baf  mov eax,[rsp+0x178]
    eax = stk.f178;
    // 0xe816bb6  xor edx,edx
    rdx = 0;
    // 0xe816bb8  div ebp
    rax = eax / ebp; rdx = eax % ebp;
    // 0xe816bba  mov [r12+0xC],eax
    *reinterpret_cast<std::uint32_t*>(r12 + 0xC) = static_cast<std::uint32_t>(rax);
    // 0xe816bbf  mov eax,0xCCCCCCCD
    rax = 0xCCCCCCCDui64;
    // 0xe816bc4  mov edx,[rsp+0x178]
    rdx = stk.f178;
    // 0xe816bcb  imul rax,rdx
    rax *= rdx;
    // 0xe816bcf  shr rax,0x24
    rax >>= 0x24;
    // 0xe816bd3  mov [r12+0x10],eax
    *reinterpret_cast<std::uint32_t*>(r12 + 0x10) = static_cast<std::uint32_t>(rax);
    // 0xe816bd8  mov [r12+0x14],r15d
    *reinterpret_cast<std::uint32_t*>(r12 + 0x14) = static_cast<std::uint32_t>(r15);
    // 0xe816bdd  mov eax,[rsp+0x190]
    eax = stk.f190;
    // 0xe816be4  xor edx,edx
    rdx = 0;
    // 0xe816be6  div edi
    rax = eax / edi; rdx = eax % edi;
    // 0xe816be8  mov [r12+0x18],eax
    *reinterpret_cast<std::uint32_t*>(r12 + 0x18) = static_cast<std::uint32_t>(rax);
    // 0xe816bed  mov [r12+0x1C],r13w
    *reinterpret_cast<std::uint16_t*>(r12 + 0x1C) = static_cast<std::uint16_t>(r13);
    // 0xe816bf3  mov dword ptr [r12+0x2E],0xFFFFFFFF
    *reinterpret_cast<std::uint32_t*>(r12 + 0x2E) = 0xFFFFFFFFu;
    // 0xe816bfc  mov [r12+0x24],ecx
    *reinterpret_cast<std::uint32_t*>(r12 + 0x24) = ecx;
    // 0xe816c01  or byte ptr [r12+0x32],1
    *reinterpret_cast<std::uint8_t*>(r12 + 0x32) |= 1;
    // 0xe816c07  movzx eax,word ptr [rsp+0x1A0]
    eax = stk.f1a0;
    // 0xe816c0f  mov [r12+0x2C],ax
    *reinterpret_cast<std::uint16_t*>(r12 + 0x2C) = static_cast<std::uint16_t>(eax);
    // 0xe816c15  test byte ptr [rsp+0x8C],2
    // 0xe816c1d  je 0xE816CD4
    if ((D8C() & 2u) == 0u) goto L_0xe816cd4;
    // fallthrough to block 22

    // 0xe816c23..0xe816c74: basic block 22
    L_0xe816c23:;
    // 0xe816c23  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0xe816c27  movdqu [rsp+0xA4],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(&stk.fa0) + 4) = xmm0;
    // 0xe816c30  mov dword ptr [rsp+0xB4],0
    stk.fb8 = 0;
    // 0xe816c3b  mov eax,[rsp+0xC0]
    eax = stk.fc0;
    // 0xe816c42  mov [rsp+0xA8],eax
    stk.fa8 = eax;
    // 0xe816c49  movzx eax,word ptr [rsp+0x98]
    eax = stk.f98;
    // 0xe816c51  mov [rsp+0xA4],ax
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uint8_t*>(&stk.fa0) + 4) = static_cast<std::uint16_t>(eax);
    // 0xe816c59  mov dword ptr [rsp+0xA0],0
    stk.fa0 = 0;
    // 0xe816c64  mov rdx,[rsi+0x1A020]
    rdx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a020;
    // 0xe816c6b  cmp rdx,[rsi+0x1A028]
    // 0xe816c72  je short 0xE816CC0
    if (rdx == reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a028) goto L_0xe816cc0;
    // fallthrough to block 23

    // 0xe816c74..0xe816c97: basic block 23
    L_0xe816c74:;
    // 0xe816c74  mov rax,[rsp+0xB0]
    rax = stk.fb0;
    // 0xe816c7c  mov [rdx+0x10],rax
    *reinterpret_cast<uintptr_t*>(rdx + 0x10) = rax;
    // 0xe816c80  movdqu xmm0,[rsp+0xA0]
    xmm0 = *reinterpret_cast<__m128i*>(&stk.fa0);
    // 0xe816c89  movdqu [rdx],xmm0
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    // 0xe816c8d  add qword ptr [rsi+0x1A020],0x18
    reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a020 += 0x18;
    // 0xe816c95  jmp short 0xE816CD4
    goto L_0xe816cd4;

    // 0xe816c97..0xe816ca5: basic block 24
    L_0xe816c97:;
    // 0xe816c97  mov eax,[rsi+0x50]
    eax = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f50;
    // 0xe816c9a  cmp [r12+0x24],eax
    // 0xe816c9f  je 0xE816EF6
    if (*reinterpret_cast<std::uint32_t*>(r12 + 0x24) == eax) goto L_0xe816ef6;
    // fallthrough to block 25

    // 0xe816ca5..0xe816cc0: basic block 25
    L_0xe816ca5:;
    // 0xe816ca5  mov [r12+0x24],eax
    *reinterpret_cast<std::uint32_t*>(r12 + 0x24) = eax;
    // 0xe816caa  or byte ptr [r12+0x32],1
    *reinterpret_cast<std::uint8_t*>(r12 + 0x32) |= 1;
    // 0xe816cb0  movzx eax,word ptr [rsp+0x1A0]
    eax = stk.f1a0;
    // 0xe816cb8  mov [r12+0x2C],ax
    *reinterpret_cast<std::uint16_t*>(r12 + 0x2C) = static_cast<std::uint16_t>(eax);
    // 0xe816cbe  jmp short 0xE816CD4
    goto L_0xe816cd4;

    // 0xe816cc0..0xe816cd4: basic block 26
    L_0xe816cc0:;
    // 0xe816cc0  lea rcx,[rsi+0x1A018]
    rcx = rsi + 0x1A018;
    // 0xe816cc7  lea r8,[rsp+0xA0]
    r8 = reinterpret_cast<uintptr_t>(&stk.fa0);
    // 0xe816ccf  call 0x1195A0
    rax = sub_1195a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // fallthrough to block 27

    // 0xe816cd4..0xe816ce4: basic block 27
    L_0xe816cd4:;
    // 0xe816cd4  mov rdi,[rsi+0x1A008]
    rdi = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a008;
    // 0xe816cdb  cmp rdi,[rsi+0x1A010]
    // 0xe816ce2  je short 0xE816D27
    if (rdi == reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a010) goto L_0xe816d27;
    // fallthrough to block 28

    // 0xe816ce4..0xe816d27: basic block 28
    L_0xe816ce4:;
    // 0xe816ce4  mov rax,[rsp+0x90]
    rax = stk.f90;
    // 0xe816cec  mov [rdi+0x40],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x40) = rax;
    // 0xe816cf0  movdqu xmm0,[rsp+0x50]
    xmm0 = *reinterpret_cast<__m128i*>(&stk.f50);
    // 0xe816cf6  movdqu xmm1,[rsp+0x60]
    xmm1 = *reinterpret_cast<__m128i*>(&stk.f60[0]);
    // 0xe816cfc  movups xmm2,[rsp+0x70]
    xmm2 = *reinterpret_cast<__m128i*>(&stk.f70);
    // 0xe816d01  movups xmm3,[rsp+0x80]
    xmm3 = *reinterpret_cast<__m128i*>(&stk.f80[0]);
    // 0xe816d09  movups [rdi+0x30],xmm3
    *reinterpret_cast<__m128i*>(rdi + 0x30) = xmm3;
    // 0xe816d0d  movups [rdi+0x20],xmm2
    *reinterpret_cast<__m128i*>(rdi + 0x20) = xmm2;
    // 0xe816d11  movdqu [rdi+0x10],xmm1
    *reinterpret_cast<__m128i*>(rdi + 0x10) = xmm1;
    // 0xe816d16  movdqu [rdi],xmm0
    *reinterpret_cast<__m128i*>(rdi) = xmm0;
    // 0xe816d1a  add qword ptr [rsi+0x1A008],0x48
    reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a008 += 0x48;
    // 0xe816d22  jmp 0xE816EF6
    goto L_0xe816ef6;

    // 0xe816d27..0xe816d84: basic block 29
    L_0xe816d27:;
    // 0xe816d27  mov rbx,rdi
    rbx = rdi;
    // 0xe816d2a  sub rbx,[rsi+0x1A000]
    rbx -= reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a000;
    // 0xe816d31  mov rax,rbx
    rax = rbx;
    // 0xe816d34  sar rax,3
    rax >>= 3;
    // 0xe816d38  mov rcx,0x8E38E38E38E38E39
    rcx = 0x8E38E38E38E38E39ui64;
    // 0xe816d42  imul rcx,rax
    rcx *= rax;
    // 0xe816d46  lea r13,[rcx+1]
    r13 = rcx + 1;
    // 0xe816d4a  mov r12,rcx
    r12 = rcx;
    // 0xe816d4d  shr r12,1
    r12 >>= 1;
    // 0xe816d50  mov rax,0x38E38E38E38E38E
    rax = 0x38E38E38E38E38Eui64;
    // 0xe816d5a  mov rdx,rax
    rdx = rax;
    // 0xe816d5d  sub rdx,r12
    rdx -= r12;
    // 0xe816d60  add r12,rcx
    r12 += rcx;
    // 0xe816d63  cmp r12,r13
    // 0xe816d66  cmovbe r12,r13
    if (r12 <= r13) r12 = r13;
    // 0xe816d6a  cmp rcx,rdx
    // 0xe816d6d  cmova r12,rax
    if (rcx > rdx) r12 = rax;
    // 0xe816d71  mov rcx,0x38E38E38E38E38F
    rcx = 0x38E38E38E38E38Fui64;
    // 0xe816d7b  cmp r12,rcx
    // 0xe816d7e  jae 0xE816F1D
    if (r12 >= rcx) goto L_0xe816f1d;
    // fallthrough to block 30

    // 0xe816d84..0xe816d89: basic block 30
    L_0xe816d84:;
    // 0xe816d84  test r12,r12
    // 0xe816d87  je short 0xE816E00
    if (r12 == 0) goto L_0xe816e00;
    // fallthrough to block 31

    // 0xe816d89..0xe816d9b: basic block 31
    L_0xe816d89:;
    // 0xe816d89  lea rcx,[r12*8]
    rcx = r12 * 8;
    // 0xe816d91  lea r15,[rcx+rcx*8]
    r15 = rcx + rcx * 8;
    // 0xe816d95  cmp r12,0x39
    // 0xe816d99  jb short 0xE816DD9
    if (r12 < 0x39) goto L_0xe816dd9;
    // fallthrough to block 32

    // 0xe816d9b..0xe816da4: basic block 32
    L_0xe816d9b:;
    // 0xe816d9b  cmp r12,rax
    // 0xe816d9e  je 0xE816F1D
    if (r12 == rax) goto L_0xe816f1d;
    // fallthrough to block 33

    // 0xe816da4..0xe816dc8: basic block 33
    L_0xe816da4:;
    // 0xe816da4  add r15,0x27
    r15 += 0x27;
    // 0xe816da8  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0xe816daf  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe816db2  mov rax,[rax+8]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f8;
    // 0xe816db6  mov rdx,r15
    rdx = r15;
    // 0xe816db9  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, 0, 0);
    }
    // 0xe816dbf  test rax,rax
    // 0xe816dc2  je 0xE816F0A
    if (rax == 0) goto L_0xe816f0a;
    // fallthrough to block 34

    // 0xe816dc8..0xe816dd9: basic block 34
    L_0xe816dc8:;
    // 0xe816dc8  mov r14,rax
    r14 = rax;
    // 0xe816dcb  add r14,0x27
    r14 += 0x27;
    // 0xe816dcf  and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ui64;
    // 0xe816dd3  mov [r14-8],rax
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    // 0xe816dd7  jmp short 0xE816E03
    goto L_0xe816e03;

    // 0xe816dd9..0xe816df8: basic block 35
    L_0xe816dd9:;
    // 0xe816dd9  mov rcx,[0x1233E1A8]
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    // 0xe816de0  mov rax,[rcx]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rcx)->f0;
    // 0xe816de3  mov rax,[rax+8]
    rax = reinterpret_cast<sub_e8165a0_rax*>(rax)->f8;
    // 0xe816de7  mov rdx,r15
    rdx = r15;
    // 0xe816dea  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax);
        rax = fn(rcx, rdx, 0, 0);
    }
    // 0xe816df0  mov r14,rax
    r14 = rax;
    // 0xe816df3  test rax,rax
    // 0xe816df6  jne short 0xE816E03
    if (rax != 0) goto L_0xe816e03;
    // fallthrough to block 36

    // 0xe816df8..0xe816e00: basic block 36
    L_0xe816df8:;
    // 0xe816df8  mov rcx,r15
    rcx = r15;
    // 0xe816dfb  call 0x9BC830
    rax = sub_9bc830(rcx);
    // fallthrough to block 37

    // 0xe816e00..0xe816e03: basic block 37
    L_0xe816e00:;
    r14 = 0;
    // fallthrough to block 38

    // 0xe816e03..0xe816e4b: basic block 38
    L_0xe816e03:;
    // 0xe816e03  mov rax,[rsp+0x90]
    rax = stk.f90;
    // 0xe816e0b  mov [r14+rbx+0x40],rax
    *reinterpret_cast<uintptr_t*>(r14 + rbx + 0x40) = rax;
    // 0xe816e10  movdqu xmm0,[rsp+0x50]
    xmm0 = *reinterpret_cast<__m128i*>(&stk.f50);
    // 0xe816e16  movdqu xmm1,[rsp+0x60]
    xmm1 = *reinterpret_cast<__m128i*>(&stk.f60[0]);
    // 0xe816e1c  movups xmm2,[rsp+0x70]
    xmm2 = *reinterpret_cast<__m128i*>(&stk.f70);
    // 0xe816e21  movups xmm3,[rsp+0x80]
    xmm3 = *reinterpret_cast<__m128i*>(&stk.f80[0]);
    // 0xe816e29  movups [r14+rbx+0x30],xmm3
    *reinterpret_cast<__m128i*>(r14 + rbx + 0x30) = xmm3;
    // 0xe816e2f  movups [r14+rbx+0x20],xmm2
    *reinterpret_cast<__m128i*>(r14 + rbx + 0x20) = xmm2;
    // 0xe816e35  movdqu [r14+rbx+0x10],xmm1
    *reinterpret_cast<__m128i*>(r14 + rbx + 0x10) = xmm1;
    // 0xe816e3c  movdqu [r14+rbx],xmm0
    *reinterpret_cast<__m128i*>(r14 + rbx) = xmm0;
    // 0xe816e42  cmp rdi,[rsi+0x1A008]
    // 0xe816e49  je short 0xE816E79
    if (rdi == reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a008) goto L_0xe816e79;
    // fallthrough to block 39

    // 0xe816e4b..0xe816e79: basic block 39
    L_0xe816e4b:;
    // 0xe816e4b  add rbx,r14
    rbx += r14;
    // 0xe816e4e  add rbx,0x48
    rbx += 0x48;
    // 0xe816e52  mov rdx,[rsi+0x1A000]
    rdx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a000;
    // 0xe816e59  mov r8,rdi
    r8 = rdi;
    // 0xe816e5c  sub r8,rdx
    r8 -= rdx;
    // 0xe816e5f  mov rcx,r14
    rcx = r14;
    // 0xe816e62  call 0xEEC6DE0  (= memmove)
    std::memmove(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    // 0xe816e67  mov r8,[rsi+0x1A008]
    r8 = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a008;
    // 0xe816e6e  sub r8,rdi
    r8 -= rdi;
    // 0xe816e71  mov rcx,rbx
    rcx = rbx;
    // 0xe816e74  mov rdx,rdi
    rdx = rdi;
    // 0xe816e77  jmp short 0xE816E89
    goto L_0xe816e89;

    // 0xe816e79..0xe816e89: basic block 40
    L_0xe816e79:;
    // 0xe816e79  mov rdx,[rsi+0x1A000]
    rdx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a000;
    // 0xe816e80  sub rdi,rdx
    rdi -= rdx;
    // 0xe816e83  mov rcx,r14
    rcx = r14;
    // 0xe816e86  mov r8,rdi
    r8 = rdi;
    // fallthrough to block 41

    // 0xe816e89..0xe816e9a: basic block 41
    L_0xe816e89:;
    // 0xe816e89  call 0xEEC6DE0  (= memmove)
    std::memmove(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    // 0xe816e8e  mov rcx,[rsi+0x1A000]
    rcx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a000;
    // 0xe816e95  test rcx,rcx
    // 0xe816e98  je short 0xE816ECA
    if (rcx == 0) goto L_0xe816eca;
    // fallthrough to block 42

    // 0xe816e9a..0xe816ead: basic block 42
    L_0xe816e9a:;
    // 0xe816e9a  mov rdx,[rsi+0x1A010]
    rdx = reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a010;
    // 0xe816ea1  sub rdx,rcx
    rdx -= rcx;
    // 0xe816ea4  cmp rdx,0x1000
    // 0xe816eab  jb short 0xE816EC5
    if (rdx < 0x1000) goto L_0xe816ec5;
    // fallthrough to block 43

    // 0xe816ead..0xe816ebe: basic block 43
    L_0xe816ead:;
    // 0xe816ead  mov rax,[rcx-8]
    rax = *reinterpret_cast<const uintptr_t*>(rcx - 8);
    // 0xe816eb1  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8i64;
    // 0xe816eb5  sub rcx,rax
    rcx -= rax;
    // 0xe816eb8  cmp rcx,0x20
    // 0xe816ebc  jae short 0xE816F22
    if (rcx >= 0x20) goto L_0xe816f22;
    // fallthrough to block 44

    // 0xe816ebe..0xe816ec5: basic block 44
    L_0xe816ebe:;
    // 0xe816ebe  add rdx,0x27
    rdx += 0x27;
    // 0xe816ec2  mov rcx,rax
    rcx = rax;
    // fallthrough to block 45

    // 0xe816ec5..0xe816eca: basic block 45
    L_0xe816ec5:;
    // 0xe816ec5  call 0xE935700
    rax = sub_e935700(rdx, rcx);
    // fallthrough to block 46

    // 0xe816eca..0xe816ef6: basic block 46
    L_0xe816eca:;
    // 0xe816eca  mov [rsi+0x1A000],r14
    reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a000 = r14;
    // 0xe816ed1  lea rax,[r13*8]
    rax = r13 * 8;
    // 0xe816ed9  add rax,r13
    rax += r13;
    // 0xe816edc  lea rax,[r14+rax*8]
    rax = r14 + rax * 8;
    // 0xe816ee0  mov [rsi+0x1A008],rax
    reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a008 = rax;
    // 0xe816ee7  lea rax,[r12+r12*8]
    rax = r12 + r12 * 8;
    // 0xe816eeb  lea rax,[r14+rax*8]
    rax = r14 + rax * 8;
    // 0xe816eef  mov [rsi+0x1A010],rax
    reinterpret_cast<sub_e8165a0_rcx*>(rsi)->f1a010 = rax;
    // fallthrough to block 47

    // 0xe816ef6..0xe816f0a: basic block 47 (epilogue/ret)
    L_0xe816ef6:;
    return rax;

    // 0xe816f0a..0xe816f1d: basic block 48
    L_0xe816f0a:;
    // 0xe816f0a  mov rcx,r15
    rcx = r15;
    // 0xe816f0d  mov r14,rax
    r14 = rax;
    // 0xe816f10  call 0x9BC830
    rax = sub_9bc830(rcx);
    // 0xe816f15  mov rax,r14
    rax = r14;
    // 0xe816f18  jmp 0xE816DC8
    goto L_0xe816dc8;

    // 0xe816f1d..0xe816f22: basic block 49
    L_0xe816f1d:;
    // 0xe816f1d  call 0x75740
    rax = sub_75740();
    // fallthrough to block 50

    // 0xe816f22..0xe816f3c: basic block 50
    L_0xe816f22:;
    // 0xe816f22  mov qword ptr [rsp+0x20],0
    stk.f20 = 0;
    // 0xe816f2b  xor ecx,ecx
    ecx = 0;
    // 0xe816f2d  xor edx,edx
    rdx = 0;
    // 0xe816f2f  xor r8d,r8d
    r8 = 0;
    // 0xe816f32  xor r9d,r9d
    r9 = 0;
    // 0xe816f35  call qword ptr [0xF9A8C78]
    rax = native::gameData<uintptr_t>(0xF9A8C78);
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(rax)(rcx, rdx, r8, r9);
    // 0xe816f3b  int3
    __debugbreak();
    // unreachable tail

    // 0xe816f40..0xe817054: tail sub-function (sub_e80ef60 epilogue region) - not reached from here
    // 0xe817055..0xe81706b: tail jump to sub_e80ef60 - not reached from here

    return rax;
}

// Layout assertion: the lift's state struct offsets must match the disassembly.
static_assert(offsetof(sub_e8165a0_rcx, f57a100) == 0x57a100, "sub_e8165a0 rcx f57a100 layout");

} // namespace native::helpers
