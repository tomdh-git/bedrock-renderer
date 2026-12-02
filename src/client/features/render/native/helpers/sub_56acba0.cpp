// LIFT 0x56acba0 size 0x2ba 1.26.62.01 sub_56acba0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56acba0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_5699980.h"
#include "client/features/render/native/helpers/sub_5699f20.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56acba0, "sub_56acba0", 0x56acba0, sub_56acba0, nullptr);

static_assert(offsetof(sub_56acba0_rcx, f10) == 0x10, "sub_0x56acba0 rcx layout");
static_assert(offsetof(sub_56acba0_rdx, f78) == 0x78, "sub_0x56acba0 rdx layout");

// Verbatim call instructions from the disassembly of [0x56acba0, 0x56ace5a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56acbec  call qword ptr [0xF99FFA0]
0x56acc48  call 0x5699980
0x56acc71  call 0x2679A0
0x56acc8f  call qword ptr [0xF99FFA0]
0x56acceb  call 0x5699F20
0x56acd3c  call 0x568C420
0x56acd88  call 0x9D6D0
0x56acda7  call 0xEEC6DE0
0x56acdf1  call 0x2679A0
0x56ace17  call qword ptr [0xF99FFA0]
0x56ace31  call qword ptr [0xF99FFA0]
0x56ace41  call 0x9BC830
0x56ace50  call 0x9BC830
#endif

