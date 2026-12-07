// LIFT 0xc25a8d0 size 0x3f1 1.26.62.01 sub_c25a8d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25a8d0.h"
#include "client/features/render/native/helpers/sub_2791b0.h"
#include "client/features/render/native/helpers/sub_67c04a0.h"
#include "client/features/render/native/helpers/sub_67c05e0.h"
#include "client/features/render/native/helpers/sub_c25ad50.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Callees outside the lift set: resolved by their RVA name from the host image.
extern "C" void sub_2679a0(void*, void*, void*);
extern "C" void sub_78ed0(void*);
extern "C" void sub_75b60(void*, void*, void*, void*, void*);

namespace native::helpers {

LIFT_FN(sub_c25a8d0, "sub_c25a8d0", 0xc25a8d0, sub_c25a8d0, nullptr);

// Verbatim call instructions from the disassembly of [0xc25a8d0, 0xc25acc1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25a98f  call 0x2791B0
0xc25aa2c  call 0x67C04A0
0xc25aa46  call 0x67C05E0
0xc25aa96  call 0x67C04A0
0xc25aabe  call 0x67C05E0
0xc25aad6  call 0x2679A0
0xc25ab2e  call 0xC25AD50
0xc25ab6f  call qword ptr [0xF99FFA0]
0xc25abb2  call 0xE935700
0xc25abcf  call qword ptr [0xF99FFA0]
0xc25abe5  call qword ptr [0xF99FFA0]
0xc25ac31  call qword ptr [0xF99FFA0]
0xc25ac47  call qword ptr [0xF99FFA0]
0xc25ac7e  call 0xE935700
0xc25ac9b  call 0x78ED0
0xc25acb3  call qword ptr [0xF9A8C78]
0xc25acba  call 0x75B60
#endif

// Ranges: every instruction of [0xc25a8d0, 0xc25acc1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c25a8d0(void* self_) {
    const std::uint64_t self = reinterpret_cast<std::uint64_t>(self_);
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    const std::uint64_t r12 = 0x8000000000000000ULL;
    std::uint64_t r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t rsi = self;
    std::uint64_t rdi = 0;
    std::uint8_t al = 0;
    std::uint64_t vec[3] = {0, 0, 0};
    std::uint64_t outVec[3] = {0, 0, 0};
    std::uint64_t srcView[2] = {0, 0};
    std::uint64_t temp[2] = {0, 0};
    auto ld64 = [](std::uint64_t p) -> std::uint64_t {
        return *reinterpret_cast<const std::uint64_t*>(static_cast<std::uintptr_t>(p));
    };
    auto st64 = [](std::uint64_t p, std::uint64_t v) {
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(p)) = v;
    };
    auto ld8 = [](std::uint64_t p) -> std::uint8_t {
        return *reinterpret_cast<const std::uint8_t*>(static_cast<std::uintptr_t>(p));
    };
    // 0xc25a8d0..0xc25a90c: basic block 0
    // 0xc25a8d0  push rbp
    // 0xc25a8d1  push r15
    // 0xc25a8d3  push r14
    // 0xc25a8d5  push r13
    // 0xc25a8d7  push r12
    // 0xc25a8d9  push rsi
    // 0xc25a8da  push rdi
    // 0xc25a8db  push rbx
    // 0xc25a8dc  sub rsp,0x98
    // 0xc25a8e3  lea rbp,[rsp+0x80]
    // 0xc25a8eb  movaps [rbp],xmm6
    // 0xc25a8ef  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc25a8f7  mov rsi,rcx
    // 0xc25a8fa  mov cl,1
    // 0xc25a8fc  xor eax,eax
    // 0xc25a8fe  lock cmpxchg [rsi+0x268],cl
    // 0xc25a906  jne 0xC25AC83
    // -> if flags(Cmpxchg ..) != goto L_0xc25ac83
    // -> if flags(Cmpxchg ..) == goto L_0xc25a90c
    L_0xc25a8d0:;
    if (_InterlockedCompareExchange8(reinterpret_cast<volatile char*>(static_cast<std::uintptr_t>(self + 0x268)), 1, 0) != 0)
        goto L_0xc25ac83;

    // 0xc25a90c..0xc25a92d: basic block 1
    // 0xc25a90c  xorps xmm0,xmm0
    // 0xc25a90f  movaps [rbp-0x20],xmm0
    // 0xc25a913  mov qword ptr [rbp-0x10],0
    // 0xc25a91b  mov rcx,[rsi]
    // 0xc25a91e  mov r12,0x8000000000000000
    // 0xc25a928  test rcx,rcx
    // 0xc25a92b  je short 0xC25A995
    // -> if *(a0) == 0 goto L_0xc25a995
    // -> if *(a0) != 0 goto L_0xc25a92d
    L_0xc25a90c:;
    vec[0] = 0; vec[1] = 0; vec[2] = 0;
    rcx = ld64(self + 0x0);
    if (rcx == 0) goto L_0xc25a995;

    // 0xc25a92d..0xc25a940: basic block 2
    // 0xc25a92d  xor edx,edx
    // 0xc25a92f  xor eax,eax
    // 0xc25a931  nop [rax+rax]
    // -> if fallthrough goto L_0xc25a940
    L_0xc25a92d:;
    rdx = 0; rax = 0;

    // 0xc25a940..0xc25a968: basic block 3
    // 0xc25a940  mov r8,[rcx+0x20]
    // 0xc25a944  mov r9,[rcx+0x28]
    // 0xc25a948  mov r10,r9
    // 0xc25a94b  sub r10,r8
    // 0xc25a94e  sub r8,r9
    // 0xc25a951  cmp r10,r12
    // 0xc25a954  cmovbe r8,rdx
    // 0xc25a958  add rax,r8
    // 0xc25a95b  mov r8,[rcx+8]
    // 0xc25a95f  lea rcx,[r8-8]
    // 0xc25a963  test r8,r8
    // 0xc25a966  jne short 0xC25A940
    // -> if ? != 0 goto L_0xc25a940
    // -> if ? == 0 goto L_0xc25a968
    L_0xc25a940:;
    r8 = ld64(rcx + 0x20); r9 = ld64(rcx + 0x28);
    r10 = r9 - r8; r8 = r8 - r9;
    if (r10 <= r12) r8 = rdx;
    rax = rax + r8;
    r8 = ld64(rcx + 0x8); rcx = r8 - 8;
    if (r8 != 0) goto L_0xc25a940;

    // 0xc25a968..0xc25a97d: basic block 4
    // 0xc25a968  mov [rbp-0x48],rax
    // 0xc25a96c  mov rcx,[rbp-0x10]
    // 0xc25a970  sub rcx,[rbp-0x20]
    // 0xc25a974  sar rcx,4
    // 0xc25a978  cmp rax,rcx
    // 0xc25a97b  jbe short 0xC25A995
    // -> if ? <=u ? goto L_0xc25a995
    // -> if ? >u ? goto L_0xc25a97d
    L_0xc25a968:;
    outVec[0] = rax;
    rcx = vec[2] - vec[0];
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 4);
    if (rax <= rcx) goto L_0xc25a995;

    // 0xc25a97d..0xc25a987: basic block 5
    // 0xc25a97d  shr rax,0x3C
    // 0xc25a981  jne 0xC25ACBA
    // -> if flags(Shr ..) != goto L_0xc25acba
    // -> if flags(Shr ..) == goto L_0xc25a987
    L_0xc25a97d:;
    rax = rax >> 0x3C;
    if (rax != 0) goto L_0xc25acba;

    // 0xc25a987..0xc25a995: basic block 6
    // 0xc25a987  lea rcx,[rbp-0x20]
    // 0xc25a98b  lea rdx,[rbp-0x48]
    // 0xc25a98f  call 0x2791B0
    // 0xc25a994  nop
    // -> if fallthrough goto L_0xc25a995
    L_0xc25a987:;
    sub_2791b0(reinterpret_cast<sub_2791b0_rcx*>(&vec[0]), reinterpret_cast<sub_2791b0_rdx*>(&outVec[0]));

    // 0xc25a995..0xc25a9a7: basic block 7
    // 0xc25a995  xorps xmm6,xmm6
    // 0xc25a998  movaps [rbp-0x30],xmm6
    // 0xc25a99c  xor r13d,r13d
    // 0xc25a99f  lea rdi,[rbp-0x30]
    // 0xc25a9a3  lea rbx,[rbp-0x20]
    // -> if fallthrough goto L_0xc25a9a7
    L_0xc25a995:;
    temp[0] = 0; temp[1] = 0;
    r13 = 0;
    rdi = reinterpret_cast<std::uint64_t>(&temp[0]);
    rbx = reinterpret_cast<std::uint64_t>(&vec[0]);

    // 0xc25a9a7..0xc25a9b3: basic block 8
    // 0xc25a9a7  mov rax,[rsi]
    // 0xc25a9aa  test rax,rax
    // 0xc25a9ad  je 0xC25AAE1
    // -> if *(a0) == 0 goto L_0xc25aae1
    // -> if *(a0) != 0 goto L_0xc25a9b3
    L_0xc25a9a7:;
    rax = ld64(self + 0x0);
    if (rax == 0) goto L_0xc25aae1;

    // 0xc25a9b3..0xc25a9c0: basic block 9
    // 0xc25a9b3  xor ecx,ecx
    // 0xc25a9b5  xor r14d,r14d
    // 0xc25a9b8  xor edx,edx
    // 0xc25a9ba  nop [rax+rax]
    // -> if fallthrough goto L_0xc25a9c0
    L_0xc25a9b3:;
    rcx = 0; r14 = 0; rdx = 0;

    // 0xc25a9c0..0xc25aa10: basic block 10
    // 0xc25a9c0  mov r8,rdx
    // 0xc25a9c3  mov r9,r14
    // 0xc25a9c6  mov r10,rcx
    // 0xc25a9c9  mov r11,[rax+0x20]
    // 0xc25a9cd  mov rdx,[rax+0x28]
    // 0xc25a9d1  mov r15,rdx
    // 0xc25a9d4  sub r15,r11
    // 0xc25a9d7  sub r11,rdx
    // 0xc25a9da  cmp r15,r12
    // 0xc25a9dd  cmovbe r11,r13
    // 0xc25a9e1  cmp r11,rcx
    // 0xc25a9e4  cmova rcx,r11
    // 0xc25a9e8  cmova r14,rax
    // 0xc25a9ec  xor edx,edx
    // 0xc25a9ee  test r11,r11
    // 0xc25a9f1  setne dl
    // 0xc25a9f4  cmove r14,r9
    // 0xc25a9f8  cmove rcx,r10
    // 0xc25a9fc  add rdx,r8
    // 0xc25a9ff  mov r8,[rax+8]
    // 0xc25aa03  lea rax,[r8-8]
    // 0xc25aa07  test r8,r8
    // 0xc25aa0a  cmove rax,r8
    // 0xc25aa0e  je short 0xC25AA16
    // -> if ? == 0 goto L_0xc25aa16
    // -> if ? != 0 goto L_0xc25aa10
    L_0xc25a9c0:;
    r8 = rdx; r9 = r14; r10 = rcx;
    r11 = ld64(rax + 0x20); rdx = ld64(rax + 0x28);
    r15 = rdx - r11; r11 = r11 - rdx;
    if (r15 <= r12) r11 = r13;
    if (r11 > rcx) { rcx = r11; r14 = rax; }
    rdx = (r11 != 0) ? 1 : 0;
    if (r11 == 0) { r14 = r9; rcx = r10; }
    rdx = rdx + r8;
    r8 = ld64(rax + 0x8); rax = r8 - 8;
    if (r8 == 0) rax = r8;
    if (r8 == 0) goto L_0xc25aa16;

    // 0xc25aa10..0xc25aa16: basic block 11
    // 0xc25aa10  cmp rdx,3
    // 0xc25aa14  jb short 0xC25A9C0
    // -> if ? <u 0x3 goto L_0xc25a9c0
    // -> if ? >=u 0x3 goto L_0xc25aa16
    L_0xc25aa10:;
    if (rdx < 3) goto L_0xc25a9c0;

    // 0xc25aa16..0xc25aa1f: basic block 12
    // 0xc25aa16  test rdx,rdx
    // 0xc25aa19  je 0xC25AAE1
    // -> if ? == 0 goto L_0xc25aae1
    // -> if ? != 0 goto L_0xc25aa1f
    L_0xc25aa16:;
    if (rdx == 0) goto L_0xc25aae1;

    // 0xc25aa1f..0xc25aa26: basic block 13
    // 0xc25aa1f  cmp byte ptr [r14+0x48],1
    // 0xc25aa24  jne short 0xC25AA40
    // -> if ? != 0x1 goto L_0xc25aa40
    // -> if ? == 0x1 goto L_0xc25aa26
    L_0xc25aa1f:;
    if (ld8(r14 + 0x48) != 1) goto L_0xc25aa40;

    // 0xc25aa26..0xc25aa33: basic block 14
    // 0xc25aa26  mov rcx,r14
    // 0xc25aa29  mov rdx,rdi
    // 0xc25aa2c  call 0x67C04A0
    // 0xc25aa31  jmp short 0xC25AA4C
    // -> if jmp goto L_0xc25aa4c
    L_0xc25aa26:;
    rcx = r14; rdx = rdi;
    al = static_cast<std::uint8_t>(sub_67c04a0(reinterpret_cast<void*>(r14), reinterpret_cast<sub_67c04a0_rdx*>(rdi)));
    goto L_0xc25aa4c;

    // 0xc25aa33..0xc25aa40: basic block 15
    // 0xc25aa33  nop [rax+rax]
    // -> if fallthrough goto L_0xc25aa40
    L_0xc25aa33:;
    // nop [rax+rax] padding before the next block

    // 0xc25aa40..0xc25aa4c: basic block 16
    // 0xc25aa40  mov rcx,r14
    // 0xc25aa43  mov rdx,rdi
    // 0xc25aa46  call 0x67C05E0
    // 0xc25aa4b  nop
    // -> if fallthrough goto L_0xc25aa4c
    L_0xc25aa40:;
    rcx = r14; rdx = rdi;
    al = static_cast<std::uint8_t>(sub_67c05e0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi)));

    // 0xc25aa4c..0xc25aa50: basic block 17
    // 0xc25aa4c  test al,al
    // 0xc25aa4e  je short 0xC25AA80
    // -> if ? == 0 goto L_0xc25aa80
    // -> if ? != 0 goto L_0xc25aa50
    L_0xc25aa4c:;
    if (al == 0) goto L_0xc25aa80;

    // 0xc25aa50..0xc25aa5a: basic block 18
    // 0xc25aa50  mov rdx,[rbp-0x18]
    // 0xc25aa54  cmp rdx,[rbp-0x10]
    // 0xc25aa58  je short 0xC25AAD0
    // -> if ? == ? goto L_0xc25aad0
    // -> if ? != ? goto L_0xc25aa5a
    L_0xc25aa50:;
    rdx = vec[1];
    if (rdx == vec[2]) goto L_0xc25aad0;

    // 0xc25aa5a..0xc25aa7a: basic block 19
    // 0xc25aa5a  movups [rdx],xmm6
    // 0xc25aa5d  mov rax,[rbp-0x30]
    // 0xc25aa61  mov [rdx],rax
    // 0xc25aa64  mov rax,[rbp-0x28]
    // 0xc25aa68  mov [rdx+8],rax
    // 0xc25aa6c  movaps [rbp-0x30],xmm6
    // 0xc25aa70  add qword ptr [rbp-0x18],0x10
    // 0xc25aa75  jmp 0xC25A9A7
    // -> if jmp goto L_0xc25a9a7
    L_0xc25aa5a:;
    st64(rdx, 0); st64(rdx + 8, 0);
    st64(rdx, temp[0]); st64(rdx + 8, temp[1]);
    temp[0] = 0; temp[1] = 0;
    vec[1] = vec[1] + 0x10;
    goto L_0xc25a9a7;

    // 0xc25aa7a..0xc25aa80: basic block 20
    // 0xc25aa7a  nop [rax+rax]
    // -> if fallthrough goto L_0xc25aa80
    L_0xc25aa7a:;
    // nop [rax+rax] padding before the next block

    // 0xc25aa80..0xc25aa88: basic block 21
    // 0xc25aa80  mov r15,[rsi]
    // 0xc25aa83  test r15,r15
    // 0xc25aa86  jne short 0xC25AAAC
    // -> if *(a0) != 0 goto L_0xc25aaac
    // -> if *(a0) == 0 goto L_0xc25aa88
    L_0xc25aa80:;
    r15 = ld64(self + 0x0);
    if (r15 != 0) goto L_0xc25aaac;

    // 0xc25aa88..0xc25aa8a: basic block 22
    // 0xc25aa88  jmp short 0xC25AAE1
    // -> if jmp goto L_0xc25aae1
    L_0xc25aa88:;
    goto L_0xc25aae1;

    // 0xc25aa8a..0xc25aa90: basic block 23
    // 0xc25aa8a  nop [rax+rax]
    // -> if fallthrough goto L_0xc25aa90
    L_0xc25aa8a:;
    // nop [rax+rax] padding before the next block

    // 0xc25aa90..0xc25aa9b: basic block 24
    // 0xc25aa90  mov rcx,r15
    // 0xc25aa93  mov rdx,rdi
    // 0xc25aa96  call 0x67C04A0
    // -> if fallthrough goto L_0xc25aa9b
    L_0xc25aa90:;
    rcx = r15; rdx = rdi;
    al = static_cast<std::uint8_t>(sub_67c04a0(reinterpret_cast<void*>(r15), reinterpret_cast<sub_67c04a0_rdx*>(rdi)));

    // 0xc25aa9b..0xc25aa9f: basic block 25
    // 0xc25aa9b  test al,al
    // 0xc25aa9d  jne short 0xC25AA50
    // -> if ? != 0 goto L_0xc25aa50
    // -> if ? == 0 goto L_0xc25aa9f
    L_0xc25aa9b:;
    if (al != 0) goto L_0xc25aa50;

    // 0xc25aa9f..0xc25aaac: basic block 26
    // 0xc25aa9f  mov rax,[r15+8]
    // 0xc25aaa3  lea r15,[rax-8]
    // 0xc25aaa7  test rax,rax
    // 0xc25aaaa  je short 0xC25AAE1
    // -> if ? == 0 goto L_0xc25aae1
    // -> if ? != 0 goto L_0xc25aaac
    L_0xc25aa9f:;
    rax = ld64(r15 + 0x8); r15 = rax - 8;
    if (rax == 0) goto L_0xc25aae1;

    // 0xc25aaac..0xc25aab1: basic block 27
    // 0xc25aaac  cmp r15,r14
    // 0xc25aaaf  je short 0xC25AA9F
    // -> if ? == ? goto L_0xc25aa9f
    // -> if ? != ? goto L_0xc25aab1
    L_0xc25aaac:;
    if (r15 == r14) goto L_0xc25aa9f;

    // 0xc25aab1..0xc25aab8: basic block 28
    // 0xc25aab1  cmp byte ptr [r15+0x48],1
    // 0xc25aab6  je short 0xC25AA90
    // -> if ? == 0x1 goto L_0xc25aa90
    // -> if ? != 0x1 goto L_0xc25aab8
    L_0xc25aab1:;
    if (ld8(r15 + 0x48) == 1) goto L_0xc25aa90;

    // 0xc25aab8..0xc25aac6: basic block 29
    // 0xc25aab8  mov rcx,r15
    // 0xc25aabb  mov rdx,rdi
    // 0xc25aabe  call 0x67C05E0
    // 0xc25aac3  nop
    // 0xc25aac4  jmp short 0xC25AA9B
    // -> if jmp goto L_0xc25aa9b
    L_0xc25aab8:;
    rcx = r15; rdx = rdi;
    al = static_cast<std::uint8_t>(sub_67c05e0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdi)));
    goto L_0xc25aa9b;

    // 0xc25aac6..0xc25aad0: basic block 30
    // 0xc25aac6  nop [rax+rax]
    // -> if fallthrough goto L_0xc25aad0
    L_0xc25aac6:;
    // nop [rax+rax] padding before the next block

    // 0xc25aad0..0xc25aae1: basic block 31
    // 0xc25aad0  mov rcx,rbx
    // 0xc25aad3  mov r8,rdi
    // 0xc25aad6  call 0x2679A0
    // 0xc25aadb  nop
    // 0xc25aadc  jmp 0xC25A9A7
    // -> if jmp goto L_0xc25a9a7
    L_0xc25aad0:;
    rcx = rbx; r8 = rdi;
    sub_2679a0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rdi));
    goto L_0xc25a9a7;

    // 0xc25aae1..0xc25ab04: basic block 32
    // 0xc25aae1  mov rcx,[rbp-0x20]
    // 0xc25aae5  mov rax,[rbp-0x18]
    // 0xc25aae9  mov rdx,rax
    // 0xc25aaec  sub rdx,rcx
    // 0xc25aaef  mov r8,rdx
    // 0xc25aaf2  sar r8,4
    // 0xc25aaf6  mov [rbp-0x58],r8
    // 0xc25aafa  cmp rdx,0xFFFFFFFFFFFFFFF0
    // 0xc25aafe  je 0xC25AC9B
    // -> if ? == -0x10 goto L_0xc25ac9b
    // -> if ? != -0x10 goto L_0xc25ab04
    L_0xc25aae1:;
    rcx = vec[0]; rax = vec[1]; rdx = rax - rcx; r8 = rdx;
    r8 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r8) >> 4); srcView[0] = r8;
    if (rdx == 0xFFFFFFFFFFFFFFF0ULL) goto L_0xc25ac9b;

    // 0xc25ab04..0xc25ab1c: basic block 33
    // 0xc25ab04  mov [rbp-0x50],rcx
    // 0xc25ab08  test rcx,rcx
    // 0xc25ab0b  setne cl
    // 0xc25ab0e  test rax,rax
    // 0xc25ab11  sete al
    // 0xc25ab14  or al,cl
    // 0xc25ab16  je 0xC25AC9B
    // -> if (Or ?) == 0 goto L_0xc25ac9b
    // -> if (Or ?) != 0 goto L_0xc25ab1c
    L_0xc25ab04:;
    srcView[1] = rcx;
    if (!((rcx != 0) || (rax == 0))) goto L_0xc25ac9b;

    // 0xc25ab1c..0xc25ab3d: basic block 34
    // 0xc25ab1c  add rsi,0x270
    // 0xc25ab23  lea rdx,[rbp-0x48]
    // 0xc25ab27  lea r8,[rbp-0x58]
    // 0xc25ab2b  mov rcx,rsi
    // 0xc25ab2e  call 0xC25AD50
    // 0xc25ab33  nop
    // 0xc25ab34  mov rsi,[rbp-0x48]
    // 0xc25ab38  test rsi,rsi
    // 0xc25ab3b  je short 0xC25ABB7
    // -> if ? == 0 goto L_0xc25abb7
    // -> if ? != 0 goto L_0xc25ab3d
    L_0xc25ab1c:;
    rsi = self + 0x270;
    rdx = reinterpret_cast<std::uint64_t>(&outVec[0]); r8 = reinterpret_cast<std::uint64_t>(&srcView[0]); rcx = rsi;
    sub_c25ad50(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(&outVec[0]), reinterpret_cast<void*>(&srcView[0]));
    rsi = outVec[0]; if (rsi == 0) goto L_0xc25abb7;

    // 0xc25ab3d..0xc25ab46: basic block 35
    // 0xc25ab3d  mov rdi,[rbp-0x40]
    // 0xc25ab41  cmp rsi,rdi
    // 0xc25ab44  jne short 0xC25AB59
    // -> if ? != ? goto L_0xc25ab59
    // -> if ? == ? goto L_0xc25ab46
    L_0xc25ab3d:;
    rdi = outVec[1];
    if (rsi != rdi) goto L_0xc25ab59;

    // 0xc25ab46..0xc25ab48: basic block 36
    // 0xc25ab46  jmp short 0xC25AB83
    // -> if jmp goto L_0xc25ab83
    L_0xc25ab46:;
    goto L_0xc25ab83;

    // 0xc25ab48..0xc25ab50: basic block 37
    // 0xc25ab48  nop [rax+rax]
    // -> if fallthrough goto L_0xc25ab50
    L_0xc25ab48:;
    // nop [rax+rax] padding before the next block

    // 0xc25ab50..0xc25ab59: basic block 38
    // 0xc25ab50  add rsi,0x40
    // 0xc25ab54  cmp rsi,rdi
    // 0xc25ab57  je short 0xC25AB7F
    // -> if ? == ? goto L_0xc25ab7f
    // -> if ? != ? goto L_0xc25ab59
    L_0xc25ab50:;
    rsi = rsi + 0x40;
    if (rsi == rdi) goto L_0xc25ab7f;

    // 0xc25ab59..0xc25ab62: basic block 39
    // 0xc25ab59  mov rcx,[rsi+0x38]
    // 0xc25ab5d  test rcx,rcx
    // 0xc25ab60  je short 0xC25AB50
    // -> if ? == 0 goto L_0xc25ab50
    // -> if ? != 0 goto L_0xc25ab62
    L_0xc25ab59:;
    rcx = ld64(rsi + 0x38);
    if (rcx == 0) goto L_0xc25ab50;

    // 0xc25ab62..0xc25ab7f: basic block 40
    // 0xc25ab62  cmp rsi,rcx
    // 0xc25ab65  setne dl
    // 0xc25ab68  mov rax,[rcx]
    // 0xc25ab6b  mov rax,[rax+0x20]
    // 0xc25ab6f  call qword ptr [0xF99FFA0]
    // 0xc25ab75  mov qword ptr [rsi+0x38],0
    // 0xc25ab7d  jmp short 0xC25AB50
    // -> if jmp goto L_0xc25ab50
    L_0xc25ab62:;
    (void)(rsi != rcx);
    rax = ld64(rcx + 0x0); rax = ld64(rax + 0x20);
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(rax))(reinterpret_cast<void*>(rcx));
    st64(rsi + 0x38, 0); goto L_0xc25ab50;

    // 0xc25ab7f..0xc25ab83: basic block 41
    // 0xc25ab7f  mov rsi,[rbp-0x48]
    // -> if fallthrough goto L_0xc25ab83
    L_0xc25ab7f:;
    rsi = outVec[0];

    // 0xc25ab83..0xc25ab93: basic block 42
    // 0xc25ab83  mov rdx,[rbp-0x38]
    // 0xc25ab87  sub rdx,rsi
    // 0xc25ab8a  cmp rdx,0x1000
    // 0xc25ab91  jb short 0xC25ABAF
    // -> if ? <u 0x1000 goto L_0xc25abaf
    // -> if ? >=u 0x1000 goto L_0xc25ab93
    L_0xc25ab83:;
    rdx = outVec[2] - rsi;
    if (rdx < 0x1000) goto L_0xc25abaf;

    // 0xc25ab93..0xc25aba8: basic block 43
    // 0xc25ab93  mov rax,[rsi-8]
    // 0xc25ab97  add rsi,0xFFFFFFFFFFFFFFF8
    // 0xc25ab9b  sub rsi,rax
    // 0xc25ab9e  cmp rsi,0x20
    // 0xc25aba2  jae 0xC25ACA0
    // -> if ? >=u 0x20 goto L_0xc25aca0
    // -> if ? <u 0x20 goto L_0xc25aba8
    L_0xc25ab93:;
    rax = ld64(rsi - 8); rsi = rsi + 0xFFFFFFFFFFFFFFF8ULL; rsi = rsi - rax;
    if (rsi >= 0x20) goto L_0xc25aca0;

    // 0xc25aba8..0xc25abaf: basic block 44
    // 0xc25aba8  or rdx,0x27
    // 0xc25abac  mov rsi,rax
    // -> if fallthrough goto L_0xc25abaf
    L_0xc25aba8:;
    rdx = rdx | 0x27; rsi = rax;

    // 0xc25abaf..0xc25abb7: basic block 45
    // 0xc25abaf  mov rcx,rsi
    // 0xc25abb2  call 0xE935700
    // -> if fallthrough goto L_0xc25abb7
    L_0xc25abaf:;
    rcx = rsi;
    native::sub_e935700(reinterpret_cast<void*>(rsi));

    // 0xc25abb7..0xc25abc0: basic block 46
    // 0xc25abb7  mov rsi,[rbp-0x28]
    // 0xc25abbb  test rsi,rsi
    // 0xc25abbe  je short 0xC25ABEB
    // -> if ? == 0 goto L_0xc25abeb
    // -> if ? != 0 goto L_0xc25abc0
    L_0xc25abb7:;
    rsi = temp[1];
    if (rsi == 0) goto L_0xc25abeb;

    // 0xc25abc0..0xc25abc6: basic block 47
    // 0xc25abc0  lock dec dword ptr [rsi+8]
    // 0xc25abc4  jne short 0xC25ABEB
    // -> if (Dec ?) != 0 goto L_0xc25abeb
    // -> if (Dec ?) == 0 goto L_0xc25abc6
    L_0xc25abc0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uintptr_t>(rsi + 8))) != 0) goto L_0xc25abeb;

    // 0xc25abc6..0xc25abdb: basic block 48
    // 0xc25abc6  mov rax,[rsi]
    // 0xc25abc9  mov rax,[rax]
    // 0xc25abcc  mov rcx,rsi
    // 0xc25abcf  call qword ptr [0xF99FFA0]
    // 0xc25abd5  lock dec dword ptr [rsi+0xC]
    // 0xc25abd9  jne short 0xC25ABEB
    // -> if (Dec ?) != 0 goto L_0xc25abeb
    // -> if (Dec ?) == 0 goto L_0xc25abdb
    L_0xc25abc6:;
    rax = ld64(rsi + 0x0); rax = ld64(rax + 0x0); rcx = rsi;
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(rax))(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uintptr_t>(rsi + 0xC))) != 0) goto L_0xc25abeb;

    // 0xc25abdb..0xc25abeb: basic block 49
    // 0xc25abdb  mov rax,[rsi]
    // 0xc25abde  mov rax,[rax+8]
    // 0xc25abe2  mov rcx,rsi
    // 0xc25abe5  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25abeb
    L_0xc25abdb:;
    rax = ld64(rsi + 0x0); rax = ld64(rax + 0x8); rcx = rsi;
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(rax))(reinterpret_cast<void*>(rcx));

    // 0xc25abeb..0xc25abf8: basic block 50
    // 0xc25abeb  mov rsi,[rbp-0x20]
    // 0xc25abef  test rsi,rsi
    // 0xc25abf2  je 0xC25AC83
    // -> if ? == 0 goto L_0xc25ac83
    // -> if ? != 0 goto L_0xc25abf8
    L_0xc25abeb:;
    rsi = vec[0];
    if (rsi == 0) goto L_0xc25ac83;

    // 0xc25abf8..0xc25ac01: basic block 51
    // 0xc25abf8  mov rbx,[rbp-0x18]
    // 0xc25abfc  cmp rsi,rbx
    // 0xc25abff  jne short 0xC25AC19
    // -> if ? != ? goto L_0xc25ac19
    // -> if ? == ? goto L_0xc25ac01
    L_0xc25abf8:;
    rbx = vec[1];
    if (rsi != rbx) goto L_0xc25ac19;

    // 0xc25ac01..0xc25ac03: basic block 52
    // 0xc25ac01  jmp short 0xC25AC53
    // -> if jmp goto L_0xc25ac53
    L_0xc25ac01:;
    goto L_0xc25ac53;

    // 0xc25ac03..0xc25ac10: basic block 53
    // 0xc25ac03  nop [rax+rax]
    // -> if fallthrough goto L_0xc25ac10
    L_0xc25ac03:;
    // nop [rax+rax] padding before the next block

    // 0xc25ac10..0xc25ac19: basic block 54
    // 0xc25ac10  add rsi,0x10
    // 0xc25ac14  cmp rsi,rbx
    // 0xc25ac17  je short 0xC25AC4F
    // -> if ? == ? goto L_0xc25ac4f
    // -> if ? != ? goto L_0xc25ac19
    L_0xc25ac10:;
    rsi = rsi + 0x10;
    if (rsi == rbx) goto L_0xc25ac4f;

    // 0xc25ac19..0xc25ac22: basic block 55
    // 0xc25ac19  mov rdi,[rsi+8]
    // 0xc25ac1d  test rdi,rdi
    // 0xc25ac20  je short 0xC25AC10
    // -> if ? == 0 goto L_0xc25ac10
    // -> if ? != 0 goto L_0xc25ac22
    L_0xc25ac19:;
    rdi = ld64(rsi + 0x8);
    if (rdi == 0) goto L_0xc25ac10;

    // 0xc25ac22..0xc25ac28: basic block 56
    // 0xc25ac22  lock dec dword ptr [rdi+8]
    // 0xc25ac26  jne short 0xC25AC10
    // -> if (Dec ?) != 0 goto L_0xc25ac10
    // -> if (Dec ?) == 0 goto L_0xc25ac28
    L_0xc25ac22:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uintptr_t>(rdi + 8))) != 0) goto L_0xc25ac10;

    // 0xc25ac28..0xc25ac3d: basic block 57
    // 0xc25ac28  mov rax,[rdi]
    // 0xc25ac2b  mov rax,[rax]
    // 0xc25ac2e  mov rcx,rdi
    // 0xc25ac31  call qword ptr [0xF99FFA0]
    // 0xc25ac37  lock dec dword ptr [rdi+0xC]
    // 0xc25ac3b  jne short 0xC25AC10
    // -> if (Dec ?) != 0 goto L_0xc25ac10
    // -> if (Dec ?) == 0 goto L_0xc25ac3d
    L_0xc25ac28:;
    rax = ld64(rdi + 0x0); rax = ld64(rax + 0x0); rcx = rdi;
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(rax))(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uintptr_t>(rdi + 0xC))) != 0) goto L_0xc25ac10;

    // 0xc25ac3d..0xc25ac4f: basic block 58
    // 0xc25ac3d  mov rax,[rdi]
    // 0xc25ac40  mov rax,[rax+8]
    // 0xc25ac44  mov rcx,rdi
    // 0xc25ac47  call qword ptr [0xF99FFA0]
    // 0xc25ac4d  jmp short 0xC25AC10
    // -> if jmp goto L_0xc25ac10
    L_0xc25ac3d:;
    rax = ld64(rdi + 0x0); rax = ld64(rax + 0x8); rcx = rdi;
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(rax))(reinterpret_cast<void*>(rcx));
    goto L_0xc25ac10;

    // 0xc25ac4f..0xc25ac53: basic block 59
    // 0xc25ac4f  mov rsi,[rbp-0x20]
    // -> if fallthrough goto L_0xc25ac53
    L_0xc25ac4f:;
    rsi = vec[0];

    // 0xc25ac53..0xc25ac63: basic block 60
    // 0xc25ac53  mov rdx,[rbp-0x10]
    // 0xc25ac57  sub rdx,rsi
    // 0xc25ac5a  cmp rdx,0x1000
    // 0xc25ac61  jb short 0xC25AC7B
    // -> if ? <u 0x1000 goto L_0xc25ac7b
    // -> if ? >=u 0x1000 goto L_0xc25ac63
    L_0xc25ac53:;
    rdx = vec[2] - rsi;
    if (rdx < 0x1000) goto L_0xc25ac7b;

    // 0xc25ac63..0xc25ac74: basic block 61
    // 0xc25ac63  mov rax,[rsi-8]
    // 0xc25ac67  add rsi,0xFFFFFFFFFFFFFFF8
    // 0xc25ac6b  sub rsi,rax
    // 0xc25ac6e  cmp rsi,0x20
    // 0xc25ac72  jae short 0xC25ACA0
    // -> if ? >=u 0x20 goto L_0xc25aca0
    // -> if ? <u 0x20 goto L_0xc25ac74
    L_0xc25ac63:;
    rax = ld64(rsi - 8); rsi = rsi + 0xFFFFFFFFFFFFFFF8ULL; rsi = rsi - rax;
    if (rsi >= 0x20) goto L_0xc25aca0;

    // 0xc25ac74..0xc25ac7b: basic block 62
    // 0xc25ac74  add rdx,0x27
    // 0xc25ac78  mov rsi,rax
    // -> if fallthrough goto L_0xc25ac7b
    L_0xc25ac74:;
    rdx = rdx + 0x27; rsi = rax;

    // 0xc25ac7b..0xc25ac83: basic block 63
    // 0xc25ac7b  mov rcx,rsi
    // 0xc25ac7e  call 0xE935700
    // -> if fallthrough goto L_0xc25ac83
    L_0xc25ac7b:;
    rcx = rsi;
    native::sub_e935700(reinterpret_cast<void*>(rsi));

    // 0xc25ac83..0xc25ac9b: basic block 64
    // 0xc25ac83  movaps xmm6,[rbp]
    // 0xc25ac87  add rsp,0x98
    // 0xc25ac8e  pop rbx
    // 0xc25ac8f  pop rdi
    // 0xc25ac90  pop rsi
    // 0xc25ac91  pop r12
    // 0xc25ac93  pop r13
    // 0xc25ac95  pop r14
    // 0xc25ac97  pop r15
    // 0xc25ac99  pop rbp
    // 0xc25ac9a  ret
    // -> (fall-through / ret / end)
    L_0xc25ac83:;
    return;

    // 0xc25ac9b..0xc25aca0: basic block 65
    // 0xc25ac9b  call 0x78ED0
    // -> if fallthrough goto L_0xc25aca0
    L_0xc25ac9b:;
    sub_78ed0(reinterpret_cast<void*>(rcx));

    // 0xc25aca0..0xc25acba: basic block 66
    // 0xc25aca0  mov qword ptr [rsp+0x20],0
    // 0xc25aca9  xor ecx,ecx
    // 0xc25acab  xor edx,edx
    // 0xc25acad  xor r8d,r8d
    // 0xc25acb0  xor r9d,r9d
    // 0xc25acb3  call qword ptr [0xF9A8C78]
    // 0xc25acb9  nop
    // -> if fallthrough goto L_0xc25acba
    L_0xc25aca0:;
    native::gameData<void (*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);

    // 0xc25acba..0xc25acc1: basic block 67
    // 0xc25acba  call 0x75B60
    // 0xc25acbf  nop
    // 0xc25acc0  int3
    // -> (fall-through / ret / end)
    L_0xc25acba:;
    sub_75b60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), nullptr);
    return;

}

} // namespace native::helpers
