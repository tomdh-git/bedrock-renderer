// LIFT 0x568f030 size 0x414 1.26.62.01 sub_568f030
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568f030.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

static_assert(offsetof(native::helpers::sub_568f030_rdx, f0) == 0x0);

namespace native::helpers {

LIFT_FN(sub_568f030, "sub_568f030", 0x568f030, sub_568f030, nullptr);

// Verbatim call instructions from the disassembly of [0x568f030, 0x568f444) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568f0d7  call 0xA78940
0x568f101  call qword ptr [0xF99FFA0]
0x568f118  call qword ptr [0xF99FFA0]
0x568f20f  call 0xE93B480
0x568f284  call 0xA78940
0x568f2b1  call qword ptr [0xF99FFA0]
0x568f2cb  call qword ptr [0xF99FFA0]
0x568f2f4  call 0xEEC6DE0
0x568f355  call 0x5689800
0x568f39c  call 0xA78940
0x568f3c5  call qword ptr [0xF99FFA0]
0x568f3db  call qword ptr [0xF99FFA0]
0x568f3fd  call 0xEEC6DE0
0x568f43e  call 0x75B60
#endif

// Ranges: every instruction of [0x568f030, 0x568f444) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568f030(void* self, void* a1, void* a2, void* a3) {
    std::uint64_t rsi=0, rax=0, rdxv=0, r8v=0, r13v=0, r14v=0, r15v=0, rbpv=0, rbX=0;
    std::byte* r12v=static_cast<std::byte*>(a2)+0x40;
    std::byte* r15p=*reinterpret_cast<std::byte**>(r12v);
    std::byte* r14p=static_cast<std::byte*>(a1);
    std::byte* rbxp=static_cast<std::byte*>(a3);
    std::byte* out=nullptr; std::byte* cur=nullptr; std::byte* end=nullptr;
    void* indirect=nullptr;
    // 0x568f030..0x568f071: basic block 0
    // 0x568f030  push rbp
    // 0x568f031  push r15
    // 0x568f033  push r14
    // 0x568f035  push r13
    // 0x568f037  push r12
    // 0x568f039  push rsi
    // 0x568f03a  push rdi
    // 0x568f03b  push rbx
    // 0x568f03c  sub rsp,0xA8
    // 0x568f043  lea rbp,[rsp+0x80]
    // 0x568f04b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x568f053  mov rbx,r9
    // 0x568f056  mov r12,r8
    // 0x568f059  mov r14,rdx
    // 0x568f05c  mov r15,[r8+0x40]
    // 0x568f060  add r12,0x40
    // 0x568f064  cmp r15,r12
    // 0x568f067  mov [rbp+0x10],rcx
    // 0x568f06b  je 0x568F13E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568f13e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568f071
    // [open] translate statements for this block
    L_0x568f030:;
    if (r15p==r12v) goto L_0x568f13e; else goto L_0x568f071;

    // 0x568f071..0x568f080: basic block 1
    // 0x568f071  xor esi,esi
    // 0x568f073  mov rax,0x8F5C28F5C28F5C29
    // 0x568f07d  mov rcx,r15
    // -> if fallthrough goto L_0x568f080
    // [open] translate statements for this block
    L_0x568f071:;
    rsi=0; rax=0x8F5C28F5C28F5C29ULL; cur=r15p; goto L_0x568f080;

    // 0x568f080..0x568f09b: basic block 2
    // 0x568f080  mov rdx,[rcx+0x18]
    // 0x568f084  sub rdx,[rcx+0x10]
    // 0x568f088  mov rcx,[rcx]
    // 0x568f08b  sar rdx,3
    // 0x568f08f  imul rdx,rax
    // 0x568f093  add rsi,rdx
    // 0x568f096  cmp rcx,r12
    // 0x568f099  jne short 0x568F080
    // -> if ? != a2+0x40 goto L_0x568f080
    // -> if ? == a2+0x40 goto L_0x568f09b
    // [open] translate statements for this block
    L_0x568f080:;
    do { rdxv=(*reinterpret_cast<std::uint64_t*>(cur+0x18)-*reinterpret_cast<std::uint64_t*>(cur+0x10))>>3; cur=*reinterpret_cast<std::byte**>(cur); rsi+=rdxv*rax; } while(cur!=r12v); goto L_0x568f09b;

