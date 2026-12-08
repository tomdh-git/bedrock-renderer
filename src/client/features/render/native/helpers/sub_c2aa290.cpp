// LIFT 0xc2aa290 size 0x10ac 1.26.62.01 sub_c2aa290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2aa290.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Forward declarations of callees (native symbols / boundary / game functions).
std::uint8_t sub_e3295f0(std::uintptr_t rcx, std::uintptr_t rdx);
std::uint8_t sub_e32a220(std::uintptr_t rcx, std::uintptr_t rdx);
void sub_e943170();
void sub_e943194(std::uintptr_t rcx);
std::uint32_t sub_47e8f0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
void sub_e935700();
void sub_eec6de0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
std::uintptr_t sub_eec6e70(std::uintptr_t rcx, std::uintptr_t rdx);
std::uintptr_t sub_eec7570(std::uintptr_t rcx);
void sub_eec6ec0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
void sub_11d1f0(std::uintptr_t rcx, std::uintptr_t r8, std::uintptr_t r9);
std::uintptr_t sub_a0850(std::uintptr_t rcx, std::uintptr_t rdx);
void sub_a77be0(std::uintptr_t rcx, std::uintptr_t rdx);
void sub_1771500(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
std::uintptr_t sub_e32ef10(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uint32_t r9);
void sub_78ed0();
void sub_9bc830(std::uintptr_t ecx);
void sub_75720();

LIFT_FN(sub_c2aa290, "sub_c2aa290", 0xc2aa290, sub_c2aa290, nullptr);

static_assert(offsetof(sub_c2aa290_rcx, f58) == 0x58, "sub_c2aa290 rcx f58 layout");
static_assert(offsetof(sub_c2aa290_rcx, f30) == 0x30, "sub_c2aa290 rcx f30 layout");

// Verbatim call instructions from the disassembly of [0xc2aa290, 0xc2ab33c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2aa2d6  call 0xE943170
0xc2aa2ed  call 0xE3295F0
0xc2aa30e  call 0xE32A220
0xc2aa3d9  call 0x47E8F0
0xc2aa504  call 0x47E8F0
0xc2aa759  call 0xE935700
0xc2aa7c3  call 0xE935700
0xc2aa809  call qword ptr [0xF99FFA0]
0xc2aa88d  call qword ptr [0xF99FFA0]
0xc2aa905  call qword ptr [0xF99FFA0]
0xc2aa91a  call qword ptr [0xF99FFA0]
0xc2aa940  call qword ptr [0xF99FFA0]
0xc2aa96f  call 0xEEC6DE0
0xc2aa9ce  call qword ptr [0xF99FFA0]
0xc2aa9e3  call qword ptr [0xF99FFA0]
0xc2aaa06  call qword ptr [0xF99FFA0]
0xc2aaa1b  call qword ptr [0xF99FFA0]
0xc2aaa30  call qword ptr [0xF99FFA0]
0xc2aaa45  call qword ptr [0xF99FFA0]
0xc2aaa70  call 0xE32EF10
0xc2aaaaf  call qword ptr [0xF99FFA0]
0xc2aaad8  call qword ptr [0xF99FFA0]
0xc2aab34  call qword ptr [0xF99FFA0]
0xc2aab8b  call 0xEEC6E70
0xc2aab9f  call 0xEEC7570
0xc2aabe4  call qword ptr [0xF99FFA0]
0xc2aac3a  call qword ptr [0xF99FFA0]
0xc2aaca5  call qword ptr [0xF99FFA0]
0xc2aacbb  call qword ptr [0xF99FFA0]
0xc2aacd4  call qword ptr [0xF99FFA0]
0xc2aad8c  call qword ptr [0xF99FFA0]
0xc2aadb8  call qword ptr [0xF99FFA0]
0xc2aade0  call 0xEEC6EC0
0xc2aae15  call 0x11D1F0
0xc2aae4b  call 0xA0850
0xc2aaeb4  call 0x11D1F0
0xc2aaefa  call 0xE935700
0xc2aaf59  call 0xE935700
0xc2aafaf  call 0xE935700
0xc2aafee  call 0xE935700
0xc2ab033  call 0xE935700
0xc2ab072  call 0xE935700
0xc2ab0ba  call qword ptr [0xF99FFA0]
0xc2ab119  call qword ptr [0xF99FFA0]
0xc2ab136  call qword ptr [0xF99FFA0]
0xc2ab14d  call 0xA77BE0
0xc2ab164  call 0x1771500
0xc2ab181  call qword ptr [0xF99FFA0]
0xc2ab1c2  call qword ptr [0xF99FFA0]
0xc2ab1d8  call qword ptr [0xF99FFA0]
0xc2ab213  call 0xE935700
0xc2ab21f  call 0xE943194
0xc2ab262  call qword ptr [0xF99FFA0]
0xc2ab27c  call qword ptr [0xF99FFA0]
0xc2ab287  call 0x78ED0
0xc2ab292  call 0x9BC830
0xc2ab2a2  call 0x9BC830
0xc2ab2b2  call 0x9BC830
0xc2ab2c2  call 0x9BC830
0xc2ab2d2  call 0x9BC830
0xc2ab2e0  call 0x9BC830
0xc2ab2ee  call 0x9BC830
0xc2ab2ff  call 0x9BC830
0xc2ab30d  call 0x9BC830
0xc2ab32e  call qword ptr [0xF9A8C78]
0xc2ab335  call 0x75720
#endif

uintptr_t sub_c2aa290(void* self, std::uint32_t edx_) {
    // Frame: rbp = frame + 0x80. [rbp+0x120] = frame[0x200], so frame must be >= 0x300 bytes.
    std::uint8_t frame[0x300];
    std::uint8_t* rbp = frame + 0x80;

    // x64 registers (full-width). Low halves alias via separate uint32_t vars.
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint32_t eax = 0, ebx = 0, ecx32 = 0, edx32 = 0, edi = 0, esi32 = 0;
    std::uint32_t r8d = 0, r9d = 0, r10d = 0, r11d = 0, r12d = 0, r13d = 0, r14d = 0, r15d = 0;

    // SSE scratch (16-byte vectors, 4 x uint32)
    std::uint32_t xmm0[4] = {0,0,0,0}, xmm1[4] = {0,0,0,0}, xmm2[4] = {0,0,0,0}, xmm3[4] = {0,0,0,0};

    // Aliases: low 32 of the 64-bit regs. We keep them as separate vars to match listing precisely.
    auto set_eax = [&](std::uint32_t v) { eax = v; rax = v; };
    auto set_ebx = [&](std::uint32_t v) { ebx = v; rbx = v; };
    auto set_ecx = [&](std::uint32_t v) { ecx32 = v; rcx = v; };
    auto set_edx = [&](std::uint32_t v) { edx32 = v; rdx = v; };
    auto set_edi = [&](std::uint32_t v) { edi = v; rdi = v; };
    auto set_esi = [&](std::uint32_t v) { esi32 = v; rsi = v; };
    auto set_r8d = [&](std::uint32_t v) { r8d = v; r8 = v; };
    auto set_r9d = [&](std::uint32_t v) { r9d = v; r9 = v; };
    auto set_r12d = [&](std::uint32_t v) { r12d = v; r12 = v; };

    rcx = reinterpret_cast<std::uintptr_t>(self);
    edx32 = edx_;
    rsi = rcx;

    // ---- block 0: 0xc2aa290..0xc2aa2c6 ----
    // push rbp..push rbx, sub rsp,0x1B8, lea rbp,[rsp+0x80], movaps [rbp+0x120],xmm6,
    // mov qword ptr [rbp+0x118],0xFFFFFFFFFFFFFFFE
    rbp[0x118] = 0; rbp[0x119] = 0; rbp[0x11a] = 0; rbp[0x11b] = 0;
    rbp[0x11c] = 0; rbp[0x11d] = 0; rbp[0x11e] = 0; rbp[0x11f] = 0xFE;
    // cmp edx,[rcx+0x58]
    if (edx32 <= *(std::uint32_t*)(rcx + 0x58)) goto L_0xc2ab224;
    goto L_0xc2aa2c6;

L_0xc2aa2c6:
    // ---- block 1: 0xc2aa2c6..0xc2aa2fb ----
    // mov edi,edx; mov rsi,rcx; add rcx,0x60; mov [rbp+0x88],rcx; call 0xE943170;
    // mov rcx,[rsi+8]; movdqu xmm0,[rsi+0x18]; movdqa [rbp-0x30],xmm0;
    // lea rdx,[rbp-0x30]; call 0xE3295F0; nop; lea r12,[rsi+0x18]; test al,al;
    set_edi(edx32);
    rsi = rcx;
    rcx += 0x60;
    *(std::uintptr_t*)(rbp + 0x88) = rcx;
    sub_e943170();
    rcx = *(std::uintptr_t*)(rsi + 8);
    // movdqu [rbp-0x30] = [rsi+0x18]
    std::memcpy(rbp - 0x30, reinterpret_cast<void*>(rsi + 0x18), 16);
    rdx = reinterpret_cast<std::uintptr_t>(rbp - 0x30);
    {
        std::uint8_t al_ = sub_e3295f0(*(std::uintptr_t*)(rsi + 8), reinterpret_cast<std::uintptr_t>(rbp - 0x30));
        if (al_ == 0) goto L_0xc2aa318;
    }
    r12 = rsi + 0x18;
    // test al,al != 0 -> fall through to block 2

L_0xc2aa2fb:
    // ---- block 2: 0xc2aa2fb..0xc2aa318 ----
    // mov rcx,[rsi+8]; movdqu xmm0,[r12]; movdqa [rbp-0x20],xmm0;
    // lea rdx,[rbp-0x20]; call 0xE32A220; nop; mov byte ptr [rsi+0x20],0;
    rcx = *(std::uintptr_t*)(rsi + 8);
    std::memcpy(rbp - 0x20, reinterpret_cast<void*>(r12), 16);
    rdx = reinterpret_cast<std::uintptr_t>(rbp - 0x20);
    {
        std::uint8_t al_ = sub_e32a220(*(std::uintptr_t*)(rsi + 8), reinterpret_cast<std::uintptr_t>(rbp - 0x20));
        (void)al_;
    }
    *(std::uint8_t*)(rsi + 0x20) = 0;
    goto L_0xc2aa318;

L_0xc2aa318:
    // ---- block 3: 0xc2aa318..0xc2aa31f ----
    // mov ebx,[rsi+0x58]; test ebx,ebx; je L_0xc2aa325
    set_ebx(*(std::uint32_t*)(rsi + 0x58));
    if (ebx == 0) goto L_0xc2aa325;
    goto L_0xc2aa31f;

L_0xc2aa31f:
    // ---- block 4: 0xc2aa31f..0xc2aa323 ----
    // cmp edi,ebx; ja L_0xc2aa340
    if (edi > ebx) goto L_0xc2aa340;
    goto L_0xc2aa323;

L_0xc2aa323:
    // ---- block 5: 0xc2aa323..0xc2aa325 ----
    // jmp short L_0xc2aa349
    goto L_0xc2aa349;

L_0xc2aa325:
    // ---- block 6: 0xc2aa325..0xc2aa335 ----
    // mov dword ptr [rsi+0x58],1; mov ebx,1; cmp edi,ebx; jbe L_0xc2aa349
    *(std::uint32_t*)(rsi + 0x58) = 1;
    set_ebx(1);
    if (edi <= ebx) goto L_0xc2aa349;
    goto L_0xc2aa335;

L_0xc2aa335:
    // ---- block 7: 0xc2aa335..0xc2aa340 ----
    // nop [rax+rax]
    goto L_0xc2aa340;

L_0xc2aa340:
    // ---- block 8: 0xc2aa340..0xc2aa346 ----
    // add ebx,ebx; cmp edi,ebx; ja L_0xc2aa340
    ebx += ebx;
    if (edi > ebx) goto L_0xc2aa340;
    goto L_0xc2aa346;

L_0xc2aa346:
    // ---- block 9: 0xc2aa346..0xc2aa349 ----
    // mov [rsi+0x58],ebx
    set_ebx(ebx); // ensure rbx = ebx
    *(std::uint32_t*)(rsi + 0x58) = ebx;
    rbx = ebx;
    goto L_0xc2aa349;

L_0xc2aa349:
    // ---- block 10: 0xc2aa349..0xc2aa35c ----
    // cmp ebx,0xFFFF; setae [rsi+0x28]; mov r14d,[rsi]; pxor xmm0; jb L_0xc2aa382
    {
        bool ae = (ebx >= 0xFFFF);
        *(std::uint8_t*)(rsi + 0x28) = ae ? 1 : 0;
    }
    r14d = *(std::uint32_t*)(rsi + 0);
    rax = 0; rbx = 0; rcx = 0; rdx = 0; rdi = 0; r8 = 0; r9 = 0;
    (void)rax; (void)rbx; (void)rcx; (void)rdx;
    if (ebx < 0xFFFF) goto L_0xc2aa382;
    goto L_0xc2aa35c;

L_0xc2aa35c:
    // ---- block 11: 0xc2aa35c..0xc2aa374 ----
    // movdqa [rbp+0xD0],xmm0; mov qword ptr [rbp+0xE0],0; test r14d,r14d; je L_0xc2aa3af
    std::memcpy(rbp + 0xD0, &rax, 16);  // xmm0 = 0
    *(std::uintptr_t*)(rbp + 0xE0) = 0;
    if (r14d == 0) goto L_0xc2aa3af;
    goto L_0xc2aa374;

L_0xc2aa374:
    // ---- block 12: 0xc2aa374..0xc2aa37e ----
    // cmp r14d,1; jne L_0xc2aa4b4
    if (r14d != 1) goto L_0xc2aa4b4;
    goto L_0xc2aa37e;

L_0xc2aa37e:
    // ---- block 13: 0xc2aa37e..0xc2aa382 ----
    // mov eax,ebx; jmp short L_0xc2aa3c1
    set_eax(ebx);
    goto L_0xc2aa3c1;

L_0xc2aa382:
    // ---- block 14: 0xc2aa382..0xc2aa39e ----
    // movdqa [rbp+0xD0],xmm0; mov qword ptr [rbp+0xE0],0; test r14d,r14d; je L_0xc2aa4e0
    std::memcpy(rbp + 0xD0, &rax, 16);
    *(std::uintptr_t*)(rbp + 0xE0) = 0;
    if (r14d == 0) goto L_0xc2aa4e0;
    goto L_0xc2aa39e;

L_0xc2aa39e:
    // ---- block 15: 0xc2aa39e..0xc2aa3a8 ----
    // cmp r14d,1; jne L_0xc2aa5ef
    if (r14d != 1) goto L_0xc2aa5ef;
    goto L_0xc2aa3a8;

L_0xc2aa3a8:
    // ---- block 16: 0xc2aa3a8..0xc2aa3af ----
    // mov eax,ebx; jmp L_0xc2aa4f0
    set_eax(ebx);
    goto L_0xc2aa4f0;

L_0xc2aa3af:
    // ---- block 17: 0xc2aa3af..0xc2aa3c1 ----
    // mov eax,ebx; shr eax,1; and eax,0xFFFFFFFE; lea eax,[rax+rax*2]; test eax,eax; je L_0xc2aa4b4
    set_eax(ebx);
    eax >>= 1;
    eax &= 0xFFFFFFFE;
    eax = eax + eax * 2;
    if (eax == 0) goto L_0xc2aa4b4;
    goto L_0xc2aa3c1;

L_0xc2aa3c1:
    // ---- block 18: 0xc2aa3c1..0xc2aa3ef ----
    // mov edi,eax; lea rdx,[rdi*4]; lea rcx,[rbp+0xD0]; lea r8,[rbp+0xB0];
    // call 0x47E8F0; nop; mov rax,[rbp+0xD0]; test rax,rax; je L_0xc2ab287
    set_edi(eax);
    rdx = (std::uintptr_t)edi * 4;
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    r8 = reinterpret_cast<std::uintptr_t>(rbp + 0xB0);
    {
        std::uint32_t out = sub_47e8f0(rcx, rdx, r8);
        (void)out;
    }
    rax = *(std::uintptr_t*)(rbp + 0xD0);
    if (rax == 0) goto L_0xc2ab287;
    goto L_0xc2aa3ef;

L_0xc2aa3ef:
    // ---- block 19: 0xc2aa3ef..0xc2aa3f9 ----
    // cmp r14d,1; je L_0xc2aa4c2
    if (r14d == 1) goto L_0xc2aa4c2;
    goto L_0xc2aa3f9;

L_0xc2aa3f9:
    // ---- block 20: 0xc2aa3f9..0xc2aa402 ----
    // test r14d,r14d; jne L_0xc2aa715
    if (r14d != 0) goto L_0xc2aa715;
    goto L_0xc2aa402;

L_0xc2aa402:
    // ---- block 21: 0xc2aa402..0xc2aa430 ----
    // cmp rdi,6; mov ecx,5; cmovae rcx,rdi; mov edx,0xAAAAAAAB; imul rdx,rcx;
    // shr rdx,0x22; lea rcx,[rdx+rdx*2]; lea rcx,[rcx*2+6]; xor edx,edx; xor r8d,r8d
    {
        std::uint32_t rcxv = 5;
        if (edi >= 6) rcxv = edi;
        set_ecx(rcxv);
    }
    rdx = 0xAAAAAAAB;
    rdx = rdx * rcx;
    rdx = rdx >> 0x22;
    rcx = rdx + rdx * 2;
    rcx = rcx * 2 + 6;
    set_edx(0);
    set_r8d(0);
    goto L_0xc2aa430;

L_0xc2aa430:
    // ---- block 22: 0xc2aa430..0xc2aa439 ----
    // cmp rdx,rdi; jae L_0xc2ab287
    if (rdx >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa439;

L_0xc2aa439:
    // ---- block 23: 0xc2aa439..0xc2aa44e ----
    // lea r9d,[r8+1]; mov [rax+rdx*4],r9d; lea r9,[rdx+1]; cmp r9,rdi; jae L_0xc2ab287
    r9d = r8d + 1;
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4) = r9d;
    r9 = rdx + 1;
    if (r9 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa44e;

L_0xc2aa44e:
    // ---- block 24: 0xc2aa44e..0xc2aa464 ----
    // lea r9d,[r8+2]; mov [rax+rdx*4+4],r9d; lea r10,[rdx+2]; cmp r10,rdi; jae L_0xc2ab287
    r9d = r8d + 2;
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4 + 4) = r9d;
    r10 = rdx + 2;
    if (r10 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa464;

L_0xc2aa464:
    // ---- block 25: 0xc2aa464..0xc2aa476 ----
    // mov [rax+rdx*4+8],r8d; lea r10,[rdx+3]; cmp r10,rdi; jae L_0xc2ab287
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4 + 8) = r8d;
    r10 = rdx + 3;
    if (r10 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa476;

L_0xc2aa476:
    // ---- block 26: 0xc2aa476..0xc2aa488 ----
    // mov [rax+rdx*4+0xC],r8d; lea r10,[rdx+4]; cmp r10,rdi; jae L_0xc2ab287
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4 + 0xC) = r8d;
    r10 = rdx + 4;
    if (r10 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa488;

L_0xc2aa488:
    // ---- block 27: 0xc2aa488..0xc2aa49a ----
    // mov [rax+rdx*4+0x10],r9d; lea r9,[rdx+6]; cmp rcx,r9; je L_0xc2ab287
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4 + 0x10) = r9d;
    r9 = rdx + 6;
    if (rcx == r9) goto L_0xc2ab287;
    goto L_0xc2aa49a;

L_0xc2aa49a:
    // ---- block 28: 0xc2aa49a..0xc2aa4af ----
    // lea r10d,[r8+3]; add r8d,4; mov [rax+rdx*4+0x14],r10d; mov rdx,r9; cmp r8d,ebx; jb L_0xc2aa430
    r10d = r8d + 3;
    r8d += 4;
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4 + 0x14) = r10d;
    rdx = r9;
    if (r8d < ebx) goto L_0xc2aa430;
    goto L_0xc2aa4af;

L_0xc2aa4af:
    // ---- block 29: 0xc2aa4af..0xc2aa4b4 ----
    // jmp L_0xc2aa715
    goto L_0xc2aa715;

L_0xc2aa4b4:
    // ---- block 30: 0xc2aa4b4..0xc2aa4c2 ----
    // xor eax,eax; xor edi,edi; cmp r14d,1; jne L_0xc2aa3f9
    set_eax(0);
    set_edi(0);
    if (r14d != 1) goto L_0xc2aa3f9;
    goto L_0xc2aa4c2;

L_0xc2aa4c2:
    // ---- block 31: 0xc2aa4c2..0xc2aa4d9 ----
    // mov ecx,ebx; lea rdx,[rcx-1]; cmp rdi,rdx; cmovb rdx,rdi; cmp rdx,7; ja L_0xc2aa61b
    {
        std::uintptr_t rcxv = rbx;
        rdx = rcxv - 1;
        if (rdi < rdx) rdx = rdi;
    }
    if (rdx > 7) goto L_0xc2aa61b;
    goto L_0xc2aa4d9;

L_0xc2aa4d9:
    // ---- block 32: 0xc2aa4d9..0xc2aa4e0 ----
    // xor edx,edx; jmp L_0xc2aa680
    set_edx(0);
    goto L_0xc2aa680;

L_0xc2aa4e0:
    // ---- block 33: 0xc2aa4e0..0xc2aa4eb ----
    // mov eax,ebx; shr eax,2; je L_0xc2aa5ef
    set_eax(ebx);
    eax >>= 2;
    if (eax == 0) goto L_0xc2aa5ef;
    goto L_0xc2aa4eb;

L_0xc2aa4eb:
    // ---- block 34: 0xc2aa4eb..0xc2aa4f0 ----
    // add eax,eax; lea eax,[rax+rax*2]
    eax += eax;
    eax = eax + eax * 2;
    goto L_0xc2aa4f0;

L_0xc2aa4f0:
    // ---- block 35: 0xc2aa4f0..0xc2aa51a ----
    // mov edi,eax; lea rdx,[rdi+rdi]; lea rcx,[rbp+0xD0]; lea r8,[rbp+0xB0];
    // call 0x47E8F0; nop; mov rax,[rbp+0xD0]; test rax,rax; je L_0xc2ab287
    set_edi(eax);
    rdx = (std::uintptr_t)edi + edi;
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    r8 = reinterpret_cast<std::uintptr_t>(rbp + 0xB0);
    {
        std::uint32_t out = sub_47e8f0(rcx, rdx, r8);
        (void)out;
    }
    rax = *(std::uintptr_t*)(rbp + 0xD0);
    if (rax == 0) goto L_0xc2ab287;
    goto L_0xc2aa51a;

L_0xc2aa51a:
    // ---- block 36: 0xc2aa51a..0xc2aa524 ----
    // cmp r14d,1; je L_0xc2aa5fd
    if (r14d == 1) goto L_0xc2aa5fd;
    goto L_0xc2aa524;

L_0xc2aa524:
    // ---- block 37: 0xc2aa524..0xc2aa52d ----
    // test r14d,r14d; jne L_0xc2aa715
    if (r14d != 0) goto L_0xc2aa715;
    goto L_0xc2aa52d;

L_0xc2aa52d:
    // ---- block 38: 0xc2aa52d..0xc2aa560 ----
    // cmp rdi,6; mov ecx,5; cmovae rcx,rdi; mov edx,0xAAAAAAAB; imul rdx,rcx;
    // shr rdx,0x22; lea rcx,[rdx+rdx*2]; lea rcx,[rcx*2+6]; xor edx,edx; xor r8d,r8d
    {
        std::uint32_t rcxv = 5;
        if (edi >= 6) rcxv = edi;
        set_ecx(rcxv);
    }
    rdx = 0xAAAAAAAB;
    rdx = rdx * rcx;
    rdx = rdx >> 0x22;
    rcx = rdx + rdx * 2;
    rcx = rcx * 2 + 6;
    set_edx(0);
    set_r8d(0);
    goto L_0xc2aa560;

L_0xc2aa560:
    // ---- block 39: 0xc2aa560..0xc2aa569 ----
    // cmp rdx,rdi; jae L_0xc2ab287
    if (rdx >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa569;

L_0xc2aa569:
    // ---- block 40: 0xc2aa569..0xc2aa57f ----
    // lea r9d,[r8+1]; mov [rax+rdx*2],r9w; lea r9,[rdx+1]; cmp r9,rdi; jae L_0xc2ab287
    r9d = r8d + 1;
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2) = (std::uint16_t)r9d;
    r9 = rdx + 1;
    if (r9 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa57f;

L_0xc2aa57f:
    // ---- block 41: 0xc2aa57f..0xc2aa596 ----
    // lea r9d,[r8+2]; mov [rax+rdx*2+2],r9w; lea r10,[rdx+2]; cmp r10,rdi; jae L_0xc2ab287
    r9d = r8d + 2;
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2 + 2) = (std::uint16_t)r9d;
    r10 = rdx + 2;
    if (r10 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa596;

L_0xc2aa596:
    // ---- block 42: 0xc2aa596..0xc2aa5a9 ----
    // mov [rax+rdx*2+4],r8w; lea r10,[rdx+3]; cmp r10,rdi; jae L_0xc2ab287
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2 + 4) = (std::uint16_t)r8d;
    r10 = rdx + 3;
    if (r10 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa5a9;

L_0xc2aa5a9:
    // ---- block 43: 0xc2aa5a9..0xc2aa5bc ----
    // mov [rax+rdx*2+6],r8w; lea r10,[rdx+4]; cmp r10,rdi; jae L_0xc2ab287
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2 + 6) = (std::uint16_t)r8d;
    r10 = rdx + 4;
    if (r10 >= rdi) goto L_0xc2ab287;
    goto L_0xc2aa5bc;

L_0xc2aa5bc:
    // ---- block 44: 0xc2aa5bc..0xc2aa5cf ----
    // mov [rax+rdx*2+8],r9w; lea r9,[rdx+6]; cmp rcx,r9; je L_0xc2ab287
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2 + 8) = (std::uint16_t)r9d;
    r9 = rdx + 6;
    if (rcx == r9) goto L_0xc2ab287;
    goto L_0xc2aa5cf;

