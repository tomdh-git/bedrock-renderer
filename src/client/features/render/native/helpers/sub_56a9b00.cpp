// LIFT 0x56a9b00 size 0x14c5 1.26.62.01 sub_56a9b00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56a9b00.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void* sub_eec6de0(void*, const void*, std::uint64_t);
void* sub_eec6ec0(void*, const void*, std::uint64_t);
void sub_e935700(void*, std::uint64_t);
void sub_76a8a0(void*, const void*);
void sub_655cea0(void*);
void sub_a78940(void*, void*, std::uint64_t, std::uint32_t);
void sub_568b0d0(void*, void*, std::uint64_t);
void sub_5693ba0(void*, void*, void*, void*, void*);
void sub_5694050(void*, void*, void*, void*, void*);
void sub_5694510(void*, void*, void*, void*, void*);
void sub_9d6d0(void*, std::uint64_t);
void sub_9bc830(std::uint64_t);
void sub_78ed0(void);
void sub_75720(void);
void sub_75b60(void);
}

namespace native::helpers {

static_assert(sizeof(sub_56a9b00_r14) >= 0x270, "sub_56a9b00 frame layout check");

LIFT_FN(sub_56a9b00, "sub_56a9b00", 0x56a9b00, sub_56a9b00, nullptr);

// Verbatim call instructions from the disassembly of [0x56a9b00, 0x56aafc5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56a9b96  call 0xE935700
0x56a9c8a  call qword ptr [0xF99FFA0]
0x56a9cc6  call qword ptr [0xF99FFA0]
0x56a9d50  call 0x5693BA0
0x56a9d83  call 0x5694050
0x56a9dbd  call 0x5694510
0x56a9e10  call 0x76A8A0
0x56a9e4d  call 0x655CEA0
0x56a9f4d  call 0xA78940
0x56a9f76  call qword ptr [0xF99FFA0]
0x56a9f8c  call qword ptr [0xF99FFA0]
0x56a9fd0  call 0xEEC6DE0
0x56aa21e  call 0x9D6D0
0x56aa244  call 0xEEC6DE0
0x56aa2f1  call qword ptr [0xF99FFA0]
0x56aa328  call qword ptr [0xF99FFA0]
0x56aa359  call 0xEEC6EC0
0x56aa3be  call 0xE935700
0x56aa6ad  call 0x76A8A0
0x56aaa5e  call qword ptr [0xF99FFA0]
0x56aaa84  call qword ptr [0xF99FFA0]
0x56aab06  call 0x568B0D0
0x56aab4c  call 0xE935700
0x56aab8e  call qword ptr [0xF99FFA0]
0x56aabdf  call 0xE935700
0x56aac24  call 0x655CEA0
0x56aac6a  call 0xE935700
0x56aacc3  call 0xE935700
0x56aad08  call 0xE935700
0x56aad26  call qword ptr [0xF99FFA0]
0x56aad77  call 0xE935700
0x56aadc5  call 0x655CEA0
0x56aae11  call 0xE935700
0x56aae73  call 0xE935700
0x56aaeb8  call 0xE935700
0x56aaf10  call 0x9BC830
0x56aaf1e  call 0x9BC830
0x56aaf99  call 0x78ED0
0x56aafb1  call qword ptr [0xF9A8C78]
0x56aafb8  call 0x75720
0x56aafbe  call 0x75B60
#endif

// Ranges: every instruction of [0x56a9b00, 0x56aafc5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56a9b00(void* self, const void* a1, std::uint32_t mode, std::uint64_t a3,
                  const void* a5, std::uint8_t a6, const void* a7, const void* a8) {
    alignas(16) std::uint8_t frame[0xAA0];
    const std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    std::uint64_t a = 0, b = 0, c = 0, d = 0, r8v = 0, r9v = 0;
    std::uint64_t rsi_v = 0, rdi_v = 0, r12_v = 0, r13_v = 0, r14_v = 0, r15_v = 0;
    std::uint8_t dil = 0;
    std::uint8_t tmp[16] = {};
    std::uint8_t xmm7[16] = {};
    auto Q = [rbp](std::int64_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp + o); };
    auto D = [rbp](std::int64_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp + o); };
    auto B = [rbp](std::int64_t o) -> std::uint8_t& { return *reinterpret_cast<std::uint8_t*>(rbp + o); };
    auto P = [](std::uint64_t p) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(p); };
    auto MV = [](std::uint64_t dst, std::uint64_t src) {
        std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 16);
    };
    auto Z16 = [](std::uint64_t dst) {
        std::memcpy(reinterpret_cast<void*>(dst), "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16);
    };
    (void)tmp; (void)xmm7; (void)dil; (void)a5; (void)a6; (void)a7; (void)a8;

    // 0x56a9b00..0x56a9b8c: basic block 0
    // 0x56a9b00  push rbp
    // 0x56a9b01  push r15
    // 0x56a9b03  push r14
    // 0x56a9b05  push r13
    // 0x56a9b07  push r12
    // 0x56a9b09  push rsi
    // 0x56a9b0a  push rdi
    // 0x56a9b0b  push rbx
    // 0x56a9b0c  sub rsp,0xA18
    // 0x56a9b13  lea rbp,[rsp+0x80]
    // 0x56a9b1b  movaps [rbp+0x980],xmm7
    // 0x56a9b22  movaps [rbp+0x970],xmm6
    // 0x56a9b29  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x56a9b34  mov [rbp+0x8B8],rcx
    // 0x56a9b3b  mov r12,[rbp+0xA00]
    // 0x56a9b42  mov r14,[rdx+0x10]
    // 0x56a9b46  mov rax,[rdx+0x18]
    // 0x56a9b4a  mov [rbp+0x8E0],rax
    // 0x56a9b51  lea rax,[rdx+0x28]
    // 0x56a9b55  mov [rbp+0x8D0],rax
    // 0x56a9b5c  lea r15,[rbp+0x7B8]
    // 0x56a9b63  add r9,8
    // 0x56a9b67  mov [rbp+0x8E8],r9
    // 0x56a9b6e  xorps xmm6,xmm6
    // 0x56a9b71  mov [rbp+0x958],rdx
    // 0x56a9b78  lea rax,[rdx+0x60]
    // 0x56a9b7c  mov [rbp+0x8D8],rax
    // 0x56a9b83  mov [rbp+0x964],r8d
    // 0x56a9b8a  jmp short 0x56A9BA2
    // -> if jmp goto L_0x56a9ba2
    L_0x56a9b00:;
    Q(0x8B8) = reinterpret_cast<std::uint64_t>(self);
    r12_v = Q(0xA00);
    r14_v = P(reinterpret_cast<std::uint64_t>(a1) + 0x10);
    Q(0x8E0) = P(reinterpret_cast<std::uint64_t>(a1) + 0x18);
    Q(0x8D0) = reinterpret_cast<std::uint64_t>(a1) + 0x28;
    r15_v = rbp + 0x7B8;
    r9v = a3 + 8;
    Q(0x8E8) = r9v;
    Q(0x958) = reinterpret_cast<std::uint64_t>(a1);
    a = reinterpret_cast<std::uint64_t>(a1) + 0x60;
    Q(0x8D8) = a;
    D(0x964) = mode;
    goto L_0x56a9ba2;

    // 0x56a9b8c..0x56a9b96: basic block 1
    // 0x56a9b8c  add rax,0x28
    // 0x56a9b90  mov rdx,rax
    // 0x56a9b93  mov rcx,r8
    // -> if fallthrough goto L_0x56a9b96
    L_0x56a9b8c:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56a9b96..0x56a9b9b: basic block 2
    // 0x56a9b96  call 0xE935700
    // -> if fallthrough goto L_0x56a9b9b
    L_0x56a9b96:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56a9b9b..0x56a9ba2: basic block 3
    // 0x56a9b9b  add r14,0x290
    // -> if fallthrough goto L_0x56a9ba2
    L_0x56a9b9b:;
    r14_v += 0x290;

    // 0x56a9ba2..0x56a9baf: basic block 4
    // 0x56a9ba2  cmp r14,[rbp+0x8E0]
    // 0x56a9ba9  je 0x56AAF77
    // -> if ? == ? goto L_0x56aaf77
    // -> if ? != ? goto L_0x56a9baf
    L_0x56a9ba2:;
    if (r14_v == Q(0x8E0)) goto L_0x56aaf77;

    // 0x56a9baf..0x56a9bc3: basic block 5
    // 0x56a9baf  lea rsi,[r14+0x240]
    // 0x56a9bb6  cmp byte ptr [rbp+0xA08],0
    // 0x56a9bbd  je 0x56A9CD0
    // -> if ? == 0x0 goto L_0x56a9cd0
    // -> if ? != 0x0 goto L_0x56a9bc3
    L_0x56a9baf:;
    rsi_v = r14_v + 0x240;
    if (B(0xA08) == 0) goto L_0x56a9cd0;

    // 0x56a9bc3..0x56a9c04: basic block 6
    // 0x56a9bc3  mov rax,[rbp+0x958]
    // 0x56a9bca  mov rdi,[rax+8]
    // 0x56a9bce  lea rax,[0xF25BF60]
    // 0x56a9bd5  mov [rbp+0x560],rax
    // 0x56a9bdc  mov [rbp+0x568],rsi
    // 0x56a9be3  lea rax,[rbp+0x560]
    // 0x56a9bea  mov [rbp+0x598],rax
    // 0x56a9bf1  mov rbx,[rdi+0xA10]
    // 0x56a9bf8  add rdi,0xA10
    // 0x56a9bff  cmp rbx,rdi
    // 0x56a9c02  jne short 0x56A9C3C
    // -> if ? != ? goto L_0x56a9c3c
    // -> if ? == ? goto L_0x56a9c04
    L_0x56a9bc3:;
    a = Q(0x958);
    rdi_v = P(a + 8);
    a = native::imageBase() + 0xF25BF60;
    Q(0x560) = a;
    Q(0x568) = rsi_v;
    a = rbp + 0x560;
    Q(0x598) = a;
    b = P(rdi_v + 0xA10);
    rdi_v += 0xA10;
    if (b != rdi_v) goto L_0x56a9c3c;

    // 0x56a9c04..0x56a9c2a: basic block 7
    // 0x56a9c04  xor edi,edi
    // 0x56a9c06  lea rax,[0xF25BF60]
    // 0x56a9c0d  lea rdx,[rbp+0x560]
    // 0x56a9c14  mov rcx,rdx
    // 0x56a9c17  lea r15,[rbp+0x7B8]
    // 0x56a9c1e  mov r12,[rbp+0xA00]
    // 0x56a9c25  jmp 0x56A9CBC
    // -> if jmp goto L_0x56a9cbc
    L_0x56a9c04:;
    rdi_v = 0;
    a = native::imageBase() + 0xF25BF60;
    d = rbp + 0x560;
    c = d;
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);
    goto L_0x56a9cbc;

    // 0x56a9c2a..0x56a9c30: basic block 8
    // 0x56a9c2a  nop [rax+rax]
    // -> if fallthrough goto L_0x56a9c30
    L_0x56a9c2a:;
    /* nop */

    // 0x56a9c30..0x56a9c3c: basic block 9
    // 0x56a9c30  mov rbx,[rbx]
    // 0x56a9c33  cmp rbx,rdi
    // 0x56a9c36  je 0x56AAF70
    // -> if ? == ? goto L_0x56aaf70
    // -> if ? != ? goto L_0x56a9c3c
    L_0x56a9c30:;
    b = P(b);
    if (b == rdi_v) goto L_0x56aaf70;

    // 0x56a9c3c..0x56a9c49: basic block 10
    // 0x56a9c3c  mov r15,[rbx+0x10]
    // 0x56a9c40  mov r12,[rbx+0x18]
    // 0x56a9c44  cmp r15,r12
    // 0x56a9c47  je short 0x56A9C30
    // -> if ? == ? goto L_0x56a9c30
    // -> if ? != ? goto L_0x56a9c49
    L_0x56a9c3c:;
    r15_v = P(b + 0x10);
    r12_v = P(b + 0x18);
    if (r15_v == r12_v) goto L_0x56a9c30;

    // 0x56a9c49..0x56a9c4f: basic block 11
    // 0x56a9c49  lea r13,[rbx+0x28]
    // 0x56a9c4d  jmp short 0x56A9C5C
    // -> if jmp goto L_0x56a9c5c
    L_0x56a9c49:;
    r13_v = b + 0x28;
    goto L_0x56a9c5c;

    // 0x56a9c4f..0x56a9c50: basic block 12
    // 0x56a9c4f  nop
    // -> if fallthrough goto L_0x56a9c50
    L_0x56a9c4f:;
    /* nop */

    // 0x56a9c50..0x56a9c5c: basic block 13
    // 0x56a9c50  add r15,0xC8
    // 0x56a9c57  cmp r15,r12
    // 0x56a9c5a  je short 0x56A9C30
    // -> if ? == ? goto L_0x56a9c30
    // -> if ? != ? goto L_0x56a9c5c
    L_0x56a9c50:;
    r15_v += 0xC8;
    if (r15_v == r12_v) goto L_0x56a9c30;

    // 0x56a9c5c..0x56a9c62: basic block 14
    // 0x56a9c5c  test byte ptr [r15],0x20
    // 0x56a9c60  je short 0x56A9C50
    // -> if (? & 0x20) == 0 goto L_0x56a9c50
    // -> if (? & 0x20) != 0 goto L_0x56a9c62
    L_0x56a9c5c:;
    if ((*reinterpret_cast<std::uint8_t*>(r15_v) & 0x20) == 0) goto L_0x56a9c50;

    // 0x56a9c62..0x56a9c6b: basic block 15
    // 0x56a9c62  mov rax,[r15+8]
    // 0x56a9c66  and eax,2
    // 0x56a9c69  je short 0x56A9C50
    // -> if (? & 0x2) == 0 goto L_0x56a9c50
    // -> if (? & 0x2) != 0 goto L_0x56a9c6b
    L_0x56a9c62:;
    a = P(r15_v + 8);
    if ((a & 2) == 0) goto L_0x56a9c50;

    // 0x56a9c6b..0x56a9c77: basic block 16
    // 0x56a9c6b  mov rcx,[rbp+0x598]
    // 0x56a9c72  test rcx,rcx
    // 0x56a9c75  je short 0x56A9CDF
    // -> if ? == 0 goto L_0x56a9cdf
    // -> if ? != 0 goto L_0x56a9c77
    L_0x56a9c6b:;
    c = Q(0x598);
    if (c == 0) goto L_0x56a9cdf;

    // 0x56a9c77..0x56a9c95: basic block 17
    // 0x56a9c77  mov [rbp-0x50],r15
    // 0x56a9c7b  mov [rbp-0x48],r13
    // 0x56a9c7f  mov rax,[rcx]
    // 0x56a9c82  mov rax,[rax+0x10]
    // 0x56a9c86  lea rdx,[rbp-0x50]
    // 0x56a9c8a  call qword ptr [0xF99FFA0]
    // 0x56a9c90  nop
    // 0x56a9c91  test al,al
    // 0x56a9c93  je short 0x56A9C50
    // -> if u8(ret@56a9c8a) == 0 goto L_0x56a9c50
    // -> if u8(ret@56a9c8a) != 0 goto L_0x56a9c95
    L_0x56a9c77:;
    Q(-0x50) = r15_v;
    Q(-0x48) = r13_v;
    a = P(c);
    a = P(a + 0x10);
    d = rbp - 0x50;
    if (!reinterpret_cast<bool (*)(void*, void*)>(a)(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d))) goto L_0x56a9c50;

    // 0x56a9c95..0x56a9c98: basic block 18
    // 0x56a9c95  mov dil,1
    // -> if fallthrough goto L_0x56a9c98
    L_0x56a9c95:;
    dil = 1;

    // 0x56a9c98..0x56a9cb2: basic block 19
    // 0x56a9c98  mov rcx,[rbp+0x598]
    // 0x56a9c9f  test rcx,rcx
    // 0x56a9ca2  lea r15,[rbp+0x7B8]
    // 0x56a9ca9  mov r12,[rbp+0xA00]
    // 0x56a9cb0  je short 0x56A9CF0
    // -> if ? == 0 goto L_0x56a9cf0
    // -> if ? != 0 goto L_0x56a9cb2
    L_0x56a9c98:;
    c = Q(0x598);
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);
    if (c == 0) goto L_0x56a9cf0;

    // 0x56a9cb2..0x56a9cbc: basic block 20
    // 0x56a9cb2  mov rax,[rcx]
    // 0x56a9cb5  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x56a9cbc
    L_0x56a9cb2:;
    a = P(c);
    d = rbp + 0x560;

    // 0x56a9cbc..0x56a9cce: basic block 21
    // 0x56a9cbc  cmp rcx,rdx
    // 0x56a9cbf  setne dl
    // 0x56a9cc2  mov rax,[rax+0x20]
    // 0x56a9cc6  call qword ptr [0xF99FFA0]
    // 0x56a9ccc  jmp short 0x56A9CF0
    // -> if jmp goto L_0x56a9cf0
    L_0x56a9cbc:;
    {
        const bool dl = (c != d);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }
    goto L_0x56a9cf0;

    // 0x56a9cce..0x56a9cd0: basic block 22
    // 0x56a9cce  xchg ax,ax
    // -> if fallthrough goto L_0x56a9cd0
    L_0x56a9cce:;
    /* nop */

    // 0x56a9cd0..0x56a9cdd: basic block 23
    // 0x56a9cd0  cmp dword ptr [rbp+0x964],2
    // 0x56a9cd7  ja 0x56A9B9B
    // -> if ? >u 0x2 goto L_0x56a9b9b
    // -> if ? <=u 0x2 goto L_0x56a9cdd
    L_0x56a9cd0:;
    if (D(0x964) > 2) goto L_0x56a9b9b;

    // 0x56a9cdd..0x56a9cdf: basic block 24
    // 0x56a9cdd  jmp short 0x56A9D03
    // -> if jmp goto L_0x56a9d03
    L_0x56a9cdd:;
    goto L_0x56a9d03;

    // 0x56a9cdf..0x56a9cf0: basic block 25
    // 0x56a9cdf  mov dil,1
    // 0x56a9ce2  lea r15,[rbp+0x7B8]
    // 0x56a9ce9  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56a9cf0
    L_0x56a9cdf:;
    dil = 1;
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);

    // 0x56a9cf0..0x56a9d03: basic block 26
    // 0x56a9cf0  cmp dword ptr [rbp+0x964],3
    // 0x56a9cf7  setb al
    // 0x56a9cfa  test al,dil
    // 0x56a9cfd  je 0x56A9B9B
    // -> if ? == 0 goto L_0x56a9b9b
    // -> if ? != 0 goto L_0x56a9d03
    L_0x56a9cf0:;
    if (!((D(0x964) < 3) && (dil != 0))) goto L_0x56a9b9b;

    // 0x56a9d03..0x56a9d20: basic block 27
    // 0x56a9d03  mov rax,[rbp+0x958]
    // 0x56a9d0a  mov rax,[rax+8]
    // 0x56a9d0e  lea r8,[rax+0x9D0]
    // 0x56a9d15  mov ecx,[rbp+0x964]
    // 0x56a9d1b  cmp ecx,1
    // 0x56a9d1e  je short 0x56A9D57
    // -> if ? == 0x1 goto L_0x56a9d57
    // -> if ? != 0x1 goto L_0x56a9d20
    L_0x56a9d03:;
    a = Q(0x958);
    a = P(a + 8);
    r8v = a + 0x9D0;
    c = D(0x964);
    if (c == 1) goto L_0x56a9d57;

    // 0x56a9d20..0x56a9d24: basic block 28
    // 0x56a9d20  test ecx,ecx
    // 0x56a9d22  jne short 0x56A9D8A
    // -> if ? != 0 goto L_0x56a9d8a
    // -> if ? == 0 goto L_0x56a9d24
    L_0x56a9d20:;
    if (c != 0) goto L_0x56a9d8a;

    // 0x56a9d24..0x56a9d57: basic block 29
    // 0x56a9d24  mov [rbp+0x2B0],rsi
    // 0x56a9d2b  mov rax,[rax+0xA78]
    // 0x56a9d32  mov rdx,[rax]
    // 0x56a9d35  add rdx,0x40
    // 0x56a9d39  lea rax,[rbp+0x5A0]
    // 0x56a9d40  mov [rsp+0x20],rax
    // 0x56a9d45  lea rcx,[rbp-0x50]
    // 0x56a9d49  lea r9,[rbp+0x2B0]
    // 0x56a9d50  call 0x5693BA0
    // 0x56a9d55  jmp short 0x56A9DC2
    // -> if jmp goto L_0x56a9dc2
    L_0x56a9d24:;
    Q(0x2B0) = rsi_v;
    a = P(a + 0xA78);
    d = P(a);
    d += 0x40;
    a = rbp + 0x5A0;
    c = rbp - 0x50;
    r9v = rbp + 0x2B0;
    sub_5693ba0(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9v), reinterpret_cast<void*>(a));
    goto L_0x56a9dc2;

    // 0x56a9d57..0x56a9d8a: basic block 30
    // 0x56a9d57  mov [rbp+0x2B0],rsi
    // 0x56a9d5e  mov rax,[rax+0xA78]
    // 0x56a9d65  mov rdx,[rax]
    // 0x56a9d68  add rdx,0x40
    // 0x56a9d6c  lea rax,[rbp+0x5A0]
    // 0x56a9d73  mov [rsp+0x20],rax
    // 0x56a9d78  lea rcx,[rbp-0x50]
    // 0x56a9d7c  lea r9,[rbp+0x2B0]
    // 0x56a9d83  call 0x5694050
    // 0x56a9d88  jmp short 0x56A9DC2
    // -> if jmp goto L_0x56a9dc2
    L_0x56a9d57:;
    Q(0x2B0) = rsi_v;
    a = P(a + 0xA78);
    d = P(a);
    d += 0x40;
    a = rbp + 0x5A0;
    c = rbp - 0x50;
    r9v = rbp + 0x2B0;
    sub_5694050(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9v), reinterpret_cast<void*>(a));
    goto L_0x56a9dc2;

    // 0x56a9d8a..0x56a9dc2: basic block 31
    // 0x56a9d8a  mov [rbp+0x5A0],rsi
    // 0x56a9d91  mov [rbp+0x2B0],r14
    // 0x56a9d98  mov rax,[rax+0xA78]
    // 0x56a9d9f  mov rdx,[rax]
    // 0x56a9da2  add rdx,0x40
    // 0x56a9da6  lea rax,[rbp+0x2B0]
    // 0x56a9dad  mov [rsp+0x20],rax
    // 0x56a9db2  lea rcx,[rbp-0x50]
    // 0x56a9db6  lea r9,[rbp+0x5A0]
    // 0x56a9dbd  call 0x5694510
    // -> if fallthrough goto L_0x56a9dc2
    L_0x56a9d8a:;
    Q(0x5A0) = rsi_v;
    Q(0x2B0) = r14_v;
    a = P(a + 0xA78);
    d = P(a);
    d += 0x40;
    a = rbp + 0x2B0;
    c = rbp - 0x50;
    r9v = rbp + 0x5A0;
    sub_5694510(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9v), reinterpret_cast<void*>(a));

    // 0x56a9dc2..0x56a9e28: basic block 32
    // 0x56a9dc2  mov rdi,[rbp-0x38]
    // 0x56a9dc6  mov rsi,[rbp-0x40]
    // 0x56a9dca  mov rax,[rbp-0x48]
    // 0x56a9dce  mov [rbp+0x8C8],rax
    // 0x56a9dd5  movaps xmm7,[rbp-0x50]
    // 0x56a9dd9  mov rax,rdi
    // 0x56a9ddc  sub rax,rsi
    // 0x56a9ddf  mov [rbp+0x950],rax
    // 0x56a9de6  mov rcx,rax
    // 0x56a9de9  sar rcx,3
    // 0x56a9ded  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56a9df7  imul rcx,rax
    // 0x56a9dfb  mov [rbp+0x8C0],rcx
    // 0x56a9e02  lea rcx,[rbp+0x7F0]
    // 0x56a9e09  mov rdx,[rbp+0x8E8]
    // 0x56a9e10  call 0x76A8A0
    // 0x56a9e15  mov rcx,rsi
    // 0x56a9e18  mov [rbp+0x8B0],rdi
    // 0x56a9e1f  mov [rbp+0x948],rsi
    // 0x56a9e26  jmp short 0x56A9E55
    // -> if jmp goto L_0x56a9e55
    L_0x56a9dc2:;
    rdi_v = Q(-0x38);
    rsi_v = Q(-0x40);
    a = Q(-0x48);
    Q(0x8C8) = a;
    std::memcpy(xmm7, reinterpret_cast<const void*>(rbp - 0x50), 16);
    a = rdi_v - rsi_v;
    Q(0x950) = a;
    c = static_cast<std::uint64_t>(static_cast<std::int64_t>(a) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    Q(0x8C0) = c;
    c = rbp + 0x7F0;
    d = Q(0x8E8);
    sub_76a8a0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d));
    c = rsi_v;
    Q(0x8B0) = rdi_v;
    Q(0x948) = rsi_v;
    goto L_0x56a9e55;

    // 0x56a9e28..0x56a9e30: basic block 33
    // 0x56a9e28  nop [rax+rax]
    // -> if fallthrough goto L_0x56a9e30
    L_0x56a9e28:;
    /* nop */

    // 0x56a9e30..0x56a9e55: basic block 34
    // 0x56a9e30  lea rax,[r13*2]
    // 0x56a9e38  add rax,r13
    // 0x56a9e3b  mov rbx,[rbp+0x940]
    // 0x56a9e42  lea rbx,[rbx+rax*8]
    // 0x56a9e46  lea rcx,[rbp+0x5A0]
    // 0x56a9e4d  call 0x655CEA0
    // 0x56a9e52  mov rcx,rbx
    // -> if fallthrough goto L_0x56a9e55
    L_0x56a9e30:;
    a = r13_v * 3;
    b = Q(0x940);
    b += a * 8;
    c = rbp + 0x5A0;
    sub_655cea0(reinterpret_cast<void*>(c));
    c = b;

    // 0x56a9e55..0x56a9e5e: basic block 35
    // 0x56a9e55  cmp rcx,rdi
    // 0x56a9e58  je 0x56AAF30
    // -> if ? == ? goto L_0x56aaf30
    // -> if ? != ? goto L_0x56a9e5e
    L_0x56a9e55:;
    if (c == rdi_v) goto L_0x56aaf30;

    // 0x56a9e5e..0x56a9eaf: basic block 36
    // 0x56a9e5e  mov r13,rdi
    // 0x56a9e61  sub r13,rcx
    // 0x56a9e64  sar r13,3
    // 0x56a9e68  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56a9e72  imul r13,rax
    // 0x56a9e76  cmp r13,0x200
    // 0x56a9e7d  mov eax,0x200
    // 0x56a9e82  cmovae r13,rax
    // 0x56a9e86  mov rax,[r14+0x258]
    // 0x56a9e8d  mov [rbp+0x5A0],rax
    // 0x56a9e94  movups [r15-0x210],xmm6
    // 0x56a9e9c  mov rax,[r14+0x268]
    // 0x56a9ea3  test rax,rax
    // 0x56a9ea6  mov [rbp+0x940],rcx
    // 0x56a9ead  je short 0x56A9EC0
    // -> if ? == 0 goto L_0x56a9ec0
    // -> if ? != 0 goto L_0x56a9eaf
    L_0x56a9e5e:;
    r13_v = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdi_v - c) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    if (r13_v >= 0x200) r13_v = 0x200;
    a = P(r14_v + 0x258);
    Q(0x5A0) = a;
    Z16(r15_v - 0x210);
    a = P(r14_v + 0x268);
    Q(0x940) = c;
    if (a == 0) goto L_0x56a9ec0;

    // 0x56a9eaf..0x56a9ebc: basic block 37
    // 0x56a9eaf  lock inc dword ptr [rax+8]
    // 0x56a9eb3  mov rax,[r14+0x268]
    // 0x56a9eba  jmp short 0x56A9EC2
    // -> if jmp goto L_0x56a9ec2
    L_0x56a9eaf:;
    InterlockedIncrement(reinterpret_cast<volatile long*>(a + 8));
    a = P(r14_v + 0x268);
    goto L_0x56a9ec2;

    // 0x56a9ebc..0x56a9ec0: basic block 38
    // 0x56a9ebc  nop [rax]
    // -> if fallthrough goto L_0x56a9ec0
    L_0x56a9ebc:;
    /* nop */

    // 0x56a9ec0..0x56a9ec2: basic block 39
    // 0x56a9ec0  xor eax,eax
    // -> if fallthrough goto L_0x56a9ec2
    L_0x56a9ec0:;
    a = 0;

    // 0x56a9ec2..0x56a9f1b: basic block 40
    // 0x56a9ec2  mov rcx,[r14+0x260]
    // 0x56a9ec9  mov [rbp+0x5A8],rcx
    // 0x56a9ed0  mov [rbp+0x5B0],rax
    // 0x56a9ed7  movups [r15-0x200],xmm6
    // 0x56a9edf  mov qword ptr [r15-0x1F0],0
    // 0x56a9eea  mov byte ptr [rbp+0x5D0],1
    // 0x56a9ef1  mov byte ptr [rbp+0x600],0
    // 0x56a9ef8  movups [rbp+0x5D8],xmm7
    // 0x56a9eff  movups [r15-0x1D0],xmm6
    // 0x56a9f07  mov qword ptr [r15-0x1C0],0
    // 0x56a9f12  cmp rdi,rsi
    // 0x56a9f15  je 0x56A9FDC
    // -> if ? == ? goto L_0x56a9fdc
    // -> if ? != ? goto L_0x56a9f1b
    L_0x56a9ec2:;
    c = P(r14_v + 0x260);
    Q(0x5A8) = c;
    Q(0x5B0) = a;
    Z16(r15_v - 0x200);
    P(r15_v - 0x1F0) = 0;
    B(0x5D0) = 1;
    B(0x600) = 0;
    MV(rbp + 0x5D8, reinterpret_cast<std::uint64_t>(xmm7));
    Z16(r15_v - 0x1D0);
    P(r15_v - 0x1C0) = 0;
    if (rdi_v == rsi_v) goto L_0x56a9fdc;

    // 0x56a9f1b..0x56a9f32: basic block 41
    // 0x56a9f1b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56a9f25  cmp [rbp+0x8C0],rax
    // 0x56a9f2c  jae 0x56AAFBE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56aafbe
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56a9f32
    L_0x56a9f1b:;
    if (Q(0x8C0) >= 0xAAAAAAAAAAAAAAABULL) goto L_0x56aafbe;

    // 0x56a9f32..0x56a9f67: basic block 42
    // 0x56a9f32  mov rax,[rbp+0x8C8]
    // 0x56a9f39  mov rcx,[rax]
    // 0x56a9f3c  mov r9d,1
    // 0x56a9f42  lea rdx,[rbp-0x50]
    // 0x56a9f46  mov r8,[rbp+0x950]
    // 0x56a9f4d  call 0xA78940
    // 0x56a9f52  nop
    // 0x56a9f53  mov rbx,[rbp-0x40]
    // 0x56a9f57  mov rax,[rbp-0x50]
    // 0x56a9f5b  mov rdi,[rbp-0x48]
    // 0x56a9f5f  mov rsi,[rax]
    // 0x56a9f62  test rdi,rdi
    // 0x56a9f65  je short 0x56A9FA0
    // -> if ? == 0 goto L_0x56a9fa0
    // -> if ? != 0 goto L_0x56a9f67
    L_0x56a9f32:;
    a = Q(0x8C8);
    c = P(a);
    r9v = 1;
    d = rbp - 0x50;
    r8v = Q(0x950);
    sub_a78940(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), r8v, 1);
    b = Q(-0x40);
    a = Q(-0x50);
    rdi_v = Q(-0x48);
    rsi_v = P(a);
    if (rdi_v == 0) goto L_0x56a9fa0;

    // 0x56a9f67..0x56a9f6d: basic block 43
    // 0x56a9f67  lock dec dword ptr [rdi+8]
    // 0x56a9f6b  jne short 0x56A9FA0
    // -> if (Dec ?) != 0 goto L_0x56a9fa0
    // -> if (Dec ?) == 0 goto L_0x56a9f6d
    L_0x56a9f67:;
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_v + 8)) != 0) goto L_0x56a9fa0;

    // 0x56a9f6d..0x56a9f82: basic block 44
    // 0x56a9f6d  mov rax,[rdi]
    // 0x56a9f70  mov rax,[rax]
    // 0x56a9f73  mov rcx,rdi
    // 0x56a9f76  call qword ptr [0xF99FFA0]
    // 0x56a9f7c  lock dec dword ptr [rdi+0xC]
    // 0x56a9f80  jne short 0x56A9FA0
    // -> if (Dec ?) != 0 goto L_0x56a9fa0
    // -> if (Dec ?) == 0 goto L_0x56a9f82
    L_0x56a9f6d:;
    a = P(rdi_v);
    a = P(a);
    c = rdi_v;
    reinterpret_cast<void* (*)(void*)>(a)(reinterpret_cast<void*>(c));
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_v + 0xC)) != 0) goto L_0x56a9fa0;

    // 0x56a9f82..0x56a9fa0: basic block 45
    // 0x56a9f82  mov rax,[rdi]
    // 0x56a9f85  mov rax,[rax+8]
    // 0x56a9f89  mov rcx,rdi
    // 0x56a9f8c  call qword ptr [0xF99FFA0]
    // 0x56a9f92  nop [rax+rax]
    // -> if fallthrough goto L_0x56a9fa0
    L_0x56a9f82:;
    a = P(rdi_v);
    a = P(a + 8);
    c = rdi_v;
    reinterpret_cast<void* (*)(void*)>(a)(reinterpret_cast<void*>(c));

    // 0x56a9fa0..0x56a9fdc: basic block 46
    // 0x56a9fa0  add rsi,rbx
    // 0x56a9fa3  mov [rbp+0x5E8],rsi
    // 0x56a9faa  mov [rbp+0x5F0],rsi
    // 0x56a9fb1  mov r8,[rbp+0x950]
    // 0x56a9fb8  lea rdi,[rsi+r8]
    // 0x56a9fbc  mov [rbp+0x5F8],rdi
    // 0x56a9fc3  mov rcx,rsi
    // 0x56a9fc6  mov rsi,[rbp+0x948]
    // 0x56a9fcd  mov rdx,rsi
    // 0x56a9fd0  call 0xEEC6DE0
    // 0x56a9fd5  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x56a9fdc
    L_0x56a9fa0:;
    rsi_v += b;
    Q(0x5E8) = rsi_v;
    Q(0x5F0) = rsi_v;
    r8v = Q(0x950);
    rdi_v = rsi_v + r8v;
    Q(0x5F8) = rdi_v;
    c = rsi_v;
    rsi_v = Q(0x948);
    d = rsi_v;
    sub_eec6de0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d), r8v);
    Q(0x5F0) = rdi_v;

    // 0x56a9fdc..0x56aa13f: basic block 47
    // 0x56a9fdc  mov rax,[rbp+0x940]
    // 0x56a9fe3  sub rax,rsi
    // 0x56a9fe6  sar rax,3
    // 0x56a9fea  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56a9ff4  imul rax,rcx
    // 0x56a9ff8  mov byte ptr [rbp+0x600],1
    // 0x56a9fff  mov [rbp+0x608],rax
    // 0x56aa006  movups xmm0,[r14+0x118]
    // 0x56aa00e  movups [rbp+0x618],xmm0
    // 0x56aa015  movups xmm0,[r14+0x128]
    // 0x56aa01d  movups [rbp+0x628],xmm0
    // 0x56aa024  movups xmm0,[r14+0x138]
    // 0x56aa02c  movups [rbp+0x638],xmm0
    // 0x56aa033  movups xmm0,[r14+0x148]
    // 0x56aa03b  movups [rbp+0x648],xmm0
    // 0x56aa042  movups xmm0,[r14+0x158]
    // 0x56aa04a  movups [rbp+0x658],xmm0
    // 0x56aa051  movups xmm0,[r14+0x168]
    // 0x56aa059  movups [rbp+0x668],xmm0
    // 0x56aa060  movups xmm0,[r14+0x178]
    // 0x56aa068  movups [rbp+0x678],xmm0
    // 0x56aa06f  movups xmm0,[r14+0x188]
    // 0x56aa077  movups [rbp+0x688],xmm0
    // 0x56aa07e  lea rcx,[r14+0x198]
    // 0x56aa085  mov eax,[rcx+0x10]
    // 0x56aa088  mov [r15-0x110],eax
    // 0x56aa08f  movups xmm0,[rcx]
    // 0x56aa092  movups [r15-0x120],xmm0
    // 0x56aa09a  movups xmm0,[r14+0x1AC]
    // 0x56aa0a2  movups [rbp+0x6AC],xmm0
    // 0x56aa0a9  movups xmm0,[r14+0x1BC]
    // 0x56aa0b1  movups [rbp+0x6BC],xmm0
    // 0x56aa0b8  movups xmm0,[r14+0x1CC]
    // 0x56aa0c0  movups [rbp+0x6CC],xmm0
    // 0x56aa0c7  movups xmm0,[r14+0x1DC]
    // 0x56aa0cf  movups [rbp+0x6DC],xmm0
    // 0x56aa0d6  movups xmm0,[r14+0x1EC]
    // 0x56aa0de  movups [rbp+0x6EC],xmm0
    // 0x56aa0e5  movups xmm0,[r14+0x1FC]
    // 0x56aa0ed  movups [rbp+0x6FC],xmm0
    // 0x56aa0f4  movups xmm0,[r14+0x20C]
    // 0x56aa0fc  movups [rbp+0x70C],xmm0
    // 0x56aa103  movups xmm0,[r14+0x21C]
    // 0x56aa10b  movups [rbp+0x71C],xmm0
    // 0x56aa112  lea rax,[r14+0x22C]
    // 0x56aa119  movups xmm0,[rax]
    // 0x56aa11c  movups [r15-0x8C],xmm0
    // 0x56aa124  mov byte ptr [rbp+0x7B4],0
    // 0x56aa12b  mov rax,[rbp+0x958]
    // 0x56aa132  cmp byte ptr [rax+0xA0],1
    // 0x56aa139  jne 0x56AA1BF
    // -> if ? != 0x1 goto L_0x56aa1bf
    // -> if ? == 0x1 goto L_0x56aa13f
    L_0x56a9fdc:;
    a = Q(0x940) - rsi_v;
    a = static_cast<std::uint64_t>(static_cast<std::int64_t>(a) >> 3) * 0xAAAAAAAAAAAAAAABULL;
    B(0x600) = 1;
    Q(0x608) = a;
    MV(rbp + 0x618, r14_v + 0x118);
    MV(rbp + 0x628, r14_v + 0x128);
    MV(rbp + 0x638, r14_v + 0x138);
    MV(rbp + 0x648, r14_v + 0x148);
    MV(rbp + 0x658, r14_v + 0x158);
    MV(rbp + 0x668, r14_v + 0x168);
    MV(rbp + 0x678, r14_v + 0x178);
    MV(rbp + 0x688, r14_v + 0x188);
    c = r14_v + 0x198;
    *reinterpret_cast<std::uint32_t*>(r15_v - 0x110) = *reinterpret_cast<const std::uint32_t*>(c + 0x10);
    MV(r15_v - 0x120, c);
    MV(rbp + 0x6AC, r14_v + 0x1AC);
    MV(rbp + 0x6BC, r14_v + 0x1BC);
    MV(rbp + 0x6CC, r14_v + 0x1CC);
    MV(rbp + 0x6DC, r14_v + 0x1DC);
    MV(rbp + 0x6EC, r14_v + 0x1EC);
    MV(rbp + 0x6FC, r14_v + 0x1FC);
    MV(rbp + 0x70C, r14_v + 0x20C);
    MV(rbp + 0x71C, r14_v + 0x21C);
    MV(r15_v - 0x8C, r14_v + 0x22C);
    B(0x7B4) = 0;
    a = Q(0x958);
    if (*reinterpret_cast<std::uint8_t*>(a + 0xA0) != 1) goto L_0x56aa1bf;

    // 0x56aa13f..0x56aa16b: basic block 48
    // 0x56aa13f  mov rax,[rbp+0x8D0]
    // 0x56aa146  movups xmm0,[rax]
    // 0x56aa149  movups xmm1,[rax+0x10]
    // 0x56aa14d  movups [r15-0x6C],xmm1
    // 0x56aa152  movups [r15-0x7C],xmm0
    // 0x56aa157  mov byte ptr [rbp+0x770],0
    // 0x56aa15e  mov rax,[rbp+0x958]
    // 0x56aa165  cmp byte ptr [rax+0x5C],1
    // 0x56aa169  jne short 0x56AA18E
    // -> if ? != 0x1 goto L_0x56aa18e
    // -> if ? == 0x1 goto L_0x56aa16b
    L_0x56aa13f:;
    a = Q(0x8D0);
    MV(r15_v - 0x7C, a);
    MV(r15_v - 0x6C, a + 0x10);
    B(0x770) = 0;
    a = Q(0x958);
    if (*reinterpret_cast<std::uint8_t*>(a + 0x5C) != 1) goto L_0x56aa18e;

    // 0x56aa16b..0x56aa18e: basic block 49
    // 0x56aa16b  mov rcx,[rbp+0x958]
    // 0x56aa172  movzx eax,byte ptr [rcx+0x48]
    // 0x56aa176  mov [rbp+0x75C],al
    // 0x56aa17c  movups xmm0,[rcx+0x4C]
    // 0x56aa180  movaps [rbp+0x760],xmm0
    // 0x56aa187  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x56aa18e
    L_0x56aa16b:;
    c = Q(0x958);
    B(0x75C) = *reinterpret_cast<std::uint8_t*>(c + 0x48);
    MV(rbp + 0x760, c + 0x4C);
    B(0x770) = 1;

    // 0x56aa18e..0x56aa1bf: basic block 50
    // 0x56aa18e  mov rax,[rbp+0x8D8]
    // 0x56aa195  movups xmm0,[rax]
    // 0x56aa198  movups xmm1,[rax+0x10]
    // 0x56aa19c  movups xmm2,[rax+0x20]
    // 0x56aa1a0  movups xmm3,[rax+0x2E]
    // 0x56aa1a4  movups [r15-0x16],xmm3
    // 0x56aa1a9  movups [r15-0x24],xmm2
    // 0x56aa1ae  movups [r15-0x34],xmm1
    // 0x56aa1b3  movups [r15-0x44],xmm0
    // 0x56aa1b8  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x56aa1bf
    L_0x56aa18e:;
    a = Q(0x8D8);
    MV(r15_v - 0x44, a);
    MV(r15_v - 0x34, a + 0x10);
    MV(r15_v - 0x24, a + 0x20);
    MV(r15_v - 0x16, a + 0x2E);
    B(0x7B4) = 1;

    // 0x56aa1bf..0x56aa207: basic block 51
    // 0x56aa1bf  mov rax,[rbp+0x608]
    // 0x56aa1c6  add rax,r13
    // 0x56aa1c9  mov [rbp+0x610],rax
    // 0x56aa1d0  movups [r15+0x10],xmm6
    // 0x56aa1d5  movups [r15],xmm6
    // 0x56aa1d9  mov qword ptr [rbp+0x7D8],0xF
    // 0x56aa1e4  mov qword ptr [rbp+0x7E0],0
    // 0x56aa1ef  mov rsi,[rbp+0x808]
    // 0x56aa1f6  cmp qword ptr [rbp+0x810],0x10
    // 0x56aa1fe  lea r9,[rbp+0x7F8]
    // 0x56aa205  jb short 0x56AA20E
    // -> if ? <u 0x10 goto L_0x56aa20e
    // -> if ? >=u 0x10 goto L_0x56aa207
    L_0x56aa1bf:;
    a = Q(0x608) + r13_v;
    Q(0x610) = a;
    Z16(r15_v + 0x10);
    Z16(r15_v);
    Q(0x7D8) = 0xF;
    Q(0x7E0) = 0;
    rsi_v = Q(0x808);
    if (Q(0x810) < 0x10) goto L_0x56aa20e;

    // 0x56aa207..0x56aa20e: basic block 52
    // 0x56aa207  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x56aa20e
    L_0x56aa207:;
    r9v = Q(0x7F8);

    // 0x56aa20e..0x56aa214: basic block 53
    // 0x56aa20e  cmp rsi,0xF
    // 0x56aa212  jbe short 0x56AA230
    // -> if ? <=u 0xF goto L_0x56aa230
    // -> if ? >u 0xF goto L_0x56aa214
    L_0x56aa20e:;
    if (rsi_v <= 0xF) goto L_0x56aa230;

    // 0x56aa214..0x56aa226: basic block 54
    // 0x56aa214  lea rcx,[rbp+0x7C0]
    // 0x56aa21b  mov rdx,rsi
    // 0x56aa21e  call 0x9D6D0
    // 0x56aa223  nop
    // 0x56aa224  jmp short 0x56AA251
    // -> if jmp goto L_0x56aa251
    L_0x56aa214:;
    c = rbp + 0x7C0;
    d = rsi_v;
    sub_9d6d0(reinterpret_cast<void*>(c), d);
    goto L_0x56aa251;

    // 0x56aa226..0x56aa230: basic block 55
    // 0x56aa226  nop [rax+rax]
    // -> if fallthrough goto L_0x56aa230
    L_0x56aa226:;
    /* nop */

    // 0x56aa230..0x56aa251: basic block 56
    // 0x56aa230  mov [rbp+0x7D0],rsi
    // 0x56aa237  lea rcx,[rbp+0x7C0]
    // 0x56aa23e  mov rdx,r9
    // 0x56aa241  mov r8,rsi
    // 0x56aa244  call 0xEEC6DE0
    // 0x56aa249  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x56aa251
    L_0x56aa230:;
    Q(0x7D0) = rsi_v;
    c = rbp + 0x7C0;
    d = r9v;
    r8v = rsi_v;
    sub_eec6de0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d), r8v);
    *reinterpret_cast<std::uint8_t*>(rbp + rsi_v + 0x7C0) = 0;

    // 0x56aa251..0x56aa26f: basic block 57
    // 0x56aa251  mov rax,[rbp+0x7F0]
    // 0x56aa258  mov [rbp+0x7B8],rax
    // 0x56aa25f  mov rsi,[r12+0x10]
    // 0x56aa264  cmp qword ptr [r12+0x18],0x10
    // 0x56aa26a  mov r15,r12
    // 0x56aa26d  jb short 0x56AA273
    // -> if ? <u 0x10 goto L_0x56aa273
    // -> if ? >=u 0x10 goto L_0x56aa26f
    L_0x56aa251:;
    a = Q(0x7F0);
    Q(0x7B8) = a;
    rsi_v = P(r12_v + 0x10);
    r15_v = r12_v;
    if (P(r12_v + 0x18) >= 0x10) goto L_0x56aa26f;

    // 0x56aa26f..0x56aa273: basic block 58
    // 0x56aa26f  mov r15,[r12]
    // -> if fallthrough goto L_0x56aa273
    L_0x56aa26f:;
    r15_v = P(r12_v);

    // 0x56aa273..0x56aa299: basic block 59
    // 0x56aa273  movaps [rbp+0x910],xmm6
    // 0x56aa27a  mov qword ptr [rbp+0x920],0
    // 0x56aa285  mov qword ptr [rbp+0x928],0xF
    // 0x56aa290  test rsi,rsi
    // 0x56aa293  je 0x56AAF99
    // -> if ? == 0 goto L_0x56aaf99
    // -> if ? != 0 goto L_0x56aa299
    L_0x56aa273:;
    Z16(rbp + 0x910);
    Q(0x920) = 0;
    Q(0x928) = 0xF;
    if (rsi_v == 0) goto L_0x56aaf99;

    // 0x56aa299..0x56aa2a6: basic block 60
    // 0x56aa299  movaps [rbp+0x820],xmm6
    // 0x56aa2a0  js 0x56AAFB8
    // -> if ? <0 0 goto L_0x56aafb8
    // -> if ? >=0 0 goto L_0x56aa2a6
    L_0x56aa299:;
    Z16(rbp + 0x820);
    if (static_cast<std::int64_t>(rsi_v) < 0) goto L_0x56aafb8;

    // 0x56aa2a6..0x56aa2bd: basic block 61
    // 0x56aa2a6  mov r12d,0xF
    // 0x56aa2ac  lea rdi,[rbp+0x820]
    // 0x56aa2b3  cmp rsi,0x10
    // 0x56aa2b7  jb 0x56AA342
    // -> if ? <u 0x10 goto L_0x56aa342
    // -> if ? >=u 0x10 goto L_0x56aa2bd
    L_0x56aa2a6:;
    r12_v = 0xF;
    rdi_v = rbp + 0x820;
    if (rsi_v < 0x10) goto L_0x56aa342;

    // 0x56aa2bd..0x56aa2e9: basic block 62
    // 0x56aa2bd  mov rdx,rsi
    // 0x56aa2c0  or rdx,0xF
    // 0x56aa2c4  cmp rdx,0x17
    // 0x56aa2c8  mov r12d,0x16
    // 0x56aa2ce  cmovae r12,rdx
    // 0x56aa2d2  mov rcx,[0x1233E1A8]
    // 0x56aa2d9  mov rax,[rcx]
    // 0x56aa2dc  mov rax,[rax+8]
    // 0x56aa2e0  cmp rdx,0xFFF
    // 0x56aa2e7  jb short 0x56AA320
    // -> if ? <u 0xFFF goto L_0x56aa320
    // -> if ? >=u 0xFFF goto L_0x56aa2e9
    L_0x56aa2bd:;
    d = rsi_v | 0xF;
    r12_v = 0x16;
    if (d >= 0x17) r12_v = d;
    c = native::gameData<std::uint64_t>(0x1233E1A8);
    a = P(c);
    a = P(a + 8);
    if (d < 0xFFF) goto L_0x56aa320;

    // 0x56aa2e9..0x56aa304: basic block 63
    // 0x56aa2e9  lea rbx,[r12+0x28]
    // 0x56aa2ee  mov rdx,rbx
    // 0x56aa2f1  call qword ptr [0xF99FFA0]
    // 0x56aa2f7  nop
    // 0x56aa2f8  mov rdi,rax
    // 0x56aa2fb  test rax,rax
    // 0x56aa2fe  je 0x56AAF0D
    // -> if ret@56aa2f1 == 0 goto L_0x56aaf0d
    // -> if ret@56aa2f1 != 0 goto L_0x56aa304
    L_0x56aa2e9:;
    b = r12_v + 0x28;
    d = b;
    a = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(a)(reinterpret_cast<void*>(c), d));
    rdi_v = a;
    if (a == 0) goto L_0x56aaf0d;

    // 0x56aa304..0x56aa315: basic block 64
    // 0x56aa304  mov rax,rdi
    // 0x56aa307  add rdi,0x27
    // 0x56aa30b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x56aa30f  mov [rdi-8],rax
    // 0x56aa313  jmp short 0x56AA33B
    // -> if jmp goto L_0x56aa33b
    L_0x56aa304:;
    a = rdi_v;
    rdi_v = (rdi_v + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    P(rdi_v - 8) = a;
    goto L_0x56aa33b;

    // 0x56aa315..0x56aa320: basic block 65
    // 0x56aa315  nop [rax+rax]
    // -> if fallthrough goto L_0x56aa320
    L_0x56aa315:;
    /* nop */

    // 0x56aa320..0x56aa33b: basic block 66
    // 0x56aa320  lea rbx,[r12+1]
    // 0x56aa325  mov rdx,rbx
    // 0x56aa328  call qword ptr [0xF99FFA0]
    // 0x56aa32e  nop
    // 0x56aa32f  mov rdi,rax
    // 0x56aa332  test rax,rax
    // 0x56aa335  je 0x56AAF1B
    // -> if ret@56aa328 == 0 goto L_0x56aaf1b
    // -> if ret@56aa328 != 0 goto L_0x56aa33b
    L_0x56aa320:;
    b = r12_v + 1;
    d = b;
    a = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, std::uint64_t)>(a)(reinterpret_cast<void*>(c), d));
    rdi_v = a;
    if (a == 0) goto L_0x56aaf1b;

    // 0x56aa33b..0x56aa342: basic block 67
    // 0x56aa33b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56aa342
    L_0x56aa33b:;
    Q(0x820) = rdi_v;

    // 0x56aa342..0x56aa38b: basic block 68
    // 0x56aa342  mov [rbp+0x830],rsi
    // 0x56aa349  mov [rbp+0x838],r12
    // 0x56aa350  mov rcx,rdi
    // 0x56aa353  mov rdx,r15
    // 0x56aa356  mov r8,rsi
    // 0x56aa359  call 0xEEC6EC0
    // 0x56aa35e  mov byte ptr [rdi+rsi],0
    // 0x56aa362  mov rax,[rbp+0x928]
    // 0x56aa369  cmp rax,0x10
    // 0x56aa36d  lea r15,[rbp+0x7B8]
    // 0x56aa374  mov r12,[rbp+0xA00]
    // 0x56aa37b  lea rsi,[rbp+0x518]
    // 0x56aa382  lea rdi,[rbp+0x288]
    // 0x56aa389  jb short 0x56AA3C3
    // -> if ? <u 0x10 goto L_0x56aa3c3
    // -> if ? >=u 0x10 goto L_0x56aa38b
    L_0x56aa342:;
    Q(0x830) = rsi_v;
    Q(0x838) = r12_v;
    sub_eec6ec0(reinterpret_cast<void*>(rdi_v), reinterpret_cast<const void*>(r15_v), rsi_v);
    *reinterpret_cast<std::uint8_t*>(rdi_v + rsi_v) = 0;
    a = Q(0x928);
    r15_v = rbp + 0x7B8;
    r12_v = Q(0xA00);
    rsi_v = rbp + 0x518;
    rdi_v = rbp + 0x288;
    if (a < 0x10) goto L_0x56aa3c3;

    // 0x56aa38b..0x56aa39f: basic block 69
    // 0x56aa38b  mov rcx,[rbp+0x910]
    // 0x56aa392  lea rdx,[rax+1]
    // 0x56aa396  cmp rdx,0x1000
    // 0x56aa39d  jb short 0x56AA3BE
    // -> if ? <u 0x1000 goto L_0x56aa3be
    // -> if ? >=u 0x1000 goto L_0x56aa39f
    L_0x56aa38b:;
    c = Q(0x910);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aa3be;

    // 0x56aa39f..0x56aa3b4: basic block 70
    // 0x56aa39f  mov r8,[rcx-8]
    // 0x56aa3a3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56aa3a7  sub rcx,r8
    // 0x56aa3aa  cmp rcx,0x20
    // 0x56aa3ae  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x56aaf9e
    // -> if ? <u 0x20 goto L_0x56aa3b4
    L_0x56aa39f:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;

    // 0x56aa3b4..0x56aa3be: basic block 71
    // 0x56aa3b4  add rax,0x28
    // 0x56aa3b8  mov rdx,rax
    // 0x56aa3bb  mov rcx,r8
    // -> if fallthrough goto L_0x56aa3be
    L_0x56aa3b4:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56aa3be..0x56aa3c3: basic block 72
    // 0x56aa3be  call 0xE935700
    // -> if fallthrough goto L_0x56aa3c3
    L_0x56aa3be:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56aa3c3..0x56aa460: basic block 73
    // 0x56aa3c3  movaps xmm0,[rbp+0x820]
    // 0x56aa3ca  movaps xmm1,[rbp+0x830]
    // 0x56aa3d1  movaps [rbp+0x900],xmm1
    // 0x56aa3d8  movaps [rbp+0x8F0],xmm0
    // 0x56aa3df  movaps [rbp+0x2B0],xmm0
    // 0x56aa3e6  movaps [rbp+0x2C0],xmm1
    // 0x56aa3ed  mov qword ptr [rbp+0x900],0
    // 0x56aa3f8  mov qword ptr [rbp+0x908],0xF
    // 0x56aa403  mov byte ptr [rbp+0x8F0],0
    // 0x56aa40a  movaps xmm0,[rbp+0x5A0]
    // 0x56aa411  movaps [rbp+0x2D0],xmm0
    // 0x56aa418  mov rax,[rbp+0x5B0]
    // 0x56aa41f  mov [rbp+0x2E0],rax
    // 0x56aa426  movups [r15-0x210],xmm6
    // 0x56aa42e  movups [rsi-0x230],xmm6
    // 0x56aa435  mov qword ptr [rsi-0x220],0
    // 0x56aa440  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56aa447  movzx ecx,byte ptr [rbp+0x600]
    // 0x56aa44e  mov [rbp+0x300],al
    // 0x56aa454  mov byte ptr [rbp+0x330],0
    // 0x56aa45b  cmp cl,1
    // 0x56aa45e  jne short 0x56AA4A3
    // -> if ? != 0x1 goto L_0x56aa4a3
    // -> if ? == 0x1 goto L_0x56aa460
    L_0x56aa3c3:;
    MV(rbp + 0x900, rbp + 0x830);
    MV(rbp + 0x8F0, rbp + 0x820);
    MV(rbp + 0x2B0, rbp + 0x820);
    MV(rbp + 0x2C0, rbp + 0x830);
    Q(0x900) = 0;
    Q(0x908) = 0xF;
    B(0x8F0) = 0;
    MV(rbp + 0x2D0, rbp + 0x5A0);
    Q(0x2E0) = Q(0x5B0);
    Z16(r15_v - 0x210);
    Z16(rsi_v - 0x230);
    P(rsi_v - 0x220) = 0;
    B(0x300) = B(0x5D0);
    B(0x330) = 0;
    if (B(0x600) != 1) goto L_0x56aa4a3;

    // 0x56aa460..0x56aa4a3: basic block 74
    // 0x56aa460  mov rax,[rbp+0x5F8]
    // 0x56aa467  mov qword ptr [rbp+0x5F8],0
    // 0x56aa472  movups xmm0,[rbp+0x5D8]
    // 0x56aa479  movups xmm1,[rbp+0x5E8]
    // 0x56aa480  movups [rbp+0x308],xmm0
    // 0x56aa487  movups [rbp+0x5E8],xmm6
    // 0x56aa48e  movups [rbp+0x318],xmm1
    // 0x56aa495  mov [rbp+0x328],rax
    // 0x56aa49c  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56aa4a3
    L_0x56aa460:;
    a = Q(0x5F8);
    Q(0x5F8) = 0;
    MV(rbp + 0x308, rbp + 0x5D8);
    std::memcpy(tmp, reinterpret_cast<const void*>(rbp + 0x5E8), 16);
    Z16(rbp + 0x5E8);
    MV(rbp + 0x318, reinterpret_cast<std::uint64_t>(tmp));
    Q(0x328) = a;
    B(0x330) = 1;

    // 0x56aa4a3..0x56aa5cd: basic block 75
    // 0x56aa4a3  movups xmm0,[r15-0x1B0]
    // 0x56aa4ab  movups [rsi-0x1E0],xmm0
    // 0x56aa4b2  movups xmm0,[rbp+0x618]
    // 0x56aa4b9  movups xmm1,[rbp+0x628]
    // 0x56aa4c0  movups xmm2,[rbp+0x638]
    // 0x56aa4c7  movups xmm3,[rbp+0x648]
    // 0x56aa4ce  movups [rbp+0x348],xmm0
    // 0x56aa4d5  movups [rbp+0x358],xmm1
    // 0x56aa4dc  movups [rbp+0x368],xmm2
    // 0x56aa4e3  movups [rbp+0x378],xmm3
    // 0x56aa4ea  movups xmm0,[rbp+0x658]
    // 0x56aa4f1  movups [rbp+0x388],xmm0
    // 0x56aa4f8  movups xmm0,[rbp+0x668]
    // 0x56aa4ff  movups [rbp+0x398],xmm0
    // 0x56aa506  movups xmm0,[rbp+0x678]
    // 0x56aa50d  movups [rbp+0x3A8],xmm0
    // 0x56aa514  movups xmm0,[rbp+0x688]
    // 0x56aa51b  movups [rbp+0x3B8],xmm0
    // 0x56aa522  mov eax,[r15-0x110]
    // 0x56aa529  mov [rsi-0x140],eax
    // 0x56aa52f  movups xmm0,[r15-0x120]
    // 0x56aa537  movups [rsi-0x150],xmm0
    // 0x56aa53e  movups xmm0,[rbp+0x6AC]
    // 0x56aa545  movups xmm1,[rbp+0x6BC]
    // 0x56aa54c  movups [rbp+0x3DC],xmm0
    // 0x56aa553  movups [rbp+0x3EC],xmm1
    // 0x56aa55a  movups xmm0,[rbp+0x6CC]
    // 0x56aa561  movups [rbp+0x3FC],xmm0
    // 0x56aa568  movups xmm0,[rbp+0x6DC]
    // 0x56aa56f  movups [rbp+0x40C],xmm0
    // 0x56aa576  movups xmm0,[rbp+0x6EC]
    // 0x56aa57d  movups [rbp+0x41C],xmm0
    // 0x56aa584  movups xmm0,[rbp+0x6FC]
    // 0x56aa58b  movups [rbp+0x42C],xmm0
    // 0x56aa592  movups xmm0,[rbp+0x70C]
    // 0x56aa599  movups [rbp+0x43C],xmm0
    // 0x56aa5a0  movups xmm0,[rbp+0x71C]
    // 0x56aa5a7  movups [rbp+0x44C],xmm0
    // 0x56aa5ae  movups xmm0,[r15-0x8C]
    // 0x56aa5b6  movups [rsi-0xBC],xmm0
    // 0x56aa5bd  mov byte ptr [rbp+0x4E4],0
    // 0x56aa5c4  cmp byte ptr [rbp+0x7B4],1
    // 0x56aa5cb  jne short 0x56AA642
    // -> if ? != 0x1 goto L_0x56aa642
    // -> if ? == 0x1 goto L_0x56aa5cd
    L_0x56aa4a3:;
    MV(rsi_v - 0x1E0, r15_v - 0x1B0);
    MV(rbp + 0x348, rbp + 0x618);
    MV(rbp + 0x358, rbp + 0x628);
    MV(rbp + 0x368, rbp + 0x638);
    MV(rbp + 0x378, rbp + 0x648);
    MV(rbp + 0x388, rbp + 0x658);
    MV(rbp + 0x398, rbp + 0x668);
    MV(rbp + 0x3A8, rbp + 0x678);
    MV(rbp + 0x3B8, rbp + 0x688);
    *reinterpret_cast<std::uint32_t*>(rsi_v - 0x140) = *reinterpret_cast<const std::uint32_t*>(r15_v - 0x110);
    MV(rsi_v - 0x150, r15_v - 0x120);
    MV(rbp + 0x3DC, rbp + 0x6AC);
    MV(rbp + 0x3EC, rbp + 0x6BC);
    MV(rbp + 0x3FC, rbp + 0x6CC);
    MV(rbp + 0x40C, rbp + 0x6DC);
    MV(rbp + 0x41C, rbp + 0x6EC);
    MV(rbp + 0x42C, rbp + 0x6FC);
    MV(rbp + 0x43C, rbp + 0x70C);
    MV(rbp + 0x44C, rbp + 0x71C);
    MV(rsi_v - 0xBC, r15_v - 0x8C);
    B(0x4E4) = 0;
    if (B(0x7B4) != 1) goto L_0x56aa642;

    // 0x56aa5cd..0x56aa5f5: basic block 76
    // 0x56aa5cd  movups xmm0,[r15-0x7C]
    // 0x56aa5d2  movups xmm1,[r15-0x6C]
    // 0x56aa5d7  movups [rsi-0x9C],xmm1
    // 0x56aa5de  movups [rsi-0xAC],xmm0
    // 0x56aa5e5  mov byte ptr [rbp+0x4A0],0
    // 0x56aa5ec  cmp byte ptr [rbp+0x770],1
    // 0x56aa5f3  jne short 0x56AA617
    // -> if ? != 0x1 goto L_0x56aa617
    // -> if ? == 0x1 goto L_0x56aa5f5
    L_0x56aa5cd:;
    MV(rsi_v - 0xAC, r15_v - 0x7C);
    MV(rsi_v - 0x9C, r15_v - 0x6C);
    B(0x4A0) = 0;
    if (B(0x770) != 1) goto L_0x56aa617;

    // 0x56aa5f5..0x56aa617: basic block 77
    // 0x56aa5f5  movzx eax,byte ptr [rbp+0x75C]
    // 0x56aa5fc  mov [rbp+0x48C],al
    // 0x56aa602  movaps xmm0,[rbp+0x760]
    // 0x56aa609  movaps [rbp+0x490],xmm0
    // 0x56aa610  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56aa617
    L_0x56aa5f5:;
    B(0x48C) = B(0x75C);
    MV(rbp + 0x490, rbp + 0x760);
    B(0x4A0) = 1;

    // 0x56aa617..0x56aa642: basic block 78
    // 0x56aa617  movups xmm0,[r15-0x44]
    // 0x56aa61c  movups xmm1,[r15-0x34]
    // 0x56aa621  movups xmm2,[r15-0x24]
    // 0x56aa626  movups xmm3,[r15-0x16]
    // 0x56aa62b  movups [rsi-0x46],xmm3
    // 0x56aa62f  movups [rsi-0x54],xmm2
    // 0x56aa633  movups [rsi-0x64],xmm1
    // 0x56aa637  movups [rsi-0x74],xmm0
    // 0x56aa63b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56aa642
    L_0x56aa617:;
    MV(rsi_v - 0x74, r15_v - 0x44);
    MV(rsi_v - 0x64, r15_v - 0x34);
    MV(rsi_v - 0x54, r15_v - 0x24);
    MV(rsi_v - 0x46, r15_v - 0x16);
    B(0x4E4) = 1;

    // 0x56aa642..0x56aa801: basic block 79
    // 0x56aa642  mov qword ptr [rbp+0x510],0
    // 0x56aa64d  lea rax,[rbp+0x7C0]
    // 0x56aa654  movups xmm0,[rax]
    // 0x56aa657  movups xmm1,[rax+0x10]
    // 0x56aa65b  movups [rsi-0x18],xmm1
    // 0x56aa65f  movups [rsi-0x28],xmm0
    // 0x56aa663  mov qword ptr [rbp+0x7D0],0
    // 0x56aa66e  mov qword ptr [rbp+0x7D8],0xF
    // 0x56aa679  mov byte ptr [rbp+0x7C0],0
    // 0x56aa680  mov rax,[rbp+0x7B8]
    // 0x56aa687  mov [rbp+0x4E8],rax
    // 0x56aa68e  lea rax,[0xF25BF90]
    // 0x56aa695  mov [rbp+0x518],rax
    // 0x56aa69c  mov [rbp+0x550],rsi
    // 0x56aa6a3  lea rcx,[rbp+0x880]
    // 0x56aa6aa  mov rdx,r12
    // 0x56aa6ad  call 0x76A8A0
    // 0x56aa6b2  nop
    // 0x56aa6b3  mov rax,[rbp+0x880]
    // 0x56aa6ba  mov rcx,[rbp+0x888]
    // 0x56aa6c1  mov rdx,[rbp+0x8A0]
    // 0x56aa6c8  mov qword ptr [rbp+0x8A0],0xF
    // 0x56aa6d3  mov byte ptr [rbp+0x888],0
    // 0x56aa6da  mov qword ptr [rbp+0x938],0
    // 0x56aa6e5  mov [rbp+0x918],rcx
    // 0x56aa6ec  mov [rbp+0x910],rax
    // 0x56aa6f3  mov qword ptr [rbp+0x928],0
    // 0x56aa6fe  mov qword ptr [rbp+0x930],0xF
    // 0x56aa709  mov byte ptr [rbp+0x918],0
    // 0x56aa710  mov r8,[rbp+0xA18]
    // 0x56aa717  movups xmm0,[r8]
    // 0x56aa71b  lea r10,[rbp+0x850]
    // 0x56aa722  movups [r10],xmm0
    // 0x56aa726  mov r9,[rbp+0xA10]
    // 0x56aa72d  mov r8,[r9+0x10]
    // 0x56aa731  mov [r10+0x20],r8
    // 0x56aa735  movups xmm0,[r9]
    // 0x56aa739  movups [r10+0x10],xmm0
    // 0x56aa73e  mov qword ptr [rbp+0x848],0
    // 0x56aa749  mov [rbp+0x828],rcx
    // 0x56aa750  movups xmm0,[rbp+0x890]
    // 0x56aa757  mov rcx,[rbp+0x890]
    // 0x56aa75e  mov qword ptr [rbp+0x898],0
    // 0x56aa769  mov [rbp+0x920],rcx
    // 0x56aa770  movups [rbp+0x830],xmm0
    // 0x56aa777  mov [rbp+0x840],rdx
    // 0x56aa77e  mov [rbp+0x820],rax
    // 0x56aa785  movaps xmm0,[rbp+0x2B0]
    // 0x56aa78c  movaps xmm1,[rbp+0x2C0]
    // 0x56aa793  movaps [rbp-0x50],xmm0
    // 0x56aa797  movaps [rbp-0x40],xmm1
    // 0x56aa79b  mov qword ptr [rbp+0x2C0],0
    // 0x56aa7a6  mov qword ptr [rbp+0x2C8],0xF
    // 0x56aa7b1  mov byte ptr [rbp+0x2B0],0
    // 0x56aa7b8  movaps xmm0,[rbp+0x2D0]
    // 0x56aa7bf  movaps [rbp-0x30],xmm0
    // 0x56aa7c3  mov rax,[rbp+0x2E0]
    // 0x56aa7ca  mov [rbp-0x20],rax
    // 0x56aa7ce  movups [rsi-0x240],xmm6
    // 0x56aa7d5  movups [rdi-0x2A0],xmm6
    // 0x56aa7dc  mov qword ptr [rdi-0x290],0
    // 0x56aa7e7  movzx eax,byte ptr [rbp+0x300]
    // 0x56aa7ee  movzx ecx,byte ptr [rbp+0x330]
    // 0x56aa7f5  mov [rbp],al
    // 0x56aa7f8  mov byte ptr [rbp+0x30],0
    // 0x56aa7fc  cmp cl,1
    // 0x56aa7ff  jne short 0x56AA838
    // -> if ? != 0x1 goto L_0x56aa838
    // -> if ? == 0x1 goto L_0x56aa801
    L_0x56aa642:;
    Q(0x510) = 0;
    a = rbp + 0x7C0;
    MV(rsi_v - 0x28, a);
    MV(rsi_v - 0x18, a + 0x10);
    Q(0x7D0) = 0;
    Q(0x7D8) = 0xF;
    B(0x7C0) = 0;
    Q(0x4E8) = Q(0x7B8);
    a = native::imageBase() + 0xF25BF90;
    Q(0x518) = a;
    Q(0x550) = rsi_v;
    c = rbp + 0x880;
    d = r12_v;
    sub_76a8a0(reinterpret_cast<void*>(c), reinterpret_cast<const void*>(d));
    a = Q(0x880);
    c = Q(0x888);
    d = Q(0x8A0);
    Q(0x8A0) = 0xF;
    B(0x888) = 0;
    Q(0x938) = 0;
    Q(0x918) = c;
    Q(0x910) = a;
    Q(0x928) = 0;
    Q(0x930) = 0xF;
    B(0x918) = 0;
    r8v = Q(0xA18);
    MV(rbp + 0x850, r8v);
    r9v = Q(0xA10);
    r8v = P(r9v + 0x10);
    Q(0x870) = r8v;
    MV(rbp + 0x860, r9v);
    Q(0x848) = 0;
    Q(0x828) = c;
    MV(rbp + 0x830, rbp + 0x890);
    c = Q(0x890);
    Q(0x898) = 0;
    Q(0x920) = c;
    Q(0x840) = d;
    Q(0x820) = a;
    MV(rbp - 0x50, rbp + 0x2B0);
    MV(rbp - 0x40, rbp + 0x2C0);
    Q(0x2C0) = 0;
    Q(0x2C8) = 0xF;
    B(0x2B0) = 0;
    MV(rbp - 0x30, rbp + 0x2D0);
    Q(-0x20) = Q(0x2E0);
    Z16(rsi_v - 0x240);
    Z16(rdi_v - 0x2A0);
    P(rdi_v - 0x290) = 0;
    B(0) = B(0x300);
    B(0x30) = 0;
    if (B(0x330) != 1) goto L_0x56aa838;

    // 0x56aa801..0x56aa838: basic block 80
    // 0x56aa801  mov rax,[rbp+0x328]
    // 0x56aa808  mov qword ptr [rbp+0x328],0
    // 0x56aa813  movups xmm0,[rbp+0x308]
    // 0x56aa81a  movups xmm1,[rbp+0x318]
    // 0x56aa821  movups [rbp+8],xmm0
    // 0x56aa825  movups [rbp+0x318],xmm6
    // 0x56aa82c  movups [rbp+0x18],xmm1
    // 0x56aa830  mov [rbp+0x28],rax
    // 0x56aa834  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x56aa838
    L_0x56aa801:;
    a = Q(0x328);
    Q(0x328) = 0;
    MV(rbp + 8, rbp + 0x308);
    std::memcpy(tmp, reinterpret_cast<const void*>(rbp + 0x318), 16);
    Z16(rbp + 0x318);
    MV(rbp + 0x18, reinterpret_cast<std::uint64_t>(tmp));
    Q(0x28) = a;
    B(0x30) = 1;

    // 0x56aa838..0x56aa956: basic block 81
    // 0x56aa838  movups xmm0,[rsi-0x1E0]
    // 0x56aa83f  movups [rdi-0x250],xmm0
    // 0x56aa846  movups xmm0,[rbp+0x348]
    // 0x56aa84d  movups xmm1,[rbp+0x358]
    // 0x56aa854  movups xmm2,[rbp+0x368]
    // 0x56aa85b  movups xmm3,[rbp+0x378]
    // 0x56aa862  movups [rbp+0x48],xmm0
    // 0x56aa866  movups [rbp+0x58],xmm1
    // 0x56aa86a  movups [rbp+0x68],xmm2
    // 0x56aa86e  movups [rbp+0x78],xmm3
    // 0x56aa872  movups xmm0,[rbp+0x388]
    // 0x56aa879  movups [rbp+0x88],xmm0
    // 0x56aa880  movups xmm0,[rbp+0x398]
    // 0x56aa887  movups [rbp+0x98],xmm0
    // 0x56aa88e  movups xmm0,[rbp+0x3A8]
    // 0x56aa895  movups [rbp+0xA8],xmm0
    // 0x56aa89c  movups xmm0,[rbp+0x3B8]
    // 0x56aa8a3  movups [rbp+0xB8],xmm0
    // 0x56aa8aa  mov eax,[rsi-0x140]
    // 0x56aa8b0  mov [rdi-0x1B0],eax
    // 0x56aa8b6  movups xmm0,[rsi-0x150]
    // 0x56aa8bd  movups [rdi-0x1C0],xmm0
    // 0x56aa8c4  movups xmm0,[rbp+0x3DC]
    // 0x56aa8cb  movups xmm1,[rbp+0x3EC]
    // 0x56aa8d2  movups [rbp+0xDC],xmm0
    // 0x56aa8d9  movups [rbp+0xEC],xmm1
    // 0x56aa8e0  movups xmm0,[rbp+0x3FC]
    // 0x56aa8e7  movups [rbp+0xFC],xmm0
    // 0x56aa8ee  movups xmm0,[rbp+0x40C]
    // 0x56aa8f5  movups [rbp+0x10C],xmm0
    // 0x56aa8fc  movups xmm0,[rbp+0x41C]
    // 0x56aa903  movups [rbp+0x11C],xmm0
    // 0x56aa90a  movups xmm0,[rbp+0x42C]
    // 0x56aa911  movups [rbp+0x12C],xmm0
    // 0x56aa918  movups xmm0,[rbp+0x43C]
    // 0x56aa91f  movups [rbp+0x13C],xmm0
    // 0x56aa926  movups xmm0,[rbp+0x44C]
    // 0x56aa92d  movups [rbp+0x14C],xmm0
    // 0x56aa934  movups xmm0,[rsi-0xBC]
    // 0x56aa93b  movups [rdi-0x12C],xmm0
    // 0x56aa942  mov byte ptr [rbp+0x1E4],0
    // 0x56aa949  cmp byte ptr [rbp+0x4E4],1
    // 0x56aa950  jne 0x56AA9D7
    // -> if ? != 0x1 goto L_0x56aa9d7
    // -> if ? == 0x1 goto L_0x56aa956
    L_0x56aa838:;
    MV(rdi_v - 0x250, rsi_v - 0x1E0);
    MV(rbp + 0x48, rbp + 0x348);
    MV(rbp + 0x58, rbp + 0x358);
    MV(rbp + 0x68, rbp + 0x368);
    MV(rbp + 0x78, rbp + 0x378);
    MV(rbp + 0x88, rbp + 0x388);
    MV(rbp + 0x98, rbp + 0x398);
    MV(rbp + 0xA8, rbp + 0x3A8);
    MV(rbp + 0xB8, rbp + 0x3B8);
    *reinterpret_cast<std::uint32_t*>(rdi_v - 0x1B0) = *reinterpret_cast<const std::uint32_t*>(rsi_v - 0x140);
    MV(rdi_v - 0x1C0, rsi_v - 0x150);
    MV(rbp + 0xDC, rbp + 0x3DC);
    MV(rbp + 0xEC, rbp + 0x3EC);
    MV(rbp + 0xFC, rbp + 0x3FC);
    MV(rbp + 0x10C, rbp + 0x40C);
    MV(rbp + 0x11C, rbp + 0x41C);
    MV(rbp + 0x12C, rbp + 0x42C);
    MV(rbp + 0x13C, rbp + 0x43C);
    MV(rbp + 0x14C, rbp + 0x44C);
    MV(rdi_v - 0x12C, rsi_v - 0xBC);
    B(0x1E4) = 0;
    if (B(0x4E4) != 1) goto L_0x56aa9d7;

    // 0x56aa956..0x56aa982: basic block 82
    // 0x56aa956  movups xmm0,[rsi-0xAC]
    // 0x56aa95d  movups xmm1,[rsi-0x9C]
    // 0x56aa964  movups [rdi-0x10C],xmm1
    // 0x56aa96b  movups [rdi-0x11C],xmm0
    // 0x56aa972  mov byte ptr [rbp+0x1A0],0
    // 0x56aa979  cmp byte ptr [rbp+0x4A0],1
    // 0x56aa980  jne short 0x56AA9A4
    // -> if ? != 0x1 goto L_0x56aa9a4
    // -> if ? == 0x1 goto L_0x56aa982
    L_0x56aa956:;
    MV(rdi_v - 0x11C, rsi_v - 0xAC);
    MV(rdi_v - 0x10C, rsi_v - 0x9C);
    B(0x1A0) = 0;
    if (B(0x4A0) != 1) goto L_0x56aa9a4;

    // 0x56aa982..0x56aa9a4: basic block 83
    // 0x56aa982  movzx eax,byte ptr [rbp+0x48C]
    // 0x56aa989  mov [rbp+0x18C],al
    // 0x56aa98f  movaps xmm0,[rbp+0x490]
    // 0x56aa996  movaps [rbp+0x190],xmm0
    // 0x56aa99d  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x56aa9a4
    L_0x56aa982:;
    B(0x18C) = B(0x48C);
    MV(rbp + 0x190, rbp + 0x490);
    B(0x1A0) = 1;

    // 0x56aa9a4..0x56aa9d7: basic block 84
    // 0x56aa9a4  movups xmm0,[rsi-0x74]
    // 0x56aa9a8  movups xmm1,[rsi-0x64]
    // 0x56aa9ac  movups xmm2,[rsi-0x54]
    // 0x56aa9b0  movups xmm3,[rsi-0x46]
    // 0x56aa9b4  movups [rdi-0xB6],xmm3
    // 0x56aa9bb  movups [rdi-0xC4],xmm2
    // 0x56aa9c2  movups [rdi-0xD4],xmm1
    // 0x56aa9c9  movups [rdi-0xE4],xmm0
    // 0x56aa9d0  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56aa9d7
    L_0x56aa9a4:;
    MV(rdi_v - 0xE4, rsi_v - 0x74);
    MV(rdi_v - 0xD4, rsi_v - 0x64);
    MV(rdi_v - 0xC4, rsi_v - 0x54);
    MV(rdi_v - 0xB6, rsi_v - 0x46);
    B(0x1E4) = 1;

    // 0x56aa9d7..0x56aaa3a: basic block 85
    // 0x56aa9d7  mov qword ptr [rbp+0x210],0
    // 0x56aa9e2  movups xmm0,[rsi-0x28]
    // 0x56aa9e6  movups xmm1,[rsi-0x18]
    // 0x56aa9ea  movups [rdi-0x88],xmm1
    // 0x56aa9f1  movups [rdi-0x98],xmm0
    // 0x56aa9f8  mov qword ptr [rbp+0x500],0
    // 0x56aaa03  mov qword ptr [rbp+0x508],0xF
    // 0x56aaa0e  mov byte ptr [rbp+0x4F0],0
    // 0x56aaa15  mov rax,[rbp+0x4E8]
    // 0x56aaa1c  mov rcx,[rbp+0x550]
    // 0x56aaa23  mov [rbp+0x1E8],rax
    // 0x56aaa2a  mov qword ptr [rbp+0x250],0
    // 0x56aaa35  test rcx,rcx
    // 0x56aaa38  je short 0x56AAA95
    // -> if ? == 0 goto L_0x56aaa95
    // -> if ? != 0 goto L_0x56aaa3a
    L_0x56aa9d7:;
    Q(0x210) = 0;
    MV(rdi_v - 0x98, rsi_v - 0x28);
    MV(rdi_v - 0x88, rsi_v - 0x18);
    Q(0x500) = 0;
    Q(0x508) = 0xF;
    B(0x4F0) = 0;
    a = Q(0x4E8);
    c = Q(0x550);
    Q(0x1E8) = a;
    Q(0x250) = 0;
    if (c == 0) goto L_0x56aaa95;

    // 0x56aaa3a..0x56aaa3f: basic block 86
    // 0x56aaa3a  cmp rcx,rsi
    // 0x56aaa3d  je short 0x56AAA50
    // -> if ? == &stk-0xED8 goto L_0x56aaa50
    // -> if ? != &stk-0xED8 goto L_0x56aaa3f
    L_0x56aaa3a:;
    if (c == rsi_v) goto L_0x56aaa50;

    // 0x56aaa3f..0x56aaa48: basic block 87
    // 0x56aaa3f  mov [rbp+0x250],rcx
    // 0x56aaa46  jmp short 0x56AAA8A
    // -> if jmp goto L_0x56aaa8a
    L_0x56aaa3f:;
    Q(0x250) = c;
    goto L_0x56aaa8a;

    // 0x56aaa48..0x56aaa50: basic block 88
    // 0x56aaa48  nop [rax+rax]
    // -> if fallthrough goto L_0x56aaa50
    L_0x56aaa48:;
    /* nop */

    // 0x56aaa50..0x56aaa77: basic block 89
    // 0x56aaa50  mov rax,[rcx]
    // 0x56aaa53  mov rax,[rax+8]
    // 0x56aaa57  lea rdx,[rbp+0x218]
    // 0x56aaa5e  call qword ptr [0xF99FFA0]
    // 0x56aaa64  mov [rbp+0x250],rax
    // 0x56aaa6b  mov rcx,[rbp+0x550]
    // 0x56aaa72  test rcx,rcx
    // 0x56aaa75  je short 0x56AAA95
    // -> if ? == 0 goto L_0x56aaa95
    // -> if ? != 0 goto L_0x56aaa77
    L_0x56aaa50:;
    a = P(c);
    a = P(a + 8);
    d = rbp + 0x218;
    a = reinterpret_cast<std::uint64_t>(reinterpret_cast<void* (*)(void*, void*)>(a)(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d)));
    Q(0x250) = a;
    c = Q(0x550);
    if (c == 0) goto L_0x56aaa95;

    // 0x56aaa77..0x56aaa8a: basic block 90
    // 0x56aaa77  cmp rcx,rsi
    // 0x56aaa7a  setne dl
    // 0x56aaa7d  mov rax,[rcx]
    // 0x56aaa80  mov rax,[rax+0x20]
    // 0x56aaa84  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56aaa8a
    L_0x56aaa77:;
    {
        const bool dl = (c != rsi_v);
        a = P(c);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }

    // 0x56aaa8a..0x56aaa95: basic block 91
    // 0x56aaa8a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56aaa95
    L_0x56aaa8a:;
    Q(0x550) = 0;

    // 0x56aaa95..0x56aab19: basic block 92
    // 0x56aaa95  mov qword ptr [rbp+0x280],0
    // 0x56aaaa0  lea rcx,[rbp+0x850]
    // 0x56aaaa7  movups xmm0,[rcx-0x28]
    // 0x56aaaab  movups xmm1,[rcx-0x18]
    // 0x56aaaaf  movups [rdi-0x18],xmm1
    // 0x56aaab3  movups [rdi-0x28],xmm0
    // 0x56aaab7  mov qword ptr [rbp+0x838],0
    // 0x56aaac2  mov qword ptr [rbp+0x840],0xF
    // 0x56aaacd  mov byte ptr [rbp+0x828],0
    // 0x56aaad4  mov rax,[rbp+0x820]
    // 0x56aaadb  mov [rbp+0x258],rax
    // 0x56aaae2  movups xmm0,[rcx]
    // 0x56aaae5  movups [rdi],xmm0
    // 0x56aaae8  mov rax,[rcx+0x20]
    // 0x56aaaec  mov [rdi+0x20],rax
    // 0x56aaaf0  movups xmm0,[rcx+0x10]
    // 0x56aaaf4  movups [rdi+0x10],xmm0
    // 0x56aaaf8  mov rcx,[rbp+0x8B8]
    // 0x56aaaff  lea rdx,[rbp-0x50]
    // 0x56aab03  xor r8d,r8d
    // 0x56aab06  call 0x568B0D0
    // 0x56aab0b  nop
    // 0x56aab0c  mov rax,[rbp+0x278]
    // 0x56aab13  cmp rax,0x10
    // 0x56aab17  jb short 0x56AAB51
    // -> if ? <u 0x10 goto L_0x56aab51
    // -> if ? >=u 0x10 goto L_0x56aab19
    L_0x56aaa95:;
    Q(0x280) = 0;
    c = rbp + 0x850;
    MV(rdi_v - 0x28, c - 0x28);
    MV(rdi_v - 0x18, c - 0x18);
    Q(0x838) = 0;
    Q(0x840) = 0xF;
    B(0x828) = 0;
    Q(0x258) = Q(0x820);
    MV(rdi_v, c);
    P(rdi_v + 0x20) = P(c + 0x20);
    MV(rdi_v + 0x10, c + 0x10);
    c = Q(0x8B8);
    d = rbp - 0x50;
    sub_568b0d0(reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), 0);
    a = Q(0x278);
    if (a < 0x10) goto L_0x56aab51;

    // 0x56aab19..0x56aab2d: basic block 93
    // 0x56aab19  mov rcx,[rbp+0x260]
    // 0x56aab20  lea rdx,[rax+1]
    // 0x56aab24  cmp rdx,0x1000
    // 0x56aab2b  jb short 0x56AAB4C
    // -> if ? <u 0x1000 goto L_0x56aab4c
    // -> if ? >=u 0x1000 goto L_0x56aab2d
    L_0x56aab19:;
    c = Q(0x260);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aab4c;

    // 0x56aab2d..0x56aab42: basic block 94
    // 0x56aab2d  mov r8,[rcx-8]
    // 0x56aab31  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56aab35  sub rcx,r8
    // 0x56aab38  cmp rcx,0x20
    // 0x56aab3c  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x56aaf9e
    // -> if ? <u 0x20 goto L_0x56aab42
    L_0x56aab2d:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;

    // 0x56aab42..0x56aab4c: basic block 95
    // 0x56aab42  add rax,0x28
    // 0x56aab46  mov rdx,rax
    // 0x56aab49  mov rcx,r8
    // -> if fallthrough goto L_0x56aab4c
    L_0x56aab42:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56aab4c..0x56aab51: basic block 96
    // 0x56aab4c  call 0xE935700
    // -> if fallthrough goto L_0x56aab51
    L_0x56aab4c:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56aab51..0x56aab7a: basic block 97
    // 0x56aab51  mov qword ptr [rbp+0x270],0
    // 0x56aab5c  mov qword ptr [rbp+0x278],0xF
    // 0x56aab67  mov byte ptr [rbp+0x260],0
    // 0x56aab6e  mov rcx,[rbp+0x250]
    // 0x56aab75  test rcx,rcx
    // 0x56aab78  je short 0x56AAB9F
    // -> if ? == 0 goto L_0x56aab9f
    // -> if ? != 0 goto L_0x56aab7a
    L_0x56aab51:;
    Q(0x270) = 0;
    Q(0x278) = 0xF;
    B(0x260) = 0;
    c = Q(0x250);
    if (c == 0) goto L_0x56aab9f;

    // 0x56aab7a..0x56aab9f: basic block 98
    // 0x56aab7a  lea rax,[rbp+0x218]
    // 0x56aab81  cmp rcx,rax
    // 0x56aab84  setne dl
    // 0x56aab87  mov rax,[rcx]
    // 0x56aab8a  mov rax,[rax+0x20]
    // 0x56aab8e  call qword ptr [0xF99FFA0]
    // 0x56aab94  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56aab9f
    L_0x56aab7a:;
    {
        a = rbp + 0x218;
        const bool dl = (c != a);
        a = P(c);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }
    Q(0x250) = 0;

    // 0x56aab9f..0x56aabac: basic block 99
    // 0x56aab9f  mov rax,[rbp+0x208]
    // 0x56aaba6  cmp rax,0x10
    // 0x56aabaa  jb short 0x56AABE4
    // -> if ? <u 0x10 goto L_0x56aabe4
    // -> if ? >=u 0x10 goto L_0x56aabac
    L_0x56aab9f:;
    a = Q(0x208);
    if (a < 0x10) goto L_0x56aabe4;

    // 0x56aabac..0x56aabc0: basic block 100
    // 0x56aabac  mov rcx,[rbp+0x1F0]
    // 0x56aabb3  lea rdx,[rax+1]
    // 0x56aabb7  cmp rdx,0x1000
    // 0x56aabbe  jb short 0x56AABDF
    // -> if ? <u 0x1000 goto L_0x56aabdf
    // -> if ? >=u 0x1000 goto L_0x56aabc0
    L_0x56aabac:;
    c = Q(0x1F0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aabdf;

    // 0x56aabc0..0x56aabd5: basic block 101
    // 0x56aabc0  mov r8,[rcx-8]
    // 0x56aabc4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56aabc8  sub rcx,r8
    // 0x56aabcb  cmp rcx,0x20
    // 0x56aabcf  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x56aaf9e
    // -> if ? <u 0x20 goto L_0x56aabd5
    L_0x56aabc0:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;

    // 0x56aabd5..0x56aabdf: basic block 102
    // 0x56aabd5  add rax,0x28
    // 0x56aabd9  mov rdx,rax
    // 0x56aabdc  mov rcx,r8
    // -> if fallthrough goto L_0x56aabdf
    L_0x56aabd5:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56aabdf..0x56aabe4: basic block 103
    // 0x56aabdf  call 0xE935700
    // -> if fallthrough goto L_0x56aabe4
    L_0x56aabdf:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56aabe4..0x56aac07: basic block 104
    // 0x56aabe4  mov qword ptr [rbp+0x200],0
    // 0x56aabef  mov qword ptr [rbp+0x208],0xF
    // 0x56aabfa  mov byte ptr [rbp+0x1F0],0
    // 0x56aac01  cmp byte ptr [rbp+0x30],1
    // 0x56aac05  jne short 0x56AAC20
    // -> if ? != 0x1 goto L_0x56aac20
    // -> if ? == 0x1 goto L_0x56aac07
    L_0x56aabe4:;
    Q(0x200) = 0;
    Q(0x208) = 0xF;
    B(0x1F0) = 0;
    if (B(0x30) != 1) goto L_0x56aac20;

    // 0x56aac07..0x56aac0e: basic block 105
    // 0x56aac07  cmp qword ptr [rbp+0x18],0
    // 0x56aac0c  je short 0x56AAC20
    // -> if ? == 0x0 goto L_0x56aac20
    // -> if ? != 0x0 goto L_0x56aac0e
    L_0x56aac07:;
    if (Q(0x18) == 0) goto L_0x56aac20;

    // 0x56aac0e..0x56aac20: basic block 106
    // 0x56aac0e  movups [rdi-0x270],xmm6
    // 0x56aac15  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x56aac20
    L_0x56aac0e:;
    Z16(rdi_v - 0x270);
    P(rdi_v - 0x260) = 0;

    // 0x56aac20..0x56aac3a: basic block 107
    // 0x56aac20  lea rcx,[rbp-0x30]
    // 0x56aac24  call 0x655CEA0
    // 0x56aac29  mov rax,[rbp-0x38]
    // 0x56aac2d  cmp rax,0x10
    // 0x56aac31  mov rdi,[rbp+0x8B0]
    // 0x56aac38  jb short 0x56AAC6F
    // -> if ? <u 0x10 goto L_0x56aac6f
    // -> if ? >=u 0x10 goto L_0x56aac3a
    L_0x56aac20:;
    c = rbp - 0x30;
    sub_655cea0(reinterpret_cast<void*>(c));
    a = Q(-0x38);
    rdi_v = Q(0x8B0);
    if (a < 0x10) goto L_0x56aac6f;

    // 0x56aac3a..0x56aac4b: basic block 108
    // 0x56aac3a  mov rcx,[rbp-0x50]
    // 0x56aac3e  lea rdx,[rax+1]
    // 0x56aac42  cmp rdx,0x1000
    // 0x56aac49  jb short 0x56AAC6A
    // -> if ? <u 0x1000 goto L_0x56aac6a
    // -> if ? >=u 0x1000 goto L_0x56aac4b
    L_0x56aac3a:;
    c = Q(-0x50);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aac6a;

    // 0x56aac4b..0x56aac60: basic block 109
    // 0x56aac4b  mov r8,[rcx-8]
    // 0x56aac4f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56aac53  sub rcx,r8
    // 0x56aac56  cmp rcx,0x20
    // 0x56aac5a  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x56aaf9e
    // -> if ? <u 0x20 goto L_0x56aac60
    L_0x56aac4b:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;

    // 0x56aac60..0x56aac6a: basic block 110
    // 0x56aac60  add rax,0x28
    // 0x56aac64  mov rdx,rax
    // 0x56aac67  mov rcx,r8
    // -> if fallthrough goto L_0x56aac6a
    L_0x56aac60:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56aac6a..0x56aac6f: basic block 111
    // 0x56aac6a  call 0xE935700
    // -> if fallthrough goto L_0x56aac6f
    L_0x56aac6a:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56aac6f..0x56aac90: basic block 112
    // 0x56aac6f  mov qword ptr [rbp-0x40],0
    // 0x56aac77  mov qword ptr [rbp-0x38],0xF
    // 0x56aac7f  mov byte ptr [rbp-0x50],0
    // 0x56aac83  mov rax,[rbp+0x930]
    // 0x56aac8a  cmp rax,0x10
    // 0x56aac8e  jb short 0x56AACC8
    // -> if ? <u 0x10 goto L_0x56aacc8
    // -> if ? >=u 0x10 goto L_0x56aac90
    L_0x56aac6f:;
    Q(-0x40) = 0;
    Q(-0x38) = 0xF;
    B(-0x50) = 0;
    a = Q(0x930);
    if (a < 0x10) goto L_0x56aacc8;

    // 0x56aac90..0x56aaca4: basic block 113
    // 0x56aac90  mov rcx,[rbp+0x918]
    // 0x56aac97  lea rdx,[rax+1]
    // 0x56aac9b  cmp rdx,0x1000
    // 0x56aaca2  jb short 0x56AACC3
    // -> if ? <u 0x1000 goto L_0x56aacc3
    // -> if ? >=u 0x1000 goto L_0x56aaca4
    L_0x56aac90:;
    c = Q(0x918);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aacc3;

    // 0x56aaca4..0x56aacb9: basic block 114
    // 0x56aaca4  mov r8,[rcx-8]
    // 0x56aaca8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56aacac  sub rcx,r8
    // 0x56aacaf  cmp rcx,0x20
    // 0x56aacb3  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x56aaf9e
    // -> if ? <u 0x20 goto L_0x56aacb9
    L_0x56aaca4:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;

    // 0x56aacb9..0x56aacc3: basic block 115
    // 0x56aacb9  add rax,0x28
    // 0x56aacbd  mov rdx,rax
    // 0x56aacc0  mov rcx,r8
    // -> if fallthrough goto L_0x56aacc3
    L_0x56aacb9:;
    a += 0x28;
    d = a;
    c = r8v;

    // 0x56aacc3..0x56aacc8: basic block 116
    // 0x56aacc3  call 0xE935700
    // -> if fallthrough goto L_0x56aacc8
    L_0x56aacc3:;
    sub_e935700(reinterpret_cast<void*>(c), d);

    // 0x56aacc8..0x56aacd5: basic block 117
    // 0x56aacc8  mov rax,[rbp+0x8A0]
    // 0x56aaccf  cmp rax,0x10
    // 0x56aacd3  jb short 0x56AAD0D
    // -> if ? <u 0x10 goto L_0x56aad0d
    // -> if ? >=u 0x10 goto L_0x56aacd5
    L_0x56aacc8:;
    a = Q(0x8A0);
    if (a < 0x10) goto L_0x56aad0d;

    // 0x56aacd5..0x56aace9: basic block 118
    // 0x56aacd5  mov rcx,[rbp+0x888]
    // 0x56aacdc  lea rdx,[rax+1]
    // 0x56aace0  cmp rdx,0x1000
    // 0x56aace7  jb short 0x56AAD08
    // -> if ? <u 0x1000 goto L_0x56aad08
    // -> if ? >=u 0x1000 goto L_0x56aace9
    L_0x56aacd5:;
    c = Q(0x888);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aad08;

    // 0x56aace9..0x56aacfe: basic block 119
    // 0x56aace9  mov r8,[rcx-8]
    // 0x56aaced  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56aacf1  sub rcx,r8
    // 0x56aacf4  cmp rcx,0x20
    // 0x56aacf8  jae 0x56AAF9E
    // -> if ? >=u 0x20 goto L_0x56aaf9e
    // -> if ? <u 0x20 goto L_0x56aacfe
    L_0x56aace9:;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;

    L_0x56aacfe:;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56aad08:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56aad0d:;
    c = Q(0x550);
    if (c == 0) goto L_0x56aad37;
    {
        const bool dl = (c != rsi_v);
        a = P(c);
        a = P(a + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(a)(reinterpret_cast<void*>(c), dl);
    }
    Q(0x550) = 0;
    L_0x56aad37:;
    a = Q(0x508);
    if (a < 0x10) goto L_0x56aad7c;
    c = Q(0x4F0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aad77;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56aad77:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56aad7c:;
    Q(0x500) = 0;
    Q(0x508) = 0xF;
    B(0x4F0) = 0;
    if (B(0x330) != 1) goto L_0x56aadbe;
    if (Q(0x318) == 0) goto L_0x56aadbe;
    Z16(rsi_v - 0x200);
    P(rsi_v - 0x1F0) = 0;
    L_0x56aadbe:;
    c = rbp + 0x2D0;
    sub_655cea0(reinterpret_cast<void*>(c));
    a = Q(0x2C8);
    rsi_v = Q(0x948);
    if (a < 0x10) goto L_0x56aae16;
    c = Q(0x2B0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aae11;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56aae11:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56aae16:;
    Q(0x2C0) = 0;
    Q(0x2C8) = 0xF;
    B(0x2B0) = 0;
    a = Q(0x908);
    if (a < 0x10) goto L_0x56aae78;
    c = Q(0x8F0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aae73;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56aae73:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56aae78:;
    a = Q(0x7D8);
    if (a < 0x10) goto L_0x56aaebd;
    c = Q(0x7C0);
    d = a + 1;
    if (d < 0x1000) goto L_0x56aaeb8;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c >= 0x20) goto L_0x56aaf9e;
    a += 0x28;
    d = a;
    c = r8v;
    L_0x56aaeb8:;
    sub_e935700(reinterpret_cast<void*>(c), d);
    L_0x56aaebd:;
    Q(0x7D0) = 0;
    Q(0x7D8) = 0xF;
    B(0x7C0) = 0;
    if (B(0x600) != 1) goto L_0x56a9e30;
    if (Q(0x5E8) == 0) goto L_0x56a9e30;
    Z16(r15_v - 0x1D0);
    P(r15_v - 0x1C0) = 0;
    goto L_0x56a9e30;

    L_0x56aaf0d:;
    c = b;
    sub_9bc830(c);
    goto L_0x56aa304;
    L_0x56aaf1b:;
    c = b;
    sub_9bc830(c);
    rdi_v = 0;
    goto L_0x56aa33b;
    L_0x56aaf30:;
    a = Q(0x810);
    if (a < 0x10) goto L_0x56a9b9b;
    c = Q(0x7F8);
    d = a + 1;
    if (d < 0x1000) goto L_0x56a9b96;
    r8v = P(c - 8);
    c = c - 8 - r8v;
    if (c < 0x20) goto L_0x56a9b8c;
    goto L_0x56aaf9e;
    L_0x56aaf70:;
    rdi_v = 0;
    goto L_0x56a9c98;
    L_0x56aaf77:;
    return reinterpret_cast<void*>(a);
    L_0x56aaf99:;
    sub_78ed0();
    L_0x56aaf9e:;
    native::gameData<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
    L_0x56aafb8:;
    sub_75720();
    L_0x56aafbe:;
    sub_75b60();
}

} // namespace native::helpers
