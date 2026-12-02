// LIFT 0x569bca0 size 0x440 1.26.62.01 sub_569bca0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569bca0.h"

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

LIFT_FN(sub_569bca0, "sub_569bca0", 0x569bca0, sub_569bca0, nullptr);

// Verbatim call instructions from the disassembly of [0x569bca0, 0x569c0e0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569bd57  call 0xA78940
0x569bd80  call qword ptr [0xF99FFA0]
0x569bd96  call qword ptr [0xF99FFA0]
0x569be2b  call 0x56894C0
0x569beb1  call 0xE93B480
0x569bf26  call 0xA78940
0x569bf55  call qword ptr [0xF99FFA0]
0x569bf71  call qword ptr [0xF99FFA0]
0x569bf96  call 0xEEC6DE0
0x569bfe7  call 0x5689800
0x569c032  call 0xA78940
0x569c05c  call qword ptr [0xF99FFA0]
0x569c073  call qword ptr [0xF99FFA0]
0x569c095  call 0xEEC6DE0
0x569c0da  call 0x75B60
#endif

// Ranges: every instruction of [0x569bca0, 0x569c0e0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_569bca0(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0;
    std::uintptr_t rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
        std::uintptr_t f20;
    } alloc_out{};
    struct {
        std::uintptr_t lo;
        std::uintptr_t hi;
    } out16{};
    using GuardedFn = void (*)(void*);
    // 0x569bca0..0x569bce4: basic block 0
    // 0x569bca0  push rbp
    // 0x569bca1  push r15
    // 0x569bca3  push r14
    // 0x569bca5  push r13
    // 0x569bca7  push r12
    // 0x569bca9  push rsi
    // 0x569bcaa  push rdi
    // 0x569bcab  push rbx
    // 0x569bcac  sub rsp,0xB8
    // 0x569bcb3  lea rbp,[rsp+0x80]
    // 0x569bcbb  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x569bcc3  mov r15,r9
    // 0x569bcc6  mov r12,r8
    // 0x569bcc9  mov r14,rdx
    // 0x569bccc  mov rdi,rcx
    // 0x569bccf  mov rcx,[r8+0x40]
    // 0x569bcd3  add r12,0x40
    // 0x569bcd7  cmp rcx,r12
    // 0x569bcda  mov [rbp+0x18],rdi
    // 0x569bcde  je 0x569BDB1
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569bdb1
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569bce4
    L_0x569bca0:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = rdi;
    if (rcx == r12) goto L_0x569bdb1;

    // 0x569bce4..0x569bd00: basic block 1
    // 0x569bce4  xor esi,esi
    // 0x569bce6  mov rax,0x8F5C28F5C28F5C29
    // 0x569bcf0  mov r8,rcx
    // 0x569bcf3  nop [rax+rax]
    // -> if fallthrough goto L_0x569bd00
    L_0x569bce4:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x569bd00..0x569bd1b: basic block 2
    // 0x569bd00  mov rdx,[rcx+0x18]
    // 0x569bd04  sub rdx,[rcx+0x10]
    // 0x569bd08  mov rcx,[rcx]
    // 0x569bd0b  sar rdx,3
    // 0x569bd0f  imul rdx,rax
    // 0x569bd13  add rsi,rdx
    // 0x569bd16  cmp rcx,r12
    // 0x569bd19  jne short 0x569BD00
    // -> if ? != a2+0x40 goto L_0x569bd00
    // -> if ? == a2+0x40 goto L_0x569bd1b
    L_0x569bd00:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x569bd00;

    // 0x569bd1b..0x569bd2b: basic block 3
    // 0x569bd1b  mov rcx,[r14]
    // 0x569bd1e  test rsi,rsi
    // 0x569bd21  mov [rbp+0x28],rcx
    // 0x569bd25  je 0x569BDBF
    // -> if ? == 0 goto L_0x569bdbf
    // -> if ? != 0 goto L_0x569bd2b
    L_0x569bd1b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x569bdbf;

    // 0x569bd2b..0x569bd3e: basic block 4
    // 0x569bd2b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569bd35  cmp rsi,rax
    // 0x569bd38  jae 0x569C0DA
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569c0da
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569bd3e
    L_0x569bd2b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569c0da;

    // 0x569bd3e..0x569bd71: basic block 5
    // 0x569bd3e  lea rax,[rsi*8]
    // 0x569bd46  lea r8,[rax+rax*2]
    // 0x569bd4a  mov rcx,[rcx]
    // 0x569bd4d  lea rdx,[rbp-0x60]
    // 0x569bd51  mov r9d,1
    // 0x569bd57  call 0xA78940
    // 0x569bd5c  nop
    // 0x569bd5d  mov rbx,[rbp-0x50]
    // 0x569bd61  mov rax,[rbp-0x60]
    // 0x569bd65  mov rdi,[rbp-0x58]
    // 0x569bd69  mov r13,[rax]
    // 0x569bd6c  test rdi,rdi
    // 0x569bd6f  je short 0x569BD9C
    // -> if ? == 0 goto L_0x569bd9c
    // -> if ? != 0 goto L_0x569bd71
    L_0x569bd3e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x569bd9c;

    // 0x569bd71..0x569bd77: basic block 6
    // 0x569bd71  lock dec dword ptr [rdi+8]
    // 0x569bd75  jne short 0x569BD9C
    // -> if (Dec ?) != 0 goto L_0x569bd9c
    // -> if (Dec ?) == 0 goto L_0x569bd77
    L_0x569bd71:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x569bd9c;

    // 0x569bd77..0x569bd8c: basic block 7
    // 0x569bd77  mov rax,[rdi]
    // 0x569bd7a  mov rax,[rax]
    // 0x569bd7d  mov rcx,rdi
    // 0x569bd80  call qword ptr [0xF99FFA0]
    // 0x569bd86  lock dec dword ptr [rdi+0xC]
    // 0x569bd8a  jne short 0x569BD9C
    // -> if (Dec ?) != 0 goto L_0x569bd9c
    // -> if (Dec ?) == 0 goto L_0x569bd8c
    L_0x569bd77:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x569bd9c;

    // 0x569bd8c..0x569bd9c: basic block 8
    // 0x569bd8c  mov rax,[rdi]
    // 0x569bd8f  mov rax,[rax+8]
    // 0x569bd93  mov rcx,rdi
    // 0x569bd96  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569bd9c
    L_0x569bd8c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569bd9c..0x569bdb1: basic block 9
    // 0x569bd9c  add r13,rbx
    // 0x569bd9f  mov rbx,r13
    // 0x569bda2  lea rax,[rsi+rsi*2]
    // 0x569bda6  lea r13,[r13+rax*8]
    // 0x569bdab  mov rcx,[r12]
    // 0x569bdaf  jmp short 0x569BDC7
    // -> if jmp goto L_0x569bdc7
    L_0x569bd9c:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x569bdc7;

    // 0x569bdb1..0x569bdbf: basic block 10
    // 0x569bdb1  mov rax,[r14]
    // 0x569bdb4  mov [rbp+0x28],rax
    // 0x569bdb8  xor r13d,r13d
    // 0x569bdbb  xor ebx,ebx
    // 0x569bdbd  jmp short 0x569BDC7
    // -> if jmp goto L_0x569bdc7
    L_0x569bdb1:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x569bdc7;

    // 0x569bdbf..0x569bdc7: basic block 11
    // 0x569bdbf  xor r13d,r13d
    // 0x569bdc2  xor ebx,ebx
    // 0x569bdc4  mov rcx,r8
    // -> if fallthrough goto L_0x569bdc7
    L_0x569bdbf:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x569bdc7..0x569bdd4: basic block 12
    // 0x569bdc7  mov [rbp+0x20],r14
    // 0x569bdcb  cmp rcx,r12
    // 0x569bdce  je 0x569C0A0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569c0a0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569bdd4
    L_0x569bdc7:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x569c0a0;

    // 0x569bdd4..0x569bdeb: basic block 13
    // 0x569bdd4  mov [rbp-0x10],r12
    // 0x569bdd8  mov r14,0x2000002007002
    // 0x569bde2  mov r12,rbx
    // 0x569bde5  mov [rbp-0x18],r15
    // 0x569bde9  jmp short 0x569BE01
    // -> if jmp goto L_0x569be01
    L_0x569bdd4:;
    rbp_m10 = r12;
    r14 = 0x2000002007002ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x569be01;

    // 0x569bdeb..0x569bdf0: basic block 14
    // 0x569bdeb  nop [rax+rax]
    // -> if fallthrough goto L_0x569bdf0
    L_0x569bdeb:;

    // 0x569bdf0..0x569be01: basic block 15
    // 0x569bdf0  mov rcx,[rbp+8]
    // 0x569bdf4  mov rcx,[rcx]
    // 0x569bdf7  cmp rcx,[rbp-0x10]
    // 0x569bdfb  je 0x569BFB7
    // -> if ? == ? goto L_0x569bfb7
    // -> if ? != ? goto L_0x569be01
    L_0x569bdf0:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x569bfb7;

    // 0x569be01..0x569be12: basic block 16
    // 0x569be01  mov rsi,[rcx+0x10]
    // 0x569be05  mov rdx,[rcx+0x18]
    // 0x569be09  cmp rsi,rdx
    // 0x569be0c  mov [rbp+8],rcx
    // 0x569be10  je short 0x569BDF0
    // -> if ? == ? goto L_0x569bdf0
    // -> if ? != ? goto L_0x569be12
    L_0x569be01:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x569bdf0;

    // 0x569be12..0x569be20: basic block 17
    // 0x569be12  lea rax,[rcx+0x28]
    // 0x569be16  mov [rbp-0x30],rax
    // 0x569be1a  mov [rbp-0x28],rdx
    // 0x569be1e  jmp short 0x569BE68
    // -> if jmp goto L_0x569be68
    L_0x569be12:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x569be68;

    // 0x569be20..0x569be3c: basic block 18
    // 0x569be20  mov rcx,[rbp+0xA0]
    // 0x569be27  lea rdx,[rbp-8]
    // 0x569be2b  call 0x56894C0
    // 0x569be30  mov r14,rax
    // 0x569be33  cmp r12,r13
    // 0x569be36  je 0x569BEC2
    // -> if ? == ? goto L_0x569bec2
    // -> if ? != ? goto L_0x569be3c
    L_0x569be20:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x569bec2;

    // 0x569be3c..0x569be4e: basic block 19
    // 0x569be3c  mov [r12],r14
    // 0x569be40  movups xmm0,[rbp-8]
    // 0x569be44  movups [r12+8],xmm0
    // 0x569be4a  add r12,0x18
    // -> if fallthrough goto L_0x569be4e
    L_0x569be3c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = out16.lo;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = out16.hi;
    r12 += 0x18;

    // 0x569be4e..0x569be58: basic block 20
    // 0x569be4e  mov r14,0x2000002007002
    // -> if fallthrough goto L_0x569be58
    L_0x569be4e:;
    r14 = 0x2000002007002ULL;

    // 0x569be58..0x569be5c: basic block 21
    // 0x569be58  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x569be5c
    L_0x569be58:;
    rdx = rbp_m28;

    // 0x569be5c..0x569be68: basic block 22
    // 0x569be5c  add rsi,0xC8
    // 0x569be63  cmp rsi,rdx
    // 0x569be66  je short 0x569BDF0
    // -> if ? == ? goto L_0x569bdf0
    // -> if ? != ? goto L_0x569be68
    L_0x569be5c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x569bdf0;

    // 0x569be68..0x569be73: basic block 23
    // 0x569be68  mov rax,[rsi]
    // 0x569be6b  not rax
    // 0x569be6e  test rax,r14
    // 0x569be71  jne short 0x569BE5C
    // -> if (? & 0x2000002007002) != 0 goto L_0x569be5c
    // -> if (? & 0x2000002007002) == 0 goto L_0x569be73
    L_0x569be68:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = ~rax;
    if ((rax & r14) != 0) goto L_0x569be5c;

    // 0x569be73..0x569be8e: basic block 24
    // 0x569be73  mov [rbp-8],rsi
    // 0x569be77  mov rax,[rbp-0x30]
    // 0x569be7b  mov [rbp],rax
    // 0x569be7f  mov rdi,[r15]
    // 0x569be82  mov rcx,[rdi]
    // 0x569be85  mov rdx,[rdi+8]
    // 0x569be89  cmp rcx,rdx
    // 0x569be8c  je short 0x569BE20
    // -> if ? == ? goto L_0x569be20
    // -> if ? != ? goto L_0x569be8e
    L_0x569be73:;
    out16.lo = rsi;
    rax = rbp_m30;
    out16.hi = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x569be20;

    // 0x569be8e..0x569be93: basic block 25
    // 0x569be8e  test byte ptr [rsi],1
    // 0x569be91  je short 0x569BE20
    // -> if (? & 0x1) == 0 goto L_0x569be20
    // -> if (? & 0x1) != 0 goto L_0x569be93
    L_0x569be8e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x569be20;

    // 0x569be93..0x569bea7: basic block 26
    // 0x569be93  mov rax,[rbp+8]
    // 0x569be97  mov rax,[rax+0x8B0]
    // 0x569be9e  test rax,rax
    // 0x569bea1  je 0x569BE20
    // -> if ? == 0 goto L_0x569be20
    // -> if ? != 0 goto L_0x569bea7
    L_0x569be93:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x569be20;

    // 0x569bea7..0x569bec0: basic block 27
    // 0x569bea7  movzx r8d,word ptr [rsi+0x10]
    // 0x569beac  movzx r8d,word ptr [rax+r8*2]
    // 0x569beb1  call 0xE93B480
    // 0x569beb6  cmp rax,[rdi+8]
    // 0x569beba  jne 0x569BE20
    // -> if ret@569beb1 != ? goto L_0x569be20
    // -> if ret@569beb1 == ? goto L_0x569bec0
    L_0x569bea7:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x569be20;

    // 0x569bec0..0x569bec2: basic block 28
    // 0x569bec0  jmp short 0x569BE58
    // -> if jmp goto L_0x569be58
    L_0x569bec0:;
    goto L_0x569be58;

    // 0x569bec2..0x569bf40: basic block 29
    // 0x569bec2  mov [rbp-0x20],rbx
    // 0x569bec6  sub r12,rbx
    // 0x569bec9  mov rax,r12
    // 0x569becc  sar rax,3
    // 0x569bed0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569beda  imul rax,rcx
    // 0x569bede  lea rbx,[rax+1]
    // 0x569bee2  mov rdi,rax
    // 0x569bee5  shr rdi,1
    // 0x569bee8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569bef2  mov rcx,rdx
    // 0x569bef5  sub rcx,rdi
    // 0x569bef8  add rdi,rax
    // 0x569befb  cmp rdi,rbx
    // 0x569befe  cmovbe rdi,rbx
    // 0x569bf02  cmp rax,rcx
    // 0x569bf05  cmova rdi,rdx
    // 0x569bf09  lea rax,[rdi*8]
    // 0x569bf11  lea r8,[rax+rax*2]
    // 0x569bf15  mov rax,[rbp+0x28]
    // 0x569bf19  mov rcx,[rax]
    // 0x569bf1c  mov r9d,1
    // 0x569bf22  lea rdx,[rbp-0x60]
    // 0x569bf26  call 0xA78940
    // 0x569bf2b  nop
    // 0x569bf2c  mov rcx,[rbp-0x50]
    // 0x569bf30  mov rax,[rbp-0x60]
    // 0x569bf34  mov r13,[rbp-0x58]
    // 0x569bf38  mov r15,[rax]
    // 0x569bf3b  test r13,r13
    // 0x569bf3e  je short 0x569BF7B
    // -> if ? == 0 goto L_0x569bf7b
    // -> if ? != 0 goto L_0x569bf40
    L_0x569bec2:;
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
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rbx) rdi = rbx;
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
    if (r13 == 0) goto L_0x569bf7b;

    // 0x569bf40..0x569bf47: basic block 30
    // 0x569bf40  lock dec dword ptr [r13+8]
    // 0x569bf45  jne short 0x569BF7B
    // -> if (Dec ?) != 0 goto L_0x569bf7b
    // -> if (Dec ?) == 0 goto L_0x569bf47
    L_0x569bf40:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x569bf7b;

    // 0x569bf47..0x569bf66: basic block 31
    // 0x569bf47  mov rax,[r13]
    // 0x569bf4b  mov rax,[rax]
    // 0x569bf4e  mov [rbp+0x10],rcx
    // 0x569bf52  mov rcx,r13
    // 0x569bf55  call qword ptr [0xF99FFA0]
    // 0x569bf5b  mov rcx,[rbp+0x10]
    // 0x569bf5f  lock dec dword ptr [r13+0xC]
    // 0x569bf64  jne short 0x569BF7B
    // -> if (Dec ?) != 0 goto L_0x569bf7b
    // -> if (Dec ?) == 0 goto L_0x569bf66
    L_0x569bf47:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x569bf7b;

    // 0x569bf66..0x569bf7b: basic block 32
    // 0x569bf66  mov rax,[r13]
    // 0x569bf6a  mov rax,[rax+8]
    // 0x569bf6e  mov rcx,r13
    // 0x569bf71  call qword ptr [0xF99FFA0]
    // 0x569bf77  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x569bf7b
    L_0x569bf66:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x569bf7b..0x569bfb7: basic block 33
    // 0x569bf7b  add r15,rcx
    // 0x569bf7e  mov [r12+r15],r14
    // 0x569bf82  movups xmm0,[rbp-8]
    // 0x569bf86  movups [r12+r15+8],xmm0
    // 0x569bf8c  mov rcx,r15
    // 0x569bf8f  mov rdx,[rbp-0x20]
    // 0x569bf93  mov r8,r12
    // 0x569bf96  call 0xEEC6DE0
    // 0x569bf9b  lea rax,[rbx+rbx*2]
    // 0x569bf9f  lea r12,[r15+rax*8]
    // 0x569bfa3  lea rax,[rdi+rdi*2]
    // 0x569bfa7  lea r13,[r15+rax*8]
    // 0x569bfab  mov rbx,r15
    // 0x569bfae  mov r15,[rbp-0x18]
    // 0x569bfb2  jmp 0x569BE4E
    // -> if jmp goto L_0x569be4e
    L_0x569bf7b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = out16.lo;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = out16.hi;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x569be4e;

    // 0x569bfb7..0x569bfc0: basic block 34
    // 0x569bfb7  cmp rbx,r12
    // 0x569bfba  je 0x569C0A0
    // -> if ? == ? goto L_0x569c0a0
    // -> if ? != ? goto L_0x569bfc0
    L_0x569bfb7:;
    if (rbx == r12) goto L_0x569c0a0;

    // 0x569bfc0..0x569c022: basic block 35
    // 0x569bfc0  mov rdi,r12
    // 0x569bfc3  sub rdi,rbx
    // 0x569bfc6  mov rcx,rbx
    // 0x569bfc9  mov rbx,rdi
    // 0x569bfcc  sar rbx,3
    // 0x569bfd0  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569bfda  imul rbx,rax
    // 0x569bfde  mov r13,rcx
    // 0x569bfe1  mov rdx,r12
    // 0x569bfe4  mov r8,rbx
    // 0x569bfe7  call 0x5689800
    // 0x569bfec  mov r15,[rbp+0x18]
    // 0x569bff0  mov rax,[rbp+0x20]
    // 0x569bff4  mov [r15],rax
    // 0x569bff7  mov rcx,[rbp+0x28]
    // 0x569bffb  mov [r15+8],rcx
    // 0x569bfff  xorps xmm0,xmm0
    // 0x569c002  movups [r15+0x10],xmm0
    // 0x569c007  mov qword ptr [r15+0x20],0
    // 0x569c00f  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569c019  cmp rbx,rax
    // 0x569c01c  jae 0x569C0DA
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569c0da
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569c022
    L_0x569bfc0:;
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
    if (rbx >= rax) goto L_0x569c0da;

    // 0x569c022..0x569c04c: basic block 36
    // 0x569c022  mov rcx,[rcx]
    // 0x569c025  lea rdx,[rbp-0x60]
    // 0x569c029  mov r9d,1
    // 0x569c02f  mov r8,rdi
    // 0x569c032  call 0xA78940
    // 0x569c037  nop
    // 0x569c038  mov rsi,[rbp-0x50]
    // 0x569c03c  mov rax,[rbp-0x60]
    // 0x569c040  mov r14,[rbp-0x58]
    // 0x569c044  mov rbx,[rax]
    // 0x569c047  test r14,r14
    // 0x569c04a  je short 0x569C079
    // -> if ? == 0 goto L_0x569c079
    // -> if ? != 0 goto L_0x569c04c
    L_0x569c022:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x569c079;

    // 0x569c04c..0x569c053: basic block 37
    // 0x569c04c  lock dec dword ptr [r14+8]
    // 0x569c051  jne short 0x569C079
    // -> if (Dec ?) != 0 goto L_0x569c079
    // -> if (Dec ?) == 0 goto L_0x569c053
    L_0x569c04c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x569c079;

    // 0x569c053..0x569c069: basic block 38
    // 0x569c053  mov rax,[r14]
    // 0x569c056  mov rax,[rax]
    // 0x569c059  mov rcx,r14
    // 0x569c05c  call qword ptr [0xF99FFA0]
    // 0x569c062  lock dec dword ptr [r14+0xC]
    // 0x569c067  jne short 0x569C079
    // -> if (Dec ?) != 0 goto L_0x569c079
    // -> if (Dec ?) == 0 goto L_0x569c069
    L_0x569c053:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x569c079;

    // 0x569c069..0x569c079: basic block 39
    // 0x569c069  mov rax,[r14]
    // 0x569c06c  mov rax,[rax+8]
    // 0x569c070  mov rcx,r14
    // 0x569c073  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569c079
    L_0x569c069:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569c079..0x569c0a0: basic block 40
    // 0x569c079  add rbx,rsi
    // 0x569c07c  mov [r15+0x10],rbx
    // 0x569c080  mov [r15+0x18],rbx
    // 0x569c084  lea rsi,[rbx+rdi]
    // 0x569c088  mov [r15+0x20],rsi
    // 0x569c08c  mov rcx,rbx
    // 0x569c08f  mov rdx,r13
    // 0x569c092  mov r8,rdi
    // 0x569c095  call 0xEEC6DE0
    // 0x569c09a  mov [r15+0x18],rsi
    // 0x569c09e  jmp short 0x569C0C3
    // -> if jmp goto L_0x569c0c3
    L_0x569c079:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x569c0c3;

    // 0x569c0a0..0x569c0c3: basic block 41
    // 0x569c0a0  mov r15,[rbp+0x18]
    // 0x569c0a4  mov rax,[rbp+0x20]
    // 0x569c0a8  mov [r15],rax
    // 0x569c0ab  mov rax,[rbp+0x28]
    // 0x569c0af  mov [r15+8],rax
    // 0x569c0b3  xorps xmm0,xmm0
    // 0x569c0b6  movups [r15+0x10],xmm0
    // 0x569c0bb  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569c0c3
    L_0x569c0a0:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x569c0c3..0x569c0da: basic block 42
    // 0x569c0c3  mov rax,r15
    // 0x569c0c6  add rsp,0xB8
    // 0x569c0cd  pop rbx
    // 0x569c0ce  pop rdi
    // 0x569c0cf  pop rsi
    // 0x569c0d0  pop r12
    // 0x569c0d2  pop r13
    // 0x569c0d4  pop r14
    // 0x569c0d6  pop r15
    // 0x569c0d8  pop rbp
    // 0x569c0d9  ret
    // -> (fall-through / ret / end)
    L_0x569c0c3:;
    return reinterpret_cast<void*>(r15);

    // 0x569c0da..0x569c0e0: basic block 43
    // 0x569c0da  call 0x75B60
    // 0x569c0df  int3
    // -> (fall-through / ret / end)
    L_0x569c0da:;
    sub_75b60();

    // Layout assertions for the observed object offsets are declared in sub_569bca0.h (static_assert).
}

} // namespace native::helpers