L_0xc2aa5cf:
    // ---- block 45: 0xc2aa5cf..0xc2aa5ea ----
    // lea r10d,[r8+3]; add r8d,4; mov [rax+rdx*2+0xA],r10w; mov rdx,r9; cmp r8w,bx; jb L_0xc2aa560
    r10d = r8d + 3;
    r8d += 4;
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2 + 0xA) = (std::uint16_t)r10d;
    rdx = r9;
    if ((std::uint16_t)r8d < (std::uint16_t)ebx) goto L_0xc2aa560;
    goto L_0xc2aa5ea;

L_0xc2aa5ea:
    // ---- block 46: 0xc2aa5ea..0xc2aa5ef ----
    // jmp L_0xc2aa715
    goto L_0xc2aa715;

L_0xc2aa5ef:
    // ---- block 47: 0xc2aa5ef..0xc2aa5fd ----
    // xor eax,eax; xor edi,edi; cmp r14d,1; jne L_0xc2aa524
    set_eax(0);
    set_edi(0);
    if (r14d != 1) goto L_0xc2aa524;
    goto L_0xc2aa5fd;

L_0xc2aa5fd:
    // ---- block 48: 0xc2aa5fd..0xc2aa614 ----
    // mov ecx,ebx; lea rdx,[rcx-1]; cmp rdi,rdx; cmovb rdx,rdi; cmp rdx,0xF; ja L_0xc2aa696
    {
        std::uintptr_t rcxv = rbx;
        rdx = rcxv - 1;
        if (rdi < rdx) rdx = rdi;
    }
    if (rdx > 0xF) goto L_0xc2aa696;
    goto L_0xc2aa614;

