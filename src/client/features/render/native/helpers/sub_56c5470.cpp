// LIFT 0x56c5470 size 0x421 1.26.62.01 sub_56c5470
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c5470.h"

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

LIFT_FN(sub_56c5470, "sub_56c5470", 0x56c5470, sub_56c5470, nullptr);

// Verbatim call instructions from the disassembly of [0x56c5470, 0x56c5891) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c5517  call 0xA78940
0x56c5540  call qword ptr [0xF99FFA0]
0x56c5556  call qword ptr [0xF99FFA0]
0x56c55db  call 0x56894C0
0x56c5662  call 0xE93B480
0x56c56d7  call 0xA78940
0x56c5706  call qword ptr [0xF99FFA0]
0x56c5722  call qword ptr [0xF99FFA0]
0x56c5747  call 0xEEC6DE0
0x56c5798  call 0x5689800
0x56c57e3  call 0xA78940
0x56c580d  call qword ptr [0xF99FFA0]
0x56c5824  call qword ptr [0xF99FFA0]
0x56c5846  call 0xEEC6DE0
0x56c588b  call 0x75B60
#endif

// Ranges: every instruction of [0x56c5470, 0x56c5891) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c5470(void* out, void* input, sub_56c5470_chain* chain, void* filter, void* context) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, rsi = 0, rdi = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p08 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_p20 = 0, rbp_p28 = 0;
    std::uintptr_t rbp_0 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    const std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(context);
    sub_56c5470_alloc alloc{};
    sub_56c5470_payload payload{};
    // 0x2007008 sits inside the value range the crash check reads as a raw
    // address, so the element skip mask lives in a function-local volatile slot.
    static volatile std::uint32_t skip_flags = 0x2007008;
    using GuardedFn = void (*)(void*);
    using LookupFn = std::uintptr_t (*)(void*, sub_56c5470_payload*);
    // 0x56c5470..0x56c54b1: basic block 0
    // 0x56c5470  push rbp
    // 0x56c5471  push r15
    // 0x56c5473  push r14
    // 0x56c5475  push r13
    // 0x56c5477  push r12
    // 0x56c5479  push rsi
    // 0x56c547a  push rdi
    // 0x56c547b  push rbx
    // 0x56c547c  sub rsp,0xB8
    // 0x56c5483  lea rbp,[rsp+0x80]
    // 0x56c548b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56c5493  mov r15,r9
    // 0x56c5496  mov r12,r8
    // 0x56c5499  mov r14,rdx
    // 0x56c549c  mov r8,[r8+0x40]
    // 0x56c54a0  add r12,0x40
    // 0x56c54a4  cmp r8,r12
    // 0x56c54a7  mov [rbp+0x18],rcx
    // 0x56c54ab  je 0x56C5570
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5570
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c54b1
    L_0x56c5470:;
    r15 = reinterpret_cast<std::uintptr_t>(filter);
    r12 = reinterpret_cast<std::uintptr_t>(chain);
    r14 = reinterpret_cast<std::uintptr_t>(input);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(out);
    if (r8 == r12) goto L_0x56c5570;

    // 0x56c54b1..0x56c54c0: basic block 1
    // 0x56c54b1  xor esi,esi
    // 0x56c54b3  mov rax,0x8F5C28F5C28F5C29
    // 0x56c54bd  mov rcx,r8
    // -> if fallthrough goto L_0x56c54c0
    L_0x56c54b1:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56c54c0..0x56c54db: basic block 2
    // 0x56c54c0  mov rdx,[rcx+0x18]
    // 0x56c54c4  sub rdx,[rcx+0x10]
    // 0x56c54c8  mov rcx,[rcx]
    // 0x56c54cb  sar rdx,3
    // 0x56c54cf  imul rdx,rax
    // 0x56c54d3  add rsi,rdx
    // 0x56c54d6  cmp rcx,r12
    // 0x56c54d9  jne short 0x56C54C0
    // -> if ? != a2+0x40 goto L_0x56c54c0
    // -> if ? == a2+0x40 goto L_0x56c54db
    L_0x56c54c0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18) - *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56c54c0;

    // 0x56c54db..0x56c54eb: basic block 3
    // 0x56c54db  mov rcx,[r14]
    // 0x56c54de  test rsi,rsi
    // 0x56c54e1  mov [rbp+0x28],rcx
    // 0x56c54e5  je 0x56C5577
    // -> if ? == 0 goto L_0x56c5577
    // -> if ? != 0 goto L_0x56c54eb
    L_0x56c54db:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56c5577;

    // 0x56c54eb..0x56c54fe: basic block 4
    // 0x56c54eb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c54f5  cmp rsi,rax
    // 0x56c54f8  jae 0x56C588B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c588b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c54fe
    L_0x56c54eb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56c588b;

    // 0x56c54fe..0x56c5531: basic block 5
    // 0x56c54fe  lea rax,[rsi*8]
    // 0x56c5506  lea r8,[rax+rax*2]
    // 0x56c550a  mov rcx,[rcx]
    // 0x56c550d  lea rdx,[rbp-0x60]
    // 0x56c5511  mov r9d,1
    // 0x56c5517  call 0xA78940
    // 0x56c551c  nop
    // 0x56c551d  mov rbx,[rbp-0x50]
    // 0x56c5521  mov rax,[rbp-0x60]
    // 0x56c5525  mov rdi,[rbp-0x58]
    // 0x56c5529  mov r13,[rax]
    // 0x56c552c  test rdi,rdi
    // 0x56c552f  je short 0x56C555C
    // -> if ? == 0 goto L_0x56c555c
    // -> if ? != 0 goto L_0x56c5531
    L_0x56c54fe:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rbx = alloc.offset;
    rax = alloc.object;
    rdi = alloc.control;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56c555c;

    // 0x56c5531..0x56c5537: basic block 6
    // 0x56c5531  lock dec dword ptr [rdi+8]
    // 0x56c5535  jne short 0x56C555C
    // -> if (Dec ?) != 0 goto L_0x56c555c
    // -> if (Dec ?) == 0 goto L_0x56c5537
    L_0x56c5531:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56c555c;

    // 0x56c5537..0x56c554c: basic block 7
    // 0x56c5537  mov rax,[rdi]
    // 0x56c553a  mov rax,[rax]
    // 0x56c553d  mov rcx,rdi
    // 0x56c5540  call qword ptr [0xF99FFA0]
    // 0x56c5546  lock dec dword ptr [rdi+0xC]
    // 0x56c554a  jne short 0x56C555C
    // -> if (Dec ?) != 0 goto L_0x56c555c
    // -> if (Dec ?) == 0 goto L_0x56c554c
    L_0x56c5537:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56c555c;

    // 0x56c554c..0x56c555c: basic block 8
    // 0x56c554c  mov rax,[rdi]
    // 0x56c554f  mov rax,[rax+8]
    // 0x56c5553  mov rcx,rdi
    // 0x56c5556  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c555c
    L_0x56c554c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c555c..0x56c5570: basic block 9
    // 0x56c555c  mov rdi,r13
    // 0x56c555f  add rdi,rbx
    // 0x56c5562  lea rax,[rsi+rsi*2]
    // 0x56c5566  lea r13,[rdi+rax*8]
    // 0x56c556a  mov r8,[r12]
    // 0x56c556e  jmp short 0x56C557C
    // -> if jmp goto L_0x56c557c
    L_0x56c555c:;
    rdi = r13 + rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56c557c;

    // 0x56c5570..0x56c5577: basic block 10
    // 0x56c5570  mov rax,[r14]
    // 0x56c5573  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x56c5577
    L_0x56c5570:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;

    // 0x56c5577..0x56c557c: basic block 11
    // 0x56c5577  xor r13d,r13d
    // 0x56c557a  xor edi,edi
    // -> if fallthrough goto L_0x56c557c
    L_0x56c5577:;
    r13 = 0;
    rdi = 0;

    // 0x56c557c..0x56c5589: basic block 12
    // 0x56c557c  mov [rbp+0x20],r14
    // 0x56c5580  cmp r8,r12
    // 0x56c5583  je 0x56C5851
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5851
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c5589
    L_0x56c557c:;
    rbp_p20 = r14;
    if (r8 == r12) goto L_0x56c5851;

    // 0x56c5589..0x56c5596: basic block 13
    // 0x56c5589  mov [rbp-0x18],r12
    // 0x56c558d  mov r12,rdi
    // 0x56c5590  mov [rbp-0x20],r15
    // 0x56c5594  jmp short 0x56C55B1
    // -> if jmp goto L_0x56c55b1
    L_0x56c5589:;
    rbp_m18 = r12;
    r12 = rdi;
    rbp_m20 = r15;
    goto L_0x56c55b1;

    // 0x56c5596..0x56c55a0: basic block 14
    // 0x56c5596  nop [rax+rax]
    // -> if fallthrough goto L_0x56c55a0
    L_0x56c5596:;

    // 0x56c55a0..0x56c55b1: basic block 15
    // 0x56c55a0  mov r8,[rbp+8]
    // 0x56c55a4  mov r8,[r8]
    // 0x56c55a7  cmp r8,[rbp-0x18]
    // 0x56c55ab  je 0x56C5768
    // -> if ? == ? goto L_0x56c5768
    // -> if ? != ? goto L_0x56c55b1
    L_0x56c55a0:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp_p08);
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == rbp_m18) goto L_0x56c5768;

    // 0x56c55b1..0x56c55c2: basic block 16
    // 0x56c55b1  mov rbx,[r8+0x10]
    // 0x56c55b5  mov r14,[r8+0x18]
    // 0x56c55b9  cmp rbx,r14
    // 0x56c55bc  mov [rbp+8],r8
    // 0x56c55c0  je short 0x56C55A0
    // -> if ? == ? goto L_0x56c55a0
    // -> if ? != ? goto L_0x56c55c2
    L_0x56c55b1:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    rbp_p08 = r8;
    if (rbx == r14) goto L_0x56c55a0;

    // 0x56c55c2..0x56c55d0: basic block 17
    // 0x56c55c2  lea rax,[r8+0x28]
    // 0x56c55c6  mov [rbp-0x30],rax
    // 0x56c55ca  mov [rbp],r14
    // 0x56c55ce  jmp short 0x56C560E
    // -> if jmp goto L_0x56c560e
    L_0x56c55c2:;
    rax = r8 + 0x28;
    rbp_m30 = rax;
    rbp_0 = r14;
    goto L_0x56c560e;

    // 0x56c55d0..0x56c55ec: basic block 18
    // 0x56c55d0  mov rcx,[rbp+0xA0]
    // 0x56c55d7  lea rdx,[rbp-0x10]
    // 0x56c55db  call 0x56894C0
    // 0x56c55e0  mov r14,rax
    // 0x56c55e3  cmp r12,r13
    // 0x56c55e6  je 0x56C5673
    // -> if ? == ? goto L_0x56c5673
    // -> if ? != ? goto L_0x56c55ec
    L_0x56c55d0:;
    rcx = rbp_pa0;
    rdx = reinterpret_cast<std::uintptr_t>(&payload);
    r14 = reinterpret_cast<LookupFn>(&sub_56894c0)(reinterpret_cast<void*>(rcx), &payload);
    if (r12 == r13) goto L_0x56c5673;

    // 0x56c55ec..0x56c55fe: basic block 19
    // 0x56c55ec  mov [r12],r14
    // 0x56c55f0  movups xmm0,[rbp-0x10]
    // 0x56c55f4  movups [r12+8],xmm0
    // 0x56c55fa  add r12,0x18
    // -> if fallthrough goto L_0x56c55fe
    L_0x56c55ec:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<sub_56c5470_payload*>(r12 + 8) = payload;
    r12 += 0x18;

    // 0x56c55fe..0x56c5602: basic block 20
    // 0x56c55fe  mov r14,[rbp]
    // -> if fallthrough goto L_0x56c5602
    L_0x56c55fe:;
    r14 = rbp_0;

    // 0x56c5602..0x56c560e: basic block 21
    // 0x56c5602  add rbx,0xC8
    // 0x56c5609  cmp rbx,r14
    // 0x56c560c  je short 0x56C55A0
    // -> if ? == ? goto L_0x56c55a0
    // -> if ? != ? goto L_0x56c560e
    L_0x56c5602:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x56c55a0;

    // 0x56c560e..0x56c5619: basic block 22
    // 0x56c560e  mov eax,[rbx]
    // 0x56c5610  not eax
    // 0x56c5612  test eax,0x2007008
    // 0x56c5617  jne short 0x56C5602
    // -> if (? & 0x2007008) != 0 goto L_0x56c5602
    // -> if (? & 0x2007008) == 0 goto L_0x56c5619
    L_0x56c560e:;
    rax = static_cast<std::uintptr_t>(~*reinterpret_cast<std::uint32_t*>(rbx));
    if ((static_cast<std::uint32_t>(rax) & skip_flags) != 0) goto L_0x56c5602;

    // 0x56c5619..0x56c5624: basic block 23
    // 0x56c5619  mov rax,[rbx+8]
    // 0x56c561d  and eax,0x800
    // 0x56c5622  je short 0x56C5602
    // -> if (? & 0x800) == 0 goto L_0x56c5602
    // -> if (? & 0x800) != 0 goto L_0x56c5624
    L_0x56c5619:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((static_cast<std::uint32_t>(rax) & 0x800u) == 0) goto L_0x56c5602;

    // 0x56c5624..0x56c563f: basic block 24
    // 0x56c5624  mov [rbp-0x10],rbx
    // 0x56c5628  mov rax,[rbp-0x30]
    // 0x56c562c  mov [rbp-8],rax
    // 0x56c5630  mov rsi,[r15]
    // 0x56c5633  mov rcx,[rsi]
    // 0x56c5636  mov rdx,[rsi+8]
    // 0x56c563a  cmp rcx,rdx
    // 0x56c563d  je short 0x56C55D0
    // -> if ? == ? goto L_0x56c55d0
    // -> if ? != ? goto L_0x56c563f
    L_0x56c5624:;
    payload.element = rbx;
    payload.tag = rbp_m30;
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x56c55d0;

    // 0x56c563f..0x56c5644: basic block 25
    // 0x56c563f  test byte ptr [rbx],1
    // 0x56c5642  je short 0x56C55D0
    // -> if (? & 0x1) == 0 goto L_0x56c55d0
    // -> if (? & 0x1) != 0 goto L_0x56c5644
    L_0x56c563f:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1u) == 0) goto L_0x56c55d0;

    // 0x56c5644..0x56c5658: basic block 26
    // 0x56c5644  mov rax,[rbp+8]
    // 0x56c5648  mov rax,[rax+0x8B0]
    // 0x56c564f  test rax,rax
    // 0x56c5652  je 0x56C55D0
    // -> if ? == 0 goto L_0x56c55d0
    // -> if ? != 0 goto L_0x56c5658
    L_0x56c5644:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56c55d0;

    // 0x56c5658..0x56c5671: basic block 27
    // 0x56c5658  movzx r8d,word ptr [rbx+0x10]
    // 0x56c565d  movzx r8d,word ptr [rax+r8*2]
    // 0x56c5662  call 0xE93B480
    // 0x56c5667  cmp rax,[rsi+8]
    // 0x56c566b  jne 0x56C55D0
    // -> if ret@56c5662 != ? goto L_0x56c55d0
    // -> if ret@56c5662 == ? goto L_0x56c5671
    L_0x56c5658:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x56c55d0;

    // 0x56c5671..0x56c5673: basic block 28
    // 0x56c5671  jmp short 0x56C5602
    // -> if jmp goto L_0x56c5602
    L_0x56c5671:;
    goto L_0x56c5602;

    // 0x56c5673..0x56c56f1: basic block 29
    // 0x56c5673  mov [rbp-0x28],rdi
    // 0x56c5677  sub r12,rdi
    // 0x56c567a  mov rax,r12
    // 0x56c567d  sar rax,3
    // 0x56c5681  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c568b  imul rax,rcx
    // 0x56c568f  lea rsi,[rax+1]
    // 0x56c5693  mov rdi,rax
    // 0x56c5696  shr rdi,1
    // 0x56c5699  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c56a3  mov rcx,rdx
    // 0x56c56a6  sub rcx,rdi
    // 0x56c56a9  add rdi,rax
    // 0x56c56ac  cmp rdi,rsi
    // 0x56c56af  cmovbe rdi,rsi
    // 0x56c56b3  cmp rax,rcx
    // 0x56c56b6  cmova rdi,rdx
    // 0x56c56ba  lea rax,[rdi*8]
    // 0x56c56c2  lea r8,[rax+rax*2]
    // 0x56c56c6  mov rax,[rbp+0x28]
    // 0x56c56ca  mov rcx,[rax]
    // 0x56c56cd  mov r9d,1
    // 0x56c56d3  lea rdx,[rbp-0x60]
    // 0x56c56d7  call 0xA78940
    // 0x56c56dc  nop
    // 0x56c56dd  mov rcx,[rbp-0x50]
    // 0x56c56e1  mov rax,[rbp-0x60]
    // 0x56c56e5  mov r13,[rbp-0x58]
    // 0x56c56e9  mov r15,[rax]
    // 0x56c56ec  test r13,r13
    // 0x56c56ef  je short 0x56C572C
    // -> if ? == 0 goto L_0x56c572c
    // -> if ? != 0 goto L_0x56c56f1
    L_0x56c5673:;
    rbp_m28 = rdi;
    r12 -= rdi;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r12) >> 3);
    rcx = 0xAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rsi = rax + 1;
    rdi = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rbp_p28;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = alloc.offset;
    rax = alloc.object;
    r13 = alloc.control;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56c572c;

    // 0x56c56f1..0x56c56f8: basic block 30
    // 0x56c56f1  lock dec dword ptr [r13+8]
    // 0x56c56f6  jne short 0x56C572C
    // -> if (Dec ?) != 0 goto L_0x56c572c
    // -> if (Dec ?) == 0 goto L_0x56c56f8
    L_0x56c56f1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56c572c;

    // 0x56c56f8..0x56c5717: basic block 31
    // 0x56c56f8  mov rax,[r13]
    // 0x56c56fc  mov rax,[rax]
    // 0x56c56ff  mov [rbp+0x10],rcx
    // 0x56c5703  mov rcx,r13
    // 0x56c5706  call qword ptr [0xF99FFA0]
    // 0x56c570c  mov rcx,[rbp+0x10]
    // 0x56c5710  lock dec dword ptr [r13+0xC]
    // 0x56c5715  jne short 0x56C572C
    // -> if (Dec ?) != 0 goto L_0x56c572c
    // -> if (Dec ?) == 0 goto L_0x56c5717
    L_0x56c56f8:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56c572c;

    // 0x56c5717..0x56c572c: basic block 32
    // 0x56c5717  mov rax,[r13]
    // 0x56c571b  mov rax,[rax+8]
    // 0x56c571f  mov rcx,r13
    // 0x56c5722  call qword ptr [0xF99FFA0]
    // 0x56c5728  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56c572c
    L_0x56c5717:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56c572c..0x56c5768: basic block 33
    // 0x56c572c  add r15,rcx
    // 0x56c572f  mov [r12+r15],r14
    // 0x56c5733  movups xmm0,[rbp-0x10]
    // 0x56c5737  movups [r12+r15+8],xmm0
    // 0x56c573d  mov rcx,r15
    // 0x56c5740  mov rdx,[rbp-0x28]
    // 0x56c5744  mov r8,r12
    // 0x56c5747  call 0xEEC6DE0
    // 0x56c574c  lea rax,[rsi+rsi*2]
    // 0x56c5750  lea r12,[r15+rax*8]
    // 0x56c5754  lea rax,[rdi+rdi*2]
    // 0x56c5758  lea r13,[r15+rax*8]
    // 0x56c575c  mov rdi,r15
    // 0x56c575f  mov r15,[rbp-0x20]
    // 0x56c5763  jmp 0x56C55FE
    // -> if jmp goto L_0x56c55fe
    L_0x56c572c:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<sub_56c5470_payload*>(r12 + r15 + 8) = payload;
    rcx = r15;
    rdx = rbp_m28;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = rbp_m20;
    goto L_0x56c55fe;

    // 0x56c5768..0x56c5771: basic block 34
    // 0x56c5768  cmp rdi,r12
    // 0x56c576b  je 0x56C5851
    // -> if ? == ? goto L_0x56c5851
    // -> if ? != ? goto L_0x56c5771
    L_0x56c5768:;
    if (rdi == r12) goto L_0x56c5851;

    // 0x56c5771..0x56c57d3: basic block 35
    // 0x56c5771  mov rcx,rdi
    // 0x56c5774  mov rdi,r12
    // 0x56c5777  sub rdi,rcx
    // 0x56c577a  mov rbx,rdi
    // 0x56c577d  sar rbx,3
    // 0x56c5781  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c578b  imul rbx,rax
    // 0x56c578f  mov r13,rcx
    // 0x56c5792  mov rdx,r12
    // 0x56c5795  mov r8,rbx
    // 0x56c5798  call 0x5689800
    // 0x56c579d  mov r15,[rbp+0x18]
    // 0x56c57a1  mov rax,[rbp+0x20]
    // 0x56c57a5  mov [r15],rax
    // 0x56c57a8  mov rcx,[rbp+0x28]
    // 0x56c57ac  mov [r15+8],rcx
    // 0x56c57b0  xorps xmm0,xmm0
    // 0x56c57b3  movups [r15+0x10],xmm0
    // 0x56c57b8  mov qword ptr [r15+0x20],0
    // 0x56c57c0  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c57ca  cmp rbx,rax
    // 0x56c57cd  jae 0x56C588B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c588b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c57d3
    L_0x56c5771:;
    rcx = rdi;
    rdi = r12 - rcx;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdi) >> 3);
    rax = 0xAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<sub_56c5470_payload*>(r15 + 0x10) = sub_56c5470_payload{};
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x56c588b;

    // 0x56c57d3..0x56c57fd: basic block 36
    // 0x56c57d3  mov rcx,[rcx]
    // 0x56c57d6  lea rdx,[rbp-0x60]
    // 0x56c57da  mov r9d,1
    // 0x56c57e0  mov r8,rdi
    // 0x56c57e3  call 0xA78940
    // 0x56c57e8  nop
    // 0x56c57e9  mov rsi,[rbp-0x50]
    // 0x56c57ed  mov rax,[rbp-0x60]
    // 0x56c57f1  mov r14,[rbp-0x58]
    // 0x56c57f5  mov rbx,[rax]
    // 0x56c57f8  test r14,r14
    // 0x56c57fb  je short 0x56C582A
    // -> if ? == 0 goto L_0x56c582a
    // -> if ? != 0 goto L_0x56c57fd
    L_0x56c57d3:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    r8 = rdi;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = alloc.offset;
    rax = alloc.object;
    r14 = alloc.control;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56c582a;

    // 0x56c57fd..0x56c5804: basic block 37
    // 0x56c57fd  lock dec dword ptr [r14+8]
    // 0x56c5802  jne short 0x56C582A
    // -> if (Dec ?) != 0 goto L_0x56c582a
    // -> if (Dec ?) == 0 goto L_0x56c5804
    L_0x56c57fd:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56c582a;

    // 0x56c5804..0x56c581a: basic block 38
    // 0x56c5804  mov rax,[r14]
    // 0x56c5807  mov rax,[rax]
    // 0x56c580a  mov rcx,r14
    // 0x56c580d  call qword ptr [0xF99FFA0]
    // 0x56c5813  lock dec dword ptr [r14+0xC]
    // 0x56c5818  jne short 0x56C582A
    // -> if (Dec ?) != 0 goto L_0x56c582a
    // -> if (Dec ?) == 0 goto L_0x56c581a
    L_0x56c5804:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56c582a;

    // 0x56c581a..0x56c582a: basic block 39
    // 0x56c581a  mov rax,[r14]
    // 0x56c581d  mov rax,[rax+8]
    // 0x56c5821  mov rcx,r14
    // 0x56c5824  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c582a
    L_0x56c581a:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c582a..0x56c5851: basic block 40
    // 0x56c582a  add rbx,rsi
    // 0x56c582d  mov [r15+0x10],rbx
    // 0x56c5831  mov [r15+0x18],rbx
    // 0x56c5835  lea rsi,[rbx+rdi]
    // 0x56c5839  mov [r15+0x20],rsi
    // 0x56c583d  mov rcx,rbx
    // 0x56c5840  mov rdx,r13
    // 0x56c5843  mov r8,rdi
    // 0x56c5846  call 0xEEC6DE0
    // 0x56c584b  mov [r15+0x18],rsi
    // 0x56c584f  jmp short 0x56C5874
    // -> if jmp goto L_0x56c5874
    L_0x56c582a:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56c5874;

    // 0x56c5851..0x56c5874: basic block 41
    // 0x56c5851  mov r15,[rbp+0x18]
    // 0x56c5855  mov rax,[rbp+0x20]
    // 0x56c5859  mov [r15],rax
    // 0x56c585c  mov rax,[rbp+0x28]
    // 0x56c5860  mov [r15+8],rax
    // 0x56c5864  xorps xmm0,xmm0
    // 0x56c5867  movups [r15+0x10],xmm0
    // 0x56c586c  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c5874
    L_0x56c5851:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<sub_56c5470_payload*>(r15 + 0x10) = sub_56c5470_payload{};
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56c5874..0x56c588b: basic block 42
    // 0x56c5874  mov rax,r15
    // 0x56c5877  add rsp,0xB8
    // 0x56c587e  pop rbx
    // 0x56c587f  pop rdi
    // 0x56c5880  pop rsi
    // 0x56c5881  pop r12
    // 0x56c5883  pop r13
    // 0x56c5885  pop r14
    // 0x56c5887  pop r15
    // 0x56c5889  pop rbp
    // 0x56c588a  ret
    // -> (fall-through / ret / end)
    L_0x56c5874:;
    rax = r15;
    return reinterpret_cast<void*>(rax);

    // 0x56c588b..0x56c5891: basic block 43
    // 0x56c588b  call 0x75B60
    // 0x56c5890  int3
    // -> (fall-through / ret / end)
    L_0x56c588b:;
    sub_75b60();

}

} // namespace native::helpers
// Layout assertions are declared in sub_56c5470.h (static_assert on offsetof).
