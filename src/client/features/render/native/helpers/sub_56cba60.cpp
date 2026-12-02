// LIFT 0x56cba60 size 0x2cb 1.26.62.01 sub_56cba60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cba60.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_5699980.h"
#include "client/features/render/native/helpers/sub_5699f20.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56cba60, "sub_56cba60", 0x56cba60, sub_56cba60, nullptr);

static_assert(offsetof(sub_56cba60_rcx, f10) == 0x10, "sub_0x56cba60 rcx layout");
static_assert(offsetof(sub_56cba60_rdx, f78) == 0x78, "sub_0x56cba60 rdx layout");

// Verbatim call instructions from the disassembly of [0x56cba60, 0x56cbd2b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cbaac  call qword ptr [0xF99FFA0]
0x56cbb08  call 0x5699980
0x56cbb31  call 0x2679A0
0x56cbb4f  call qword ptr [0xF99FFA0]
0x56cbbab  call 0x5699F20
0x56cbbfc  call 0x568C420
0x56cbc0d  call 0x568CB30
0x56cbc59  call 0x9D6D0
0x56cbc78  call 0xEEC6DE0
0x56cbcc2  call 0x2679A0
0x56cbce8  call qword ptr [0xF99FFA0]
0x56cbd02  call qword ptr [0xF99FFA0]
0x56cbd12  call 0x9BC830
0x56cbd21  call 0x9BC830
#endif