L_0xc2aa614:
    // ---- block 49: 0xc2aa614..0xc2aa61b ----
    // xor edx,edx; jmp L_0xc2aa700
    set_edx(0);
    goto L_0xc2aa700;

L_0xc2aa61b:
    // ---- block 50: 0xc2aa61b..0xc2aa650 ----
    // inc rdx; mov r8d,edx; and r8d,7; mov r9d,8; cmovne r9,r8; sub rdx,r9;
    // movdqa xmm0,[0xEEE1A10]; xor r8d,r8d; movdqa xmm1,[0xF08B090]; movdqa xmm2,[0xEF4AB00]
    rdx += 1;
    r8d = (std::uint32_t)rdx & 7;
    r9 = 8;
    if (r8d != 0) r9 = r8;
    rdx -= r9;
    // xmm0 = data_eee1a10 (constant vector)
    {
        alignas(16) const std::uint32_t v0[4] = { 0 };  // data_eee1a10
        std::memcpy(&xmm0, v0, 16);
    }
    set_r8d(0);
    {
        alignas(16) const std::uint32_t v1[4] = { 0 };  // data_f08b090
        std::memcpy(&xmm1, v1, 16);
    }
    {
        alignas(16) const std::uint32_t v2[4] = { 0 };  // data_ef4ab00
        std::memcpy(&xmm2, v2, 16);
    }
    goto L_0xc2aa650;

L_0xc2aa650:
    // ---- block 51: 0xc2aa650..0xc2aa672 ----
    // movdqa xmm3,xmm0; paddd xmm3,xmm1; movdqu [rax+r8*4],xmm0;
    // movdqu [rax+r8*4+0x10],xmm3; add r8,8; paddd xmm0,xmm2; cmp rdx,r8; jne L_0xc2aa650
    {
        std::uint32_t x3[4], x0[4], x1[4], x2[4];
        std::memcpy(x0, &xmm0, 16);
        std::memcpy(x1, &xmm1, 16);
        std::memcpy(x2, &xmm2, 16);
        x3[0]=x0[0]+x1[0]; x3[1]=x0[1]+x1[1]; x3[2]=x0[2]+x1[2]; x3[3]=x0[3]+x1[3];
        std::memcpy(reinterpret_cast<void*>(rax + (std::size_t)r8 * 4), x0, 16);
        std::memcpy(reinterpret_cast<void*>(rax + (std::size_t)r8 * 4 + 0x10), x3, 16);
        r8 += 8;
        x0[0]+=x2[0]; x0[1]+=x2[1]; x0[2]+=x2[2]; x0[3]+=x2[3];
        std::memcpy(&xmm0, x0, 16);
    }
    if (rdx != r8) goto L_0xc2aa650;
    goto L_0xc2aa672;

L_0xc2aa672:
    // ---- block 52: 0xc2aa672..0xc2aa680 ----
    // nop [rax+rax]
    goto L_0xc2aa680;

L_0xc2aa680:
    // ---- block 53: 0xc2aa680..0xc2aa689 ----
    // cmp rdi,rdx; je L_0xc2ab287
    if (rdi == rdx) goto L_0xc2ab287;
    goto L_0xc2aa689;

L_0xc2aa689:
    // ---- block 54: 0xc2aa689..0xc2aa694 ----
    // mov [rax+rdx*4],edx; inc rdx; cmp rcx,rdx; jne L_0xc2aa680
    *(std::uint32_t*)(rax + (std::size_t)rdx * 4) = edx32;
    rdx += 1;
    if (rcx != rdx) goto L_0xc2aa680;
    goto L_0xc2aa694;

L_0xc2aa694:
    // ---- block 55: 0xc2aa694..0xc2aa696 ----
    // jmp short L_0xc2aa715
    goto L_0xc2aa715;

L_0xc2aa696:
    // ---- block 56: 0xc2aa696..0xc2aa6d0 ----
    // inc rdx; mov r8d,edx; and r8d,0xF; mov r9d,0x10; cmovne r9,r8; sub rdx,r9;
    // movdqa xmm0,[0xF441430]; xor r8d,r8d; movdqa xmm1,[0xF08ED30]; movdqa xmm2,[0xF441630]
    rdx += 1;
    r8d = (std::uint32_t)rdx & 0xF;
    r9 = 0x10;
    if (r8d != 0) r9 = r8;
    rdx -= r9;
    {
        alignas(16) const std::uint16_t v0[8] = { 0 };  // data_f441430
        std::memcpy(&xmm0, v0, 16);
    }
    set_r8d(0);
    {
        alignas(16) const std::uint16_t v1[8] = { 0 };  // data_f08ed30
        std::memcpy(&xmm1, v1, 16);
    }
    {
        alignas(16) const std::uint16_t v2[8] = { 0 };  // data_f441630
        std::memcpy(&xmm2, v2, 16);
    }
    goto L_0xc2aa6d0;

L_0xc2aa6d0:
    // ---- block 57: 0xc2aa6d0..0xc2aa6f2 ----
    // movdqa xmm3,xmm0; paddw xmm3,xmm1; movdqu [rax+r8*2],xmm0;
    // movdqu [rax+r8*2+0x10],xmm3; add r8,0x10; paddw xmm0,xmm2; cmp rdx,r8; jne L_0xc2aa6d0
    {
        std::uint16_t x3[8], x0[8], x1[8], x2[8];
        std::memcpy(x0, &xmm0, 16);
        std::memcpy(x1, &xmm1, 16);
        std::memcpy(x2, &xmm2, 16);
        for (int k = 0; k < 8; ++k) x3[k] = (std::uint16_t)(x0[k] + x1[k]);
        std::memcpy(reinterpret_cast<void*>(rax + (std::size_t)r8 * 2), x0, 16);
        std::memcpy(reinterpret_cast<void*>(rax + (std::size_t)r8 * 2 + 0x10), x3, 16);
        r8 += 0x10;
        for (int k = 0; k < 8; ++k) x0[k] = (std::uint16_t)(x0[k] + x2[k]);
        std::memcpy(&xmm0, x0, 16);
    }
    if (rdx != r8) goto L_0xc2aa6d0;
    goto L_0xc2aa6f2;

L_0xc2aa6f2:
    // ---- block 58: 0xc2aa6f2..0xc2aa700 ----
    // nop [rax+rax]
    goto L_0xc2aa700;

L_0xc2aa700:
    // ---- block 59: 0xc2aa700..0xc2aa709 ----
    // cmp rdi,rdx; je L_0xc2ab287
    if (rdi == rdx) goto L_0xc2ab287;
    goto L_0xc2aa709;

L_0xc2aa709:
    // ---- block 60: 0xc2aa709..0xc2aa715 ----
    // mov [rax+rdx*2],dx; inc rdx; cmp rcx,rdx; jne L_0xc2aa700
    *(std::uint16_t*)(rax + (std::size_t)rdx * 2) = (std::uint16_t)edx32;
    rdx += 1;
    if (rcx != rdx) goto L_0xc2aa700;
    goto L_0xc2aa715;

