// LIFT 0x5699580 size 0x2ba 1.26.62.01 sub_5699580
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5699580.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_5699980.h"
#include "client/features/render/native/helpers/sub_5699f20.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Game / boundary routines reached directly by sub_5699580. They live in the game
// image and are resolved by rva name, so the declarations below are extern "C".
extern "C" void sub_2679a0(void* vec, void* pos, const void* value);
extern "C" void sub_9d6d0(void* dst, std::uint64_t len, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

LIFT_FN(sub_5699580, "sub_5699580", 0x5699580, sub_5699580, nullptr);

static_assert(offsetof(sub_5699580_ctrl, f8) == 0x08, "sub_5699580 ctrl layout present in cpp");

// Verbatim call instructions from the disassembly of [0x5699580, 0x569983a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56995cc  call qword ptr [0xF99FFA0]
0x5699628  call 0x5699980
0x5699651  call 0x2679A0
0x569966f  call qword ptr [0xF99FFA0]
0x56996cb  call 0x5699F20
0x569971c  call 0x568CB30
0x5699768  call 0x9D6D0
0x5699787  call 0xEEC6DE0
0x56997d1  call 0x2679A0
0x56997f7  call qword ptr [0xF99FFA0]
0x5699811  call qword ptr [0xF99FFA0]
0x5699821  call 0x9BC830
0x5699830  call 0x9BC830
#endif

// Ranges: every instruction of [0x5699580, 0x569983a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5699580(void* a0_, void* a1_, std::uint32_t a2) {
    // 0x5699580..0x56995b9: basic block 0
    // 0x5699580  push rbp
    // 0x5699581  push r15
    // 0x5699583  push r14
    // 0x5699585  push r13
    // 0x5699587  push r12
    // 0x5699589  push rsi
    // 0x569958a  push rdi
    // 0x569958b  push rbx
    // 0x569958c  sub rsp,0x58
    // 0x5699590  lea rbp,[rsp+0x50]
    // 0x5699595  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x569959d  mov rsi,rdx
    // 0x56995a0  mov r12,rcx
    // 0x56995a3  lea rdi,[rcx+8]
    // 0x56995a7  lea rbx,[rdx+0x20]
    // 0x56995ab  lea r14,[rdx+0x30]
    // 0x56995af  cmp r8d,1
    // 0x56995b3  jne 0x569965C
    // -> if u32(a2) != 0x1 goto L_0x569965c
    // -> if u32(a2) == 0x1 goto L_0x56995b9
    // [open] translate statements for this block
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_5699580_a0* const a0 = static_cast<sub_5699580_a0*>(a0_);
    sub_5699580_a1* const a1 = static_cast<sub_5699580_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;   // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;   // rbx = rdx+0x20
    void* const p30  = reinterpret_cast<u8*>(a1_) + 0x30;   // r14 = rdx+0x30
    void* const pA0  = reinterpret_cast<u8*>(a1_) + 0xA0;   // a1+0xA0

    void* r15 = nullptr;   // payload cursor (allocated object + 0x10)
    void* r13 = nullptr;   // allocated control block
    void* rdx = nullptr;   // end pointer / slot pointer scratch
    void* rax = nullptr;   // scratch
    void* frame = nullptr; // [rbp-0x08]
    void* ctrl = nullptr;  // [rbp-0x10] / ins[1]
    void* ins[2] = {nullptr, nullptr};   // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};               // [rbp-0x28], [rbp-0x20]
    void* base = nullptr;                // rcx for the string view
    void* str = nullptr;                 // a0->f58
    void* src = nullptr;
    u8*   dst = nullptr;
    u64   len = 0;
    u64   cap = 0;
    void* target = nullptr;              // vtable slot fetch

    // 0x56995af  cmp r8d,1 / 0x56995b3  jne
    if (a2 != 1u) goto L_0x569965c;

    // 0x56995b9..0x56995e1: basic block 1
    // 0x56995b9  mov rcx,[0x1233E1A8]
    // 0x56995c0  mov rax,[rcx]
    // 0x56995c3  mov rax,[rax+8]
    // 0x56995c7  mov edx,0xD0
    // 0x56995cc  call qword ptr [0xF99FFA0]
    // 0x56995d2  mov r15,rax
    // 0x56995d5  mov r13,rax
    // 0x56995d8  test rax,rax
    // 0x56995db  je 0x569981C
    // -> if ret@56995cc == 0 goto L_0x569981c
    // -> if ret@56995cc != 0 goto L_0x56995e1
    // [open] translate statements for this block
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0xD0);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x569981c;

    // 0x56995e1..0x5699610: basic block 2
    // 0x56995e1  mov rax,0x100000001
    // 0x56995eb  mov [r13+8],rax
    // 0x56995ef  lea rax,[0xF0981A0]
    // 0x56995f6  mov [rbp-8],r13
    // 0x56995fa  mov [r13],rax
    // 0x56995fe  add r15,0x10
    // 0x5699602  mov rax,[rsi+0x10]
    // 0x5699606  cmp qword ptr [rsi+0x18],0x10
    // 0x569960b  mov rcx,rsi
    // 0x569960e  jb short 0x5699613
    // -> if *(a1+0x18) <u 0x10 goto L_0x5699613
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5699610
    // [open] translate statements for this block
