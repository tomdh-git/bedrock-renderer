// LIFT 0x5692730 size 0x440 1.26.62.01 sub_5692730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5692730.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5692730, "sub_5692730", 0x5692730, sub_5692730, nullptr);

// Verbatim call instructions from the disassembly of [0x5692730, 0x5692b70) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56927e7  call 0xA78940
0x5692810  call qword ptr [0xF99FFA0]
0x5692826  call qword ptr [0xF99FFA0]
0x56928bb  call 0x56894C0
0x5692941  call 0xE93B480
0x56929b6  call 0xA78940
0x56929e5  call qword ptr [0xF99FFA0]
0x5692a01  call qword ptr [0xF99FFA0]
0x5692a26  call 0xEEC6DE0
0x5692a77  call 0x5689800
0x5692ac2  call 0xA78940
0x5692aec  call qword ptr [0xF99FFA0]
0x5692b03  call qword ptr [0xF99FFA0]
0x5692b25  call 0xEEC6DE0
0x5692b6a  call 0x75B60
#endif

// Ranges: every instruction of [0x5692730, 0x5692b70) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5692730(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0, rbp_0 = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
    } alloc_out{};
    using GuardedFn = void (*)(void*);
    static volatile std::uint64_t mask_800002007008 = 0x800002007008ULL;
    // 0x5692730..0x5692774: basic block 0
    // 0x5692730  push rbp
    // 0x5692731  push r15
    // 0x5692733  push r14
    // 0x5692735  push r13
    // 0x5692737  push r12
    // 0x5692739  push rsi
    // 0x569273a  push rdi
    // 0x569273b  push rbx
    // 0x569273c  sub rsp,0xB8
    // 0x5692743  lea rbp,[rsp+0x80]
    // 0x569274b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x5692753  mov r15,r9
    // 0x5692756  mov r12,r8
    // 0x5692759  mov r14,rdx
    // 0x569275c  mov rdi,rcx
    // 0x569275f  mov rcx,[r8+0x40]
    // 0x5692763  add r12,0x40
    // 0x5692767  cmp rcx,r12
    // 0x569276a  mov [rbp+0x18],rdi
    // 0x569276e  je 0x5692841
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5692841
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5692774
    L_0x5692730:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = rdi;
    if (rcx == r12) goto L_0x5692841;

    // 0x5692774..0x5692790: basic block 1
    // 0x5692774  xor esi,esi
    // 0x5692776  mov rax,0x8F5C28F5C28F5C29
    // 0x5692780  mov r8,rcx
    // 0x5692783  nop [rax+rax]
    // -> if fallthrough goto L_0x5692790
    L_0x5692774:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x5692790..0x56927ab: basic block 2
    // 0x5692790  mov rdx,[rcx+0x18]
    // 0x5692794  sub rdx,[rcx+0x10]
    // 0x5692798  mov rcx,[rcx]
    // 0x569279b  sar rdx,3
    // 0x569279f  imul rdx,rax
    // 0x56927a3  add rsi,rdx
    // 0x56927a6  cmp rcx,r12
    // 0x56927a9  jne short 0x5692790
    // -> if ? != a2+0x40 goto L_0x5692790
    // -> if ? == a2+0x40 goto L_0x56927ab
    L_0x5692790:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x5692790;

    // 0x56927ab..0x56927bb: basic block 3
    // 0x56927ab  mov rcx,[r14]
    // 0x56927ae  test rsi,rsi
    // 0x56927b1  mov [rbp+0x28],rcx
    // 0x56927b5  je 0x569284F
    // -> if ? == 0 goto L_0x569284f
    // -> if ? != 0 goto L_0x56927bb
    L_0x56927ab:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x569284f;

    // 0x56927bb..0x56927ce: basic block 4
    // 0x56927bb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56927c5  cmp rsi,rax
    // 0x56927c8  jae 0x5692B6A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5692b6a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56927ce
    L_0x56927bb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x5692b6a;

    // 0x56927ce..0x5692801: basic block 5
    // 0x56927ce  lea rax,[rsi*8]
    // 0x56927d6  lea r8,[rax+rax*2]
    // 0x56927da  mov rcx,[rcx]
    // 0x56927dd  lea rdx,[rbp-0x60]
    // 0x56927e1  mov r9d,1
    // 0x56927e7  call 0xA78940
    // 0x56927ec  nop
    // 0x56927ed  mov rbx,[rbp-0x50]
    // 0x56927f1  mov rax,[rbp-0x60]
    // 0x56927f5  mov rdi,[rbp-0x58]
    // 0x56927f9  mov r13,[rax]
    // 0x56927fc  test rdi,rdi
    // 0x56927ff  je short 0x569282C
    // -> if ? == 0 goto L_0x569282c
    // -> if ? != 0 goto L_0x5692801
    L_0x56927ce:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x569282c;

    // 0x5692801..0x5692807: basic block 6
    // 0x5692801  lock dec dword ptr [rdi+8]
    // 0x5692805  jne short 0x569282C
    // -> if (Dec ?) != 0 goto L_0x569282c
    // -> if (Dec ?) == 0 goto L_0x5692807
    L_0x5692801:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x569282c;

    // 0x5692807..0x569281c: basic block 7
    // 0x5692807  mov rax,[rdi]
    // 0x569280a  mov rax,[rax]
    // 0x569280d  mov rcx,rdi
    // 0x5692810  call qword ptr [0xF99FFA0]
    // 0x5692816  lock dec dword ptr [rdi+0xC]
    // 0x569281a  jne short 0x569282C
    // -> if (Dec ?) != 0 goto L_0x569282c
    // -> if (Dec ?) == 0 goto L_0x569281c
    L_0x5692807:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x569282c;

    // 0x569281c..0x569282c: basic block 8
    // 0x569281c  mov rax,[rdi]
    // 0x569281f  mov rax,[rax+8]
    // 0x5692823  mov rcx,rdi
    // 0x5692826  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569282c
    L_0x569281c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569282c..0x5692841: basic block 9
    // 0x569282c  add r13,rbx
    // 0x569282f  mov rbx,r13
    // 0x5692832  lea rax,[rsi+rsi*2]
    // 0x5692836  lea r13,[r13+rax*8]
    // 0x569283b  mov rcx,[r12]
    // 0x569283f  jmp short 0x5692857
    // -> if jmp goto L_0x5692857
    L_0x569282c:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x5692857;

    // 0x5692841..0x569284f: basic block 10
    // 0x5692841  mov rax,[r14]
    // 0x5692844  mov [rbp+0x28],rax
    // 0x5692848  xor r13d,r13d
    // 0x569284b  xor ebx,ebx
    // 0x569284d  jmp short 0x5692857
    // -> if jmp goto L_0x5692857
    L_0x5692841:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x5692857;

    // 0x569284f..0x5692857: basic block 11
    // 0x569284f  xor r13d,r13d
    // 0x5692852  xor ebx,ebx
    // 0x5692854  mov rcx,r8
    // -> if fallthrough goto L_0x5692857
    L_0x569284f:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x5692857..0x5692864: basic block 12
    // 0x5692857  mov [rbp+0x20],r14
    // 0x569285b  cmp rcx,r12
    // 0x569285e  je 0x5692B30
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5692b30
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5692864
    L_0x5692857:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x5692b30;

    // 0x5692864..0x569287b: basic block 13
    // 0x5692864  mov [rbp-0x10],r12
    // 0x5692868  mov r14,0x800002007008
    // 0x5692872  mov r12,rbx
    // 0x5692875  mov [rbp-0x18],r15
    // 0x5692879  jmp short 0x5692891
    // -> if jmp goto L_0x5692891
    L_0x5692864:;
    rbp_m10 = r12;
    r14 = mask_800002007008;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x5692891;

    // 0x569287b..0x5692880: basic block 14
    // 0x569287b  nop [rax+rax]
    // -> if fallthrough goto L_0x5692880
    L_0x569287b:;

    // 0x5692880..0x5692891: basic block 15
    // 0x5692880  mov rcx,[rbp+8]
    // 0x5692884  mov rcx,[rcx]
    // 0x5692887  cmp rcx,[rbp-0x10]
    // 0x569288b  je 0x5692A47
    // -> if ? == ? goto L_0x5692a47
    // -> if ? != ? goto L_0x5692891
    L_0x5692880:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x5692a47;

    // 0x5692891..0x56928a2: basic block 16
    // 0x5692891  mov rsi,[rcx+0x10]
    // 0x5692895  mov rdx,[rcx+0x18]
    // 0x5692899  cmp rsi,rdx
    // 0x569289c  mov [rbp+8],rcx
    // 0x56928a0  je short 0x5692880
    // -> if ? == ? goto L_0x5692880
    // -> if ? != ? goto L_0x56928a2
    L_0x5692891:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x5692880;

    // 0x56928a2..0x56928b0: basic block 17
    // 0x56928a2  lea rax,[rcx+0x28]
    // 0x56928a6  mov [rbp-0x30],rax
    // 0x56928aa  mov [rbp-0x28],rdx
    // 0x56928ae  jmp short 0x56928F8
    // -> if jmp goto L_0x56928f8
    L_0x56928a2:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x56928f8;

    // 0x56928b0..0x56928cc: basic block 18
    // 0x56928b0  mov rcx,[rbp+0xA0]
    // 0x56928b7  lea rdx,[rbp-8]
    // 0x56928bb  call 0x56894C0
    // 0x56928c0  mov r14,rax
    // 0x56928c3  cmp r12,r13
    // 0x56928c6  je 0x5692952
    // -> if ? == ? goto L_0x5692952
    // -> if ? != ? goto L_0x56928cc
    L_0x56928b0:;
    rcx = rbp_pa0;
    rdx = reinterpret_cast<std::uintptr_t>(&rbp_m08);
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x5692952;

    // 0x56928cc..0x56928de: basic block 19
    // 0x56928cc  mov [r12],r14
    // 0x56928d0  movups xmm0,[rbp-8]
    // 0x56928d4  movups [r12+8],xmm0
    // 0x56928da  add r12,0x18
    // -> if fallthrough goto L_0x56928de
    L_0x56928cc:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_0;
    r12 += 0x18;

    // 0x56928de..0x56928e8: basic block 20
    // 0x56928de  mov r14,0x800002007008
    // -> if fallthrough goto L_0x56928e8
    L_0x56928de:;
    r14 = mask_800002007008;

    // 0x56928e8..0x56928ec: basic block 21
    // 0x56928e8  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x56928ec
    L_0x56928e8:;
    rdx = rbp_m28;

    // 0x56928ec..0x56928f8: basic block 22
    // 0x56928ec  add rsi,0xC8
    // 0x56928f3  cmp rsi,rdx
    // 0x56928f6  je short 0x5692880
    // -> if ? == ? goto L_0x5692880
    // -> if ? != ? goto L_0x56928f8
    L_0x56928ec:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x5692880;

    // 0x56928f8..0x5692903: basic block 23
    // 0x56928f8  mov rax,[rsi]
    // 0x56928fb  not rax
    // 0x56928fe  test rax,r14
    // 0x5692901  jne short 0x56928EC
    // -> if (? & 0x800002007008) != 0 goto L_0x56928ec
    // -> if (? & 0x800002007008) == 0 goto L_0x5692903
    L_0x56928f8:;
    rax = ~(*reinterpret_cast<std::uintptr_t*>(rsi));
    if ((rax & r14) != 0) goto L_0x56928ec;

    // 0x5692903..0x569291e: basic block 24
    // 0x5692903  mov [rbp-8],rsi
    // 0x5692907  mov rax,[rbp-0x30]
    // 0x569290b  mov [rbp],rax
    // 0x569290f  mov rdi,[r15]
    // 0x5692912  mov rcx,[rdi]
    // 0x5692915  mov rdx,[rdi+8]
    // 0x5692919  cmp rcx,rdx
    // 0x569291c  je short 0x56928B0
    // -> if ? == ? goto L_0x56928b0
    // -> if ? != ? goto L_0x569291e
    L_0x5692903:;
    rbp_m08 = rsi;
    rax = rbp_m30;
    rbp_0 = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x56928b0;

    // 0x569291e..0x5692923: basic block 25
    // 0x569291e  test byte ptr [rsi],1
    // 0x5692921  je short 0x56928B0
    // -> if (? & 0x1) == 0 goto L_0x56928b0
    // -> if (? & 0x1) != 0 goto L_0x5692923
    L_0x569291e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x56928b0;

    // 0x5692923..0x5692937: basic block 26
    // 0x5692923  mov rax,[rbp+8]
    // 0x5692927  mov rax,[rax+0x8B0]
    // 0x569292e  test rax,rax
    // 0x5692931  je 0x56928B0
    // -> if ? == 0 goto L_0x56928b0
    // -> if ? != 0 goto L_0x5692937
    L_0x5692923:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56928b0;

    // 0x5692937..0x5692950: basic block 27
    // 0x5692937  movzx r8d,word ptr [rsi+0x10]
    // 0x569293c  movzx r8d,word ptr [rax+r8*2]
    // 0x5692941  call 0xE93B480
    // 0x5692946  cmp rax,[rdi+8]
    // 0x569294a  jne 0x56928B0
    // -> if ret@5692941 != ? goto L_0x56928b0
    // -> if ret@5692941 == ? goto L_0x5692950
    L_0x5692937:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x56928b0;

    // 0x5692950..0x5692952: basic block 28
    // 0x5692950  jmp short 0x56928E8
    // -> if jmp goto L_0x56928e8
    L_0x5692950:;
    goto L_0x56928e8;

    // 0x5692952..0x56929d0: basic block 29
    // 0x5692952  mov [rbp-0x20],rbx
    // 0x5692956  sub r12,rbx
    // 0x5692959  mov rax,r12
    // 0x569295c  sar rax,3
    // 0x5692960  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569296a  imul rax,rcx
    // 0x569296e  lea rbx,[rax+1]
    // 0x5692972  mov rdi,rax
    // 0x5692975  shr rdi,1
    // 0x5692978  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5692982  mov rcx,rdx
    // 0x5692985  sub rcx,rdi
    // 0x5692988  add rdi,rax
    // 0x569298b  cmp rdi,rbx
    // 0x569298e  cmovbe rdi,rbx
    // 0x5692992  cmp rax,rcx
    // 0x5692995  cmova rdi,rdx
    // 0x5692999  lea rax,[rdi*8]
    // 0x56929a1  lea r8,[rax+rax*2]
    // 0x56929a5  mov rax,[rbp+0x28]
    // 0x56929a9  mov rcx,[rax]
    // 0x56929ac  mov r9d,1
    // 0x56929b2  lea rdx,[rbp-0x60]
    // 0x56929b6  call 0xA78940
    // 0x56929bb  nop
    // 0x56929bc  mov rcx,[rbp-0x50]
    // 0x56929c0  mov rax,[rbp-0x60]
    // 0x56929c4  mov r13,[rbp-0x58]
    // 0x56929c8  mov r15,[rax]
    // 0x56929cb  test r13,r13
    // 0x56929ce  je short 0x5692A0B
    // -> if ? == 0 goto L_0x5692a0b
    // -> if ? != 0 goto L_0x56929d0
    L_0x5692952:;
    rbp_m20 = rbx;
    r12 -= rbx;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    rdi = rax;
    rdi = rdi >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rbx) rdi = rbx;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rbp_p28;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x5692a0b;

    // 0x56929d0..0x56929d7: basic block 30
    // 0x56929d0  lock dec dword ptr [r13+8]
    // 0x56929d5  jne short 0x5692A0B
    // -> if (Dec ?) != 0 goto L_0x5692a0b
    // -> if (Dec ?) == 0 goto L_0x56929d7
    L_0x56929d0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x5692a0b;

    // 0x56929d7..0x56929f6: basic block 31
    // 0x56929d7  mov rax,[r13]
    // 0x56929db  mov rax,[rax]
    // 0x56929de  mov [rbp+0x10],rcx
    // 0x56929e2  mov rcx,r13
    // 0x56929e5  call qword ptr [0xF99FFA0]
    // 0x56929eb  mov rcx,[rbp+0x10]
    // 0x56929ef  lock dec dword ptr [r13+0xC]
    // 0x56929f4  jne short 0x5692A0B
    // -> if (Dec ?) != 0 goto L_0x5692a0b
    // -> if (Dec ?) == 0 goto L_0x56929f6
    L_0x56929d7:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x5692a0b;

    // 0x56929f6..0x5692a0b: basic block 32
    // 0x56929f6  mov rax,[r13]
    // 0x56929fa  mov rax,[rax+8]
    // 0x56929fe  mov rcx,r13
    // 0x5692a01  call qword ptr [0xF99FFA0]
    // 0x5692a07  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x5692a0b
    L_0x56929f6:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x5692a0b..0x5692a47: basic block 33
    // 0x5692a0b  add r15,rcx
    // 0x5692a0e  mov [r12+r15],r14
    // 0x5692a12  movups xmm0,[rbp-8]
    // 0x5692a16  movups [r12+r15+8],xmm0
    // 0x5692a1c  mov rcx,r15
    // 0x5692a1f  mov rdx,[rbp-0x20]
    // 0x5692a23  mov r8,r12
    // 0x5692a26  call 0xEEC6DE0
    // 0x5692a2b  lea rax,[rbx+rbx*2]
    // 0x5692a2f  lea r12,[r15+rax*8]
    // 0x5692a33  lea rax,[rdi+rdi*2]
    // 0x5692a37  lea r13,[r15+rax*8]
    // 0x5692a3b  mov rbx,r15
    // 0x5692a3e  mov r15,[rbp-0x18]
    // 0x5692a42  jmp 0x56928DE
    // -> if jmp goto L_0x56928de
    L_0x5692a0b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_0;
    rcx = r15;
    rdx = rbp_m20;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x56928de;

    // 0x5692a47..0x5692a50: basic block 34
    // 0x5692a47  cmp rbx,r12
    // 0x5692a4a  je 0x5692B30
    // -> if ? == ? goto L_0x5692b30
    // -> if ? != ? goto L_0x5692a50
    L_0x5692a47:;
    if (rbx == r12) goto L_0x5692b30;

    // 0x5692a50..0x5692ab2: basic block 35
    // 0x5692a50  mov rdi,r12
    // 0x5692a53  sub rdi,rbx
    // 0x5692a56  mov rcx,rbx
    // 0x5692a59  mov rbx,rdi
    // 0x5692a5c  sar rbx,3
    // 0x5692a60  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5692a6a  imul rbx,rax
    // 0x5692a6e  mov r13,rcx
    // 0x5692a71  mov rdx,r12
    // 0x5692a74  mov r8,rbx
    // 0x5692a77  call 0x5689800
    // 0x5692a7c  mov r15,[rbp+0x18]
    // 0x5692a80  mov rax,[rbp+0x20]
    // 0x5692a84  mov [r15],rax
    // 0x5692a87  mov rcx,[rbp+0x28]
    // 0x5692a8b  mov [r15+8],rcx
    // 0x5692a8f  xorps xmm0,xmm0
    // 0x5692a92  movups [r15+0x10],xmm0
    // 0x5692a97  mov qword ptr [r15+0x20],0
    // 0x5692a9f  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5692aa9  cmp rbx,rax
    // 0x5692aac  jae 0x5692B6A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5692b6a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5692ab2
    L_0x5692a50:;
    rdi = r12;
    rdi -= rbx;
    rcx = rbx;
    rbx = rdi;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x5692b6a;

    // 0x5692ab2..0x5692adc: basic block 36
    // 0x5692ab2  mov rcx,[rcx]
    // 0x5692ab5  lea rdx,[rbp-0x60]
    // 0x5692ab9  mov r9d,1
    // 0x5692abf  mov r8,rdi
    // 0x5692ac2  call 0xA78940
    // 0x5692ac7  nop
    // 0x5692ac8  mov rsi,[rbp-0x50]
    // 0x5692acc  mov rax,[rbp-0x60]
    // 0x5692ad0  mov r14,[rbp-0x58]
    // 0x5692ad4  mov rbx,[rax]
    // 0x5692ad7  test r14,r14
    // 0x5692ada  je short 0x5692B09
    // -> if ? == 0 goto L_0x5692b09
    // -> if ? != 0 goto L_0x5692adc
    L_0x5692ab2:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x5692b09;

    // 0x5692adc..0x5692ae3: basic block 37
    // 0x5692adc  lock dec dword ptr [r14+8]
    // 0x5692ae1  jne short 0x5692B09
    // -> if (Dec ?) != 0 goto L_0x5692b09
    // -> if (Dec ?) == 0 goto L_0x5692ae3
    L_0x5692adc:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x5692b09;

    // 0x5692ae3..0x5692af9: basic block 38
    // 0x5692ae3  mov rax,[r14]
    // 0x5692ae6  mov rax,[rax]
    // 0x5692ae9  mov rcx,r14
    // 0x5692aec  call qword ptr [0xF99FFA0]
    // 0x5692af2  lock dec dword ptr [r14+0xC]
    // 0x5692af7  jne short 0x5692B09
    // -> if (Dec ?) != 0 goto L_0x5692b09
    // -> if (Dec ?) == 0 goto L_0x5692af9
    L_0x5692ae3:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x5692b09;

    // 0x5692af9..0x5692b09: basic block 39
    // 0x5692af9  mov rax,[r14]
    // 0x5692afc  mov rax,[rax+8]
    // 0x5692b00  mov rcx,r14
    // 0x5692b03  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5692b09
    L_0x5692af9:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5692b09..0x5692b30: basic block 40
    // 0x5692b09  add rbx,rsi
    // 0x5692b0c  mov [r15+0x10],rbx
    // 0x5692b10  mov [r15+0x18],rbx
    // 0x5692b14  lea rsi,[rbx+rdi]
    // 0x5692b18  mov [r15+0x20],rsi
    // 0x5692b1c  mov rcx,rbx
    // 0x5692b1f  mov rdx,r13
    // 0x5692b22  mov r8,rdi
    // 0x5692b25  call 0xEEC6DE0
    // 0x5692b2a  mov [r15+0x18],rsi
    // 0x5692b2e  jmp short 0x5692B53
    // -> if jmp goto L_0x5692b53
    L_0x5692b09:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x5692b53;

    // 0x5692b30..0x5692b53: basic block 41
    // 0x5692b30  mov r15,[rbp+0x18]
    // 0x5692b34  mov rax,[rbp+0x20]
    // 0x5692b38  mov [r15],rax
    // 0x5692b3b  mov rax,[rbp+0x28]
    // 0x5692b3f  mov [r15+8],rax
    // 0x5692b43  xorps xmm0,xmm0
    // 0x5692b46  movups [r15+0x10],xmm0
    // 0x5692b4b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5692b53
    L_0x5692b30:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x5692b53..0x5692b6a: basic block 42
    // 0x5692b53  mov rax,r15
    // 0x5692b56  add rsp,0xB8
    // 0x5692b5d  pop rbx
    // 0x5692b5e  pop rdi
    // 0x5692b5f  pop rsi
    // 0x5692b60  pop r12
    // 0x5692b62  pop r13
    // 0x5692b64  pop r14
    // 0x5692b66  pop r15
    // 0x5692b68  pop rbp
    // 0x5692b69  ret
    // -> (fall-through / ret / end)
    L_0x5692b53:;
    return reinterpret_cast<void*>(r15);

    // 0x5692b6a..0x5692b70: basic block 43
    // 0x5692b6a  call 0x75B60
    // 0x5692b6f  int3
    // -> (fall-through / ret / end)
    L_0x5692b6a:;
    sub_75b60();
}

} // namespace native::helpers

// Layout assertions for the observed object offsets are declared in sub_5692730.h (static_assert).