L_0xc2aa715:
    // ---- block 61: 0xc2aa715..0xc2aa725 ----
    // lea rdi,[rsi+0x30]; lea rax,[rbp+0xD0]; cmp rdi,rax; je L_0xc2aa788
    rdi = rsi + 0x30;
    rax = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    if (rdi == rax) goto L_0xc2aa788;
    goto L_0xc2aa725;

L_0xc2aa725:
    // ---- block 62: 0xc2aa725..0xc2aa72d ----
    // mov rcx,[rdi]; test rcx,rcx; je L_0xc2aa76e
    rcx = *(std::uintptr_t*)(rdi);
    if (rcx == 0) goto L_0xc2aa76e;
    goto L_0xc2aa72d;

L_0xc2aa72d:
    // ---- block 63: 0xc2aa72d..0xc2aa73d ----
    // mov rdx,[rsi+0x40]; sub rdx,rcx; cmp rdx,0x1000; jb L_0xc2aa759
    rdx = *(std::uintptr_t*)(rsi + 0x40);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0xc2aa759;
    goto L_0xc2aa73d;

L_0xc2aa73d:
    // ---- block 64: 0xc2aa73d..0xc2aa752 ----
    // mov rax,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax; cmp rcx,0x20; jae L_0xc2ab31B
    rax = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_0xc2ab31b;
    goto L_0xc2aa752;

L_0xc2aa752:
    // ---- block 65: 0xc2aa752..0xc2aa759 ----
    // add rdx,0x27; mov rcx,rax
    rdx = rdx + 0x27;
    rcx = rax;
    goto L_0xc2aa759;

L_0xc2aa759:
    // ---- block 66: 0xc2aa759..0xc2aa76e ----
    // call 0xE935700; pxor xmm0; movdqu [rdi],xmm0; mov qword ptr [rdi+0x10],0
    sub_e935700();
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(reinterpret_cast<void*>(rdi), xmm0, 16);
    *(std::uintptr_t*)(rdi + 0x10) = 0;
    goto L_0xc2aa76e;

L_0xc2aa76e:
    // ---- block 67: 0xc2aa76e..0xc2aa788 ----
    // movdqa xmm0,[rbp+0xD0]; movdqu [rsi+0x30],xmm0; mov rax,[rbp+0xE0]; mov [rsi+0x40],rax
    std::memcpy(xmm0, reinterpret_cast<void*>(rbp + 0xD0), 16);
    std::memcpy(reinterpret_cast<void*>(rsi + 0x30), xmm0, 16);
    rax = *(std::uintptr_t*)(rbp + 0xE0);
    *(std::uintptr_t*)(rsi + 0x40) = rax;
    goto L_0xc2aa7c8;

L_0xc2aa788:
    // ---- block 68: 0xc2aa788..0xc2aa794 ----
    // mov rcx,[rbp+0xD0]; test rcx,rcx; je L_0xc2aa7c8
    rcx = *(std::uintptr_t*)(rbp + 0xD0);
    if (rcx == 0) goto L_0xc2aa7c8;
    goto L_0xc2aa794;

L_0xc2aa794:
    // ---- block 69: 0xc2aa794..0xc2aa7a7 ----
    // mov rdx,[rbp+0xE0]; sub rdx,rcx; cmp rdx,0x1000; jb L_0xc2aa7c3
    rdx = *(std::uintptr_t*)(rbp + 0xE0);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0xc2aa7c3;
    goto L_0xc2aa7a7;

L_0xc2aa7a7:
    // ---- block 70: 0xc2aa7a7..0xc2aa7bc ----
    // mov rax,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax; cmp rcx,0x20; jae L_0xc2ab31B
    rax = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_0xc2ab31b;
    goto L_0xc2aa7bc;

L_0xc2aa7bc:
    // ---- block 71: 0xc2aa7bc..0xc2aa7c3 ----
    // add rdx,0x27; mov rcx,rax
    rdx = rdx + 0x27;
    rcx = rax;
    goto L_0xc2aa7c3;

L_0xc2aa7c3:
    // ---- block 72: 0xc2aa7c3..0xc2aa7c8 ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2aa7c8;

L_0xc2aa7c8:
    // ---- block 73: 0xc2aa7c8..0xc2aa7d8 ----
    // mov r14d,[rsi+0x38]; mov r15,[rsi+0x30]; sub r14d,r15d; test r15,r15; jne L_0xc2aa7e1
    r14d = *(std::uint32_t*)(rsi + 0x38);
    r15 = *(std::uintptr_t*)(rsi + 0x30);
    r14d = r14d - (std::uint32_t)r15;
    if (r15 != 0) goto L_0xc2aa7e1;
    goto L_0xc2aa7d8;

L_0xc2aa7d8:
    // ---- block 74: 0xc2aa7d8..0xc2aa7e1 ----
    // test r14,r14; jne L_0xc2ab287
    if (r14d != 0) goto L_0xc2ab287;
    goto L_0xc2aa7e1;

L_0xc2aa7e1:
    // ---- block 75: 0xc2aa7e1..0xc2aa81c ----
    // mov rax,[rsi+8]; mov [rbp+0xA8],rax; movzx eax,byte ptr [rsi+0x28];
    // mov [rbp+0xA0],al; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8];
    // mov edx,0x28; call qword ptr [0xF99FFA0]; nop; mov rdi,rax; test rax,rax; je L_0xc2ab28D
    rax = *(std::uintptr_t*)(rsi + 8);
    *(std::uintptr_t*)(rbp + 0xA8) = rax;
    eax = *(std::uint8_t*)(rsi + 0x28);
    rbp[0xA0] = (std::uint8_t)eax;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    set_edx(0x28);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0xc2ab28d;
    goto L_0xc2aa81c;

L_0xc2aa81c:
    // ---- block 76: 0xc2aa81c..0xc2aa860 ----
    // lea rdx,[rdi+8]; lea rax,[rdi+0xC]; mov [rbp+0x90],rax; mov rbx,rdi; add rbx,0x10;
    // mov r13,0x100000001; mov [rdi+8],r13; lea rax,[0xF088990]; mov [rdi],rax;
    // pxor xmm0; movdqu [rdi+0x10],xmm0; mov qword ptr [rdi+0x20],0; test r14,r14; je L_0xc2aa8b5
    rdx = rdi + 8;
    rax = rdi + 0xC;
    *(std::uintptr_t*)(rbp + 0x90) = rax;
    rbx = rdi;
    rbx = rbx + 0x10;
    r13 = 0x100000001ull;
    *(std::uintptr_t*)(rdi + 8) = r13;
    rax = native::imageBase() + 0xF088990ull;
    *(std::uintptr_t*)(rdi) = rax;
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(reinterpret_cast<void*>(rdi + 0x10), xmm0, 16);
    *(std::uintptr_t*)(rdi + 0x20) = 0;
    if (r14d == 0) goto L_0xc2aa8b5;
    goto L_0xc2aa860;

L_0xc2aa860:
    // ---- block 77: 0xc2aa860..0xc2aa878 ----
    // mov [rbp-8],rdx; mov [rbp+0x98],rdi; cmp r14d,0x1000; jb L_0xc2aa92f
    *(std::uintptr_t*)(rbp - 8) = rdx;
    *(std::uintptr_t*)(rbp + 0x98) = rdi;
    if (r14d < 0x1000) goto L_0xc2aa92f;
    goto L_0xc2aa878;

L_0xc2aa878:
    // ---- block 78: 0xc2aa878..0xc2aa8a0 ----
    // lea r13,[r14+0x27]; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8];
    // mov rdx,r13; call qword ptr [0xF99FFA0]; nop; mov r12,rax; test rax,rax; je L_0xc2ab2dd
    r13 = r14 + 0x27;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    rdx = r13;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0xc2ab2dd;
    goto L_0xc2aa8a0;

L_0xc2aa8a0:
    // ---- block 79: 0xc2aa8a0..0xc2aa8b5 ----
    // mov rax,r12; add r12,0x27; and r12,0xFFFFFFFFFFFFFFE0; mov [r12-8],rax; jmp L_0xc2aa953
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & 0xFFFFFFFFFFFFFFE0ull;
    *(std::uintptr_t*)(r12 - 8) = rax;
    goto L_0xc2aa953;

L_0xc2aa8b5:
    // ---- block 80: 0xc2aa8b5..0xc2aa8fc ----
    // lock inc dword ptr [rdi+8] x2; movdqa [rbp+0xD0],xmm0; lock inc dword ptr [rdi+8];
    // mov [rbp+0xD0],rbx; mov [rbp+0xD8],rdi; mov byte ptr [rbp+0xF0],1;
    // mov rax,[rdi+0x18]; sub rax,[rdi+0x10]; mov [rbp+0xF8],rax;
    // lock dec dword ptr [rdx]; mov rbx,[rbp+0x90]; mov r14,rdx; jne L_0xc2aa920
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        ++(*p);
        ++(*p);
    }
    std::memcpy(rbp + 0xD0, xmm0, 16);
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        ++(*p);
    }
    *(std::uintptr_t*)(rbp + 0xD0) = rbx;
    *(std::uintptr_t*)(rbp + 0xD8) = rdi;
    rbp[0xF0] = 1;
    rax = *(std::uintptr_t*)(rdi + 0x18);
    rax = rax - *(std::uintptr_t*)(rdi + 0x10);
    *(std::uintptr_t*)(rbp + 0xF8) = rax;
    {
        auto* p = (std::uint32_t*)(rdx);
        --(*p);
    }
    rbx = *(std::uintptr_t*)(rbp + 0x90);
    r14 = rdx;
    if (rdx != 0) goto L_0xc2aa920;
    goto L_0xc2aa8fc;

L_0xc2aa8fc:
    // ---- block 81: 0xc2aa8fc..0xc2aa910 ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rbx]; jne L_0xc2aa920
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rbx);
        --(*p);
    }
    if (rbx != 0) goto L_0xc2aa920;
    goto L_0xc2aa910;

L_0xc2aa910:
    // ---- block 82: 0xc2aa910..0xc2aa920 ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aa920;

L_0xc2aa920:
    // ---- block 83: 0xc2aa920..0xc2aa92a ----
    // lock dec dword ptr [r14]; je L_0xc2aa9fd
    {
        auto* p = (std::uint32_t*)(r14);
        --(*p);
    }
    if (r14 == 0) goto L_0xc2aa9fd;
    goto L_0xc2aa92a;

L_0xc2aa92a:
    // ---- block 84: 0xc2aa92a..0xc2aa92f ----
    // jmp L_0xc2aaa21
    goto L_0xc2aaa21;

L_0xc2aa92f:
    // ---- block 85: 0xc2aa92f..0xc2aa953 ----
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov rdx,r14;
    // call qword ptr [0xF99FFA0]; nop; mov r12,rax; test rax,rax; je L_0xc2ab2eb
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    rdx = r14;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0xc2ab2eb;
    goto L_0xc2aa953;