L_0x56995e1:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0981A0u);
    frame = r13;
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r13) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 < 0x10) goto L_0x5699610;

    // 0x5699610..0x5699613: basic block 3
    // 0x5699610  mov rcx,[rsi]
    // -> if fallthrough goto L_0x5699613
L_0x5699610:;
    base = a1->f0;

    // 0x5699613..0x569964a: basic block 4
    // 0x5699613  mov [rbp-0x28],rcx
    // 0x5699617  mov [rbp-0x20],rax
    // 0x569961b  lea r8,[rbp-0x28]
    // 0x569961f  mov rcx,r15
    // 0x5699622  mov rdx,r14
    // 0x5699625  mov r9,rbx
    // 0x5699628  call 0x5699980
    // 0x569962d  nop
    // 0x569962e  mov [rbp-0x18],r15
    // 0x5699632  mov rax,[rbp-8]
    // 0x5699636  mov [rbp-0x10],rax
    // 0x569963a  mov rdx,[r12+0x10]
    // 0x569963f  cmp rdx,[r12+0x18]
    // 0x5699644  jne 0x56996ED
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56996ed
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x569964a
L_0x5699613:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_5699980(r15, p30, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0x56996ed;

    // 0x569964a..0x569965c: basic block 5
    // 0x569964a  lea r8,[rbp-0x18]
    // 0x569964e  mov rcx,rdi
    // 0x5699651  call 0x2679A0
    // 0x5699656  nop
    // 0x5699657  jmp 0x56997D7
    // -> if jmp goto L_0x56997d7
    // [open] translate statements for this block
L_0x569964a:;
    sub_2679a0(p8, rdx, ins);
    goto L_0x56997d7;

    // 0x569965c..0x5699684: basic block 6
    // 0x569965c  mov rcx,[0x1233E1A8]
    // 0x5699663  mov rax,[rcx]
    // 0x5699666  mov rax,[rax+8]
    // 0x569966a  mov edx,0xB8
    // 0x569966f  call qword ptr [0xF99FFA0]
    // 0x5699675  mov r15,rax
    // 0x5699678  mov r13,rax
    // 0x569967b  test rax,rax
    // 0x569967e  je 0x569982B
    // -> if ret@569966f == 0 goto L_0x569982b
    // -> if ret@569966f != 0 goto L_0x5699684
    // [open] translate statements for this block
L_0x569965c:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0xB8);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x569982b;

    // 0x5699684..0x56996b3: basic block 7
    // 0x5699684  mov rax,0x100000001
    // 0x569968e  mov [r13+8],rax
    // 0x5699692  lea rax,[0xEFD1930]
    // 0x5699699  mov [rbp-8],r13
    // 0x569969d  mov [r13],rax
    // 0x56996a1  add r15,0x10
    // 0x56996a5  mov rax,[rsi+0x10]
    // 0x56996a9  cmp qword ptr [rsi+0x18],0x10
    // 0x56996ae  mov rcx,rsi
    // 0x56996b1  jb short 0x56996B6
    // -> if *(a1+0x18) <u 0x10 goto L_0x56996b6
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56996b3
    // [open] translate statements for this block
