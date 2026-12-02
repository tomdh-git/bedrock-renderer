// LIFT 0x56b57b0 size 0x40e 1.26.62.01 sub_56b57b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b57b0.h"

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

LIFT_FN(sub_56b57b0, "sub_56b57b0", 0x56b57b0, sub_56b57b0, nullptr);

// Verbatim call instructions from the disassembly of [0x56b57b0, 0x56b5bbe) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b5857  call 0xA78940
0x56b5880  call qword ptr [0xF99FFA0]
0x56b5896  call qword ptr [0xF99FFA0]
0x56b591b  call 0x56894C0
0x56b598f  call 0xE93B480
0x56b5a04  call 0xA78940
0x56b5a33  call qword ptr [0xF99FFA0]
0x56b5a4f  call qword ptr [0xF99FFA0]
0x56b5a74  call 0xEEC6DE0
0x56b5ac5  call 0x5689800
0x56b5b10  call 0xA78940
0x56b5b3a  call qword ptr [0xF99FFA0]
0x56b5b51  call qword ptr [0xF99FFA0]
0x56b5b73  call 0xEEC6DE0
0x56b5bb8  call 0x75B60
#endif

// Ranges: every instruction of [0x56b57b0, 0x56b5bbe) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b57b0(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0, rbp_0 = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);
    static volatile std::uint32_t mask_12007020 = 0x12007020U;
    // 0x56b57b0..0x56b57f1: basic block 0
    // 0x56b57b0  push rbp
    // 0x56b57b1  push r15
    // 0x56b57b3  push r14
    // 0x56b57b5  push r13
    // 0x56b57b7  push r12
    // 0x56b57b9  push rsi
    // 0x56b57ba  push rdi
    // 0x56b57bb  push rbx
    // 0x56b57bc  sub rsp,0xB8
    // 0x56b57c3  lea rbp,[rsp+0x80]
    // 0x56b57cb  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56b57d3  mov r15,r9
    // 0x56b57d6  mov r12,r8
    // 0x56b57d9  mov r14,rdx
    // 0x56b57dc  mov r8,[r8+0x40]
    // 0x56b57e0  add r12,0x40
    // 0x56b57e4  cmp r8,r12
    // 0x56b57e7  mov [rbp+0x18],rcx
    // 0x56b57eb  je 0x56B58B0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b58b0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b57f1
    L_0x56b57b0:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(self);
    if (r8 == r12) goto L_0x56b58b0;

    // 0x56b57f1..0x56b5800: basic block 1
    // 0x56b57f1  xor esi,esi
    // 0x56b57f3  mov rax,0x8F5C28F5C28F5C29
    // 0x56b57fd  mov rcx,r8
    // -> if fallthrough goto L_0x56b5800
    L_0x56b57f1:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56b5800..0x56b581b: basic block 2
    // 0x56b5800  mov rdx,[rcx+0x18]
    // 0x56b5804  sub rdx,[rcx+0x10]
    // 0x56b5808  mov rcx,[rcx]
    // 0x56b580b  sar rdx,3
    // 0x56b580f  imul rdx,rax
    // 0x56b5813  add rsi,rdx
    // 0x56b5816  cmp rcx,r12
    // 0x56b5819  jne short 0x56B5800
    // -> if ? != a2+0x40 goto L_0x56b5800
    // -> if ? == a2+0x40 goto L_0x56b581b
    L_0x56b5800:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56b5800;

    // 0x56b581b..0x56b582b: basic block 3
    // 0x56b581b  mov rcx,[r14]
    // 0x56b581e  test rsi,rsi
    // 0x56b5821  mov [rbp+0x28],rcx
    // 0x56b5825  je 0x56B58B7
    // -> if ? == 0 goto L_0x56b58b7
    // -> if ? != 0 goto L_0x56b582b
    L_0x56b581b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56b58b7;

    // 0x56b582b..0x56b583e: basic block 4
    // 0x56b582b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b5835  cmp rsi,rax
    // 0x56b5838  jae 0x56B5BB8
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b5bb8
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b583e
    L_0x56b582b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56b5bb8;

    // 0x56b583e..0x56b5871: basic block 5
    // 0x56b583e  lea rax,[rsi*8]
    // 0x56b5846  lea r8,[rax+rax*2]
    // 0x56b584a  mov rcx,[rcx]
    // 0x56b584d  lea rdx,[rbp-0x60]
    // 0x56b5851  mov r9d,1
    // 0x56b5857  call 0xA78940
    // 0x56b585c  nop
    // 0x56b585d  mov rbx,[rbp-0x50]
    // 0x56b5861  mov rax,[rbp-0x60]
    // 0x56b5865  mov rdi,[rbp-0x58]
    // 0x56b5869  mov r13,[rax]
    // 0x56b586c  test rdi,rdi
    // 0x56b586f  je short 0x56B589C
    // -> if ? == 0 goto L_0x56b589c
    // -> if ? != 0 goto L_0x56b5871
    L_0x56b583e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56b589c;

    // 0x56b5871..0x56b5877: basic block 6
    // 0x56b5871  lock dec dword ptr [rdi+8]
    // 0x56b5875  jne short 0x56B589C
    // -> if (Dec ?) != 0 goto L_0x56b589c
    // -> if (Dec ?) == 0 goto L_0x56b5877
    L_0x56b5871:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56b589c;

    // 0x56b5877..0x56b588c: basic block 7
    // 0x56b5877  mov rax,[rdi]
    // 0x56b587a  mov rax,[rax]
    // 0x56b587d  mov rcx,rdi
    // 0x56b5880  call qword ptr [0xF99FFA0]
    // 0x56b5886  lock dec dword ptr [rdi+0xC]
    // 0x56b588a  jne short 0x56B589C
    // -> if (Dec ?) != 0 goto L_0x56b589c
    // -> if (Dec ?) == 0 goto L_0x56b588c
    L_0x56b5877:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56b589c;

    // 0x56b588c..0x56b589c: basic block 8
    // 0x56b588c  mov rax,[rdi]
    // 0x56b588f  mov rax,[rax+8]
    // 0x56b5893  mov rcx,rdi
    // 0x56b5896  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b589c
    L_0x56b588c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56b589c..0x56b58b0: basic block 9
    // 0x56b589c  mov rdi,r13
    // 0x56b589f  add rdi,rbx
    // 0x56b58a2  lea rax,[rsi+rsi*2]
    // 0x56b58a6  lea r13,[rdi+rax*8]
    // 0x56b58aa  mov r8,[r12]
    // 0x56b58ae  jmp short 0x56B58BC
    // -> if jmp goto L_0x56b58bc
    L_0x56b589c:;
    rdi = r13;
    rdi += rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56b58bc;

    // 0x56b58b0..0x56b58b7: basic block 10
    // 0x56b58b0  mov rax,[r14]
    // 0x56b58b3  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x56b58b7
    L_0x56b58b0:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;

    // 0x56b58b7..0x56b58bc: basic block 11
    // 0x56b58b7  xor r13d,r13d
    // 0x56b58ba  xor edi,edi
    // -> if fallthrough goto L_0x56b58bc
    L_0x56b58b7:;
    r13 = 0;
    rdi = 0;

    // 0x56b58bc..0x56b58c9: basic block 12
    // 0x56b58bc  mov [rbp+0x20],r14
    // 0x56b58c0  cmp r8,r12
    // 0x56b58c3  je 0x56B5B7E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b5b7e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b58c9
    L_0x56b58bc:;
    rbp_p20 = r14;
    if (r8 == r12) goto L_0x56b5b7e;

    // 0x56b58c9..0x56b58d6: basic block 13
    // 0x56b58c9  mov [rbp-0x18],r12
    // 0x56b58cd  mov r12,rdi
    // 0x56b58d0  mov [rbp-0x20],r15
    // 0x56b58d4  jmp short 0x56B58F1
    // -> if jmp goto L_0x56b58f1
    L_0x56b58c9:;
    rbp_m18 = r12;
    r12 = rdi;
    rbp_m20 = r15;
    goto L_0x56b58f1;

    // 0x56b58d6..0x56b58e0: basic block 14
    // 0x56b58d6  nop [rax+rax]
    // -> if fallthrough goto L_0x56b58e0
    L_0x56b58d6:;

    // 0x56b58e0..0x56b58f1: basic block 15
    // 0x56b58e0  mov r8,[rbp+8]
    // 0x56b58e4  mov r8,[r8]
    // 0x56b58e7  cmp r8,[rbp-0x18]
    // 0x56b58eb  je 0x56B5A95
    // -> if ? == ? goto L_0x56b5a95
    // -> if ? != ? goto L_0x56b58f1
    L_0x56b58e0:;
    r8 = rbp_p08;
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == rbp_m18) goto L_0x56b5a95;

    // 0x56b58f1..0x56b5902: basic block 16
    // 0x56b58f1  mov rbx,[r8+0x10]
    // 0x56b58f5  mov r14,[r8+0x18]
    // 0x56b58f9  cmp rbx,r14
    // 0x56b58fc  mov [rbp+8],r8
    // 0x56b5900  je short 0x56B58E0
    // -> if ? == ? goto L_0x56b58e0
    // -> if ? != ? goto L_0x56b5902
    L_0x56b58f1:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    rbp_p08 = r8;
    if (rbx == r14) goto L_0x56b58e0;

    // 0x56b5902..0x56b5910: basic block 17
    // 0x56b5902  lea rax,[r8+0x28]
    // 0x56b5906  mov [rbp-0x30],rax
    // 0x56b590a  mov [rbp],r14
    // 0x56b590e  jmp short 0x56B594A
    // -> if jmp goto L_0x56b594a
    L_0x56b5902:;
    rax = r8 + 0x28;
    rbp_m30 = rax;
    rbp_0 = r14;
    goto L_0x56b594a;

    // 0x56b5910..0x56b5928: basic block 18
    // 0x56b5910  mov rcx,[rbp+0xA0]
    // 0x56b5917  lea rdx,[rbp-0x10]
    // 0x56b591b  call 0x56894C0
    // 0x56b5920  mov r14,rax
    // 0x56b5923  cmp r12,r13
    // 0x56b5926  je short 0x56B59A0
    // -> if ? == ? goto L_0x56b59a0
    // -> if ? != ? goto L_0x56b5928
    L_0x56b5910:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x56b59a0;

    // 0x56b5928..0x56b593a: basic block 19
    // 0x56b5928  mov [r12],r14
    // 0x56b592c  movups xmm0,[rbp-0x10]
    // 0x56b5930  movups [r12+8],xmm0
    // 0x56b5936  add r12,0x18
    // -> if fallthrough goto L_0x56b593a
    L_0x56b5928:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m10;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_m08;
    r12 += 0x18;

    // 0x56b593a..0x56b593e: basic block 20
    // 0x56b593a  mov r14,[rbp]
    // -> if fallthrough goto L_0x56b593e
    L_0x56b593a:;
    r14 = rbp_0;

    // 0x56b593e..0x56b594a: basic block 21
    // 0x56b593e  add rbx,0xC8
    // 0x56b5945  cmp rbx,r14
    // 0x56b5948  je short 0x56B58E0
    // -> if ? == ? goto L_0x56b58e0
    // -> if ? != ? goto L_0x56b594a
    L_0x56b593e:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x56b58e0;

    // 0x56b594a..0x56b5955: basic block 22
    // 0x56b594a  mov eax,[rbx]
    // 0x56b594c  not eax
    // 0x56b594e  test eax,0x12007020
    // 0x56b5953  jne short 0x56B593E
    // -> if (? & 0x12007020) != 0 goto L_0x56b593e
    // -> if (? & 0x12007020) == 0 goto L_0x56b5955
    L_0x56b594a:;
    {
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(rbx));
        if ((eax & mask_12007020) != 0) goto L_0x56b593e;
    }

    // 0x56b5955..0x56b5970: basic block 23
    // 0x56b5955  mov [rbp-0x10],rbx
    // 0x56b5959  mov rax,[rbp-0x30]
    // 0x56b595d  mov [rbp-8],rax
    // 0x56b5961  mov rsi,[r15]
    // 0x56b5964  mov rcx,[rsi]
    // 0x56b5967  mov rdx,[rsi+8]
    // 0x56b596b  cmp rcx,rdx
    // 0x56b596e  je short 0x56B5910
    // -> if ? == ? goto L_0x56b5910
    // -> if ? != ? goto L_0x56b5970
    L_0x56b5955:;
    rbp_m10 = rbx;
    rax = rbp_m30;
    rbp_m08 = rax;
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x56b5910;

    // 0x56b5970..0x56b5975: basic block 24
    // 0x56b5970  test byte ptr [rbx],1
    // 0x56b5973  je short 0x56B5910
    // -> if (? & 0x1) == 0 goto L_0x56b5910
    // -> if (? & 0x1) != 0 goto L_0x56b5975
    L_0x56b5970:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1U) == 0) goto L_0x56b5910;

    // 0x56b5975..0x56b5985: basic block 25
    // 0x56b5975  mov rax,[rbp+8]
    // 0x56b5979  mov rax,[rax+0x8B0]
    // 0x56b5980  test rax,rax
    // 0x56b5983  je short 0x56B5910
    // -> if ? == 0 goto L_0x56b5910
    // -> if ? != 0 goto L_0x56b5985
    L_0x56b5975:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56b5910;

    // 0x56b5985..0x56b599e: basic block 26
    // 0x56b5985  movzx r8d,word ptr [rbx+0x10]
    // 0x56b598a  movzx r8d,word ptr [rax+r8*2]
    // 0x56b598f  call 0xE93B480
    // 0x56b5994  cmp rax,[rsi+8]
    // 0x56b5998  jne 0x56B5910
    // -> if ret@56b598f != ? goto L_0x56b5910
    // -> if ret@56b598f == ? goto L_0x56b599e
    L_0x56b5985:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x56b5910;

    // 0x56b599e..0x56b59a0: basic block 27
    // 0x56b599e  jmp short 0x56B593E
    // -> if jmp goto L_0x56b593e
    L_0x56b599e:;
    goto L_0x56b593e;

    // 0x56b59a0..0x56b5a1e: basic block 28
    // 0x56b59a0  mov [rbp-0x28],rdi
    // 0x56b59a4  sub r12,rdi
    // 0x56b59a7  mov rax,r12
    // 0x56b59aa  sar rax,3
    // 0x56b59ae  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56b59b8  imul rax,rcx
    // 0x56b59bc  lea rsi,[rax+1]
    // 0x56b59c0  mov rdi,rax
    // 0x56b59c3  shr rdi,1
    // 0x56b59c6  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56b59d0  mov rcx,rdx
    // 0x56b59d3  sub rcx,rdi
    // 0x56b59d6  add rdi,rax
    // 0x56b59d9  cmp rdi,rsi
    // 0x56b59dc  cmovbe rdi,rsi
    // 0x56b59e0  cmp rax,rcx
    // 0x56b59e3  cmova rdi,rdx
    // 0x56b59e7  lea rax,[rdi*8]
    // 0x56b59ef  lea r8,[rax+rax*2]
    // 0x56b59f3  mov rax,[rbp+0x28]
    // 0x56b59f7  mov rcx,[rax]
    // 0x56b59fa  mov r9d,1
    // 0x56b5a00  lea rdx,[rbp-0x60]
    // 0x56b5a04  call 0xA78940
    // 0x56b5a09  nop
    // 0x56b5a0a  mov rcx,[rbp-0x50]
    // 0x56b5a0e  mov rax,[rbp-0x60]
    // 0x56b5a12  mov r13,[rbp-0x58]
    // 0x56b5a16  mov r15,[rax]
    // 0x56b5a19  test r13,r13
    // 0x56b5a1c  je short 0x56B5A59
    // -> if ? == 0 goto L_0x56b5a59
    // -> if ? != 0 goto L_0x56b5a1e
    L_0x56b59a0:;
    rbp_m28 = rdi;
    r12 -= rdi;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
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
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56b5a59;

    // 0x56b5a1e..0x56b5a25: basic block 29
    // 0x56b5a1e  lock dec dword ptr [r13+8]
    // 0x56b5a23  jne short 0x56B5A59
    // -> if (Dec ?) != 0 goto L_0x56b5a59
    // -> if (Dec ?) == 0 goto L_0x56b5a25
    L_0x56b5a1e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56b5a59;

    // 0x56b5a25..0x56b5a44: basic block 30
    // 0x56b5a25  mov rax,[r13]
    // 0x56b5a29  mov rax,[rax]
    // 0x56b5a2c  mov [rbp+0x10],rcx
    // 0x56b5a30  mov rcx,r13
    // 0x56b5a33  call qword ptr [0xF99FFA0]
    // 0x56b5a39  mov rcx,[rbp+0x10]
    // 0x56b5a3d  lock dec dword ptr [r13+0xC]
    // 0x56b5a42  jne short 0x56B5A59
    // -> if (Dec ?) != 0 goto L_0x56b5a59
    // -> if (Dec ?) == 0 goto L_0x56b5a44
    L_0x56b5a25:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56b5a59;

    // 0x56b5a44..0x56b5a59: basic block 31
    // 0x56b5a44  mov rax,[r13]
    // 0x56b5a48  mov rax,[rax+8]
    // 0x56b5a4c  mov rcx,r13
    // 0x56b5a4f  call qword ptr [0xF99FFA0]
    // 0x56b5a55  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56b5a59
    L_0x56b5a44:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56b5a59..0x56b5a95: basic block 32
    // 0x56b5a59  add r15,rcx
    // 0x56b5a5c  mov [r12+r15],r14
    // 0x56b5a60  movups xmm0,[rbp-0x10]
    // 0x56b5a64  movups [r12+r15+8],xmm0
    // 0x56b5a6a  mov rcx,r15
    // 0x56b5a6d  mov rdx,[rbp-0x28]
    // 0x56b5a71  mov r8,r12
    // 0x56b5a74  call 0xEEC6DE0
    // 0x56b5a79  lea rax,[rsi+rsi*2]
    // 0x56b5a7d  lea r12,[r15+rax*8]
    // 0x56b5a81  lea rax,[rdi+rdi*2]
    // 0x56b5a85  lea r13,[r15+rax*8]
    // 0x56b5a89  mov rdi,r15
    // 0x56b5a8c  mov r15,[rbp-0x20]
    // 0x56b5a90  jmp 0x56B593A
    // -> if jmp goto L_0x56b593a
    L_0x56b5a59:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m10;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_m08;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m28), static_cast<std::uint64_t>(r12));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = rbp_m20;
    goto L_0x56b593a;

    // 0x56b5a95..0x56b5a9e: basic block 33
    // 0x56b5a95  cmp rdi,r12
    // 0x56b5a98  je 0x56B5B7E
    // -> if ? == ? goto L_0x56b5b7e
    // -> if ? != ? goto L_0x56b5a9e
    L_0x56b5a95:;
    if (rdi == r12) goto L_0x56b5b7e;

    // 0x56b5a9e..0x56b5b00: basic block 34
    // 0x56b5a9e  mov rcx,rdi
    // 0x56b5aa1  mov rdi,r12
    // 0x56b5aa4  sub rdi,rcx
    // 0x56b5aa7  mov rbx,rdi
    // 0x56b5aaa  sar rbx,3
    // 0x56b5aae  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56b5ab8  imul rbx,rax
    // 0x56b5abc  mov r13,rcx
    // 0x56b5abf  mov rdx,r12
    // 0x56b5ac2  mov r8,rbx
    // 0x56b5ac5  call 0x5689800
    // 0x56b5aca  mov r15,[rbp+0x18]
    // 0x56b5ace  mov rax,[rbp+0x20]
    // 0x56b5ad2  mov [r15],rax
    // 0x56b5ad5  mov rcx,[rbp+0x28]
    // 0x56b5ad9  mov [r15+8],rcx
    // 0x56b5add  xorps xmm0,xmm0
    // 0x56b5ae0  movups [r15+0x10],xmm0
    // 0x56b5ae5  mov qword ptr [r15+0x20],0
    // 0x56b5aed  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b5af7  cmp rbx,rax
    // 0x56b5afa  jae 0x56B5BB8
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b5bb8
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b5b00
    L_0x56b5a9e:;
    rcx = rdi;
    rdi = r12;
    rdi -= rcx;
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
    if (rbx >= rax) goto L_0x56b5bb8;

    // 0x56b5b00..0x56b5b2a: basic block 35
    // 0x56b5b00  mov rcx,[rcx]
    // 0x56b5b03  lea rdx,[rbp-0x60]
    // 0x56b5b07  mov r9d,1
    // 0x56b5b0d  mov r8,rdi
    // 0x56b5b10  call 0xA78940
    // 0x56b5b15  nop
    // 0x56b5b16  mov rsi,[rbp-0x50]
    // 0x56b5b1a  mov rax,[rbp-0x60]
    // 0x56b5b1e  mov r14,[rbp-0x58]
    // 0x56b5b22  mov rbx,[rax]
    // 0x56b5b25  test r14,r14
    // 0x56b5b28  je short 0x56B5B57
    // -> if ? == 0 goto L_0x56b5b57
    // -> if ? != 0 goto L_0x56b5b2a
    L_0x56b5b00:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56b5b57;

    // 0x56b5b2a..0x56b5b31: basic block 36
    // 0x56b5b2a  lock dec dword ptr [r14+8]
    // 0x56b5b2f  jne short 0x56B5B57
    // -> if (Dec ?) != 0 goto L_0x56b5b57
    // -> if (Dec ?) == 0 goto L_0x56b5b31
    L_0x56b5b2a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56b5b57;

    // 0x56b5b31..0x56b5b47: basic block 37
    // 0x56b5b31  mov rax,[r14]
    // 0x56b5b34  mov rax,[rax]
    // 0x56b5b37  mov rcx,r14
    // 0x56b5b3a  call qword ptr [0xF99FFA0]
    // 0x56b5b40  lock dec dword ptr [r14+0xC]
    // 0x56b5b45  jne short 0x56B5B57
    // -> if (Dec ?) != 0 goto L_0x56b5b57
    // -> if (Dec ?) == 0 goto L_0x56b5b47
    L_0x56b5b31:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56b5b57;

    // 0x56b5b47..0x56b5b57: basic block 38
    // 0x56b5b47  mov rax,[r14]
    // 0x56b5b4a  mov rax,[rax+8]
    // 0x56b5b4e  mov rcx,r14
    // 0x56b5b51  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b5b57
    L_0x56b5b47:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56b5b57..0x56b5b7e: basic block 39
    // 0x56b5b57  add rbx,rsi
    // 0x56b5b5a  mov [r15+0x10],rbx
    // 0x56b5b5e  mov [r15+0x18],rbx
    // 0x56b5b62  lea rsi,[rbx+rdi]
    // 0x56b5b66  mov [r15+0x20],rsi
    // 0x56b5b6a  mov rcx,rbx
    // 0x56b5b6d  mov rdx,r13
    // 0x56b5b70  mov r8,rdi
    // 0x56b5b73  call 0xEEC6DE0
    // 0x56b5b78  mov [r15+0x18],rsi
    // 0x56b5b7c  jmp short 0x56B5BA1
    // -> if jmp goto L_0x56b5ba1
    L_0x56b5b57:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56b5ba1;

    // 0x56b5b7e..0x56b5ba1: basic block 40
    // 0x56b5b7e  mov r15,[rbp+0x18]
    // 0x56b5b82  mov rax,[rbp+0x20]
    // 0x56b5b86  mov [r15],rax
    // 0x56b5b89  mov rax,[rbp+0x28]
    // 0x56b5b8d  mov [r15+8],rax
    // 0x56b5b91  xorps xmm0,xmm0
    // 0x56b5b94  movups [r15+0x10],xmm0
    // 0x56b5b99  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56b5ba1
    L_0x56b5b7e:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56b5ba1..0x56b5bb8: basic block 41
    // 0x56b5ba1  mov rax,r15
    // 0x56b5ba4  add rsp,0xB8
    // 0x56b5bab  pop rbx
    // 0x56b5bac  pop rdi
    // 0x56b5bad  pop rsi
    // 0x56b5bae  pop r12
    // 0x56b5bb0  pop r13
    // 0x56b5bb2  pop r14
    // 0x56b5bb4  pop r15
    // 0x56b5bb6  pop rbp
    // 0x56b5bb7  ret
    // -> (fall-through / ret / end)
    L_0x56b5ba1:;
    return reinterpret_cast<void*>(r15);

    // 0x56b5bb8..0x56b5bbe: basic block 42
    // 0x56b5bb8  call 0x75B60
    // 0x56b5bbd  int3
    // -> (fall-through / ret / end)
    L_0x56b5bb8:;
    sub_75b60();
}

} // namespace native::helpers

// Layout assertions for the observed object offsets are declared in sub_56b57b0.h (static_assert).