L_0xc2aa953:
    // ---- block 86: 0xc2aa953..0xc2aa9c5 ----
    // mov rdi,[rbp+0x98]; mov [rdi+0x10],r12; lea r13,[r12+r14]; mov [rdi+0x20],r13;
    // mov rcx,r12; mov rdx,r15; mov r8,r14; call 0xEEC6DE0; mov [rdi+0x18],r13;
    // lock inc dword ptr [rdi+8] x2; pxor xmm0; movdqa [rbp+0xD0],xmm0; lock inc dword ptr [rdi+8];
    // mov [rbp+0xD0],rbx; mov [rbp+0xD8],rdi; mov byte ptr [rbp+0xF0],1;
    // mov rax,[rdi+0x18]; sub rax,[rdi+0x10]; mov [rbp+0xF8],rax;
    // mov r14,[rbp-8]; lock dec dword ptr [r14]; mov rbx,[rbp+0x90]; jne L_0xc2aa9e9
    rdi = *(std::uintptr_t*)(rbp + 0x98);
    *(std::uintptr_t*)(rdi + 0x10) = r12;
    r13 = r12 + r14;
    *(std::uintptr_t*)(rdi + 0x20) = r13;
    rcx = r12;
    rdx = r15;
    r8 = r14;
    sub_eec6de0(rcx, rdx, r8);
    *(std::uintptr_t*)(rdi + 0x18) = r13;
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        ++(*p);
        ++(*p);
    }
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(rbp + 0xD0, xmm0, 16);
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        ++(*p);
    }
    *(std::uintptr_t*)(rbp + 0xD0) = rbx;
    *(std::uintptr_t*)(rbp + 0xD8) = rdi;
    rbp[0xF0] = 1;
    rax = *(std::uintptr_t*)(rdi + 0x18);
    rax = rax - *(std::uintptr_t*)(rdi + 0x10);
    *(std::uintptr_t*)(rbp + 0xF8) = rax;
    r14 = *(std::uintptr_t*)(rbp - 8);
    {
        auto* p = (std::uint32_t*)(r14);
        --(*p);
    }
    rbx = *(std::uintptr_t*)(rbp + 0x90);
    if (r14 != 0) goto L_0xc2aa9e9;
    goto L_0xc2aa9c5;

L_0xc2aa9c5:
    // ---- block 87: 0xc2aa9c5..0xc2aa9d9 ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rbx]; jne L_0xc2aa9e9
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rbx);
        --(*p);
    }
    if (rbx != 0) goto L_0xc2aa9e9;
    goto L_0xc2aa9d9;

L_0xc2aa9d9:
    // ---- block 88: 0xc2aa9d9..0xc2aa9e9 ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aa9e9;

L_0xc2aa9e9:
    // ---- block 89: 0xc2aa9e9..0xc2aa9fd ----
    // lock dec dword ptr [r14]; lea r12,[rsi+0x18]; mov r13,0x100000001; jne L_0xc2aaa21
    {
        auto* p = (std::uint32_t*)(r14);
        --(*p);
    }
    r12 = rsi + 0x18;
    r13 = 0x100000001ull;
    if (r14 != 0) goto L_0xc2aaa21;
    goto L_0xc2aa9fd;

L_0xc2aa9fd:
    // ---- block 90: 0xc2aa9fd..0xc2aaa11 ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rbx]; jne L_0xc2aaa21
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rbx);
        --(*p);
    }
    if (rbx != 0) goto L_0xc2aaa21;
    goto L_0xc2aaa11;

L_0xc2aaa11:
    // ---- block 91: 0xc2aaa11..0xc2aaa21 ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aaa21;

L_0xc2aaa21:
    // ---- block 92: 0xc2aaa21..0xc2aaa27 ----
    // lock dec dword ptr [r14]; jne L_0xc2aaa4c
    {
        auto* p = (std::uint32_t*)(r14);
        --(*p);
    }
    if (r14 != 0) goto L_0xc2aaa4c;
    goto L_0xc2aaa27;

L_0xc2aaa27:
    // ---- block 93: 0xc2aaa27..0xc2aaa3b ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rbx]; jne L_0xc2aaa4c
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rbx);
        --(*p);
    }
    if (rbx != 0) goto L_0xc2aaa4c;
    goto L_0xc2aaa3b;

L_0xc2aaa3b:
    // ---- block 94: 0xc2aaa3b..0xc2aaa4c ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]; nop
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aaa4c;

L_0xc2aaa4c:
    // ---- block 95: 0xc2aaa4c..0xc2aaa90 ----
    // mov word ptr [rsp+0x20],0; lea rdx,[rbp+0xB0]; lea r8,[rbp+0xD0];
    // mov rcx,[rbp+0xA8]; movzx r9d,byte ptr [rbp+0xA0]; call 0xE32EF10; nop;
    // movdqu xmm0,[rbp+0xB0]; movdqu [r12],xmm0;
    // movzx eax,byte ptr [rbp+0xF0]; cmp eax,1; jg L_0xc2aaab7
    *(std::uint16_t*)(rbp - 0x80 + 0x20) = 0;  // rsp+0x20
    rdx = reinterpret_cast<std::uintptr_t>(rbp + 0xB0);
    r8 = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    rcx = *(std::uintptr_t*)(rbp + 0xA8);
    r9d = *(std::uint8_t*)(rbp + 0xA0);
    {
        std::uint32_t out = sub_e32ef10(rcx, rdx, r8, r9d);
        (void)out;
    }
    std::memcpy(xmm0, reinterpret_cast<void*>(rbp + 0xB0), 16);
    std::memcpy(reinterpret_cast<void*>(r12), xmm0, 16);
    eax = rbp[0xF0];
    if (eax > 1) goto L_0xc2aaab7;
    goto L_0xc2aaa90;

L_0xc2aaa90:
    // ---- block 96: 0xc2aaa90..0xc2aaa94 ----
    // test eax,eax; je L_0xc2aaade
    if (eax == 0) goto L_0xc2aaade;
    goto L_0xc2aaa94;

L_0xc2aaa94:
    // ---- block 97: 0xc2aaa94..0xc2aaaa0 ----
    // mov rdi,[rbp+0xD8]; test rdi,rdi; je L_0xc2aaade
    rdi = *(std::uintptr_t*)(rbp + 0xD8);
    if (rdi == 0) goto L_0xc2aaade;
    goto L_0xc2aaaa0;

L_0xc2aaaa0:
    // ---- block 98: 0xc2aaaa0..0xc2aaab7 ----
    // lock dec dword ptr [rdi+8]; jne L_0xc2aaade
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        --(*p);
    }
    if (rdi != 0) goto L_0xc2aaade;
    goto L_0xc2aaaa6;

L_0xc2aaaa6:
    // ---- block 99: 0xc2aaaa6..0xc2aaac8 ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0]; jmp short L_0xc2aaac8
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aaac8;

L_0xc2aaab7:
    // ---- block 100: 0xc2aaab7..0xc2aaabc ----
    // cmp eax,2; jne L_0xc2aaade
    if (eax != 2) goto L_0xc2aaade;
    goto L_0xc2aaabc;

L_0xc2aaabc:
    // ---- block 101: 0xc2aaabc..0xc2aaac8 ----
    // mov rdi,[rbp+0xE8]; test rdi,rdi; je L_0xc2aaade
    rdi = *(std::uintptr_t*)(rbp + 0xE8);
    if (rdi == 0) goto L_0xc2aaade;
    goto L_0xc2aaac8;

L_0xc2aaac8:
    // ---- block 102: 0xc2aaac8..0xc2aaace ----
    // lock dec dword ptr [rdi+0xC]; jne L_0xc2aaade
    {
        auto* p = (std::uint32_t*)(rdi + 0xC);
        --(*p);
    }
    if (rdi != 0) goto L_0xc2aaade;
    goto L_0xc2aaace;

L_0xc2aaace:
    // ---- block 103: 0xc2aaace..0xc2aaade ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aaade;

L_0xc2aaade:
    // ---- block 104: 0xc2aaade..0xc2aab16 ----
    // mov rdi,[rsi+0x10]; mov rax,[rsi+0x40]; mov qword ptr [rsi+0x40],0;
    // movdqu xmm1,[rsi+0x30]; pxor xmm0; movdqu [rsi+0x30],xmm0;
    // movdqa [rbp+0x40],xmm1; mov [rbp+0x50],rax; mov [rbp+0x58],rsi;
    // cmp byte ptr [rdi+0x240],0; je L_0xc2aabc9
    rdi = *(std::uintptr_t*)(rsi + 0x10);
    rax = *(std::uintptr_t*)(rsi + 0x40);
    *(std::uintptr_t*)(rsi + 0x40) = 0;
    std::memcpy(xmm1, reinterpret_cast<void*>(rsi + 0x30), 16);
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(reinterpret_cast<void*>(rsi + 0x30), xmm0, 16);
    std::memcpy(rbp + 0x40, xmm1, 16);
    *(std::uintptr_t*)(rbp + 0x50) = rax;
    *(std::uintptr_t*)(rbp + 0x58) = rsi;
    if (*(std::uint8_t*)(rdi + 0x240) == 0) goto L_0xc2aabc9;
    goto L_0xc2aab16;

L_0xc2aab16:
    // ---- block 105: 0xc2aab16..0xc2aab47 ----
    // mov qword ptr [rbp+0xD8],0; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8];
    // mov edx,0x20; call qword ptr [0xF99FFA0]; nop; mov rdi,rax; test rax,rax; je L_0xc2ab29d
    *(std::uintptr_t*)(rbp + 0xD8) = 0;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    set_edx(0x20);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0xc2ab29d;
    goto L_0xc2aab47;

L_0xc2aab47:
    // ---- block 106: 0xc2aab47..0xc2aabad ----
    // mov [rbp+0xD0],rdi; mov qword ptr [rbp+0xE0],0x13; mov qword ptr [rbp+0xE8],0x1F;
    // mov eax,[0xF58B3C5]; mov [rdi+0xF],eax; movdqu xmm0,[0xF58B3B6]; movdqu [rdi],xmm0;
    // mov byte ptr [rdi+0x13],0; lea rcx,[0x123BB218]; lea rdx,[0x1287EBE0]; call 0xEEC6E70;
    // mov rdi,rax; pxor xmm0; movdqa [rbp+0x20],xmm0; mov rcx,rax; call 0xEEC7570;
    // test rax,rax; js L_0xc2ab335
    *(std::uintptr_t*)(rbp + 0xD0) = rdi;
    *(std::uintptr_t*)(rbp + 0xE0) = 0x13;
    *(std::uintptr_t*)(rbp + 0xE8) = 0x1F;
    eax = native::gameData<std::uint32_t>(0xF58B3C5);
    *(std::uint32_t*)(rdi + 0xF) = eax;
    {
        alignas(16) const std::uint32_t v[4] = {0};
        std::memcpy(xmm0, v, 16);
    }
    std::memcpy(reinterpret_cast<void*>(rdi), xmm0, 16);
    *(std::uint8_t*)(rdi + 0x13) = 0;
    rcx = native::imageBase() + 0x123BB218ull;
    rdx = native::imageBase() + 0x1287EBE0ull;
    sub_eec6e70(rcx, rdx);
    rdi = rax;
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(rbp + 0x20, xmm0, 16);
    rcx = rdi;
    rax = sub_eec7570(rcx);
    if ((std::int64_t)rax < 0) goto L_0xc2ab335;
    goto L_0xc2aabad;

L_0xc2aabad:
    // ---- block 107: 0xc2aabad..0xc2aabba ----
    // mov rbx,rax; cmp rax,0x10; jae L_0xc2aad58
    rbx = rax;
    if (rax >= 0x10) goto L_0xc2aad58;
    goto L_0xc2aabba;

L_0xc2aabba:
    // ---- block 108: 0xc2aabba..0xc2aabc9 ----
    // lea r14,[rbp+0x20]; mov r12d,0xF; jmp L_0xc2aadcf
    r14 = reinterpret_cast<std::uintptr_t>(rbp + 0x20);
    set_r12d(0xF);
    goto L_0xc2aadcf;

L_0xc2aabc9:
    // ---- block 109: 0xc2aabc9..0xc2aabf7 ----
    // movdqa [rbp+0xB0],xmm0; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8];
    // mov edx,0x30; call qword ptr [0xF99FFA0]; nop; mov rbx,rax; test rax,rax; je L_0xc2ab2ad
    std::memcpy(rbp + 0xB0, xmm0, 16);
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    set_edx(0x30);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    rbx = rax;
    if (rax == 0) goto L_0xc2ab2ad;
    goto L_0xc2aabf7;