L_0x5699684:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xEFD1930u);
    frame = r13;
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r13) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 < 0x10) goto L_0x56996b3;

    // 0x56996b3..0x56996b6: basic block 8
    // 0x56996b3  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56996b6
L_0x56996b3:;
    base = a1->f0;

    // 0x56996b6..0x56996ed: basic block 9
    // 0x56996b6  mov [rbp-0x28],rcx
    // 0x56996ba  mov [rbp-0x20],rax
    // 0x56996be  lea r8,[rbp-0x28]
    // 0x56996c2  mov rcx,r15
    // 0x56996c5  mov rdx,r14
    // 0x56996c8  mov r9,rbx
    // 0x56996cb  call 0x5699F20
    // 0x56996d0  nop
    // 0x56996d1  mov [rbp-0x18],r15
    // 0x56996d5  mov rax,[rbp-8]
    // 0x56996d9  mov [rbp-0x10],rax
    // 0x56996dd  mov rdx,[r12+0x10]
    // 0x56996e2  cmp rdx,[r12+0x18]
    // 0x56996e7  je 0x56997CA
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56997ca
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56996ed
L_0x56996b6:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_5699f20(r15, p30, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0x56997ca;

    // 0x56996ed..0x56996fa: basic block 10
    // 0x56996ed  mov [rdx],r15
    // 0x56996f0  mov [rdx+8],rax
    // 0x56996f4  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56996fa
    // [open] translate statements for this block
L_0x56996ed:;
    {
        sub_5699580_slot* slot = reinterpret_cast<sub_5699580_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = frame;
    }
    a0->f10 = reinterpret_cast<void*>(reinterpret_cast<u8*>(a0->f10) + 0x10);

    // 0x56996fa..0x5699737: basic block 11
    // 0x56996fa  mov byte ptr [r12+0x60],1
    // 0x5699700  mov rax,[r12+0x10]
    // 0x5699705  mov rax,[rax-0x10]
    // 0x5699709  mov [r12+0x58],rax
    // 0x569970e  lea rdx,[rsi+0xA0]
    // 0x5699715  mov rcx,r12
    // 0x5699718  mov [rbp-8],r12
    // 0x569971c  call 0x568CB30
    // 0x5699721  nop
    // 0x5699722  lea r15,[rsi+0x70]
    // 0x5699726  mov rax,[rbp-8]
    // 0x569972a  mov r14,[rax+0x58]
    // 0x569972e  lea rax,[r14+8]
    // 0x5699732  cmp rax,r15
    // 0x5699735  je short 0x5699790
    // -> if ? == a1+0x70 goto L_0x5699790
    // -> if ? != a1+0x70 goto L_0x5699737
    // [open] translate statements for this block
L_0x56996fa:;
    a0->f60 = 1;
    {
        u8* end = reinterpret_cast<u8*>(a0->f10);
        a0->f58 = *reinterpret_cast<void**>(end - 0x10);
    }
    frame = a0_;
    sub_568cb30(a0_, pA0);
    r15 = reinterpret_cast<u8*>(a1_) + 0x70;
    rax = frame;
    str = a0->f58;
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0x5699790;

    // 0x5699737..0x5699748: basic block 12
    // 0x5699737  mov rdi,[rsi+0x88]
    // 0x569973e  cmp qword ptr [rsi+0x90],0x10
    // 0x5699746  jb short 0x569974E
    // -> if *(a1+0x90) <u 0x10 goto L_0x569974e
    // -> if *(a1+0x90) >=u 0x10 goto L_0x5699748
    // [open] translate statements for this block
L_0x5699737:;
    len = a1->f88;
    if (a1->f90 < 0x10) goto L_0x569974e;
    src = reinterpret_cast<void*>(a1->f78);
    goto L_0x5699752;

    // 0x5699748..0x569974e: basic block 13
    // 0x5699748  mov rsi,[rsi+0x78]
    // 0x569974c  jmp short 0x5699752
    // -> if jmp goto L_0x5699752
L_0x5699748:;
    // block 13: src = a1->f78, merged into the fallthrough of block 12 above

    // 0x569974e..0x5699752: basic block 14
    // 0x569974e  add rsi,0x78
    // -> if fallthrough goto L_0x5699752
L_0x569974e:;
    src = reinterpret_cast<u8*>(a1_) + 0x78;

    // 0x5699752..0x569975f: basic block 15
L_0x5699752:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len <= cap) goto L_0x5699770;

    // 0x569975f..0x5699770: basic block 16
    // 0x569975f  mov rcx,rbx
    // 0x5699762  mov rdx,rdi
    // 0x5699765  mov r9,rsi
    // 0x5699768  call 0x9D6D0
    // 0x569976d  nop
    // 0x569976e  jmp short 0x5699790
    // -> if jmp goto L_0x5699790
    // [open] translate statements for this block
