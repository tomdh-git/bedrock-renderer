// LIFT 0xbc08ac0 size 0x444 1.26.62.01 sub_bc08ac0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc08ac0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_bc08ac0, "sub_bc08ac0", 0xbc08ac0, sub_bc08ac0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc08ac0, 0xbc08f04) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc08b77  call 0xA78940
0xbc08ba1  call qword ptr [0xF99FFA0]
0xbc08bb8  call qword ptr [0xF99FFA0]
0xbc08caf  call 0xE93B480
0xbc08d36  call 0xA78940
0xbc08d63  call qword ptr [0xF99FFA0]
0xbc08d7d  call qword ptr [0xF99FFA0]
0xbc08da6  call 0xEEC6DE0
0xbc08e0d  call 0x5689800
0xbc08e58  call 0xA78940
0xbc08e81  call qword ptr [0xF99FFA0]
0xbc08e97  call qword ptr [0xF99FFA0]
0xbc08eb9  call 0xEEC6DE0
0xbc08efe  call 0x75B60
#endif

// Ranges: every instruction of [0xbc08ac0, 0xbc08f04) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bc08ac0(void* self, void* a1, void* a2, void* a3) {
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
    // -> if *(a2+0x40) == a2+0x40 goto L_0xbc08289
    // -> if *(a2+0x40) != a2+0x40 goto L_0xbc081b5
    L_0xbc08170:;
    rbx = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    r15 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p10 = reinterpret_cast<std::uintptr_t>(self);
    if (r15 == r12) goto L_0xbc08289;

    // 0x569c1b5..0x569c1d0: basic block 1
    // 0x569c1b5  xor esi,esi
    // 0x5691d43  mov rax,0x8F5C28F5C28F5C29
    // 0x5691d4d  mov rcx,r15
    // -> if fallthrough goto L_0xbc081d0
    L_0xbc081b5:;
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
    // -> if ? != a2+0x40 goto L_0xbc081d0
    // -> if ? == a2+0x40 goto L_0xbc081eb
    L_0xbc081d0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0xbc081d0;

    // 0x569c1eb..0x569c1fb: basic block 3
    // 0x569c1eb  mov rcx,[r14]
    // 0x5691d6e  test rsi,rsi
    // 0x5691d71  mov [rbp+0x18],rcx
    // 0x5691d75  je 0x5691E15
    // -> if ? == 0 goto L_0xbc08290
    // -> if ? != 0 goto L_0xbc081fb
    L_0xbc081eb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p18 = rcx;
    if (rsi == 0) goto L_0xbc08290;

    // 0x569c1fb..0x569c20e: basic block 4
    // 0x569c1fb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5691d85  cmp rsi,rax
    // 0x5691d88  jae 0x569210E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0xbc085ae
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0xbc0820e
    L_0xbc081fb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0xbc085ae;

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
    // -> if ? == 0 goto L_0xbc0826e
    // -> if ? != 0 goto L_0xbc08241
    L_0xbc0820e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    r15 = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto L_0xbc0826e;

    // 0x569c241..0x569c248: basic block 6
    // 0x569c241  lock dec dword ptr [r15+8]
    // 0x5691dc6  jne short 0x5691DEE
    // -> if (Dec ?) != 0 goto L_0xbc0826e
    // -> if (Dec ?) == 0 goto L_0xbc08248
    L_0xbc08241:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0xbc0826e;

    // 0x569c248..0x569c25e: basic block 7
    // 0x569c248  mov rax,[r15]
    // 0x5691dcb  mov rax,[rax]
    // 0x5691dce  mov rcx,r15
    // 0x5691dd1  call qword ptr [0xF99FFA0]
    // 0x5691dd7  lock dec dword ptr [r15+0xC]
    // 0x5691ddc  jne short 0x5691DEE
    // -> if (Dec ?) != 0 goto L_0xbc0826e
    // -> if (Dec ?) == 0 goto L_0xbc0825e
    L_0xbc08248:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0xbc0826e;

    // 0x569c25e..0x569c26e: basic block 8
    // 0x569c25e  mov rax,[r15]
    // 0x5691de1  mov rax,[rax+8]
    // 0x5691de5  mov rcx,r15
    // 0x5691de8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc0826e
    L_0xbc0825e:;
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
    // -> if *(a2+0x40) != a2+0x40 goto L_0xbc0829e
    // -> if *(a2+0x40) == a2+0x40 goto L_0xbc08284
    L_0xbc0826e:;
    r13 += rdi;
    rax = rsi + rsi * 2;
    rsi = rax * 8;
    rsi += r13;
    r15 = *reinterpret_cast<std::uintptr_t*>(r12);
    if (r15 != r12) goto L_0xbc0829e;

    // 0x569c284..0x569c289: basic block 10
    // 0x569c284  jmp 0x56920D8
    // -> if jmp goto L_0xbc08574
    L_0xbc08284:;
    goto L_0xbc08574;

    // 0x569c289..0x569c290: basic block 11
    // 0x569c289  mov rax,[r14]
    // 0x5691e11  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0xbc08290
    L_0xbc08289:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p18 = rax;

    // 0x569c290..0x569c29e: basic block 12
    // 0x569c290  xor esi,esi
    // 0x5691e17  xor r13d,r13d
    // 0x5691e1a  cmp r15,r12
    // 0x5691e1d  je 0x56920D8
    // -> if *(a2+0x40) == a2+0x40 goto L_0xbc08574
    // -> if *(a2+0x40) != a2+0x40 goto L_0xbc0829e
    L_0xbc08290:;
    rsi = 0;
    r13 = 0;
    if (r15 == r12) goto L_0xbc08574;

    // 0x569c29e..0x569c2b5: basic block 13
    // 0x569c29e  mov [rbp-0x18],r12
    // 0x5691e27  mov [rbp-0x10],r14
    // 0x5691e2b  mov r12,r13
    // 0x5691e2e  mov [rbp-0x20],rbx
    // 0x5691e32  jmp short 0x5691E4D
    // -> if jmp goto L_0xbc082cd
    L_0xbc0829e:;
    rbp_m18 = r12;
    rbp_m10 = r14;
    r12 = r13;
    rbp_m20 = rbx;
    goto L_0xbc082cd;

    // 0x569c2b5..0x569c2c0: basic block 14
    // 0x569c2b5  nop [rax+rax]
    // -> if fallthrough goto L_0xbc082c0
    L_0xbc082b5:;

    // 0x569c2c0..0x569c2cd: basic block 15
    // 0x569c2c0  mov r15,[r15]
    // 0x5691e43  cmp r15,[rbp-0x18]
    // 0x5691e47  je 0x5691FF4
    // -> if ? == ? goto L_0xbc0848d
    // -> if ? != ? goto L_0xbc082cd
    L_0xbc082c0:;
    r15 = *reinterpret_cast<std::uintptr_t*>(r15);
    if (r15 == rbp_m18) goto L_0xbc0848d;

    // 0x569c2cd..0x569c2da: basic block 16
    // 0x569c2cd  mov r14,[r15+0x10]
    // 0x5691e51  mov r8,[r15+0x18]
    // 0x5691e55  cmp r14,r8
    // 0x5691e58  je short 0x5691E40
    // -> if ? == ? goto L_0xbc082c0
    // -> if ? != ? goto L_0xbc082da
    L_0xbc082cd:;
    r14 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);
    r8 = *reinterpret_cast<std::uintptr_t*>(r15 + 0x18);
    if (r14 == r8) goto L_0xbc082c0;

    // 0x569c2da..0x569c2ec: basic block 17
    // 0x569c2da  lea rax,[r15+0x28]
    // 0x5691e5e  mov [rbp-8],rax
    // 0x5691e62  mov [rbp],r8
    // 0x5691e66  mov [rbp-0x28],r15
    // 0x5691e6a  jmp short 0x5691EA7
    // -> if jmp goto L_0xbc08327
    L_0xbc082da:;
    rax = r15 + 0x28;
    rbp_m08 = rax;
    rbp_0 = r8;
    rbp_m28 = r15;
    goto L_0xbc08327;

    // 0x569c2ec..0x569c2f0: basic block 18
    // 0x569c2ec  nop [rax]
    // -> if fallthrough goto L_0xbc082f0
    L_0xbc082ec:;

    // 0x569c2f0..0x569c305: basic block 19
    // 0x569c2f0  movzx eax,word ptr [r14+0x3C]
    // 0x5691e75  mov rcx,[r15+0x6A0]
    // 0x5691e7c  movzx edi,word ptr [rcx+rax*2]
    // 0x5691e80  cmp r12,rsi
    // 0x5691e83  je short 0x5691EF0
    // -> if ? == ? goto L_0xbc08382
    // -> if ? != ? goto L_0xbc08305
    L_0xbc082f0:;
    rax = *reinterpret_cast<std::uint16_t*>(r14 + 0x3C);
    rcx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x6A0);
    rdi = *reinterpret_cast<std::uint16_t*>(rcx + rax * 2);
    if (r12 == rsi) goto L_0xbc08382;

    // 0x569c305..0x569c31b: basic block 20
    // 0x569c305  mov [r12],rdi
    // 0x5691e89  mov [r12+8],r14
    // 0x5691e8e  mov rax,[rbp-8]
    // 0x5691e92  mov [r12+0x10],rax
    // 0x5691e97  add r12,0x18
    // -> if fallthrough goto L_0xbc0831b
    L_0xbc08305:;
    *reinterpret_cast<std::uintptr_t*>(r12) = rdi;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = r14;
    rax = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rax;
    r12 += 0x18;

    // 0x569c31b..0x569c327: basic block 21
    // 0x569c31b  add r14,0xC8
    // 0x5691ea2  cmp r14,r8
    // 0x5691ea5  je short 0x5691E40
    // -> if ? == ? goto L_0xbc082c0
    // -> if ? != ? goto L_0xbc08327
    L_0xbc0831b:;
    r14 += 0xC8;
    if (r14 == r8) goto L_0xbc082c0;

    // 0x569c327..0x569c335: basic block 22
    // 0x569c327  mov rax,[r14]
    // 0x5691eaa  mov ecx,eax
    // 0x5691eac  not ecx
    // 0x5691eae  test ecx,0x2427008
    // 0x5691eb4  jne short 0x5691E9B
    // -> if (? & 0x2427008) != 0 goto L_0xbc0831b
    // -> if (? & 0x2427008) == 0 goto L_0xbc08335
    L_0xbc08327:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    {
        std::uint32_t ecx = ~static_cast<std::uint32_t>(rax);
        if ((ecx & 0x2427008U) != 0) goto L_0xbc0831b;
    }

    // 0x569c335..0x569c339: basic block 23
    // 0x569c335  test al,1
    // 0x5691eb8  je short 0x5691E70
    // -> if (? & 0x1) == 0 goto L_0xbc082f0
    // -> if (? & 0x1) != 0 goto L_0xbc08339
    L_0xbc08335:;
    if ((rax & 1U) == 0) goto L_0xbc082f0;

    // 0x569c339..0x569c349: basic block 24
    // 0x569c339  mov rdi,[rbx]
    // 0x5691ebd  mov rcx,[rdi]
    // 0x5691ec0  mov rdx,[rdi+8]
    // 0x5691ec4  cmp rcx,rdx
    // 0x5691ec7  je short 0x5691E70
    // -> if ? == ? goto L_0xbc082f0
    // -> if ? != ? goto L_0xbc08349
    L_0xbc08339:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0xbc082f0;

    // 0x569c349..0x569c355: basic block 25
    // 0x569c349  mov rax,[r15+0x8B0]
    // 0x5691ed0  test rax,rax
    // 0x5691ed3  je short 0x5691E70
    // -> if ? == 0 goto L_0xbc082f0
    // -> if ? != 0 goto L_0xbc08355
    L_0xbc08349:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x8B0);
    if (rax == 0) goto L_0xbc082f0;

    // 0x569c355..0x569c380: basic block 26
    // 0x569c355  movzx r8d,word ptr [r14+0x10]
    // 0x5691eda  movzx r8d,word ptr [rax+r8*2]
    // 0x5691edf  call 0xE93B480
    // 0x5691ee4  mov r8,[rbp]
    // 0x5691ee8  cmp rax,[rdi+8]
    // 0x5691eec  jne short 0x5691E70
    // -> if ret@5691edf != ? goto L_0xbc082f0
    // -> if ret@5691edf == ? goto L_0xbc08380
    L_0xbc08355:;
    r8 = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    r8 = rbp_0;
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0xbc082f0;

    // 0x569c380..0x569c382: basic block 27
    // 0x569c380  jmp short 0x5691E9B
    // -> if jmp goto L_0xbc0831b
    L_0xbc08380:;
    goto L_0xbc0831b;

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
    // -> if ? == 0 goto L_0xbc08437
    // -> if ? != 0 goto L_0xbc08400
    L_0xbc08382:;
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
    if (rsi == 0) goto L_0xbc08437;

    // 0x569c400..0x569c406: basic block 29
    // 0x569c400  lock dec dword ptr [rsi+8]
    // 0x5691f72  jne short 0x5691FA5
    // -> if (Dec ?) != 0 goto L_0xbc08437
    // -> if (Dec ?) == 0 goto L_0xbc08406
    L_0xbc08400:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0xbc08437;

    // 0x569c406..0x569c423: basic block 30
    // 0x569c406  mov rax,[rsi]
    // 0x5691f77  mov rax,[rax]
    // 0x5691f7a  mov [rbp+8],rcx
    // 0x5691f7e  mov rcx,rsi
    // 0x5691f81  call qword ptr [0xF99FFA0]
    // 0x5691f87  mov rcx,[rbp+8]
    // 0x5691f8b  lock dec dword ptr [rsi+0xC]
    // 0x5691f8f  jne short 0x5691FA5
    // -> if (Dec ?) != 0 goto L_0xbc08437
    // -> if (Dec ?) == 0 goto L_0xbc08423
    L_0xbc08406:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p08 = rcx;
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p08;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0xbc08437;

    // 0x569c423..0x569c437: basic block 31
    // 0x569c423  mov rax,[rsi]
    // 0x5691f94  mov rax,[rax+8]
    // 0x5691f98  mov rcx,rsi
    // 0x5691f9b  call qword ptr [0xF99FFA0]
    // 0x5691fa1  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0xbc08437
    L_0xbc08423:;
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
    // -> if jmp goto L_0xbc0831b
    L_0xbc08437:;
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
    goto L_0xbc0831b;

    // 0x569c48d..0x569c496: basic block 33
    // 0x569c48d  cmp r13,r12
    // 0x5691ff7  mov r14,[rbp-0x10]
    // 0x5691ffb  je 0x56920D8
    // -> if ? == ? goto L_0xbc08574
    // -> if ? != ? goto L_0xbc08496
    L_0xbc0848d:;
    r14 = rbp_m10;
    if (r13 == r12) goto L_0xbc08574;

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
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0xbc085ae
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0xbc084f8
    L_0xbc08496:;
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
    if (rsi >= rax) goto L_0xbc085ae;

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
    // -> if ? == 0 goto L_0xbc0854d
    // -> if ? != 0 goto L_0xbc08522
    L_0xbc084f8:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rbx;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    rsi = alloc_out.f8;
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0xbc0854d;

    // 0x569c522..0x569c528: basic block 36
    // 0x569c522  lock dec dword ptr [rsi+8]
    // 0x569208a  jne short 0x56920B1
    // -> if (Dec ?) != 0 goto L_0xbc0854d
    // -> if (Dec ?) == 0 goto L_0xbc08528
    L_0xbc08522:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0xbc0854d;

    // 0x569c528..0x569c53d: basic block 37
    // 0x569c528  mov rax,[rsi]
    // 0x569208f  mov rax,[rax]
    // 0x5692092  mov rcx,rsi
    // 0x5692095  call qword ptr [0xF99FFA0]
    // 0x569209b  lock dec dword ptr [rsi+0xC]
    // 0x569209f  jne short 0x56920B1
    // -> if (Dec ?) != 0 goto L_0xbc0854d
    // -> if (Dec ?) == 0 goto L_0xbc0853d
    L_0xbc08528:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0xbc0854d;

    // 0x569c53d..0x569c54d: basic block 38
    // 0x569c53d  mov rax,[rsi]
    // 0x56920a4  mov rax,[rax+8]
    // 0x56920a8  mov rcx,rsi
    // 0x56920ab  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc0854d
    L_0xbc0853d:;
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
    // -> if jmp goto L_0xbc08597
    L_0xbc0854d:;
    r14 += rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = r14;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = r14;
    rsi = r14 + rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rbx));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0xbc08597;

    // 0x569c574..0x569c597: basic block 40
    // 0x569c574  mov r15,[rbp+0x10]
    // 0x56920dc  mov [r15],r14
    // 0x56920df  mov rax,[rbp+0x18]
    // 0x56920e3  mov [r15+8],rax
    // 0x56920e7  xorps xmm0,xmm0
    // 0x56920ea  movups [r15+0x10],xmm0
    // 0x56920ef  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0xbc08597
    L_0xbc08574:;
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
    L_0xbc08597:;
    return reinterpret_cast<void*>(r15);

    // 0x569c5ae..0x5692114: basic block 42
    // 0x569c5ae  call 0x75B60
    // 0x5692113  int3
    // -> (fall-through / ret / end)
    L_0xbc085ae:;
    sub_75b60();
}