L_0xc2aabf7:
    // ---- block 110: 0xc2aabf7..0xc2aac4d ----
    // mov [rbx+8],r13; lea rax,[0xF0F9C60]; mov [rbx],rax; mov rax,rbx; add rax,0x10;
    // mov [rbp+0xA8],rax; pxor xmm0; movdqu [rbx+0x10],xmm0; mov [rbp+0xA0],rbx;
    // mov byte ptr [rbx+0x20],0; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8];
    // mov edx,0x18; call qword ptr [0xF99FFA0]; nop; mov rbx,rax; test rax,rax; je L_0xc2ab2bd
    *(std::uintptr_t*)(rbx + 8) = r13;
    rax = native::imageBase() + 0xF0F9C60ull;
    *(std::uintptr_t*)(rbx) = rax;
    rax = rbx + 0x10;
    *(std::uintptr_t*)(rbp + 0xA8) = rax;
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(reinterpret_cast<void*>(rbx + 0x10), xmm0, 16);
    *(std::uintptr_t*)(rbp + 0xA0) = rbx;
    *(std::uint8_t*)(rbx + 0x20) = 0;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    set_edx(0x18);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    rbx = rax;
    if (rax == 0) goto L_0xc2ab2bd;
    goto L_0xc2aac4d;

L_0xc2aac4d:
    // ---- block 111: 0xc2aac4d..0xc2aac96 ----
    // mov byte ptr [rbx+2],0; mov qword ptr [rbx+0x10],0; mov qword ptr [rbx+4],0;
    // mov byte ptr [rbx+0xC],0; mov word ptr [rbx],0xFFFF; mov rax,[rbp+0xA0];
    // mov [rax+0x28],rbx; mov rcx,[rbp+0xA8]; mov [rbp+0xB0],rcx;
    // mov rbx,[rbp+0xB8]; mov [rbp+0xB8],rax; test rbx,rbx; je L_0xc2aacc1
    *(std::uint8_t*)(rbx + 2) = 0;
    *(std::uintptr_t*)(rbx + 0x10) = 0;
    *(std::uint32_t*)(rbx + 4) = 0;
    *(std::uint8_t*)(rbx + 0xC) = 0;
    *(std::uint16_t*)(rbx) = 0xFFFF;
    rax = *(std::uintptr_t*)(rbp + 0xA0);
    *(std::uintptr_t*)(rax + 0x28) = rbx;
    rcx = *(std::uintptr_t*)(rbp + 0xA8);
    *(std::uintptr_t*)(rbp + 0xB0) = rcx;
    rbx = *(std::uintptr_t*)(rbp + 0xB8);
    *(std::uintptr_t*)(rbp + 0xB8) = rax;
    if (rbx == 0) goto L_0xc2aacc1;
    goto L_0xc2aac96;

L_0xc2aac96:
    // ---- block 112: 0xc2aac96..0xc2aac9c ----
    // lock dec dword ptr [rbx+8]; jne L_0xc2aacc1
    {
        auto* p = (std::uint32_t*)(rbx + 8);
        --(*p);
    }
    if (rbx != 0) goto L_0xc2aacc1;
    goto L_0xc2aac9c;

L_0xc2aac9c:
    // ---- block 113: 0xc2aac9c..0xc2aacb1 ----
    // mov rax,[rbx]; mov rax,[rax]; mov rcx,rbx; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rbx+0xC]; jne L_0xc2aacc1
    rax = *(std::uintptr_t*)(rbx);
    rax = *(std::uintptr_t*)(rax);
    rcx = rbx;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rbx + 0xC);
        --(*p);
    }
    if (rbx != 0) goto L_0xc2aacc1;
    goto L_0xc2aacb1;

L_0xc2aacb1:
    // ---- block 114: 0xc2aacb1..0xc2aacc1 ----
    // mov rax,[rbx]; mov rax,[rax+8]; mov rcx,rbx; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rbx);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rbx;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2aacc1;

L_0xc2aacc1:
    // ---- block 115: 0xc2aacc1..0xc2aace7 ----
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0xA0;
    // call qword ptr [0xF99FFA0]; nop; mov rbx,rax; test rax,rax; je L_0xc2ab2cd
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    set_edx(0xA0);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    rbx = rax;
    if (rax == 0) goto L_0xc2ab2cd;
    goto L_0xc2aace7;

L_0xc2aace7:
    // ---- block 116: 0xc2aace7..0xc2aad30 ----
    // lea rax,[0xF47A530]; mov [rbp+0xD0],rax; pxor xmm0; movdqa xmm1,[rbp+0x40];
    // movdqa xmm2,[rbp+0x50]; movdqa [rbp+0x40],xmm0; movdqu [rbp+0xD8],xmm1;
    // mov qword ptr [rbp+0x50],0; movdqu [rbp+0xE8],xmm2; mov r14,[rbp+0xB8];
    // test r14,r14; je L_0xc2ab080
    rax = native::imageBase() + 0xF47A530ull;
    *(std::uintptr_t*)(rbp + 0xD0) = rax;
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(xmm1, reinterpret_cast<void*>(rbp + 0x40), 16);
    std::memcpy(xmm2, reinterpret_cast<void*>(rbp + 0x50), 16);
    std::memcpy(rbp + 0x40, xmm0, 16);
    std::memcpy(reinterpret_cast<void*>(rbp + 0xD8), xmm1, 16);
    *(std::uintptr_t*)(rbp + 0x50) = 0;
    std::memcpy(reinterpret_cast<void*>(rbp + 0xE8), xmm2, 16);
    r14 = *(std::uintptr_t*)(rbp + 0xB8);
    if (r14 == 0) goto L_0xc2ab080;
    goto L_0xc2aad30;

L_0xc2aad30:
    // ---- block 117: 0xc2aad30..0xc2aad58 ----
    // mov rax,[rbp+0xB0]; lock inc dword ptr [r14+0xC]; lea rcx,[0xF0F9C80];
    // mov [rbx],rcx; mov [rbx+8],rax; mov [rbx+0x10],r14; lock inc dword ptr [r14+0xC];
    // jmp L_0xc2ab08f
    rax = *(std::uintptr_t*)(rbp + 0xB0);
    {
        auto* p = (std::uint32_t*)(r14 + 0xC);
        ++(*p);
    }
    rcx = native::imageBase() + 0xF0F9C80ull;
    *(std::uintptr_t*)(rbx) = rcx;
    *(std::uintptr_t*)(rbx + 8) = rax;
    *(std::uintptr_t*)(rbx + 0x10) = r14;
    {
        auto* p = (std::uint32_t*)(r14 + 0xC);
        ++(*p);
    }
    goto L_0xc2ab08f;

L_0xc2aad58:
    // ---- block 118: 0xc2aad58..0xc2aad84 ----
    // mov rdx,rbx; or rdx,0xF; cmp rdx,0x17; mov r12d,0x16; cmovae r12,rdx;
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; cmp rdx,0xFFF; jb L_0xc2aadb0
    rdx = rbx;
    rdx = rdx | 0xF;
    r12d = 0x16;
    if (rdx >= 0x17) r12d = (std::uint32_t)rdx;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax + 8);
    if (rdx < 0xFFF) goto L_0xc2aadb0;
    goto L_0xc2aad84;

L_0xc2aad84:
    // ---- block 119: 0xc2aad84..0xc2aad9f ----
    // lea r15,[r12+0x28]; mov rdx,r15; call qword ptr [0xF99FFA0]; nop; mov r14,rax;
    // test rax,rax; je L_0xc2ab2fc
    r15 = (std::uintptr_t)r12d + 0x28;
    rdx = r15;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    r14 = rax;
    if (rax == 0) goto L_0xc2ab2fc;
    goto L_0xc2aad9f;

L_0xc2aadb0:
    // ---- block: 0xc2aadb0..0xc2aadcb ----
    // lea r15,[r12+1]; mov rdx,r15; call qword ptr [0xF99FFA0]; mov r14,rax; test rax,rax; je L_0xc2ab30A
    r15 = (std::uintptr_t)r12d + 1;
    rdx = r15;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    r14 = rax;
    if (rax == 0) goto L_0xc2ab30a;
    goto L_0xc2aadcb;

L_0xc2aad9f:
    // ---- block 120: 0xc2aad9f..0xc2aadcb ----
    // mov rax,r14; add r14,0x27; and r14,0xFFFFFFFFFFFFFFE0; mov [r14-8],rax; jmp L_0xc2aadcb
    rax = r14;
    r14 = r14 + 0x27;
    r14 = r14 & 0xFFFFFFFFFFFFFFE0ull;
    *(std::uintptr_t*)(r14 - 8) = rax;
    goto L_0xc2aadcb;

L_0xc2aadcb:
    // ---- block 121: 0xc2aadcb..0xc2aadcf ----
    // mov [rbp+0x20],r14
    *(std::uintptr_t*)(rbp + 0x20) = r14;
    goto L_0xc2aadcf;

L_0xc2aadcf:
    // ---- block 122: 0xc2aadcf..0xc2aade0 ----
    // mov [rbp+0x30],rbx; mov [rbp+0x38],r12; mov rcx,r14; mov rdx,rdi; mov r8,rbx; call 0xEEC6EC0;
    // mov byte ptr [r14+rbx],0; pxor xmm0; movdqa [rbp],xmm0; mov qword ptr [rbp+0x10],1;
    // mov qword ptr [rbp+0x18],0xF; mov byte ptr [rbp],0x3C
    *(std::uintptr_t*)(rbp + 0x30) = rbx;
    *(std::uint32_t*)(rbp + 0x38) = r12d;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    sub_eec6ec0(rcx, rdx, r8);
    *(std::uint8_t*)(r14 + rbx) = 0;
    xmm0[0]=xmm0[1]=xmm0[2]=xmm0[3]=0;
    std::memcpy(rbp, xmm0, 16);
    *(std::uintptr_t*)(rbp + 0x10) = 1;
    *(std::uintptr_t*)(rbp + 0x18) = 0xF;
    *(std::uint8_t*)(rbp) = 0x3C;
    goto L_0xc2aae07;

L_0xc2aae07:
    // ---- block 123: 0xc2aae07..0xc2aae32 ----
    // lea rdi,[rbp+0x68]; mov r8,rbp; lea r9,[rbp+0x20]; mov rcx,rdi; call 0x11D1F0;
    // mov rax,[rbp+0x78]; mov rcx,[rbp+0x80]; mov rdx,rcx; sub rdx,rax; cmp rdx,2; jae L_0xc2aae56
    rdi = reinterpret_cast<std::uintptr_t>(rbp + 0x68);
    r8 = reinterpret_cast<std::uintptr_t>(rbp);
    r9 = reinterpret_cast<std::uintptr_t>(rbp + 0x20);
    rcx = rdi;
    sub_11d1f0(rcx, r8, r9);
    rax = *(std::uintptr_t*)(rbp + 0x78);
    rcx = *(std::uintptr_t*)(rbp + 0x80);
    rdx = rcx - rax;
    if (rdx >= 2) goto L_0xc2aae56;
    goto L_0xc2aae32;

L_0xc2aae32:
    // ---- block 124: 0xc2aae32..0xc2aae56 ----
    // mov qword ptr [rsp+0x20],2; lea r9,[0xF8407B6]; lea rcx,[rbp+0x68]; mov edx,2; call 0xA0850; nop; mov rdi,rax; jmp L_0xc2aae76
    *(std::uintptr_t*)(rbp - 0x80 + 0x20) = 2;  // rsp+0x20
    r9 = native::imageBase() + 0xF8407B6ull;
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0x68);
    set_edx(2);
    rax = sub_a0850(rcx, rdx);
    rdi = rax;
    goto L_0xc2aae76;