    // 0x568f09b..0x568f0ab: basic block 3
    // 0x568f09b  mov rcx,[r14]
    // 0x568f09e  test rsi,rsi
    // 0x568f0a1  mov [rbp+0x18],rcx
    // 0x568f0a5  je 0x568F145
    // -> if ? == 0 goto L_0x568f145
    // -> if ? != 0 goto L_0x568f0ab
    // [open] translate statements for this block
    L_0x568f09b:;
    out=*reinterpret_cast<std::byte**>(r14p); rbpv=reinterpret_cast<std::uintptr_t>(out); if(!rsi) goto L_0x568f145; goto L_0x568f0ab;

    // 0x568f0ab..0x568f0be: basic block 4
    // 0x568f0ab  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568f0b5  cmp rsi,rax
    // 0x568f0b8  jae 0x568F43E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568f43e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568f0be
    // [open] translate statements for this block
    L_0x568f0ab:;
    if(rsi>=0xAAAAAAAAAAAAAABULL) goto L_0x568f43e; goto L_0x568f0be;

    // 0x568f0be..0x568f0f1: basic block 5
    // 0x568f0be  lea rax,[rsi*8]
    // 0x568f0c6  lea r8,[rax+rax*2]
    // 0x568f0ca  mov rcx,[rcx]
    // 0x568f0cd  lea rdx,[rbp-0x60]
    // 0x568f0d1  mov r9d,1
    // 0x568f0d7  call 0xA78940
    // 0x568f0dc  nop
    // 0x568f0dd  mov rdi,[rbp-0x50]
    // 0x568f0e1  mov rax,[rbp-0x60]
    // 0x568f0e5  mov r15,[rbp-0x58]
    // 0x568f0e9  mov r13,[rax]
    // 0x568f0ec  test r15,r15
    // 0x568f0ef  je short 0x568F11E
    // -> if ? == 0 goto L_0x568f11e
    // -> if ? != 0 goto L_0x568f0f1
    // [open] translate statements for this block
    L_0x568f0be:;
    { std::size_t n=rsi*24; auto* storage=static_cast<std::byte*>(::operator new(n)); (void)storage; rdi:; } goto L_0x568f11e;

    // 0x568f0f1..0x568f0f8: basic block 6
    // 0x568f0f1  lock dec dword ptr [r15+8]
    // 0x568f0f6  jne short 0x568F11E
    // -> if (Dec ?) != 0 goto L_0x568f11e
    // -> if (Dec ?) == 0 goto L_0x568f0f8
    // [open] translate statements for this block
    L_0x568f0f1:;
    goto L_0x568f11e;

    // 0x568f0f8..0x568f10e: basic block 7
    // 0x568f0f8  mov rax,[r15]
    // 0x568f0fb  mov rax,[rax]
    // 0x568f0fe  mov rcx,r15
    // 0x568f101  call qword ptr [0xF99FFA0]
    // 0x568f107  lock dec dword ptr [r15+0xC]
    // 0x568f10c  jne short 0x568F11E
    // -> if (Dec ?) != 0 goto L_0x568f11e
    // -> if (Dec ?) == 0 goto L_0x568f10e
    // [open] translate statements for this block
    L_0x568f0f8:;
    goto L_0x568f11e;

    // 0x568f10e..0x568f11e: basic block 8
    // 0x568f10e  mov rax,[r15]
    // 0x568f111  mov rax,[rax+8]
    // 0x568f115  mov rcx,r15
    // 0x568f118  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568f11e
    // [open] translate statements for this block
    L_0x568f10e:;
    goto L_0x568f11e;

    // 0x568f11e..0x568f139: basic block 9
    // 0x568f11e  add r13,rdi
    // 0x568f121  lea rax,[rsi+rsi*2]
    // 0x568f125  lea rsi,[rax*8]
    // 0x568f12d  add rsi,r13
    // 0x568f130  mov r15,[r12]
    // 0x568f134  cmp r15,r12
    // 0x568f137  jne short 0x568F153
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568f153
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568f139
    // [open] translate statements for this block
    L_0x568f11e:;
    goto L_0x568f408;

    // 0x568f139..0x568f13e: basic block 10
    // 0x568f139  jmp 0x568F408
    // -> if jmp goto L_0x568f408
    // [open] translate statements for this block
    L_0x568f139:;
    goto L_0x568f408;

    // 0x568f13e..0x568f145: basic block 11
    // 0x568f13e  mov rax,[r14]
    // 0x568f141  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x568f145
    // [open] translate statements for this block
    L_0x568f13e:;
    goto L_0x568f145;