// Ranges: every instruction of [0x56acba0, 0x56ace5a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56acba0(void* self, void* a1, uint32_t a2) {
    // 0x56acba0..0x56acbd9: basic block 0
    // 0x56acba0  push rbp
    // 0x56acba1  push r15
    // 0x56acba3  push r14
    // 0x56acba5  push r13
    // 0x56acba7  push r12
    // 0x56acba9  push rsi
    // 0x56acbaa  push rdi
    // 0x56acbab  push rbx
    // 0x56acbac  sub rsp,0x58
    // 0x56acbb0  lea rbp,[rsp+0x50]
    // 0x56acbb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56acbbd  mov rsi,rdx
    // 0x56acbc0  mov r12,rcx
    // 0x56acbc3  lea rdi,[rcx+8]
    // 0x56acbc7  lea rbx,[rdx+0x20]
    // 0x56acbcb  lea r14,[rdx+0x30]
    // 0x56acbcf  cmp r8d,1
    // 0x56acbd3  jne 0x56ACC7C
    // -> if u32(a2) != 0x1 goto L_0x56acc7c
    // -> if u32(a2) == 0x1 goto L_0x56acbd9
    L_0x56acba0:;
    void* local_8 = nullptr;
    void* local_10 = nullptr;
    void* local_18 = nullptr;
    uintptr_t local_20 = 0;
    void* local_28 = nullptr;
    uintptr_t rax_local = 0;
    void* rdx_local = nullptr;
    void* rsi_reg = a1;

    auto* s = reinterpret_cast<sub_56acba0_rcx*>(self);
    auto* a = reinterpret_cast<sub_56acba0_rdx*>(a1);

    void* r13 = nullptr;
    void* r15 = nullptr;
    void* rdi = reinterpret_cast<uint8_t*>(self) + 8;   // &self->f8
    void* rbx = reinterpret_cast<uint8_t*>(a1) + 0x20;  // &a1->f20
    void* r14 = reinterpret_cast<uint8_t*>(a1) + 0x30;  // &a1->f30

    if (a2 != 1u) goto L_0x56acc7c;
    goto L_0x56acbd9;

    // 0x56acbd9..0x56acc01: basic block 1
    // 0x56acbd9  mov rcx,[0x1233E1A8]
    // 0x56acbe0  mov rax,[rcx]
    // 0x56acbe3  mov rax,[rax+8]
    // 0x56acbe7  mov edx,0xD0
    // 0x56acbec  call qword ptr [0xF99FFA0]
    // 0x56acbf2  mov r15,rax
    // 0x56acbf5  mov r13,rax
    // 0x56acbf8  test rax,rax
    // 0x56acbfb  je 0x56ACE3C
    // -> if ret@56acbec == 0 goto L_0x56ace3c
    // -> if ret@56acbec != 0 goto L_0x56acc01
    // [open] translate statements for this block
    L_0x56acbd9:;
    {
        void* global = native::gameData<void*>(0x1233E1A8);
        void* vt = *reinterpret_cast<void**>(global);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
        using AllocFn = void* (__cdecl*)(void*, uint32_t);
        r13 = reinterpret_cast<AllocFn>(allocFn)(global, 0xD0u);
        r15 = r13;
    }
    if (r13 == nullptr) goto L_0x56ace3c;
    goto L_0x56acc01;

    // 0x56acc01..0x56acc30: basic block 2
    // 0x56acc01  mov rax,0x100000001
    // 0x56acc0b  mov [r13+8],rax
    // 0x56acc0f  lea rax,[0xF0981A0]
    // 0x56acc16  mov [rbp-8],r13
    // 0x56acc1a  mov [r13],rax
    // 0x56acc1e  add r15,0x10
    // 0x56acc22  mov rax,[rsi+0x10]
    // 0x56acc26  cmp qword ptr [rsi+0x18],0x10
    // 0x56acc2b  mov rcx,rsi
    // 0x56acc2e  jb short 0x56ACC33
    // -> if *(a1+0x18) <u 0x10 goto L_0x56acc33
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56acc30
    // [open] translate statements for this block
    L_0x56acc01:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r13) + 8) = 0x100000001ull;
    local_8 = r13;
    *reinterpret_cast<void**>(r13) = reinterpret_cast<void*>(native::imageBase() + 0xF0981A0);
    r15 = reinterpret_cast<uint8_t*>(r13) + 0x10;
    local_20 = a->f18;
    if (a->f18 < 0x10ull) goto L_0x56acc33;
    goto L_0x56acc30;

    // 0x56acc30..0x56acc33: basic block 3
    // 0x56acc30  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56acc33
    // [open] translate statements for this block
    L_0x56acc30:;
    local_28 = a->f0;
    goto L_0x56acc33;

    // 0x56acc33..0x56acc6a: basic block 4
    // 0x56acc33  mov [rbp-0x28],rcx
    // 0x56acc37  mov [rbp-0x20],rax
    // 0x56acc3b  lea r8,[rbp-0x28]
    // 0x56acc3f  mov rcx,r15
    // 0x56acc42  mov rdx,r14
    // 0x56acc45  mov r9,rbx
    // 0x56acc48  call 0x5699980
    // 0x56acc4d  nop
    // 0x56acc4e  mov [rbp-0x18],r15
    // 0x56acc52  mov rax,[rbp-8]
    // 0x56acc56  mov [rbp-0x10],rax
    // 0x56acc5a  mov rdx,[r12+0x10]
    // 0x56acc5f  cmp rdx,[r12+0x18]
    // 0x56acc64  jne 0x56ACD0D
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56acd0d
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56acc6a
    // [open] translate statements for this block
    L_0x56acc33:;
    local_28 = local_28;
    local_20 = local_20;
    sub_5699980(r15, r14, &local_28, rbx);
    local_18 = r15;
    local_10 = local_8;
    if (s->f10 != *reinterpret_cast<uint8_t**>(&s->f18)) goto L_0x56acd0d;
    goto L_0x56acc6a;

    // 0x56acc6a..0x56acc7c: basic block 5
    // 0x56acc6a  lea r8,[rbp-0x18]
    // 0x56acc6e  mov rcx,rdi
    // 0x56acc71  call 0x2679A0
    // 0x56acc76  nop
    // 0x56acc77  jmp 0x56ACDF7
    // -> if jmp goto L_0x56acdf7
    // [open] translate statements for this block
    L_0x56acc6a:;
    {
        native::Boundary<void, void*, void*> b("sub_2679a0");
        b(rdi, &local_18);
    }
    goto L_0x56acdf7;

    // 0x56acc7c..0x56acca4: basic block 6
    // 0x56acc7c  mov rcx,[0x1233E1A8]
    // 0x56acc83  mov rax,[rcx]
    // 0x56acc86  mov rax,[rax+8]
    // 0x56acc8a  mov edx,0xB8
    // 0x56acc8f  call qword ptr [0xF99FFA0]
    // 0x56acc95  mov r15,rax
    // 0x56acc98  mov r13,rax
    // 0x56acc9b  test rax,rax
    // 0x56acc9e  je 0x56ACE4B
    // -> if ret@56acc8f == 0 goto L_0x56ace4b
    // -> if ret@56acc8f != 0 goto L_0x56acca4
    // [open] translate statements for this block
    L_0x56acc7c:;
    {
        void* global = native::gameData<void*>(0x1233E1A8);
        void* vt = *reinterpret_cast<void**>(global);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
        using AllocFn = void* (__cdecl*)(void*, uint32_t);
        r13 = reinterpret_cast<AllocFn>(allocFn)(global, 0xB8u);
        r15 = r13;
    }
    if (r13 == nullptr) goto L_0x56ace4b;
    goto L_0x56acca4;

    // 0x56acca4..0x56accd3: basic block 7
    // 0x56acca4  mov rax,0x100000001
    // 0x56accae  mov [r13+8],rax
    // 0x56accb2  lea rax,[0xEFD1930]
    // 0x56accb9  mov [rbp-8],r13
    // 0x56accbd  mov [r13],rax
    // 0x56accc1  add r15,0x10
    // 0x56accc5  mov rax,[rsi+0x10]
    // 0x56accc9  cmp qword ptr [rsi+0x18],0x10
    // 0x56accce  mov rcx,rsi
    // 0x56accd1  jb short 0x56ACCD6
    // -> if *(a1+0x18) <u 0x10 goto L_0x56accd6
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56accd3
    // [open] translate statements for this block
    L_0x56acca4:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r13) + 8) = 0x100000001ull;
    local_8 = r13;
    *reinterpret_cast<void**>(r13) = reinterpret_cast<void*>(native::imageBase() + 0xEFD1930);
    r15 = reinterpret_cast<uint8_t*>(r13) + 0x10;
    local_20 = a->f18;
    if (a->f18 < 0x10ull) goto L_0x56accd6;
    goto L_0x56accd3;

    // 0x56accd3..0x56accd6: basic block 8
    // 0x56accd3  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56accd6
    // [open] translate statements for this block
    L_0x56accd3:;
    local_28 = a->f0;
    goto L_0x56accd6;

    // 0x56accd6..0x56acd0d: basic block 9
    // 0x56accd6  mov [rbp-0x28],rcx
    // 0x56accda  mov [rbp-0x20],rax
    // 0x56accde  lea r8,[rbp-0x28]
    // 0x56acce2  mov rcx,r15
    // 0x56acce5  mov rdx,r14
    // 0x56acce8  mov r9,rbx
    // 0x56acceb  call 0x5699F20
    // 0x56accf0  nop
    // 0x56accf1  mov [rbp-0x18],r15
    // 0x56accf5  mov rax,[rbp-8]
    // 0x56accf9  mov [rbp-0x10],rax
    // 0x56accfd  mov rdx,[r12+0x10]
    // 0x56acd02  cmp rdx,[r12+0x18]
    // 0x56acd07  je 0x56ACDEA
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56acdea
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56acd0d
    // [open] translate statements for this block
    L_0x56accd6:;
    local_28 = local_28;
    local_20 = local_20;
    sub_5699f20(r15, r14, &local_28, rbx);
    local_18 = r15;
    local_10 = local_8;
    if (s->f10 == *reinterpret_cast<uint8_t**>(&s->f18)) goto L_0x56acdea;
    goto L_0x56acd0d;

    // 0x56acd0d..0x56acd1a: basic block 10
    // 0x56acd0d  mov [rdx],r15
    // 0x56acd10  mov [rdx+8],rax
    // 0x56acd14  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56acd1a
    // [open] translate statements for this block
    L_0x56acd0d:;
    *reinterpret_cast<void**>(s->f10) = r15;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s->f10) + 8) = local_20;
    s->f10 += 0x10;
    goto L_0x56acd1a;

    // 0x56acd1a..0x56acd57: basic block 11
    // 0x56acd1a  mov byte ptr [r12+0x60],1
    // 0x56acd20  mov rax,[r12+0x10]
    // 0x56acd25  mov rax,[rax-0x10]
    // 0x56acd29  mov [r12+0x58],rax
    // 0x56acd2e  lea rdx,[rsi+0xA0]
    // 0x56acd35  mov rcx,r12
    // 0x56acd38  mov [rbp-8],r12
    // 0x56acd3c  call 0x568C420
    // 0x56acd41  nop
    // 0x56acd42  lea r15,[rsi+0x70]
    // 0x56acd46  mov rax,[rbp-8]
    // 0x56acd4a  mov r14,[rax+0x58]
    // 0x56acd4e  lea rax,[r14+8]
    // 0x56acd52  cmp rax,r15
    // 0x56acd55  je short 0x56ACDB0
    // -> if ? == a1+0x70 goto L_0x56acdb0
    // -> if ? != a1+0x70 goto L_0x56acd57
    // [open] translate statements for this block
    L_0x56acd1a:;
    s->f60 = 1;
    {
        uint8_t* cur = s->f10;
        rax_local = *reinterpret_cast<uintptr_t*>(cur - 0x10);
    }
    *reinterpret_cast<uintptr_t*>(&s->f58) = rax_local;
    rdx_local = reinterpret_cast<uint8_t*>(a) + 0xA0;
    sub_568c420(self, rdx_local);
    r15 = reinterpret_cast<uint8_t*>(a) + 0x70;
    local_8 = self;
    r14 = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(&s->f58));
    rax_local = reinterpret_cast<uintptr_t>(r14) + 8;
    if (rax_local == reinterpret_cast<uintptr_t>(r15)) goto L_0x56acdb0;
    goto L_0x56acd57;

    // 0x56acd57..0x56acd68: basic block 12
    // 0x56acd57  mov rdi,[rsi+0x88]
    // 0x56acd5e  cmp qword ptr [rsi+0x90],0x10
    // 0x56acd66  jb short 0x56ACD6E
    // -> if *(a1+0x90) <u 0x10 goto L_0x56acd6e
    // -> if *(a1+0x90) >=u 0x10 goto L_0x56acd68
    // [open] translate statements for this block
    L_0x56acd57:;
    rdi = a->f88;
    if (a->f90 < 0x10ull) goto L_0x56acd6e;
    goto L_0x56acd68;

    // 0x56acd68..0x56acd6e: basic block 13
    // 0x56acd68  mov rsi,[rsi+0x78]
    // 0x56acd6c  jmp short 0x56ACD72
    // -> if jmp goto L_0x56acd72
    // [open] translate statements for this block
    L_0x56acd68:;
    rsi_reg = reinterpret_cast<void*>(a->f78);
    goto L_0x56acd72;

    // 0x56acd6e..0x56acd72: basic block 14
    // 0x56acd6e  add rsi,0x78
    // -> if fallthrough goto L_0x56acd72
    // [open] translate statements for this block
    L_0x56acd6e:;
    rsi_reg = reinterpret_cast<uint8_t*>(rsi_reg) + 0x78;
    goto L_0x56acd72;

    // 0x56acd72..0x56acd7f: basic block 15
    // 0x56acd72  lea rbx,[r14+0x10]
    // 0x56acd76  mov rax,[r14+0x28]
    // 0x56acd7a  cmp rdi,rax
    // 0x56acd7d  jbe short 0x56ACD90
    // -> if *(a1+0x88) <=u ? goto L_0x56acd90
    // -> if *(a1+0x88) >u ? goto L_0x56acd7f
    // [open] translate statements for this block
    L_0x56acd72:;
    rbx = reinterpret_cast<uint8_t*>(r14) + 0x10;
    rax_local = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) + 0x28);
    if (reinterpret_cast<uintptr_t>(rdi) <= rax_local) goto L_0x56acd90;
    goto L_0x56acd7f;

    // 0x56acd7f..0x56acd90: basic block 16
    // 0x56acd7f  mov rcx,rbx
    // 0x56acd82  mov rdx,rdi
    // 0x56acd85  mov r9,rsi
    // 0x56acd88  call 0x9D6D0
    // 0x56acd8d  nop
    // 0x56acd8e  jmp short 0x56ACDB0
    // -> if jmp goto L_0x56acdb0
    // [open] translate statements for this block
    L_0x56acd7f:;
    {
        native::Boundary<void, void*, uintptr_t, void*> b("sub_9d6d0");
        b(rbx, reinterpret_cast<uintptr_t>(rdi), rsi_reg);
    }
    goto L_0x56acdb0;

    // 0x56acd90..0x56acd96: basic block 17
    // 0x56acd90  cmp rax,0x10
    // 0x56acd94  jb short 0x56ACD9A
    // -> if ? <u 0x10 goto L_0x56acd9a
    // -> if ? >=u 0x10 goto L_0x56acd96
    // [open] translate statements for this block
    L_0x56acd90:;
    if (rax_local < 0x10ull) goto L_0x56acd9a;
    goto L_0x56acd96;

    // 0x56acd96..0x56acd9a: basic block 18
    // 0x56acd96  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56acd9a
    // [open] translate statements for this block
    L_0x56acd96:;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x10);
    goto L_0x56acd9a;

    // 0x56acd9a..0x56acdb0: basic block 19
    // 0x56acd9a  mov [r14+0x20],rdi
    // 0x56acd9e  mov rcx,rbx
    // 0x56acda1  mov rdx,rsi
    // 0x56acda4  mov r8,rdi
    // 0x56acda7  call 0xEEC6DE0
    // 0x56acdac  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56acdb0
    // [open] translate statements for this block
    L_0x56acd9a:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) + 0x20) = reinterpret_cast<uintptr_t>(rdi);
    {
        native::Boundary<void*, void*, void*, uintptr_t> b("sub_eec6de0");
        b(rbx, rsi_reg, reinterpret_cast<uintptr_t>(rdi));
    }
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx) + reinterpret_cast<uintptr_t>(rdi)) = 0;
    goto L_0x56acdb0;

    // 0x56acdb0..0x56acdc9: basic block 20
    // 0x56acdb0  mov rax,[r15]
    // 0x56acdb3  mov [r14+8],rax
    // 0x56acdb7  mov qword ptr [r14+0x30],0
    // 0x56acdbf  mov rcx,[rbp-8]
    // 0x56acdc3  cmp byte ptr [rcx+0x60],0
    // 0x56acdc7  je short 0x56ACDCF
    // -> if ? == 0x0 goto L_0x56acdcf
    // -> if ? != 0x0 goto L_0x56acdc9
    // [open] translate statements for this block
    L_0x56acdb0:;
    rax_local = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(r15));
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8) = reinterpret_cast<void*>(rax_local);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) + 0x30) = 0;
    local_8 = self;
    if (s->f60 == 0) goto L_0x56acdcf;
    goto L_0x56acdc9;

    // 0x56acdc9..0x56acdcf: basic block 21
    // 0x56acdc9  mov rax,[rcx+0x58]
    // 0x56acdcd  jmp short 0x56ACDD1
    // -> if jmp goto L_0x56acdd1
    // [open] translate statements for this block
    L_0x56acdc9:;
    rax_local = *reinterpret_cast<uintptr_t*>(&s->f58);
    goto L_0x56acdd1;

    // 0x56acdcf..0x56acdd1: basic block 22
    // 0x56acdcf  xor eax,eax
    // -> if fallthrough goto L_0x56acdd1
    // [open] translate statements for this block
    L_0x56acdcf:;
    rax_local = 0;
    goto L_0x56acdd1;

    // 0x56acdd1..0x56acdea: basic block 23
    // 0x56acdd1  mov qword ptr [rcx+0x58],0
    // 0x56acdd9  add rsp,0x58
    // 0x56acddd  pop rbx
    // 0x56acdde  pop rdi
    // 0x56acddf  pop rsi
    // 0x56acde0  pop r12
    // 0x56acde2  pop r13
    // 0x56acde4  pop r14
    // 0x56acde6  pop r15
    // 0x56acde8  pop rbp
    // 0x56acde9  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56acdd1:;
    *reinterpret_cast<uintptr_t*>(&s->f58) = 0;
    return rax_local;

    // 0x56acdea..0x56acdf7: basic block 24
    // 0x56acdea  lea r8,[rbp-0x18]
    // 0x56acdee  mov rcx,rdi
    // 0x56acdf1  call 0x2679A0
    // 0x56acdf6  nop
    // -> if fallthrough goto L_0x56acdf7
    // [open] translate statements for this block
    L_0x56acdea:;
    {
        native::Boundary<void, void*, void*> b("sub_2679a0");
        b(rdi, &local_18);
    }
    goto L_0x56acdf7;

    // 0x56acdf7..0x56ace04: basic block 25
    // 0x56acdf7  mov rdi,[rbp-0x10]
    // 0x56acdfb  test rdi,rdi
    // 0x56acdfe  je 0x56ACD1A
    // -> if ? == 0 goto L_0x56acd1a
    // -> if ? != 0 goto L_0x56ace04
    // [open] translate statements for this block
    L_0x56acdf7:;
    rdi = local_10;
    if (rdi == nullptr) goto L_0x56acd1a;
    goto L_0x56ace04;

    // 0x56ace04..0x56ace0e: basic block 26
    // 0x56ace04  lock dec dword ptr [rdi+8]
    // 0x56ace08  jne 0x56ACD1A
    // -> if (Dec ?) != 0 goto L_0x56acd1a
    // -> if (Dec ?) == 0 goto L_0x56ace0e
    // [open] translate statements for this block
    L_0x56ace04:;
    {
        auto* obj = reinterpret_cast<sub_56acba0_rdi*>(rdi);
        if (--obj->f8 != 0) goto L_0x56acd1a;
        goto L_0x56ace0e;
    }

    // 0x56ace0e..0x56ace27: basic block 27
    // 0x56ace0e  mov rax,[rdi]
    // 0x56ace11  mov rax,[rax]
    // 0x56ace14  mov rcx,rdi
    // 0x56ace17  call qword ptr [0xF99FFA0]
    // 0x56ace1d  lock dec dword ptr [rdi+0xC]
    // 0x56ace21  jne 0x56ACD1A
    // -> if (Dec ?) != 0 goto L_0x56acd1a
    // -> if (Dec ?) == 0 goto L_0x56ace27
    // [open] translate statements for this block
    L_0x56ace0e:;
    {
        void* vt = *reinterpret_cast<void**>(rdi);
        void* dtor = *reinterpret_cast<void**>(vt);
        using DtorFn = void (__cdecl*)(void*);
        reinterpret_cast<DtorFn>(dtor)(rdi);
        auto* obj = reinterpret_cast<sub_56acba0_rdi*>(rdi);
        if (--obj->fc != 0) goto L_0x56acd1a;
        goto L_0x56ace27;
    }

    // 0x56ace27..0x56ace3c: basic block 28
    // 0x56ace27  mov rax,[rdi]
    // 0x56ace2a  mov rax,[rax+8]
    // 0x56ace2e  mov rcx,rdi
    // 0x56ace31  call qword ptr [0xF99FFA0]
    // 0x56ace37  jmp 0x56ACD1A
    // -> if jmp goto L_0x56acd1a
    // [open] translate statements for this block
    L_0x56ace27:;
    {
        void* vt = *reinterpret_cast<void**>(rdi);
        void* dealloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
        using DeallocFn = void (__cdecl*)(void*);
        reinterpret_cast<DeallocFn>(dealloc)(rdi);
        goto L_0x56acd1a;
    }

    // 0x56ace3c..0x56ace4b: basic block 29
    // 0x56ace3c  mov ecx,0xD0
    // 0x56ace41  call 0x9BC830
    // 0x56ace46  jmp 0x56ACC01
    // -> if jmp goto L_0x56acc01
    // [open] translate statements for this block
    L_0x56ace3c:;
    {
        native::Boundary<void, uint32_t> b("sub_9bc830");
        b(0xD0u);
    }
    goto L_0x56acc01;

    // 0x56ace4b..0x56ace5a: basic block 30
    // 0x56ace4b  mov ecx,0xB8
    // 0x56ace50  call 0x9BC830
    // 0x56ace55  jmp 0x56ACCA4
    // -> if jmp goto L_0x56acca4
    // [open] translate statements for this block
    L_0x56ace4b:;
    {
        native::Boundary<void, uint32_t> b("sub_9bc830");
        b(0xB8u);
    }
    goto L_0x56acca4;
    return 0;
}

} // namespace native::helpers
