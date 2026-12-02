// LIFT 0x56921b0 size 0x497 1.26.62.01 sub_56921b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56921b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56921b0, "sub_56921b0", 0x56921b0, sub_56921b0, nullptr);

// Verbatim call instructions from the disassembly of [0x56921b0, 0x5692647) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5692267  call 0xA78940
0x5692291  call qword ptr [0xF99FFA0]
0x56922a8  call qword ptr [0xF99FFA0]
0x5692406  call 0xE93B480
0x569247f  call 0xA78940
0x56924ac  call qword ptr [0xF99FFA0]
0x56924c6  call qword ptr [0xF99FFA0]
0x56924ef  call 0xEEC6DE0
0x5692550  call 0x5689800
0x5692599  call 0xA78940
0x56925c2  call qword ptr [0xF99FFA0]
0x56925d8  call qword ptr [0xF99FFA0]
0x56925fa  call 0xEEC6DE0
0x5692641  call 0x75B60
#endif

// Ranges: every instruction of [0x56921b0, 0x5692647) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56921b0(void* self, void* a1, void* a2, void* a3) {
    void* rbp_plus_18 = self;
    void* r14 = a1;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    void* rbx = a3;
    std::byte* r15 = nullptr;
    std::uint64_t rsi = 0;
    std::byte* r13 = nullptr;
    std::byte* rdi = nullptr;
    AllocOut alloc_out{};
    double xmm6 = 0;
    std::byte* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_8 = r14;
    std::byte* rbp_minus_18 = rbx;
    std::byte* rbp_minus_20 = r15;
    std::byte* r12_cur = r13;
    std::byte* r8_ptr = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* r14_ptr = nullptr;
    std::byte* rbp_minus_8b = nullptr;
    std::byte* rbp_0 = nullptr;
    std::byte* r15_new = nullptr;
    std::byte* rsi_ctrl = nullptr;
    std::uint64_t rcx_off = 0;
    std::byte* rbp_minus_30 = nullptr;
    std::uint64_t r12_bytes = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t new_cap = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;
    std::uint64_t rbx_bytes = 0;
    void* rbp_plus_8 = nullptr;
    void* rbp_plus_10 = nullptr;
    // 0x56921b0..0x56921f6: basic block 0
    // 0x56921b0  push rbp
    // 0x56921b1  push r15
    // 0x56921b3  push r14
    // 0x56921b5  push r13
    // 0x56921b7  push r12
    // 0x56921b9  push rsi
    // 0x56921ba  push rdi
    // 0x56921bb  push rbx
    // 0x56921bc  sub rsp,0xC8
    // 0x56921c3  lea rbp,[rsp+0x80]
    // 0x56921cb  movapd [rbp+0x30],xmm6
    // 0x56921d0  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x56921d8  mov rbx,r9
    // 0x56921db  mov r12,r8
    // 0x56921de  mov r14,rdx
    // 0x56921e1  mov r15,[r8+0x40]
    // 0x56921e5  add r12,0x40
    // 0x56921e9  cmp r15,r12
    // 0x56921ec  mov [rbp+0x18],rcx
    // 0x56921f0  je 0x56922CE
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56922ce
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56921f6
    // [open] translate statements for this block
    L_0x56921b0:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x56922ce;

    // 0x56921f6..0x5692210: basic block 1
    // 0x56921f6  xor esi,esi
    // 0x56921f8  mov rax,0x8F5C28F5C28F5C29
    // 0x5692202  mov rcx,r15
    // 0x5692205  nop [rax+rax]
    // -> if fallthrough goto L_0x5692210
    // [open] translate statements for this block
    L_0x56921f6:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL; // placeholder
    rcx = r15;

    // 0x5692210..0x569222b: basic block 2
    // 0x5692210  mov rdx,[rcx+0x18]
    // 0x5692214  sub rdx,[rcx+0x10]
    // 0x5692218  mov rcx,[rcx]
    // 0x569221b  sar rdx,3
    // 0x569221f  imul rdx,rax
    // 0x5692223  add rsi,rdx
    // 0x5692226  cmp rcx,r12
    // 0x5692229  jne short 0x5692210
    // -> if ? != a2+0x40 goto L_0x5692210
    // -> if ? == a2+0x40 goto L_0x569222b
    // [open] translate statements for this block
    L_0x5692210:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x569222b..0x569223b: basic block 3
    // 0x569222b  mov rcx,[r14]
    // 0x569222e  test rsi,rsi
    // 0x5692231  mov [rbp+0x20],rcx
    // 0x5692235  je 0x56922D5
    // -> if ? == 0 goto L_0x56922d5
    // -> if ? != 0 goto L_0x569223b
    // [open] translate statements for this block
    L_0x569222b:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x569223b..0x569224e: basic block 4
    // 0x569223b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5692245  cmp rsi,rax
    // 0x5692248  jae 0x5692641
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5692641
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569224e
    // [open] translate statements for this block
    L_0x569223b:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x569224e..0x5692281: basic block 5
    // 0x569224e  lea rax,[rsi*8]
    // 0x5692256  lea r8,[rax+rax*2]
    // 0x569225a  mov rcx,[rcx]
    // 0x569225d  lea rdx,[rbp-0x58]
    // 0x5692261  mov r9d,1
    // 0x5692267  call 0xA78940
    // 0x569226c  nop
    // 0x569226d  mov rdi,[rbp-0x48]
    // 0x5692271  mov rax,[rbp-0x58]
    // 0x5692275  mov r15,[rbp-0x50]
    // 0x5692279  mov r13,[rax]
    // 0x569227c  test r15,r15
    // 0x569227f  je short 0x56922AE
    // -> if ? == 0 goto L_0x56922ae
    // -> if ? != 0 goto L_0x5692281
    // [open] translate statements for this block
    L_0x569224e:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x5692281..0x5692288: basic block 6
    // 0x5692281  lock dec dword ptr [r15+8]
    // 0x5692286  jne short 0x56922AE
    // -> if (Dec ?) != 0 goto L_0x56922ae
    // -> if (Dec ?) == 0 goto L_0x5692288
    // [open] translate statements for this block
    L_0x5692281:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x5692288..0x569229e: basic block 7
    // 0x5692288  mov rax,[r15]
    // 0x569228b  mov rax,[rax]
    // 0x569228e  mov rcx,r15
    // 0x5692291  call qword ptr [0xF99FFA0]
    // 0x5692297  lock dec dword ptr [r15+0xC]
    // 0x569229c  jne short 0x56922AE
    // -> if (Dec ?) != 0 goto L_0x56922ae
    // -> if (Dec ?) == 0 goto L_0x569229e
    // [open] translate statements for this block
    L_0x5692288:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x569229e..0x56922ae: basic block 8
    // 0x569229e  mov rax,[r15]
    // 0x56922a1  mov rax,[rax+8]
    // 0x56922a5  mov rcx,r15
    // 0x56922a8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56922ae
    // [open] translate statements for this block
    L_0x569229e:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x56922ae..0x56922c9: basic block 9
    // 0x56922ae  add r13,rdi
    // 0x56922b1  lea rax,[rsi+rsi*2]
    // 0x56922b5  lea rsi,[rax*8]
    // 0x56922bd  add rsi,r13
    // 0x56922c0  mov r15,[r12]
    // 0x56922c4  cmp r15,r12
    // 0x56922c7  jne short 0x56922E3
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56922e3
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56922c9
    // [open] translate statements for this block
    L_0x56922ae:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x56922c9..0x56922ce: basic block 10
    // 0x56922c9  jmp 0x5692605
    // -> if jmp goto L_0x5692605
    // [open] translate statements for this block
    L_0x56922c9:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x56922ce..0x56922d5: basic block 11
    // 0x56922ce  mov rax,[r14]
    // 0x56922d1  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x56922d5
    // [open] translate statements for this block
    L_0x56922ce:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x56922d5..0x56922e3: basic block 12
    // 0x56922d5  xor esi,esi
    // 0x56922d7  xor r13d,r13d
    // 0x56922da  cmp r15,r12
    // 0x56922dd  je 0x5692605
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5692605
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56922e3
    // [open] translate statements for this block
    L_0x56922d5:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x56922e3..0x56922fc: basic block 13
    // 0x56922e3  mov [rbp-0x10],r12
    // 0x56922e7  mov [rbp-8],r14
    // 0x56922eb  movsd xmm6,[0xF25B278]
    // 0x56922f3  mov r12,r13
    // 0x56922f6  mov [rbp-0x18],rbx
    // 0x56922fa  jmp short 0x569230D
    // -> if jmp goto L_0x569230d
    // [open] translate statements for this block
    L_0x56922e3:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x56922fc..0x5692300: basic block 14
    // 0x56922fc  nop [rax]
    // -> if fallthrough goto L_0x5692300
    // [open] translate statements for this block
    L_0x56922fc:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x5692300..0x569230d: basic block 15
    // 0x5692300  mov r15,[r15]
    // 0x5692303  cmp r15,[rbp-0x10]
    // 0x5692307  je 0x569251F
    // -> if ? == ? goto L_0x569251f
    // -> if ? != ? goto L_0x569230d
    // [open] translate statements for this block
    L_0x5692300:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x569230d..0x569231a: basic block 16
    // 0x569230d  mov r14,[r15+0x10]
    // 0x5692311  mov r8,[r15+0x18]
    // 0x5692315  cmp r14,r8
    // 0x5692318  je short 0x5692300
    // -> if ? == ? goto L_0x5692300
    // -> if ? != ? goto L_0x569231a
    // [open] translate statements for this block
    L_0x569230d:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x569231a..0x569232f: basic block 17
    // 0x569231a  lea rax,[r15+0x28]
    // 0x569231e  mov [rbp],rax
    // 0x5692322  mov [rbp+8],r8
    // 0x5692326  mov [rbp-0x20],r15
    // 0x569232a  jmp 0x56923C2
    // -> if jmp goto L_0x56923c2
    // [open] translate statements for this block
    L_0x569231a:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x569232f..0x5692330: basic block 18
    // 0x569232f  nop
    // -> if fallthrough goto L_0x5692330
    // [open] translate statements for this block
    L_0x569232f:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x5692330..0x569239c: basic block 19
    // 0x5692330  movzx eax,word ptr [r14+0x3E]
    // 0x5692335  mov rcx,[r15+0x688]
    // 0x569233c  lea rax,[rax+rax*2]
    // 0x5692340  mov rdx,[rbp+0xB0]
    // 0x5692347  mov rdx,[rdx]
    // 0x569234a  movss xmm0,[rcx+rax*4+8]
    // 0x5692350  subss xmm0,[rdx+0xA0]
    // 0x5692358  movss xmm1,[rcx+rax*4]
    // 0x569235d  movss xmm2,[rcx+rax*4+4]
    // 0x5692363  subss xmm2,[rdx+0x9C]
    // 0x569236b  subss xmm1,[rdx+0x98]
    // 0x5692373  mulss xmm0,xmm0
    // 0x5692377  mulss xmm2,xmm2
    // 0x569237b  mulss xmm1,xmm1
    // 0x569237f  addss xmm1,xmm2
    // 0x5692383  addss xmm1,xmm0
    // 0x5692387  xorps xmm0,xmm0
    // 0x569238a  cvtss2sd xmm0,xmm1
    // 0x569238e  mulsd xmm0,xmm6
    // 0x5692392  cvttsd2si rdi,xmm0
    // 0x5692397  cmp r12,rsi
    // 0x569239a  je short 0x569241B
    // -> if ? == ? goto L_0x569241b
    // -> if ? != ? goto L_0x569239c
    // [open] translate statements for this block
    L_0x5692330:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x569239c..0x56923b2: basic block 20
    // 0x569239c  mov [r12],rdi
    // 0x56923a0  mov [r12+8],r14
    // 0x56923a5  mov rax,[rbp]
    // 0x56923a9  mov [r12+0x10],rax
    // 0x56923ae  add r12,0x18
    // -> if fallthrough goto L_0x56923b2
    // [open] translate statements for this block
    L_0x569239c:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x56923b2..0x56923c2: basic block 21
    // 0x56923b2  add r14,0xC8
    // 0x56923b9  cmp r14,r8
    // 0x56923bc  je 0x5692300
    // -> if ? == ? goto L_0x5692300
    // -> if ? != ? goto L_0x56923c2
    // [open] translate statements for this block
    L_0x56923b2:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x56923c2..0x56923d1: basic block 22
    // 0x56923c2  mov rax,[r14]
    // 0x56923c5  mov ecx,eax
    // 0x56923c7  not ecx
    // 0x56923c9  test ecx,0x2827008
    // 0x56923cf  jne short 0x56923B2
    // -> if (? & 0x2827008) != 0 goto L_0x56923b2
    // -> if (? & 0x2827008) == 0 goto L_0x56923d1
    // [open] translate statements for this block
    L_0x56923c2:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x56923d1..0x56923d9: basic block 23
    // 0x56923d1  test al,1
    // 0x56923d3  je 0x5692330
    // -> if (? & 0x1) == 0 goto L_0x5692330
    // -> if (? & 0x1) != 0 goto L_0x56923d9
    // [open] translate statements for this block
    L_0x56923d1:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x56923d9..0x56923ec: basic block 24
    // 0x56923d9  mov rdi,[rbx]
    // 0x56923dc  mov rcx,[rdi]
    // 0x56923df  mov rdx,[rdi+8]
    // 0x56923e3  cmp rcx,rdx
    // 0x56923e6  je 0x5692330
    // -> if ? == ? goto L_0x5692330
    // -> if ? != ? goto L_0x56923ec
    // [open] translate statements for this block
    L_0x56923d9:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x56923ec..0x56923fc: basic block 25
    // 0x56923ec  mov rax,[r15+0x8B0]
    // 0x56923f3  test rax,rax
    // 0x56923f6  je 0x5692330
    // -> if ? == 0 goto L_0x5692330
    // -> if ? != 0 goto L_0x56923fc
    // [open] translate statements for this block
    L_0x56923ec:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x56923fc..0x5692419: basic block 26
    // 0x56923fc  movzx r8d,word ptr [r14+0x10]
    // 0x5692401  movzx r8d,word ptr [rax+r8*2]
    // 0x5692406  call 0xE93B480
    // 0x569240b  mov r8,[rbp+8]
    // 0x569240f  cmp rax,[rdi+8]
    // 0x5692413  jne 0x5692330
    // -> if ret@5692406 != ? goto L_0x5692330
    // -> if ret@5692406 == ? goto L_0x5692419
    // [open] translate statements for this block
    L_0x56923fc:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x5692419..0x569241b: basic block 27
    // 0x5692419  jmp short 0x56923B2
    // -> if jmp goto L_0x56923b2
    // [open] translate statements for this block
    L_0x5692419:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x569241b..0x5692499: basic block 28
    // 0x569241b  mov [rbp-0x28],r13
    // 0x569241f  sub r12,r13
    // 0x5692422  mov rax,r12
    // 0x5692425  sar rax,3
    // 0x5692429  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5692433  imul rax,rcx
    // 0x5692437  lea rbx,[rax+1]
    // 0x569243b  mov r13,rax
    // 0x569243e  shr r13,1
    // 0x5692441  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569244b  mov rcx,rdx
    // 0x569244e  sub rcx,r13
    // 0x5692451  add r13,rax
    // 0x5692454  cmp r13,rbx
    // 0x5692457  cmovbe r13,rbx
    // 0x569245b  cmp rax,rcx
    // 0x569245e  cmova r13,rdx
    // 0x5692462  lea rax,[r13*8]
    // 0x569246a  lea r8,[rax+rax*2]
    // 0x569246e  mov rax,[rbp+0x20]
    // 0x5692472  mov rcx,[rax]
    // 0x5692475  mov r9d,1
    // 0x569247b  lea rdx,[rbp-0x58]
    // 0x569247f  call 0xA78940
    // 0x5692484  nop
    // 0x5692485  mov rcx,[rbp-0x48]
    // 0x5692489  mov rax,[rbp-0x58]
    // 0x569248d  mov rsi,[rbp-0x50]
    // 0x5692491  mov r15,[rax]
    // 0x5692494  test rsi,rsi
    // 0x5692497  je short 0x56924D0
    // -> if ? == 0 goto L_0x56924d0
    // -> if ? != 0 goto L_0x5692499
    // [open] translate statements for this block
    L_0x569241b:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x5692499..0x569249f: basic block 29
    // 0x5692499  lock dec dword ptr [rsi+8]
    // 0x569249d  jne short 0x56924D0
    // -> if (Dec ?) != 0 goto L_0x56924d0
    // -> if (Dec ?) == 0 goto L_0x569249f
    // [open] translate statements for this block
    L_0x5692499:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x569249f..0x56924bc: basic block 30
    // 0x569249f  mov rax,[rsi]
    // 0x56924a2  mov rax,[rax]
    // 0x56924a5  mov [rbp+0x10],rcx
    // 0x56924a9  mov rcx,rsi
    // 0x56924ac  call qword ptr [0xF99FFA0]
    // 0x56924b2  mov rcx,[rbp+0x10]
    // 0x56924b6  lock dec dword ptr [rsi+0xC]
    // 0x56924ba  jne short 0x56924D0
    // -> if (Dec ?) != 0 goto L_0x56924d0
    // -> if (Dec ?) == 0 goto L_0x56924bc
    // [open] translate statements for this block
    L_0x569249f:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x56924bc..0x56924d0: basic block 31
    // 0x56924bc  mov rax,[rsi]
    // 0x56924bf  mov rax,[rax+8]
    // 0x56924c3  mov rcx,rsi
    // 0x56924c6  call qword ptr [0xF99FFA0]
    // 0x56924cc  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56924d0
    // [open] translate statements for this block
    L_0x56924bc:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x56924d0..0x569251f: basic block 32
    // 0x56924d0  add r15,rcx
    // 0x56924d3  mov [r12+r15],rdi
    // 0x56924d7  mov [r12+r15+8],r14
    // 0x56924dc  mov rax,[rbp]
    // 0x56924e0  mov [r12+r15+0x10],rax
    // 0x56924e5  mov rcx,r15
    // 0x56924e8  mov rdx,[rbp-0x28]
    // 0x56924ec  mov r8,r12
    // 0x56924ef  call 0xEEC6DE0
    // 0x56924f4  lea rax,[rbx+rbx*2]
    // 0x56924f8  lea r12,[r15+rax*8]
    // 0x56924fc  lea rax,[r13*2]
    // 0x5692504  add rax,r13
    // 0x5692507  lea rsi,[r15+rax*8]
    // 0x569250b  mov r13,r15
    // 0x569250e  mov rbx,[rbp-0x18]
    // 0x5692512  mov r15,[rbp-0x20]
    // 0x5692516  mov r8,[rbp+8]
    // 0x569251a  jmp 0x56923B2
    // -> if jmp goto L_0x56923b2
    // [open] translate statements for this block
    L_0x56924d0:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x569251f..0x569252c: basic block 33
    // 0x569251f  cmp r13,r12
    // 0x5692522  mov r14,[rbp-8]
    // 0x5692526  je 0x5692605
    // -> if ? == ? goto L_0x5692605
    // -> if ? != ? goto L_0x569252c
    // [open] translate statements for this block
    L_0x569251f:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x569252c..0x5692589: basic block 34
    // 0x569252c  mov rbx,r12
    // 0x569252f  sub rbx,r13
    // 0x5692532  mov rsi,rbx
    // 0x5692535  sar rsi,3
    // 0x5692539  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5692543  imul rsi,rax
    // 0x5692547  mov rcx,r13
    // 0x569254a  mov rdx,r12
    // 0x569254d  mov r8,rsi
    // 0x5692550  call 0x5689800
    // 0x5692555  mov r15,[rbp+0x18]
    // 0x5692559  mov [r15],r14
    // 0x569255c  mov rcx,[rbp+0x20]
    // 0x5692560  mov [r15+8],rcx
    // 0x5692564  xorpd xmm0,xmm0
    // 0x5692568  movupd [r15+0x10],xmm0
    // 0x569256e  mov qword ptr [r15+0x20],0
    // 0x5692576  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5692580  cmp rsi,rax
    // 0x5692583  jae 0x5692641
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5692641
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5692589
    // [open] translate statements for this block
    L_0x569252c:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x5692589..0x56925b3: basic block 35
    // 0x5692589  mov rcx,[rcx]
    // 0x569258c  lea rdx,[rbp-0x58]
    // 0x5692590  mov r9d,1
    // 0x5692596  mov r8,rbx
    // 0x5692599  call 0xA78940
    // 0x569259e  nop
    // 0x569259f  mov rdi,[rbp-0x48]
    // 0x56925a3  mov rax,[rbp-0x58]
    // 0x56925a7  mov rsi,[rbp-0x50]
    // 0x56925ab  mov r14,[rax]
    // 0x56925ae  test rsi,rsi
    // 0x56925b1  je short 0x56925DE
    // -> if ? == 0 goto L_0x56925de
    // -> if ? != 0 goto L_0x56925b3
    // [open] translate statements for this block
    L_0x5692589:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x56925b3..0x56925b9: basic block 36
    // 0x56925b3  lock dec dword ptr [rsi+8]
    // 0x56925b7  jne short 0x56925DE
    // -> if (Dec ?) != 0 goto L_0x56925de
    // -> if (Dec ?) == 0 goto L_0x56925b9
    // [open] translate statements for this block
    L_0x56925b3:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x56925b9..0x56925ce: basic block 37
    // 0x56925b9  mov rax,[rsi]
    // 0x56925bc  mov rax,[rax]
    // 0x56925bf  mov rcx,rsi
    // 0x56925c2  call qword ptr [0xF99FFA0]
    // 0x56925c8  lock dec dword ptr [rsi+0xC]
    // 0x56925cc  jne short 0x56925DE
    // -> if (Dec ?) != 0 goto L_0x56925de
    // -> if (Dec ?) == 0 goto L_0x56925ce
    // [open] translate statements for this block
    L_0x56925b9:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x56925ce..0x56925de: basic block 38
    // 0x56925ce  mov rax,[rsi]
    // 0x56925d1  mov rax,[rax+8]
    // 0x56925d5  mov rcx,rsi
    // 0x56925d8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56925de
    // [open] translate statements for this block
    L_0x56925ce:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x56925de..0x5692605: basic block 39
    // 0x56925de  add r14,rdi
    // 0x56925e1  mov [r15+0x10],r14
    // 0x56925e5  mov [r15+0x18],r14
    // 0x56925e9  lea rsi,[r14+rbx]
    // 0x56925ed  mov [r15+0x20],rsi
    // 0x56925f1  mov rcx,r14
    // 0x56925f4  mov rdx,r13
    // 0x56925f7  mov r8,rbx
    // 0x56925fa  call 0xEEC6DE0
    // 0x56925ff  mov [r15+0x18],rsi
    // 0x5692603  jmp short 0x5692626
    // -> if jmp goto L_0x5692626
    // [open] translate statements for this block
    L_0x56925de:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x5692605..0x5692626: basic block 40
    // 0x5692605  mov r15,[rbp+0x18]
    // 0x5692609  mov [r15],r14
    // 0x569260c  mov rax,[rbp+0x20]
    // 0x5692610  mov [r15+8],rax
    // 0x5692614  xorpd xmm0,xmm0
    // 0x5692618  movupd [r15+0x10],xmm0
    // 0x569261e  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5692626
    // [open] translate statements for this block
    L_0x5692605:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x5692626..0x5692641: basic block 41
    // 0x5692626  mov rax,r15
    // 0x5692629  movaps xmm6,[rbp+0x30]
    // 0x569262d  add rsp,0xC8
    // 0x5692634  pop rbx
    // 0x5692635  pop rdi
    // 0x5692636  pop rsi
    // 0x5692637  pop r12
    // 0x5692639  pop r13
    // 0x569263b  pop r14
    // 0x569263d  pop r15
    // 0x569263f  pop rbp
    // 0x5692640  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5692626:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x5692641..0x5692647: basic block 42
    // 0x5692641  call 0x75B60
    // 0x5692646  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5692641:;
    __debugbreak(); // [open] NOT LIFTED block 42

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
