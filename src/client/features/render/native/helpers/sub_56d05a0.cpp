// LIFT 0x56d05a0 size 0x2e8 1.26.62.01 sub_56d05a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d05a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56d05a0, "sub_56d05a0", 0x56d05a0, sub_56d05a0, nullptr);

static_assert(offsetof(sub_56d05a0_ctrl, f8) == 0x08, "sub_56d05a0 ctrl layout present in cpp");

// Verbatim call instructions from the disassembly of [0x56d05a0, 0x56d0888) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d05ef  call qword ptr [0xF99FFA0]
0x56d064b  call 0x56D09D0
0x56d0674  call 0x2679A0
0x56d0692  call qword ptr [0xF99FFA0]
0x56d06ee  call 0x56D1040
0x56d073f  call 0x568C420
0x56d0750  call 0x568CB30
0x56d0761  call 0x5693A80
0x56d07b6  call 0x9D6D0
0x56d07d5  call 0xEEC6DE0
0x56d081f  call 0x2679A0
0x56d0845  call qword ptr [0xF99FFA0]
0x56d085f  call qword ptr [0xF99FFA0]
0x56d086f  call 0x9BC830
0x56d087e  call 0x9BC830
#endif

// Ranges: every instruction of [0x56d05a0, 0x56d0888) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void* sub_56d09d0(void* dst, void* pos, void* pair, const void* p20);
extern "C" void sub_2679a0(void* vec, void* pos, const void* ins2);
extern "C" void* sub_56d1040(void* dst, void* pos, void* pair, const void* p20);
extern "C" void sub_568c420(void* a0, void* p138);
extern "C" void sub_568cb30(void* a0, void* p128);
extern "C" void sub_5693a80(void* a0, void* p100);
extern "C" void sub_9d6d0(void* dst, std::uint64_t len, void* arg3, const void* src);
extern "C" void sub_eec6de0(void* dst, const void* src, std::uint64_t len);
extern "C" void sub_9bc830(std::uint64_t size);