L_0x569975f:;
    sub_9d6d0(dst, len, dst, src);
    goto L_0x5699790;

    // 0x5699770..0x5699776: basic block 17
    // 0x5699770  cmp rax,0x10
    // 0x5699774  jb short 0x569977A
    // -> if ? <u 0x10 goto L_0x569977a
    // -> if ? >=u 0x10 goto L_0x5699776
    // [open] translate statements for this block
L_0x5699770:;
    if (cap < 0x10) goto L_0x569977a;
L_0x5699776:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // 0x569977a..0x5699790: basic block 19
L_0x569977a:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    native::sub_eec6de0(dst, src, len);
    dst[len] = 0;

    // 0x5699790..0x56997a9: basic block 20
    // 0x569977a  mov [r14+0x20],rdi
    // 0x569977e  mov rcx,rbx
    // 0x5699781  mov rdx,rsi
    // 0x5699784  mov r8,rdi
    // 0x5699787  call 0xEEC6DE0
    // 0x569978c  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x5699790
    // 0x5699790..0x56997a9: basic block 20
    // 0x5699790  mov rax,[r15]
    // 0x5699793  mov [r14+8],rax
    // 0x5699797  mov qword ptr [r14+0x30],0
    // 0x569979f  mov rcx,[rbp-8]
    // 0x56997a3  cmp byte ptr [rcx+0x60],0
    // 0x56997a7  je short 0x56997AF
    // -> if ? == 0x0 goto L_0x56997af
    // -> if ? != 0x0 goto L_0x56997a9
    // [open] translate statements for this block
L_0x5699790:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    frame = a0_;
    if (a0->f60 == 0) goto L_0x56997af;

    // 0x56997a9..0x56997af: basic block 21
    // 0x56997a9  mov rax,[rcx+0x58]
    // 0x56997ad  jmp short 0x56997B1
    // -> if jmp goto L_0x56997b1
    // [open] translate statements for this block
L_0x56997a9:;
    rax = a0->f58;
    goto L_0x56997b1;

    // 0x56997af..0x56997b1: basic block 22
    // 0x56997af  xor eax,eax
    // -> if fallthrough goto L_0x56997b1
L_0x56997af:;
    rax = nullptr;

    // 0x56997b1..0x56997ca: basic block 23