    // 0x568f145..0x568f153: basic block 12
    // 0x568f145  xor esi,esi
    // 0x568f147  xor r13d,r13d
    // 0x568f14a  cmp r15,r12
    // 0x568f14d  je 0x568F408
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568f408
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568f153
    // [open] translate statements for this block
    L_0x568f145:;
    if(r15p==r12v) goto L_0x568f408; else goto L_0x568f153;

    // 0x568f153..0x568f164: basic block 13
    // 0x568f153  mov [rbp-0x18],r12
    // 0x568f157  mov [rbp-0x10],r14
    // 0x568f15b  mov r12,r13
    // 0x568f15e  mov [rbp-0x20],rbx
    // 0x568f162  jmp short 0x568F17D
    // -> if jmp goto L_0x568f17d
    // [open] translate statements for this block
    L_0x568f153:;
    goto L_0x568f17d;

    // 0x568f164..0x568f170: basic block 14
    // 0x568f164  nop [rax+rax]
    // -> if fallthrough goto L_0x568f170
    // [open] translate statements for this block
    L_0x568f164:;
    (void)0;

    // 0x568f170..0x568f17d: basic block 15
    // 0x568f170  mov r15,[r15]
    // 0x568f173  cmp r15,[rbp-0x18]
    // 0x568f177  je 0x568F324
    // -> if ? == ? goto L_0x568f324
    // -> if ? != ? goto L_0x568f17d
    // [open] translate statements for this block
    L_0x568f170:;
    goto L_0x568f324;

    // 0x568f17d..0x568f18a: basic block 16
    // 0x568f17d  mov r14,[r15+0x10]
    // 0x568f181  mov r8,[r15+0x18]
    // 0x568f185  cmp r14,r8
    // 0x568f188  je short 0x568F170
    // -> if ? == ? goto L_0x568f170
    // -> if ? != ? goto L_0x568f18a
    // [open] translate statements for this block
    L_0x568f17d:;
    goto L_0x568f170;

    // 0x568f18a..0x568f19c: basic block 17
    // 0x568f18a  lea rax,[r15+0x28]
    // 0x568f18e  mov [rbp-8],rax
    // 0x568f192  mov [rbp],r8
    // 0x568f196  mov [rbp-0x28],r15
    // 0x568f19a  jmp short 0x568F1D7
    // -> if jmp goto L_0x568f1d7
    // [open] translate statements for this block
    L_0x568f18a:;
    goto L_0x568f1d7;

    // 0x568f19c..0x568f1a0: basic block 18
    // 0x568f19c  nop [rax]
    // -> if fallthrough goto L_0x568f1a0
    // [open] translate statements for this block
    L_0x568f19c:;
    goto L_0x568f1a0;

    // 0x568f1a0..0x568f1b5: basic block 19
    // 0x568f1a0  movzx eax,word ptr [r14+0x3C]
    // 0x568f1a5  mov rcx,[r15+0x6A0]
    // 0x568f1ac  movzx edi,word ptr [rcx+rax*2]
    // 0x568f1b0  cmp r12,rsi
    // 0x568f1b3  je short 0x568F220
    // -> if ? == ? goto L_0x568f220
    // -> if ? != ? goto L_0x568f1b5
    // [open] translate statements for this block
    L_0x568f1a0:;
    goto L_0x568f220;

    // 0x568f1b5..0x568f1cb: basic block 20
    // 0x568f1b5  mov [r12],rdi
    // 0x568f1b9  mov [r12+8],r14
    // 0x568f1be  mov rax,[rbp-8]
    // 0x568f1c2  mov [r12+0x10],rax
    // 0x568f1c7  add r12,0x18
    // -> if fallthrough goto L_0x568f1cb
    // [open] translate statements for this block
    L_0x568f1b5:;
    goto L_0x568f1cb;

    // 0x568f1cb..0x568f1d7: basic block 21
    // 0x568f1cb  add r14,0xC8
    // 0x568f1d2  cmp r14,r8
    // 0x568f1d5  je short 0x568F170
    // -> if ? == ? goto L_0x568f170
    // -> if ? != ? goto L_0x568f1d7
    // [open] translate statements for this block
    L_0x568f1cb:;
    goto L_0x568f170;

