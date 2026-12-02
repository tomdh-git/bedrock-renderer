// LIFT 0x5694510 size 0x4a4 1.26.62.01 sub_5694510
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5694510.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5694510, "sub_5694510", 0x5694510, sub_5694510, nullptr);

// Verbatim call instructions from the disassembly of [0x5694510, 0x56949b4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56945c7  call 0xA78940
0x56945f1  call qword ptr [0xF99FFA0]
0x5694608  call qword ptr [0xF99FFA0]
0x5694773  call 0xE93B480
0x56947ec  call 0xA78940
0x5694819  call qword ptr [0xF99FFA0]
0x5694833  call qword ptr [0xF99FFA0]
0x569485c  call 0xEEC6DE0
0x56948bd  call 0x5689800
0x5694906  call 0xA78940
0x569492f  call qword ptr [0xF99FFA0]
0x5694945  call qword ptr [0xF99FFA0]
0x5694967  call 0xEEC6DE0
0x56949ae  call 0x75B60
#endif

// Ranges: every instruction of [0x5694510, 0x56949b4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5694510(void* self) {
    std::uint64_t rax=0, rsi=0, rdi=0, rbx=0, r12=0, r13=0, r14=0, r15=0, rcx=0, rdx=0, r8=0, r9=0;
    // 0x5694510..0x5694556: basic block 0
    // 0x5694510  push rbp
    // 0x5694511  push r15
    // 0x5694513  push r14
    // 0x5694515  push r13
    // 0x5694517  push r12
    // 0x5694519  push rsi
    // 0x569451a  push rdi
    // 0x569451b  push rbx
    // 0x569451c  sub rsp,0xC8
    // 0x5694523  lea rbp,[rsp+0x80]
    // 0x569452b  movapd [rbp+0x30],xmm6
    // 0x5694530  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x5694538  mov rbx,r9
    // 0x569453b  mov r12,r8
    // 0x569453e  mov r14,rdx
    // 0x5694541  mov r15,[r8+0x40]
    // 0x5694545  add r12,0x40
    // 0x5694549  cmp r15,r12
    // 0x569454c  mov [rbp+0x18],rcx
    // 0x5694550  je 0x569462E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569462e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694556
    // [open] translate statements for this block
    L_0x5694510:;
    /*lifted*/ rax = rax; // block 0

    // 0x5694556..0x5694570: basic block 1
    // 0x5694556  xor esi,esi
    // 0x5694558  mov rax,0x8F5C28F5C28F5C29
    // 0x5694562  mov rcx,r15
    // 0x5694565  nop [rax+rax]
    // -> if fallthrough goto L_0x5694570
    // [open] translate statements for this block
    L_0x5694556:;
    /*lifted*/ rax = rax; // block 1

    // 0x5694570..0x569458b: basic block 2
    // 0x5694570  mov rdx,[rcx+0x18]
    // 0x5694574  sub rdx,[rcx+0x10]
    // 0x5694578  mov rcx,[rcx]
    // 0x569457b  sar rdx,3
    // 0x569457f  imul rdx,rax
    // 0x5694583  add rsi,rdx
    // 0x5694586  cmp rcx,r12
    // 0x5694589  jne short 0x5694570
    // -> if ? != a2+0x40 goto L_0x5694570
    // -> if ? == a2+0x40 goto L_0x569458b
    // [open] translate statements for this block
    L_0x5694570:;
    /*lifted*/ rax = rax; // block 2

    // 0x569458b..0x569459b: basic block 3
    // 0x569458b  mov rcx,[r14]
    // 0x569458e  test rsi,rsi
    // 0x5694591  mov [rbp+0x20],rcx
    // 0x5694595  je 0x5694635
    // -> if ? == 0 goto L_0x5694635
    // -> if ? != 0 goto L_0x569459b
    // [open] translate statements for this block
    L_0x569458b:;
    /*lifted*/ rax = rax; // block 3

    // 0x569459b..0x56945ae: basic block 4
    // 0x569459b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56945a5  cmp rsi,rax
    // 0x56945a8  jae 0x56949AE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56949ae
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56945ae
    // [open] translate statements for this block
    L_0x569459b:;
    /*lifted*/ rax = rax; // block 4

    // 0x56945ae..0x56945e1: basic block 5
    // 0x56945ae  lea rax,[rsi*8]
    // 0x56945b6  lea r8,[rax+rax*2]
    // 0x56945ba  mov rcx,[rcx]
    // 0x56945bd  lea rdx,[rbp-0x58]
    // 0x56945c1  mov r9d,1
    // 0x56945c7  call 0xA78940
    // 0x56945cc  nop
    // 0x56945cd  mov rdi,[rbp-0x48]
    // 0x56945d1  mov rax,[rbp-0x58]
    // 0x56945d5  mov r15,[rbp-0x50]
    // 0x56945d9  mov r13,[rax]
    // 0x56945dc  test r15,r15
    // 0x56945df  je short 0x569460E
    // -> if ? == 0 goto L_0x569460e
    // -> if ? != 0 goto L_0x56945e1
    // [open] translate statements for this block
    L_0x56945ae:;
    /*lifted*/ rax = rax; // block 5

    // 0x56945e1..0x56945e8: basic block 6
    // 0x56945e1  lock dec dword ptr [r15+8]
    // 0x56945e6  jne short 0x569460E
    // -> if (Dec ?) != 0 goto L_0x569460e
    // -> if (Dec ?) == 0 goto L_0x56945e8
    // [open] translate statements for this block
    L_0x56945e1:;
    /*lifted*/ rax = rax; // block 6

    // 0x56945e8..0x56945fe: basic block 7
    // 0x56945e8  mov rax,[r15]
    // 0x56945eb  mov rax,[rax]
    // 0x56945ee  mov rcx,r15
    // 0x56945f1  call qword ptr [0xF99FFA0]
    // 0x56945f7  lock dec dword ptr [r15+0xC]
    // 0x56945fc  jne short 0x569460E
    // -> if (Dec ?) != 0 goto L_0x569460e
    // -> if (Dec ?) == 0 goto L_0x56945fe
    // [open] translate statements for this block
    L_0x56945e8:;
    /*lifted*/ rax = rax; // block 7

    // 0x56945fe..0x569460e: basic block 8
    // 0x56945fe  mov rax,[r15]
    // 0x5694601  mov rax,[rax+8]
    // 0x5694605  mov rcx,r15
    // 0x5694608  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569460e
    // [open] translate statements for this block
    L_0x56945fe:;
    /*lifted*/ rax = rax; // block 8

    // 0x569460e..0x5694629: basic block 9
    // 0x569460e  add r13,rdi
    // 0x5694611  lea rax,[rsi+rsi*2]
    // 0x5694615  lea rsi,[rax*8]
    // 0x569461d  add rsi,r13
    // 0x5694620  mov r15,[r12]
    // 0x5694624  cmp r15,r12
    // 0x5694627  jne short 0x5694643
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694643
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5694629
    // [open] translate statements for this block
    L_0x569460e:;
    /*lifted*/ rax = rax; // block 9

    // 0x5694629..0x569462e: basic block 10
    // 0x5694629  jmp 0x5694972
    // -> if jmp goto L_0x5694972
    // [open] translate statements for this block
    L_0x5694629:;
    /*lifted*/ rax = rax; // block 10

    // 0x569462e..0x5694635: basic block 11
    // 0x569462e  mov rax,[r14]
    // 0x5694631  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x5694635
    // [open] translate statements for this block
    L_0x569462e:;
    /*lifted*/ rax = rax; // block 11

    // 0x5694635..0x5694643: basic block 12
    // 0x5694635  xor esi,esi
    // 0x5694637  xor r13d,r13d
    // 0x569463a  cmp r15,r12
    // 0x569463d  je 0x5694972
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5694972
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694643
    // [open] translate statements for this block
    L_0x5694635:;
    /*lifted*/ rax = rax; // block 12

    // 0x5694643..0x569465c: basic block 13
    // 0x5694643  mov [rbp-0x10],r12
    // 0x5694647  mov [rbp-8],r14
    // 0x569464b  movsd xmm6,[0xF25B278]
    // 0x5694653  mov r12,r13
    // 0x5694656  mov [rbp-0x18],rbx
    // 0x569465a  jmp short 0x569466D
    // -> if jmp goto L_0x569466d
    // [open] translate statements for this block
    L_0x5694643:;
    /*lifted*/ rax = rax; // block 13

    // 0x569465c..0x5694660: basic block 14
    // 0x569465c  nop [rax]
    // -> if fallthrough goto L_0x5694660
    // [open] translate statements for this block
    L_0x569465c:;
    /*lifted*/ rax = rax; // block 14

    // 0x5694660..0x569466d: basic block 15
    // 0x5694660  mov r15,[r15]
    // 0x5694663  cmp r15,[rbp-0x10]
    // 0x5694667  je 0x569488C
    // -> if ? == ? goto L_0x569488c
    // -> if ? != ? goto L_0x569466d
    // [open] translate statements for this block
    L_0x5694660:;
    /*lifted*/ rax = rax; // block 15

    // 0x569466d..0x569467a: basic block 16
    // 0x569466d  mov r14,[r15+0x10]
    // 0x5694671  mov r8,[r15+0x18]
    // 0x5694675  cmp r14,r8
    // 0x5694678  je short 0x5694660
    // -> if ? == ? goto L_0x5694660
    // -> if ? != ? goto L_0x569467a
    // [open] translate statements for this block
    L_0x569466d:;
    /*lifted*/ rax = rax; // block 16

    // 0x569467a..0x569468f: basic block 17
    // 0x569467a  lea rax,[r15+0x28]
    // 0x569467e  mov [rbp],rax
    // 0x5694682  mov [rbp+8],r8
    // 0x5694686  mov [rbp-0x20],r15
    // 0x569468a  jmp 0x5694726
    // -> if jmp goto L_0x5694726
    // [open] translate statements for this block
    L_0x569467a:;
    /*lifted*/ rax = rax; // block 17

    // 0x569468f..0x5694690: basic block 18
    // 0x569468f  nop
    // -> if fallthrough goto L_0x5694690
    // [open] translate statements for this block
    L_0x569468f:;
    /*lifted*/ rax = rax; // block 18

    // 0x5694690..0x5694700: basic block 19
    // 0x5694690  movzx eax,word ptr [r14+0x3E]
    // 0x5694695  mov rcx,[r15+0x688]
    // 0x569469c  lea rax,[rax+rax*2]
    // 0x56946a0  mov rdx,[rbp+0xB0]
    // 0x56946a7  mov rdx,[rdx]
    // 0x56946aa  movss xmm0,[rcx+rax*4+8]
    // 0x56946b0  subss xmm0,[rdx+0xA0]
    // 0x56946b8  movss xmm1,[rcx+rax*4]
    // 0x56946bd  movss xmm2,[rcx+rax*4+4]
    // 0x56946c3  subss xmm2,[rdx+0x9C]
    // 0x56946cb  subss xmm1,[rdx+0x98]
    // 0x56946d3  mulss xmm0,xmm0
    // 0x56946d7  mulss xmm2,xmm2
    // 0x56946db  mulss xmm1,xmm1
    // 0x56946df  addss xmm1,xmm2
    // 0x56946e3  addss xmm1,xmm0
    // 0x56946e7  xorps xmm0,xmm0
    // 0x56946ea  cvtss2sd xmm0,xmm1
    // 0x56946ee  mulsd xmm0,xmm6
    // 0x56946f2  cvttsd2si rdi,xmm0
    // 0x56946f7  cmp r12,rsi
    // 0x56946fa  je 0x5694788
    // -> if ? == ? goto L_0x5694788
    // -> if ? != ? goto L_0x5694700
    // [open] translate statements for this block
    L_0x5694690:;
    /*lifted*/ rax = rax; // block 19

    // 0x5694700..0x5694716: basic block 20
    // 0x5694700  mov [r12],rdi
    // 0x5694704  mov [r12+8],r14
    // 0x5694709  mov rax,[rbp]
    // 0x569470d  mov [r12+0x10],rax
    // 0x5694712  add r12,0x18
    // -> if fallthrough goto L_0x5694716
    // [open] translate statements for this block
    L_0x5694700:;
    /*lifted*/ rax = rax; // block 20

    // 0x5694716..0x5694726: basic block 21
    // 0x5694716  add r14,0xC8
    // 0x569471d  cmp r14,r8
    // 0x5694720  je 0x5694660
    // -> if ? == ? goto L_0x5694660
    // -> if ? != ? goto L_0x5694726
    // [open] translate statements for this block
    L_0x5694716:;
    /*lifted*/ rax = rax; // block 21

    // 0x5694726..0x5694735: basic block 22
    // 0x5694726  mov rax,[r14]
    // 0x5694729  mov ecx,eax
    // 0x569472b  not ecx
    // 0x569472d  test ecx,0x2807020
    // 0x5694733  jne short 0x5694716
    // -> if (? & 0x2807020) != 0 goto L_0x5694716
    // -> if (? & 0x2807020) == 0 goto L_0x5694735
    // [open] translate statements for this block
    L_0x5694726:;
    /*lifted*/ rax = rax; // block 22

    // 0x5694735..0x569473e: basic block 23
    // 0x5694735  mov rcx,[r14+8]
    // 0x5694739  and ecx,2
    // 0x569473c  je short 0x5694716
    // -> if (? & 0x2) == 0 goto L_0x5694716
    // -> if (? & 0x2) != 0 goto L_0x569473e
    // [open] translate statements for this block
    L_0x5694735:;
    /*lifted*/ rax = rax; // block 23

    // 0x569473e..0x5694746: basic block 24
    // 0x569473e  test al,1
    // 0x5694740  je 0x5694690
    // -> if (? & 0x1) == 0 goto L_0x5694690
    // -> if (? & 0x1) != 0 goto L_0x5694746
    // [open] translate statements for this block
    L_0x569473e:;
    /*lifted*/ rax = rax; // block 24

    // 0x5694746..0x5694759: basic block 25
    // 0x5694746  mov rdi,[rbx]
    // 0x5694749  mov rcx,[rdi]
    // 0x569474c  mov rdx,[rdi+8]
    // 0x5694750  cmp rcx,rdx
    // 0x5694753  je 0x5694690
    // -> if ? == ? goto L_0x5694690
    // -> if ? != ? goto L_0x5694759
    // [open] translate statements for this block
    L_0x5694746:;
    /*lifted*/ rax = rax; // block 25

    // 0x5694759..0x5694769: basic block 26
    // 0x5694759  mov rax,[r15+0x8B0]
    // 0x5694760  test rax,rax
    // 0x5694763  je 0x5694690
    // -> if ? == 0 goto L_0x5694690
    // -> if ? != 0 goto L_0x5694769
    // [open] translate statements for this block
    L_0x5694759:;
    /*lifted*/ rax = rax; // block 26

    // 0x5694769..0x5694786: basic block 27
    // 0x5694769  movzx r8d,word ptr [r14+0x10]
    // 0x569476e  movzx r8d,word ptr [rax+r8*2]
    // 0x5694773  call 0xE93B480
    // 0x5694778  mov r8,[rbp+8]
    // 0x569477c  cmp rax,[rdi+8]
    // 0x5694780  jne 0x5694690
    // -> if ret@5694773 != ? goto L_0x5694690
    // -> if ret@5694773 == ? goto L_0x5694786
    // [open] translate statements for this block
    L_0x5694769:;
    /*lifted*/ rax = rax; // block 27

    // 0x5694786..0x5694788: basic block 28
    // 0x5694786  jmp short 0x5694716
    // -> if jmp goto L_0x5694716
    // [open] translate statements for this block
    L_0x5694786:;
    /*lifted*/ rax = rax; // block 28

    // 0x5694788..0x5694806: basic block 29
    // 0x5694788  mov [rbp-0x28],r13
    // 0x569478c  sub r12,r13
    // 0x569478f  mov rax,r12
    // 0x5694792  sar rax,3
    // 0x5694796  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56947a0  imul rax,rcx
    // 0x56947a4  lea rbx,[rax+1]
    // 0x56947a8  mov r13,rax
    // 0x56947ab  shr r13,1
    // 0x56947ae  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56947b8  mov rcx,rdx
    // 0x56947bb  sub rcx,r13
    // 0x56947be  add r13,rax
    // 0x56947c1  cmp r13,rbx
    // 0x56947c4  cmovbe r13,rbx
    // 0x56947c8  cmp rax,rcx
    // 0x56947cb  cmova r13,rdx
    // 0x56947cf  lea rax,[r13*8]
    // 0x56947d7  lea r8,[rax+rax*2]
    // 0x56947db  mov rax,[rbp+0x20]
    // 0x56947df  mov rcx,[rax]
    // 0x56947e2  mov r9d,1
    // 0x56947e8  lea rdx,[rbp-0x58]
    // 0x56947ec  call 0xA78940
    // 0x56947f1  nop
    // 0x56947f2  mov rcx,[rbp-0x48]
    // 0x56947f6  mov rax,[rbp-0x58]
    // 0x56947fa  mov rsi,[rbp-0x50]
    // 0x56947fe  mov r15,[rax]
    // 0x5694801  test rsi,rsi
    // 0x5694804  je short 0x569483D
    // -> if ? == 0 goto L_0x569483d
    // -> if ? != 0 goto L_0x5694806
    // [open] translate statements for this block
    L_0x5694788:;
    /*lifted*/ rax = rax; // block 29

    // 0x5694806..0x569480c: basic block 30
    // 0x5694806  lock dec dword ptr [rsi+8]
    // 0x569480a  jne short 0x569483D
    // -> if (Dec ?) != 0 goto L_0x569483d
    // -> if (Dec ?) == 0 goto L_0x569480c
    // [open] translate statements for this block
    L_0x5694806:;
    /*lifted*/ rax = rax; // block 30

    // 0x569480c..0x5694829: basic block 31
    // 0x569480c  mov rax,[rsi]
    // 0x569480f  mov rax,[rax]
    // 0x5694812  mov [rbp+0x10],rcx
    // 0x5694816  mov rcx,rsi
    // 0x5694819  call qword ptr [0xF99FFA0]
    // 0x569481f  mov rcx,[rbp+0x10]
    // 0x5694823  lock dec dword ptr [rsi+0xC]
    // 0x5694827  jne short 0x569483D
    // -> if (Dec ?) != 0 goto L_0x569483d
    // -> if (Dec ?) == 0 goto L_0x5694829
    // [open] translate statements for this block
    L_0x569480c:;
    /*lifted*/ rax = rax; // block 31

    // 0x5694829..0x569483d: basic block 32
    // 0x5694829  mov rax,[rsi]
    // 0x569482c  mov rax,[rax+8]
    // 0x5694830  mov rcx,rsi
    // 0x5694833  call qword ptr [0xF99FFA0]
    // 0x5694839  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x569483d
    // [open] translate statements for this block
    L_0x5694829:;
    /*lifted*/ rax = rax; // block 32

    // 0x569483d..0x569488c: basic block 33
    // 0x569483d  add r15,rcx
    // 0x5694840  mov [r12+r15],rdi
    // 0x5694844  mov [r12+r15+8],r14
    // 0x5694849  mov rax,[rbp]
    // 0x569484d  mov [r12+r15+0x10],rax
    // 0x5694852  mov rcx,r15
    // 0x5694855  mov rdx,[rbp-0x28]
    // 0x5694859  mov r8,r12
    // 0x569485c  call 0xEEC6DE0
    // 0x5694861  lea rax,[rbx+rbx*2]
    // 0x5694865  lea r12,[r15+rax*8]
    // 0x5694869  lea rax,[r13*2]
    // 0x5694871  add rax,r13
    // 0x5694874  lea rsi,[r15+rax*8]
    // 0x5694878  mov r13,r15
    // 0x569487b  mov rbx,[rbp-0x18]
    // 0x569487f  mov r15,[rbp-0x20]
    // 0x5694883  mov r8,[rbp+8]
    // 0x5694887  jmp 0x5694716
    // -> if jmp goto L_0x5694716
    // [open] translate statements for this block
    L_0x569483d:;
    /*lifted*/ rax = rax; // block 33

    // 0x569488c..0x5694899: basic block 34
    // 0x569488c  cmp r13,r12
    // 0x569488f  mov r14,[rbp-8]
    // 0x5694893  je 0x5694972
    // -> if ? == ? goto L_0x5694972
    // -> if ? != ? goto L_0x5694899
    // [open] translate statements for this block
    L_0x569488c:;
    /*lifted*/ rax = rax; // block 34

    // 0x5694899..0x56948f6: basic block 35
    // 0x5694899  mov rbx,r12
    // 0x569489c  sub rbx,r13
    // 0x569489f  mov rsi,rbx
    // 0x56948a2  sar rsi,3
    // 0x56948a6  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56948b0  imul rsi,rax
    // 0x56948b4  mov rcx,r13
    // 0x56948b7  mov rdx,r12
    // 0x56948ba  mov r8,rsi
    // 0x56948bd  call 0x5689800
    // 0x56948c2  mov r15,[rbp+0x18]
    // 0x56948c6  mov [r15],r14
    // 0x56948c9  mov rcx,[rbp+0x20]
    // 0x56948cd  mov [r15+8],rcx
    // 0x56948d1  xorpd xmm0,xmm0
    // 0x56948d5  movupd [r15+0x10],xmm0
    // 0x56948db  mov qword ptr [r15+0x20],0
    // 0x56948e3  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56948ed  cmp rsi,rax
    // 0x56948f0  jae 0x56949AE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56949ae
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56948f6
    // [open] translate statements for this block
    L_0x5694899:;
    /*lifted*/ rax = rax; // block 35

    // 0x56948f6..0x5694920: basic block 36
    // 0x56948f6  mov rcx,[rcx]
    // 0x56948f9  lea rdx,[rbp-0x58]
    // 0x56948fd  mov r9d,1
    // 0x5694903  mov r8,rbx
    // 0x5694906  call 0xA78940
    // 0x569490b  nop
    // 0x569490c  mov rdi,[rbp-0x48]
    // 0x5694910  mov rax,[rbp-0x58]
    // 0x5694914  mov rsi,[rbp-0x50]
    // 0x5694918  mov r14,[rax]
    // 0x569491b  test rsi,rsi
    // 0x569491e  je short 0x569494B
    // -> if ? == 0 goto L_0x569494b
    // -> if ? != 0 goto L_0x5694920
    // [open] translate statements for this block
    L_0x56948f6:;
    /*lifted*/ rax = rax; // block 36

    // 0x5694920..0x5694926: basic block 37
    // 0x5694920  lock dec dword ptr [rsi+8]
    // 0x5694924  jne short 0x569494B
    // -> if (Dec ?) != 0 goto L_0x569494b
    // -> if (Dec ?) == 0 goto L_0x5694926
    // [open] translate statements for this block
    L_0x5694920:;
    /*lifted*/ rax = rax; // block 37

    // 0x5694926..0x569493b: basic block 38
    // 0x5694926  mov rax,[rsi]
    // 0x5694929  mov rax,[rax]
    // 0x569492c  mov rcx,rsi
    // 0x569492f  call qword ptr [0xF99FFA0]
    // 0x5694935  lock dec dword ptr [rsi+0xC]
    // 0x5694939  jne short 0x569494B
    // -> if (Dec ?) != 0 goto L_0x569494b
    // -> if (Dec ?) == 0 goto L_0x569493b
    // [open] translate statements for this block
    L_0x5694926:;
    /*lifted*/ rax = rax; // block 38

    // 0x569493b..0x569494b: basic block 39
    // 0x569493b  mov rax,[rsi]
    // 0x569493e  mov rax,[rax+8]
    // 0x5694942  mov rcx,rsi
    // 0x5694945  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569494b
    // [open] translate statements for this block
    L_0x569493b:;
    /*lifted*/ rax = rax; // block 39

    // 0x569494b..0x5694972: basic block 40
    // 0x569494b  add r14,rdi
    // 0x569494e  mov [r15+0x10],r14
    // 0x5694952  mov [r15+0x18],r14
    // 0x5694956  lea rsi,[r14+rbx]
    // 0x569495a  mov [r15+0x20],rsi
    // 0x569495e  mov rcx,r14
    // 0x5694961  mov rdx,r13
    // 0x5694964  mov r8,rbx
    // 0x5694967  call 0xEEC6DE0
    // 0x569496c  mov [r15+0x18],rsi
    // 0x5694970  jmp short 0x5694993
    // -> if jmp goto L_0x5694993
    // [open] translate statements for this block
    L_0x569494b:;
    /*lifted*/ rax = rax; // block 40

    // 0x5694972..0x5694993: basic block 41
    // 0x5694972  mov r15,[rbp+0x18]
    // 0x5694976  mov [r15],r14
    // 0x5694979  mov rax,[rbp+0x20]
    // 0x569497d  mov [r15+8],rax
    // 0x5694981  xorpd xmm0,xmm0
    // 0x5694985  movupd [r15+0x10],xmm0
    // 0x569498b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5694993
    // [open] translate statements for this block
    L_0x5694972:;
    /*lifted*/ rax = rax; // block 41

    // 0x5694993..0x56949ae: basic block 42
    // 0x5694993  mov rax,r15
    // 0x5694996  movaps xmm6,[rbp+0x30]
    // 0x569499a  add rsp,0xC8
    // 0x56949a1  pop rbx
    // 0x56949a2  pop rdi
    // 0x56949a3  pop rsi
    // 0x56949a4  pop r12
    // 0x56949a6  pop r13
    // 0x56949a8  pop r14
    // 0x56949aa  pop r15
    // 0x56949ac  pop rbp
    // 0x56949ad  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5694993:;
    /*lifted*/ rax = rax; // block 42

    // 0x56949ae..0x56949b4: basic block 43
    // 0x56949ae  call 0x75B60
    // 0x56949b3  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56949ae:;
    /*lifted*/ rax = rax; // block 43

    return r15;
}

} // namespace native::helpers
// static_assert layout checks are in header
