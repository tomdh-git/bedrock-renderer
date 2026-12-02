// LIFT 0x56c5e60 size 0x440 1.26.62.01 sub_56c5e60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c5e60.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56c5e60, "sub_56c5e60", 0x56c5e60, sub_56c5e60, nullptr);

// Verbatim call instructions from the disassembly of [0x56c5e60, 0x56c62a0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c5f17  call 0xA78940
0x56c5f40  call qword ptr [0xF99FFA0]
0x56c5f56  call qword ptr [0xF99FFA0]
0x56c5feb  call 0x56894C0
0x56c6071  call 0xE93B480
0x56c60e6  call 0xA78940
0x56c6115  call qword ptr [0xF99FFA0]
0x56c6131  call qword ptr [0xF99FFA0]
0x56c6156  call 0xEEC6DE0
0x56c61a7  call 0x5689800
0x56c61f2  call 0xA78940
0x56c621c  call qword ptr [0xF99FFA0]
0x56c6233  call qword ptr [0xF99FFA0]
0x56c6255  call 0xEEC6DE0
0x56c629a  call 0x75B60
#endif

// Ranges: every instruction of [0x56c5e60, 0x56c62a0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c5e60(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p08 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_p20 = 0, rbp_p28 = 0, rbp_p30 = 0;
    std::uintptr_t rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    struct { std::uintptr_t f0, f8, f10, f18; } alloc_out{};
    struct { std::uintptr_t a, b; } pair{};
    using GuardedFn = void (*)(void*);

    // 0x56c5e60..0x56c5ea4: basic block 0
    // 0x56c5e60  push rbp
    // 0x56c5e61  push r15
    // 0x56c5e63  push r14
    // 0x56c5e65  push r13
    // 0x56c5e67  push r12
    // 0x56c5e69  push rsi
    // 0x56c5e6a  push rdi
    // 0x56c5e6b  push rbx
    // 0x56c5e6c  sub rsp,0xB8
    // 0x56c5e73  lea rbp,[rsp+0x80]
    // 0x56c5e7b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56c5e83  mov r15,r9
    // 0x56c5e86  mov r12,r8
    // 0x56c5e89  mov r14,rdx
    // 0x56c5e8c  mov rdi,rcx
    // 0x56c5e8f  mov rcx,[r8+0x40]
    // 0x56c5e93  add r12,0x40
    // 0x56c5e97  cmp rcx,r12
    // 0x56c5e9a  mov [rbp+0x18],rdi
    // 0x56c5e9e  je 0x56C5F71
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5f71
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c5ea4
    L_0x56c5e60:;
    rbp_p30 = 0xFFFFFFFFFFFFFFFEULL;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = rdi;
    if (rcx == r12) goto L_0x56c5f71;

    // 0x56c5ea4..0x56c5ec0: basic block 1
    // 0x56c5ea4  xor esi,esi
    // 0x56c5ea6  mov rax,0x8F5C28F5C28F5C29
    // 0x56c5eb0  mov r8,rcx
    // 0x56c5eb3  nop [rax+rax]
    // -> if fallthrough goto L_0x56c5ec0
    L_0x56c5ea4:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x56c5ec0..0x56c5edb: basic block 2
    // 0x56c5ec0  mov rdx,[rcx+0x18]
    // 0x56c5ec4  sub rdx,[rcx+0x10]
    // 0x56c5ec8  mov rcx,[rcx]
    // 0x56c5ecb  sar rdx,3
    // 0x56c5ecf  imul rdx,rax
    // 0x56c5ed3  add rsi,rdx
    // 0x56c5ed6  cmp rcx,r12
    // 0x56c5ed9  jne short 0x56C5EC0
    // -> if ? != a2+0x40 goto L_0x56c5ec0
    // -> if ? == a2+0x40 goto L_0x56c5edb
    L_0x56c5ec0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56c5ec0;

    // 0x56c5edb..0x56c5eeb: basic block 3
    // 0x56c5edb  mov rcx,[r14]
    // 0x56c5ede  test rsi,rsi
    // 0x56c5ee1  mov [rbp+0x28],rcx
    // 0x56c5ee5  je 0x56C5F7F
    // -> if ? == 0 goto L_0x56c5f7f
    // -> if ? != 0 goto L_0x56c5eeb
    L_0x56c5edb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56c5f7f;

    // 0x56c5eeb..0x56c5efe: basic block 4
    // 0x56c5eeb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c5ef5  cmp rsi,rax
    // 0x56c5ef8  jae 0x56C629A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c629a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c5efe
    L_0x56c5eeb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56c629a;

    // 0x56c5efe..0x56c5f31: basic block 5
    // 0x56c5efe  lea rax,[rsi*8]
    // 0x56c5f06  lea r8,[rax+rax*2]
    // 0x56c5f0a  mov rcx,[rcx]
    // 0x56c5f0d  lea rdx,[rbp-0x60]
    // 0x56c5f11  mov r9d,1
    // 0x56c5f17  call 0xA78940
    // 0x56c5f1c  nop
    // 0x56c5f1d  mov rbx,[rbp-0x50]
    // 0x56c5f21  mov rax,[rbp-0x60]
    // 0x56c5f25  mov rdi,[rbp-0x58]
    // 0x56c5f29  mov r13,[rax]
    // 0x56c5f2c  test rdi,rdi
    // 0x56c5f2f  je short 0x56C5F5C
    // -> if ? == 0 goto L_0x56c5f5c
    // -> if ? != 0 goto L_0x56c5f31
    L_0x56c5efe:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc_out);
    r9 = 1;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56c5f5c;

    // 0x56c5f31..0x56c5f37: basic block 6
    // 0x56c5f31  lock dec dword ptr [rdi+8]
    // 0x56c5f35  jne short 0x56C5F5C
    // -> if (Dec ?) != 0 goto L_0x56c5f5c
    // -> if (Dec ?) == 0 goto L_0x56c5f37
    L_0x56c5f31:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56c5f5c;

    // 0x56c5f37..0x56c5f4c: basic block 7
    // 0x56c5f37  mov rax,[rdi]
    // 0x56c5f3a  mov rax,[rax]
    // 0x56c5f3d  mov rcx,rdi
    // 0x56c5f40  call qword ptr [0xF99FFA0]
    // 0x56c5f46  lock dec dword ptr [rdi+0xC]
    // 0x56c5f4a  jne short 0x56C5F5C
    // -> if (Dec ?) != 0 goto L_0x56c5f5c
    // -> if (Dec ?) == 0 goto L_0x56c5f4c
    L_0x56c5f37:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56c5f5c;

    // 0x56c5f4c..0x56c5f5c: basic block 8
    // 0x56c5f4c  mov rax,[rdi]
    // 0x56c5f4f  mov rax,[rax+8]
    // 0x56c5f53  mov rcx,rdi
    // 0x56c5f56  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c5f5c
    L_0x56c5f4c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c5f5c..0x56c5f71: basic block 9
    // 0x56c5f5c  add r13,rbx
    // 0x56c5f5f  mov rbx,r13
    // 0x56c5f62  lea rax,[rsi+rsi*2]
    // 0x56c5f66  lea r13,[r13+rax*8]
    // 0x56c5f6b  mov rcx,[r12]
    // 0x56c5f6f  jmp short 0x56C5F87
    // -> if jmp goto L_0x56c5f87
    L_0x56c5f5c:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56c5f87;

    // 0x56c5f71..0x56c5f7f: basic block 10
    // 0x56c5f71  mov rax,[r14]
    // 0x56c5f74  mov [rbp+0x28],rax
    // 0x56c5f78  xor r13d,r13d
    // 0x56c5f7b  xor ebx,ebx
    // 0x56c5f7d  jmp short 0x56C5F87
    // -> if jmp goto L_0x56c5f87
    L_0x56c5f71:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x56c5f87;

    // 0x56c5f7f..0x56c5f87: basic block 11
    // 0x56c5f7f  xor r13d,r13d
    // 0x56c5f82  xor ebx,ebx
    // 0x56c5f84  mov rcx,r8
    // -> if fallthrough goto L_0x56c5f87
    L_0x56c5f7f:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x56c5f87..0x56c5f94: basic block 12
    // 0x56c5f87  mov [rbp+0x20],r14
    // 0x56c5f8b  cmp rcx,r12
    // 0x56c5f8e  je 0x56C6260
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c6260
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c5f94
    L_0x56c5f87:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x56c6260;

    // 0x56c5f94..0x56c5fab: basic block 13
    // 0x56c5f94  mov [rbp-0x10],r12
    // 0x56c5f98  mov r14,0x40000002007002
    // 0x56c5fa2  mov r12,rbx
    // 0x56c5fa5  mov [rbp-0x18],r15
    // 0x56c5fa9  jmp short 0x56C5FC1
    // -> if jmp goto L_0x56c5fc1
    L_0x56c5f94:;
    rbp_m10 = r12;
    r14 = 0x40000002007002ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x56c5fc1;

    // 0x56c5fab..0x56c5fb0: basic block 14
    // 0x56c5fab  nop [rax+rax]
    // -> if fallthrough goto L_0x56c5fb0
    L_0x56c5fab:;

    // 0x56c5fb0..0x56c5fc1: basic block 15
    // 0x56c5fb0  mov rcx,[rbp+8]
    // 0x56c5fb4  mov rcx,[rcx]
    // 0x56c5fb7  cmp rcx,[rbp-0x10]
    // 0x56c5fbb  je 0x56C6177
    // -> if ? == ? goto L_0x56c6177
    // -> if ? != ? goto L_0x56c5fc1
    L_0x56c5fb0:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x56c6177;

    // 0x56c5fc1..0x56c5fd2: basic block 16
    // 0x56c5fc1  mov rsi,[rcx+0x10]
    // 0x56c5fc5  mov rdx,[rcx+0x18]
    // 0x56c5fc9  cmp rsi,rdx
    // 0x56c5fcc  mov [rbp+8],rcx
    // 0x56c5fd0  je short 0x56C5FB0
    // -> if ? == ? goto L_0x56c5fb0
    // -> if ? != ? goto L_0x56c5fd2
    L_0x56c5fc1:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x56c5fb0;

    // 0x56c5fd2..0x56c5fe0: basic block 17
    // 0x56c5fd2  lea rax,[rcx+0x28]
    // 0x56c5fd6  mov [rbp-0x30],rax
    // 0x56c5fda  mov [rbp-0x28],rdx
    // 0x56c5fde  jmp short 0x56C6028
    // -> if jmp goto L_0x56c6028
    L_0x56c5fd2:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x56c6028;

    // 0x56c5fe0..0x56c5ffc: basic block 18
    // 0x56c5fe0  mov rcx,[rbp+0xA0]
    // 0x56c5fe7  lea rdx,[rbp-8]
    // 0x56c5feb  call 0x56894C0
    // 0x56c5ff0  mov r14,rax
    // 0x56c5ff3  cmp r12,r13
    // 0x56c5ff6  je 0x56C6082
    // -> if ? == ? goto L_0x56c6082
    // -> if ? != ? goto L_0x56c5ffc
    L_0x56c5fe0:;
    rcx = reinterpret_cast<std::uintptr_t>(a4);
    rdx = reinterpret_cast<std::uintptr_t>(&pair);
    {
        using Fn56894c0 = std::uintptr_t (*)(void*, void*);
        rax = reinterpret_cast<Fn56894c0>(&native::helpers::sub_56894c0)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    r14 = rax;
    if (r12 == r13) goto L_0x56c6082;

    // 0x56c5ffc..0x56c600e: basic block 19
    // 0x56c5ffc  mov [r12],r14
    // 0x56c6000  movups xmm0,[rbp-8]
    // 0x56c6004  movups [r12+8],xmm0
    // 0x56c600a  add r12,0x18
    // -> if fallthrough goto L_0x56c600e
    L_0x56c5ffc:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = pair.a;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = pair.b;
    r12 += 0x18;

    // 0x56c600e..0x56c6018: basic block 20
    // 0x56c600e  mov r14,0x40000002007002
    // -> if fallthrough goto L_0x56c6018
    L_0x56c600e:;
    r14 = 0x40000002007002ULL;

    // 0x56c6018..0x56c601c: basic block 21
    // 0x56c6018  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x56c601c
    L_0x56c6018:;
    rdx = rbp_m28;

    // 0x56c601c..0x56c6028: basic block 22
    // 0x56c601c  add rsi,0xC8
    // 0x56c6023  cmp rsi,rdx
    // 0x56c6026  je short 0x56C5FB0
    // -> if ? == ? goto L_0x56c5fb0
    // -> if ? != ? goto L_0x56c6028
    L_0x56c601c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x56c5fb0;

    // 0x56c6028..0x56c6033: basic block 23
    // 0x56c6028  mov rax,[rsi]
    // 0x56c602b  not rax
    // 0x56c602e  test rax,r14
    // 0x56c6031  jne short 0x56C601C
    // -> if (? & 0x40000002007002) != 0 goto L_0x56c601c
    // -> if (? & 0x40000002007002) == 0 goto L_0x56c6033
    L_0x56c6028:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = ~rax;
    if ((rax & r14) != 0) goto L_0x56c601c;

    // 0x56c6033..0x56c604e: basic block 24
    // 0x56c6033  mov [rbp-8],rsi
    // 0x56c6037  mov rax,[rbp-0x30]
    // 0x56c603b  mov [rbp],rax
    // 0x56c603f  mov rdi,[r15]
    // 0x56c6042  mov rcx,[rdi]
    // 0x56c6045  mov rdx,[rdi+8]
    // 0x56c6049  cmp rcx,rdx
    // 0x56c604c  je short 0x56C5FE0
    // -> if ? == ? goto L_0x56c5fe0
    // -> if ? != ? goto L_0x56c604e
    L_0x56c6033:;
    pair.a = rsi;
    rax = rbp_m30;
    pair.b = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x56c5fe0;

    // 0x56c604e..0x56c6053: basic block 25
    // 0x56c604e  test byte ptr [rsi],1
    // 0x56c6051  je short 0x56C5FE0
    // -> if (? & 0x1) == 0 goto L_0x56c5fe0
    // -> if (? & 0x1) != 0 goto L_0x56c6053
    L_0x56c604e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x56c5fe0;

    // 0x56c6053..0x56c6067: basic block 26
    // 0x56c6053  mov rax,[rbp+8]
    // 0x56c6057  mov rax,[rax+0x8B0]
    // 0x56c605e  test rax,rax
    // 0x56c6061  je 0x56C5FE0
    // -> if ? == 0 goto L_0x56c5fe0
    // -> if ? != 0 goto L_0x56c6067
    L_0x56c6053:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56c5fe0;

    // 0x56c6067..0x56c6080: basic block 27
    // 0x56c6067  movzx r8d,word ptr [rsi+0x10]
    // 0x56c606c  movzx r8d,word ptr [rax+r8*2]
    // 0x56c6071  call 0xE93B480
    // 0x56c6076  cmp rax,[rdi+8]
    // 0x56c607a  jne 0x56C5FE0
    // -> if ret@56c6071 != ? goto L_0x56c5fe0
    // -> if ret@56c6071 == ? goto L_0x56c6080
    L_0x56c6067:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x56c5fe0;

    // 0x56c6080..0x56c6082: basic block 28
    // 0x56c6080  jmp short 0x56C6018
    // -> if jmp goto L_0x56c6018
    L_0x56c6080:;
    goto L_0x56c6018;

    // 0x56c6082..0x56c6100: basic block 29
    // 0x56c6082  mov [rbp-0x20],rbx
    // 0x56c6086  sub r12,rbx
    // 0x56c6089  mov rax,r12
    // 0x56c608c  sar rax,3
    // 0x56c6090  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c609a  imul rax,rcx
    // 0x56c609e  lea rbx,[rax+1]
    // 0x56c60a2  mov rdi,rax
    // 0x56c60a5  shr rdi,1
    // 0x56c60a8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c60b2  mov rcx,rdx
    // 0x56c60b5  sub rcx,rdi
    // 0x56c60b8  add rdi,rax
    // 0x56c60bb  cmp rdi,rbx
    // 0x56c60be  cmovbe rdi,rbx
    // 0x56c60c2  cmp rax,rcx
    // 0x56c60c5  cmova rdi,rdx
    // 0x56c60c9  lea rax,[rdi*8]
    // 0x56c60d1  lea r8,[rax+rax*2]
    // 0x56c60d5  mov rax,[rbp+0x28]
    // 0x56c60d9  mov rcx,[rax]
    // 0x56c60dc  mov r9d,1
    // 0x56c60e2  lea rdx,[rbp-0x60]
    // 0x56c60e6  call 0xA78940
    // 0x56c60eb  nop
    // 0x56c60ec  mov rcx,[rbp-0x50]
    // 0x56c60f0  mov rax,[rbp-0x60]
    // 0x56c60f4  mov r13,[rbp-0x58]
    // 0x56c60f8  mov r15,[rax]
    // 0x56c60fb  test r13,r13
    // 0x56c60fe  je short 0x56C613B
    // -> if ? == 0 goto L_0x56c613b
    // -> if ? != 0 goto L_0x56c6100
    L_0x56c6082:;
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
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(&alloc_out);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56c613b;

    // 0x56c6100..0x56c6107: basic block 30
    // 0x56c6100  lock dec dword ptr [r13+8]
    // 0x56c6105  jne short 0x56C613B
    // -> if (Dec ?) != 0 goto L_0x56c613b
    // -> if (Dec ?) == 0 goto L_0x56c6107
    L_0x56c6100:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56c613b;

    // 0x56c6107..0x56c6126: basic block 31
    // 0x56c6107  mov rax,[r13]
    // 0x56c610b  mov rax,[rax]
    // 0x56c610e  mov [rbp+0x10],rcx
    // 0x56c6112  mov rcx,r13
    // 0x56c6115  call qword ptr [0xF99FFA0]
    // 0x56c611b  mov rcx,[rbp+0x10]
    // 0x56c611f  lock dec dword ptr [r13+0xC]
    // 0x56c6124  jne short 0x56C613B
    // -> if (Dec ?) != 0 goto L_0x56c613b
    // -> if (Dec ?) == 0 goto L_0x56c6126
    L_0x56c6107:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56c613b;

    // 0x56c6126..0x56c613b: basic block 32
    // 0x56c6126  mov rax,[r13]
    // 0x56c612a  mov rax,[rax+8]
    // 0x56c612e  mov rcx,r13
    // 0x56c6131  call qword ptr [0xF99FFA0]
    // 0x56c6137  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56c613b
    L_0x56c6126:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56c613b..0x56c6177: basic block 33
    // 0x56c613b  add r15,rcx
    // 0x56c613e  mov [r12+r15],r14
    // 0x56c6142  movups xmm0,[rbp-8]
    // 0x56c6146  movups [r12+r15+8],xmm0
    // 0x56c614c  mov rcx,r15
    // 0x56c614f  mov rdx,[rbp-0x20]
    // 0x56c6153  mov r8,r12
    // 0x56c6156  call 0xEEC6DE0
    // 0x56c615b  lea rax,[rbx+rbx*2]
    // 0x56c615f  lea r12,[r15+rax*8]
    // 0x56c6163  lea rax,[rdi+rdi*2]
    // 0x56c6167  lea r13,[r15+rax*8]
    // 0x56c616b  mov rbx,r15
    // 0x56c616e  mov r15,[rbp-0x18]
    // 0x56c6172  jmp 0x56C600E
    // -> if jmp goto L_0x56c600e
    L_0x56c613b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = pair.a;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = pair.b;
    rcx = r15;
    rdx = rbp_m20;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x56c600e;

    // 0x56c6177..0x56c6180: basic block 34
    // 0x56c6177  cmp rbx,r12
    // 0x56c617a  je 0x56C6260
    // -> if ? == ? goto L_0x56c6260
    // -> if ? != ? goto L_0x56c6180
    L_0x56c6177:;
    if (rbx == r12) goto L_0x56c6260;

    // 0x56c6180..0x56c61e2: basic block 35
    // 0x56c6180  mov rdi,r12
    // 0x56c6183  sub rdi,rbx
    // 0x56c6186  mov rcx,rbx
    // 0x56c6189  mov rbx,rdi
    // 0x56c618c  sar rbx,3
    // 0x56c6190  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c619a  imul rbx,rax
    // 0x56c619e  mov r13,rcx
    // 0x56c61a1  mov rdx,r12
    // 0x56c61a4  mov r8,rbx
    // 0x56c61a7  call 0x5689800
    // 0x56c61ac  mov r15,[rbp+0x18]
    // 0x56c61b0  mov rax,[rbp+0x20]
    // 0x56c61b4  mov [r15],rax
    // 0x56c61b7  mov rcx,[rbp+0x28]
    // 0x56c61bb  mov [r15+8],rcx
    // 0x56c61bf  xorps xmm0,xmm0
    // 0x56c61c2  movups [r15+0x10],xmm0
    // 0x56c61c7  mov qword ptr [r15+0x20],0
    // 0x56c61cf  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c61d9  cmp rbx,rax
    // 0x56c61dc  jae 0x56C629A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c629a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c61e2
    L_0x56c6180:;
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
    if (rbx >= rax) goto L_0x56c629a;

    // 0x56c61e2..0x56c620c: basic block 36
    // 0x56c61e2  mov rcx,[rcx]
    // 0x56c61e5  lea rdx,[rbp-0x60]
    // 0x56c61e9  mov r9d,1
    // 0x56c61ef  mov r8,rdi
    // 0x56c61f2  call 0xA78940
    // 0x56c61f7  nop
    // 0x56c61f8  mov rsi,[rbp-0x50]
    // 0x56c61fc  mov rax,[rbp-0x60]
    // 0x56c6200  mov r14,[rbp-0x58]
    // 0x56c6204  mov rbx,[rax]
    // 0x56c6207  test r14,r14
    // 0x56c620a  je short 0x56C6239
    // -> if ? == 0 goto L_0x56c6239
    // -> if ? != 0 goto L_0x56c620c
    L_0x56c61e2:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc_out);
    r9 = 1;
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56c6239;

    // 0x56c620c..0x56c6213: basic block 37
    // 0x56c620c  lock dec dword ptr [r14+8]
    // 0x56c6211  jne short 0x56C6239
    // -> if (Dec ?) != 0 goto L_0x56c6239
    // -> if (Dec ?) == 0 goto L_0x56c6213
    L_0x56c620c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56c6239;

    // 0x56c6213..0x56c6229: basic block 38
    // 0x56c6213  mov rax,[r14]
    // 0x56c6216  mov rax,[rax]
    // 0x56c6219  mov rcx,r14
    // 0x56c621c  call qword ptr [0xF99FFA0]
    // 0x56c6222  lock dec dword ptr [r14+0xC]
    // 0x56c6227  jne short 0x56C6239
    // -> if (Dec ?) != 0 goto L_0x56c6239
    // -> if (Dec ?) == 0 goto L_0x56c6229
    L_0x56c6213:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56c6239;

    // 0x56c6229..0x56c6239: basic block 39
    // 0x56c6229  mov rax,[r14]
    // 0x56c622c  mov rax,[rax+8]
    // 0x56c6230  mov rcx,r14
    // 0x56c6233  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c6239
    L_0x56c6229:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c6239..0x56c6260: basic block 40
    // 0x56c6239  add rbx,rsi
    // 0x56c623c  mov [r15+0x10],rbx
    // 0x56c6240  mov [r15+0x18],rbx
    // 0x56c6244  lea rsi,[rbx+rdi]
    // 0x56c6248  mov [r15+0x20],rsi
    // 0x56c624c  mov rcx,rbx
    // 0x56c624f  mov rdx,r13
    // 0x56c6252  mov r8,rdi
    // 0x56c6255  call 0xEEC6DE0
    // 0x56c625a  mov [r15+0x18],rsi
    // 0x56c625e  jmp short 0x56C6283
    // -> if jmp goto L_0x56c6283
    L_0x56c6239:;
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
    goto L_0x56c6283;

    // 0x56c6260..0x56c6283: basic block 41
    // 0x56c6260  mov r15,[rbp+0x18]
    // 0x56c6264  mov rax,[rbp+0x20]
    // 0x56c6268  mov [r15],rax
    // 0x56c626b  mov rax,[rbp+0x28]
    // 0x56c626f  mov [r15+8],rax
    // 0x56c6273  xorps xmm0,xmm0
    // 0x56c6276  movups [r15+0x10],xmm0
    // 0x56c627b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c6283
    L_0x56c6260:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56c6283..0x56c629a: basic block 42
    // 0x56c6283  mov rax,r15
    // 0x56c6286  add rsp,0xB8
    // 0x56c628d  pop rbx
    // 0x56c628e  pop rdi
    // 0x56c628f  pop rsi
    // 0x56c6290  pop r12
    // 0x56c6292  pop r13
    // 0x56c6294  pop r14
    // 0x56c6296  pop r15
    // 0x56c6298  pop rbp
    // 0x56c6299  ret
    // -> (fall-through / ret / end)
    L_0x56c6283:;
    return reinterpret_cast<void*>(r15);

    // 0x56c629a..0x56c62a0: basic block 43
    // 0x56c629a  call 0x75B60
    // 0x56c629f  int3
    // -> (fall-through / ret / end)
    L_0x56c629a:;
    sub_75b60();
}

} // namespace native::helpers