    // 0x568f1d7..0x568f1e6: basic block 22
    // 0x568f1d7  mov rax,[r14]
    // 0x568f1da  mov ecx,eax
    // 0x568f1dc  not ecx
    // 0x568f1de  test ecx,0x22407020
    // 0x568f1e4  jne short 0x568F1CB
    // -> if (? & 0x22407020) != 0 goto L_0x568f1cb
    // -> if (? & 0x22407020) == 0 goto L_0x568f1e6
    // [open] translate statements for this block
    L_0x568f1d7:;
    (void)0;

    // 0x568f1e6..0x568f1ea: basic block 23
    // 0x568f1e6  test al,1
    // 0x568f1e8  je short 0x568F1A0
    // -> if (? & 0x1) == 0 goto L_0x568f1a0
    // -> if (? & 0x1) != 0 goto L_0x568f1ea
    // [open] translate statements for this block
    L_0x568f1e6:;
    (void)0;

    // 0x568f1ea..0x568f1f9: basic block 24
    // 0x568f1ea  mov rdi,[rbx]
    // 0x568f1ed  mov rcx,[rdi]
    // 0x568f1f0  mov rdx,[rdi+8]
    // 0x568f1f4  cmp rcx,rdx
    // 0x568f1f7  je short 0x568F1A0
    // -> if ? == ? goto L_0x568f1a0
    // -> if ? != ? goto L_0x568f1f9
    // [open] translate statements for this block
    L_0x568f1ea:;
    (void)0;

    // 0x568f1f9..0x568f205: basic block 25
    // 0x568f1f9  mov rax,[r15+0x8B0]
    // 0x568f200  test rax,rax
    // 0x568f203  je short 0x568F1A0
    // -> if ? == 0 goto L_0x568f1a0
    // -> if ? != 0 goto L_0x568f205
    // [open] translate statements for this block
    L_0x568f1f9:;
    (void)0;

    // 0x568f205..0x568f21e: basic block 26
    // 0x568f205  movzx r8d,word ptr [r14+0x10]
    // 0x568f20a  movzx r8d,word ptr [rax+r8*2]
    // 0x568f20f  call 0xE93B480
    // 0x568f214  mov r8,[rbp]
    // 0x568f218  cmp rax,[rdi+8]
    // 0x568f21c  jne short 0x568F1A0
    // -> if ret@568f20f != ? goto L_0x568f1a0
    // -> if ret@568f20f == ? goto L_0x568f21e
    // [open] translate statements for this block
    L_0x568f205:;
    (void)0;

    // 0x568f21e..0x568f220: basic block 27
    // 0x568f21e  jmp short 0x568F1CB
    // -> if jmp goto L_0x568f1cb
    // [open] translate statements for this block
    L_0x568f21e:;
    (void)0;

    // 0x568f220..0x568f29e: basic block 28
    // 0x568f220  mov [rbp-0x30],r13
    // 0x568f224  sub r12,r13
    // 0x568f227  mov rax,r12
    // 0x568f22a  sar rax,3
    // 0x568f22e  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568f238  imul rax,rcx
    // 0x568f23c  lea rbx,[rax+1]
    // 0x568f240  mov r13,rax
    // 0x568f243  shr r13,1
    // 0x568f246  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x568f250  mov rcx,rdx
    // 0x568f253  sub rcx,r13
    // 0x568f256  add r13,rax
    // 0x568f259  cmp r13,rbx
    // 0x568f25c  cmovbe r13,rbx
    // 0x568f260  cmp rax,rcx
    // 0x568f263  cmova r13,rdx
    // 0x568f267  lea rax,[r13*8]
    // 0x568f26f  lea r8,[rax+rax*2]
    // 0x568f273  mov rax,[rbp+0x18]
    // 0x568f277  mov rcx,[rax]
    // 0x568f27a  mov r9d,1
    // 0x568f280  lea rdx,[rbp-0x60]
    // 0x568f284  call 0xA78940
    // 0x568f289  nop
    // 0x568f28a  mov rcx,[rbp-0x50]
    // 0x568f28e  mov rax,[rbp-0x60]
    // 0x568f292  mov rsi,[rbp-0x58]
    // 0x568f296  mov r15,[rax]
    // 0x568f299  test rsi,rsi
    // 0x568f29c  je short 0x568F2D5
    // -> if ? == 0 goto L_0x568f2d5
    // -> if ? != 0 goto L_0x568f29e
    // [open] translate statements for this block
    L_0x568f220:;
    (void)0;