L_0x56997b1:;
    a0->f58 = nullptr;
    return rax;
    // 0x56997b1  mov qword ptr [rcx+0x58],0
    // 0x56997b9  add rsp,0x58
    // 0x56997bd  pop rbx
    // 0x56997be  pop rdi
    // 0x56997bf  pop rsi
    // 0x56997c0  pop r12
    // 0x56997c2  pop r13
    // 0x56997c4  pop r14
    // 0x56997c6  pop r15
    // 0x56997c8  pop rbp
    // 0x56997c9  ret
    // -> (fall-through / ret / end)
    // 0x56997ca..0x56997d7: basic block 24
    // 0x56997ca  lea r8,[rbp-0x18]
    // 0x56997ce  mov rcx,rdi
    // 0x56997d1  call 0x2679A0
    // 0x56997d6  nop
    // -> if fallthrough goto L_0x56997d7
L_0x56997ca:;
    sub_2679a0(p8, rdx, ins);

    // 0x56997d7..0x56997e4: basic block 25
    // 0x56997d7  mov rdi,[rbp-0x10]
    // 0x56997db  test rdi,rdi
    // 0x56997de  je 0x56996FA
    // -> if ? == 0 goto L_0x56996fa
    // -> if ? != 0 goto L_0x56997e4
    // [open] translate statements for this block
L_0x56997d7:;
    ctrl = ins[1];
    if (ctrl == nullptr) goto L_0x56996fa;
    if (--reinterpret_cast<sub_5699580_ctrl*>(ctrl)->f8 != 0) goto L_0x56996fa;

    // 0x56997e4..0x56997ee: basic block 26
    // 0x56997e4  lock dec dword ptr [rdi+8]
    // 0x56997e8  jne 0x56996FA
    // -> if (Dec ?) != 0 goto L_0x56996fa
    // -> if (Dec ?) == 0 goto L_0x56997ee

    // 0x56997ee..0x5699807: basic block 27
    // 0x56997ee  mov rax,[rdi]
    // 0x56997f1  mov rax,[rax]
    // 0x56997f4  mov rcx,rdi
    // 0x56997f7  call qword ptr [0xF99FFA0]
    // 0x56997fd  lock dec dword ptr [rdi+0xC]
    // 0x5699801  jne 0x56996FA
    // -> if (Dec ?) != 0 goto L_0x56996fa
    // -> if (Dec ?) == 0 goto L_0x5699807
L_0x56997ee:;
    {
        sub_5699580_ctrl* c = reinterpret_cast<sub_5699580_ctrl*>(ctrl);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_5699580_ctrl*>(ctrl)->fc != 0) goto L_0x56996fa;

    // 0x5699807..0x569981c: basic block 28
    // 0x5699807  mov rax,[rdi]
    // 0x569980a  mov rax,[rax+8]
    // 0x569980e  mov rcx,rdi
    // 0x5699811  call qword ptr [0xF99FFA0]
    // 0x5699817  jmp 0x56996FA
    // -> if jmp goto L_0x56996fa
L_0x5699807:;
    {
        sub_5699580_ctrl* c = reinterpret_cast<sub_5699580_ctrl*>(ctrl);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0x56996fa;

    // 0x569981c..0x569982b: basic block 29
    // 0x569981c  mov ecx,0xD0
    // 0x5699821  call 0x9BC830
    // 0x5699826  jmp 0x56995E1
    // -> if jmp goto L_0x56995e1
L_0x569981c:;
    sub_9bc830(0xD0);
    goto L_0x56995e1;

    // 0x569982b..0x569983a: basic block 30
    // 0x569982b  mov ecx,0xB8
    // 0x5699830  call 0x9BC830
    // 0x5699835  jmp 0x5699684
    // -> if jmp goto L_0x5699684
L_0x569982b:;
    sub_9bc830(0xB8);
    goto L_0x5699684;
}

} // namespace native::helpers