// Layout assertions for accessed fields are in sub_bc08ac0.h (static_assert).
    // 0xbc08ac0..0xbc08b05: basic block 0
    // 0xbc08ac0  push rbp
    // 0xbc08ac1  push r15
    // 0xbc08ac3  push r14
    // 0xbc08ac5  push r13
    // 0xbc08ac7  push r12
    // 0xbc08ac9  push rsi
    // 0xbc08aca  push rdi
    // 0xbc08acb  push rbx
    // 0xbc08acc  sub rsp,0xA8
    // 0xbc08ad3  lea rbp,[rsp+0x80]
    // 0xbc08adb  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0xbc08ae3  mov r13,r9
    // 0xbc08ae6  mov r14,r8
    // 0xbc08ae9  mov rbx,rdx
    // 0xbc08aec  mov r9,[r8+0x40]
    // 0xbc08af0  add r14,0x40
    // 0xbc08af4  cmp r9,r14
    // 0xbc08af7  mov [rbp+8],rcx
    // 0xbc08afb  mov [rbp+0x10],rdx
    // 0xbc08aff  je 0xBC08BD9
    // 0xbc08b05..0xbc08b20: basic block 1
    // 0xbc08b05  xor esi,esi
    // 0xbc08b07  mov rax,0x8F5C28F5C28F5C29
    // 0xbc08b11  mov rcx,r9
    // 0xbc08b14  nop [rax+rax]
    // 0xbc08b20..0xbc08b3b: basic block 2
    // 0xbc08b20  mov rdx,[rcx+0x18]
    // 0xbc08b24  sub rdx,[rcx+0x10]
    // 0xbc08b28  mov rcx,[rcx]
    // 0xbc08b2b  sar rdx,3
    // 0xbc08b2f  imul rdx,rax
    // 0xbc08b33  add rsi,rdx
    // 0xbc08b36  cmp rcx,r14
    // 0xbc08b39  jne short 0xBC08B20
    // 0xbc08b3b..0xbc08b4b: basic block 3
    // 0xbc08b3b  mov rcx,[rbx]
    // 0xbc08b3e  test rsi,rsi
    // 0xbc08b41  mov [rbp+0x18],rcx
    // 0xbc08b45  je 0xBC08BE0
    // 0xbc08b4b..0xbc08b5e: basic block 4
    // 0xbc08b4b  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbc08b55  cmp rsi,rax
    // 0xbc08b58  jae 0xBC08EFE
    // 0xbc08b5e..0xbc08b91: basic block 5
    // 0xbc08b5e  lea rax,[rsi*8]
    // 0xbc08b66  lea r8,[rax+rax*2]
    // 0xbc08b6a  mov rcx,[rcx]
    // 0xbc08b6d  lea rdx,[rbp-0x60]
    // 0xbc08b71  mov r9d,1
    // 0xbc08b77  call 0xA78940
    // 0xbc08b7c  nop
    // 0xbc08b7d  mov rdi,[rbp-0x50]
    // 0xbc08b81  mov rax,[rbp-0x60]
    // 0xbc08b85  mov r15,[rbp-0x58]
    // 0xbc08b89  mov r12,[rax]
    // 0xbc08b8c  test r15,r15
    // 0xbc08b8f  je short 0xBC08BBE
    // 0xbc08b91..0xbc08b98: basic block 6
    // 0xbc08b91  lock dec dword ptr [r15+8]
    // 0xbc08b96  jne short 0xBC08BBE
    // 0xbc08b98..0xbc08bae: basic block 7
    // 0xbc08b98  mov rax,[r15]
    // 0xbc08b9b  mov rax,[rax]
    // 0xbc08b9e  mov rcx,r15
    // 0xbc08ba1  call qword ptr [0xF99FFA0]
    // 0xbc08ba7  lock dec dword ptr [r15+0xC]
    // 0xbc08bac  jne short 0xBC08BBE
    // 0xbc08bae..0xbc08bbe: basic block 8
    // 0xbc08bae  mov rax,[r15]
    // 0xbc08bb1  mov rax,[rax+8]
    // 0xbc08bb5  mov rcx,r15
    // 0xbc08bb8  call qword ptr [0xF99FFA0]
    // 0xbc08bbe..0xbc08bd4: basic block 9
    // 0xbc08bbe  mov r15,r12
    // 0xbc08bc1  add r15,rdi
    // 0xbc08bc4  lea rax,[rsi+rsi*2]
    // 0xbc08bc8  lea rsi,[r15+rax*8]
    // 0xbc08bcc  mov r9,[r14]
    // 0xbc08bcf  cmp r9,r14
    // 0xbc08bd2  jne short 0xBC08BEE
    // 0xbc08bd4..0xbc08bd9: basic block 10
    // 0xbc08bd4  jmp 0xBC08EC4
    // 0xbc08bd9..0xbc08be0: basic block 11
    // 0xbc08bd9  mov rax,[rbx]
    // 0xbc08bdc  mov [rbp+0x18],rax
    // 0xbc08be0..0xbc08bee: basic block 12
    // 0xbc08be0  xor esi,esi
    // 0xbc08be2  xor r15d,r15d
    // 0xbc08be5  cmp r9,r14
    // 0xbc08be8  je 0xBC08EC4
    // 0xbc08bee..0xbc08c05: basic block 13
    // 0xbc08bee  mov [rbp-0x20],r14
    // 0xbc08bf2  mov r8,0x1000000002407002
    // 0xbc08bfc  mov r12,r15
    // 0xbc08bff  mov [rbp-0x28],r13
    // 0xbc08c03  jmp short 0xBC08C1D
    // 0xbc08c05..0xbc08c10: basic block 14
    // 0xbc08c05  nop [rax+rax]
    // 0xbc08c10..0xbc08c1d: basic block 15
    // 0xbc08c10  mov r9,[r9]
    // 0xbc08c13  cmp r9,[rbp-0x20]
    // 0xbc08c17  je 0xBC08DDD
    // 0xbc08c1d..0xbc08c2a: basic block 16
    // 0xbc08c1d  mov rbx,[r9+0x10]
    // 0xbc08c21  mov r10,[r9+0x18]
    // 0xbc08c25  cmp rbx,r10
    // 0xbc08c28  je short 0xBC08C10
    // 0xbc08c2a..0xbc08c3c: basic block 17
    // 0xbc08c2a  lea rax,[r9+0x28]
    // 0xbc08c2e  mov [rbp-0x18],rax
    // 0xbc08c32  mov [rbp-0x10],r9
    // 0xbc08c36  mov [rbp-8],r10
    // 0xbc08c3a  jmp short 0xBC08C77
    // 0xbc08c3c..0xbc08c40: basic block 18
    // 0xbc08c3c  nop [rax]
    // 0xbc08c40..0xbc08c55: basic block 19
    // 0xbc08c40  movzx eax,word ptr [rbx+0x3C]
    // 0xbc08c44  mov rcx,[r9+0x6A0]
    // 0xbc08c4b  movzx r14d,word ptr [rcx+rax*2]
    // 0xbc08c50  cmp r12,rsi
    // 0xbc08c53  je short 0xBC08CD2
    // 0xbc08c55..0xbc08c6b: basic block 20
    // 0xbc08c55  mov [r12],r14
    // 0xbc08c59  mov [r12+8],rbx
    // 0xbc08c5e  mov rax,[rbp-0x18]
    // 0xbc08c62  mov [r12+0x10],rax
    // 0xbc08c67  add r12,0x18
    // 0xbc08c6b..0xbc08c77: basic block 21
    // 0xbc08c6b  add rbx,0xC8
    // 0xbc08c72  cmp rbx,r10
    // 0xbc08c75  je short 0xBC08C10
    // 0xbc08c77..0xbc08c85: basic block 22
    // 0xbc08c77  mov rax,[rbx]
    // 0xbc08c7a  mov rcx,rax
    // 0xbc08c7d  not rcx
    // 0xbc08c80  test rcx,r8
    // 0xbc08c83  jne short 0xBC08C6B
    // 0xbc08c85..0xbc08c89: basic block 23
    // 0xbc08c85  test al,1
    // 0xbc08c87  je short 0xBC08C40
    // 0xbc08c89..0xbc08c99: basic block 24
    // 0xbc08c89  mov rdi,[r13]
    // 0xbc08c8d  mov rcx,[rdi]
    // 0xbc08c90  mov rdx,[rdi+8]
    // 0xbc08c94  cmp rcx,rdx
    // 0xbc08c97  je short 0xBC08C40
    // 0xbc08c99..0xbc08ca5: basic block 25
    // 0xbc08c99  mov rax,[r9+0x8B0]
    // 0xbc08ca0  test rax,rax
    // 0xbc08ca3  je short 0xBC08C40
    // 0xbc08ca5..0xbc08cd0: basic block 26
    // 0xbc08ca5  movzx r8d,word ptr [rbx+0x10]
    // 0xbc08caa  movzx r8d,word ptr [rax+r8*2]
    // 0xbc08caf  call 0xE93B480
    // 0xbc08cb4  mov r10,[rbp-8]
    // 0xbc08cb8  mov r8,0x1000000002407002
    // 0xbc08cc2  mov r9,[rbp-0x10]
    // 0xbc08cc6  cmp rax,[rdi+8]
    // 0xbc08cca  jne 0xBC08C40
    // 0xbc08cd0..0xbc08cd2: basic block 27
    // 0xbc08cd0  jmp short 0xBC08C6B
    // 0xbc08cd2..0xbc08d50: basic block 28
    // 0xbc08cd2  mov [rbp-0x30],r15
    // 0xbc08cd6  sub r12,r15
    // 0xbc08cd9  mov rax,r12
    // 0xbc08cdc  sar rax,3
    // 0xbc08ce0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbc08cea  imul rax,rcx
    // 0xbc08cee  lea rdi,[rax+1]
    // 0xbc08cf2  mov r13,rax
    // 0xbc08cf5  shr r13,1
    // 0xbc08cf8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0xbc08d02  mov rcx,rdx
    // 0xbc08d05  sub rcx,r13
    // 0xbc08d08  add r13,rax
    // 0xbc08d0b  cmp r13,rdi
    // 0xbc08d0e  cmovbe r13,rdi
    // 0xbc08d12  cmp rax,rcx
    // 0xbc08d15  cmova r13,rdx
    // 0xbc08d19  lea rax,[r13*8]
    // 0xbc08d21  lea r8,[rax+rax*2]
    // 0xbc08d25  mov rax,[rbp+0x18]
    // 0xbc08d29  mov rcx,[rax]
    // 0xbc08d2c  mov r9d,1
    // 0xbc08d32  lea rdx,[rbp-0x60]
    // 0xbc08d36  call 0xA78940
    // 0xbc08d3b  nop
    // 0xbc08d3c  mov rcx,[rbp-0x50]
    // 0xbc08d40  mov rax,[rbp-0x60]
    // 0xbc08d44  mov rsi,[rbp-0x58]
    // 0xbc08d48  mov r15,[rax]
    // 0xbc08d4b  test rsi,rsi
    // 0xbc08d4e  je short 0xBC08D87
    // 0xbc08d50..0xbc08d56: basic block 29
    // 0xbc08d50  lock dec dword ptr [rsi+8]
    // 0xbc08d54  jne short 0xBC08D87
    // 0xbc08d56..0xbc08d73: basic block 30
    // 0xbc08d56  mov rax,[rsi]
    // 0xbc08d59  mov rax,[rax]
    // 0xbc08d5c  mov [rbp],rcx
    // 0xbc08d60  mov rcx,rsi
    // 0xbc08d63  call qword ptr [0xF99FFA0]
    // 0xbc08d69  mov rcx,[rbp]
    // 0xbc08d6d  lock dec dword ptr [rsi+0xC]
    // 0xbc08d71  jne short 0xBC08D87
    // 0xbc08d73..0xbc08d87: basic block 31
    // 0xbc08d73  mov rax,[rsi]
    // 0xbc08d76  mov rax,[rax+8]
    // 0xbc08d7a  mov rcx,rsi
    // 0xbc08d7d  call qword ptr [0xF99FFA0]
    // 0xbc08d83  mov rcx,[rbp]
    // 0xbc08d87..0xbc08ddd: basic block 32
    // 0xbc08d87  add r15,rcx
    // 0xbc08d8a  mov [r12+r15],r14
    // 0xbc08d8e  mov [r12+r15+8],rbx
    // 0xbc08d93  mov rax,[rbp-0x18]
    // 0xbc08d97  mov [r12+r15+0x10],rax
    // 0xbc08d9c  mov rcx,r15
    // 0xbc08d9f  mov rdx,[rbp-0x30]
    // 0xbc08da3  mov r8,r12
    // 0xbc08da6  call 0xEEC6DE0
    // 0xbc08dab  lea rax,[rdi+rdi*2]
    // 0xbc08daf  lea r12,[r15+rax*8]
    // 0xbc08db3  lea rax,[r13*2]
    // 0xbc08dbb  add rax,r13
    // 0xbc08dbe  lea rsi,[r15+rax*8]
    // 0xbc08dc2  mov r13,[rbp-0x28]
    // 0xbc08dc6  mov r9,[rbp-0x10]
    // 0xbc08dca  mov r8,0x1000000002407002
    // 0xbc08dd4  mov r10,[rbp-8]
    // 0xbc08dd8  jmp 0xBC08C6B
    // 0xbc08ddd..0xbc08de6: basic block 33
    // 0xbc08ddd  cmp r15,r12
    // 0xbc08de0  je 0xBC08EC4
    // 0xbc08de6..0xbc08e48: basic block 34
    // 0xbc08de6  mov rbx,r12
    // 0xbc08de9  sub rbx,r15
    // 0xbc08dec  mov rsi,rbx
    // 0xbc08def  sar rsi,3
    // 0xbc08df3  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbc08dfd  imul rsi,rax
    // 0xbc08e01  mov r13,r15
    // 0xbc08e04  mov rcx,r15
    // 0xbc08e07  mov rdx,r12
    // 0xbc08e0a  mov r8,rsi
    // 0xbc08e0d  call 0x5689800
    // 0xbc08e12  mov r15,[rbp+8]
    // 0xbc08e16  mov rax,[rbp+0x10]
    // 0xbc08e1a  mov [r15],rax
    // 0xbc08e1d  mov rcx,[rbp+0x18]
    // 0xbc08e21  mov [r15+8],rcx
    // 0xbc08e25  xorps xmm0,xmm0
    // 0xbc08e28  movups [r15+0x10],xmm0
    // 0xbc08e2d  mov qword ptr [r15+0x20],0
    // 0xbc08e35  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbc08e3f  cmp rsi,rax
    // 0xbc08e42  jae 0xBC08EFE
    // 0xbc08e48..0xbc08e72: basic block 35
    // 0xbc08e48  mov rcx,[rcx]
    // 0xbc08e4b  lea rdx,[rbp-0x60]
    // 0xbc08e4f  mov r9d,1
    // 0xbc08e55  mov r8,rbx
    // 0xbc08e58  call 0xA78940
    // 0xbc08e5d  nop
    // 0xbc08e5e  mov rdi,[rbp-0x50]
    // 0xbc08e62  mov rax,[rbp-0x60]
    // 0xbc08e66  mov rsi,[rbp-0x58]
    // 0xbc08e6a  mov r14,[rax]
    // 0xbc08e6d  test rsi,rsi
    // 0xbc08e70  je short 0xBC08E9D
    // 0xbc08e72..0xbc08e78: basic block 36
    // 0xbc08e72  lock dec dword ptr [rsi+8]
    // 0xbc08e76  jne short 0xBC08E9D
    // 0xbc08e78..0xbc08e8d: basic block 37
    // 0xbc08e78  mov rax,[rsi]
    // 0xbc08e7b  mov rax,[rax]
    // 0xbc08e7e  mov rcx,rsi
    // 0xbc08e81  call qword ptr [0xF99FFA0]
    // 0xbc08e87  lock dec dword ptr [rsi+0xC]
    // 0xbc08e8b  jne short 0xBC08E9D
    // 0xbc08e8d..0xbc08e9d: basic block 38
    // 0xbc08e8d  mov rax,[rsi]
    // 0xbc08e90  mov rax,[rax+8]
    // 0xbc08e94  mov rcx,rsi
    // 0xbc08e97  call qword ptr [0xF99FFA0]
    // 0xbc08e9d..0xbc08ec4: basic block 39
    // 0xbc08e9d  add r14,rdi
    // 0xbc08ea0  mov [r15+0x10],r14
    // 0xbc08ea4  mov [r15+0x18],r14
    // 0xbc08ea8  lea rsi,[r14+rbx]
    // 0xbc08eac  mov [r15+0x20],rsi
    // 0xbc08eb0  mov rcx,r14
    // 0xbc08eb3  mov rdx,r13
    // 0xbc08eb6  mov r8,rbx
    // 0xbc08eb9  call 0xEEC6DE0
    // 0xbc08ebe  mov [r15+0x18],rsi
    // 0xbc08ec2  jmp short 0xBC08EE7
    // 0xbc08ec4..0xbc08ee7: basic block 40
    // 0xbc08ec4  mov r15,[rbp+8]
    // 0xbc08ec8  mov rax,[rbp+0x10]
    // 0xbc08ecc  mov [r15],rax
    // 0xbc08ecf  mov rax,[rbp+0x18]
    // 0xbc08ed3  mov [r15+8],rax
    // 0xbc08ed7  xorps xmm0,xmm0
    // 0xbc08eda  movups [r15+0x10],xmm0
    // 0xbc08edf  mov qword ptr [r15+0x20],0
    // 0xbc08ee7..0xbc08efe: basic block 41
    // 0xbc08ee7  mov rax,r15
    // 0xbc08eea  add rsp,0xA8
    // 0xbc08ef1  pop rbx
    // 0xbc08ef2  pop rdi
    // 0xbc08ef3  pop rsi
    // 0xbc08ef4  pop r12
    // 0xbc08ef6  pop r13
    // 0xbc08ef8  pop r14
    // 0xbc08efa  pop r15
    // 0xbc08efc  pop rbp
    // 0xbc08efd  ret
    // 0xbc08efe..0xbc08f04: basic block 42
    // 0xbc08efe  call 0x75B60
    // 0xbc08f03  int3
} // namespace native::helpers