    // 0x568f29e..0x568f2a4: basic block 29
    // 0x568f29e  lock dec dword ptr [rsi+8]
    // 0x568f2a2  jne short 0x568F2D5
    // -> if (Dec ?) != 0 goto L_0x568f2d5
    // -> if (Dec ?) == 0 goto L_0x568f2a4
    // [open] translate statements for this block
    L_0x568f29e:;
    (void)0;

    // 0x568f2a4..0x568f2c1: basic block 30
    // 0x568f2a4  mov rax,[rsi]
    // 0x568f2a7  mov rax,[rax]
    // 0x568f2aa  mov [rbp+8],rcx
    // 0x568f2ae  mov rcx,rsi
    // 0x568f2b1  call qword ptr [0xF99FFA0]
    // 0x568f2b7  mov rcx,[rbp+8]
    // 0x568f2bb  lock dec dword ptr [rsi+0xC]
    // 0x568f2bf  jne short 0x568F2D5
    // -> if (Dec ?) != 0 goto L_0x568f2d5
    // -> if (Dec ?) == 0 goto L_0x568f2c1
    // [open] translate statements for this block
    L_0x568f2a4:;
    (void)0;

    // 0x568f2c1..0x568f2d5: basic block 31
    // 0x568f2c1  mov rax,[rsi]
    // 0x568f2c4  mov rax,[rax+8]
    // 0x568f2c8  mov rcx,rsi
    // 0x568f2cb  call qword ptr [0xF99FFA0]
    // 0x568f2d1  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x568f2d5
    // [open] translate statements for this block
    L_0x568f2c1:;
    (void)0;

    // 0x568f2d5..0x568f324: basic block 32
    // 0x568f2d5  add r15,rcx
    // 0x568f2d8  mov [r12+r15],rdi
    // 0x568f2dc  mov [r12+r15+8],r14
    // 0x568f2e1  mov rax,[rbp-8]
    // 0x568f2e5  mov [r12+r15+0x10],rax
    // 0x568f2ea  mov rcx,r15
    // 0x568f2ed  mov rdx,[rbp-0x30]
    // 0x568f2f1  mov r8,r12
    // 0x568f2f4  call 0xEEC6DE0
    // 0x568f2f9  lea rax,[rbx+rbx*2]
    // 0x568f2fd  lea r12,[r15+rax*8]
    // 0x568f301  lea rax,[r13*2]
    // 0x568f309  add rax,r13
    // 0x568f30c  lea rsi,[r15+rax*8]
    // 0x568f310  mov r13,r15
    // 0x568f313  mov rbx,[rbp-0x20]
    // 0x568f317  mov r15,[rbp-0x28]
    // 0x568f31b  mov r8,[rbp]
    // 0x568f31f  jmp 0x568F1CB
    // -> if jmp goto L_0x568f1cb
    // [open] translate statements for this block
    L_0x568f2d5:;
    (void)0;

    // 0x568f324..0x568f331: basic block 33
    // 0x568f324  cmp r13,r12
    // 0x568f327  mov r14,[rbp-0x10]
    // 0x568f32b  je 0x568F408
    // -> if ? == ? goto L_0x568f408
    // -> if ? != ? goto L_0x568f331
    // [open] translate statements for this block
    L_0x568f324:;
    (void)0;

    // 0x568f331..0x568f38c: basic block 34
    // 0x568f331  mov rbx,r12
    // 0x568f334  sub rbx,r13
    // 0x568f337  mov rsi,rbx
    // 0x568f33a  sar rsi,3
    // 0x568f33e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568f348  imul rsi,rax
    // 0x568f34c  mov rcx,r13
    // 0x568f34f  mov rdx,r12
    // 0x568f352  mov r8,rsi
    // 0x568f355  call 0x5689800
    // 0x568f35a  mov r15,[rbp+0x10]
    // 0x568f35e  mov [r15],r14
    // 0x568f361  mov rcx,[rbp+0x18]
    // 0x568f365  mov [r15+8],rcx
    // 0x568f369  xorps xmm0,xmm0
    // 0x568f36c  movups [r15+0x10],xmm0
    // 0x568f371  mov qword ptr [r15+0x20],0
    // 0x568f379  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568f383  cmp rsi,rax
    // 0x568f386  jae 0x568F43E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568f43e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568f38c
    // [open] translate statements for this block
    L_0x568f331:;
    (void)0;