// Ranges: every instruction of [0x56cba60, 0x56cbd2b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56cba60(void* self, void* a1, uint32_t a2) {
    // 0x56cba60..0x56cba99: basic block 0
    // 0x56cba60  push rbp
    // 0x56cba61  push r15
    // 0x56cba63  push r14
    // 0x56cba65  push r13
    // 0x56cba67  push r12
    // 0x56cba69  push rsi
    // 0x56cba6a  push rdi
    // 0x56cba6b  push rbx
    // 0x56cba6c  sub rsp,0x58
    // 0x56cba70  lea rbp,[rsp+0x50]
    // 0x56cba75  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56cba7d  mov rsi,rdx
    // 0x56cba80  mov r12,rcx
    // 0x56cba83  lea rdi,[rcx+8]
    // 0x56cba87  lea rbx,[rdx+0x20]
    // 0x56cba8b  lea r14,[rdx+0x30]
    // 0x56cba8f  cmp r8d,1
    // 0x56cba93  jne 0x56CBB3C
    // -> if u32(a2) != 0x1 goto L_0x56cbb3c
    // -> if u32(a2) == 0x1 goto L_0x56cba99
    L_0x56cba60:;
    void* local_8 = nullptr;
    void* local_10 = nullptr;
    void* local_18 = nullptr;
    uintptr_t local_20 = 0;
    void* local_28 = nullptr;
    uintptr_t rax_local = 0;
    void* rsi_reg = a1;

    auto* s = reinterpret_cast<sub_56cba60_rcx*>(self);
    auto* a = reinterpret_cast<sub_56cba60_rdx*>(a1);

    void* r13 = nullptr;
    void* r15 = nullptr;
    void* rdi = reinterpret_cast<uint8_t*>(self) + 8;   // &self->f8
    void* rbx = reinterpret_cast<uint8_t*>(a1) + 0x20;  // &a1->f20
    void* r14 = reinterpret_cast<uint8_t*>(a1) + 0x30;  // &a1->f30

    if (a2 != 1u) goto L_0x56cbb3c;
    goto L_0x56cba99;

    // 0x56cba99..0x56cbac1: basic block 1
    // 0x56cba99  mov rcx,[0x1233E1A8]
    // 0x56cbaa0  mov rax,[rcx]
    // 0x56cbaa3  mov rax,[rax+8]
    // 0x56cbaa7  mov edx,0xD0
    // 0x56cbaac  call qword ptr [0xF99FFA0]
    // 0x56cbab2  mov r15,rax
    // 0x56cbab5  mov r13,rax
    // 0x56cbab8  test rax,rax
    // 0x56cbabb  je 0x56CBD0D
    // -> if ret@56cbaac == 0 goto L_0x56cbd0d
    // -> if ret@56cbaac != 0 goto L_0x56cbac1
    L_0x56cba99:;
    {
        void* global = native::gameData<void*>(0x1233E1A8);
        void* vt = *reinterpret_cast<void**>(global);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
        using AllocFn = void* (__cdecl*)(void*, uint32_t);
        r13 = reinterpret_cast<AllocFn>(allocFn)(global, 0xD0u);
        r15 = r13;
    }
    if (r13 == nullptr) goto L_0x56cbd0d;
    goto L_0x56cbac1;

    // 0x56cbac1..0x56cbaf0: basic block 2
    // 0x56cbac1  mov rax,0x100000001
    // 0x56cbacb  mov [r13+8],rax
    // 0x56cbacf  lea rax,[0xF0981A0]
    // 0x56cbad6  mov [rbp-8],r13
    // 0x56cbada  mov [r13],rax
    // 0x56cbade  add r15,0x10
    // 0x56cbae2  mov rax,[rsi+0x10]
    // 0x56cbae6  cmp qword ptr [rsi+0x18],0x10
    // 0x56cbaeb  mov rcx,rsi
    // 0x56cbaee  jb short 0x56CBAF3
    // -> if *(a1+0x18) <u 0x10 goto L_0x56cbaf3
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56cbaf0
    L_0x56cbac1:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r13) + 8) = 0x100000001ull;
    local_8 = r13;
    *reinterpret_cast<void**>(r13) = reinterpret_cast<void*>(native::imageBase() + 0xF0981A0);
    r15 = reinterpret_cast<uint8_t*>(r13) + 0x10;
    local_20 = reinterpret_cast<uintptr_t>(a->f10);
    if (a->f18 < 0x10ull) goto L_0x56cbaf3;
    goto L_0x56cbaf0;

    // 0x56cbaf0..0x56cbaf3: basic block 3
    // 0x56cbaf0  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56cbaf3
    L_0x56cbaf0:;
    local_28 = a->f0;
    goto L_0x56cbaf3;

    // 0x56cbaf3..0x56cbb2a: basic block 4
    // 0x56cbaf3  mov [rbp-0x28],rcx
    // 0x56cbaf7  mov [rbp-0x20],rax
    // 0x56cbafb  lea r8,[rbp-0x28]
    // 0x56cbaff  mov rcx,r15
    // 0x56cbb02  mov rdx,r14
    // 0x56cbb05  mov r9,rbx
    // 0x56cbb08  call 0x5699980
    // 0x56cbb0d  nop
    // 0x56cbb0e  mov [rbp-0x18],r15
    // 0x56cbb12  mov rax,[rbp-8]
    // 0x56cbb16  mov [rbp-0x10],rax
    // 0x56cbb1a  mov rdx,[r12+0x10]
    // 0x56cbb1f  cmp rdx,[r12+0x18]
    // 0x56cbb24  jne 0x56CBBCD
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56cbbcd
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56cbb2a
    L_0x56cbaf3:;
    sub_5699980(r15, r14, &local_28, rbx);
    local_18 = r15;
    local_10 = local_8;
    if (s->f10 != *reinterpret_cast<uint8_t**>(&s->f18)) goto L_0x56cbbcd;
    goto L_0x56cbb2a;

    // 0x56cbb2a..0x56cbb3c: basic block 5
    // 0x56cbb2a  lea r8,[rbp-0x18]
    // 0x56cbb2e  mov rcx,rdi
    // 0x56cbb31  call 0x2679A0
    // 0x56cbb36  nop
    // 0x56cbb37  jmp 0x56CBCC8
    // -> if jmp goto L_0x56cbcc8
    L_0x56cbb2a:;
    {
        native::Boundary<void, void*, void*> b("sub_2679a0");
        b(rdi, &local_18);
    }
    goto L_0x56cbcc8;

    // 0x56cbb3c..0x56cbb64: basic block 6
    // 0x56cbb3c  mov rcx,[0x1233E1A8]
    // 0x56cbb43  mov rax,[rcx]
    // 0x56cbb46  mov rax,[rax+8]
    // 0x56cbb4a  mov edx,0xB8
    // 0x56cbb4f  call qword ptr [0xF99FFA0]
    // 0x56cbb55  mov r15,rax
    // 0x56cbb58  mov r13,rax
    // 0x56cbb5b  test rax,rax
    // 0x56cbb5e  je 0x56CBD1C
    // -> if ret@56cbb4f == 0 goto L_0x56cbd1c
    // -> if ret@56cbb4f != 0 goto L_0x56cbb64
    L_0x56cbb3c:;
    {
        void* global = native::gameData<void*>(0x1233E1A8);
        void* vt = *reinterpret_cast<void**>(global);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
        using AllocFn = void* (__cdecl*)(void*, uint32_t);
        r13 = reinterpret_cast<AllocFn>(allocFn)(global, 0xB8u);
        r15 = r13;
    }
    if (r13 == nullptr) goto L_0x56cbd1c;
    goto L_0x56cbb64;

    // 0x56cbb64..0x56cbb93: basic block 7
    // 0x56cbb64  mov rax,0x100000001
    // 0x56cbb6e  mov [r13+8],rax
    // 0x56cbb72  lea rax,[0xEFD1930]
    // 0x56cbb79  mov [rbp-8],r13
    // 0x56cbb7d  mov [r13],rax
    // 0x56cbb81  add r15,0x10
    // 0x56cbb85  mov rax,[rsi+0x10]
    // 0x56cbb89  cmp qword ptr [rsi+0x18],0x10
    // 0x56cbb8e  mov rcx,rsi
    // 0x56cbb91  jb short 0x56CBB96
    // -> if *(a1+0x18) <u 0x10 goto L_0x56cbb96
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56cbb93
    L_0x56cbb64:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r13) + 8) = 0x100000001ull;
    local_8 = r13;
    *reinterpret_cast<void**>(r13) = reinterpret_cast<void*>(native::imageBase() + 0xEFD1930);
    r15 = reinterpret_cast<uint8_t*>(r13) + 0x10;
    local_20 = reinterpret_cast<uintptr_t>(a->f10);
    if (a->f18 < 0x10ull) goto L_0x56cbb96;
    goto L_0x56cbb93;

    // 0x56cbb93..0x56cbb96: basic block 8
    // 0x56cbb93  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56cbb96
    L_0x56cbb93:;
    local_28 = a->f0;
    goto L_0x56cbb96;

    // 0x56cbb96..0x56cbbcd: basic block 9
    // 0x56cbb96  mov [rbp-0x28],rcx
    // 0x56cbb9a  mov [rbp-0x20],rax
    // 0x56cbb9e  lea r8,[rbp-0x28]
    // 0x56cbba2  mov rcx,r15
    // 0x56cbba5  mov rdx,r14
    // 0x56cbba8  mov r9,rbx
    // 0x56cbbab  call 0x5699F20
    // 0x56cbbb0  nop
    // 0x56cbbb1  mov [rbp-0x18],r15
    // 0x56cbbb5  mov rax,[rbp-8]
    // 0x56cbbb9  mov [rbp-0x10],rax
    // 0x56cbbbd  mov rdx,[r12+0x10]
    // 0x56cbbc2  cmp rdx,[r12+0x18]
    // 0x56cbbc7  je 0x56CBCBB
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56cbcbb
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56cbbcd
    L_0x56cbb96:;
    sub_5699f20(r15, r14, &local_28, rbx);
    local_18 = r15;
    local_10 = local_8;
    if (s->f10 == *reinterpret_cast<uint8_t**>(&s->f18)) goto L_0x56cbcbb;
    goto L_0x56cbbcd;

    // 0x56cbbcd..0x56cbbda: basic block 10
    // 0x56cbbcd  mov [rdx],r15
    // 0x56cbbd0  mov [rdx+8],rax
    // 0x56cbbd4  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56cbbda
    L_0x56cbbcd:;
    *reinterpret_cast<void**>(s->f10) = r15;
    *reinterpret_cast<uintptr_t*>(s->f10 + 8) = reinterpret_cast<uintptr_t>(local_8);
    s->f10 += 0x10;
    goto L_0x56cbbda;

    // 0x56cbbda..0x56cbc28: basic block 11
    // 0x56cbbda  mov byte ptr [r12+0x60],1
    // 0x56cbbe0  mov rax,[r12+0x10]
    // 0x56cbbe5  mov rax,[rax-0x10]
    // 0x56cbbe9  mov [r12+0x58],rax
    // 0x56cbbee  lea rdx,[rsi+0xB0]
    // 0x56cbbf5  mov rcx,r12
    // 0x56cbbf8  mov [rbp-8],r12
    // 0x56cbbfc  call 0x568C420
    // 0x56cbc01  nop
    // 0x56cbc02  lea rdx,[rsi+0xA0]
    // 0x56cbc09  mov rcx,[rbp-8]
    // 0x56cbc0d  call 0x568CB30
    // 0x56cbc12  nop
    // 0x56cbc13  lea r15,[rsi+0x70]
    // 0x56cbc17  mov rax,[rbp-8]
    // 0x56cbc1b  mov r14,[rax+0x58]
    // 0x56cbc1f  lea rax,[r14+8]
    // 0x56cbc23  cmp rax,r15
    // 0x56cbc26  je short 0x56CBC81
    // -> if ? == a1+0x70 goto L_0x56cbc81
    // -> if ? != a1+0x70 goto L_0x56cbc28
    L_0x56cbbda:;
    s->f60 = 1;
    {
        uint8_t* cur = s->f10;
        rax_local = *reinterpret_cast<uintptr_t*>(cur - 0x10);
    }
    s->f58 = reinterpret_cast<void*>(rax_local);
    sub_568c420(self, reinterpret_cast<uint8_t*>(a) + 0xB0);
    sub_568cb30(self, reinterpret_cast<uint8_t*>(a) + 0xA0);
    r15 = reinterpret_cast<uint8_t*>(a) + 0x70;
    local_8 = self;
    r14 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x58);
    rax_local = reinterpret_cast<uintptr_t>(r14) + 8;
    if (rax_local == reinterpret_cast<uintptr_t>(r15)) goto L_0x56cbc81;
    goto L_0x56cbc28;

    // 0x56cbc28..0x56cbc39: basic block 12
    // 0x56cbc28  mov rdi,[rsi+0x88]
    // 0x56cbc2f  cmp qword ptr [rsi+0x90],0x10
    // 0x56cbc37  jb short 0x56CBC3F
    // -> if *(a1+0x90) <u 0x10 goto L_0x56cbc3f
    // -> if *(a1+0x90) >=u 0x10 goto L_0x56cbc39
    L_0x56cbc28:;
    rdi = a->f88;
    if (a->f90 < 0x10ull) goto L_0x56cbc3f;
    goto L_0x56cbc39;

    // 0x56cbc39..0x56cbc3f: basic block 13
    // 0x56cbc39  mov rsi,[rsi+0x78]
    // 0x56cbc3d  jmp short 0x56CBC43
    // -> if jmp goto L_0x56cbc43
    L_0x56cbc39:;
    rsi_reg = reinterpret_cast<void*>(a->f78);
    goto L_0x56cbc43;

    // 0x56cbc3f..0x56cbc43: basic block 14
    // 0x56cbc3f  add rsi,0x78
    // -> if fallthrough goto L_0x56cbc43
    L_0x56cbc3f:;
    rsi_reg = reinterpret_cast<uint8_t*>(rsi_reg) + 0x78;
    goto L_0x56cbc43;

    // 0x56cbc43..0x56cbc50: basic block 15
    // 0x56cbc43  lea rbx,[r14+0x10]
    // 0x56cbc47  mov rax,[r14+0x28]
    // 0x56cbc4b  cmp rdi,rax
    // 0x56cbc4e  jbe short 0x56CBC61
    // -> if *(a1+0x88) <=u ? goto L_0x56cbc61
    // -> if *(a1+0x88) >u ? goto L_0x56cbc50
    L_0x56cbc43:;
    rbx = reinterpret_cast<uint8_t*>(r14) + 0x10;
    rax_local = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) + 0x28);
    if (reinterpret_cast<uintptr_t>(rdi) <= rax_local) goto L_0x56cbc61;
    goto L_0x56cbc50;

    // 0x56cbc50..0x56cbc61: basic block 16
    // 0x56cbc50  mov rcx,rbx
    // 0x56cbc53  mov rdx,rdi
    // 0x56cbc56  mov r9,rsi
    // 0x56cbc59  call 0x9D6D0
    // 0x56cbc5e  nop
    // 0x56cbc5f  jmp short 0x56CBC81
    // -> if jmp goto L_0x56cbc81
    L_0x56cbc50:;
    {
        native::Boundary<void, void*, uintptr_t, void*> b("sub_9d6d0");
        b(rbx, reinterpret_cast<uintptr_t>(rdi), rsi_reg);
    }
    goto L_0x56cbc81;

    // 0x56cbc61..0x56cbc67: basic block 17
    // 0x56cbc61  cmp rax,0x10
    // 0x56cbc65  jb short 0x56CBC6B
    // -> if ? <u 0x10 goto L_0x56cbc6b
    // -> if ? >=u 0x10 goto L_0x56cbc67
    L_0x56cbc61:;
    if (rax_local < 0x10ull) goto L_0x56cbc6b;
    goto L_0x56cbc67;

    // 0x56cbc67..0x56cbc6b: basic block 18
    // 0x56cbc67  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56cbc6b
    L_0x56cbc67:;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x10);
    goto L_0x56cbc6b;

    // 0x56cbc6b..0x56cbc81: basic block 19
    // 0x56cbc6b  mov [r14+0x20],rdi
    // 0x56cbc6f  mov rcx,rbx
    // 0x56cbc72  mov rdx,rsi
    // 0x56cbc75  mov r8,rdi
    // 0x56cbc78  call 0xEEC6DE0
    // 0x56cbc7d  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56cbc81
    L_0x56cbc6b:;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) + 0x20) = reinterpret_cast<uintptr_t>(rdi);
    {
        native::Boundary<void*, void*, void*, uintptr_t> b("sub_eec6de0");
        b(rbx, rsi_reg, reinterpret_cast<uintptr_t>(rdi));
    }
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx) + reinterpret_cast<uintptr_t>(rdi)) = 0;
    goto L_0x56cbc81;

    // 0x56cbc81..0x56cbc9a: basic block 20
    // 0x56cbc81  mov rax,[r15]
    // 0x56cbc84  mov [r14+8],rax
    // 0x56cbc88  mov qword ptr [r14+0x30],0
    // 0x56cbc90  mov rcx,[rbp-8]
    // 0x56cbc94  cmp byte ptr [rcx+0x60],0
    // 0x56cbc98  je short 0x56CBCA0
    // -> if ? == 0x0 goto L_0x56cbca0
    // -> if ? != 0x0 goto L_0x56cbc9a
    L_0x56cbc81:;
    rax_local = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(r15));
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8) = reinterpret_cast<void*>(rax_local);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r14) + 0x30) = 0;
    if (s->f60 == 0) goto L_0x56cbca0;
    goto L_0x56cbc9a;

    // 0x56cbc9a..0x56cbca0: basic block 21
    // 0x56cbc9a  mov rax,[rcx+0x58]
    // 0x56cbc9e  jmp short 0x56CBCA2
    // -> if jmp goto L_0x56cbca2
    L_0x56cbc9a:;
    rax_local = reinterpret_cast<uintptr_t>(s->f58);
    goto L_0x56cbca2;

    // 0x56cbca0..0x56cbca2: basic block 22
    // 0x56cbca0  xor eax,eax
    // -> if fallthrough goto L_0x56cbca2
    L_0x56cbca0:;
    rax_local = 0;
    goto L_0x56cbca2;

    // 0x56cbca2..0x56cbcbb: basic block 23
    // 0x56cbca2  mov qword ptr [rcx+0x58],0
    // 0x56cbcaa  add rsp,0x58
    // 0x56cbcae  pop rbx
    // 0x56cbcaf  pop rdi
    // 0x56cbcb0  pop rsi
    // 0x56cbcb1  pop r12
    // 0x56cbcb3  pop r13
    // 0x56cbcb5  pop r14
    // 0x56cbcb7  pop r15
    // 0x56cbcb9  pop rbp
    // 0x56cbcba  ret
    // -> (fall-through / ret / end)
    L_0x56cbca2:;
    s->f58 = nullptr;
    return rax_local;

    // 0x56cbcbb..0x56cbcc8: basic block 24
    // 0x56cbcbb  lea r8,[rbp-0x18]
    // 0x56cbcbf  mov rcx,rdi
    // 0x56cbcc2  call 0x2679A0
    // 0x56cbcc7  nop
    // -> if fallthrough goto L_0x56cbcc8
    L_0x56cbcbb:;
    {
        native::Boundary<void, void*, void*> b("sub_2679a0");
        b(rdi, &local_18);
    }
    goto L_0x56cbcc8;

    // 0x56cbcc8..0x56cbcd5: basic block 25
    // 0x56cbcc8  mov rdi,[rbp-0x10]
    // 0x56cbccc  test rdi,rdi
    // 0x56cbccf  je 0x56CBBDA
    // -> if ? == 0 goto L_0x56cbbda
    // -> if ? != 0 goto L_0x56cbcd5
    L_0x56cbcc8:;
    rdi = local_10;
    if (rdi == nullptr) goto L_0x56cbbda;
    goto L_0x56cbcd5;

    // 0x56cbcd5..0x56cbcdf: basic block 26
    // 0x56cbcd5  lock dec dword ptr [rdi+8]
    // 0x56cbcd9  jne 0x56CBBDA
    // -> if (Dec ?) != 0 goto L_0x56cbbda
    // -> if (Dec ?) == 0 goto L_0x56cbcdf
    L_0x56cbcd5:;
    {
        auto* obj = reinterpret_cast<sub_56cba60_rdi*>(rdi);
        if (--obj->f8 != 0) goto L_0x56cbbda;
        goto L_0x56cbcdf;
    }

    // 0x56cbcdf..0x56cbcf8: basic block 27
    // 0x56cbcdf  mov rax,[rdi]
    // 0x56cbce2  mov rax,[rax]
    // 0x56cbce5  mov rcx,rdi
    // 0x56cbce8  call qword ptr [0xF99FFA0]
    // 0x56cbcee  lock dec dword ptr [rdi+0xC]
    // 0x56cbcf2  jne 0x56CBBDA
    // -> if (Dec ?) != 0 goto L_0x56cbbda
    // -> if (Dec ?) == 0 goto L_0x56cbcf8
    L_0x56cbcdf:;
    {
        void* vt = *reinterpret_cast<void**>(rdi);
        void* dtor = *reinterpret_cast<void**>(vt);
        using DtorFn = void (__cdecl*)(void*);
        reinterpret_cast<DtorFn>(dtor)(rdi);
        auto* obj = reinterpret_cast<sub_56cba60_rdi*>(rdi);
        if (--obj->fc != 0) goto L_0x56cbbda;
        goto L_0x56cbcf8;
    }

    // 0x56cbcf8..0x56cbd0d: basic block 28
    // 0x56cbcf8  mov rax,[rdi]
    // 0x56cbcfb  mov rax,[rax+8]
    // 0x56cbcff  mov rcx,rdi
    // 0x56cbd02  call qword ptr [0xF99FFA0]
    // 0x56cbd08  jmp 0x56CBBDA
    // -> if jmp goto L_0x56cbbda
    L_0x56cbcf8:;
    {
        void* vt = *reinterpret_cast<void**>(rdi);
        void* dealloc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
        using DeallocFn = void (__cdecl*)(void*);
        reinterpret_cast<DeallocFn>(dealloc)(rdi);
        goto L_0x56cbbda;
    }

    // 0x56cbd0d..0x56cbd1c: basic block 29
    // 0x56cbd0d  mov ecx,0xD0
    // 0x56cbd12  call 0x9BC830
    // 0x56cbd17  jmp 0x56CBAC1
    // -> if jmp goto L_0x56cbac1
    L_0x56cbd0d:;
    {
        native::Boundary<void, uint32_t> b("sub_9bc830");
        b(0xD0u);
    }
    goto L_0x56cbac1;

    // 0x56cbd1c..0x56cbd2b: basic block 30
    // 0x56cbd1c  mov ecx,0xB8
    // 0x56cbd21  call 0x9BC830
    // 0x56cbd26  jmp 0x56CBB64
    // -> if jmp goto L_0x56cbb64
    L_0x56cbd1c:;
    {
        native::Boundary<void, uint32_t> b("sub_9bc830");
        b(0xB8u);
    }
    goto L_0x56cbb64;

}

} // namespace native::helpers
