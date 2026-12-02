// LIFT 0x568dc40 size 0x440 1.26.62.01 sub_568dc40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568dc40.h"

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

LIFT_FN(sub_568dc40, "sub_568dc40", 0x568dc40, sub_568dc40, nullptr);

// Verbatim call instructions from the disassembly of [0x568dc40, 0x568e080) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568dcf7  call 0xA78940
0x568dd20  call qword ptr [0xF99FFA0]
0x568dd36  call qword ptr [0xF99FFA0]
0x568ddcb  call 0x56894C0
0x568de51  call 0xE93B480
0x568dec6  call 0xA78940
0x568def5  call qword ptr [0xF99FFA0]
0x568df11  call qword ptr [0xF99FFA0]
0x568df36  call 0xEEC6DE0
0x568df87  call 0x5689800
0x568dfd2  call 0xA78940
0x568dffc  call qword ptr [0xF99FFA0]
0x568e013  call qword ptr [0xF99FFA0]
0x568e035  call 0xEEC6DE0
0x568e07a  call 0x75B60
#endif

// Ranges: every instruction of [0x568dc40, 0x568e080) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568dc40(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0;
    std::uintptr_t rbp_m00 = 0, rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);
    // 0x568dc40..0x568dc84: basic block 0
    // 0x568dc40  push rbp
    // 0x568dc41  push r15
    // 0x568dc43  push r14
    // 0x568dc45  push r13
    // 0x568dc47  push r12
    // 0x568dc49  push rsi
    // 0x568dc4a  push rdi
    // 0x568dc4b  push rbx
    // 0x568dc4c  sub rsp,0xB8
    // 0x568dc53  lea rbp,[rsp+0x80]
    // 0x568dc5b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x568dc63  mov r15,r9
    // 0x568dc66  mov r12,r8
    // 0x568dc69  mov r14,rdx
    // 0x568dc6c  mov rdi,rcx
    // 0x568dc6f  mov rcx,[r8+0x40]
    // 0x568dc73  add r12,0x40
    // 0x568dc77  cmp rcx,r12
    // 0x568dc7a  mov [rbp+0x18],rdi
    // 0x568dc7e  je 0x568DD51
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568dd51
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568dc84
    L_0x568dc40:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(self);
    if (rcx == r12) goto L_0x568dd51;

    // 0x568dc84..0x568dca0: basic block 1
    // 0x568dc84  xor esi,esi
    // 0x568dc86  mov rax,0x8F5C28F5C28F5C29
    // 0x568dc90  mov r8,rcx
    // 0x568dc93  nop [rax+rax]
    // -> if fallthrough goto L_0x568dca0
    L_0x568dc84:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x568dca0..0x568dcbb: basic block 2
    // 0x568dca0  mov rdx,[rcx+0x18]
    // 0x568dca4  sub rdx,[rcx+0x10]
    // 0x568dca8  mov rcx,[rcx]
    // 0x568dcab  sar rdx,3
    // 0x568dcaf  imul rdx,rax
    // 0x568dcb3  add rsi,rdx
    // 0x568dcb6  cmp rcx,r12
    // 0x568dcb9  jne short 0x568DCA0
    // -> if ? != a2+0x40 goto L_0x568dca0
    // -> if ? == a2+0x40 goto L_0x568dcbb
    L_0x568dca0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x568dca0;

    // 0x568dcbb..0x568dccb: basic block 3
    // 0x568dcbb  mov rcx,[r14]
    // 0x568dcbe  test rsi,rsi
    // 0x568dcc1  mov [rbp+0x28],rcx
    // 0x568dcc5  je 0x568DD5F
    // -> if ? == 0 goto L_0x568dd5f
    // -> if ? != 0 goto L_0x568dccb
    L_0x568dcbb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x568dd5f;

    // 0x568dccb..0x568dcde: basic block 4
    // 0x568dccb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568dcd5  cmp rsi,rax
    // 0x568dcd8  jae 0x568E07A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568e07a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568dcde
    L_0x568dccb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x568e07a;

    // 0x568dcde..0x568dd11: basic block 5
    // 0x568dcde  lea rax,[rsi*8]
    // 0x568dce6  lea r8,[rax+rax*2]
    // 0x568dcea  mov rcx,[rcx]
    // 0x568dced  lea rdx,[rbp-0x60]
    // 0x568dcf1  mov r9d,1
    // 0x568dcf7  call 0xA78940
    // 0x568dcfc  nop
    // 0x568dcfd  mov rbx,[rbp-0x50]
    // 0x568dd01  mov rax,[rbp-0x60]
    // 0x568dd05  mov rdi,[rbp-0x58]
    // 0x568dd09  mov r13,[rax]
    // 0x568dd0c  test rdi,rdi
    // 0x568dd0f  je short 0x568DD3C
    // -> if ? == 0 goto L_0x568dd3c
    // -> if ? != 0 goto L_0x568dd11
    L_0x568dcde:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x568dd3c;

    // 0x568dd11..0x568dd17: basic block 6
    // 0x568dd11  lock dec dword ptr [rdi+8]
    // 0x568dd15  jne short 0x568DD3C
    // -> if (Dec ?) != 0 goto L_0x568dd3c
    // -> if (Dec ?) == 0 goto L_0x568dd17
    L_0x568dd11:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x568dd3c;

    // 0x568dd17..0x568dd2c: basic block 7
    // 0x568dd17  mov rax,[rdi]
    // 0x568dd1a  mov rax,[rax]
    // 0x568dd1d  mov rcx,rdi
    // 0x568dd20  call qword ptr [0xF99FFA0]
    // 0x568dd26  lock dec dword ptr [rdi+0xC]
    // 0x568dd2a  jne short 0x568DD3C
    // -> if (Dec ?) != 0 goto L_0x568dd3c
    // -> if (Dec ?) == 0 goto L_0x568dd2c
    L_0x568dd17:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x568dd3c;

    // 0x568dd2c..0x568dd3c: basic block 8
    // 0x568dd2c  mov rax,[rdi]
    // 0x568dd2f  mov rax,[rax+8]
    // 0x568dd33  mov rcx,rdi
    // 0x568dd36  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568dd3c
    L_0x568dd2c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x568dd3c..0x568dd51: basic block 9
    // 0x568dd3c  add r13,rbx
    // 0x568dd3f  mov rbx,r13
    // 0x568dd42  lea rax,[rsi+rsi*2]
    // 0x568dd46  lea r13,[r13+rax*8]
    // 0x568dd4b  mov rcx,[r12]
    // 0x568dd4f  jmp short 0x568DD67
    // -> if jmp goto L_0x568dd67
    L_0x568dd3c:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x568dd67;

    // 0x568dd51..0x568dd5f: basic block 10
    // 0x568dd51  mov rax,[r14]
    // 0x568dd54  mov [rbp+0x28],rax
    // 0x568dd58  xor r13d,r13d
    // 0x568dd5b  xor ebx,ebx
    // 0x568dd5d  jmp short 0x568DD67
    // -> if jmp goto L_0x568dd67
    L_0x568dd51:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x568dd67;

    // 0x568dd5f..0x568dd67: basic block 11
    // 0x568dd5f  xor r13d,r13d
    // 0x568dd62  xor ebx,ebx
    // 0x568dd64  mov rcx,r8
    // -> if fallthrough goto L_0x568dd67
    L_0x568dd5f:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x568dd67..0x568dd74: basic block 12
    // 0x568dd67  mov [rbp+0x20],r14
    // 0x568dd6b  cmp rcx,r12
    // 0x568dd6e  je 0x568E040
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568e040
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568dd74
    L_0x568dd67:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x568e040;

    // 0x568dd74..0x568dd8b: basic block 13
    // 0x568dd74  mov [rbp-0x10],r12
    // 0x568dd78  mov r14,0x2002007020
    // 0x568dd82  mov r12,rbx
    // 0x568dd85  mov [rbp-0x18],r15
    // 0x568dd89  jmp short 0x568DDA1
    // -> if jmp goto L_0x568dda1
    L_0x568dd74:;
    rbp_m10 = r12;
    r14 = 0x2002007020ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x568dda1;

    // 0x568dd8b..0x568dd90: basic block 14
    // 0x568dd8b  nop [rax+rax]
    // -> if fallthrough goto L_0x568dd90
    L_0x568dd8b:;

    // 0x568dd90..0x568dda1: basic block 15
    // 0x568dd90  mov rcx,[rbp+8]
    // 0x568dd94  mov rcx,[rcx]
    // 0x568dd97  cmp rcx,[rbp-0x10]
    // 0x568dd9b  je 0x568DF57
    // -> if ? == ? goto L_0x568df57
    // -> if ? != ? goto L_0x568dda1
    L_0x568dd90:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x568df57;

    // 0x568dda1..0x568ddb2: basic block 16
    // 0x568dda1  mov rsi,[rcx+0x10]
    // 0x568dda5  mov rdx,[rcx+0x18]
    // 0x568dda9  cmp rsi,rdx
    // 0x568ddac  mov [rbp+8],rcx
    // 0x568ddb0  je short 0x568DD90
    // -> if ? == ? goto L_0x568dd90
    // -> if ? != ? goto L_0x568ddb2
    L_0x568dda1:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x568dd90;

    // 0x568ddb2..0x568ddc0: basic block 17
    // 0x568ddb2  lea rax,[rcx+0x28]
    // 0x568ddb6  mov [rbp-0x30],rax
    // 0x568ddba  mov [rbp-0x28],rdx
    // 0x568ddbe  jmp short 0x568DE08
    // -> if jmp goto L_0x568de08
    L_0x568ddb2:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x568de08;

    // 0x568ddc0..0x568dddc: basic block 18
    // 0x568ddc0  mov rcx,[rbp+0xA0]
    // 0x568ddc7  lea rdx,[rbp-8]
    // 0x568ddcb  call 0x56894C0
    // 0x568ddd0  mov r14,rax
    // 0x568ddd3  cmp r12,r13
    // 0x568ddd6  je 0x568DE62
    // -> if ? == ? goto L_0x568de62
    // -> if ? != ? goto L_0x568dddc
    L_0x568ddc0:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x568de62;

    // 0x568dddc..0x568ddee: basic block 19
    // 0x568dddc  mov [r12],r14
    // 0x568dde0  movups xmm0,[rbp-8]
    // 0x568dde4  movups [r12+8],xmm0
    // 0x568ddea  add r12,0x18
    // -> if fallthrough goto L_0x568ddee
    L_0x568dddc:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_m00;
    r12 += 0x18;

    // 0x568ddee..0x568ddf8: basic block 20
    // 0x568ddee  mov r14,0x2002007020
    // -> if fallthrough goto L_0x568ddf8
    L_0x568ddee:;
    r14 = 0x2002007020ULL;

    // 0x568ddf8..0x568ddfc: basic block 21
    // 0x568ddf8  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x568ddfc
    L_0x568ddf8:;
    rdx = rbp_m28;

    // 0x568ddfc..0x568de08: basic block 22
    // 0x568ddfc  add rsi,0xC8
    // 0x568de03  cmp rsi,rdx
    // 0x568de06  je short 0x568DD90
    // -> if ? == ? goto L_0x568dd90
    // -> if ? != ? goto L_0x568de08
    L_0x568ddfc:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x568dd90;

    // 0x568de08..0x568de13: basic block 23
    // 0x568de08  mov rax,[rsi]
    // 0x568de0b  not rax
    // 0x568de0e  test rax,r14
    // 0x568de11  jne short 0x568DDFC
    // -> if (? & 0x2002007020) != 0 goto L_0x568ddfc
    // -> if (? & 0x2002007020) == 0 goto L_0x568de13
    L_0x568de08:;
    if ((~(*reinterpret_cast<std::uint64_t*>(rsi)) & 0x2002007020ULL) != 0) goto L_0x568ddfc;

    // 0x568de13..0x568de2e: basic block 24
    // 0x568de13  mov [rbp-8],rsi
    // 0x568de17  mov rax,[rbp-0x30]
    // 0x568de1b  mov [rbp],rax
    // 0x568de1f  mov rdi,[r15]
    // 0x568de22  mov rcx,[rdi]
    // 0x568de25  mov rdx,[rdi+8]
    // 0x568de29  cmp rcx,rdx
    // 0x568de2c  je short 0x568DDC0
    // -> if ? == ? goto L_0x568ddc0
    // -> if ? != ? goto L_0x568de2e
    L_0x568de13:;
    rbp_m08 = rsi;
    rax = rbp_m30;
    rbp_m00 = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x568ddc0;

    // 0x568de2e..0x568de33: basic block 25
    // 0x568de2e  test byte ptr [rsi],1
    // 0x568de31  je short 0x568DDC0
    // -> if (? & 0x1) == 0 goto L_0x568ddc0
    // -> if (? & 0x1) != 0 goto L_0x568de33
    L_0x568de2e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x568ddc0;

    // 0x568de33..0x568de47: basic block 26
    // 0x568de33  mov rax,[rbp+8]
    // 0x568de37  mov rax,[rax+0x8B0]
    // 0x568de3e  test rax,rax
    // 0x568de41  je 0x568DDC0
    // -> if ? == 0 goto L_0x568ddc0
    // -> if ? != 0 goto L_0x568de47
    L_0x568de33:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x568ddc0;

    // 0x568de47..0x568de60: basic block 27
    // 0x568de47  movzx r8d,word ptr [rsi+0x10]
    // 0x568de4c  movzx r8d,word ptr [rax+r8*2]
    // 0x568de51  call 0xE93B480
    // 0x568de56  cmp rax,[rdi+8]
    // 0x568de5a  jne 0x568DDC0
    // -> if ret@568de51 != ? goto L_0x568ddc0
    // -> if ret@568de51 == ? goto L_0x568de60
    L_0x568de47:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x568ddc0;

    // 0x568de60..0x568de62: basic block 28
    // 0x568de60  jmp short 0x568DDF8
    // -> if jmp goto L_0x568ddf8
    L_0x568de60:;
    goto L_0x568ddf8;

    // 0x568de62..0x568dee0: basic block 29
    // 0x568de62  mov [rbp-0x20],rbx
    // 0x568de66  sub r12,rbx
    // 0x568de69  mov rax,r12
    // 0x568de6c  sar rax,3
    // 0x568de70  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568de7a  imul rax,rcx
    // 0x568de7e  lea rbx,[rax+1]
    // 0x568de82  mov rdi,rax
    // 0x568de85  shr rdi,1
    // 0x568de88  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x568de92  mov rcx,rdx
    // 0x568de95  sub rcx,rdi
    // 0x568de98  add rdi,rax
    // 0x568de9b  cmp rdi,rbx
    // 0x568de9e  cmovbe rdi,rbx
    // 0x568dea2  cmp rax,rcx
    // 0x568dea5  cmova rdi,rdx
    // 0x568dea9  lea rax,[rdi*8]
    // 0x568deb1  lea r8,[rax+rax*2]
    // 0x568deb5  mov rax,[rbp+0x28]
    // 0x568deb9  mov rcx,[rax]
    // 0x568debc  mov r9d,1
    // 0x568dec2  lea rdx,[rbp-0x60]
    // 0x568dec6  call 0xA78940
    // 0x568decb  nop
    // 0x568decc  mov rcx,[rbp-0x50]
    // 0x568ded0  mov rax,[rbp-0x60]
    // 0x568ded4  mov r13,[rbp-0x58]
    // 0x568ded8  mov r15,[rax]
    // 0x568dedb  test r13,r13
    // 0x568dede  je short 0x568DF1B
    // -> if ? == 0 goto L_0x568df1b
    // -> if ? != 0 goto L_0x568dee0
    L_0x568de62:;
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
    rcx = rdx;
    rcx -= rdi;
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
    if (r13 == 0) goto L_0x568df1b;

    // 0x568dee0..0x568dee7: basic block 30
    // 0x568dee0  lock dec dword ptr [r13+8]
    // 0x568dee5  jne short 0x568DF1B
    // -> if (Dec ?) != 0 goto L_0x568df1b
    // -> if (Dec ?) == 0 goto L_0x568dee7
    L_0x568dee0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x568df1b;

    // 0x568dee7..0x568df06: basic block 31
    // 0x568dee7  mov rax,[r13]
    // 0x568deeb  mov rax,[rax]
    // 0x568deee  mov [rbp+0x10],rcx
    // 0x568def2  mov rcx,r13
    // 0x568def5  call qword ptr [0xF99FFA0]
    // 0x568defb  mov rcx,[rbp+0x10]
    // 0x568deff  lock dec dword ptr [r13+0xC]
    // 0x568df04  jne short 0x568DF1B
    // -> if (Dec ?) != 0 goto L_0x568df1b
    // -> if (Dec ?) == 0 goto L_0x568df06
    L_0x568dee7:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x568df1b;

    // 0x568df06..0x568df1b: basic block 32
    // 0x568df06  mov rax,[r13]
    // 0x568df0a  mov rax,[rax+8]
    // 0x568df0e  mov rcx,r13
    // 0x568df11  call qword ptr [0xF99FFA0]
    // 0x568df17  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x568df1b
    L_0x568df06:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x568df1b..0x568df57: basic block 33
    // 0x568df1b  add r15,rcx
    // 0x568df1e  mov [r12+r15],r14
    // 0x568df22  movups xmm0,[rbp-8]
    // 0x568df26  movups [r12+r15+8],xmm0
    // 0x568df2c  mov rcx,r15
    // 0x568df2f  mov rdx,[rbp-0x20]
    // 0x568df33  mov r8,r12
    // 0x568df36  call 0xEEC6DE0
    // 0x568df3b  lea rax,[rbx+rbx*2]
    // 0x568df3f  lea r12,[r15+rax*8]
    // 0x568df43  lea rax,[rdi+rdi*2]
    // 0x568df47  lea r13,[r15+rax*8]
    // 0x568df4b  mov rbx,r15
    // 0x568df4e  mov r15,[rbp-0x18]
    // 0x568df52  jmp 0x568DDEE
    // -> if jmp goto L_0x568ddee
    L_0x568df1b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_m00;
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
    goto L_0x568ddee;

    // 0x568df57..0x568df60: basic block 34
    // 0x568df57  cmp rbx,r12
    // 0x568df5a  je 0x568E040
    // -> if ? == ? goto L_0x568e040
    // -> if ? != ? goto L_0x568df60
    L_0x568df57:;
    if (rbx == r12) goto L_0x568e040;

    // 0x568df60..0x568dfc2: basic block 35
    // 0x568df60  mov rdi,r12
    // 0x568df63  sub rdi,rbx
    // 0x568df66  mov rcx,rbx
    // 0x568df69  mov rbx,rdi
    // 0x568df6c  sar rbx,3
    // 0x568df70  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568df7a  imul rbx,rax
    // 0x568df7e  mov r13,rcx
    // 0x568df81  mov rdx,r12
    // 0x568df84  mov r8,rbx
    // 0x568df87  call 0x5689800
    // 0x568df8c  mov r15,[rbp+0x18]
    // 0x568df90  mov rax,[rbp+0x20]
    // 0x568df94  mov [r15],rax
    // 0x568df97  mov rcx,[rbp+0x28]
    // 0x568df9b  mov [r15+8],rcx
    // 0x568df9f  xorps xmm0,xmm0
    // 0x568dfa2  movups [r15+0x10],xmm0
    // 0x568dfa7  mov qword ptr [r15+0x20],0
    // 0x568dfaf  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568dfb9  cmp rbx,rax
    // 0x568dfbc  jae 0x568E07A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568e07a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568dfc2
    L_0x568df60:;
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
    if (rbx >= rax) goto L_0x568e07a;

    // 0x568dfc2..0x568dfec: basic block 36
    // 0x568dfc2  mov rcx,[rcx]
    // 0x568dfc5  lea rdx,[rbp-0x60]
    // 0x568dfc9  mov r9d,1
    // 0x568dfcf  mov r8,rdi
    // 0x568dfd2  call 0xA78940
    // 0x568dfd7  nop
    // 0x568dfd8  mov rsi,[rbp-0x50]
    // 0x568dfdc  mov rax,[rbp-0x60]
    // 0x568dfe0  mov r14,[rbp-0x58]
    // 0x568dfe4  mov rbx,[rax]
    // 0x568dfe7  test r14,r14
    // 0x568dfea  je short 0x568E019
    // -> if ? == 0 goto L_0x568e019
    // -> if ? != 0 goto L_0x568dfec
    L_0x568dfc2:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x568e019;

    // 0x568dfec..0x568dff3: basic block 37
    // 0x568dfec  lock dec dword ptr [r14+8]
    // 0x568dff1  jne short 0x568E019
    // -> if (Dec ?) != 0 goto L_0x568e019
    // -> if (Dec ?) == 0 goto L_0x568dff3
    L_0x568dfec:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x568e019;

    // 0x568dff3..0x568e009: basic block 38
    // 0x568dff3  mov rax,[r14]
    // 0x568dff6  mov rax,[rax]
    // 0x568dff9  mov rcx,r14
    // 0x568dffc  call qword ptr [0xF99FFA0]
    // 0x568e002  lock dec dword ptr [r14+0xC]
    // 0x568e007  jne short 0x568E019
    // -> if (Dec ?) != 0 goto L_0x568e019
    // -> if (Dec ?) == 0 goto L_0x568e009
    L_0x568dff3:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x568e019;

    // 0x568e009..0x568e019: basic block 39
    // 0x568e009  mov rax,[r14]
    // 0x568e00c  mov rax,[rax+8]
    // 0x568e010  mov rcx,r14
    // 0x568e013  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568e019
    L_0x568e009:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x568e019..0x568e040: basic block 40
    // 0x568e019  add rbx,rsi
    // 0x568e01c  mov [r15+0x10],rbx
    // 0x568e020  mov [r15+0x18],rbx
    // 0x568e024  lea rsi,[rbx+rdi]
    // 0x568e028  mov [r15+0x20],rsi
    // 0x568e02c  mov rcx,rbx
    // 0x568e02f  mov rdx,r13
    // 0x568e032  mov r8,rdi
    // 0x568e035  call 0xEEC6DE0
    // 0x568e03a  mov [r15+0x18],rsi
    // 0x568e03e  jmp short 0x568E063
    // -> if jmp goto L_0x568e063
    L_0x568e019:;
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
    goto L_0x568e063;

    // 0x568e040..0x568e063: basic block 41
    // 0x568e040  mov r15,[rbp+0x18]
    // 0x568e044  mov rax,[rbp+0x20]
    // 0x568e048  mov [r15],rax
    // 0x568e04b  mov rax,[rbp+0x28]
    // 0x568e04f  mov [r15+8],rax
    // 0x568e053  xorps xmm0,xmm0
    // 0x568e056  movups [r15+0x10],xmm0
    // 0x568e05b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x568e063
    L_0x568e040:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x568e063..0x568e07a: basic block 42
    // 0x568e063  mov rax,r15
    // 0x568e066  add rsp,0xB8
    // 0x568e06d  pop rbx
    // 0x568e06e  pop rdi
    // 0x568e06f  pop rsi
    // 0x568e070  pop r12
    // 0x568e072  pop r13
    // 0x568e074  pop r14
    // 0x568e076  pop r15
    // 0x568e078  pop rbp
    // 0x568e079  ret
    // -> (fall-through / ret / end)
    L_0x568e063:;
    return reinterpret_cast<void*>(r15);

    // 0x568e07a..0x568e080: basic block 43
    // 0x568e07a  call 0x75B60
    // 0x568e07f  int3
    // -> (fall-through / ret / end)
    L_0x568e07a:;
    sub_75b60();
}

} // namespace native::helpers