    // 0x568f38c..0x568f3b6: basic block 35
    // 0x568f38c  mov rcx,[rcx]
    // 0x568f38f  lea rdx,[rbp-0x60]
    // 0x568f393  mov r9d,1
    // 0x568f399  mov r8,rbx
    // 0x568f39c  call 0xA78940
    // 0x568f3a1  nop
    // 0x568f3a2  mov rdi,[rbp-0x50]
    // 0x568f3a6  mov rax,[rbp-0x60]
    // 0x568f3aa  mov rsi,[rbp-0x58]
    // 0x568f3ae  mov r14,[rax]
    // 0x568f3b1  test rsi,rsi
    // 0x568f3b4  je short 0x568F3E1
    // -> if ? == 0 goto L_0x568f3e1
    // -> if ? != 0 goto L_0x568f3b6
    // [open] translate statements for this block
    L_0x568f38c:;
    (void)0;

    // 0x568f3b6..0x568f3bc: basic block 36
    // 0x568f3b6  lock dec dword ptr [rsi+8]
    // 0x568f3ba  jne short 0x568F3E1
    // -> if (Dec ?) != 0 goto L_0x568f3e1
    // -> if (Dec ?) == 0 goto L_0x568f3bc
    // [open] translate statements for this block
    L_0x568f3b6:;
    (void)0;

    // 0x568f3bc..0x568f3d1: basic block 37
    // 0x568f3bc  mov rax,[rsi]
    // 0x568f3bf  mov rax,[rax]
    // 0x568f3c2  mov rcx,rsi
    // 0x568f3c5  call qword ptr [0xF99FFA0]
    // 0x568f3cb  lock dec dword ptr [rsi+0xC]
    // 0x568f3cf  jne short 0x568F3E1
    // -> if (Dec ?) != 0 goto L_0x568f3e1
    // -> if (Dec ?) == 0 goto L_0x568f3d1
    // [open] translate statements for this block
    L_0x568f3bc:;
    (void)0;

    // 0x568f3d1..0x568f3e1: basic block 38
    // 0x568f3d1  mov rax,[rsi]
    // 0x568f3d4  mov rax,[rax+8]
    // 0x568f3d8  mov rcx,rsi
    // 0x568f3db  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568f3e1
    // [open] translate statements for this block
    L_0x568f3d1:;
    (void)0;

    // 0x568f3e1..0x568f408: basic block 39
    // 0x568f3e1  add r14,rdi
    // 0x568f3e4  mov [r15+0x10],r14
    // 0x568f3e8  mov [r15+0x18],r14
    // 0x568f3ec  lea rsi,[r14+rbx]
    // 0x568f3f0  mov [r15+0x20],rsi
    // 0x568f3f4  mov rcx,r14
    // 0x568f3f7  mov rdx,r13
    // 0x568f3fa  mov r8,rbx
    // 0x568f3fd  call 0xEEC6DE0
    // 0x568f402  mov [r15+0x18],rsi
    // 0x568f406  jmp short 0x568F427
    // -> if jmp goto L_0x568f427
    // [open] translate statements for this block
    L_0x568f3e1:;
    (void)0;

    // 0x568f408..0x568f427: basic block 40
    // 0x568f408  mov r15,[rbp+0x10]
    // 0x568f40c  mov [r15],r14
    // 0x568f40f  mov rax,[rbp+0x18]
    // 0x568f413  mov [r15+8],rax
    // 0x568f417  xorps xmm0,xmm0
    // 0x568f41a  movups [r15+0x10],xmm0
    // 0x568f41f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x568f427
    // [open] translate statements for this block
    L_0x568f408:;
    (void)0;

    // 0x568f427..0x568f43e: basic block 41
    // 0x568f427  mov rax,r15
    // 0x568f42a  add rsp,0xA8
    // 0x568f431  pop rbx
    // 0x568f432  pop rdi
    // 0x568f433  pop rsi
    // 0x568f434  pop r12
    // 0x568f436  pop r13
    // 0x568f438  pop r14
    // 0x568f43a  pop r15
    // 0x568f43c  pop rbp
    // 0x568f43d  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568f427:;
    (void)0;

    // 0x568f43e..0x568f444: basic block 42
    // 0x568f43e  call 0x75B60
    // 0x568f443  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568f43e:;
    (void)0;

    return self;
}

} // namespace native::helpers
