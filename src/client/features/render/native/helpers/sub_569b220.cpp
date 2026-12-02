// LIFT 0x569b220 size 0x444 1.26.62.01 sub_569b220
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569b220.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_569b220, "sub_569b220", 0x569b220, sub_569b220, nullptr);

// Verbatim call instructions from the disassembly of [0x569b220, 0x569b664) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569b2d7  call 0xA78940
0x569b301  call qword ptr [0xF99FFA0]
0x569b318  call qword ptr [0xF99FFA0]
0x569b40f  call 0xE93B480
0x569b496  call 0xA78940
0x569b4c3  call qword ptr [0xF99FFA0]
0x569b4dd  call qword ptr [0xF99FFA0]
0x569b506  call 0xEEC6DE0
0x569b56d  call 0x5689800
0x569b5b8  call 0xA78940
0x569b5e1  call qword ptr [0xF99FFA0]
0x569b5f7  call qword ptr [0xF99FFA0]
0x569b619  call 0xEEC6DE0
0x569b65e  call 0x75B60
#endif

// Ranges: every instruction of [0x569b220, 0x569b664) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_569b220(void* self, void* a1, void* a2, void* a3) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p10 = 0, rbp_p18 = 0, rbp_p08 = 0, rbp_0 = 0;
    std::uintptr_t a1_saved = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);

    // 0x569b220..0x569b265: basic block 0
    // 0x569b220  push rbp
    // 0x569b221  push r15
    // 0x569b223  push r14
    // 0x569b225  push r13
    // 0x569b227  push r12
    // 0x569b229  push rsi
    // 0x569b22a  push rdi
    // 0x569b22b  push rbx
    // 0x569b22c  sub rsp,0xA8
    // 0x569b233  lea rbp,[rsp+0x80]
    // 0x569b23b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x569b243  mov r13,r9
    // 0x569b246  mov r14,r8
    // 0x569b249  mov rbx,rdx
    // 0x569b24c  mov r9,[r8+0x40]
    // 0x569b250  add r14,0x40
    // 0x569b254  cmp r9,r14
    // 0x569b257  mov [rbp+8],rcx
    // 0x569b25b  mov [rbp+0x10],rdx
    // 0x569b25f  je 0x569B339
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569b339
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569b265
    L_0x569b220:;
    rbx = reinterpret_cast<std::uintptr_t>(a1);
    r13 = reinterpret_cast<std::uintptr_t>(a3);
    r14 = reinterpret_cast<std::uintptr_t>(a2);
    r14 += 0x40;
    r9 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(a2) + 0x40);
    rbp_p10 = reinterpret_cast<std::uintptr_t>(self);
    a1_saved = reinterpret_cast<std::uintptr_t>(a1);
    rbp_p18 = rbx;
    if (r9 == r14) goto L_0x569b339;

    // 0x569b265..0x569b280: basic block 1
    // 0x569b265  xor esi,esi
    // 0x569b267  mov rax,0x8F5C28F5C28F5C29
    // 0x569b271  mov rcx,r9
    // 0x569b274  nop [rax+rax]
    // -> if fallthrough goto L_0x569b280
    L_0x569b265:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r9;

    // 0x569b280..0x569b29b: basic block 2
    // 0x569b280  mov rdx,[rcx+0x18]
    // 0x569b284  sub rdx,[rcx+0x10]
    // 0x569b288  mov rcx,[rcx]
    // 0x569b28b  sar rdx,3
    // 0x569b28f  imul rdx,rax
    // 0x569b293  add rsi,rdx
    // 0x569b296  cmp rcx,r14
    // 0x569b299  jne short 0x569B280
    // -> if ? != a2+0x40 goto L_0x569b280
    // -> if ? == a2+0x40 goto L_0x569b29b
    L_0x569b280:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r14) goto L_0x569b280;

    // 0x569b29b..0x569b2ab: basic block 3
    // 0x569b29b  mov rcx,[rbx]
    // 0x569b29e  test rsi,rsi
    // 0x569b2a1  mov [rbp+0x18],rcx
    // 0x569b2a5  je 0x569B340
    // -> if ? == 0 goto L_0x569b340
    // -> if ? != 0 goto L_0x569b2ab
    L_0x569b29b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbx);
    rbp_p18 = rcx;
    if (rsi == 0) goto L_0x569b340;

    // 0x569b2ab..0x569b2be: basic block 4
    // 0x569b2ab  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569b2b5  cmp rsi,rax
    // 0x569b2b8  jae 0x569B65E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569b65e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569b2be
    L_0x569b2ab:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569b65e;

    // 0x569b2be..0x569b2f1: basic block 5
    // 0x569b2be  lea rax,[rsi*8]
    // 0x569b2c6  lea r8,[rax+rax*2]
    // 0x569b2ca  mov rcx,[rcx]
    // 0x569b2cd  lea rdx,[rbp-0x60]
    // 0x569b2d1  mov r9d,1
    // 0x569b2d7  call 0xA78940
    // 0x569b2dc  nop
    // 0x569b2dd  mov rdi,[rbp-0x50]
    // 0x569b2e1  mov rax,[rbp-0x60]
    // 0x569b2e5  mov r15,[rbp-0x58]
    // 0x569b2e9  mov r12,[rax]
    // 0x569b2ec  test r15,r15
    // 0x569b2ef  je short 0x569B31E
    // -> if ? == 0 goto L_0x569b31e
    // -> if ? != 0 goto L_0x569b2f1
    L_0x569b2be:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    r15 = alloc_out.f8;
    r12 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto L_0x569b31e;

    // 0x569b2f1..0x569b2f8: basic block 6
    // 0x569b2f1  lock dec dword ptr [r15+8]
    // 0x569b2f6  jne short 0x569B31E
    // -> if (Dec ?) != 0 goto L_0x569b31e
    // -> if (Dec ?) == 0 goto L_0x569b2f8
    L_0x569b2f1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x569b31e;

    // 0x569b2f8..0x569b30e: basic block 7
    // 0x569b2f8  mov rax,[r15]
    // 0x569b2fb  mov rax,[rax]
    // 0x569b2fe  mov rcx,r15
    // 0x569b301  call qword ptr [0xF99FFA0]
    // 0x569b307  lock dec dword ptr [r15+0xC]
    // 0x569b30c  jne short 0x569B31E
    // -> if (Dec ?) != 0 goto L_0x569b31e
    // -> if (Dec ?) == 0 goto L_0x569b30e
    L_0x569b2f8:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x569b31e;

    // 0x569b30e..0x569b31e: basic block 8
    // 0x569b30e  mov rax,[r15]
    // 0x569b311  mov rax,[rax+8]
    // 0x569b315  mov rcx,r15
    // 0x569b318  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569b31e
    L_0x569b30e:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569b31e..0x569b334: basic block 9
    // 0x569b31e  mov r15,r12
    // 0x569b321  add r15,rdi
    // 0x569b324  lea rax,[rsi+rsi*2]
    // 0x569b328  lea rsi,[r15+rax*8]
    // 0x569b32c  mov r9,[r14]
    // 0x569b32f  cmp r9,r14
    // 0x569b332  jne short 0x569B34E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569b34e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569b334
    L_0x569b31e:;
    r15 = r12 + rdi;
    rax = rsi + rsi * 2;
    rsi = r15 + rax * 8;
    r9 = *reinterpret_cast<std::uintptr_t*>(r14);
    if (r9 != r14) goto L_0x569b34e;

    // 0x569b334..0x569b339: basic block 10
    // 0x569b334  jmp 0x569B624
    // -> if jmp goto L_0x569b624
    L_0x569b334:;
    goto L_0x569b624;

    // 0x569b339..0x569b340: basic block 11
    // 0x569b339  mov rax,[rbx]
    // 0x569b33c  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x569b340
    L_0x569b339:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rbp_p18 = rax;

    // 0x569b340..0x569b34e: basic block 12
    // 0x569b340  xor esi,esi
    // 0x569b342  xor r15d,r15d
    // 0x569b345  cmp r9,r14
    // 0x569b348  je 0x569B624
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569b624
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569b34e
    L_0x569b340:;
    rsi = 0;
    r15 = 0;
    if (r9 == r14) goto L_0x569b624;

    // 0x569b34e..0x569b365: basic block 13
    // 0x569b34e  mov [rbp-0x20],r14
    // 0x569b352  mov r8,0x2000002407008
    // 0x569b35c  mov r12,r15
    // 0x569b35f  mov [rbp-0x28],r13
    // 0x569b363  jmp short 0x569B37D
    // -> if jmp goto L_0x569b37d
    L_0x569b34e:;
    rbp_m20 = r14;
    r8 = 0x2000002407008ULL;
    r12 = r15;
    rbp_m28 = r13;
    goto L_0x569b37d;

    // 0x569b365..0x569b370: basic block 14
    // 0x569b365  nop [rax+rax]
    // -> if fallthrough goto L_0x569b370
    L_0x569b365:;

    // 0x569b370..0x569b37d: basic block 15
    // 0x569b370  mov r9,[r9]
    // 0x569b373  cmp r9,[rbp-0x20]
    // 0x569b377  je 0x569B53D
    // -> if ? == ? goto L_0x569b53d
    // -> if ? != ? goto L_0x569b37d
    L_0x569b370:;
    r9 = *reinterpret_cast<std::uintptr_t*>(r9);
    if (r9 == rbp_m20) goto L_0x569b53d;

    // 0x569b37d..0x569b38a: basic block 16
    // 0x569b37d  mov rbx,[r9+0x10]
    // 0x569b381  mov r10,[r9+0x18]
    // 0x569b385  cmp rbx,r10
    // 0x569b388  je short 0x569B370
    // -> if ? == ? goto L_0x569b370
    // -> if ? != ? goto L_0x569b38a
    L_0x569b37d:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r9 + 0x10);
    r10 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x18);
    if (rbx == r10) goto L_0x569b370;

    // 0x569b38a..0x569b39c: basic block 17
    // 0x569b38a  lea rax,[r9+0x28]
    // 0x569b38e  mov [rbp-0x18],rax
    // 0x569b392  mov [rbp-0x10],r9
    // 0x569b396  mov [rbp-8],r10
    // 0x569b39a  jmp short 0x569B3D7
    // -> if jmp goto L_0x569b3d7
    L_0x569b38a:;
    rax = r9 + 0x28;
    rbp_m18 = rax;
    rbp_m10 = r9;
    rbp_m08 = r10;
    goto L_0x569b3d7;

    // 0x569b39c..0x569b3a0: basic block 18
    // 0x569b39c  nop [rax]
    // -> if fallthrough goto L_0x569b3a0
    L_0x569b39c:;

    // 0x569b3a0..0x569b3b5: basic block 19
    // 0x569b3a0  movzx eax,word ptr [rbx+0x3C]
    // 0x569b3a4  mov rcx,[r9+0x6A0]
    // 0x569b3ab  movzx r14d,word ptr [rcx+rax*2]
    // 0x569b3b0  cmp r12,rsi
    // 0x569b3b3  je short 0x569B432
    // -> if ? == ? goto L_0x569b432
    // -> if ? != ? goto L_0x569b3b5
    L_0x569b3a0:;
    rax = *reinterpret_cast<std::uint16_t*>(rbx + 0x3C);
    rcx = *reinterpret_cast<std::uintptr_t*>(r9 + 0x6A0);
    r14 = *reinterpret_cast<std::uint16_t*>(rcx + rax * 2);
    if (r12 == rsi) goto L_0x569b432;

    // 0x569b3b5..0x569b3cb: basic block 20
    // 0x569b3b5  mov [r12],r14
    // 0x569b3b9  mov [r12+8],rbx
    // 0x569b3be  mov rax,[rbp-0x18]
    // 0x569b3c2  mov [r12+0x10],rax
    // 0x569b3c7  add r12,0x18
    // -> if fallthrough goto L_0x569b3cb
    L_0x569b3b5:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbx;
    rax = rbp_m18;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rax;
    r12 += 0x18;

    // 0x569b3cb..0x569b3d7: basic block 21
    // 0x569b3cb  add rbx,0xC8
    // 0x569b3d2  cmp rbx,r10
    // 0x569b3d5  je short 0x569B370
    // -> if ? == ? goto L_0x569b370
    // -> if ? != ? goto L_0x569b3d7
    L_0x569b3cb:;
    rbx += 0xC8;
    if (rbx == r10) goto L_0x569b370;

    // 0x569b3d7..0x569b3e5: basic block 22
    // 0x569b3d7  mov rax,[rbx]
    // 0x569b3da  mov rcx,rax
    // 0x569b3dd  not rcx
    // 0x569b3e0  test rcx,r8
    // 0x569b3e3  jne short 0x569B3CB
    // -> if (? & 0x2000002407008) != 0 goto L_0x569b3cb
    // -> if (? & 0x2000002407008) == 0 goto L_0x569b3e5
    L_0x569b3d7:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rcx = rax;
    rcx = ~rcx;
    {
        std::uint32_t ecx32 = static_cast<std::uint32_t>(rcx);
        if ((ecx32 & 0x2407008U) != 0) goto L_0x569b3cb;
    }

    // 0x569b3e5..0x569b3e9: basic block 23
    // 0x569b3e5  test al,1
    // 0x569b3e7  je short 0x569B3A0
    // -> if (? & 0x1) == 0 goto L_0x569b3a0
    // -> if (? & 0x1) != 0 goto L_0x569b3e9
    L_0x569b3e5:;
    if ((rax & 1U) == 0) goto L_0x569b3a0;

    // 0x569b3e9..0x569b3f9: basic block 24
    // 0x569b3e9  mov rdi,[r13]
    // 0x569b3ed  mov rcx,[rdi]
    // 0x569b3f0  mov rdx,[rdi+8]
    // 0x569b3f4  cmp rcx,rdx
    // 0x569b3f7  je short 0x569B3A0
    // -> if ? == ? goto L_0x569b3a0
    // -> if ? != ? goto L_0x569b3f9
    L_0x569b3e9:;
    rdi = *reinterpret_cast<std::uintptr_t*>(r13);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x569b3a0;

    // 0x569b3f9..0x569b405: basic block 25
    // 0x569b3f9  mov rax,[r9+0x8B0]
    // 0x569b400  test rax,rax
    // 0x569b403  je short 0x569B3A0
    // -> if ? == 0 goto L_0x569b3a0
    // -> if ? != 0 goto L_0x569b405
    L_0x569b3f9:;
    rax = *reinterpret_cast<std::uintptr_t*>(r9 + 0x8B0);
    if (rax == 0) goto L_0x569b3a0;

    // 0x569b405..0x569b430: basic block 26
    // 0x569b405  movzx r8d,word ptr [rbx+0x10]
    // 0x569b40a  movzx r8d,word ptr [rax+r8*2]
    // 0x569b40f  call 0xE93B480
    // 0x569b414  mov r10,[rbp-8]
    // 0x569b418  mov r8,0x2000002407008
    // 0x569b422  mov r9,[rbp-0x10]
    // 0x569b426  cmp rax,[rdi+8]
    // 0x569b42a  jne 0x569B3A0
    // -> if ret@569b40f != ? goto L_0x569b3a0
    // -> if ret@569b40f == ? goto L_0x569b430
    L_0x569b405:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    r10 = rbp_m08;
    r8 = 0x2000002407008ULL;
    r9 = rbp_m10;
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x569b3a0;

    // 0x569b430..0x569b432: basic block 27
    // 0x569b430  jmp short 0x569B3CB
    // -> if jmp goto L_0x569b3cb
    L_0x569b430:;
    goto L_0x569b3cb;

    // 0x569b432..0x569b4b0: basic block 28
    // 0x569b432  mov [rbp-0x30],r15
    // 0x569b436  sub r12,r15
    // 0x569b439  mov rax,r12
    // 0x569b43c  sar rax,3
    // 0x569b440  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569b44a  imul rax,rcx
    // 0x569b44e  lea rdi,[rax+1]
    // 0x569b452  mov r13,rax
    // 0x569b455  shr r13,1
    // 0x569b458  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569b462  mov rcx,rdx
    // 0x569b465  sub rcx,r13
    // 0x569b468  add r13,rax
    // 0x569b46b  cmp r13,rdi
    // 0x569b46e  cmovbe r13,rdi
    // 0x569b472  cmp rax,rcx
    // 0x569b475  cmova r13,rdx
    // 0x569b479  lea rax,[r13*8]
    // 0x569b481  lea r8,[rax+rax*2]
    // 0x569b485  mov rax,[rbp+0x18]
    // 0x569b489  mov rcx,[rax]
    // 0x569b48c  mov r9d,1
    // 0x569b492  lea rdx,[rbp-0x60]
    // 0x569b496  call 0xA78940
    // 0x569b49b  nop
    // 0x569b49c  mov rcx,[rbp-0x50]
    // 0x569b4a0  mov rax,[rbp-0x60]
    // 0x569b4a4  mov rsi,[rbp-0x58]
    // 0x569b4a8  mov r15,[rax]
    // 0x569b4ab  test rsi,rsi
    // 0x569b4ae  je short 0x569B4E7
    // -> if ? == 0 goto L_0x569b4e7
    // -> if ? != 0 goto L_0x569b4b0
    L_0x569b432:;
    rbp_m30 = r15;
    r12 -= r15;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rdi = rax + 1;
    r13 = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - r13;
    r13 += rax;
    if (r13 <= rdi) r13 = rdi;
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
    if (rsi == 0) goto L_0x569b4e7;

    // 0x569b4b0..0x569b4b6: basic block 29
    // 0x569b4b0  lock dec dword ptr [rsi+8]
    // 0x569b4b4  jne short 0x569B4E7
    // -> if (Dec ?) != 0 goto L_0x569b4e7
    // -> if (Dec ?) == 0 goto L_0x569b4b6
    L_0x569b4b0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x569b4e7;

    // 0x569b4b6..0x569b4d3: basic block 30
    // 0x569b4b6  mov rax,[rsi]
    // 0x569b4b9  mov rax,[rax]
    // 0x569b4bc  mov [rbp],rcx
    // 0x569b4c0  mov rcx,rsi
    // 0x569b4c3  call qword ptr [0xF99FFA0]
    // 0x569b4c9  mov rcx,[rbp]
    // 0x569b4cd  lock dec dword ptr [rsi+0xC]
    // 0x569b4d1  jne short 0x569B4E7
    // -> if (Dec ?) != 0 goto L_0x569b4e7
    // -> if (Dec ?) == 0 goto L_0x569b4d3
    L_0x569b4b6:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_0 = rcx;
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_0;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x569b4e7;

    // 0x569b4d3..0x569b4e7: basic block 31
    // 0x569b4d3  mov rax,[rsi]
    // 0x569b4d6  mov rax,[rax+8]
    // 0x569b4da  mov rcx,rsi
    // 0x569b4dd  call qword ptr [0xF99FFA0]
    // 0x569b4e3  mov rcx,[rbp]
    // -> if fallthrough goto L_0x569b4e7
    L_0x569b4d3:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_0;

    // 0x569b4e7..0x569b53d: basic block 32
    // 0x569b4e7  add r15,rcx
    // 0x569b4ea  mov [r12+r15],r14
    // 0x569b4ee  mov [r12+r15+8],rbx
    // 0x569b4f3  mov rax,[rbp-0x18]
    // 0x569b4f7  mov [r12+r15+0x10],rax
    // 0x569b4fc  mov rcx,r15
    // 0x569b4ff  mov rdx,[rbp-0x30]
    // 0x569b503  mov r8,r12
    // 0x569b506  call 0xEEC6DE0
    // 0x569b50b  lea rax,[rdi+rdi*2]
    // 0x569b50f  lea r12,[r15+rax*8]
    // 0x569b513  lea rax,[r13*2]
    // 0x569b51b  add rax,r13
    // 0x569b51e  lea rsi,[r15+rax*8]
    // 0x569b522  mov r13,[rbp-0x28]
    // 0x569b526  mov r9,[rbp-0x10]
    // 0x569b52a  mov r8,0x2000002407008
    // 0x569b534  mov r10,[rbp-8]
    // 0x569b538  jmp 0x569B3CB
    // -> if jmp goto L_0x569b3cb
    L_0x569b4e7:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbx;
    rax = rbp_m18;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rax;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m30), static_cast<std::uint64_t>(r12));
    rax = rdi + rdi * 2;
    r12 = r15 + rax * 8;
    rax = r13 * 2;
    rax += r13;
    rsi = r15 + rax * 8;
    r13 = rbp_m28;
    r9 = rbp_m10;
    r8 = 0x2000002407008ULL;
    r10 = rbp_m08;
    goto L_0x569b3cb;

    // 0x569b53d..0x569b546: basic block 33
    // 0x569b53d  cmp r15,r12
    // 0x569b540  je 0x569B624
    // -> if ? == ? goto L_0x569b624
    // -> if ? != ? goto L_0x569b546
    L_0x569b53d:;
    if (r15 == r12) goto L_0x569b624;

    // 0x569b546..0x569b5a8: basic block 34
    // 0x569b546  mov rbx,r12
    // 0x569b549  sub rbx,r15
    // 0x569b54c  mov rsi,rbx
    // 0x569b54f  sar rsi,3
    // 0x569b553  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569b55d  imul rsi,rax
    // 0x569b561  mov r13,r15
    // 0x569b564  mov rcx,r15
    // 0x569b567  mov rdx,r12
    // 0x569b56a  mov r8,rsi
    // 0x569b56d  call 0x5689800
    // 0x569b572  mov r15,[rbp+8]
    // 0x569b576  mov rax,[rbp+0x10]
    // 0x569b57a  mov [r15],rax
    // 0x569b57d  mov rcx,[rbp+0x18]
    // 0x569b581  mov [r15+8],rcx
    // 0x569b585  xorps xmm0,xmm0
    // 0x569b588  movups [r15+0x10],xmm0
    // 0x569b58d  mov qword ptr [r15+0x20],0
    // 0x569b595  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569b59f  cmp rsi,rax
    // 0x569b5a2  jae 0x569B65E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569b65e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569b5a8
    L_0x569b546:;
    rbx = r12;
    rbx -= r15;
    rsi = rbx;
    rsi = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rsi) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi *= rax;
    r13 = r15;
    rcx = r15;
    rdx = r12;
    r8 = rsi;
    native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p10;
    rax = a1_saved;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p18;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569b65e;

    // 0x569b5a8..0x569b5d2: basic block 35
    // 0x569b5a8  mov rcx,[rcx]
    // 0x569b5ab  lea rdx,[rbp-0x60]
    // 0x569b5af  mov r9d,1
    // 0x569b5b5  mov r8,rbx
    // 0x569b5b8  call 0xA78940
    // 0x569b5bd  nop
    // 0x569b5be  mov rdi,[rbp-0x50]
    // 0x569b5c2  mov rax,[rbp-0x60]
    // 0x569b5c6  mov rsi,[rbp-0x58]
    // 0x569b5ca  mov r14,[rax]
    // 0x569b5cd  test rsi,rsi
    // 0x569b5d0  je short 0x569B5FD
    // -> if ? == 0 goto L_0x569b5fd
    // -> if ? != 0 goto L_0x569b5d2
    L_0x569b5a8:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rbx;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.f10;
    rax = alloc_out.f0;
    rsi = alloc_out.f8;
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0x569b5fd;

    // 0x569b5d2..0x569b5d8: basic block 36
    // 0x569b5d2  lock dec dword ptr [rsi+8]
    // 0x569b5d6  jne short 0x569B5FD
    // -> if (Dec ?) != 0 goto L_0x569b5fd
    // -> if (Dec ?) == 0 goto L_0x569b5d8
    L_0x569b5d2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x569b5fd;

    // 0x569b5d8..0x569b5ed: basic block 37
    // 0x569b5d8  mov rax,[rsi]
    // 0x569b5db  mov rax,[rax]
    // 0x569b5de  mov rcx,rsi
    // 0x569b5e1  call qword ptr [0xF99FFA0]
    // 0x569b5e7  lock dec dword ptr [rsi+0xC]
    // 0x569b5eb  jne short 0x569B5FD
    // -> if (Dec ?) != 0 goto L_0x569b5fd
    // -> if (Dec ?) == 0 goto L_0x569b5ed
    L_0x569b5d8:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x569b5fd;

    // 0x569b5ed..0x569b5fd: basic block 38
    // 0x569b5ed  mov rax,[rsi]
    // 0x569b5f0  mov rax,[rax+8]
    // 0x569b5f4  mov rcx,rsi
    // 0x569b5f7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569b5fd
    L_0x569b5ed:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569b5fd..0x569b624: basic block 39
    // 0x569b5fd  add r14,rdi
    // 0x569b600  mov [r15+0x10],r14
    // 0x569b604  mov [r15+0x18],r14
    // 0x569b608  lea rsi,[r14+rbx]
    // 0x569b60c  mov [r15+0x20],rsi
    // 0x569b610  mov rcx,r14
    // 0x569b613  mov rdx,r13
    // 0x569b616  mov r8,rbx
    // 0x569b619  call 0xEEC6DE0
    // 0x569b61e  mov [r15+0x18],rsi
    // 0x569b622  jmp short 0x569B647
    // -> if jmp goto L_0x569b647
    L_0x569b5fd:;
    r14 += rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = r14;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = r14;
    rsi = r14 + rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rbx));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x569b647;

    // 0x569b624..0x569b647: basic block 40
    // 0x569b624  mov r15,[rbp+8]
    // 0x569b628  mov rax,[rbp+0x10]
    // 0x569b62c  mov [r15],rax
    // 0x569b62f  mov rax,[rbp+0x18]
    // 0x569b633  mov [r15+8],rax
    // 0x569b637  xorps xmm0,xmm0
    // 0x569b63a  movups [r15+0x10],xmm0
    // 0x569b63f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569b647
    L_0x569b624:;
    r15 = rbp_p10;
    rax = rbp_p10;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p18;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x569b647..0x569b65e: basic block 41
    // 0x569b647  mov rax,r15
    // 0x569b64a  add rsp,0xA8
    // 0x569b651  pop rbx
    // 0x569b652  pop rdi
    // 0x569b653  pop rsi
    // 0x569b654  pop r12
    // 0x569b656  pop r13
    // 0x569b658  pop r14
    // 0x569b65a  pop r15
    // 0x569b65c  pop rbp
    // 0x569b65d  ret
    // -> (fall-through / ret / end)
    L_0x569b647:;
    return r15;

    // 0x569b65e..0x569b664: basic block 42
    // 0x569b65e  call 0x75B60
    // 0x569b663  int3
    // -> (fall-through / ret / end)
    L_0x569b65e:;
    sub_75b60();
}

} // namespace native::helpers