uintptr_t sub_56d05a0(void* a0_, void* a1_, std::uint32_t a2) {
    // 0x56d05a0..0x56d05dc: basic block 0
    // 0x56d05a0  push rbp
    // 0x56d05a1  push r15
    // 0x56d05a3  push r14
    // 0x56d05a5  push r13
    // 0x56d05a7  push r12
    // 0x56d05a9  push rsi
    // 0x56d05aa  push rdi
    // 0x56d05ab  push rbx
    // 0x56d05ac  sub rsp,0x58
    // 0x56d05b0  lea rbp,[rsp+0x50]
    // 0x56d05b5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56d05bd  mov rsi,rdx
    // 0x56d05c0  mov r12,rcx
    // 0x56d05c3  lea rdi,[rcx+8]
    // 0x56d05c7  lea rbx,[rdx+0x20]
    // 0x56d05cb  lea r14,[rdx+0x90]
    // 0x56d05d2  cmp r8d,1
    // 0x56d05d6  jne 0x56D067F
    // -> if u32(a2) != 0x1 goto L_0x56d067f
    // -> if u32(a2) == 0x1 goto L_0x56d05dc
    // [open] translate statements for this block
    L_0x56d05a0:;
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_56d05a0_a0* const a0 = static_cast<sub_56d05a0_a0*>(a0_);
    sub_56d05a0_a1* const a1 = static_cast<sub_56d05a0_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;   // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;   // rbx = rdx+0x20
    void* const p90  = reinterpret_cast<u8*>(a1_) + 0x90;   // r14 = rdx+0x90
    void* const pD0  = reinterpret_cast<u8*>(a1_) + 0xD0;   // a1+0xD0
    void* const p100 = reinterpret_cast<u8*>(a1_) + 0x100;  // a1+0x100
    void* const p128 = reinterpret_cast<u8*>(a1_) + 0x128;  // a1+0x128
    void* const p138 = reinterpret_cast<u8*>(a1_) + 0x138;  // a1+0x138

    void* r15 = nullptr;   // payload cursor (allocated object + 0x10)
    void* r13 = nullptr;   // allocated control block
    void* rax = nullptr;   // scratch
    void* frame = nullptr; // [rbp-0x08]
    void* ctrl = nullptr;  // [rbp-0x10] / ins[1]
    void* ins[2] = {nullptr, nullptr};   // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};               // [rbp-0x28], [rbp-0x20]
    void* base = nullptr;                // rcx for the string view
    void* str = nullptr;                 // a1->fD0 reached via r14
    void* src = nullptr;
    u8*   dst = nullptr;
    u64   len = 0;
    u64   cap = 0;

    // 0x56d05d2  cmp r8d,1 / 0x56d05d6  jne
    if (a2 != 1u) goto L_0x56d067f;

    // 0x56d05dc..0x56d0604: basic block 1
    // 0x56d05dc  mov rcx,[0x1233E1A8]
    // 0x56d05e3  mov rax,[rcx]
    // 0x56d05e6  mov rax,[rax+8]
    // 0x56d05ea  mov edx,0x130
    // 0x56d05ef  call qword ptr [0xF99FFA0]
    // 0x56d05f5  mov r15,rax
    // 0x56d05f8  mov r13,rax
    // 0x56d05fb  test rax,rax
    // 0x56d05fe  je 0x56D086A
    // -> if ret@56d05ef == 0 goto L_0x56d086a
    // -> if ret@56d05ef != 0 goto L_0x56d0604
    // [open] translate statements for this block
    L_0x56d05dc:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        void* target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x130);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56d086a;

    // 0x56d0604..0x56d0633: basic block 2
    // 0x56d0604  mov rax,0x100000001
    // 0x56d060e  mov [r13+8],rax
    // 0x56d0612  lea rax,[0xF084A50]
    // 0x56d0619  mov [rbp-8],r13
    // 0x56d061d  mov [r13],rax
    // 0x56d0621  add r15,0x10
    // 0x56d0625  mov rax,[rsi+0x10]
    // 0x56d0629  cmp qword ptr [rsi+0x18],0x10
    // 0x56d062e  mov rcx,rsi
    // 0x56d0631  jb short 0x56D0636
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d0636
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d0633
    // [open] translate statements for this block
    L_0x56d0604:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF084A50u);
    frame = r13;
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r13) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 < 0x10) goto L_0x56d0636;

    // 0x56d0633..0x56d0636: basic block 3
    // 0x56d0633  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d0636
    // [open] translate statements for this block
    L_0x56d0633:;
    base = a1->f0;

    // 0x56d0636..0x56d066d: basic block 4
    // 0x56d0636  mov [rbp-0x28],rcx
    // 0x56d063a  mov [rbp-0x20],rax
    // 0x56d063e  lea r8,[rbp-0x28]
    // 0x56d0642  mov rcx,r15
    // 0x56d0645  mov rdx,r14
    // 0x56d0648  mov r9,rbx
    // 0x56d064b  call 0x56D09D0
    // 0x56d0650  nop
    // 0x56d0651  mov [rbp-0x18],r15
    // 0x56d0655  mov rax,[rbp-8]
    // 0x56d0659  mov [rbp-0x10],rax
    // 0x56d065d  mov rdx,[r12+0x10]
    // 0x56d0662  cmp rdx,[r12+0x18]
    // 0x56d0667  jne 0x56D0710
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d0710
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d066d
    // [open] translate statements for this block
    L_0x56d0636:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56d09d0(r15, p90, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rax = a0->f10;
    if (rax != a0->f18) goto L_0x56d0710;

    // 0x56d066d..0x56d067f: basic block 5
    // 0x56d066d  lea r8,[rbp-0x18]
    // 0x56d0671  mov rcx,rdi
    // 0x56d0674  call 0x2679A0
    // 0x56d0679  nop
    // 0x56d067a  jmp 0x56D0825
    // -> if jmp goto L_0x56d0825
    // [open] translate statements for this block
    L_0x56d066d:;
    sub_2679a0(p8, ins[1], ins);
    goto L_0x56d0825;

    // 0x56d067f..0x56d06a7: basic block 6
    // 0x56d067f  mov rcx,[0x1233E1A8]
    // 0x56d0686  mov rax,[rcx]
    // 0x56d0689  mov rax,[rax+8]
    // 0x56d068d  mov edx,0x118
    // 0x56d0692  call qword ptr [0xF99FFA0]
    // 0x56d0698  mov r15,rax
    // 0x56d069b  mov r13,rax
    // 0x56d069e  test rax,rax
    // 0x56d06a1  je 0x56D0879
    // -> if ret@56d0692 == 0 goto L_0x56d0879
    // -> if ret@56d0692 != 0 goto L_0x56d06a7
    // [open] translate statements for this block
    L_0x56d067f:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        void* target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x118);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56d0879;

    // 0x56d06a7..0x56d06d6: basic block 7
    // 0x56d06a7  mov rax,0x100000001
    // 0x56d06b1  mov [r13+8],rax
    // 0x56d06b5  lea rax,[0xEFFEB30]
    // 0x56d06bc  mov [rbp-8],r13
    // 0x56d06c0  mov [r13],rax
    // 0x56d06c4  add r15,0x10
    // 0x56d06c8  mov rax,[rsi+0x10]
    // 0x56d06cc  cmp qword ptr [rsi+0x18],0x10
    // 0x56d06d1  mov rcx,rsi
    // 0x56d06d4  jb short 0x56D06D9
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d06d9
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d06d6
    // [open] translate statements for this block
    L_0x56d06a7:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xEFFEB30u);
    frame = r13;
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r13) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 < 0x10) goto L_0x56d06d6;

    // 0x56d06d6..0x56d06d9: basic block 8
    // 0x56d06d6  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d06d9
    // [open] translate statements for this block
    L_0x56d06d6:;
    base = a1->f0;

    // 0x56d06d9..0x56d0710: basic block 9
    // 0x56d06d9  mov [rbp-0x28],rcx
    // 0x56d06dd  mov [rbp-0x20],rax
    // 0x56d06e1  lea r8,[rbp-0x28]
    // 0x56d06e5  mov rcx,r15
    // 0x56d06e8  mov rdx,r14
    // 0x56d06eb  mov r9,rbx
    // 0x56d06ee  call 0x56D1040
    // 0x56d06f3  nop
    // 0x56d06f4  mov [rbp-0x18],r15
    // 0x56d06f8  mov rax,[rbp-8]
    // 0x56d06fc  mov [rbp-0x10],rax
    // 0x56d0700  mov rdx,[r12+0x10]
    // 0x56d0705  cmp rdx,[r12+0x18]
    // 0x56d070a  je 0x56D0818
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d0818
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d0710
    // [open] translate statements for this block
    L_0x56d06d9:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56d1040(r15, p90, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rax = a0->f10;
    if (rax == a0->f18) goto L_0x56d0818;

    // 0x56d0710..0x56d071d: basic block 10
    // 0x56d0710  mov [rdx],r15
    // 0x56d0713  mov [rdx+8],rax
    // 0x56d0717  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56d071d
    // [open] translate statements for this block
    L_0x56d0710:;
    {
        sub_56d05a0_slot* slot = reinterpret_cast<sub_56d05a0_slot*>(rax);
        slot->f0 = r15;
        slot->f8 = frame;
    }
    a0->f10 = reinterpret_cast<void*>(reinterpret_cast<u8*>(a0->f10) + 0x10);

    // 0x56d071d..0x56d077f: basic block 11
    // 0x56d071d  mov byte ptr [r12+0x60],1
    // 0x56d0723  mov rax,[r12+0x10]
    // 0x56d0728  mov rax,[rax-0x10]
    // 0x56d072c  mov [r12+0x58],rax
    // 0x56d0731  lea rdx,[rsi+0x138]
    // 0x56d0738  mov rcx,r12
    // 0x56d073b  mov [rbp-8],r12
    // 0x56d073f  call 0x568C420
    // 0x56d0744  nop
    // 0x56d0745  lea rdx,[rsi+0x128]
    // 0x56d074c  mov rcx,[rbp-8]
    // 0x56d0750  call 0x568CB30
    // 0x56d0755  nop
    // 0x56d0756  lea rdx,[rsi+0x100]
    // 0x56d075d  mov rcx,[rbp-8]
    // 0x56d0761  call 0x5693A80
    // 0x56d0766  nop
    // 0x56d0767  lea r15,[rsi+0xD0]
    // 0x56d076e  mov rax,[rbp-8]
    // 0x56d0772  mov r14,[rax+0x58]
    // 0x56d0776  lea rax,[r14+8]
    // 0x56d077a  cmp rax,r15
    // 0x56d077d  je short 0x56D07DE
    // -> if ? == a1+0xD0 goto L_0x56d07de
    // -> if ? != a1+0xD0 goto L_0x56d077f
    // [open] translate statements for this block
    L_0x56d071d:;
    a0->f60 = 1;
    {
        u8* end = reinterpret_cast<u8*>(a0->f10);
        a0->f58 = *reinterpret_cast<void**>(end - 0x10);
    }
    frame = a0_;
    sub_568c420(a0_, p138);
    sub_568cb30(a0_, p128);
    sub_5693a80(a0_, p100);
    r15 = pD0;
    rax = frame;
    str = reinterpret_cast<sub_56d05a0_str*>(reinterpret_cast<u8*>(a0_) + 0x58);
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0x56d07de;

    // 0x56d077f..0x56d0790: basic block 12
    // 0x56d077f  mov rdi,[rsi+0xE8]
    // 0x56d0786  cmp qword ptr [rsi+0xF0],0x10
    // 0x56d078e  jb short 0x56D0799
    // -> if *(a1+0xF0) <u 0x10 goto L_0x56d0799
    // -> if *(a1+0xF0) >=u 0x10 goto L_0x56d0790
    // [open] translate statements for this block
    L_0x56d077f:;
    len = static_cast<u64>(reinterpret_cast<uintptr_t>(a1->fE8));
    if (a1->fF0 < 0x10) goto L_0x56d0799;
    src = reinterpret_cast<void*>(a1->fF0);
    goto L_0x56d07a0;

    // 0x56d0790..0x56d0799: basic block 13
    // 0x56d0790  mov rsi,[rsi+0xD8]
    // 0x56d0797  jmp short 0x56D07A0
    // -> if jmp goto L_0x56d07a0
    // [open] translate statements for this block
    L_0x56d0790:;
    src = reinterpret_cast<void*>(a1->fD8);
    goto L_0x56d07a0;

    // 0x56d0799..0x56d07a0: basic block 14
    // 0x56d0799  add rsi,0xD8
    // -> if fallthrough goto L_0x56d07a0
    // [open] translate statements for this block
    L_0x56d0799:;
    src = pD0;

    // 0x56d07a0..0x56d07ad: basic block 15
    // 0x56d07a0  lea rbx,[r14+0x10]
    // 0x56d07a4  mov rax,[r14+0x28]
    // 0x56d07a8  cmp rdi,rax
    // 0x56d07ab  jbe short 0x56D07BE
    // -> if *(a1+0xE8) <=u ? goto L_0x56d07be
    // -> if *(a1+0xE8) >u ? goto L_0x56d07ad
    // [open] translate statements for this block
    L_0x56d07a0:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = static_cast<u64>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<u8*>(str) + 0x28)));
    if (len <= cap) goto L_0x56d07be;

    // 0x56d07ad..0x56d07be: basic block 16
    // 0x56d07b0  mov rdx,rdi
    // 0x56d07b3  mov r9,rsi
    // 0x56d07b6  call 0x9D6D0
    // 0x56d07bb  nop
    // 0x56d07bc  jmp short 0x56D07DE
    // -> if jmp goto L_0x56d07de
    // [open] translate statements for this block
    L_0x56d07ad:;
    sub_9d6d0(dst, len, dst, src);
    goto L_0x56d07de;

    // 0x56d07be..0x56d07c4: basic block 17
    // 0x56d07be  cmp rax,0x10
    // 0x56d07c2  jb short 0x56D07C8
    // -> if ? <u 0x10 goto L_0x56d07c8
    // -> if ? >=u 0x10 goto L_0x56d07c4
    // [open] translate statements for this block
    L_0x56d07be:;
    if (cap < 0x10) goto L_0x56d07c8;
    // fallthrough to L_0x56d07c4

    // 0x56d07c4..0x56d07c8: basic block 18
    // 0x56d07c4  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56d07c8
    // [open] translate statements for this block
    L_0x56d07c4:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // 0x56d07c8..0x56d07de: basic block 19
    // 0x56d07c8  mov [r14+0x20],rdi
    // 0x56d07cc  mov rcx,rbx
    // 0x56d07cf  mov rdx,rsi
    // 0x56d07d2  mov r8,rdi
    // 0x56d07d5  call 0xEEC6DE0
    // 0x56d07da  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56d07de
    // [open] translate statements for this block
    L_0x56d07c8:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    sub_eec6de0(dst, src, len);
    dst[len] = 0;

    // 0x56d07de..0x56d07f7: basic block 20
    // 0x56d07de  mov rax,[r15]
    // 0x56d07e1  mov [r14+8],rax
    // 0x56d07e5  mov qword ptr [r14+0x30],0
    // 0x56d07ed  mov rcx,[rbp-8]
    // 0x56d07f1  cmp byte ptr [rcx+0x60],0
    // 0x56d07f5  je short 0x56D07FD
    // -> if ? == 0x0 goto L_0x56d07fd
    // -> if ? != 0x0 goto L_0x56d07f7
    // [open] translate statements for this block
    L_0x56d07de:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    frame = a0_;
    if (a0->f60 == 0) goto L_0x56d07fd;

    // 0x56d07f7..0x56d07fd: basic block 21
    // 0x56d07f7  mov rax,[rcx+0x58]
    // 0x56d07fb  jmp short 0x56D07FF
    // -> if jmp goto L_0x56d07ff
    // [open] translate statements for this block
    L_0x56d07f7:;
    rax = a0->f58;
    goto L_0x56d07ff;

    // 0x56d07fd..0x56d07ff: basic block 22
    // 0x56d07fd  xor eax,eax
    // -> if fallthrough goto L_0x56d07ff
    // [open] translate statements for this block
    L_0x56d07fd:;
    rax = nullptr;

    // 0x56d07ff..0x56d0818: basic block 23
    // 0x56d07ff  mov qword ptr [rcx+0x58],0
    // 0x56d0807  add rsp,0x58
    // 0x56d080b  pop rbx
    // 0x56d080c  pop rdi
    // 0x56d080d  pop rsi
    // 0x56d080e  pop r12
    // 0x56d0810  pop r13
    // 0x56d0812  pop r14
    // 0x56d0814  pop r15
    // 0x56d0816  pop rbp
    // 0x56d0817  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56d07ff:;
    reinterpret_cast<sub_56d05a0_a0*>(frame)->f58 = nullptr;
    return reinterpret_cast<uintptr_t>(rax);

    // 0x56d0818..0x56d0825: basic block 24
    // 0x56d0818  lea r8,[rbp-0x18]
    // 0x56d081c  mov rcx,rdi
    // 0x56d081f  call 0x2679A0
    // 0x56d0824  nop
    // -> if fallthrough goto L_0x56d0825
    // [open] translate statements for this block
    L_0x56d0818:;
    sub_2679a0(p8, ins[1], ins);

    // 0x56d0825..0x56d0832: basic block 25
    // 0x56d0825  mov rdi,[rbp-0x10]
    // 0x56d0829  test rdi,rdi
    // 0x56d082c  je 0x56D071D
    // -> if ? == 0 goto L_0x56d071d
    // -> if ? != 0 goto L_0x56d0832
    // [open] translate statements for this block
    L_0x56d0825:;
    ctrl = ins[1];
    if (ctrl == nullptr) goto L_0x56d071d;

    // 0x56d0832..0x56d083c: basic block 26
    // 0x56d0832  lock dec dword ptr [rdi+8]
    // 0x56d0836  jne 0x56D071D
    // -> if (Dec ?) != 0 goto L_0x56d071d
    // -> if (Dec ?) == 0 goto L_0x56d083c
    // [open] translate statements for this block
    if (--reinterpret_cast<sub_56d05a0_dead*>(ctrl)->f8 != 0) goto L_0x56d071d;

    // 0x56d083c..0x56d0855: basic block 27
    // 0x56d083c  mov rax,[rdi]
    // 0x56d083f  mov rax,[rax]
    // 0x56d0842  mov rcx,rdi
    // 0x56d0845  call qword ptr [0xF99FFA0]
    // 0x56d084b  lock dec dword ptr [rdi+0xC]
    // 0x56d084f  jne 0x56D071D
    // -> if (Dec ?) != 0 goto L_0x56d071d
    // -> if (Dec ?) == 0 goto L_0x56d0855
    // [open] translate statements for this block
    L_0x56d083c:;
    {
        sub_56d05a0_dead* c = reinterpret_cast<sub_56d05a0_dead*>(ctrl);
        void** vto = *reinterpret_cast<void***>(c->f0);
        void* target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_56d05a0_dead*>(ctrl)->fc != 0) goto L_0x56d071d;

    // 0x56d0855..0x56d086a: basic block 28
    // 0x56d0855  mov rax,[rdi]
    // 0x56d0858  mov rax,[rax+8]
    // 0x56d085c  mov rcx,rdi
    // 0x56d085f  call qword ptr [0xF99FFA0]
    // 0x56d0865  jmp 0x56D071D
    // -> if jmp goto L_0x56d071d
    // [open] translate statements for this block
    L_0x56d0855:;
    {
        sub_56d05a0_dead* c = reinterpret_cast<sub_56d05a0_dead*>(ctrl);
        void** vto = *reinterpret_cast<void***>(c->f0);
        void* target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0x56d071d;

    // 0x56d086a..0x56d0879: basic block 29
    // 0x56d086a  mov ecx,0x130
    // 0x56d086f  call 0x9BC830
    // 0x56d0874  jmp 0x56D0604
    // -> if jmp goto L_0x56d0604
    // [open] translate statements for this block
    L_0x56d086a:;
    sub_9bc830(0x130);
    goto L_0x56d0604;

    // 0x56d0879..0x56d0888: basic block 30
    // 0x56d0879  mov ecx,0x118
    // 0x56d087e  call 0x9BC830
    // 0x56d0883  jmp 0x56D06A7
    // -> if jmp goto L_0x56d06a7
    // [open] translate statements for this block
    L_0x56d0879:;
    sub_9bc830(0x118);
    goto L_0x56d06a7;
}

} // namespace native::helpers
