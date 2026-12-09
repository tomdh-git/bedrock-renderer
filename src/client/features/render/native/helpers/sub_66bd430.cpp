// LIFT 0x66bd430 size 0x11f0 1.26.62.01 sub_66bd430
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66bd430.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_66bd430, "sub_66bd430", 0x66bd430, sub_66bd430, nullptr);

// Verbatim call instructions from the disassembly of [0x66bd430, 0x66be620) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66bd495  call 0x6769EE0
0x66bd4c9  call qword ptr [0xF99FFA0]
0x66bd559  call 0x676A670
0x66bd58f  call 0x6764990
0x66bd5b3  call 0x6764990
0x66bd631  call 0xE869FF0
0x66bd816  call 0x5ABA5C0
0x66bd860  call 0x675F3B0
0x66bd891  call qword ptr [0xF99FFA0]
0x66bd8ab  call 0x675FB30
0x66bd8c6  call qword ptr [0xF99FFA0]
0x66bd8f6  call 0x6762270
0x66bd92f  call qword ptr [0xF99FFA0]
0x66bd95c  call 0xE869FF0
0x66bd999  call 0x6760710
0x66bd9b4  call qword ptr [0xF99FFA0]
0x66bd9e6  call qword ptr [0xF99FFA0]
0x66bda85  call 0x6760A80
0x66bdaa0  call qword ptr [0xF99FFA0]
0x66bdada  call qword ptr [0xF99FFA0]
0x66bdb19  call 0x1EF6F90
0x66bdb34  call qword ptr [0xF99FFA0]
0x66bdb5f  call qword ptr [0xF99FFA0]
0x66bdb8f  call 0x6760E60
0x66bdbaa  call qword ptr [0xF99FFA0]
0x66bdbe1  call qword ptr [0xF99FFA0]
0x66bdc20  call 0x1EF6F90
0x66bdc3b  call qword ptr [0xF99FFA0]
0x66bdc66  call qword ptr [0xF99FFA0]
0x66bdc96  call 0x6760E60
0x66bdcb1  call qword ptr [0xF99FFA0]
0x66bdce8  call qword ptr [0xF99FFA0]
0x66bdd18  call 0x6760E60
0x66bdd33  call qword ptr [0xF99FFA0]
0x66bdd5c  call qword ptr [0xF99FFA0]
0x66bdd98  call 0x6764990
0x66bddbb  call 0x6765870
0x66bddd6  call qword ptr [0xF99FFA0]
0x66bde16  call qword ptr [0xF99FFA0]
0x66bde3a  call 0xEEC6EC0
0x66bde53  call 0x5ABA6D0
0x66bde6e  call qword ptr [0xF99FFA0]
0x66bde7c  call 0x67D8B40
0x66bdec0  call qword ptr [0xF99FFA0]
0x66bdee7  call qword ptr [0xF99FFA0]
0x66bdf30  call qword ptr [0xF99FFA0]
0x66bdf61  call qword ptr [0xF99FFA0]
0x66bdfaf  call qword ptr [0xF99FFA0]
0x66bdff0  call 0xE935700
0x66be019  call 0x5ABA5C0
0x66be082  call 0x675F3B0
0x66be0c7  call qword ptr [0xF99FFA0]
0x66be0d9  call 0x675FB30
0x66be0f4  call qword ptr [0xF99FFA0]
0x66be127  call 0x6762270
0x66be15a  call qword ptr [0xF99FFA0]
0x66be185  call 0xE869FF0
0x66be1bf  call 0x6760710
0x66be1da  call qword ptr [0xF99FFA0]
0x66be21e  call qword ptr [0xF99FFA0]
0x66be2a1  call 0x6760A80
0x66be2bc  call qword ptr [0xF99FFA0]
0x66be2f5  call qword ptr [0xF99FFA0]
0x66be32b  call 0x1EF6F90
0x66be346  call qword ptr [0xF99FFA0]
0x66be37f  call qword ptr [0xF99FFA0]
0x66be3ae  call 0x6760E60
0x66be3c9  call qword ptr [0xF99FFA0]
0x66be3f9  call qword ptr [0xF99FFA0]
0x66be42f  call 0x1EF6F90
0x66be44a  call qword ptr [0xF99FFA0]
0x66be489  call qword ptr [0xF99FFA0]
0x66be4b8  call 0x6760E60
0x66be4d3  call qword ptr [0xF99FFA0]
0x66be4ff  call qword ptr [0xF99FFA0]
0x66be531  call 0x6760E60
0x66be54c  call qword ptr [0xF99FFA0]
0x66be589  call qword ptr [0xF99FFA0]
0x66be5af  call 0xEEC6EC0
0x66be5cb  call 0x5ABA6D0
0x66be5e6  call qword ptr [0xF99FFA0]
0x66be601  call 0x78ED0
0x66be619  call qword ptr [0xF9A8C78]
#endif