L_0xc2aae56:
    // ---- block 125: 0xc2aae56..0xc2aae6b ----
    // lea rdx,[rax+2]; mov [rbp+0x78],rdx; mov rdx,rdi; cmp rcx,0x10; jb L_0xc2aae6b
    rdx = rax + 2;
    *(std::uintptr_t*)(rbp + 0x78) = rdx;
    rdx = rdi;
    if (rcx < 0x10) goto L_0xc2aae6b;
    goto L_0xc2aae67;

L_0xc2aae67:
    // ---- block 126: 0xc2aae67..0xc2aae6b ----
    // mov rdx,[rbp+0x68]
    rdx = *(std::uintptr_t*)(rbp + 0x68);
    goto L_0xc2aae6b;

L_0xc2aae6b:
    // ---- block 127: 0xc2aae6b..0xc2aae76 ----
    // mov word ptr [rdx+rax],0x203E; mov byte ptr [rdx+rax+2],0
    *(std::uint16_t*)(rdx + rax) = 0x203E;
    *(std::uint8_t*)(rdx + rax + 2) = 0;
    goto L_0xc2aae76;

L_0xc2aae76:
    // ---- block 128: 0xc2aae76..0xc2aaea2 ----
    // movdqu xmm0,[rdi]; movdqu xmm1,[rdi+0x10]; movdqa [rbp+0xC0],xmm1;
    // movdqa [rbp+0xB0],xmm0; mov qword ptr [rdi+0x10],0; mov qword ptr [rdi+0x18],0xF;
    // mov byte ptr [rdi],0
    std::memcpy(xmm0, reinterpret_cast<void*>(rdi), 16);
    std::memcpy(xmm1, reinterpret_cast<void*>(rdi + 0x10), 16);
    std::memcpy(rbp + 0xC0, xmm1, 16);
    std::memcpy(rbp + 0xB0, xmm0, 16);
    *(std::uintptr_t*)(rdi + 0x10) = 0;
    *(std::uintptr_t*)(rdi + 0x18) = 0xF;
    *(std::uint8_t*)(rdi) = 0;
    goto L_0xc2aaea2;

L_0xc2aaea2:
    // ---- block 129: 0xc2aaea2..0xc2aaeba ----
    // lea rcx,[rbp-0x50]; lea r8,[rbp+0xB0]; lea r9,[rbp+0xD0]; call 0x11D1F0; nop
    rcx = reinterpret_cast<std::uintptr_t>(rbp - 0x50);
    r8 = reinterpret_cast<std::uintptr_t>(rbp + 0xB0);
    r9 = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    sub_11d1f0(rcx, r8, r9);
    goto L_0xc2aaeba;

L_0xc2aaeba:
    // ---- block 130: 0xc2aaeba..0xc2aaec7 ----
    // mov rax,[rbp+0xC8]; cmp rax,0x10; jb L_0xc2aaeff
    rax = *(std::uintptr_t*)(rbp + 0xC8);
    if (rax < 0x10) goto L_0xc2aaeff;
    goto L_0xc2aaec7;

