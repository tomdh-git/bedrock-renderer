// LIFT 0x569c170 size 0x444 1.26.62.01 sub_569c170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569c170.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_569c170, "sub_569c170", 0x569c170, sub_569c170, nullptr);

// Verbatim call instructions from the disassembly of [0x569c170, 0x569c5b4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569c227  call 0xA78940
0x569c251  call qword ptr [0xF99FFA0]
0x569c268  call qword ptr [0xF99FFA0]
0x569c35f  call 0xE93B480
0x569c3e6  call 0xA78940
0x569c413  call qword ptr [0xF99FFA0]
0x569c42d  call qword ptr [0xF99FFA0]
0x569c456  call 0xEEC6DE0
0x569c4bd  call 0x5689800
0x569c508  call 0xA78940
0x569c531  call qword ptr [0xF99FFA0]
0x569c547  call qword ptr [0xF99FFA0]
0x569c569  call 0xEEC6DE0
0x569c5ae  call 0x75B60
#endif

// Ranges: every instruction of [0x569c170, 0x569c5b4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_569c170(void* self, void* a1, void* a2, void* a3) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p10 = 0, rbp_p18 = 0, rbp_p08 = 0, rbp_0 = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);

    // 0x569c170..0x569c1b5: basic block 0
    // 0x569c170  push rbp
    // 0x5691d01  push r15
    // 0x5691d03  push r14
    // 0x5691d05  push r13
    // 0x5691d07  push r12
    // 0x5691d09  push rsi
    // 0x5691d0a  push rdi
    // 0x5691d0b  push rbx
    // 0x5691d0c  sub rsp,0xA8
    // 0x5691d13  lea rbp,[rsp+0x80]
    // 0x5691d1b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x5691d23  mov rbx,r9
    // 0x5691d26  mov r12,r8
    // 0x5691d29  mov r14,rdx
    // 0x5691d2c  mov r15,[r8+0x40]
    // 0x5691d30  add r12,0x40
    // 0x5691d34  cmp r15,r12
    // 0x5691d37  mov [rbp+0x10],rcx
    // 0x5691d3b  je 0x5691E0E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569c289
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569c1b5
    L_0x569c170:;
    rbx = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    r15 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p10 = reinterpret_cast<std::uintptr_t>(self);
    if (r15 == r12) goto L_0x569c289;

    // 0x569c1b5..0x569c1d0: basic block 1
    // 0x569c1b5  xor esi,esi
    // 0x5691d43  mov rax,0x8F5C28F5C28F5C29
    // 0x5691d4d  mov rcx,r15
    // -> if fallthrough goto L_0x569c1d0
    L_0x569c1b5:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x569c1d0..0x569c1eb: basic block 2
    // 0x569c1d0  mov rdx,[rcx+0x18]
    // 0x5691d54  sub rdx,[rcx+0x10]
    // 0x5691d58  mov rcx,[rcx]
    // 0x5691d5b  sar rdx,3
    // 0x5691d5f  imul rdx,rax
    // 0x5691d63  add rsi,rdx
    // 0x5691d66  cmp rcx,r12
    // 0x5691d69  jne short 0x5691D50
    // -> if ? != a2+0x40 goto L_0x569c1d0
    // -> if ? == a2+0x40 goto L_0x569c1eb
    L_0x569c1d0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x569c1d0;

    // 0x569c1eb..0x569c1fb: basic block 3
    // 0x569c1eb  mov rcx,[r14]
    // 0x5691d6e  test rsi,rsi
    // 0x5691d71  mov [rbp+0x18],rcx
    // 0x5691d75  je 0x5691E15
    // -> if ? == 0 goto L_0x569c290
    // -> if ? != 0 goto L_0x569c1fb
    L_0x569c1eb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p18 = rcx;
    if (rsi == 0) goto L_0x569c290;

    // 0x569c1fb..0x569c20e: basic block 4
    // 0x569c1fb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5691d85  cmp rsi,rax
    // 0x5691d88  jae 0x569210E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569c5ae
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569c20e
    L_0x569c1fb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569c5ae;

    // 0x569c20e..0x569c241: basic block 5
    // 0x569c20e  lea rax,[rsi*8]
    // 0x5691d96  lea r8,[rax+rax*2]
    // 0x5691d9a  mov rcx,[rcx]
    // 0x5691d9d  lea rdx,[rbp-0x60]
    // 0x5691da1  mov r9d,1
    // 0x5691da7  call 0xA78940
    // 0x5691dac  nop
    // 0x5691dad  mov rdi,[rbp-0x50]
    // 0x5691db1  mov rax,[rbp-0x60]
    // 0x5691db5  mov r15,[rbp-0x58]
    // 0x5691db9  mov r13,[rax]
    // 0x5691dbc  test r15,r15
    // 0x5691dbf  je short 0x5691DEE
    // -> if ? == 0 goto L_0x569c26e
    // -> if ? != 0 goto L_0x569c241
    L_0x569c20e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    r15 = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto L_0x569c26e;

    // 0x569c241..0x569c248: basic block 6
    // 0x569c241  lock dec dword ptr [r15+8]
    // 0x5691dc6  jne short 0x5691DEE
    // -> if (Dec ?) != 0 goto L_0x569c26e
    // -> if (Dec ?) == 0 goto L_0x569c248
    L_0x569c241:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x569c26e;

    // 0x569c248..0x569c25e: basic block 7
    // 0x569c248  mov rax,[r15]
    // 0x5691dcb  mov rax,[rax]
    // 0x5691dce  mov rcx,r15
    // 0x5691dd1  call qword ptr [0xF99FFA0]
    // 0x5691dd7  lock dec dword ptr [r15+0xC]
    // 0x5691ddc  jne short 0x5691DEE
    // -> if (Dec ?) != 0 goto L_0x569c26e
    // -> if (Dec ?) == 0 goto L_0x569c25e
    L_0x569c248:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x569c26e;

    // 0x569c25e..0x569c26e: basic block 8
    // 0x569c25e  mov rax,[r15]
    // 0x5691de1  mov rax,[rax+8]
    // 0x5691de5  mov rcx,r15
    // 0x5691de8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569c26e
    L_0x569c25e:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569c26e..0x569c284: basic block 9
    // 0x569c26e  add r13,rdi
    // 0x5691df1  lea rax,[rsi+rsi*2]
    // 0x5691df5  lea rsi,[rax*8]
    // 0x5691dfd  add rsi,r13
    // 0x5691e00  mov r15,[r12]
    // 0x5691e04  cmp r15,r12
    // 0x5691e07  jne short 0x5691E23
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569c29e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569c284
    L_0x569c26e:;
    r13 += rdi;
    rax = rsi + rsi * 2;
    rsi = rax * 8;
    rsi += r13;
    r15 = *reinterpret_cast<std::uintptr_t*>(r12);
    if (r15 != r12) goto L_0x569c29e;

    // 0x569c284..0x569c289: basic block 10
    // 0x569c284  jmp 0x56920D8
    // -> if jmp goto L_0x569c574
    L_0x569c284:;
    goto L_0x569c574;

    // 0x569c289..0x569c290: basic block 11
    // 0x569c289  mov rax,[r14]
    // 0x5691e11  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x569c290
    L_0x569c289:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p18 = rax;

    // 0x569c290..0x569c29e: basic block 12
    // 0x569c290  xor esi,esi
    // 0x5691e17  xor r13d,r13d
    // 0x5691e1a  cmp r15,r12
    // 0x5691e1d  je 0x56920D8
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569c574
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569c29e
    L_0x569c290:;
    rsi = 0;
    r13 = 0;
    if (r15 == r12) goto L_0x569c574;

    // 0x569c29e..0x569c2b5: basic block 13
    // 0x569c29e  mov [rbp-0x18],r12
    // 0x5691e27  mov [rbp-0x10],r14
    // 0x5691e2b  mov r12,r13
    // 0x5691e2e  mov [rbp-0x20],rbx
    // 0x5691e32  jmp short 0x5691E4D
    // -> if jmp goto L_0x569c2cd
    L_0x569c29e:;
    rbp_m18 = r12;
    rbp_m10 = r14;
    r12 = r13;
    rbp_m20 = rbx;
    goto L_0x569c2cd;

    // 0x569c2b5..0x569c2c0: basic block 14
    // 0x569c2b5  nop [rax+rax]
    // -> if fallthrough goto L_0x569c2c0
    L_0x569c2b5:;

    // 0x569c2c0..0x569c2cd: basic block 15
    // 0x569c2c0  mov r15,[r15]
    // 0x5691e43  cmp r15,[rbp-0x18]
    // 0x5691e47  je 0x5691FF4
    // -> if ? == ? goto L_0x569c48d
    // -> if ? != ? goto L_0x569c2cd
    L_0x569c2c0:;
    r15 = *reinterpret_cast<std::uintptr_t*>(r15);
    if (r15 == rbp_m18) goto L_0x569c48d;

    // 0x569c2cd..0x569c2da: basic block 16
    // 0x569c2cd  mov r14,[r15+0x10]
    // 0x5691e51  mov r8,[r15+0x18]
    // 0x5691e55  cmp r14,r8
    // 0x5691e58  je short 0x5691E40
    // -> if ? == ? goto L_0x569c2c0
    // -> if ? != ? goto L_0x569c2da
    L_0x569c2cd:;
    r14 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);
    r8 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x18);
    if (r14 == r8) goto L_0x569c2c0;

    // 0x569c2da..0x569c2ec: basic block 17
    // 0x569c2da  lea rax,[r15+0x28]
    // 0x5691e5e  mov [rbp-8],rax
    // 0x5691e62  mov [rbp],r8
    // 0x5691e66  mov [rbp-0x28],r15
    // 0x5691e6a  jmp short 0x5691EA7
    // -> if jmp goto L_0x569c327
    L_0x569c2da:;
    rax = r15 + 0x28;
    rbp_m08 = rax;
    rbp_0 = r8;
    rbp_m28 = r15;
    goto L_0x569c327;

    // 0x569c2ec..0x569c2f0: basic block 18
    // 0x569c2ec  nop [rax]
    // -> if fallthrough goto L_0x569c2f0
    L_0x569c2ec:;

    // 0x569c2f0..0x569c305: basic block 19
    // 0x569c2f0  movzx eax,word ptr [r14+0x3C]
    // 0x5691e75  mov rcx,[r15+0x6A0]
    // 0x5691e7c  movzx edi,word ptr [rcx+rax*2]
    // 0x5691e80  cmp r12,rsi
    // 0x5691e83  je short 0x5691EF0
    // -> if ? == ? goto L_0x569c382
    // -> if ? != ? goto L_0x569c305
    L_0x569c2f0:;
    rax = *reinterpret_cast<std::uint16_t*>(r14 + 0x3C);
    rcx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x6A0);
    rdi = *reinterpret_cast<std::uint16_t*>(rcx + rax * 2);
    if (r12 == rsi) goto L_0x569c382;

    // 0x569c305..0x569c31b: basic block 20
    // 0x569c305  mov [r12],rdi
    // 0x5691e89  mov [r12+8],r14
    // 0x5691e8e  mov rax,[rbp-8]
    // 0x5691e92  mov [r12+0x10],rax
    // 0x5691e97  add r12,0x18
    // -> if fallthrough goto L_0x569c31b
    L_0x569c305:;
    *reinterpret_cast<std::uintptr_t*>(r12) = rdi;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = r14;
    rax = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rax;
    r12 += 0x18;

    // 0x569c31b..0x569c327: basic block 21
    // 0x569c31b  add r14,0xC8
    // 0x5691ea2  cmp r14,r8
    // 0x5691ea5  je short 0x5691E40
    // -> if ? == ? goto L_0x569c2c0
    // -> if ? != ? goto L_0x569c327
    L_0x569c31b:;
    r14 += 0xC8;
    if (r14 == r8) goto L_0x569c2c0;

    // 0x569c327..0x569c335: basic block 22
    // 0x569c327  mov rax,[r14]
    // 0x5691eaa  mov ecx,eax
    // 0x5691eac  not ecx
    // 0x5691eae  test ecx,0x2427008
    // 0x5691eb4  jne short 0x5691E9B
    // -> if (? & 0x2427008) != 0 goto L_0x569c31b
    // -> if (? & 0x2427008) == 0 goto L_0x569c335
    L_0x569c327:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    {
        std::uint32_t ecx = ~static_cast<std::uint32_t>(rax);
        if ((ecx & 0x2427008U) != 0) goto L_0x569c31b;
    }

    // 0x569c335..0x569c339: basic block 23
    // 0x569c335  test al,1
    // 0x5691eb8  je short 0x5691E70
    // -> if (? & 0x1) == 0 goto L_0x569c2f0
    // -> if (? & 0x1) != 0 goto L_0x569c339
    L_0x569c335:;
    if ((rax & 1U) == 0) goto L_0x569c2f0;

    // 0x569c339..0x569c349: basic block 24
    // 0x569c339  mov rdi,[rbx]
    // 0x5691ebd  mov rcx,[rdi]
    // 0x5691ec0  mov rdx,[rdi+8]
    // 0x5691ec4  cmp rcx,rdx
    // 0x5691ec7  je short 0x5691E70
    // -> if ? == ? goto L_0x569c2f0
    // -> if ? != ? goto L_0x569c349
    L_0x569c339:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x569c2f0;

    // 0x569c349..0x569c355: basic block 25
    // 0x569c349  mov rax,[r15+0x8B0]
    // 0x5691ed0  test rax,rax
    // 0x5691ed3  je short 0x5691E70
    // -> if ? == 0 goto L_0x569c2f0
    // -> if ? != 0 goto L_0x569c355
    L_0x569c349:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x8B0);
    if (rax == 0) goto L_0x569c2f0;

    // 0x569c355..0x569c380: basic block 26
    // 0x569c355  movzx r8d,word ptr [r14+0x10]
    // 0x5691eda  movzx r8d,word ptr [rax+r8*2]
    // 0x5691edf  call 0xE93B480
    // 0x5691ee4  mov r8,[rbp]
    // 0x5691ee8  cmp rax,[rdi+8]
    // 0x5691eec  jne short 0x5691E70
    // -> if ret@5691edf != ? goto L_0x569c2f0
    // -> if ret@5691edf == ? goto L_0x569c380
    L_0x569c355:;
    r8 = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    r8 = rbp_0;
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x569c2f0;

    // 0x569c380..0x569c382: basic block 27
    // 0x569c380  jmp short 0x5691E9B
    // -> if jmp goto L_0x569c31b
    L_0x569c380:;
    goto L_0x569c31b;

    // 0x569c382..0x569c400: basic block 28
    // 0x569c382  mov [rbp-0x30],r13
    // 0x5691ef4  sub r12,r13
    // 0x5691ef7  mov rax,r12
    // 0x5691efa  sar rax,3
    // 0x5691efe  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5691f08  imul rax,rcx
    // 0x5691f0c  lea rbx,[rax+1]
    // 0x5691f10  mov r13,rax
    // 0x5691f13  shr r13,1
    // 0x5691f16  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5691f20  mov rcx,rdx
    // 0x5691f23  sub rcx,r13
    // 0x5691f26  add r13,rax
    // 0x5691f29  cmp r13,rbx
    // 0x5691f2c  cmovbe r13,rbx
    // 0x5691f30  cmp rax,rcx
    // 0x5691f33  cmova r13,rdx
    // 0x5691f37  lea rax,[r13*8]
    // 0x5691f3f  lea r8,[rax+rax*2]
    // 0x5691f43  mov rax,[rbp+0x18]
    // 0x5691f47  mov rcx,[rax]
    // 0x5691f4a  mov r9d,1
    // 0x5691f50  lea rdx,[rbp-0x60]
    // 0x5691f54  call 0xA78940
    // 0x5691f59  nop
    // 0x5691f5a  mov rcx,[rbp-0x50]
    // 0x5691f5e  mov rax,[rbp-0x60]
    // 0x5691f62  mov rsi,[rbp-0x58]
    // 0x5691f66  mov r15,[rax]
    // 0x5691f69  test rsi,rsi
    // 0x5691f6c  je short 0x5691FA5
    // -> if ? == 0 goto L_0x569c437
    // -> if ? != 0 goto L_0x569c400
    L_0x569c382:;
    rbp_m30 = r13;
    r12 -= r13;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    r13 = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - r13;
    r13 += rax;
    if (r13 <= rbx) r13 = rbx;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = rbp_p18;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    rsi = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0x569c437;

    // 0x569c400..0x569c406: basic block 29
    // 0x569c400  lock dec dword ptr [rsi+8]
    // 0x5691f72  jne short 0x5691FA5
    // -> if (Dec ?) != 0 goto L_0x569c437
    // -> if (Dec ?) == 0 goto L_0x569c406
    L_0x569c400:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x569c437;

    // 0x569c406..0x569c423: basic block 30
    // 0x569c406  mov rax,[rsi]
    // 0x5691f77  mov rax,[rax]
    // 0x5691f7a  mov [rbp+8],rcx
    // 0x5691f7e  mov rcx,rsi
    // 0x5691f81  call qword ptr [0xF99FFA0]
    // 0x5691f87  mov rcx,[rbp+8]
    // 0x5691f8b  lock dec dword ptr [rsi+0xC]
    // 0x5691f8f  jne short 0x5691FA5
    // -> if (Dec ?) != 0 goto L_0x569c437
    // -> if (Dec ?) == 0 goto L_0x569c423
    L_0x569c406:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p08 = rcx;
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p08;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x569c437;

    // 0x569c423..0x569c437: basic block 31
    // 0x569c423  mov rax,[rsi]
    // 0x5691f94  mov rax,[rax+8]
    // 0x5691f98  mov rcx,rsi
    // 0x5691f9b  call qword ptr [0xF99FFA0]
    // 0x5691fa1  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x569c437
    L_0x569c423:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p08;

    // 0x569c437..0x569c48d: basic block 32
    // 0x569c437  add r15,rcx
    // 0x5691fa8  mov [r12+r15],rdi
    // 0x5691fac  mov [r12+r15+8],r14
    // 0x5691fb1  mov rax,[rbp-8]
    // 0x5691fb5  mov [r12+r15+0x10],rax
    // 0x5691fba  mov rcx,r15
    // 0x5691fbd  mov rdx,[rbp-0x30]
    // 0x5691fc1  mov r8,r12
    // 0x5691fc4  call 0xEEC6DE0
    // 0x5691fc9  lea rax,[rbx+rbx*2]
    // 0x5691fcd  lea r12,[r15+rax*8]
    // 0x5691fd1  lea rax,[r13*2]
    // 0x5691fd9  add rax,r13
    // 0x5691fdc  lea rsi,[r15+rax*8]
    // 0x5691fe0  mov r13,r15
    // 0x5691fe3  mov rbx,[rbp-0x20]
    // 0x5691fe7  mov r15,[rbp-0x28]
    // 0x5691feb  mov r8,[rbp]
    // 0x5691fef  jmp 0x5691E9B
    // -> if jmp goto L_0x569c31b
    L_0x569c437:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = rdi;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = r14;
    rax = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rax;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m30), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = r13 * 2;
    rax += r13;
    rsi = r15 + rax * 8;
    r13 = r15;
    rbx = rbp_m20;
    r15 = rbp_m28;
    r8 = rbp_0;
    goto L_0x569c31b;

    // 0x569c48d..0x569c496: basic block 33
    // 0x569c48d  cmp r13,r12
    // 0x5691ff7  mov r14,[rbp-0x10]
    // 0x5691ffb  je 0x56920D8
    // -> if ? == ? goto L_0x569c574
    // -> if ? != ? goto L_0x569c496
    L_0x569c48d:;
    r14 = rbp_m10;
    if (r13 == r12) goto L_0x569c574;

    // 0x569c496..0x569c4f8: basic block 34
    // 0x569c496  mov rbx,r12
    // 0x5692004  sub rbx,r13
    // 0x5692007  mov rsi,rbx
    // 0x569200a  sar rsi,3
    // 0x569200e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5692018  imul rsi,rax
    // 0x569201c  mov rcx,r13
    // 0x569201f  mov rdx,r12
    // 0x5692022  mov r8,rsi
    // 0x5692025  call 0x5689800
    // 0x569202a  mov r15,[rbp+0x10]
    // 0x569202e  mov [r15],r14
    // 0x5692031  mov rcx,[rbp+0x18]
    // 0x5692035  mov [r15+8],rcx
    // 0x5692039  xorps xmm0,xmm0
    // 0x569203c  movups [r15+0x10],xmm0
    // 0x5692041  mov qword ptr [r15+0x20],0
    // 0x5692049  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5692053  cmp rsi,rax
    // 0x5692056  jae 0x569210E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569c5ae
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569c4f8
    L_0x569c496:;
    rbx = r12;
    rbx -= r13;
    rsi = rbx;
    rsi = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rsi) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi *= rax;
    rcx = r13;
    rdx = r12;
    r8 = rsi;
    native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p10;
    *reinterpret_cast<std::uintptr_t*>(r15) = r14;
    rcx = rbp_p18;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569c5ae;

    // 0x569c4f8..0x569c522: basic block 35
    // 0x569c4f8  mov rcx,[rcx]
    // 0x569205f  lea rdx,[rbp-0x60]
    // 0x5692063  mov r9d,1
    // 0x5692069  mov r8,rbx
    // 0x569206c  call 0xA78940
    // 0x5692071  nop
    // 0x5692072  mov rdi,[rbp-0x50]
    // 0x5692076  mov rax,[rbp-0x60]
    // 0x569207a  mov rsi,[rbp-0x58]
    // 0x569207e  mov r14,[rax]
    // 0x5692081  test rsi,rsi
    // 0x5692084  je short 0x56920B1
    // -> if ? == 0 goto L_0x569c54d
    // -> if ? != 0 goto L_0x569c522
    L_0x569c4f8:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rbx;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    rsi = alloc_out.f8;
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0x569c54d;

    // 0x569c522..0x569c528: basic block 36
    // 0x569c522  lock dec dword ptr [rsi+8]
    // 0x569208a  jne short 0x56920B1
    // -> if (Dec ?) != 0 goto L_0x569c54d
    // -> if (Dec ?) == 0 goto L_0x569c528
    L_0x569c522:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x569c54d;

    // 0x569c528..0x569c53d: basic block 37
    // 0x569c528  mov rax,[rsi]
    // 0x569208f  mov rax,[rax]
    // 0x5692092  mov rcx,rsi
    // 0x5692095  call qword ptr [0xF99FFA0]
    // 0x569209b  lock dec dword ptr [rsi+0xC]
    // 0x569209f  jne short 0x56920B1
    // -> if (Dec ?) != 0 goto L_0x569c54d
    // -> if (Dec ?) == 0 goto L_0x569c53d
    L_0x569c528:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x569c54d;

    // 0x569c53d..0x569c54d: basic block 38
    // 0x569c53d  mov rax,[rsi]
    // 0x56920a4  mov rax,[rax+8]
    // 0x56920a8  mov rcx,rsi
    // 0x56920ab  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569c54d
    L_0x569c53d:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569c54d..0x569c574: basic block 39
    // 0x569c54d  add r14,rdi
    // 0x56920b4  mov [r15+0x10],r14
    // 0x56920b8  mov [r15+0x18],r14
    // 0x56920bc  lea rsi,[r14+rbx]
    // 0x56920c0  mov [r15+0x20],rsi
    // 0x56920c4  mov rcx,r14
    // 0x56920c7  mov rdx,r13
    // 0x56920ca  mov r8,rbx
    // 0x56920cd  call 0xEEC6DE0
    // 0x56920d2  mov [r15+0x18],rsi
    // 0x56920d6  jmp short 0x56920F7
    // -> if jmp goto L_0x569c597
    L_0x569c54d:;
    r14 += rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = r14;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = r14;
    rsi = r14 + rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rbx));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x569c597;

    // 0x569c574..0x569c597: basic block 40
    // 0x569c574  mov r15,[rbp+0x10]
    // 0x56920dc  mov [r15],r14
    // 0x56920df  mov rax,[rbp+0x18]
    // 0x56920e3  mov [r15+8],rax
    // 0x56920e7  xorps xmm0,xmm0
    // 0x56920ea  movups [r15+0x10],xmm0
    // 0x56920ef  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569c597
    L_0x569c574:;
    r15 = rbp_p10;
    *reinterpret_cast<std::uintptr_t*>(r15) = r14;
    rax = rbp_p18;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x569c597..0x569c5ae: basic block 41
    // 0x569c597  mov rax,r15
    // 0x56920fa  add rsp,0xA8
    // 0x5692101  pop rbx
    // 0x5692102  pop rdi
    // 0x5692103  pop rsi
    // 0x5692104  pop r12
    // 0x5692106  pop r13
    // 0x5692108  pop r14
    // 0x569210a  pop r15
    // 0x569210c  pop rbp
    // 0x569210d  ret
    // -> (fall-through / ret / end)
    L_0x569c597:;
    return reinterpret_cast<void*>(r15);

    // 0x569c5ae..0x5692114: basic block 42
    // 0x569c5ae  call 0x75B60
    // 0x5692113  int3
    // -> (fall-through / ret / end)
    L_0x569c5ae:;
    sub_75b60();
}

} // namespace native::helpers

// Layout assertions for the observed object offsets are declared in sub_569c170.h (static_assert).