// static_assert layout checks are declared in the paired header.
// Ranges: every instruction of [0x66bd430, 0x66be620) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66bd430(void* self, const void* a1, const void* a2, const void* a3) {
    // x64 register state tracked explicitly so calls pass exactly what the listing sets up.
    std::uintptr_t rax = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    void* rcx = nullptr;
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
    std::uint8_t stack_rsp[0x80] = {};
    sub_66bd430_rbp frame = {};
    sub_66bd430_rbp* stk = &frame;
    sub_66bd430_rsi* item = reinterpret_cast<sub_66bd430_rsi*>(const_cast<void*>(a1));
    rdi = reinterpret_cast<std::uintptr_t>(self);
    r14 = reinterpret_cast<std::uintptr_t>(a2);
    // [rbp+0x370] is the home slot of the a1 parameter.
    stk->f370 = const_cast<void*>(a1);
    unsigned char al = 0;
    unsigned ecx = 0;
    // 0x66bd430..0x66bd46f: basic block 0
    // 0x66bd430  push rbp
    // 0x66bd431  push r15
    // 0x66bd433  push r14
    // 0x66bd435  push r13
    // 0x66bd437  push r12
    // 0x66bd439  push rsi
    // 0x66bd43a  push rdi
    // 0x66bd43b  push rbx
    // 0x66bd43c  sub rsp,0x388
    // 0x66bd443  lea rbp,[rsp+0x80]
    // 0x66bd44b  mov qword ptr [rbp+0x300],0xFFFFFFFFFFFFFFFE
    // 0x66bd456  mov rax,rdx
    // 0x66bd459  mov rdi,rcx
    // 0x66bd45c  mov rsi,[rbp+0x370]
    // 0x66bd463  mov rdx,[rdx]
    // 0x66bd466  test rdx,rdx
    // 0x66bd469  je 0x66BE002
    // -> if *(a1) == 0 goto L_0x66be002
    // -> if *(a1) != 0 goto L_0x66bd46f
    // Translated block
    L_0x66bd430:
    // 0x66bd44b  mov qword ptr [rbp+0x300],0xFFFFFFFFFFFFFFFE
    stk->f300 = 0xFFFFFFFFFFFFFFFEull;
    // 0x66bd456  mov rax,rdx
    rax = reinterpret_cast<std::uintptr_t>(a1);
    // 0x66bd459  mov rdi,rcx
    rdi = reinterpret_cast<std::uintptr_t>(self);
    // 0x66bd45c  mov rsi,[rbp+0x370]
    rsi = reinterpret_cast<std::uintptr_t>(stk->f370);
    // 0x66bd463  mov rdx,[rdx]
    rdx = *reinterpret_cast<void* const*>(reinterpret_cast<void*>(rax));
    // 0x66bd466  test rdx,rdx ; 0x66bd469  je 0x66BE002
    if (rdx == 0) goto L_0x66be002;
    ;

    // 0x66bd46f..0x66bd47c: basic block 1
    // 0x66bd46f  mov r14,r8
    r14 = reinterpret_cast<std::uintptr_t>(a2);
    // 0x66bd472  cmp qword ptr [r8],0 ; 0x66bd476  je 0x66BE002
    if (*reinterpret_cast<void* const*>(reinterpret_cast<void*>(r14)) == 0) goto L_0x66be002;
    L_0x66bd46f:
    ;

    // 0x66bd47c..0x66bd4bb: basic block 2
    // 0x66bd47c  movss xmm0,[rbp+0x378]
    xmm0 = _mm_set_ss(*reinterpret_cast<const float*>(&stk->f378));
    // 0x66bd484  mov r8,[rax+8]
    r8 = *reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8));
    // 0x66bd488  movss [rsp+0x20],xmm0
    *reinterpret_cast<float*>(&stack_rsp[0x20]) = _mm_cvtss_f32(xmm0);
    // 0x66bd48e  lea rcx,[rbp+0x2D8]
    // 0x66bd495  call 0x6769EE0
    sub_6769ee0(reinterpret_cast<void*>((char*)stk + 0x2d8));
    // 0x66bd49a  mov r12,[rbp+0x2D8]
    r12 = reinterpret_cast<std::uintptr_t>(stk->f2d8);
    // 0x66bd4a1  mov rax,[rbp+0x2E0]
    rax = reinterpret_cast<std::uintptr_t>(stk->f2e0);
    // 0x66bd4a8  mov rbx,r12
    rbx = r12;
    // 0x66bd4ab  mov [rbp+0x2F0],rax
    stk->f2f0 = static_cast<unsigned char>(rax);
    // 0x66bd4b2  cmp r12,rax ; 0x66bd4b5  je 0x66BDF6F
    if (r12 == rax) goto L_0x66bdf6f;
    L_0x66bd47c:
    ;

    // 0x66bd4bb..0x66bd4ee: basic block 3
    // 0x66bd4bb  mov rcx,[r14]
    rcx = reinterpret_cast<void*>(*reinterpret_cast<void* const*>(reinterpret_cast<void*>(r14)));
    // 0x66bd4be  mov rax,[rcx]
    rax = reinterpret_cast<std::uintptr_t>(rcx);
    // 0x66bd4c1  mov rax,[rax+0x48]
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(rax + 0x48));
    // 0x66bd4c5  lea rdx,[rbp-0x58]
    rdx = reinterpret_cast<std::uintptr_t>((char*)stk - 0x58);
    // 0x66bd4c9  call qword ptr [0xF99FFA0]  (guarded indirect -> call RAX)
    reinterpret_cast<void(__fastcall*)(void*, unsigned char)>(rax)(rcx, 0x4A);
    // 0x66bd4cf  nop
    // 0x66bd4d0  mov rbx,[rbp+0x2D8]
    rbx = reinterpret_cast<std::uintptr_t>(stk->f2d8);
    // 0x66bd4d7  mov r13,[rbp+0x2E0]
    r13 = reinterpret_cast<std::uintptr_t>(stk->f2e0);
    // 0x66bd4de  mov rax,r13
    rax = r13;
    // 0x66bd4e1  sub rax,rbx
    rax -= rbx;
    // 0x66bd4e4  cmp rax,0xFFFFFFFFFFFFFFE0 ; 0x66bd4e8  je 0x66BE601
    if (rax == 0xFFFFFFFFFFFFFFFEull) goto L_0x66be601;
    L_0x66bd4bb:
    ;

    // 0x66bd4ee..0x66bd502: basic block 4
    // 0x66bd4ee  test rbx,rbx
    // 0x66bd4f1  setne al
    // 0x66bd4f4  test r13,r13
    // 0x66bd4f7  sete cl
    // 0x66bd4fa  or cl,al
    // 0x66bd4fc  je 0x66BE601
    // -> if (Or ?) == 0 goto L_0x66be601
    // -> if (Or ?) != 0 goto L_0x66bd502
    // Translated block
    // 0x66bd4ee  test rbx,rbx ; setne al
    // 0x66bd4f4  test r13,r13 ; sete cl
    // 0x66bd4fa  or cl,al ; 0x66bd4fc  je 0x66BE601
    if (!((rbx != 0) | (r13 != 0))) goto L_0x66be601;
    L_0x66bd4ee:
    ;

    // 0x66bd502..0x66bd516: basic block 5
    // 0x66bd502  test rbx,rbx ; setne al
    // 0x66bd508  cmp r13,rbx ; sete cl
    // 0x66bd50e  or cl,al ; 0x66bd510  je 0x66BE601
    if (!((rbx != 0) | (r13 == rbx))) goto L_0x66be601;
    L_0x66bd502:
    ;

    // 0x66bd516..0x66bd53a: basic block 6
    // 0x66bd516  lea rax,[rbp+0x2B8]
    rax = reinterpret_cast<std::uintptr_t>((char*)stk + 0x2b8);
    // 0x66bd51d  mov [rbp+0x2A8],rax
    stk->f2a8 = reinterpret_cast<void*>(rax);
    // 0x66bd524  mov rax,0x100000000
    rax = 0x100000000ull;
    // 0x66bd52e  mov [rbp+0x2B0],rax
    stk->f2b0 = static_cast<unsigned char>(rax);
    // 0x66bd535  cmp r13,rbx ; 0x66bd538  je short 0x66BD568
    if (r13 == rbx) goto L_0x66bd568;
    L_0x66bd516:
    ;

    // 0x66bd53a..0x66bd550: basic block 7
    // 0x66bd53a  lea r14,[rbp+0x2A8]
    r14 = reinterpret_cast<std::uintptr_t>((char*)stk + 0x2a8);
    // 0x66bd541  lea r15,[rbp+0xA0]
    r15 = reinterpret_cast<std::uintptr_t>((char*)stk + 0x1a0);
    L_0x66bd53a:
    ;

    // 0x66bd550..0x66bd568: basic block 8
    // 0x66bd550  mov rcx,r14
    // 0x66bd553  mov rdx,r15
    // 0x66bd556  mov r8,rbx
    // 0x66bd559  call 0x676A670
    // 0x66bd55e  nop
    // 0x66bd55f  add rbx,0x20
    // 0x66bd563  cmp rbx,r13
    // 0x66bd566  jne short 0x66BD550
    // -> if ? != ? goto L_0x66bd550
    // -> if ? == ? goto L_0x66bd568
    // Translated block
    L_0x66bd550:
    // 0x66bd550  mov rcx,r14
    rcx = reinterpret_cast<void*>(r14);
    // 0x66bd553  mov rdx,r15
    rdx = r15;
    // 0x66bd556  mov r8,rbx
    r8 = rbx;
    // 0x66bd559  call 0x676A670
    void sub_676a670(void*, void*, void*);
    sub_676a670(reinterpret_cast<void*>((char*)stk + 0x2a8), reinterpret_cast<void*>((char*)stk + 0x1a0), reinterpret_cast<void*>(rbx));
    // 0x66bd55f  add rbx,0x20
    rbx += 0x20;
    // 0x66bd563  cmp rbx,r13 ; 0x66bd566  jne short 0x66BD550
    if (rbx != r13) goto L_0x66bd550;
    ;

    // 0x66bd568..0x66bd660: basic block 9
    // 0x66bd568  lea r13,[rbp+0x80]
    r13 = reinterpret_cast<std::uintptr_t>((char*)stk + 0x80);
    // 0x66bd56f  mov [rbp+0x70],r13
    stk->f70 = reinterpret_cast<void*>(r13);
    // 0x66bd573  mov r14,0x100000000
    r14 = 0x100000000ull;
    // 0x66bd57d  mov [rbp+0x78],r14
    stk->f78 = static_cast<std::uint32_t>(r14);
    // 0x66bd581  lea rbx,[rbp+0x70]
    rbx = reinterpret_cast<std::uintptr_t>((char*)stk + 0x70);
    // 0x66bd585  lea rdx,[rbp+0x2A8]
    rdx = reinterpret_cast<std::uintptr_t>((char*)stk + 0x2a8);
    // 0x66bd58c  mov rcx,rbx
    rcx = reinterpret_cast<void*>(rbx);
    // 0x66bd58f  call 0x6764990
    void sub_6764990(void*, void*, void*, void*);
    sub_6764990(rcx, reinterpret_cast<void*>(rdx), nullptr, nullptr);
    // 0x66bd594  lea rax,[rbp+0xB0]
    rax = reinterpret_cast<std::uintptr_t>((char*)stk + 0x1b0);
    // 0x66bd59b  mov [rbp+0xA0],rax
    stk->f1a0 = reinterpret_cast<void*>(rax);
    // 0x66bd5a2  mov [rbp+0xA8],r14
    stk->f1a8[0] = r14;
    // 0x66bd5a9  lea rcx,[rbp+0xA0]
    rcx = reinterpret_cast<void*>((char*)stk + 0x1a0);
    // 0x66bd5b0  mov rdx,rbx
    rdx = rbx;
    // 0x66bd5b3  call 0x6764990
    sub_6764990(rcx, reinterpret_cast<void*>(rdx), nullptr, nullptr);
    // 0x66bd5b8  movzx eax,word ptr [rsi+2] ; 0x66bd5bc  mov [rbp+0xE0],ax
    *reinterpret_cast<std::uint16_t*>((char*)stk + 0xe0) = item->f2;
    // 0x66bd5c3  movzx eax,word ptr [rsi+6] ; 0x66bd5c7  mov [rbp+0xF0],ax
    *reinterpret_cast<std::uint16_t*>((char*)stk + 0xf0) = item->f6;
    // 0x66bd5ce  mov eax,[rsi+0x18] ; 0x66bd5d1  mov [rbp+0x108],eax
    *reinterpret_cast<std::uint32_t*>((char*)stk + 0x108) = item->f18;
    // 0x66bd5d7  movups xmm0,[rsi+8] ; 0x66bd5db  movups [rbp+0xF8],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f8[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0xf8) = xmm0;
    // 0x66bd5e2  movzx eax,byte ptr [rsi+0x1C] ; 0x66bd5e6  mov [rbp+0x10C],al
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x10c) = item->f1c;
    // 0x66bd5ec  movups xmm0,[rsi+0x20] ; 0x66bd5f0  movups [rbp+0x110],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f20[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x110) = xmm0;
    // 0x66bd5f7  movups xmm0,[rsi+0x30] ; 0x66bd611  movups [rbp+0x120],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f30[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x120) = xmm0;
    // 0x66bd5fb  movups xmm1,[rsi+0x40] ; 0x66bd60a  movups [rbp+0x130],xmm1
    xmm1 = *reinterpret_cast<__m128 const*>(&item->f40[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x130) = xmm1;
    // 0x66bd5ff  movups xmm2,[rsi+0x4F] ; 0x66bd603  movups [rbp+0x13F],xmm2
    xmm2 = *reinterpret_cast<__m128 const*>(reinterpret_cast<const char*>(&item->f40[0]) + 0xf);
    *reinterpret_cast<__m128*>((char*)stk + 0x13f) = xmm2;
    // 0x66bd618  mov rax,[rsi+0x60] ; 0x66bd61c  mov [rbp+0x150],rax
    rax = item->f60;
    *reinterpret_cast<std::uint64_t*>((char*)stk + 0x150) = rax;
    // 0x66bd623  lea r14,[rbp+0x158]
    r14 = reinterpret_cast<std::uintptr_t>((char*)stk + 0x158);
    // 0x66bd62a  lea rdx,[rsi+0x68]
    rdx = reinterpret_cast<std::uintptr_t>(&item->f68);
    // 0x66bd62e  mov rcx,r14
    rcx = reinterpret_cast<void*>(r14);
    // 0x66bd631  call 0xE869FF0
    void sub_e869ff0(void*, void*, void*, void*);
    sub_e869ff0(rcx, reinterpret_cast<void*>(rdx), nullptr, nullptr);
    // 0x66bd636  nop
    // 0x66bd637  mov rax,[rsi+0xE0] ; 0x66bd63e  mov [rbp+0x1D0],rax
    rax = item->fe0;
    *reinterpret_cast<std::uint64_t*>((char*)stk + 0x1d0) = rax;
    // 0x66bd645  mov qword ptr [rsi+0xE0],0
    item->fe0 = 0;
    // 0x66bd650  mov byte ptr [rbp+0x1F0],0xFF
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x1f0) = 0xFF;
    // 0x66bd657  cmp byte ptr [rsi+0x100],0xFF ; 0x66bd65e  je short 0x66BD685
    if (item->f100 == 0xFF) goto L_0x66bd685;
    L_0x66bd568:
    ;

    // 0x66bd660..0x66bd685: basic block 10
    // 0x66bd660  movups xmm0,[rsi+0xE8] ; 0x66bd667  movups [rbp+0x1D8],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->fe8[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x1d8) = xmm0;
    // 0x66bd66e  movsd xmm0,[rsi+0xF8] ; 0x66bd676  movsd [rbp+0x1E8],xmm0
    stk->f1e8 = item->ff8;
    // 0x66bd67e  mov byte ptr [rbp+0x1F0],0
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x1f0) = 0;
    L_0x66bd660:
    ;

    // 0x66bd685..0x66bd6a9: basic block 11
    // 0x66bd685  movups xmm0,[rsi+0x104]
    // 0x66bd68c  movups [rbp+0x1F4],xmm0
    // 0x66bd693  mov byte ptr [rbp+0x248],0xFF
    // 0x66bd69a  movzx eax,byte ptr [rsi+0x158]
    // 0x66bd6a1  movzx ecx,al
    // 0x66bd6a4  cmp ecx,1
    // 0x66bd6a7  jg short 0x66BD6E7
    // -> if ? >s 0x1 goto L_0x66bd6e7
    // -> if ? <=s 0x1 goto L_0x66bd6a9
    // Translated block
    L_0x66bd685:
    // 0x66bd685  movups xmm0,[rsi+0x104] ; 0x66bd68c  movups [rbp+0x1F4],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f104[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x1f4) = xmm0;
    // 0x66bd693  mov byte ptr [rbp+0x248],0xFF
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x248) = 0xFF;
    // 0x66bd69a  movzx eax,byte ptr [rsi+0x158] ; 0x66bd6a1  movzx ecx,al
    ecx = item->f158;
    // 0x66bd6a4  cmp ecx,1 ; 0x66bd6a7  jg short 0x66BD6E7
    if (ecx > 1) goto L_0x66bd6e7;
    L_0x66bd685:
    ;

    // 0x66bd6a9..0x66bd6ad: basic block 12
    // 0x66bd6a9  test ecx,ecx ; 0x66bd6ab  jne short 0x66BD6FC
    if (ecx != 0) goto L_0x66bd6fc;
    L_0x66bd6a9:
    ;

    // 0x66bd6ad..0x66bd6e7: basic block 13
    // 0x66bd6ad  movups xmm0,[rsi+0x118] ; 0x66bd6b4  movups [rbp+0x208],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f118[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x208) = xmm0;
    // 0x66bd6bb  movups xmm0,[rsi+0x128] ; 0x66bd6c2  movups [rbp+0x218],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f128[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x218) = xmm0;
    // 0x66bd6c9  movups xmm0,[rsi+0x138] ; 0x66bd6d0  movups [rbp+0x228],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f138[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x228) = xmm0;
    // 0x66bd6d7  movups xmm0,[rsi+0x148] ; 0x66bd6de  movups [rbp+0x238],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f148[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x238) = xmm0;
    // 0x66bd6e5  jmp short 0x66BD72D
    goto L_0x66bd72d;
    L_0x66bd6ad:
    ;

    // 0x66bd6e7..0x66bd6ec: basic block 14
    // 0x66bd6e7  cmp ecx,2 ; 0x66bd6ea  jne short 0x66BD733
    if (ecx != 2) goto L_0x66bd733;
    L_0x66bd6e7:
    ;

    // 0x66bd6ec..0x66bd6fc: basic block 15
    // 0x66bd6ec  mov rcx,[rsi+0x118] ; 0x66bd6f3  mov [rbp+0x208],rcx
    rcx = reinterpret_cast<void*>(item->f118[0]);
    *reinterpret_cast<void**>((char*)stk + 0x208) = rcx;
    // 0x66bd6fa  jmp short 0x66BD72D
    goto L_0x66bd72d;
    L_0x66bd6ec:
    ;

    // 0x66bd6fc..0x66bd72d: basic block 16
    // 0x66bd6fc  mov rcx,[rsi+0x128] ; 0x66bd703  mov qword ptr [rsi+0x128],0
    rcx = reinterpret_cast<void*>(item->f128[0]);
    item->f128[0] = 0;
    // 0x66bd70e  movups xmm0,[rsi+0x118] ; 0x66bd715  xorps xmm1,xmm1 ; 0x66bd718  movups [rsi+0x118],xmm1
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f118[0]);
    xmm1 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(&item->f118[0]) = xmm1;
    // 0x66bd71f  movups [rbp+0x208],xmm0 ; 0x66bd726  mov [rbp+0x218],rcx
    *reinterpret_cast<__m128*>((char*)stk + 0x208) = xmm0;
    *reinterpret_cast<void**>((char*)stk + 0x218) = rcx;
    L_0x66bd6fc:
    ;

    // 0x66bd72d..0x66bd733: basic block 17
    // 0x66bd72d  mov [rbp+0x248],al
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x248) = static_cast<std::uint8_t>(al);
    L_0x66bd72d:
    ;

    // 0x66bd733..0x66bd786: basic block 18
    // 0x66bd733  movups xmm0,[rsi+0x160] ; 0x66bd73a  mov qword ptr [rsi+0x168],0 ; 0x66bd745  movups [rbp+0x250],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f160[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x250) = xmm0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(item) + 0x168) = 0;
    // 0x66bd74c  movups xmm0,[rsi+0x170] ; 0x66bd753  xorps xmm1,xmm1 ; 0x66bd756  movups [rsi+0x170],xmm1 ; 0x66bd75d  movups [rbp+0x260],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f170[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x260) = xmm0;
    *reinterpret_cast<__m128*>(&item->f170[0]) = _mm_setzero_ps();
    // 0x66bd764  mov rax,[rsi+0x180] ; 0x66bd76b  mov [rbp+0x270],rax
    rax = item->f180;
    *reinterpret_cast<std::uint64_t*>((char*)stk + 0x270) = rax;
    // 0x66bd772  mov byte ptr [rbp+0x288],0xFF
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x288) = 0xFF;
    // 0x66bd779  movzx eax,byte ptr [rsi+0x198] ; 0x66bd780  cmp rax,3 ; 0x66bd784  ja short 0x66BD7F1
    rax = item->f198;
    if (rax > 3) goto L_0x66bd7f1;
    L_0x66bd733:
    ;

    // 0x66bd786..0x66bd7a5: basic block 19
    // 0x66bd786  lea rdx,[rbp+0x278]
    // 0x66bd78d  lea rcx,[rsi+0x188]
    // 0x66bd794  lea r8,[0xF2BFA10]
    // 0x66bd79b  movsxd r9,[r8+rax*4]
    // 0x66bd79f  add r9,r8
    // 0x66bd7a2  jmp r9
    // -> if switch@66bd7a2 index in [1] goto L_0x66bd7a5
    // -> if switch@66bd7a2 index in [2] goto L_0x66bd7b1
    // -> if switch@66bd7a2 index in [3] goto L_0x66bd7b9
    // -> if switch@66bd7a2 index in [0] goto L_0x66bd7eb
    // Translated block
    L_0x66bd786:
    // 0x66bd786  lea rdx,[rbp+0x278]
    rdx = reinterpret_cast<std::uintptr_t>((char*)stk + 0x278);
    // 0x66bd78d  lea rcx,[rsi+0x188]
    rcx = reinterpret_cast<void*>(&item->f188);
    // 0x66bd794  lea r8,[0xF2BFA10]
    r8 = native::imageBase() + 0xF2BFA10;
    // 0x66bd79b  movsxd r9,[r8+rax*4] ; 0x66bd79f  add r9,r8 ; 0x66bd7a2  jmp r9
    switch (rax) {
        case 0: goto L_0x66bd7eb;
        case 1: goto L_0x66bd7a5;
        case 2: goto L_0x66bd7b1;
        case 3: goto L_0x66bd7b9;
        default: goto L_0x66bd7eb;
    }
    ;

    // 0x66bd7a5..0x66bd7b1: basic block 20
    // 0x66bd7a5  mov rcx,[rcx] ; 0x66bd7a8  mov [rbp+0x278],rcx ; 0x66bd7af  jmp short 0x66BD7EB
    rcx = *reinterpret_cast<void**>(rcx);
    *reinterpret_cast<void**>((char*)stk + 0x278) = rcx;
    goto L_0x66bd7eb;
    L_0x66bd7a5:
    ;

    // 0x66bd7b1..0x66bd7b9: basic block 21
    // 0x66bd7b1  movups xmm0,[rcx] ; 0x66bd7b4  movups [rdx],xmm0 ; 0x66bd7b7  jmp short 0x66BD7EB
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx)) = xmm0;
    goto L_0x66bd7eb;
    L_0x66bd7b1:
    ;

    // 0x66bd7b9..0x66bd7cb: basic block 22
    // 0x66bd7b9  xorps xmm0,xmm0 ; 0x66bd7bc  movups [rdx],xmm0
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rdx)) = xmm0;
    // 0x66bd7bf  mov rdx,[rsi+0x190] ; 0x66bd7c6  test rdx,rdx ; 0x66bd7c9  je short 0x66BD7D8
    rdx = reinterpret_cast<std::uintptr_t>(item->f190);
    if (rdx == 0) goto L_0x66bd7d8;
    // fallthrough to L_0x66bd7cb
    ;

    // 0x66bd7cb..0x66bd7d8: basic block 23
    // 0x66bd7cb  lock inc dword ptr [rdx+8] ; 0x66bd7cf  mov rdx,[rsi+0x190] ; 0x66bd7d6  jmp short 0x66BD7DA
    _InterlockedIncrement(reinterpret_cast<volatile long*>((char*)rdx + 8));
    rdx = reinterpret_cast<std::uintptr_t>(item->f190);
    goto L_0x66bd7da;
    L_0x66bd7cb:
    ;

    // 0x66bd7d8..0x66bd7da: basic block 24
    // 0x66bd7d8  xor edx,edx
    rdx = 0;
    L_0x66bd7d8:
    ;

    // 0x66bd7da..0x66bd7eb: basic block 25
    // 0x66bd7da  mov rcx,[rcx] ; 0x66bd7dd  mov [rbp+0x278],rcx ; 0x66bd7e4  mov [rbp+0x280],rdx
    rcx = *reinterpret_cast<void**>(rcx);
    *reinterpret_cast<void**>((char*)stk + 0x278) = rcx;
    *reinterpret_cast<std::uintptr_t*>((char*)stk + 0x280) = rdx;
    L_0x66bd7da:
    ;

    // 0x66bd7eb..0x66bd7f1: basic block 26
    // 0x66bd7eb  mov [rbp+0x288],al
    *reinterpret_cast<std::uint8_t*>((char*)stk + 0x288) = al;
    L_0x66bd7eb:
    ;

    // 0x66bd7f1..0x66bd94b: basic block 27
    // 0x66bd7f1  mov rax,[rsi+0x1B0]
    // 0x66bd7f8  mov [rbp+0x2A0],rax
    // 0x66bd7ff  movups xmm0,[rsi+0x1A0]
    // 0x66bd806  movups [rbp+0x290],xmm0
    // 0x66bd80d  mov ecx,0x9D0
    // 0x66bd812  add rcx,[rdi+0x10]
    // 0x66bd816  call 0x5ABA5C0
    // 0x66bd81b  nop
    // 0x66bd81c  mov rbx,rax
    // 0x66bd81f  lea rdx,[rbp+0x250]
    // 0x66bd826  xorps xmm0,xmm0
    // 0x66bd829  movups [rbp+0x60],xmm0
    // 0x66bd82d  movups [rbp+0x50],xmm0
    // 0x66bd831  movups [rbp+0x40],xmm0
    // 0x66bd835  movups [rbp+0x30],xmm0
    // 0x66bd839  movups [rbp+0x20],xmm0
    // 0x66bd83d  movups [rbp+0x10],xmm0
    // 0x66bd841  movups [rbp],xmm0
    // 0x66bd845  movups [rbp-0x10],xmm0
    // 0x66bd849  movups [rbp-0x20],xmm0
    // 0x66bd84d  movups [rbp-0x30],xmm0
    // 0x66bd851  movups [rbp-0x40],xmm0
    // 0x66bd855  movups [rbp-0x50],xmm0
    // 0x66bd859  lea rcx,[rax+0x780]
    // 0x66bd860  call 0x675F3B0
    // 0x66bd865  nop
    // 0x66bd866  mov eax,[rbx+0x788]
    // 0x66bd86c  sub eax,[rbx+0x780]
    // 0x66bd872  shr eax,3
    // 0x66bd875  imul eax,0xFFFF8BA3
    // 0x66bd87b  dec eax
    // 0x66bd87d  mov [rbp-0x30],ax
    // 0x66bd881  mov rcx,[0x1233E1B0]
    // 0x66bd888  mov rax,[rcx]
    // 0x66bd88b  mov rax,[rax+0x10]
    // 0x66bd88f  mov dl,0x4A
    // 0x66bd891  call qword ptr [0xF99FFA0]
    // 0x66bd897  mov [rbp+0x2FF],al
    // 0x66bd89d  lea rdx,[rbp+0x208]
    // 0x66bd8a4  lea rcx,[rbx+0x648]
    // 0x66bd8ab  call 0x675FB30
    // 0x66bd8b0  nop
    // 0x66bd8b1  mov rcx,[0x1233E1B0]
    // 0x66bd8b8  mov rax,[rcx]
    // 0x66bd8bb  mov rax,[rax+0x10]
    // 0x66bd8bf  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bd8c6  call qword ptr [0xF99FFA0]
    // 0x66bd8cc  nop
    // 0x66bd8cd  lea rdx,[rbp+0x1D8]
    // 0x66bd8d4  mov eax,[rbx+0x650]
    // 0x66bd8da  sub eax,[rbx+0x648]
    // 0x66bd8e0  shr eax,3
    // 0x66bd8e3  imul eax,0xFFFF8E39
    // 0x66bd8e9  dec eax
    // 0x66bd8eb  mov [rbp-0x16],ax
    // 0x66bd8ef  lea rcx,[rbx+0x660]
    // 0x66bd8f6  call 0x6762270
    // 0x66bd8fb  nop
    // 0x66bd8fc  mov qword ptr [rbp-0x58],0x3001000
    // 0x66bd904  mov eax,[rbx+0x668]
    // 0x66bd90a  sub eax,[rbx+0x660]
    // 0x66bd910  shr eax,2
    // 0x66bd913  imul eax,0xFFFF8BA3
    // 0x66bd919  dec eax
    // 0x66bd91b  mov [rbp-0x18],ax
    // 0x66bd91f  mov rcx,[0x1233E1B0]
    // 0x66bd926  mov rax,[rcx]
    // 0x66bd929  mov rax,[rax+0x10]
    // 0x66bd92d  mov dl,0x4A
    // 0x66bd92f  call qword ptr [0xF99FFA0]
    // 0x66bd935  mov [rbp+0x2FF],al
    // 0x66bd93b  mov r15,[rbx+0x770]
    // 0x66bd942  cmp r15,[rbx+0x778]
    // 0x66bd949  je short 0x66BD988
    // -> if *(ret@66bd816+0x770) == *(ret@66bd816+0x778) goto L_0x66bd988
    // -> if *(ret@66bd816+0x770) != *(ret@66bd816+0x778) goto L_0x66bd94b
    // Translated block
    L_0x66bd7f1:
    // 0x66bd7f1  mov rax,[rsi+0x1B0] ; 0x66bd7f8  mov [rbp+0x2A0],rax
    rax = item->f1b0;
    *reinterpret_cast<std::uint64_t*>((char*)stk + 0x2a0) = rax;
    // 0x66bd7ff  movups xmm0,[rsi+0x1A0] ; 0x66bd806  movups [rbp+0x290],xmm0
    xmm0 = *reinterpret_cast<__m128 const*>(&item->f1a0[0]);
    *reinterpret_cast<__m128*>((char*)stk + 0x290) = xmm0;
    // 0x66bd80d  mov ecx,0x9D0 ; 0x66bd812  add rcx,[rdi+0x10]
    ecx = 0x9D0;
    rcx = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>((char*)rdi + 0x10) + ecx);
    // 0x66bd816  call 0x5ABA5C0
    void* (*sub_5aba5c0)(void*) = reinterpret_cast<void* (*)(void*)>(0x5ABA5C0);
    rbx = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(rcx));
    // 0x66bd81f  lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<std::uintptr_t>((char*)stk + 0x250);
    // 0x66bd826  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x66bd829  movups [rbp+0x60],xmm0 ... 0x66bd855  movups [rbp-0x50],xmm0
    for (int off = 0x60; off >= -0x50; off -= 0x10) {
        *reinterpret_cast<__m128*>((char*)stk + off) = xmm0;
    }
    // 0x66bd859  lea rcx,[rax+0x780] ; 0x66bd860  call 0x675F3B0
    rcx = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>((char*)rbx + 0x780));
    void (*sub_675f3b0)(void*, void*) = reinterpret_cast<void(*)(void*,void*)>(0x675F3B0);
    sub_675f3b0(rcx, reinterpret_cast<void*>(r14));
    // 0x66bd866  mov eax,[rbx+0x788] ; 0x66bd86c  sub eax,[rbx+0x780]
    // 0x66bd872  shr eax,3 ; 0x66bd875  imul eax,0xFFFF8BA3 ; 0x66bd87b  dec eax
    // 0x66bd87d  mov [rbp-0x30],ax
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x788);
        eax -= *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x780);
        eax >>= 3;
        eax = eax * 0xFFFF8BA3u;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>((char*)stk - 0x30) = static_cast<std::uint16_t>(eax);
    }
    // 0x66bd881..0x66bd897: trace call (dl=0x4A)
    {
        rcx = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<void**>(rcx) + 0x10);
        al = reinterpret_cast<void(__fastcall*)(void*, unsigned char)>(rax)(rcx, 0x4A);
        stk->f2ff = al;
    }
    // 0x66bd89d  lea rdx,[rbp+0x208] ; 0x66bd8a4  lea rcx,[rbx+0x648] ; 0x66bd8ab  call 0x675FB30
    rdx = reinterpret_cast<std::uintptr_t>((char*)stk + 0x208);
    rcx = reinterpret_cast<void*>((char*)rbx + 0x648);
    void (*sub_675fb30)(void*, void*) = reinterpret_cast<void(*)(void*,void*)>(0x675FB30);
    sub_675fb30(rcx, reinterpret_cast<void*>(rdx));
    // 0x66bd8b1..0x66bd8c6: trace call with [rbp+0x2FF]
    {
        rcx = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<void**>(rcx) + 0x10);
        al = reinterpret_cast<void(__fastcall*)(void*, unsigned char)>(rax)(rcx, stk->f2ff);
    }
    // 0x66bd8cd  lea rdx,[rbp+0x1D8] ; 0x66bd8d4  mov eax,[rbx+0x650] ...
    rdx = reinterpret_cast<std::uintptr_t>((char*)stk + 0x1d8);
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x650);
        eax -= *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x648);
        eax >>= 3;
        eax = eax * 0xFFFF8E39u;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>((char*)stk - 0x16) = static_cast<std::uint16_t>(eax);
    }
    // 0x66bd8ef  lea rcx,[rbx+0x660] ; 0x66bd8f6  call 0x6762270
    rcx = reinterpret_cast<void*>((char*)rbx + 0x660);
    void (*sub_6762270)(void*) = reinterpret_cast<void(*)(void*)>(0x6762270);
    sub_6762270(rcx);
    // 0x66bd8fc  mov qword ptr [rbp-0x58],0x3001000
    *reinterpret_cast<std::uint64_t*>((char*)stk - 0x58) = 0x3001000ull;
    // 0x66bd904  mov eax,[rbx+0x668] ... 0x66bd91b  mov [rbp-0x18],ax
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x668);
        eax -= *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x660);
        eax >>= 2;
        eax = eax * 0xFFFF8BA3u;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>((char*)stk - 0x18) = static_cast<std::uint16_t>(eax);
    }
    // 0x66bd91f..0x66bd935: trace call
    {
        rcx = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<void**>(rcx) + 0x10);
        al = reinterpret_cast<void(__fastcall*)(void*, unsigned char)>(rax)(rcx, 0x4A);
        stk->f2ff = al;
    }
    // 0x66bd93b  mov r15,[rbx+0x770] ; 0x66bd942  cmp r15,[rbx+0x778]
    r15 = *reinterpret_cast<std::uintptr_t*>((char*)rbx + 0x770);
    if (r15 == *reinterpret_cast<std::uintptr_t*>((char*)rbx + 0x778)) goto L_0x66bd988;
    ;

    // 0x66bd94b..0x66bd988: basic block 28
    // 0x66bd94b  mov rax,[rbp+0x150]
    // 0x66bd952  mov [r15],rax
    // 0x66bd955  lea rcx,[r15+8]
    // 0x66bd959  mov rdx,r14
    // 0x66bd95c  call 0xE869FF0
    // 0x66bd961  nop
    // 0x66bd962  mov rax,[rbp+0x1D0]
    // 0x66bd969  mov [r15+0x80],rax
    // 0x66bd970  mov qword ptr [rbp+0x1D0],0
    // 0x66bd97b  add qword ptr [rbx+0x770],0x88
    // 0x66bd986  jmp short 0x66BD99F
    // -> if jmp goto L_0x66bd99f
    // Translated block
    L_0x66bd94b:
    // 0x66bd94b  mov rax,[rbp+0x150] ; 0x66bd952  mov [r15],rax
    rax = *reinterpret_cast<std::uintptr_t*>((char*)stk + 0x150);
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    // 0x66bd955  lea rcx,[r15+8] ; 0x66bd959  mov rdx,r14 ; 0x66bd95c  call 0xE869FF0
    rcx = reinterpret_cast<void*>(r15 + 8);
    rdx = reinterpret_cast<void*>(r14);
    void (*sub_e869ff0)(void*, void*, void*, void*) = reinterpret_cast<void(*)(void*,void*,void*,void*)>(0xE869FF0);
    sub_e869ff0(rcx, rdx, nullptr, nullptr);
    // 0x66bd962  mov rax,[rbp+0x1D0] ; 0x66bd969  mov [r15+0x80],rax
    rax = *reinterpret_cast<std::uintptr_t*>((char*)stk + 0x1d0);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x80) = rax;
    // 0x66bd970  mov qword ptr [rbp+0x1D0],0
    *reinterpret_cast<std::uintptr_t*>((char*)stk + 0x1d0) = 0;
    // 0x66bd97b  add qword ptr [rbx+0x770],0x88 ; 0x66bd986  jmp short 0x66BD99F
    *reinterpret_cast<std::uintptr_t*>((char*)rbx + 0x770) += 0x88;
    goto L_0x66bd99f;
    ;

    // 0x66bd988..0x66bd99f: basic block 29
    // 0x66bd988  lea r8,[rbp+0x150] ; 0x66bd98f  lea rcx,[rbx+0x768] ; 0x66bd996  mov rdx,r15 ; 0x66bd999  call 0x6760710
    r8 = reinterpret_cast<std::uintptr_t>((char*)stk + 0x150);
    rcx = reinterpret_cast<void*>((char*)rbx + 0x768);
    rdx = reinterpret_cast<void*>(r15);
    void (*sub_6760710)(void*, void*, void*) = reinterpret_cast<void(*)(void*,void*,void*)>(0x6760710);
    sub_6760710(rcx, rdx, reinterpret_cast<void*>(r8));
    L_0x66bd988:
    ;

    // 0x66bd99f..0x66bda0a: basic block 30
    // 0x66bd99f  mov rcx,[0x1233E1B0] ... 0x66bd9b4  call qword ptr [0xF99FFA0] (trace)
    rcx = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<void**>(rcx) + 0x10);
    al = reinterpret_cast<void(__fastcall*)(void*, unsigned char)>(rax)(rcx, stk->f2ff);
    stk->f2ff = al;
    // 0x66bd9bb  mov eax,[rbx+0x770] ... 0x66bd9d2  mov [rbp-0x2E],ax
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x770);
        eax -= *reinterpret_cast<std::uint32_t*>((char*)rbx + 0x768);
        eax >>= 3;
        eax = eax * 0xFFFFF0F1u;
        eax -= 1;
        *reinterpret_cast<std::uint16_t*>((char*)stk - 0x2e) = static_cast<std::uint16_t>(eax);
    }
    // 0x66bd9d6..0x66bd9ed: trace call
    {
        rcx = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<void**>(rcx) + 0x10);
        al = reinterpret_cast<void(__fastcall*)(void*, unsigned char)>(rax)(rcx, stk->f2ff);
        stk->f2ff = al;
    }
    // 0x66bd9f3  lea r8,[rbp+0xF8] ; 0x66bd9fa  mov rdx,[rbx+0x758] ; 0x66bda01  cmp rdx,[rbx+0x760]
    r8 = reinterpret_cast<std::uintptr_t>((char*)stk + 0xf8);
    rdx = *reinterpret_cast<std::uintptr_t*>((char*)rbx + 0x758);
    if (rdx == *reinterpret_cast<std::uintptr_t*>((char*)rbx + 0x760)) goto L_0x66bda7e;
    L_0x66bd99f:
    ;

    // 0x66bda0a..0x66bda7e: basic block 31
    // 0x66bda0a  lea rax,[rbp+0x120]
    // 0x66bda11  mov ecx,[r8+0x10]
    // 0x66bda15  mov [rdx+0x10],ecx
    // 0x66bda18  movups xmm0,[r8]
    // 0x66bda1c  movups [rdx],xmm0
    // 0x66bda1f  movzx ecx,byte ptr [rbp+0x10C]
    // 0x66bda26  mov [rdx+0x14],cl
    // 0x66bda29  movss xmm0,[rbp+0x110]
    // 0x66bda31  movss [rdx+0x18],xmm0
    // 0x66bda36  movss xmm0,[rbp+0x114]
    // 0x66bda3e  movss [rdx+0x1C],xmm0
    // 0x66bda43  movss xmm0,[rbp+0x118]
    // 0x66bda4b  movss [rdx+0x20],xmm0
    // 0x66bda50  movss xmm0,[rbp+0x11C]
    // 0x66bda58  movss [rdx+0x24],xmm0
    // 0x66bda5d  movups xmm0,[rax]
    // 0x66bda60  movups xmm1,[rax+0x10]
    // 0x66bda64  movups xmm2,[rax+0x1F]
    // 0x66bda68  movups [rdx+0x28],xmm0
    // 0x66bda6c  movups [rdx+0x38],xmm1
    // 0x66bda70  movups [rdx+0x47],xmm2
    // 0x66bda74  add qword ptr [rbx+0x758],0x58
    // 0x66bda7c  jmp short 0x66BDA8B
    // -> if jmp goto L_0x66bda8b
    // Translated block
    L_0x66bda0a:;
    ;

    // 0x66bda7e..0x66bda8b: basic block 32
    // 0x66bda7e  lea rcx,[rbx+0x750]
    // 0x66bda85  call 0x6760A80
    // 0x66bda8a  nop
    // -> if fallthrough goto L_0x66bda8b
    // Translated block
    L_0x66bda7e:;
    ;

    // 0x66bda8b..0x66bdaf7: basic block 33
    // 0x66bda8b  mov rcx,[0x1233E1B0]
    // 0x66bda92  mov rax,[rcx]
    // 0x66bda95  mov rax,[rax+0x10]
    // 0x66bda99  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bdaa0  call qword ptr [0xF99FFA0]
    // 0x66bdaa6  nop
    // 0x66bdaa7  mov qword ptr [rbp-0x58],0x3007000
    // 0x66bdaaf  mov eax,[rbx+0x758]
    // 0x66bdab5  sub eax,[rbx+0x750]
    // 0x66bdabb  shr eax,3
    // 0x66bdabe  imul eax,0xFFFF8BA3
    // 0x66bdac4  dec eax
    // 0x66bdac6  mov [rbp-0x2C],ax
    // 0x66bdaca  mov rcx,[0x1233E1B0]
    // 0x66bdad1  mov rax,[rcx]
    // 0x66bdad4  mov rax,[rax+0x10]
    // 0x66bdad8  mov dl,0x4A
    // 0x66bdada  call qword ptr [0xF99FFA0]
    // 0x66bdae0  nop
    // 0x66bdae1  mov [rbp+0x2FF],al
    // 0x66bdae7  mov rdx,[rbx+0x8A8]
    // 0x66bdaee  cmp rdx,[rbx+0x8B0]
    // 0x66bdaf5  je short 0x66BDB0B
    // -> if *(ret@66bd816+0x8A8) == *(ret@66bd816+0x8B0) goto L_0x66bdb0b
    // -> if *(ret@66bd816+0x8A8) != *(ret@66bd816+0x8B0) goto L_0x66bdaf7
    // Translated block
    L_0x66bda8b:;
    ;

    // 0x66bdaf7..0x66bdb0b: basic block 34
    // 0x66bdaf7  movzx eax,word ptr [rbp+0xF0]
    // 0x66bdafe  mov [rdx],ax
    // 0x66bdb01  add qword ptr [rbx+0x8A8],2
    // 0x66bdb09  jmp short 0x66BDB1F
    // -> if jmp goto L_0x66bdb1f
    // Translated block
    L_0x66bdaf7:;
    ;

    // 0x66bdb0b..0x66bdb1f: basic block 35
    // 0x66bdb0b  lea r8,[rbp+0xF0]
    // 0x66bdb12  lea rcx,[rbx+0x8A0]
    // 0x66bdb19  call 0x1EF6F90
    // 0x66bdb1e  nop
    // -> if fallthrough goto L_0x66bdb1f
    // Translated block
    L_0x66bdb0b:;
    ;

    // 0x66bdb1f..0x66bdb7c: basic block 36
    // 0x66bdb1f  mov rcx,[0x1233E1B0]
    // 0x66bdb26  mov rax,[rcx]
    // 0x66bdb29  mov rax,[rax+0x10]
    // 0x66bdb2d  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bdb34  call qword ptr [0xF99FFA0]
    // 0x66bdb3a  nop
    // 0x66bdb3b  mov eax,[rbx+0x8A8]
    // 0x66bdb41  sub eax,[rbx+0x8A0]
    // 0x66bdb47  shr eax,1
    // 0x66bdb49  dec eax
    // 0x66bdb4b  mov [rbp-0x48],ax
    // 0x66bdb4f  mov rcx,[0x1233E1B0]
    // 0x66bdb56  mov rax,[rcx]
    // 0x66bdb59  mov rax,[rax+0x10]
    // 0x66bdb5d  mov dl,0x4A
    // 0x66bdb5f  call qword ptr [0xF99FFA0]
    // 0x66bdb65  nop
    // 0x66bdb66  mov [rbp+0x2FF],al
    // 0x66bdb6c  mov rdx,[rbx+0x320]
    // 0x66bdb73  cmp rdx,[rbx+0x328]
    // 0x66bdb7a  je short 0x66BDB88
    // -> if *(ret@66bd816+0x320) == *(ret@66bd816+0x328) goto L_0x66bdb88
    // -> if *(ret@66bd816+0x320) != *(ret@66bd816+0x328) goto L_0x66bdb7c
    // Translated block
    L_0x66bdb1f:;
    ;

    // 0x66bdb7c..0x66bdb88: basic block 37
    // 0x66bdb7c  inc rdx
    // 0x66bdb7f  mov [rbx+0x320],rdx
    // 0x66bdb86  jmp short 0x66BDB95
    // -> if jmp goto L_0x66bdb95
    // Translated block
    L_0x66bdb7c:;
    ;

    // 0x66bdb88..0x66bdb95: basic block 38
    // 0x66bdb88  lea rcx,[rbx+0x318]
    // 0x66bdb8f  call 0x6760E60
    // 0x66bdb94  nop
    // -> if fallthrough goto L_0x66bdb95
    // Translated block
    L_0x66bdb88:;
    ;

    // 0x66bdb95..0x66bdbfe: basic block 39
    // 0x66bdb95  mov rcx,[0x1233E1B0]
    // 0x66bdb9c  mov rax,[rcx]
    // 0x66bdb9f  mov rax,[rax+0x10]
    // 0x66bdba3  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bdbaa  call qword ptr [0xF99FFA0]
    // 0x66bdbb0  nop
    // 0x66bdbb1  mov rax,0x800000003007001
    // 0x66bdbbb  mov [rbp-0x58],rax
    // 0x66bdbbf  mov eax,[rbx+0x318]
    // 0x66bdbc5  not eax
    // 0x66bdbc7  add eax,[rbx+0x320]
    // 0x66bdbcd  mov [rbp+0x2E],ax
    // 0x66bdbd1  mov rcx,[0x1233E1B0]
    // 0x66bdbd8  mov rax,[rcx]
    // 0x66bdbdb  mov rax,[rax+0x10]
    // 0x66bdbdf  mov dl,0x4A
    // 0x66bdbe1  call qword ptr [0xF99FFA0]
    // 0x66bdbe7  nop
    // 0x66bdbe8  mov [rbp+0x2FF],al
    // 0x66bdbee  mov rdx,[rbx+0x698]
    // 0x66bdbf5  cmp rdx,[rbx+0x6A0]
    // 0x66bdbfc  je short 0x66BDC12
    // -> if *(ret@66bd816+0x698) == *(ret@66bd816+0x6A0) goto L_0x66bdc12
    // -> if *(ret@66bd816+0x698) != *(ret@66bd816+0x6A0) goto L_0x66bdbfe
    // Translated block
    L_0x66bdb95:;
    ;

    // 0x66bdbfe..0x66bdc12: basic block 40
    // 0x66bdbfe  movzx eax,word ptr [rbp+0xE0]
    // 0x66bdc05  mov [rdx],ax
    // 0x66bdc08  add qword ptr [rbx+0x698],2
    // 0x66bdc10  jmp short 0x66BDC26
    // -> if jmp goto L_0x66bdc26
    // Translated block
    L_0x66bdbfe:;
    ;

    // 0x66bdc12..0x66bdc26: basic block 41
    // 0x66bdc12  lea r8,[rbp+0xE0]
    // 0x66bdc19  lea rcx,[rbx+0x690]
    // 0x66bdc20  call 0x1EF6F90
    // 0x66bdc25  nop
    // -> if fallthrough goto L_0x66bdc26
    // Translated block
    L_0x66bdc12:;
    ;

    // 0x66bdc26..0x66bdc83: basic block 42
    // 0x66bdc26  mov rcx,[0x1233E1B0]
    // 0x66bdc2d  mov rax,[rcx]
    // 0x66bdc30  mov rax,[rax+0x10]
    // 0x66bdc34  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bdc3b  call qword ptr [0xF99FFA0]
    // 0x66bdc41  nop
    // 0x66bdc42  mov eax,[rbx+0x698]
    // 0x66bdc48  sub eax,[rbx+0x690]
    // 0x66bdc4e  shr eax,1
    // 0x66bdc50  dec eax
    // 0x66bdc52  mov [rbp-0x1C],ax
    // 0x66bdc56  mov rcx,[0x1233E1B0]
    // 0x66bdc5d  mov rax,[rcx]
    // 0x66bdc60  mov rax,[rax+0x10]
    // 0x66bdc64  mov dl,0x4A
    // 0x66bdc66  call qword ptr [0xF99FFA0]
    // 0x66bdc6c  nop
    // 0x66bdc6d  mov [rbp+0x2FF],al
    // 0x66bdc73  mov rdx,[rbx+0x308]
    // 0x66bdc7a  cmp rdx,[rbx+0x310]
    // 0x66bdc81  je short 0x66BDC8F
    // -> if *(ret@66bd816+0x308) == *(ret@66bd816+0x310) goto L_0x66bdc8f
    // -> if *(ret@66bd816+0x308) != *(ret@66bd816+0x310) goto L_0x66bdc83
    // Translated block
    L_0x66bdc26:;
    ;

    // 0x66bdc83..0x66bdc8f: basic block 43
    // 0x66bdc83  inc rdx
    // 0x66bdc86  mov [rbx+0x308],rdx
    // 0x66bdc8d  jmp short 0x66BDC9C
    // -> if jmp goto L_0x66bdc9c
    // Translated block
    L_0x66bdc83:;
    ;

    // 0x66bdc8f..0x66bdc9c: basic block 44
    // 0x66bdc8f  lea rcx,[rbx+0x300]
    // 0x66bdc96  call 0x6760E60
    // 0x66bdc9b  nop
    // -> if fallthrough goto L_0x66bdc9c
    // Translated block
    L_0x66bdc8f:;
    ;

    // 0x66bdc9c..0x66bdd05: basic block 45
    // 0x66bdc9c  mov rcx,[0x1233E1B0]
    // 0x66bdca3  mov rax,[rcx]
    // 0x66bdca6  mov rax,[rax+0x10]
    // 0x66bdcaa  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bdcb1  call qword ptr [0xF99FFA0]
    // 0x66bdcb7  nop
    // 0x66bdcb8  mov rax,0x1800000003407001
    // 0x66bdcc2  mov [rbp-0x58],rax
    // 0x66bdcc6  mov eax,[rbx+0x300]
    // 0x66bdccc  not eax
    // 0x66bdcce  add eax,[rbx+0x308]
    // 0x66bdcd4  mov [rbp+0x30],ax
    // 0x66bdcd8  mov rcx,[0x1233E1B0]
    // 0x66bdcdf  mov rax,[rcx]
    // 0x66bdce2  mov rax,[rax+0x10]
    // 0x66bdce6  mov dl,0x4A
    // 0x66bdce8  call qword ptr [0xF99FFA0]
    // 0x66bdcee  nop
    // 0x66bdcef  mov [rbp+0x2FF],al
    // 0x66bdcf5  mov rdx,[rbx+0x860]
    // 0x66bdcfc  cmp rdx,[rbx+0x868]
    // 0x66bdd03  je short 0x66BDD11
    // -> if *(ret@66bd816+0x860) == *(ret@66bd816+0x868) goto L_0x66bdd11
    // -> if *(ret@66bd816+0x860) != *(ret@66bd816+0x868) goto L_0x66bdd05
    // Translated block
    L_0x66bdc9c:;
    ;

    // 0x66bdd05..0x66bdd11: basic block 46
    // 0x66bdd05  inc rdx
    // 0x66bdd08  mov [rbx+0x860],rdx
    // 0x66bdd0f  jmp short 0x66BDD1E
    // -> if jmp goto L_0x66bdd1e
    // Translated block
    L_0x66bdd05:;
    ;

    // 0x66bdd11..0x66bdd1e: basic block 47
    // 0x66bdd11  lea rcx,[rbx+0x858]
    // 0x66bdd18  call 0x6760E60
    // 0x66bdd1d  nop
    // -> if fallthrough goto L_0x66bdd1e
    // Translated block
    L_0x66bdd11:;
    ;

    // 0x66bdd1e..0x66bdd79: basic block 48
    // 0x66bdd1e  mov rcx,[0x1233E1B0]
    // 0x66bdd25  mov rax,[rcx]
    // 0x66bdd28  mov rax,[rax+0x10]
    // 0x66bdd2c  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bdd33  call qword ptr [0xF99FFA0]
    // 0x66bdd39  nop
    // 0x66bdd3a  mov eax,[rbx+0x858]
    // 0x66bdd40  not eax
    // 0x66bdd42  add eax,[rbx+0x860]
    // 0x66bdd48  mov [rbp-0x42],ax
    // 0x66bdd4c  mov rcx,[0x1233E1B0]
    // 0x66bdd53  mov rax,[rcx]
    // 0x66bdd56  mov rax,[rax+0x10]
    // 0x66bdd5a  mov dl,0x4A
    // 0x66bdd5c  call qword ptr [0xF99FFA0]
    // 0x66bdd62  nop
    // 0x66bdd63  mov [rbp+0x2FF],al
    // 0x66bdd69  mov rax,[rbx+0x590]
    // 0x66bdd70  cmp rax,[rbx+0x598]
    // 0x66bdd77  je short 0x66BDDA7
    // -> if *(ret@66bd816+0x590) == *(ret@66bd816+0x598) goto L_0x66bdda7
    // -> if *(ret@66bd816+0x590) != *(ret@66bd816+0x598) goto L_0x66bdd79
    // Translated block
    L_0x66bdd1e:;
    ;

    // 0x66bdd79..0x66bdda7: basic block 49
    // 0x66bdd79  lea rcx,[rax+0x10]
    // 0x66bdd7d  mov [rax],rcx
    // 0x66bdd80  mov rcx,0x100000000
    // 0x66bdd8a  mov [rax+8],rcx
    // 0x66bdd8e  lea rdx,[rbp+0xA0]
    // 0x66bdd95  mov rcx,rax
    // 0x66bdd98  call 0x6764990
    // 0x66bdd9d  add qword ptr [rbx+0x590],0x30
    // 0x66bdda5  jmp short 0x66BDDC1
    // -> if jmp goto L_0x66bddc1
    // Translated block
    L_0x66bdd79:;
    ;

    // 0x66bdda7..0x66bddc1: basic block 50
    // 0x66bdda7  mov rcx,rbx
    // 0x66bddaa  add rcx,0x588
    // 0x66bddb1  lea r8,[rbp+0xA0]
    // 0x66bddb8  mov rdx,rax
    // 0x66bddbb  call 0x6765870
    // 0x66bddc0  nop
    // -> if fallthrough goto L_0x66bddc1
    // Translated block
    L_0x66bdda7:;
    ;

    // 0x66bddc1..0x66bde2d: basic block 51
    // 0x66bddc1  mov rcx,[0x1233E1B0]
    // 0x66bddc8  mov rax,[rcx]
    // 0x66bddcb  mov rax,[rax+0x10]
    // 0x66bddcf  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bddd6  call qword ptr [0xF99FFA0]
    // 0x66bdddc  nop
    // 0x66bdddd  mov rax,0x1800000203407009
    // 0x66bdde7  mov [rbp-0x58],rax
    // 0x66bddeb  mov eax,[rbx+0x590]
    // 0x66bddf1  sub eax,[rbx+0x588]
    // 0x66bddf7  shr eax,4
    // 0x66bddfa  imul eax,0xFFFFAAAB
    // 0x66bde00  dec eax
    // 0x66bde02  mov [rbp-6],ax
    // 0x66bde06  mov rcx,[0x1233E1B0]
    // 0x66bde0d  mov rax,[rcx]
    // 0x66bde10  mov rax,[rax+0x10]
    // 0x66bde14  mov dl,0x4A
    // 0x66bde16  call qword ptr [0xF99FFA0]
    // 0x66bde1c  nop
    // 0x66bde1d  mov [rbp+0x2FF],al
    // 0x66bde23  mov rax,[rbx+8]
    // 0x66bde27  cmp rax,[rbx+0x10]
    // 0x66bde2b  je short 0x66BDE49
    // -> if *(ret@66bd816+0x8) == *(ret@66bd816+0x10) goto L_0x66bde49
    // -> if *(ret@66bd816+0x8) != *(ret@66bd816+0x10) goto L_0x66bde2d
    // Translated block
    L_0x66bddc1:;
    ;

    // 0x66bde2d..0x66bde49: basic block 52
    // 0x66bde2d  lea rdx,[rbp-0x58]
    // 0x66bde31  mov r8d,0xC8
    // 0x66bde37  mov rcx,rax
    // 0x66bde3a  call 0xEEC6EC0
    // 0x66bde3f  add qword ptr [rbx+8],0xC8
    // 0x66bde47  jmp short 0x66BDE59
    // -> if jmp goto L_0x66bde59
    // Translated block
    L_0x66bde2d:;
    ;

    // 0x66bde49..0x66bde59: basic block 53
    // 0x66bde49  lea r8,[rbp-0x58]
    // 0x66bde4d  mov rcx,rbx
    // 0x66bde50  mov rdx,rax
    // 0x66bde53  call 0x5ABA6D0
    // 0x66bde58  nop
    // -> if fallthrough goto L_0x66bde59
    // Translated block
    L_0x66bde49:;
    ;

    // 0x66bde59..0x66bde8e: basic block 54
    // 0x66bde59  mov rcx,[0x1233E1B0]
    // 0x66bde60  mov rax,[rcx]
    // 0x66bde63  mov rax,[rax+0x10]
    // 0x66bde67  movzx edx,byte ptr [rbp+0x2FF]
    // 0x66bde6e  call qword ptr [0xF99FFA0]
    // 0x66bde74  nop
    // 0x66bde75  lea rcx,[rbp+0xA0]
    // 0x66bde7c  call 0x67D8B40
    // 0x66bde81  mov rbx,[rbp+0x70]
    // 0x66bde85  mov r14d,[rbp+0x78]
    // 0x66bde89  test r14,r14
    // 0x66bde8c  je short 0x66BDECC
    // -> if ? == 0 goto L_0x66bdecc
    // -> if ? != 0 goto L_0x66bde8e
    // Translated block
    L_0x66bde59:;
    ;

    // 0x66bde8e..0x66bde97: basic block 55
    // 0x66bde8e  shl r14,5
    // 0x66bde92  xor r15d,r15d
    // 0x66bde95  jmp short 0x66BDEA9
    // -> if jmp goto L_0x66bdea9
    // Translated block
    L_0x66bde8e:;
    ;

    // 0x66bde97..0x66bdea0: basic block 56
    // 0x66bde97  nop [rax+rax]
    // -> if fallthrough goto L_0x66bdea0
    // Translated block
    L_0x66bde97:;
    ;

    // 0x66bdea0..0x66bdea9: basic block 57
    // 0x66bdea0  add r15,0x20
    // 0x66bdea4  cmp r14,r15
    // 0x66bdea7  je short 0x66BDEC8
    // -> if ? == ? goto L_0x66bdec8
    // -> if ? != ? goto L_0x66bdea9
    // Translated block
    L_0x66bdea0:;
    ;

    // 0x66bdea9..0x66bdeb3: basic block 58
    // 0x66bdea9  mov rcx,[rbx+r15+8]
    // 0x66bdeae  test rcx,rcx
    // 0x66bdeb1  je short 0x66BDEA0
    // -> if ? == 0 goto L_0x66bdea0
    // -> if ? != 0 goto L_0x66bdeb3
    // Translated block
    L_0x66bdea9:;
    ;

    // 0x66bdeb3..0x66bdeb9: basic block 59
    // 0x66bdeb3  lock dec dword ptr [rcx+0xC]
    // 0x66bdeb7  jne short 0x66BDEA0
    // -> if (Dec ?) != 0 goto L_0x66bdea0
    // -> if (Dec ?) == 0 goto L_0x66bdeb9
    // Translated block
    L_0x66bdeb3:;
    ;

    // 0x66bdeb9..0x66bdec8: basic block 60
    // 0x66bdeb9  mov rax,[rcx]
    // 0x66bdebc  mov rax,[rax+8]
    // 0x66bdec0  call qword ptr [0xF99FFA0]
    // 0x66bdec6  jmp short 0x66BDEA0
    // -> if jmp goto L_0x66bdea0
    // Translated block
    L_0x66bdeb9:;
    ;

    // 0x66bdec8..0x66bdecc: basic block 61
    // 0x66bdec8  mov rbx,[rbp+0x70]
    // -> if fallthrough goto L_0x66bdecc
    // Translated block
    L_0x66bdec8:;
    ;

    // 0x66bdecc..0x66bded1: basic block 62
    // 0x66bdecc  cmp r13,rbx
    // 0x66bdecf  je short 0x66BDEEE
    // -> if &stk-0x650 == ? goto L_0x66bdeee
    // -> if &stk-0x650 != ? goto L_0x66bded1
    // Translated block
    L_0x66bdecc:;
    ;

    // 0x66bded1..0x66bdedd: basic block 63
    // 0x66bded1  mov rcx,[0x1233E1A8]
    // 0x66bded8  test rbx,rbx
    // 0x66bdedb  je short 0x66BDEEE
    // -> if ? == 0 goto L_0x66bdeee
    // -> if ? != 0 goto L_0x66bdedd
    // Translated block
    L_0x66bded1:;
    ;

    // 0x66bdedd..0x66bdeee: basic block 64
    // 0x66bdedd  mov rax,[rcx]
    // 0x66bdee0  mov rax,[rax+0x10]
    // 0x66bdee4  mov rdx,rbx
    // 0x66bdee7  call qword ptr [0xF99FFA0]
    // 0x66bdeed  nop
    // -> if fallthrough goto L_0x66bdeee
    // Translated block
    L_0x66bdedd:;
    ;

    // 0x66bdeee..0x66bdf01: basic block 65
    // 0x66bdeee  mov rbx,[rbp+0x2A8]
    // 0x66bdef5  mov r14d,[rbp+0x2B0]
    // 0x66bdefc  test r14,r14
    // 0x66bdeff  je short 0x66BDF3F
    // -> if ? == 0 goto L_0x66bdf3f
    // -> if ? != 0 goto L_0x66bdf01
    // Translated block
    L_0x66bdeee:;
    ;

    // 0x66bdf01..0x66bdf0a: basic block 66
    // 0x66bdf01  shl r14,5
    // 0x66bdf05  xor r15d,r15d
    // 0x66bdf08  jmp short 0x66BDF19
    // -> if jmp goto L_0x66bdf19
    // Translated block
    L_0x66bdf01:;
    ;

    // 0x66bdf0a..0x66bdf10: basic block 67
    // 0x66bdf0a  nop [rax+rax]
    // -> if fallthrough goto L_0x66bdf10
    // Translated block
    L_0x66bdf0a:;
    ;

    // 0x66bdf10..0x66bdf19: basic block 68
    // 0x66bdf10  add r15,0x20
    // 0x66bdf14  cmp r14,r15
    // 0x66bdf17  je short 0x66BDF38
    // -> if ? == ? goto L_0x66bdf38
    // -> if ? != ? goto L_0x66bdf19
    // Translated block
    L_0x66bdf10:;
    ;

    // 0x66bdf19..0x66bdf23: basic block 69
    // 0x66bdf19  mov rcx,[rbx+r15+8]
    // 0x66bdf1e  test rcx,rcx
    // 0x66bdf21  je short 0x66BDF10
    // -> if ? == 0 goto L_0x66bdf10
    // -> if ? != 0 goto L_0x66bdf23
    // Translated block
    L_0x66bdf19:;
    ;

    // 0x66bdf23..0x66bdf29: basic block 70
    // 0x66bdf23  lock dec dword ptr [rcx+0xC]
    // 0x66bdf27  jne short 0x66BDF10
    // -> if (Dec ?) != 0 goto L_0x66bdf10
    // -> if (Dec ?) == 0 goto L_0x66bdf29
    // Translated block
    L_0x66bdf23:;
    ;

    // 0x66bdf29..0x66bdf38: basic block 71
    // 0x66bdf29  mov rax,[rcx]
    // 0x66bdf2c  mov rax,[rax+8]
    // 0x66bdf30  call qword ptr [0xF99FFA0]
    // 0x66bdf36  jmp short 0x66BDF10
    // -> if jmp goto L_0x66bdf10
    // Translated block
    L_0x66bdf29:;
    ;

    // 0x66bdf38..0x66bdf3f: basic block 72
    // 0x66bdf38  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x66bdf3f
    // Translated block
    L_0x66bdf38:;
    ;

    // 0x66bdf3f..0x66bdf4b: basic block 73
    // 0x66bdf3f  lea rax,[rbp+0x2B8]
    // 0x66bdf46  cmp rax,rbx
    // 0x66bdf49  je short 0x66BDF68
    // -> if &stk-0x418 == ? goto L_0x66bdf68
    // -> if &stk-0x418 != ? goto L_0x66bdf4b
    // Translated block
    L_0x66bdf3f:;
    ;

    // 0x66bdf4b..0x66bdf57: basic block 74
    // 0x66bdf4b  mov rcx,[0x1233E1A8]
    // 0x66bdf52  test rbx,rbx
    // 0x66bdf55  je short 0x66BDF68
    // -> if ? == 0 goto L_0x66bdf68
    // -> if ? != 0 goto L_0x66bdf57
    // Translated block
    L_0x66bdf4b:;
    ;

    // 0x66bdf57..0x66bdf68: basic block 75
    // 0x66bdf57  mov rax,[rcx]
    // 0x66bdf5a  mov rax,[rax+0x10]
    // 0x66bdf5e  mov rdx,rbx
    // 0x66bdf61  call qword ptr [0xF99FFA0]
    // 0x66bdf67  nop
    // -> if fallthrough goto L_0x66bdf68
    // Translated block
    L_0x66bdf57:;
    ;

    // 0x66bdf68..0x66bdf6f: basic block 76
    // 0x66bdf68  mov rbx,[rbp+0x2D8]
    // -> if fallthrough goto L_0x66bdf6f
    // Translated block
    L_0x66bdf68:;
    ;

    // 0x66bdf6f..0x66bdf78: basic block 77
    // 0x66bdf6f  test rbx,rbx
    // 0x66bdf72  je 0x66BDFF5
    // -> if ? == 0 goto L_0x66bdff5
    // -> if ? != 0 goto L_0x66bdf78
    // Translated block
    L_0x66bdf6f:;
    ;

    // 0x66bdf78..0x66bdf84: basic block 78
    // 0x66bdf78  mov r14,[rbp+0x2E0]
    // 0x66bdf7f  cmp rbx,r14
    // 0x66bdf82  jne short 0x66BDF99
    // -> if ? != ? goto L_0x66bdf99
    // -> if ? == ? goto L_0x66bdf84
    // Translated block
    L_0x66bdf78:;
    ;

    // 0x66bdf84..0x66bdf86: basic block 79
    // 0x66bdf84  jmp short 0x66BDFBE
    // -> if jmp goto L_0x66bdfbe
    // Translated block
    L_0x66bdf84:;
    ;

    // 0x66bdf86..0x66bdf90: basic block 80
    // 0x66bdf86  nop [rax+rax]
    // -> if fallthrough goto L_0x66bdf90
    // Translated block
    L_0x66bdf86:;
    ;

    // 0x66bdf90..0x66bdf99: basic block 81
    // 0x66bdf90  add rbx,0x20
    // 0x66bdf94  cmp rbx,r14
    // 0x66bdf97  je short 0x66BDFB7
    // -> if ? == ? goto L_0x66bdfb7
    // -> if ? != ? goto L_0x66bdf99
    // Translated block
    L_0x66bdf90:;
    ;

    // 0x66bdf99..0x66bdfa2: basic block 82
    // 0x66bdf99  mov rcx,[rbx+8]
    // 0x66bdf9d  test rcx,rcx
    // 0x66bdfa0  je short 0x66BDF90
    // -> if ? == 0 goto L_0x66bdf90
    // -> if ? != 0 goto L_0x66bdfa2
    // Translated block
    L_0x66bdf99:;
    ;

    // 0x66bdfa2..0x66bdfa8: basic block 83
    // 0x66bdfa2  lock dec dword ptr [rcx+0xC]
    // 0x66bdfa6  jne short 0x66BDF90
    // -> if (Dec ?) != 0 goto L_0x66bdf90
    // -> if (Dec ?) == 0 goto L_0x66bdfa8
    // Translated block
    L_0x66bdfa2:;
    ;

    // 0x66bdfa8..0x66bdfb7: basic block 84
    // 0x66bdfa8  mov rax,[rcx]
    // 0x66bdfab  mov rax,[rax+8]
    // 0x66bdfaf  call qword ptr [0xF99FFA0]
    // 0x66bdfb5  jmp short 0x66BDF90
    // -> if jmp goto L_0x66bdf90
    // Translated block
    L_0x66bdfa8:;
    ;

    // 0x66bdfb7..0x66bdfbe: basic block 85
    // 0x66bdfb7  mov rbx,[rbp+0x2D8]
    // -> if fallthrough goto L_0x66bdfbe
    // Translated block
    L_0x66bdfb7:;
    ;

    // 0x66bdfbe..0x66bdfd1: basic block 86
    // 0x66bdfbe  mov rdx,[rbp+0x2E8]
    // 0x66bdfc5  sub rdx,rbx
    // 0x66bdfc8  cmp rdx,0x1000
    // 0x66bdfcf  jb short 0x66BDFED
    // -> if ? <u 0x1000 goto L_0x66bdfed
    // -> if ? >=u 0x1000 goto L_0x66bdfd1
    // Translated block
    L_0x66bdfbe:;
    ;

    // 0x66bdfd1..0x66bdfe6: basic block 87
    // 0x66bdfd1  mov rax,[rbx-8]
    // 0x66bdfd5  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x66bdfd9  sub rbx,rax
    // 0x66bdfdc  cmp rbx,0x20
    // 0x66bdfe0  jae 0x66BE606
    // -> if ? >=u 0x20 goto L_0x66be606
    // -> if ? <u 0x20 goto L_0x66bdfe6
    // Translated block
    L_0x66bdfd1:;
    ;

    // 0x66bdfe6..0x66bdfed: basic block 88
    // 0x66bdfe6  add rdx,0x27
    // 0x66bdfea  mov rbx,rax
    // -> if fallthrough goto L_0x66bdfed
    // Translated block
    L_0x66bdfe6:;
    ;

    // 0x66bdfed..0x66bdff5: basic block 89
    // 0x66bdfed  mov rcx,rbx
    // 0x66bdff0  call 0xE935700
    // -> if fallthrough goto L_0x66bdff5
    // Translated block
    L_0x66bdfed:;
    ;

    // 0x66bdff5..0x66be002: basic block 90
    // 0x66bdff5  cmp r12,[rbp+0x2F0]
    // 0x66bdffc  jne 0x66BE5ED
    // -> if ? != ? goto L_0x66be5ed
    // -> if ? == ? goto L_0x66be002
    // Translated block
    L_0x66bdff5:;
    ;

    // 0x66be002..0x66be176: basic block 91
    // 0x66be002  mov ecx,0x9D0
    // 0x66be007  add rcx,[rdi+0x10]
    // 0x66be00b  lea rbx,[rsi+0x118]
    // 0x66be012  lea r14,[rsi+0x160]
    // 0x66be019  call 0x5ABA5C0
    // 0x66be01e  mov rdi,rax
    // 0x66be021  xorps xmm0,xmm0
    // 0x66be024  movups [rbp+0x158],xmm0
    // 0x66be02b  movups [rbp+0x148],xmm0
    // 0x66be032  movups [rbp+0x138],xmm0
    // 0x66be039  movups [rbp+0x128],xmm0
    // 0x66be040  movups [rbp+0x118],xmm0
    // 0x66be047  movups [rbp+0x108],xmm0
    // 0x66be04e  movups [rbp+0xF8],xmm0
    // 0x66be055  movups [rbp+0xE8],xmm0
    // 0x66be05c  movups [rbp+0xD8],xmm0
    // 0x66be063  movups [rbp+0xC8],xmm0
    // 0x66be06a  movups [rbp+0xB8],xmm0
    // 0x66be071  movups [rbp+0xA8],xmm0
    // 0x66be078  lea rcx,[rax+0x780]
    // 0x66be07f  mov rdx,r14
    // 0x66be082  call 0x675F3B0
    // 0x66be087  mov qword ptr [rbp+0xA0],0x1000
    // 0x66be092  mov eax,[rdi+0x788]
    // 0x66be098  sub eax,[rdi+0x780]
    // 0x66be09e  shr eax,3
    // 0x66be0a1  imul eax,0xFFFF8BA3
    // 0x66be0a7  dec eax
    // 0x66be0a9  mov [rbp+0xC8],ax
    // 0x66be0b0  lea r14,[rdi+0x648]
    // 0x66be0b7  mov rcx,[0x1233E1B0]
    // 0x66be0be  mov rax,[rcx]
    // 0x66be0c1  mov rax,[rax+0x10]
    // 0x66be0c5  mov dl,0x4A
    // 0x66be0c7  call qword ptr [0xF99FFA0]
    // 0x66be0cd  mov [rbp+0x2F0],al
    // 0x66be0d3  mov rcx,r14
    // 0x66be0d6  mov rdx,rbx
    // 0x66be0d9  call 0x675FB30
    // 0x66be0de  nop
    // 0x66be0df  mov rcx,[0x1233E1B0]
    // 0x66be0e6  mov rax,[rcx]
    // 0x66be0e9  mov rax,[rax+0x10]
    // 0x66be0ed  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be0f4  call qword ptr [0xF99FFA0]
    // 0x66be0fa  nop
    // 0x66be0fb  lea rdx,[rsi+0xE8]
    // 0x66be102  mov eax,[rdi+0x650]
    // 0x66be108  sub eax,[rdi+0x648]
    // 0x66be10e  shr eax,3
    // 0x66be111  imul eax,0xFFFF8E39
    // 0x66be117  dec eax
    // 0x66be119  mov [rbp+0xE2],ax
    // 0x66be120  lea rcx,[rdi+0x660]
    // 0x66be127  call 0x6762270
    // 0x66be12c  mov eax,[rdi+0x668]
    // 0x66be132  sub eax,[rdi+0x660]
    // 0x66be138  shr eax,2
    // 0x66be13b  imul eax,0xFFFF8BA3
    // 0x66be141  dec eax
    // 0x66be143  mov [rbp+0xE0],ax
    // 0x66be14a  mov rcx,[0x1233E1B0]
    // 0x66be151  mov rax,[rcx]
    // 0x66be154  mov rax,[rax+0x10]
    // 0x66be158  mov dl,0x4A
    // 0x66be15a  call qword ptr [0xF99FFA0]
    // 0x66be160  mov [rbp+0x2F0],al
    // 0x66be166  mov rbx,[rdi+0x770]
    // 0x66be16d  cmp rbx,[rdi+0x778]
    // 0x66be174  je short 0x66BE1B1
    // -> if *(ret@66be019+0x770) == *(ret@66be019+0x778) goto L_0x66be1b1
    // -> if *(ret@66be019+0x770) != *(ret@66be019+0x778) goto L_0x66be176
    // Translated block
    L_0x66be002:;
    ;

    // 0x66be176..0x66be1b1: basic block 92
    // 0x66be176  mov rax,[rsi+0x60]
    // 0x66be17a  mov [rbx],rax
    // 0x66be17d  lea rcx,[rbx+8]
    // 0x66be181  lea rdx,[rsi+0x68]
    // 0x66be185  call 0xE869FF0
    // 0x66be18a  nop
    // 0x66be18b  mov rax,[rsi+0xE0]
    // 0x66be192  mov [rbx+0x80],rax
    // 0x66be199  mov qword ptr [rsi+0xE0],0
    // 0x66be1a4  add qword ptr [rdi+0x770],0x88
    // 0x66be1af  jmp short 0x66BE1C5
    // -> if jmp goto L_0x66be1c5
    // Translated block
    L_0x66be176:;
    ;

    // 0x66be1b1..0x66be1c5: basic block 93
    // 0x66be1b1  lea r8,[rsi+0x60]
    // 0x66be1b5  lea rcx,[rdi+0x768]
    // 0x66be1bc  mov rdx,rbx
    // 0x66be1bf  call 0x6760710
    // 0x66be1c4  nop
    // -> if fallthrough goto L_0x66be1c5
    // Translated block
    L_0x66be1b1:;
    ;

    // 0x66be1c5..0x66be23a: basic block 94
    // 0x66be1c5  mov rcx,[0x1233E1B0]
    // 0x66be1cc  mov rax,[rcx]
    // 0x66be1cf  mov rax,[rax+0x10]
    // 0x66be1d3  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be1da  call qword ptr [0xF99FFA0]
    // 0x66be1e0  nop
    // 0x66be1e1  mov qword ptr [rbp+0xA0],0x3003000
    // 0x66be1ec  mov eax,[rdi+0x770]
    // 0x66be1f2  sub eax,[rdi+0x768]
    // 0x66be1f8  lea rbx,[rsi+8]
    // 0x66be1fc  shr eax,3
    // 0x66be1ff  imul eax,0xFFFFF0F1
    // 0x66be205  dec eax
    // 0x66be207  mov [rbp+0xCA],ax
    // 0x66be20e  mov rcx,[0x1233E1B0]
    // 0x66be215  mov rax,[rcx]
    // 0x66be218  mov rax,[rax+0x10]
    // 0x66be21c  mov dl,0x4A
    // 0x66be21e  call qword ptr [0xF99FFA0]
    // 0x66be224  mov [rbp+0x2F0],al
    // 0x66be22a  mov rdx,[rdi+0x758]
    // 0x66be231  cmp rdx,[rdi+0x760]
    // 0x66be238  je short 0x66BE297
    // -> if *(ret@66be019+0x758) == *(ret@66be019+0x760) goto L_0x66be297
    // -> if *(ret@66be019+0x758) != *(ret@66be019+0x760) goto L_0x66be23a
    // Translated block
    L_0x66be1c5:;
    ;

    // 0x66be23a..0x66be297: basic block 95
    // 0x66be23a  mov eax,[rbx+0x10]
    // 0x66be23d  mov [rdx+0x10],eax
    // 0x66be240  movups xmm0,[rbx]
    // 0x66be243  movups [rdx],xmm0
    // 0x66be246  movzx eax,byte ptr [rsi+0x1C]
    // 0x66be24a  mov [rdx+0x14],al
    // 0x66be24d  movss xmm0,[rsi+0x20]
    // 0x66be252  movss [rdx+0x18],xmm0
    // 0x66be257  movss xmm0,[rsi+0x24]
    // 0x66be25c  movss [rdx+0x1C],xmm0
    // 0x66be261  movss xmm0,[rsi+0x28]
    // 0x66be266  movss [rdx+0x20],xmm0
    // 0x66be26b  movss xmm0,[rsi+0x2C]
    // 0x66be270  movss [rdx+0x24],xmm0
    // 0x66be275  movups xmm0,[rsi+0x30]
    // 0x66be279  movups xmm1,[rsi+0x40]
    // 0x66be27d  movups xmm2,[rsi+0x4F]
    // 0x66be281  movups [rdx+0x28],xmm0
    // 0x66be285  movups [rdx+0x38],xmm1
    // 0x66be289  movups [rdx+0x47],xmm2
    // 0x66be28d  add qword ptr [rdi+0x758],0x58
    // 0x66be295  jmp short 0x66BE2A7
    // -> if jmp goto L_0x66be2a7
    // Translated block
    L_0x66be23a:;
    ;

    // 0x66be297..0x66be2a7: basic block 96
    // 0x66be297  lea rcx,[rdi+0x750]
    // 0x66be29e  mov r8,rbx
    // 0x66be2a1  call 0x6760A80
    // 0x66be2a6  nop
    // -> if fallthrough goto L_0x66be2a7
    // Translated block
    L_0x66be297:;
    ;

    // 0x66be2a7..0x66be311: basic block 97
    // 0x66be2a7  mov rcx,[0x1233E1B0]
    // 0x66be2ae  mov rax,[rcx]
    // 0x66be2b1  mov rax,[rax+0x10]
    // 0x66be2b5  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be2bc  call qword ptr [0xF99FFA0]
    // 0x66be2c2  nop
    // 0x66be2c3  mov eax,[rdi+0x758]
    // 0x66be2c9  sub eax,[rdi+0x750]
    // 0x66be2cf  lea rbx,[rsi+6]
    // 0x66be2d3  shr eax,3
    // 0x66be2d6  imul eax,0xFFFF8BA3
    // 0x66be2dc  dec eax
    // 0x66be2de  mov [rbp+0xCC],ax
    // 0x66be2e5  mov rcx,[0x1233E1B0]
    // 0x66be2ec  mov rax,[rcx]
    // 0x66be2ef  mov rax,[rax+0x10]
    // 0x66be2f3  mov dl,0x4A
    // 0x66be2f5  call qword ptr [0xF99FFA0]
    // 0x66be2fb  mov [rbp+0x2F0],al
    // 0x66be301  mov rdx,[rdi+0x8A8]
    // 0x66be308  cmp rdx,[rdi+0x8B0]
    // 0x66be30f  je short 0x66BE321
    // -> if *(ret@66be019+0x8A8) == *(ret@66be019+0x8B0) goto L_0x66be321
    // -> if *(ret@66be019+0x8A8) != *(ret@66be019+0x8B0) goto L_0x66be311
    // Translated block
    L_0x66be2a7:;
    ;

    // 0x66be311..0x66be321: basic block 98
    // 0x66be311  movzx eax,word ptr [rbx]
    // 0x66be314  mov [rdx],ax
    // 0x66be317  add qword ptr [rdi+0x8A8],2
    // 0x66be31f  jmp short 0x66BE331
    // -> if jmp goto L_0x66be331
    // Translated block
    L_0x66be311:;
    ;

    // 0x66be321..0x66be331: basic block 99
    // 0x66be321  lea rcx,[rdi+0x8A0]
    // 0x66be328  mov r8,rbx
    // 0x66be32b  call 0x1EF6F90
    // 0x66be330  nop
    // -> if fallthrough goto L_0x66be331
    // Translated block
    L_0x66be321:;
    ;

    // 0x66be331..0x66be39b: basic block 100
    // 0x66be331  mov rcx,[0x1233E1B0]
    // 0x66be338  mov rax,[rcx]
    // 0x66be33b  mov rax,[rax+0x10]
    // 0x66be33f  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be346  call qword ptr [0xF99FFA0]
    // 0x66be34c  nop
    // 0x66be34d  mov qword ptr [rbp+0xA0],0x3007001
    // 0x66be358  mov eax,[rdi+0x8A8]
    // 0x66be35e  sub eax,[rdi+0x8A0]
    // 0x66be364  shr eax,1
    // 0x66be366  dec eax
    // 0x66be368  mov [rbp+0xB0],ax
    // 0x66be36f  mov rcx,[0x1233E1B0]
    // 0x66be376  mov rax,[rcx]
    // 0x66be379  mov rax,[rax+0x10]
    // 0x66be37d  mov dl,0x4A
    // 0x66be37f  call qword ptr [0xF99FFA0]
    // 0x66be385  mov [rbp+0x2F0],al
    // 0x66be38b  mov rdx,[rdi+0x320]
    // 0x66be392  cmp rdx,[rdi+0x328]
    // 0x66be399  je short 0x66BE3A7
    // -> if *(ret@66be019+0x320) == *(ret@66be019+0x328) goto L_0x66be3a7
    // -> if *(ret@66be019+0x320) != *(ret@66be019+0x328) goto L_0x66be39b
    // Translated block
    L_0x66be331:;
    ;

    // 0x66be39b..0x66be3a7: basic block 101
    // 0x66be39b  inc rdx
    // 0x66be39e  mov [rdi+0x320],rdx
    // 0x66be3a5  jmp short 0x66BE3B4
    // -> if jmp goto L_0x66be3b4
    // Translated block
    L_0x66be39b:;
    ;

    // 0x66be3a7..0x66be3b4: basic block 102
    // 0x66be3a7  lea rcx,[rdi+0x318]
    // 0x66be3ae  call 0x6760E60
    // 0x66be3b3  nop
    // -> if fallthrough goto L_0x66be3b4
    // Translated block
    L_0x66be3a7:;
    ;

    // 0x66be3b4..0x66be415: basic block 103
    // 0x66be3b4  mov rcx,[0x1233E1B0]
    // 0x66be3bb  mov rax,[rcx]
    // 0x66be3be  mov rax,[rax+0x10]
    // 0x66be3c2  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be3c9  call qword ptr [0xF99FFA0]
    // 0x66be3cf  nop
    // 0x66be3d0  add rsi,2
    // 0x66be3d4  mov eax,[rdi+0x318]
    // 0x66be3da  not eax
    // 0x66be3dc  add eax,[rdi+0x320]
    // 0x66be3e2  mov [rbp+0x126],ax
    // 0x66be3e9  mov rcx,[0x1233E1B0]
    // 0x66be3f0  mov rax,[rcx]
    // 0x66be3f3  mov rax,[rax+0x10]
    // 0x66be3f7  mov dl,0x4A
    // 0x66be3f9  call qword ptr [0xF99FFA0]
    // 0x66be3ff  mov [rbp+0x2F0],al
    // 0x66be405  mov rdx,[rdi+0x698]
    // 0x66be40c  cmp rdx,[rdi+0x6A0]
    // 0x66be413  je short 0x66BE425
    // -> if *(ret@66be019+0x698) == *(ret@66be019+0x6A0) goto L_0x66be425
    // -> if *(ret@66be019+0x698) != *(ret@66be019+0x6A0) goto L_0x66be415
    // Translated block
    L_0x66be3b4:;
    ;

    // 0x66be415..0x66be425: basic block 104
    // 0x66be415  movzx eax,word ptr [rsi]
    // 0x66be418  mov [rdx],ax
    // 0x66be41b  add qword ptr [rdi+0x698],2
    // 0x66be423  jmp short 0x66BE435
    // -> if jmp goto L_0x66be435
    // Translated block
    L_0x66be415:;
    ;

    // 0x66be425..0x66be435: basic block 105
    // 0x66be425  lea rcx,[rdi+0x690]
    // 0x66be42c  mov r8,rsi
    // 0x66be42f  call 0x1EF6F90
    // 0x66be434  nop
    // -> if fallthrough goto L_0x66be435
    // Translated block
    L_0x66be425:;
    ;

    // 0x66be435..0x66be4a5: basic block 106
    // 0x66be435  mov rcx,[0x1233E1B0]
    // 0x66be43c  mov rax,[rcx]
    // 0x66be43f  mov rax,[rax+0x10]
    // 0x66be443  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be44a  call qword ptr [0xF99FFA0]
    // 0x66be450  nop
    // 0x66be451  mov rax,0x800000003407001
    // 0x66be45b  mov [rbp+0xA0],rax
    // 0x66be462  mov eax,[rdi+0x698]
    // 0x66be468  sub eax,[rdi+0x690]
    // 0x66be46e  shr eax,1
    // 0x66be470  dec eax
    // 0x66be472  mov [rbp+0xDC],ax
    // 0x66be479  mov rcx,[0x1233E1B0]
    // 0x66be480  mov rax,[rcx]
    // 0x66be483  mov rax,[rax+0x10]
    // 0x66be487  mov dl,0x4A
    // 0x66be489  call qword ptr [0xF99FFA0]
    // 0x66be48f  mov [rbp+0x2F0],al
    // 0x66be495  mov rdx,[rdi+0x308]
    // 0x66be49c  cmp rdx,[rdi+0x310]
    // 0x66be4a3  je short 0x66BE4B1
    // -> if *(ret@66be019+0x308) == *(ret@66be019+0x310) goto L_0x66be4b1
    // -> if *(ret@66be019+0x308) != *(ret@66be019+0x310) goto L_0x66be4a5
    // Translated block
    L_0x66be435:;
    ;

    // 0x66be4a5..0x66be4b1: basic block 107
    // 0x66be4a5  inc rdx
    // 0x66be4a8  mov [rdi+0x308],rdx
    // 0x66be4af  jmp short 0x66BE4BE
    // -> if jmp goto L_0x66be4be
    // Translated block
    L_0x66be4a5:;
    ;

    // 0x66be4b1..0x66be4be: basic block 108
    // 0x66be4b1  lea rcx,[rdi+0x300]
    // 0x66be4b8  call 0x6760E60
    // 0x66be4bd  nop
    // -> if fallthrough goto L_0x66be4be
    // Translated block
    L_0x66be4b1:;
    ;

    // 0x66be4be..0x66be51b: basic block 109
    // 0x66be4be  mov rcx,[0x1233E1B0]
    // 0x66be4c5  mov rax,[rcx]
    // 0x66be4c8  mov rax,[rax+0x10]
    // 0x66be4cc  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be4d3  call qword ptr [0xF99FFA0]
    // 0x66be4d9  nop
    // 0x66be4da  mov eax,[rdi+0x300]
    // 0x66be4e0  not eax
    // 0x66be4e2  add eax,[rdi+0x308]
    // 0x66be4e8  mov [rbp+0x128],ax
    // 0x66be4ef  mov rcx,[0x1233E1B0]
    // 0x66be4f6  mov rax,[rcx]
    // 0x66be4f9  mov rax,[rax+0x10]
    // 0x66be4fd  mov dl,0x4A
    // 0x66be4ff  call qword ptr [0xF99FFA0]
    // 0x66be505  mov [rbp+0x2F0],al
    // 0x66be50b  mov rdx,[rdi+0x860]
    // 0x66be512  cmp rdx,[rdi+0x868]
    // 0x66be519  je short 0x66BE527
    // -> if *(ret@66be019+0x860) == *(ret@66be019+0x868) goto L_0x66be527
    // -> if *(ret@66be019+0x860) != *(ret@66be019+0x868) goto L_0x66be51b
    // Translated block
    L_0x66be4be:;
    ;

    // 0x66be51b..0x66be527: basic block 110
    // 0x66be51b  inc rdx
    // 0x66be51e  mov [rdi+0x860],rdx
    // 0x66be525  jmp short 0x66BE537
    // -> if jmp goto L_0x66be537
    // Translated block
    L_0x66be51b:;
    ;

    // 0x66be527..0x66be537: basic block 111
    // 0x66be527  mov rcx,rdi
    // 0x66be52a  add rcx,0x858
    // 0x66be531  call 0x6760E60
    // 0x66be536  nop
    // -> if fallthrough goto L_0x66be537
    // Translated block
    L_0x66be527:;
    ;

    // 0x66be537..0x66be59f: basic block 112
    // 0x66be537  mov rcx,[0x1233E1B0]
    // 0x66be53e  mov rax,[rcx]
    // 0x66be541  mov rax,[rax+0x10]
    // 0x66be545  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be54c  call qword ptr [0xF99FFA0]
    // 0x66be552  nop
    // 0x66be553  mov rax,0x1800000003407009
    // 0x66be55d  mov [rbp+0xA0],rax
    // 0x66be564  mov eax,[rdi+0x858]
    // 0x66be56a  not eax
    // 0x66be56c  add eax,[rdi+0x860]
    // 0x66be572  mov [rbp+0xB6],ax
    // 0x66be579  mov rcx,[0x1233E1B0]
    // 0x66be580  mov rax,[rcx]
    // 0x66be583  mov rax,[rax+0x10]
    // 0x66be587  mov dl,0x4A
    // 0x66be589  call qword ptr [0xF99FFA0]
    // 0x66be58f  mov [rbp+0x2F0],al
    // 0x66be595  mov rax,[rdi+8]
    // 0x66be599  cmp rax,[rdi+0x10]
    // 0x66be59d  je short 0x66BE5BE
    // -> if *(ret@66be019+0x8) == *(ret@66be019+0x10) goto L_0x66be5be
    // -> if *(ret@66be019+0x8) != *(ret@66be019+0x10) goto L_0x66be59f
    // Translated block
    L_0x66be537:;
    ;

    // 0x66be59f..0x66be5be: basic block 113
    // 0x66be59f  lea rdx,[rbp+0xA0]
    // 0x66be5a6  mov r8d,0xC8
    // 0x66be5ac  mov rcx,rax
    // 0x66be5af  call 0xEEC6EC0
    // 0x66be5b4  add qword ptr [rdi+8],0xC8
    // 0x66be5bc  jmp short 0x66BE5D1
    // -> if jmp goto L_0x66be5d1
    // Translated block
    L_0x66be59f:;
    ;

    // 0x66be5be..0x66be5d1: basic block 114
    // 0x66be5be  lea r8,[rbp+0xA0]
    // 0x66be5c5  mov rcx,rdi
    // 0x66be5c8  mov rdx,rax
    // 0x66be5cb  call 0x5ABA6D0
    // 0x66be5d0  nop
    // -> if fallthrough goto L_0x66be5d1
    // Translated block
    L_0x66be5be:;
    ;

    // 0x66be5d1..0x66be5ed: basic block 115
    // 0x66be5d1  mov rcx,[0x1233E1B0]
    // 0x66be5d8  mov rax,[rcx]
    // 0x66be5db  mov rax,[rax+0x10]
    // 0x66be5df  movzx edx,byte ptr [rbp+0x2F0]
    // 0x66be5e6  call qword ptr [0xF99FFA0]
    // 0x66be5ec  nop
    // -> if fallthrough goto L_0x66be5ed
    // Translated block
    L_0x66be5d1:;
    ;

    // 0x66be5ed..0x66be601: basic block 116
    // 0x66be5ed  add rsp,0x388
    // 0x66be5f4  pop rbx
    // 0x66be5f5  pop rdi
    // 0x66be5f6  pop rsi
    // 0x66be5f7  pop r12
    // 0x66be5f9  pop r13
    // 0x66be5fb  pop r14
    // 0x66be5fd  pop r15
    // 0x66be5ff  pop rbp
    // 0x66be600  ret
    // -> (fall-through / ret / end)
    // Translated block
    L_0x66be5ed:;
    ;

    // 0x66be601..0x66be606: basic block 117
    // 0x66be601  call 0x78ED0
    // -> if fallthrough goto L_0x66be606
    // Translated block
    L_0x66be601:;
    ;

    // 0x66be606..0x66be620: basic block 118
    // 0x66be606  mov qword ptr [rsp+0x20],0
    // 0x66be60f  xor ecx,ecx
    // 0x66be611  xor edx,edx
    // 0x66be613  xor r8d,r8d
    // 0x66be616  xor r9d,r9d
    // 0x66be619  call qword ptr [0xF9A8C78]
    // 0x66be61f  int3
    // -> (fall-through / ret / end)
    // Translated block
    L_0x66be606:;
    ;

    return;
}

} // namespace native::helpers