L_0xc2aaec7:
    // ---- block 131: 0xc2aaec7..0xc2aaefa ----
    // mov rcx,[rbp+0xB0]; lea rdx,[rax+1]; cmp rdx,0x1000; jb L_0xc2aaefa
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae L_0xc2ab31B
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    rcx = *(std::uintptr_t*)(rbp + 0xB0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xc2aaefa;
    {
        std::uintptr_t r8v = *(std::uintptr_t*)(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - rax;
        if (rcx >= 0x20) goto L_0xc2ab31b;
        rax = rax + 0x28;
        rdx = rax;
        r8 = r8v;
    }
    goto L_0xc2aaefa;

L_0xc2aaefa:
    // ---- block 132: 0xc2aaefa..0xc2aaeff ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2aaeff;

L_0xc2aaeff:
    // ---- block 133: 0xc2aaeff..0xc2aaf23 ----
    // mov qword ptr [rbp+0xC0],0; mov qword ptr [rbp+0xC8],0xF; mov byte ptr [rbp+0xB0],0;
    // mov rax,[rbp+0x80]; cmp rax,0x10; jb L_0xc2aaf5e
    *(std::uintptr_t*)(rbp + 0xC0) = 0;
    *(std::uintptr_t*)(rbp + 0xC8) = 0xF;
    *(std::uint8_t*)(rbp + 0xB0) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x80);
    if (rax < 0x10) goto L_0xc2aaf5e;
    goto L_0xc2aaf23;

L_0xc2aaf23:
    // ---- block 134: 0xc2aaf23..0xc2aaf59 ----
    // mov rcx,[rbp+0x68]; lea rdx,[rax+1]; cmp rdx,0x1000; jb L_0xc2aaf59
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae L_0xc2ab31B
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    rcx = *(std::uintptr_t*)(rbp + 0x68);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xc2aaf59;
    {
        std::uintptr_t r8v = *(std::uintptr_t*)(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - rax;
        if (rcx >= 0x20) goto L_0xc2ab31b;
        rax = rax + 0x28;
        rdx = rax;
        r8 = r8v;
    }
    goto L_0xc2aaf59;

L_0xc2aaf59:
    // ---- block 135: 0xc2aaf59..0xc2aaf5e ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2aaf5e;

L_0xc2aaf5e:
    // ---- block 136: 0xc2aaf5e..0xc2aaf75 ----
    // mov qword ptr [rbp+0x78],0; mov qword ptr [rbp+0x80],0xF; mov byte ptr [rbp+0x68],0;
    // mov rax,[rbp+0x18]; cmp rax,0x10; jb L_0xc2aafb4
    *(std::uintptr_t*)(rbp + 0x78) = 0;
    *(std::uintptr_t*)(rbp + 0x80) = 0xF;
    *(std::uint8_t*)(rbp + 0x68) = 0;
    rax = *(std::uintptr_t*)(rbp + 0x18);
    if (rax < 0x10) goto L_0xc2aafb4;
    goto L_0xc2aaf7f;

L_0xc2aaf7f:
    // ---- block 137: 0xc2aaf7f..0xc2aafaf ----
    // mov rcx,[rbp]; lea rdx,[rax+1]; cmp rdx,0x1000; jb L_0xc2aafaf
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae L_0xc2ab31B
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    rcx = *(std::uintptr_t*)(rbp);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xc2aafaf;
    {
        std::uintptr_t r8v = *(std::uintptr_t*)(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - rax;
        if (rcx >= 0x20) goto L_0xc2ab31b;
        rax = rax + 0x28;
        rdx = rax;
        r8 = r8v;
    }
    goto L_0xc2aafaf;

L_0xc2aafaf:
    // ---- block 138: 0xc2aafaf..0xc2aafb4 ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2aafb4;

L_0xc2aafb4:
    // ---- block 139: 0xc2aafb4..0xc2aafee ----
    // mov rax,[rbp+0x38]; cmp rax,0x10; jb L_0xc2aaff3
    // mov rcx,[rbp+0x20]; lea rdx,[rax+1]; cmp rdx,0x1000; jb L_0xc2aafee
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae L_0xc2ab31B
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    rax = *(std::uintptr_t*)(rbp + 0x38);
    if (rax < 0x10) goto L_0xc2aaff3;
    rcx = *(std::uintptr_t*)(rbp + 0x20);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xc2aafee;
    {
        std::uintptr_t r8v = *(std::uintptr_t*)(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - rax;
        if (rcx >= 0x20) goto L_0xc2ab31b;
        rax = rax + 0x28;
        rdx = rax;
        r8 = r8v;
    }
    goto L_0xc2aafee;

L_0xc2aafee:
    // ---- block 140: 0xc2aafee..0xc2aaff3 ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2aaff3;

L_0xc2aaff3:
    // ---- block 141: 0xc2aaff3..0xc2ab038 ----
    // mov rax,[rbp+0xE8]; cmp rax,0x10; jb L_0xc2ab038
    // mov rcx,[rbp+0xD0]; lea rdx,[rax+1]; cmp rdx,0x1000; jb L_0xc2ab033
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae L_0xc2ab31B
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    rax = *(std::uintptr_t*)(rbp + 0xE8);
    if (rax < 0x10) goto L_0xc2ab038;
    rcx = *(std::uintptr_t*)(rbp + 0xD0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xc2ab033;
    {
        std::uintptr_t r8v = *(std::uintptr_t*)(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - rax;
        if (rcx >= 0x20) goto L_0xc2ab31b;
        rax = rax + 0x28;
        rdx = rax;
        r8 = r8v;
    }
    goto L_0xc2ab033;

L_0xc2ab033:
    // ---- block 142: 0xc2ab033..0xc2ab038 ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2ab038;

L_0xc2ab038:
    // ---- block 143: 0xc2ab038..0xc2ab077 ----
    // mov rax,[rbp-0x38]; cmp rax,0x10; jb L_0xc2ab077
    // mov rcx,[rbp-0x50]; lea rdx,[rax+1]; cmp rdx,0x1000; jb L_0xc2ab072
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae L_0xc2ab31B
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    rax = *(std::uintptr_t*)(rbp - 0x38);
    if (rax < 0x10) goto L_0xc2ab077;
    rcx = *(std::uintptr_t*)(rbp - 0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xc2ab072;
    {
        std::uintptr_t r8v = *(std::uintptr_t*)(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
        rcx = rcx - rax;
        if (rcx >= 0x20) goto L_0xc2ab31b;
        rax = rax + 0x28;
        rdx = rax;
        r8 = r8v;
    }
    goto L_0xc2ab072;

L_0xc2ab072:
    // ---- block 144: 0xc2ab072..0xc2ab077 ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2ab077;

L_0xc2ab077:
    // ---- block 145: 0xc2ab077..0xc2ab079 ----
    // xor ebx,ebx
    set_ebx(0);
    goto L_0xc2ab079;

L_0xc2ab079:
    // ---- block 146: 0xc2ab079..0xc2ab07b ----
    // xor eax,eax; jmp L_0xc2ab1a2
    set_eax(0);
    goto L_0xc2ab1a2;

L_0xc2ab080:
    // ---- block 147: 0xc2ab080..0xc2ab08f ----
    // lea rax,[0xF0F9C80]; mov [rbx],rax; movdqu [rbx+8],xmm0
    rax = native::imageBase() + 0xF0F9C80ull;
    *(std::uintptr_t*)(rbx) = rax;
    std::memcpy(reinterpret_cast<void*>(rbx + 8), xmm0, 16);
    goto L_0xc2ab08f;

L_0xc2ab08f:
    // ---- block 148: 0xc2ab08f..0xc2ab0c9 ----
    // lea r15,[rdi+0x228]; xorps xmm6; movups [rbx+0x18],xmm6;
    // mov rax,[rbp+0xD0]; test rax,rax; je L_0xc2ab0c9
    r15 = rdi + 0x228;
    std::memcpy(reinterpret_cast<void*>(rbx + 0x18), xmm0, 16);
    rax = *(std::uintptr_t*)(rbp + 0xD0);
    if (rax == 0) goto L_0xc2ab0c9;
    goto L_0xc2ab0a9;

L_0xc2ab0a9:
    // ---- block 149: 0xc2ab0a9..0xc2ab0c9 ----
    // mov rdx,rbx; add rdx,0x18; mov rax,[rax]; lea rcx,[rbp+0xD0];
    // call qword ptr [0xF99FFA0]; mov rax,[rbp+0xD0]; jmp L_0xc2ab0cb
    rdx = rbx + 0x18;
    rax = *(std::uintptr_t*)(rax);
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    rax = *(std::uintptr_t*)(rbp + 0xD0);
    goto L_0xc2ab0cb;

L_0xc2ab0c9:
    // ---- block 150: 0xc2ab0c9..0xc2ab0cb ----
    // xor eax,eax
    set_eax(0);
    goto L_0xc2ab0cb;

L_0xc2ab0cb:
    // ---- block 151: 0xc2ab0cb..0xc2ab11f ----
    // mov qword ptr [rbp+0xD0],0; mov [rbx+0x18],rax; movups [rbx+0x58],xmm6;
    // movups [rbx+0x68],xmm6; movups [rbx+0x78],xmm6; mov qword ptr [rbx+0x88],0;
    // mov qword ptr [rbx+0x90],0xF; mov [rbx+0x98],r15; test r14,r14; je L_0xc2ab11f
    *(std::uintptr_t*)(rbp + 0xD0) = 0;
    *(std::uintptr_t*)(rbx + 0x18) = rax;
    std::memcpy(reinterpret_cast<void*>(rbx + 0x58), xmm0, 16);
    std::memcpy(reinterpret_cast<void*>(rbx + 0x68), xmm0, 16);
    std::memcpy(reinterpret_cast<void*>(rbx + 0x78), xmm0, 16);
    *(std::uintptr_t*)(rbx + 0x88) = 0;
    *(std::uintptr_t*)(rbx + 0x90) = 0xF;
    *(std::uintptr_t*)(rbx + 0x98) = r15;
    if (r14 == 0) goto L_0xc2ab11f;
    goto L_0xc2ab108;

L_0xc2ab108:
    // ---- block 152: 0xc2ab108..0xc2ab11f ----
    // lock dec dword ptr [r14+0xC]; jne L_0xc2ab11f
    {
        auto* p = (std::uint32_t*)(r14 + 0xC);
        --(*p);
    }
    if (r14 != 0) goto L_0xc2ab11f;
    goto L_0xc2ab10f;

L_0xc2ab10f:
    // ---- block 153: 0xc2ab10f..0xc2ab11f ----
    // mov rax,[r14]; mov rax,[rax+8]; mov rcx,r14; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(r14);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = r14;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2ab11f;

L_0xc2ab11f:
    // ---- block 154: 0xc2ab11f..0xc2ab13c ----
    // mov rax,[rbp+0xD0]; test rax,rax; je L_0xc2ab13c
    rax = *(std::uintptr_t*)(rbp + 0xD0);
    if (rax == 0) goto L_0xc2ab13c;
    goto L_0xc2ab12b;

L_0xc2ab12b:
    // ---- block 155: 0xc2ab12b..0xc2ab13c ----
    // mov rax,[rax+8]; lea rcx,[rbp+0xD0]; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    goto L_0xc2ab13c;

L_0xc2ab13c:
    // ---- block 156: 0xc2ab13c..0xc2ab14d ----
    // mov [rbp+0xD0],rbx; lea rdx,[rbp+0xB0]; mov rcx,rdi; call 0xA77BE0
    *(std::uintptr_t*)(rbp + 0xD0) = rbx;
    rdx = reinterpret_cast<std::uintptr_t>(rbp + 0xB0);
    rcx = rdi;
    sub_a77be0(rcx, rdx);
    goto L_0xc2ab153;

L_0xc2ab153:
    // ---- block 157: 0xc2ab153..0xc2ab164 ----
    // lea rdx,[rbp+0xB0]; lea r8,[rbp+0xD0]; mov rcx,rdi; call 0x1771500
    rdx = reinterpret_cast<std::uintptr_t>(rbp + 0xB0);
    r8 = reinterpret_cast<std::uintptr_t>(rbp + 0xD0);
    rcx = rdi;
    sub_1771500(rcx, rdx, r8);
    goto L_0xc2ab16a;

L_0xc2ab16a:
    // ---- block 158: 0xc2ab16a..0xc2ab187 ----
    // mov rcx,[rbp+0xD0]; test rcx,rcx; je L_0xc2ab187
    rcx = *(std::uintptr_t*)(rbp + 0xD0);
    if (rcx == 0) goto L_0xc2ab187;
    goto L_0xc2ab176;

L_0xc2ab176:
    // ---- block 159: 0xc2ab176..0xc2ab187 ----
    // mov rax,[rcx]; mov rax,[rax]; mov edx,1; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rcx);
    rax = *(std::uintptr_t*)(rax);
    set_edx(1);
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx, std::uintptr_t rdx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx, rdx);
    }
    goto L_0xc2ab187;

L_0xc2ab187:
    // ---- block 160: 0xc2ab187..0xc2ab197 ----
    // mov rbx,[rbp+0xB0]; test rbx,rbx; je L_0xc2ab23f
    rbx = *(std::uintptr_t*)(rbp + 0xB0);
    if (rbx == 0) goto L_0xc2ab23f;
    goto L_0xc2ab197;

L_0xc2ab197:
    // ---- block 161: 0xc2ab197..0xc2ab19b ----
    // mov byte ptr [rbx+0x10],1; mov rax,[rbp+0xB8]
    *(std::uint8_t*)(rbx + 0x10) = 1;
    rax = *(std::uintptr_t*)(rbp + 0xB8);
    goto L_0xc2ab1a2;

L_0xc2ab1a2:
    // ---- block 162: 0xc2ab1a2..0xc2ab1ae ----
    // mov [rsi+0x48],rbx; mov rdi,[rsi+0x50]; mov [rsi+0x50],rax; test rdi,rdi; je L_0xc2ab1de
    *(std::uintptr_t*)(rsi + 0x48) = rbx;
    rdi = *(std::uintptr_t*)(rsi + 0x50);
    *(std::uintptr_t*)(rsi + 0x50) = rax;
    if (rdi == 0) goto L_0xc2ab1de;
    goto L_0xc2ab1b3;

L_0xc2ab1b3:
    // ---- block 163: 0xc2ab1b3..0xc2ab1b9 ----
    // lock dec dword ptr [rdi+8]; jne L_0xc2ab1de
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        --(*p);
    }
    if (rdi != 0) goto L_0xc2ab1de;
    goto L_0xc2ab1b9;

L_0xc2ab1b9:
    // ---- block 164: 0xc2ab1b9..0xc2ab1c2 ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rdi+0xC]; jne L_0xc2ab1de
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rdi + 0xC);
        --(*p);
    }
    if (rdi != 0) goto L_0xc2ab1de;
    goto L_0xc2ab1ce;

L_0xc2ab1ce:
    // ---- block 165: 0xc2ab1ce..0xc2ab1de ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2ab1de;

L_0xc2ab1de:
    // ---- block 166: 0xc2ab1de..0xc2ab213 ----
    // mov rcx,[rbp+0x40]; test rcx,rcx; je L_0xc2ab218
    // mov rdx,[rbp+0x50]; sub rdx,rcx; cmp rdx,0x1000; jb L_0xc2ab213
    rcx = *(std::uintptr_t*)(rbp + 0x40);
    if (rcx == 0) goto L_0xc2ab218;
    goto L_0xc2ab1e7;

L_0xc2ab1e7:
    // ---- block 167: 0xc2ab1e7..0xc2ab213 ----
    // mov rdx,[rbp+0x50]; sub rdx,rcx; cmp rdx,0x1000; jb L_0xc2ab213
    rdx = *(std::uintptr_t*)(rbp + 0x50);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0xc2ab213;
    goto L_0xc2ab1f7;

L_0xc2ab1f7:
    // ---- block 168: 0xc2ab1f7..0xc2ab213 ----
    // mov rax,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax; cmp rcx,0x20; jae L_0xc2ab31B
    // add rdx,0x27; mov rcx,rax
    rax = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_0xc2ab31b;
    rdx = rdx + 0x27;
    rcx = rax;
    goto L_0xc2ab213;

L_0xc2ab213:
    // ---- block 169: 0xc2ab213..0xc2ab218 ----
    // call 0xE935700
    sub_e935700();
    goto L_0xc2ab218;

L_0xc2ab218:
    // ---- block 170: 0xc2ab218..0xc2ab21f ----
    // mov rcx,[rbp+0x88]; call 0xE943194
    rcx = *(std::uintptr_t*)(rbp + 0x88);
    sub_e943194(rcx);
    goto L_0xc2ab224;

L_0xc2ab23f:
    // ---- block: 0xc2ab23f..0xc2ab079 ----
    // mov rdi,[rbp+0xB8]; test rdi,rdi; je L_0xc2ab079
    // lock dec dword ptr [rdi+8]; jne L_0xc2ab079
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rdi+0xC]; jne L_0xc2ab079
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]
    // jmp L_0xc2ab079
    rdi = *(std::uintptr_t*)(rbp + 0xB8);
    if (rdi == 0) goto L_0xc2ab079;
    goto L_0xc2ab24f;

L_0xc2ab24f:
    // ---- block: 0xc2ab24f..0xc2ab079 ----
    // lock dec dword ptr [rdi+8]; jne L_0xc2ab079
    {
        auto* p = (std::uint32_t*)(rdi + 8);
        --(*p);
    }
    if (rdi != 0) goto L_0xc2ab079;
    goto L_0xc2ab259;

L_0xc2ab259:
    // ---- block: 0xc2ab259..0xc2ab26c ----
    // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0];
    // lock dec dword ptr [rdi+0xC]; jne L_0xc2ab079
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    {
        auto* p = (std::uint32_t*)(rdi + 0xC);
        --(*p);
    }
    if (rdi != 0) goto L_0xc2ab079;
    goto L_0xc2ab272;

L_0xc2ab272:
    // ---- block: 0xc2ab272..0xc2ab079 ----
    // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]; jmp L_0xc2ab079
    rax = *(std::uintptr_t*)(rdi);
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    {
        using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t rcx);
        auto _t = rax;
        rax = reinterpret_cast<Fn>(_t)(rcx);
    }
    goto L_0xc2ab079;

L_0xc2ab224:
    // ---- block 171: epilogue ----
    // movaps xmm6,[rbp+0x120]; add rsp,0x1B8; pop rbx..pop rbp; ret
    return 0;

// ---- unreachable failure blocks ----
L_0xc2ab287:
    sub_78ed0();
    return 0;
L_0xc2ab28d:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(0x28); }}
    goto L_0xc2aa81c;
L_0xc2ab29d:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(0x20); }}
    goto L_0xc2aab47;
L_0xc2ab2ad:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(0x30); }}
    goto L_0xc2aabf7;
L_0xc2ab2bd:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(0x18); }}
    goto L_0xc2aac4d;
L_0xc2ab2cd:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(0xA0); }}
    goto L_0xc2aace7;
L_0xc2ab2dd:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(r13); }}
    goto L_0xc2aa8a0;
L_0xc2ab2eb:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(r14); r12d = 0; }}
    goto L_0xc2aa953;
L_0xc2ab2fc:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(r15); }}
    goto L_0xc2aad9f;
L_0xc2ab30a:
    {{ using Fn = std::uintptr_t (__cdecl*)(std::uintptr_t ecx); auto _t = rax; rax = reinterpret_cast<Fn>(_t)(r15); r14d = 0; }}
    goto L_0xc2aadcb;
L_0xc2ab31b:
    { std::uintptr_t slot = native::gameData<std::uintptr_t>(0xF9A8C78); using Fn = std::uintptr_t (__cdecl*)(); rax = reinterpret_cast<Fn>(slot)(); }
    return 0;
L_0xc2ab335:
    sub_75720();
    return 0;

}
} // namespace native::helpers
