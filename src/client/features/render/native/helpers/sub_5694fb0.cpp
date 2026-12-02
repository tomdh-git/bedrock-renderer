// LIFT 0x5694fb0 size 0x440 1.26.62.01 sub_5694fb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5694fb0.h"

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

LIFT_FN(sub_5694fb0, "sub_5694fb0", 0x5694fb0, sub_5694fb0, nullptr);

// Verbatim call instructions from the disassembly of [0x5694fb0, 0x56953f0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5695067  call 0xA78940
0x5695090  call qword ptr [0xF99FFA0]
0x56950a6  call qword ptr [0xF99FFA0]
0x569513b  call 0x56894C0
0x56951c1  call 0xE93B480
0x5695236  call 0xA78940
0x5695265  call qword ptr [0xF99FFA0]
0x5695281  call qword ptr [0xF99FFA0]
0x56952a6  call 0xEEC6DE0
0x56952f7  call 0x5689800
0x5695342  call 0xA78940
0x569536c  call qword ptr [0xF99FFA0]
0x5695383  call qword ptr [0xF99FFA0]
0x56953a5  call 0xEEC6DE0
0x56953ea  call 0x75B60
#endif

// Ranges: every instruction of [0x5694fb0, 0x56953f0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5694fb0(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0, rbp_0 = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
        std::uintptr_t f20;
        std::uintptr_t f28;
    } alloc_out{};
    using GuardedFn = void (*)(void*);
    // 0x5694fb0..0x5694ff4: basic block 0
    // 0x5694fb0  push rbp
    // 0x5694fb1  push r15
    // 0x5694fb3  push r14
    // 0x5694fb5  push r13
    // 0x5694fb7  push r12
    // 0x5694fb9  push rsi
    // 0x5694fba  push rdi
    // 0x5694fbb  push rbx
    // 0x5694fbc  sub rsp,0xB8
    // 0x5694fc3  lea rbp,[rsp+0x80]
    // 0x5694fcb  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x5694fd3  mov r15,r9
    // 0x5694fd6  mov r12,r8
    // 0x5694fd9  mov r14,rdx
    // 0x5694fdc  mov rdi,rcx
    // 0x5694fdf  mov rcx,[r8+0x40]
    // 0x5694fe3  add r12,0x40
    // 0x5694fe7  cmp rcx,r12
    // 0x5694fea  mov [rbp+0x18],rdi
    // 0x5694fee  je 0x56950C1
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56950c1
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694ff4
    L_0x5694fb0:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(self);
    if (rcx == r12) goto L_0x56950c1;

    // 0x5694ff4..0x5695010: basic block 1
    // 0x5694ff4  xor esi,esi
    // 0x5694ff6  mov rax,0x8F5C28F5C28F5C29
    // 0x5695000  mov r8,rcx
    // 0x5695003  nop [rax+rax]
    // -> if fallthrough goto L_0x5695010
    L_0x5694ff4:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x5695010..0x569502b: basic block 2
    // 0x5695010  mov rdx,[rcx+0x18]
    // 0x5695014  sub rdx,[rcx+0x10]
    // 0x5695018  mov rcx,[rcx]
    // 0x569501b  sar rdx,3
    // 0x569501f  imul rdx,rax
    // 0x5695023  add rsi,rdx
    // 0x5695026  cmp rcx,r12
    // 0x5695029  jne short 0x5695010
    // -> if ? != a2+0x40 goto L_0x5695010
    // -> if ? == a2+0x40 goto L_0x569502b
    L_0x5695010:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x5695010;

    // 0x569502b..0x569503b: basic block 3
    // 0x569502b  mov rcx,[r14]
    // 0x569502e  test rsi,rsi
    // 0x5695031  mov [rbp+0x28],rcx
    // 0x5695035  je 0x56950CF
    // -> if ? == 0 goto L_0x56950cf
    // -> if ? != 0 goto L_0x569503b
    L_0x569502b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56950cf;

    // 0x569503b..0x569504e: basic block 4
    // 0x569503b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5695045  cmp rsi,rax
    // 0x5695048  jae 0x56953EA
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56953ea
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569504e
    L_0x569503b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56953ea;

    // 0x569504e..0x5695081: basic block 5
    // 0x569504e  lea rax,[rsi*8]
    // 0x5695056  lea r8,[rax+rax*2]
    // 0x569505a  mov rcx,[rcx]
    // 0x569505d  lea rdx,[rbp-0x60]
    // 0x5695061  mov r9d,1
    // 0x5695067  call 0xA78940
    // 0x569506c  nop
    // 0x569506d  mov rbx,[rbp-0x50]
    // 0x5695071  mov rax,[rbp-0x60]
    // 0x5695075  mov rdi,[rbp-0x58]
    // 0x5695079  mov r13,[rax]
    // 0x569507c  test rdi,rdi
    // 0x569507f  je short 0x56950AC
    // -> if ? == 0 goto L_0x56950ac
    // -> if ? != 0 goto L_0x5695081
    L_0x569504e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56950ac;

    // 0x5695081..0x5695087: basic block 6
    // 0x5695081  lock dec dword ptr [rdi+8]
    // 0x5695085  jne short 0x56950AC
    // -> if (Dec ?) != 0 goto L_0x56950ac
    // -> if (Dec ?) == 0 goto L_0x5695087
    L_0x5695081:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56950ac;

    // 0x5695087..0x569509c: basic block 7
    // 0x5695087  mov rax,[rdi]
    // 0x569508a  mov rax,[rax]
    // 0x569508d  mov rcx,rdi
    // 0x5695090  call qword ptr [0xF99FFA0]
    // 0x5695096  lock dec dword ptr [rdi+0xC]
    // 0x569509a  jne short 0x56950AC
    // -> if (Dec ?) != 0 goto L_0x56950ac
    // -> if (Dec ?) == 0 goto L_0x569509c
    L_0x5695087:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56950ac;

    // 0x569509c..0x56950ac: basic block 8
    // 0x569509c  mov rax,[rdi]
    // 0x569509f  mov rax,[rax+8]
    // 0x56950a3  mov rcx,rdi
    // 0x56950a6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56950ac
    L_0x569509c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56950ac..0x56950c1: basic block 9
    // 0x56950ac  add r13,rbx
    // 0x56950af  mov rbx,r13
    // 0x56950b2  lea rax,[rsi+rsi*2]
    // 0x56950b6  lea r13,[r13+rax*8]
    // 0x56950bb  mov rcx,[r12]
    // 0x56950bf  jmp short 0x56950D7
    // -> if jmp goto L_0x56950d7
    L_0x56950ac:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56950d7;

    // 0x56950c1..0x56950cf: basic block 10
    // 0x56950c1  mov rax,[r14]
    // 0x56950c4  mov [rbp+0x28],rax
    // 0x56950c8  xor r13d,r13d
    // 0x56950cb  xor ebx,ebx
    // 0x56950cd  jmp short 0x56950D7
    // -> if jmp goto L_0x56950d7
    L_0x56950c1:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x56950d7;

    // 0x56950cf..0x56950d7: basic block 11
    // 0x56950cf  xor r13d,r13d
    // 0x56950d2  xor ebx,ebx
    // 0x56950d4  mov rcx,r8
    // -> if fallthrough goto L_0x56950d7
    L_0x56950cf:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x56950d7..0x56950e4: basic block 12
    // 0x56950d7  mov [rbp+0x20],r14
    // 0x56950db  cmp rcx,r12
    // 0x56950de  je 0x56953B0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56953b0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56950e4
    L_0x56950d7:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x56953b0;

    // 0x56950e4..0x56950fb: basic block 13
    // 0x56950e4  mov [rbp-0x10],r12
    // 0x56950e8  mov r14,0x400002007020
    // 0x56950f2  mov r12,rbx
    // 0x56950f5  mov [rbp-0x18],r15
    // 0x56950f9  jmp short 0x5695111
    // -> if jmp goto L_0x5695111
    L_0x56950e4:;
    rbp_m10 = r12;
    r14 = 0x400002007020ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x5695111;

    // 0x56950fb..0x5695100: basic block 14
    // 0x56950fb  nop [rax+rax]
    // -> if fallthrough goto L_0x5695100
    L_0x56950fb:;

    // 0x5695100..0x5695111: basic block 15
    // 0x5695100  mov rcx,[rbp+8]
    // 0x5695104  mov rcx,[rcx]
    // 0x5695107  cmp rcx,[rbp-0x10]
    // 0x569510b  je 0x56952C7
    // -> if ? == ? goto L_0x56952c7
    // -> if ? != ? goto L_0x5695111
    L_0x5695100:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x56952c7;

    // 0x5695111..0x5695122: basic block 16
    // 0x5695111  mov rsi,[rcx+0x10]
    // 0x5695115  mov rdx,[rcx+0x18]
    // 0x5695119  cmp rsi,rdx
    // 0x569511c  mov [rbp+8],rcx
    // 0x5695120  je short 0x5695100
    // -> if ? == ? goto L_0x5695100
    // -> if ? != ? goto L_0x5695122
    L_0x5695111:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x5695100;

    // 0x5695122..0x5695130: basic block 17
    // 0x5695122  lea rax,[rcx+0x28]
    // 0x5695126  mov [rbp-0x30],rax
    // 0x569512a  mov [rbp-0x28],rdx
    // 0x569512e  jmp short 0x5695178
    // -> if jmp goto L_0x5695178
    L_0x5695122:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x5695178;

    // 0x5695130..0x569514c: basic block 18
    // 0x5695130  mov rcx,[rbp+0xA0]
    // 0x5695137  lea rdx,[rbp-8]
    // 0x569513b  call 0x56894C0
    // 0x5695140  mov r14,rax
    // 0x5695143  cmp r12,r13
    // 0x5695146  je 0x56951D2
    // -> if ? == ? goto L_0x56951d2
    // -> if ? != ? goto L_0x569514c
    L_0x5695130:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x56951d2;

    // 0x569514c..0x569515e: basic block 19
    // 0x569514c  mov [r12],r14
    // 0x5695150  movups xmm0,[rbp-8]
    // 0x5695154  movups [r12+8],xmm0
    // 0x569515a  add r12,0x18
    // -> if fallthrough goto L_0x569515e
    L_0x569514c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_0;
    r12 += 0x18;

    // 0x569515e..0x5695168: basic block 20
    // 0x569515e  mov r14,0x400002007020
    // -> if fallthrough goto L_0x5695168
    L_0x569515e:;
    r14 = 0x400002007020ULL;

    // 0x5695168..0x569516c: basic block 21
    // 0x5695168  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x569516c
    L_0x5695168:;
    rdx = rbp_m28;

    // 0x569516c..0x5695178: basic block 22
    // 0x569516c  add rsi,0xC8
    // 0x5695173  cmp rsi,rdx
    // 0x5695176  je short 0x5695100
    // -> if ? == ? goto L_0x5695100
    // -> if ? != ? goto L_0x5695178
    L_0x569516c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x5695100;

    // 0x5695178..0x5695183: basic block 23
    // 0x5695178  mov rax,[rsi]
    // 0x569517b  not rax
    // 0x569517e  test rax,r14
    // 0x5695181  jne short 0x569516C
    // -> if (? & 0x400002007020) != 0 goto L_0x569516c
    // -> if (? & 0x400002007020) == 0 goto L_0x5695183
    L_0x5695178:;
    {
        std::uint64_t notFlags = ~(*reinterpret_cast<std::uint64_t*>(rsi));
        if ((notFlags & r14) != 0) goto L_0x569516c;
    }

    // 0x5695183..0x569519e: basic block 24
    // 0x5695183  mov [rbp-8],rsi
    // 0x5695187  mov rax,[rbp-0x30]
    // 0x569518b  mov [rbp],rax
    // 0x569518f  mov rdi,[r15]
    // 0x5695192  mov rcx,[rdi]
    // 0x5695195  mov rdx,[rdi+8]
    // 0x5695199  cmp rcx,rdx
    // 0x569519c  je short 0x5695130
    // -> if ? == ? goto L_0x5695130
    // -> if ? != ? goto L_0x569519e
    L_0x5695183:;
    rbp_m08 = rsi;
    rax = rbp_m30;
    rbp_0 = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x5695130;

    // 0x569519e..0x56951a3: basic block 25
    // 0x569519e  test byte ptr [rsi],1
    // 0x56951a1  je short 0x5695130
    // -> if (? & 0x1) == 0 goto L_0x5695130
    // -> if (? & 0x1) != 0 goto L_0x56951a3
    L_0x569519e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x5695130;

    // 0x56951a3..0x56951b7: basic block 26
    // 0x56951a3  mov rax,[rbp+8]
    // 0x56951a7  mov rax,[rax+0x8B0]
    // 0x56951ae  test rax,rax
    // 0x56951b1  je 0x5695130
    // -> if ? == 0 goto L_0x5695130
    // -> if ? != 0 goto L_0x56951b7
    L_0x56951a3:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x5695130;

    // 0x56951b7..0x56951d0: basic block 27
    // 0x56951b7  movzx r8d,word ptr [rsi+0x10]
    // 0x56951bc  movzx r8d,word ptr [rax+r8*2]
    // 0x56951c1  call 0xE93B480
    // 0x56951c6  cmp rax,[rdi+8]
    // 0x56951ca  jne 0x5695130
    // -> if ret@56951c1 != ? goto L_0x5695130
    // -> if ret@56951c1 == ? goto L_0x56951d0
    L_0x56951b7:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x5695130;

    // 0x56951d0..0x56951d2: basic block 28
    // 0x56951d0  jmp short 0x5695168
    // -> if jmp goto L_0x5695168
    L_0x56951d0:;
    goto L_0x5695168;

    // 0x56951d2..0x5695250: basic block 29
    // 0x56951d2  mov [rbp-0x20],rbx
    // 0x56951d6  sub r12,rbx
    // 0x56951d9  mov rax,r12
    // 0x56951dc  sar rax,3
    // 0x56951e0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56951ea  imul rax,rcx
    // 0x56951ee  lea rbx,[rax+1]
    // 0x56951f2  mov rdi,rax
    // 0x56951f5  shr rdi,1
    // 0x56951f8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5695202  mov rcx,rdx
    // 0x5695205  sub rcx,rdi
    // 0x5695208  add rdi,rax
    // 0x569520b  cmp rdi,rbx
    // 0x569520e  cmovbe rdi,rbx
    // 0x5695212  cmp rax,rcx
    // 0x5695215  cmova rdi,rdx
    // 0x5695219  lea rax,[rdi*8]
    // 0x5695221  lea r8,[rax+rax*2]
    // 0x5695225  mov rax,[rbp+0x28]
    // 0x5695229  mov rcx,[rax]
    // 0x569522c  mov r9d,1
    // 0x5695232  lea rdx,[rbp-0x60]
    // 0x5695236  call 0xA78940
    // 0x569523b  nop
    // 0x569523c  mov rcx,[rbp-0x50]
    // 0x5695240  mov rax,[rbp-0x60]
    // 0x5695244  mov r13,[rbp-0x58]
    // 0x5695248  mov r15,[rax]
    // 0x569524b  test r13,r13
    // 0x569524e  je short 0x569528B
    // -> if ? == 0 goto L_0x569528b
    // -> if ? != 0 goto L_0x5695250
    L_0x56951d2:;
    rbp_m20 = rbx;
    r12 -= rbx;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    rdi = rax;
    rdi >>= 1;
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
    if (r13 == 0) goto L_0x569528b;

    // 0x5695250..0x5695257: basic block 30
    // 0x5695250  lock dec dword ptr [r13+8]
    // 0x5695255  jne short 0x569528B
    // -> if (Dec ?) != 0 goto L_0x569528b
    // -> if (Dec ?) == 0 goto L_0x5695257
    L_0x5695250:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x569528b;

    // 0x5695257..0x5695276: basic block 31
    // 0x5695257  mov rax,[r13]
    // 0x569525b  mov rax,[rax]
    // 0x569525e  mov [rbp+0x10],rcx
    // 0x5695262  mov rcx,r13
    // 0x5695265  call qword ptr [0xF99FFA0]
    // 0x569526b  mov rcx,[rbp+0x10]
    // 0x569526f  lock dec dword ptr [r13+0xC]
    // 0x5695274  jne short 0x569528B
    // -> if (Dec ?) != 0 goto L_0x569528b
    // -> if (Dec ?) == 0 goto L_0x5695276
    L_0x5695257:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x569528b;

    // 0x5695276..0x569528b: basic block 32
    // 0x5695276  mov rax,[r13]
    // 0x569527a  mov rax,[rax+8]
    // 0x569527e  mov rcx,r13
    // 0x5695281  call qword ptr [0xF99FFA0]
    // 0x5695287  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x569528b
    L_0x5695276:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x569528b..0x56952c7: basic block 33
    // 0x569528b  add r15,rcx
    // 0x569528e  mov [r12+r15],r14
    // 0x5695292  movups xmm0,[rbp-8]
    // 0x5695296  movups [r12+r15+8],xmm0
    // 0x569529c  mov rcx,r15
    // 0x569529f  mov rdx,[rbp-0x20]
    // 0x56952a3  mov r8,r12
    // 0x56952a6  call 0xEEC6DE0
    // 0x56952ab  lea rax,[rbx+rbx*2]
    // 0x56952af  lea r12,[r15+rax*8]
    // 0x56952b3  lea rax,[rdi+rdi*2]
    // 0x56952b7  lea r13,[r15+rax*8]
    // 0x56952bb  mov rbx,r15
    // 0x56952be  mov r15,[rbp-0x18]
    // 0x56952c2  jmp 0x569515E
    // -> if jmp goto L_0x569515e
    L_0x569528b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_0;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x569515e;

    // 0x56952c7..0x56952d0: basic block 34
    // 0x56952c7  cmp rbx,r12
    // 0x56952ca  je 0x56953B0
    // -> if ? == ? goto L_0x56953b0
    // -> if ? != ? goto L_0x56952d0
    L_0x56952c7:;
    if (rbx == r12) goto L_0x56953b0;

    // 0x56952d0..0x5695332: basic block 35
    // 0x56952d0  mov rdi,r12
    // 0x56952d3  sub rdi,rbx
    // 0x56952d6  mov rcx,rbx
    // 0x56952d9  mov rbx,rdi
    // 0x56952dc  sar rbx,3
    // 0x56952e0  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56952ea  imul rbx,rax
    // 0x56952ee  mov r13,rcx
    // 0x56952f1  mov rdx,r12
    // 0x56952f4  mov r8,rbx
    // 0x56952f7  call 0x5689800
    // 0x56952fc  mov r15,[rbp+0x18]
    // 0x5695300  mov rax,[rbp+0x20]
    // 0x5695304  mov [r15],rax
    // 0x5695307  mov rcx,[rbp+0x28]
    // 0x569530b  mov [r15+8],rcx
    // 0x569530f  xorps xmm0,xmm0
    // 0x5695312  movups [r15+0x10],xmm0
    // 0x5695317  mov qword ptr [r15+0x20],0
    // 0x569531f  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5695329  cmp rbx,rax
    // 0x569532c  jae 0x56953EA
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56953ea
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5695332
    L_0x56952d0:;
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
    if (rbx >= rax) goto L_0x56953ea;

    // 0x5695332..0x569535c: basic block 36
    // 0x5695332  mov rcx,[rcx]
    // 0x5695335  lea rdx,[rbp-0x60]
    // 0x5695339  mov r9d,1
    // 0x569533f  mov r8,rdi
    // 0x5695342  call 0xA78940
    // 0x5695347  nop
    // 0x5695348  mov rsi,[rbp-0x50]
    // 0x569534c  mov rax,[rbp-0x60]
    // 0x5695350  mov r14,[rbp-0x58]
    // 0x5695354  mov rbx,[rax]
    // 0x5695357  test r14,r14
    // 0x569535a  je short 0x5695389
    // -> if ? == 0 goto L_0x5695389
    // -> if ? != 0 goto L_0x569535c
    L_0x5695332:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x5695389;

    // 0x569535c..0x5695363: basic block 37
    // 0x569535c  lock dec dword ptr [r14+8]
    // 0x5695361  jne short 0x5695389
    // -> if (Dec ?) != 0 goto L_0x5695389
    // -> if (Dec ?) == 0 goto L_0x5695363
    L_0x569535c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x5695389;

    // 0x5695363..0x5695379: basic block 38
    // 0x5695363  mov rax,[r14]
    // 0x5695366  mov rax,[rax]
    // 0x5695369  mov rcx,r14
    // 0x569536c  call qword ptr [0xF99FFA0]
    // 0x5695372  lock dec dword ptr [r14+0xC]
    // 0x5695377  jne short 0x5695389
    // -> if (Dec ?) != 0 goto L_0x5695389
    // -> if (Dec ?) == 0 goto L_0x5695379
    L_0x5695363:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x5695389;

    // 0x5695379..0x5695389: basic block 39
    // 0x5695379  mov rax,[r14]
    // 0x569537c  mov rax,[rax+8]
    // 0x5695380  mov rcx,r14
    // 0x5695383  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5695389
    L_0x5695379:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5695389..0x56953b0: basic block 40
    // 0x5695389  add rbx,rsi
    // 0x569538c  mov [r15+0x10],rbx
    // 0x5695390  mov [r15+0x18],rbx
    // 0x5695394  lea rsi,[rbx+rdi]
    // 0x5695398  mov [r15+0x20],rsi
    // 0x569539c  mov rcx,rbx
    // 0x569539f  mov rdx,r13
    // 0x56953a2  mov r8,rdi
    // 0x56953a5  call 0xEEC6DE0
    // 0x56953aa  mov [r15+0x18],rsi
    // 0x56953ae  jmp short 0x56953D3
    // -> if jmp goto L_0x56953d3
    L_0x5695389:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56953d3;

    // 0x56953b0..0x56953d3: basic block 41
    // 0x56953b0  mov r15,[rbp+0x18]
    // 0x56953b4  mov rax,[rbp+0x20]
    // 0x56953b8  mov [r15],rax
    // 0x56953bb  mov rax,[rbp+0x28]
    // 0x56953bf  mov [r15+8],rax
    // 0x56953c3  xorps xmm0,xmm0
    // 0x56953c6  movups [r15+0x10],xmm0
    // 0x56953cb  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56953d3
    L_0x56953b0:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56953d3..0x56953ea: basic block 42
    // 0x56953d3  mov rax,r15
    // 0x56953d6  add rsp,0xB8
    // 0x56953dd  pop rbx
    // 0x56953de  pop rdi
    // 0x56953df  pop rsi
    // 0x56953e0  pop r12
    // 0x56953e2  pop r13
    // 0x56953e4  pop r14
    // 0x56953e6  pop r15
    // 0x56953e8  pop rbp
    // 0x56953e9  ret
    // -> (fall-through / ret / end)
    L_0x56953d3:;
    return reinterpret_cast<void*>(r15);

    // 0x56953ea..0x56953f0: basic block 43
    // 0x56953ea  call 0x75B60
    // 0x56953ef  int3
    // -> (fall-through / ret / end)
    L_0x56953ea:;
    sub_75b60();
}

} // namespace native::helpers
