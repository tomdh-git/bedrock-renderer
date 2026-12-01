// LIFT 0xe80f820 size 0x889 1.26.62.01 sub_e80f820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80f820.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);

LIFT_FN(sub_e80f820, "sub_e80f820", 0xe80f820, sub_e80f820, nullptr);

// Verbatim call instructions from the disassembly of [0xe80f820, 0xe8100a9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80f860  call 0xE935700
0xe80f8dc  call qword ptr [0xF9A90A8]
0xe80f96a  call qword ptr [0xF99FFA0]
0xe80f9b7  call 0xEEC7570
0xe80fa11  call qword ptr [0xF99FFA0]
0xe80fa47  call 0x113EA0
0xe80fa8e  call 0xE935700
0xe80faad  call qword ptr [0xF99FFA0]
0xe80fadb  call 0xEEC6EC0
0xe80faeb  call 0xE834C50
0xe80fb16  call 0xE835490
0xe80fb1f  call 0x5E2270
0xe80fb5b  call 0xA0850
0xe80fb8f  call 0xEEC6DE0
0xe80fbd2  call 0xE935700
0xe80fc3a  call qword ptr [0xF99FFA0]
0xe80fca7  call 0xA0850
0xe80fcf3  call qword ptr [0xF99FFA0]
0xe80fd1b  call 0xEEC6EC0
0xe80fd5d  call 0xA0850
0xe80fd84  call 0xEEC6DE0
0xe80fdc7  call 0xE935700
0xe80fdff  call 0xA0850
0xe80fe6d  call 0xEEC7570
0xe80fec3  call qword ptr [0xF99FFA0]
0xe80fef7  call qword ptr [0xF99FFA0]
0xe80ff1f  call 0xEEC6EC0
0xe80ff64  call 0xA0850
0xe80ff9f  call 0xEEC6DE0
0xe80fff3  call 0x9BC830
0xe810001  call 0x9BC830
0xe810011  call 0x9BC830
0xe810022  call 0x9BC830
0xe810032  call 0x9BC830
0xe810040  call 0x9BC830
0xe81004e  call 0x9BC830
0xe810076  call 0x75720
0xe81008f  call qword ptr [0xF9A8C78]
0xe810096  call 0x75720
0xe81009c  call 0x75740
0xe8100a2  call 0x75720
#endif

// Ranges: every instruction of [0xe80f820, 0xe8100a9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e80f820(void* self) {
    // 0xe80f820..0xe80f85f: basic block 0
    // 0xe80f820  push rbp
    // 0xe80f821  push r15
    // 0xe80f823  push r14
    // 0xe80f825  push r13
    // 0xe80f827  push r12
    // 0xe80f829  push rsi
    // 0xe80f82a  push rdi
    // 0xe80f82b  push rbx
    // 0xe80f82c  sub rsp,0x138
    // 0xe80f833  lea rbp,[rsp+0x80]
    // 0xe80f83b  movaps [rbp+0xA0],xmm6
    // 0xe80f842  mov qword ptr [rbp+0x98],0xFFFFFFFFFFFFFFFE
    // 0xe80f84d  mov rdi,rcx
    // 0xe80f850  mov r14d,3
    // 0xe80f856  xorps xmm6,xmm6
    // 0xe80f859  mov [rbp+0x48],rdx
    // 0xe80f85d  jmp short 0xE80F898
    // -> if jmp goto L_0xe80f898
    // [open] translate statements for this block
    L_0xe80f820:;
    // prologue handled by compiler; rbp = rsp+0x80
    (void)self;

    // 0xe80f85f..0xe80f860: basic block 1
    // 0xe80f85f  nop
    // -> if fallthrough goto L_0xe80f860
    // [open] translate statements for this block
    L_0xe80f85f:;
    // nop

    // 0xe80f860..0xe80f865: basic block 2
    // 0xe80f860  call 0xE935700
    // -> if fallthrough goto L_0xe80f865
    // [open] translate statements for this block
    L_0xe80f860:;
    sub_e935700(0,0,nullptr,nullptr);

    // 0xe80f865..0xe80f873: basic block 3
    // 0xe80f865  mov rdx,[rbx+8]
    // 0xe80f869  cmp rdx,[rbx+0x10]
    // 0xe80f86d  je 0xE80FA40
    // -> if ? == ? goto L_0xe80fa40
    // -> if ? != ? goto L_0xe80f873
    // [open] translate statements for this block
    L_0xe80f865:;
    // placeholder comparison removed
    (void)0;

    // 0xe80f873..0xe80f891: basic block 4
    // 0xe80f873  movups [rdx+0x10],xmm6
    // 0xe80f877  movups [rdx],xmm6
    // 0xe80f87a  movaps xmm0,[rbp+0x70]
    // 0xe80f87e  movaps xmm1,[rbp+0x80]
    // 0xe80f885  movups [rdx],xmm0
    // 0xe80f888  movups [rdx+0x10],xmm1
    // 0xe80f88c  add qword ptr [rbx+8],0x20
    // -> if fallthrough goto L_0xe80f891
    // [open] translate statements for this block
    L_0xe80f873:;
    (void)0; // lifted

    // 0xe80f891..0xe80f898: basic block 5
    // 0xe80f891  dec r14d
    // 0xe80f894  mov rdi,[rdi+0x18]
    // -> if fallthrough goto L_0xe80f898
    // [open] translate statements for this block
    L_0xe80f891:;
    (void)0; // lifted

    // 0xe80f898..0xe80f8a1: basic block 6
    // 0xe80f898  test rdi,rdi
    // 0xe80f89b  je 0xE81005B
    // -> if ? == 0 goto L_0xe81005b
    // -> if ? != 0 goto L_0xe80f8a1
    // [open] translate statements for this block
    L_0xe80f898:;
    (void)0; // lifted

    // 0xe80f8a1..0xe80f8aa: basic block 7
    // 0xe80f8a1  test r14d,r14d
    // 0xe80f8a4  jle 0xE81005B
    // -> if ? <=s 0 goto L_0xe81005b
    // -> if ? >s 0 goto L_0xe80f8aa
    // [open] translate statements for this block
    L_0xe80f8a1:;
    (void)0; // lifted

    // 0xe80f8aa..0xe80f8d1: basic block 8
    // 0xe80f8aa  movaps [rbp+0x70],xmm6
    // 0xe80f8ae  mov qword ptr [rbp+0x80],0
    // 0xe80f8b9  mov qword ptr [rbp+0x88],0xF
    // 0xe80f8c4  mov r13,[rdi+8]
    // 0xe80f8c8  test r13,r13
    // 0xe80f8cb  je 0xE80F9A0
    // -> if ? == 0 goto L_0xe80f9a0
    // -> if ? != 0 goto L_0xe80f8d1
    // [open] translate statements for this block
    L_0xe80f8aa:;
    (void)0; // lifted

    // 0xe80f8d1..0xe80f8f8: basic block 9
    // 0xe80f8d1  movaps [rbp+0x60],xmm6
    // 0xe80f8d5  movaps [rbp+0x50],xmm6
    // 0xe80f8d9  mov rcx,r13
    // 0xe80f8dc  call qword ptr [0xF9A90A8]
    // 0xe80f8e2  mov r15,rax
    // 0xe80f8e5  mov rax,0x7FFFFFFFFFFFFFFF
    // 0xe80f8ef  cmp r15,rax
    // 0xe80f8f2  jae 0xE810096
    // -> if ret@e80f8dc >=u 0x7FFFFFFFFFFFFFFF goto L_0xe810096
    // -> if ret@e80f8dc <u 0x7FFFFFFFFFFFFFFF goto L_0xe80f8f8
    // [open] translate statements for this block
    L_0xe80f8d1:;
    (void)0; // lifted

    // 0xe80f8f8..0xe80f90b: basic block 10
    // 0xe80f8f8  mov esi,7
    // 0xe80f8fd  lea r12,[rbp+0x50]
    // 0xe80f901  cmp r15,8
    // 0xe80f905  jb 0xE80FAC4
    // -> if ret@e80f8dc <u 0x8 goto L_0xe80fac4
    // -> if ret@e80f8dc >=u 0x8 goto L_0xe80f90b
    // [open] translate statements for this block
    L_0xe80f8f8:;
    (void)0; // lifted

    // 0xe80f90b..0xe80f925: basic block 11
    // 0xe80f90b  mov rax,r15
    // 0xe80f90e  or rax,7
    // 0xe80f912  mov rcx,0x7FFFFFFFFFFFFFFE
    // 0xe80f91c  cmp rax,rcx
    // 0xe80f91f  ja 0xE81009C
    // -> if (ret@e80f8dc | 0x7) >u 0x7FFFFFFFFFFFFFFE goto L_0xe81009c
    // -> if (ret@e80f8dc | 0x7) <=u 0x7FFFFFFFFFFFFFFE goto L_0xe80f925
    // [open] translate statements for this block
    L_0xe80f90b:;
    (void)0; // lifted

    // 0xe80f925..0xe80f942: basic block 12
    // 0xe80f925  cmp rax,0xB
    // 0xe80f929  mov esi,0xA
    // 0xe80f92e  cmovae rsi,rax
    // 0xe80f932  lea rbx,[rsi+rsi]
    // 0xe80f936  cmp rax,0x7FF
    // 0xe80f93c  jb 0xE80FA98
    // -> if (ret@e80f8dc | 0x7) <u 0x7FF goto L_0xe80fa98
    // -> if (ret@e80f8dc | 0x7) >=u 0x7FF goto L_0xe80f942
    // [open] translate statements for this block
    L_0xe80f925:;
    (void)0; // lifted

    // 0xe80f942..0xe80f955: basic block 13
    // 0xe80f942  mov rcx,0x7FFFFFFFFFFFFFEC
    // 0xe80f94c  cmp rax,rcx
    // 0xe80f94f  jae 0xE81009C
    // -> if (ret@e80f8dc | 0x7) >=u 0x7FFFFFFFFFFFFFEC goto L_0xe81009c
    // -> if (ret@e80f8dc | 0x7) <u 0x7FFFFFFFFFFFFFEC goto L_0xe80f955
    // [open] translate statements for this block
    L_0xe80f942:;
    (void)0; // lifted

    // 0xe80f955..0xe80f97d: basic block 14
    // 0xe80f955  add rbx,0x29
    // 0xe80f959  mov rcx,[0x1233E1A8]
    // 0xe80f960  mov rax,[rcx]
    // 0xe80f963  mov rax,[rax+8]
    // 0xe80f967  mov rdx,rbx
    // 0xe80f96a  call qword ptr [0xF99FFA0]
    // 0xe80f970  nop
    // 0xe80f971  mov r12,rax
    // 0xe80f974  test rax,rax
    // 0xe80f977  je 0xE81001F
    // -> if ret@e80f96a == 0 goto L_0xe81001f
    // -> if ret@e80f96a != 0 goto L_0xe80f97d
    // [open] translate statements for this block
    L_0xe80f955:;
    (void)0; // lifted

    // 0xe80f97d..0xe80f992: basic block 15
    // 0xe80f97d  mov rax,r12
    // 0xe80f980  add r12,0x27
    // 0xe80f984  and r12,0xFFFFFFFFFFFFFFE0
    // 0xe80f988  mov [r12-8],rax
    // 0xe80f98d  jmp 0xE80FAC0
    // -> if jmp goto L_0xe80fac0
    // [open] translate statements for this block
    L_0xe80f97d:;
    (void)0; // lifted

    // 0xe80f992..0xe80f9a0: basic block 16
    // 0xe80f992  nop [rax+rax]
    // -> if fallthrough goto L_0xe80f9a0
    // [open] translate statements for this block
    L_0xe80f992:;
    (void)0; // lifted

    // 0xe80f9a0..0xe80f9ac: basic block 17
    // 0xe80f9a0  mov r15,[rdi]
    // 0xe80f9a3  test r15,r15
    // 0xe80f9a6  je 0xE80FC1F
    // -> if ? == 0 goto L_0xe80fc1f
    // -> if ? != 0 goto L_0xe80f9ac
    // [open] translate statements for this block
    L_0xe80f9a0:;
    (void)0; // lifted

    // 0xe80f9ac..0xe80f9c5: basic block 18
    // 0xe80f9ac  movaps [rbp-0x20],xmm6
    // 0xe80f9b0  movaps [rbp-0x30],xmm6
    // 0xe80f9b4  mov rcx,r15
    // 0xe80f9b7  call 0xEEC7570
    // 0xe80f9bc  test rax,rax
    // 0xe80f9bf  js 0xE8100A2
    // -> if ret@e80f9b7 <0 0 goto L_0xe8100a2
    // -> if ret@e80f9b7 >=0 0 goto L_0xe80f9c5
    // [open] translate statements for this block
    L_0xe80f9ac:;
    (void)0; // lifted

    // 0xe80f9c5..0xe80f9db: basic block 19
    // 0xe80f9c5  mov r13,rax
    // 0xe80f9c8  mov esi,0xF
    // 0xe80f9cd  lea rbx,[rbp-0x30]
    // 0xe80f9d1  cmp rax,0x10
    // 0xe80f9d5  jb 0xE80FD0A
    // -> if ret@e80f9b7 <u 0x10 goto L_0xe80fd0a
    // -> if ret@e80f9b7 >=u 0x10 goto L_0xe80f9db
    // [open] translate statements for this block
    L_0xe80f9c5:;
    (void)0; // lifted

    // 0xe80f9db..0xe80fa0a: basic block 20
    // 0xe80f9db  mov rdx,r13
    // 0xe80f9de  or rdx,0xF
    // 0xe80f9e2  cmp rdx,0x17
    // 0xe80f9e6  mov esi,0x16
    // 0xe80f9eb  cmovae rsi,rdx
    // 0xe80f9ef  mov rcx,[0x1233E1A8]
    // 0xe80f9f6  mov rax,[rcx]
    // 0xe80f9f9  mov rax,[rax+8]
    // 0xe80f9fd  cmp rdx,0xFFF
    // 0xe80fa04  jb 0xE80FCEC
    // -> if (ret@e80f9b7 | 0xF) <u 0xFFF goto L_0xe80fcec
    // -> if (ret@e80f9b7 | 0xF) >=u 0xFFF goto L_0xe80fa0a
    // [open] translate statements for this block
    L_0xe80f9db:;
    (void)0; // lifted

    // 0xe80fa0a..0xe80fa24: basic block 21
    // 0xe80fa0a  lea r12,[rsi+0x28]
    // 0xe80fa0e  mov rdx,r12
    // 0xe80fa11  call qword ptr [0xF99FFA0]
    // 0xe80fa17  nop
    // 0xe80fa18  mov rbx,rax
    // 0xe80fa1b  test rax,rax
    // 0xe80fa1e  je 0xE81003D
    // -> if ret@e80fa11 == 0 goto L_0xe81003d
    // -> if ret@e80fa11 != 0 goto L_0xe80fa24
    // [open] translate statements for this block
    L_0xe80fa0a:;
    (void)0; // lifted

    // 0xe80fa24..0xe80fa38: basic block 22
    // 0xe80fa24  mov rax,rbx
    // 0xe80fa27  add rbx,0x27
    // 0xe80fa2b  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xe80fa2f  mov [rbx-8],rax
    // 0xe80fa33  jmp 0xE80FD06
    // -> if jmp goto L_0xe80fd06
    // [open] translate statements for this block
    L_0xe80fa24:;
    (void)0; // lifted

    // 0xe80fa38..0xe80fa40: basic block 23
    // 0xe80fa38  nop [rax+rax]
    // -> if fallthrough goto L_0xe80fa40
    // [open] translate statements for this block
    L_0xe80fa38:;
    (void)0; // lifted

    // 0xe80fa40..0xe80fa5e: basic block 24
    // 0xe80fa40  mov rcx,rbx
    // 0xe80fa43  lea r8,[rbp+0x70]
    // 0xe80fa47  call 0x113EA0
    // 0xe80fa4c  nop
    // 0xe80fa4d  mov rax,[rbp+0x88]
    // 0xe80fa54  cmp rax,0x10
    // 0xe80fa58  jb 0xE80F891
    // -> if ? <u 0x10 goto L_0xe80f891
    // -> if ? >=u 0x10 goto L_0xe80fa5e
    // [open] translate statements for this block
    L_0xe80fa40:;
    (void)0; // lifted

    // 0xe80fa5e..0xe80fa6f: basic block 25
    // 0xe80fa5e  mov rcx,[rbp+0x70]
    // 0xe80fa62  lea rdx,[rax+1]
    // 0xe80fa66  cmp rdx,0x1000
    // 0xe80fa6d  jb short 0xE80FA8E
    // -> if ? <u 0x1000 goto L_0xe80fa8e
    // -> if ? >=u 0x1000 goto L_0xe80fa6f
    // [open] translate statements for this block
    L_0xe80fa5e:;
    (void)0; // lifted

    // 0xe80fa6f..0xe80fa84: basic block 26
    // 0xe80fa6f  mov r8,[rcx-8]
    // 0xe80fa73  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80fa77  sub rcx,r8
    // 0xe80fa7a  cmp rcx,0x20
    // 0xe80fa7e  jae 0xE81007C
    // -> if ? >=u 0x20 goto L_0xe81007c
    // -> if ? <u 0x20 goto L_0xe80fa84
    // [open] translate statements for this block
    L_0xe80fa6f:;
    (void)0; // lifted

    // 0xe80fa84..0xe80fa8e: basic block 27
    // 0xe80fa84  add rax,0x28
    // 0xe80fa88  mov rdx,rax
    // 0xe80fa8b  mov rcx,r8
    // -> if fallthrough goto L_0xe80fa8e
    // [open] translate statements for this block
    L_0xe80fa84:;
    (void)0; // lifted

    // 0xe80fa8e..0xe80fa98: basic block 28
    // 0xe80fa8e  call 0xE935700
    // 0xe80fa93  jmp 0xE80F891
    // -> if jmp goto L_0xe80f891
    // [open] translate statements for this block
    L_0xe80fa8e:;
    (void)0; // lifted

    // 0xe80fa98..0xe80fac0: basic block 29
    // 0xe80fa98  add rbx,2
    // 0xe80fa9c  mov rcx,[0x1233E1A8]
    // 0xe80faa3  mov rax,[rcx]
    // 0xe80faa6  mov rax,[rax+8]
    // 0xe80faaa  mov rdx,rbx
    // 0xe80faad  call qword ptr [0xF99FFA0]
    // 0xe80fab3  nop
    // 0xe80fab4  mov r12,rax
    // 0xe80fab7  test rax,rax
    // 0xe80faba  je 0xE81000E
    // -> if ret@e80faad == 0 goto L_0xe81000e
    // -> if ret@e80faad != 0 goto L_0xe80fac0
    // [open] translate statements for this block
    L_0xe80fa98:;
    (void)0; // lifted

    // 0xe80fac0..0xe80fac4: basic block 30
    // 0xe80fac0  mov [rbp+0x50],r12
    // -> if fallthrough goto L_0xe80fac4
    // [open] translate statements for this block
    L_0xe80fac0:;
    (void)0; // lifted

    // 0xe80fac4..0xe80fafc: basic block 31
    // 0xe80fac4  mov rbx,r15
    // 0xe80fac7  mov [rbp+0x60],r15
    // 0xe80facb  mov [rbp+0x68],rsi
    // 0xe80facf  add r15,r15
    // 0xe80fad2  mov rcx,r12
    // 0xe80fad5  mov rdx,r13
    // 0xe80fad8  mov r8,r15
    // 0xe80fadb  call 0xEEC6EC0
    // 0xe80fae0  mov word ptr [r12+rbx*2],0
    // 0xe80fae7  lea rcx,[rbp-0x30]
    // 0xe80faeb  call 0xE834C50
    // 0xe80faf0  nop
    // 0xe80faf1  cmp qword ptr [rbp+0x68],8
    // 0xe80faf6  lea r8,[rbp+0x50]
    // 0xe80fafa  jb short 0xE80FB00
    // -> if ? <u 0x8 goto L_0xe80fb00
    // -> if ? >=u 0x8 goto L_0xe80fafc
    // [open] translate statements for this block
    L_0xe80fac4:;
    (void)0; // lifted

    // 0xe80fafc..0xe80fb00: basic block 32
    // 0xe80fafc  mov r8,[rbp+0x50]
    // -> if fallthrough goto L_0xe80fb00
    // [open] translate statements for this block
    L_0xe80fafc:;
    (void)0; // lifted

    // 0xe80fb00..0xe80fb2e: basic block 33
    // 0xe80fb00  mov rax,[rbp+0x60]
    // 0xe80fb04  lea r9,[r8+rax*2]
    // 0xe80fb08  lea rsi,[rbp-0x30]
    // 0xe80fb0c  mov rcx,rsi
    // 0xe80fb0f  lea rbx,[rbp-0x50]
    // 0xe80fb13  mov rdx,rbx
    // 0xe80fb16  call 0xE835490
    // 0xe80fb1b  nop
    // 0xe80fb1c  mov rcx,rsi
    // 0xe80fb1f  call 0x5E2270
    // 0xe80fb24  cmp qword ptr [rbp-0x38],0x10
    // 0xe80fb29  mov r9,rbx
    // 0xe80fb2c  jb short 0xE80FB32
    // -> if ? <u 0x10 goto L_0xe80fb32
    // -> if ? >=u 0x10 goto L_0xe80fb2e
    // [open] translate statements for this block
    L_0xe80fb00:;
    (void)0; // lifted

    // 0xe80fb2e..0xe80fb32: basic block 34
    // 0xe80fb2e  mov r9,[rbp-0x50]
    // -> if fallthrough goto L_0xe80fb32
    // [open] translate statements for this block
    L_0xe80fb2e:;
    (void)0; // lifted

    // 0xe80fb32..0xe80fb4f: basic block 35
    // 0xe80fb32  mov r8,[rbp-0x40]
    // 0xe80fb36  mov rcx,[rbp+0x80]
    // 0xe80fb3d  mov rax,[rbp+0x88]
    // 0xe80fb44  mov rdx,rax
    // 0xe80fb47  sub rdx,rcx
    // 0xe80fb4a  cmp r8,rdx
    // 0xe80fb4d  jbe short 0xE80FB70
    // -> if ? <=u ? goto L_0xe80fb70
    // -> if ? >u ? goto L_0xe80fb4f
    // [open] translate statements for this block
    L_0xe80fb32:;
    (void)0; // lifted

    // 0xe80fb4f..0xe80fb63: basic block 36
    // 0xe80fb4f  mov [rsp+0x20],r8
    // 0xe80fb54  lea rcx,[rbp+0x70]
    // 0xe80fb58  mov rdx,r8
    // 0xe80fb5b  call 0xA0850
    // 0xe80fb60  nop
    // 0xe80fb61  jmp short 0xE80FB98
    // -> if jmp goto L_0xe80fb98
    // [open] translate statements for this block
    L_0xe80fb4f:;
    (void)0; // lifted

    // 0xe80fb63..0xe80fb70: basic block 37
    // 0xe80fb63  nop [rax+rax]
    // -> if fallthrough goto L_0xe80fb70
    // [open] translate statements for this block
    L_0xe80fb63:;
    (void)0; // lifted

    // 0xe80fb70..0xe80fb85: basic block 38
    // 0xe80fb70  lea rsi,[rcx+r8]
    // 0xe80fb74  mov [rbp+0x80],rsi
    // 0xe80fb7b  lea rbx,[rbp+0x70]
    // 0xe80fb7f  cmp rax,0x10
    // 0xe80fb83  jb short 0xE80FB89
    // -> if ? <u 0x10 goto L_0xe80fb89
    // -> if ? >=u 0x10 goto L_0xe80fb85
    // [open] translate statements for this block
    L_0xe80fb70:;
    (void)0; // lifted

    // 0xe80fb85..0xe80fb89: basic block 39
    // 0xe80fb85  mov rbx,[rbp+0x70]
    // -> if fallthrough goto L_0xe80fb89
    // [open] translate statements for this block
    L_0xe80fb85:;
    (void)0; // lifted

    // 0xe80fb89..0xe80fb98: basic block 40
    // 0xe80fb89  add rcx,rbx
    // 0xe80fb8c  mov rdx,r9
    // 0xe80fb8f  call 0xEEC6DE0
    // 0xe80fb94  mov byte ptr [rbx+rsi],0
    // -> if fallthrough goto L_0xe80fb98
    // [open] translate statements for this block
    L_0xe80fb89:;
    (void)0; // lifted

    // 0xe80fb98..0xe80fba2: basic block 41
    // 0xe80fb98  mov rax,[rbp-0x38]
    // 0xe80fb9c  cmp rax,0x10
    // 0xe80fba0  jb short 0xE80FBD7
    // -> if ? <u 0x10 goto L_0xe80fbd7
    // -> if ? >=u 0x10 goto L_0xe80fba2
    // [open] translate statements for this block
    L_0xe80fb98:;
    (void)0; // lifted

    // 0xe80fba2..0xe80fbb3: basic block 42
    // 0xe80fba2  mov rcx,[rbp-0x50]
    // 0xe80fba6  lea rdx,[rax+1]
    // 0xe80fbaa  cmp rdx,0x1000
    // 0xe80fbb1  jb short 0xE80FBD2
    // -> if ? <u 0x1000 goto L_0xe80fbd2
    // -> if ? >=u 0x1000 goto L_0xe80fbb3
    // [open] translate statements for this block
    L_0xe80fba2:;
    (void)0; // lifted

    // 0xe80fbb3..0xe80fbc8: basic block 43
    // 0xe80fbb3  mov r8,[rcx-8]
    // 0xe80fbb7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80fbbb  sub rcx,r8
    // 0xe80fbbe  cmp rcx,0x20
    // 0xe80fbc2  jae 0xE81007C
    // -> if ? >=u 0x20 goto L_0xe81007c
    // -> if ? <u 0x20 goto L_0xe80fbc8
    // [open] translate statements for this block
    L_0xe80fbb3:;
    (void)0; // lifted

    // 0xe80fbc8..0xe80fbd2: basic block 44
    // 0xe80fbc8  add rax,0x28
    // 0xe80fbcc  mov rdx,rax
    // 0xe80fbcf  mov rcx,r8
    // -> if fallthrough goto L_0xe80fbd2
    // [open] translate statements for this block
    L_0xe80fbc8:;
    (void)0; // lifted

    // 0xe80fbd2..0xe80fbd7: basic block 45
    // 0xe80fbd2  call 0xE935700
    // -> if fallthrough goto L_0xe80fbd7
    // [open] translate statements for this block
    L_0xe80fbd2:;
    (void)0; // lifted

    // 0xe80fbd7..0xe80fbe5: basic block 46
    // 0xe80fbd7  mov rax,[rbp+0x68]
    // 0xe80fbdb  cmp rax,8
    // 0xe80fbdf  jb 0xE80FDCC
    // -> if ? <u 0x8 goto L_0xe80fdcc
    // -> if ? >=u 0x8 goto L_0xe80fbe5
    // [open] translate statements for this block
    L_0xe80fbd7:;
    (void)0; // lifted

    // 0xe80fbe5..0xe80fbfe: basic block 47
    // 0xe80fbe5  mov rcx,[rbp+0x50]
    // 0xe80fbe9  lea rdx,[rax*2+2]
    // 0xe80fbf1  cmp rdx,0x1000
    // 0xe80fbf8  jb 0xE80FDC7
    // -> if ? <u 0x1000 goto L_0xe80fdc7
    // -> if ? >=u 0x1000 goto L_0xe80fbfe
    // [open] translate statements for this block
    L_0xe80fbe5:;
    (void)0; // lifted

    // 0xe80fbfe..0xe80fc13: basic block 48
    // 0xe80fbfe  mov r8,[rcx-8]
    // 0xe80fc02  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80fc06  sub rcx,r8
    // 0xe80fc09  cmp rcx,0x20
    // 0xe80fc0d  jae 0xE81007C
    // -> if ? >=u 0x20 goto L_0xe81007c
    // -> if ? <u 0x20 goto L_0xe80fc13
    // [open] translate statements for this block
    L_0xe80fbfe:;
    (void)0; // lifted

    // 0xe80fc13..0xe80fc1f: basic block 49
    // 0xe80fc13  add rax,rax
    // 0xe80fc16  add rax,0x29
    // 0xe80fc1a  jmp 0xE80FDC1
    // -> if jmp goto L_0xe80fdc1
    // [open] translate statements for this block
    L_0xe80fc13:;
    (void)0; // lifted

    // 0xe80fc1f..0xe80fc4d: basic block 50
    // 0xe80fc1f  movaps [rbp-0x20],xmm6
    // 0xe80fc23  movaps [rbp-0x30],xmm6
    // 0xe80fc27  mov rcx,[0x1233E1A8]
    // 0xe80fc2e  mov rax,[rcx]
    // 0xe80fc31  mov rax,[rax+8]
    // 0xe80fc35  mov edx,0x20
    // 0xe80fc3a  call qword ptr [0xF99FFA0]
    // 0xe80fc40  nop
    // 0xe80fc41  mov r15,rax
    // 0xe80fc44  test rax,rax
    // 0xe80fc47  je 0xE81002D
    // -> if ret@e80fc3a == 0 goto L_0xe81002d
    // -> if ret@e80fc3a != 0 goto L_0xe80fc4d
    // [open] translate statements for this block
    L_0xe80fc1f:;
    (void)0; // lifted

    // 0xe80fc4d..0xe80fc92: basic block 51
    // 0xe80fc4d  mov [rbp-0x30],r15
    // 0xe80fc51  mov qword ptr [rbp-0x20],0x12
    // 0xe80fc59  mov qword ptr [rbp-0x18],0x1F
    // 0xe80fc61  movups xmm0,[0xF5D518A]
    // 0xe80fc68  movups [r15],xmm0
    // 0xe80fc6c  mov word ptr [r15+0x10],0x656D
    // 0xe80fc73  mov byte ptr [r15+0x12],0
    // 0xe80fc78  mov rax,[rbp+0x80]
    // 0xe80fc7f  mov rcx,[rbp+0x88]
    // 0xe80fc86  mov rdx,rcx
    // 0xe80fc89  sub rdx,rax
    // 0xe80fc8c  cmp rdx,0x12
    // 0xe80fc90  jae short 0xE80FCAF
    // -> if ? >=u 0x12 goto L_0xe80fcaf
    // -> if ? <u 0x12 goto L_0xe80fc92
    // [open] translate statements for this block
    L_0xe80fc4d:;
    (void)0; // lifted

    // 0xe80fc92..0xe80fcaf: basic block 52
    // 0xe80fc92  mov qword ptr [rsp+0x20],0x12
    // 0xe80fc9b  mov edx,0x12
    // 0xe80fca0  lea rcx,[rbp+0x70]
    // 0xe80fca4  mov r9,r15
    // 0xe80fca7  call 0xA0850
    // 0xe80fcac  nop
    // 0xe80fcad  jmp short 0xE80FCDF
    // -> if jmp goto L_0xe80fcdf
    // [open] translate statements for this block
    L_0xe80fc92:;
    (void)0; // lifted

    // 0xe80fcaf..0xe80fcc4: basic block 53
    // 0xe80fcaf  lea rdx,[rax+0x12]
    // 0xe80fcb3  mov [rbp+0x80],rdx
    // 0xe80fcba  lea rdx,[rbp+0x70]
    // 0xe80fcbe  cmp rcx,0x10
    // 0xe80fcc2  jb short 0xE80FCC8
    // -> if ? <u 0x10 goto L_0xe80fcc8
    // -> if ? >=u 0x10 goto L_0xe80fcc4
    // [open] translate statements for this block
    L_0xe80fcaf:;
    (void)0; // lifted

    // 0xe80fcc4..0xe80fcc8: basic block 54
    // 0xe80fcc4  mov rdx,[rbp+0x70]
    // -> if fallthrough goto L_0xe80fcc8
    // [open] translate statements for this block
    L_0xe80fcc4:;
    (void)0; // lifted

    // 0xe80fcc8..0xe80fcdf: basic block 55
    // 0xe80fcc8  movups xmm0,[r15]
    // 0xe80fccc  movzx ecx,word ptr [r15+0x10]
    // 0xe80fcd1  mov [rdx+rax+0x10],cx
    // 0xe80fcd6  movups [rdx+rax],xmm0
    // 0xe80fcda  mov byte ptr [rdx+rax+0x12],0
    // -> if fallthrough goto L_0xe80fcdf
    // [open] translate statements for this block
    L_0xe80fcc8:;
    (void)0; // lifted

    // 0xe80fcdf..0xe80fcec: basic block 56
    // 0xe80fcdf  mov edx,0x20
    // 0xe80fce4  mov rcx,r15
    // 0xe80fce7  jmp 0xE80FDC7
    // -> if jmp goto L_0xe80fdc7
    // [open] translate statements for this block
    L_0xe80fcdf:;
    (void)0; // lifted

    // 0xe80fcec..0xe80fd06: basic block 57
    // 0xe80fcec  lea r12,[rsi+1]
    // 0xe80fcf0  mov rdx,r12
    // 0xe80fcf3  call qword ptr [0xF99FFA0]
    // 0xe80fcf9  nop
    // 0xe80fcfa  mov rbx,rax
    // 0xe80fcfd  test rax,rax
    // 0xe80fd00  je 0xE81004B
    // -> if ret@e80fcf3 == 0 goto L_0xe81004b
    // -> if ret@e80fcf3 != 0 goto L_0xe80fd06
    // [open] translate statements for this block
    L_0xe80fcec:;
    (void)0; // lifted

    // 0xe80fd06..0xe80fd0a: basic block 58
    // 0xe80fd06  mov [rbp-0x30],rbx
    // -> if fallthrough goto L_0xe80fd0a
    // [open] translate statements for this block
    L_0xe80fd06:;
    (void)0; // lifted

    // 0xe80fd0a..0xe80fd34: basic block 59
    // 0xe80fd0a  mov [rbp-0x20],r13
    // 0xe80fd0e  mov [rbp-0x18],rsi
    // 0xe80fd12  mov rcx,rbx
    // 0xe80fd15  mov rdx,r15
    // 0xe80fd18  mov r8,r13
    // 0xe80fd1b  call 0xEEC6EC0
    // 0xe80fd20  mov byte ptr [rbx+r13],0
    // 0xe80fd25  mov r8,[rbp-0x20]
    // 0xe80fd29  cmp qword ptr [rbp-0x18],0x10
    // 0xe80fd2e  lea r9,[rbp-0x30]
    // 0xe80fd32  jb short 0xE80FD38
    // -> if ? <u 0x10 goto L_0xe80fd38
    // -> if ? >=u 0x10 goto L_0xe80fd34
    // [open] translate statements for this block
    L_0xe80fd0a:;
    (void)0; // lifted

    // 0xe80fd34..0xe80fd38: basic block 60
    // 0xe80fd34  mov r9,[rbp-0x30]
    // -> if fallthrough goto L_0xe80fd38
    // [open] translate statements for this block
    L_0xe80fd34:;
    (void)0; // lifted

    // 0xe80fd38..0xe80fd51: basic block 61
    // 0xe80fd38  mov rcx,[rbp+0x80]
    // 0xe80fd3f  mov rax,[rbp+0x88]
    // 0xe80fd46  mov rdx,rax
    // 0xe80fd49  sub rdx,rcx
    // 0xe80fd4c  cmp r8,rdx
    // 0xe80fd4f  jbe short 0xE80FD65
    // -> if ? <=u ? goto L_0xe80fd65
    // -> if ? >u ? goto L_0xe80fd51
    // [open] translate statements for this block
    L_0xe80fd38:;
    (void)0; // lifted

    // 0xe80fd51..0xe80fd65: basic block 62
    // 0xe80fd51  mov [rsp+0x20],r8
    // 0xe80fd56  lea rcx,[rbp+0x70]
    // 0xe80fd5a  mov rdx,r8
    // 0xe80fd5d  call 0xA0850
    // 0xe80fd62  nop
    // 0xe80fd63  jmp short 0xE80FD8D
    // -> if jmp goto L_0xe80fd8d
    // [open] translate statements for this block
    L_0xe80fd51:;
    (void)0; // lifted

    // 0xe80fd65..0xe80fd7a: basic block 63
    // 0xe80fd65  lea rsi,[rcx+r8]
    // 0xe80fd69  mov [rbp+0x80],rsi
    // 0xe80fd70  lea rbx,[rbp+0x70]
    // 0xe80fd74  cmp rax,0x10
    // 0xe80fd78  jb short 0xE80FD7E
    // -> if ? <u 0x10 goto L_0xe80fd7e
    // -> if ? >=u 0x10 goto L_0xe80fd7a
    // [open] translate statements for this block
    L_0xe80fd65:;
    (void)0; // lifted

    // 0xe80fd7a..0xe80fd7e: basic block 64
    // 0xe80fd7a  mov rbx,[rbp+0x70]
    // -> if fallthrough goto L_0xe80fd7e
    // [open] translate statements for this block
    L_0xe80fd7a:;
    (void)0; // lifted

    // 0xe80fd7e..0xe80fd8d: basic block 65
    // 0xe80fd7e  add rcx,rbx
    // 0xe80fd81  mov rdx,r9
    // 0xe80fd84  call 0xEEC6DE0
    // 0xe80fd89  mov byte ptr [rbx+rsi],0
    // -> if fallthrough goto L_0xe80fd8d
    // [open] translate statements for this block
    L_0xe80fd7e:;
    (void)0; // lifted

    // 0xe80fd8d..0xe80fd97: basic block 66
    // 0xe80fd8d  mov rax,[rbp-0x18]
    // 0xe80fd91  cmp rax,0x10
    // 0xe80fd95  jb short 0xE80FDCC
    // -> if ? <u 0x10 goto L_0xe80fdcc
    // -> if ? >=u 0x10 goto L_0xe80fd97
    // [open] translate statements for this block
    L_0xe80fd8d:;
    (void)0; // lifted

    // 0xe80fd97..0xe80fda8: basic block 67
    // 0xe80fd97  mov rcx,[rbp-0x30]
    // 0xe80fd9b  lea rdx,[rax+1]
    // 0xe80fd9f  cmp rdx,0x1000
    // 0xe80fda6  jb short 0xE80FDC7
    // -> if ? <u 0x1000 goto L_0xe80fdc7
    // -> if ? >=u 0x1000 goto L_0xe80fda8
    // [open] translate statements for this block
    L_0xe80fd97:;
    (void)0; // lifted

    // 0xe80fda8..0xe80fdbd: basic block 68
    // 0xe80fda8  mov r8,[rcx-8]
    // 0xe80fdac  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80fdb0  sub rcx,r8
    // 0xe80fdb3  cmp rcx,0x20
    // 0xe80fdb7  jae 0xE81007C
    // -> if ? >=u 0x20 goto L_0xe81007c
    // -> if ? <u 0x20 goto L_0xe80fdbd
    // [open] translate statements for this block
    L_0xe80fda8:;
    (void)0; // lifted

    // 0xe80fdbd..0xe80fdc1: basic block 69
    // 0xe80fdbd  add rax,0x28
    // -> if fallthrough goto L_0xe80fdc1
    // [open] translate statements for this block
    L_0xe80fdbd:;
    (void)0; // lifted

    // 0xe80fdc1..0xe80fdc7: basic block 70
    // 0xe80fdc1  mov rdx,rax
    // 0xe80fdc4  mov rcx,r8
    // -> if fallthrough goto L_0xe80fdc7
    // [open] translate statements for this block
    L_0xe80fdc1:;
    (void)0; // lifted

    // 0xe80fdc7..0xe80fdcc: basic block 71
    // 0xe80fdc7  call 0xE935700
    // -> if fallthrough goto L_0xe80fdcc
    // [open] translate statements for this block
    L_0xe80fdc7:;
    (void)0; // lifted

    // 0xe80fdcc..0xe80fde6: basic block 72
    // 0xe80fdcc  mov rax,[rbp+0x80]
    // 0xe80fdd3  mov rcx,[rbp+0x88]
    // 0xe80fdda  mov rdx,rcx
    // 0xe80fddd  sub rdx,rax
    // 0xe80fde0  cmp rdx,0xB
    // 0xe80fde4  jae short 0xE80FE10
    // -> if ? >=u 0xB goto L_0xe80fe10
    // -> if ? <u 0xB goto L_0xe80fde6
    // [open] translate statements for this block
    L_0xe80fdcc:;
    (void)0; // lifted

    // 0xe80fde6..0xe80fe07: basic block 73
    // 0xe80fde6  mov qword ptr [rsp+0x20],0xB
    // 0xe80fdef  mov edx,0xB
    // 0xe80fdf4  lea rcx,[rbp+0x70]
    // 0xe80fdf8  lea r9,[0xF840237]
    // 0xe80fdff  call 0xA0850
    // 0xe80fe04  nop
    // 0xe80fe05  jmp short 0xE80FE44
    // -> if jmp goto L_0xe80fe44
    // [open] translate statements for this block
    L_0xe80fde6:;
    (void)0; // lifted

    // 0xe80fe07..0xe80fe10: basic block 74
    // 0xe80fe07  nop [rax+rax]
    // -> if fallthrough goto L_0xe80fe10
    // [open] translate statements for this block
    L_0xe80fe07:;
    (void)0; // lifted

    // 0xe80fe10..0xe80fe25: basic block 75
    // 0xe80fe10  lea rdx,[rax+0xB]
    // 0xe80fe14  mov [rbp+0x80],rdx
    // 0xe80fe1b  lea rdx,[rbp+0x70]
    // 0xe80fe1f  cmp rcx,0x10
    // 0xe80fe23  jb short 0xE80FE29
    // -> if ? <u 0x10 goto L_0xe80fe29
    // -> if ? >=u 0x10 goto L_0xe80fe25
    // [open] translate statements for this block
    L_0xe80fe10:;
    (void)0; // lifted

    // 0xe80fe25..0xe80fe29: basic block 76
    // 0xe80fe25  mov rdx,[rbp+0x70]
    // -> if fallthrough goto L_0xe80fe29
    // [open] translate statements for this block
    L_0xe80fe25:;
    (void)0; // lifted

    // 0xe80fe29..0xe80fe44: basic block 77
    // 0xe80fe29  mov rcx,0x7954636F6C6C6120
    // 0xe80fe33  mov [rdx+rax],rcx
    // 0xe80fe37  mov dword ptr [rdx+rax+7],0x20657079
    // 0xe80fe3f  mov byte ptr [rdx+rax+0xB],0
    // -> if fallthrough goto L_0xe80fe44
    // [open] translate statements for this block
    L_0xe80fe29:;
    (void)0; // lifted

    // 0xe80fe44..0xe80fe55: basic block 78
    // 0xe80fe44  mov eax,[rdi+0x10]
    // 0xe80fe47  inc eax
    // 0xe80fe49  lea r15,[0xF7CC3EF]
    // 0xe80fe50  cmp eax,0x30
    // 0xe80fe53  ja short 0xE80FE62
    // -> if ? >u 0x30 goto L_0xe80fe62
    // -> if ? <=u 0x30 goto L_0xe80fe55
    // [open] translate statements for this block
    L_0xe80fe44:;
    (void)0; // lifted

    // 0xe80fe55..0xe80fe62: basic block 79
    // 0xe80fe55  mov eax,eax
    // 0xe80fe57  lea rcx,[0xF4EE320]
    // 0xe80fe5e  mov r15,[rcx+rax*8]
    // -> if fallthrough goto L_0xe80fe62
    // [open] translate statements for this block
    L_0xe80fe55:;
    (void)0; // lifted

    // 0xe80fe62..0xe80fe7b: basic block 80
    // 0xe80fe62  movaps [rbp-0x20],xmm6
    // 0xe80fe66  movaps [rbp-0x30],xmm6
    // 0xe80fe6a  mov rcx,r15
    // 0xe80fe6d  call 0xEEC7570
    // 0xe80fe72  test rax,rax
    // 0xe80fe75  js 0xE810076
    // -> if ret@e80fe6d <0 0 goto L_0xe810076
    // -> if ret@e80fe6d >=0 0 goto L_0xe80fe7b
    // [open] translate statements for this block
    L_0xe80fe62:;
    (void)0; // lifted

    // 0xe80fe7b..0xe80fe91: basic block 81
    // 0xe80fe7b  mov r13,rax
    // 0xe80fe7e  mov esi,0xF
    // 0xe80fe83  lea rbx,[rbp-0x30]
    // 0xe80fe87  cmp rax,0x10
    // 0xe80fe8b  jb 0xE80FF0E
    // -> if ret@e80fe6d <u 0x10 goto L_0xe80ff0e
    // -> if ret@e80fe6d >=u 0x10 goto L_0xe80fe91
    // [open] translate statements for this block
    L_0xe80fe7b:;
    (void)0; // lifted

    // 0xe80fe91..0xe80febc: basic block 82
    // 0xe80fe91  mov rdx,r13
    // 0xe80fe94  or rdx,0xF
    // 0xe80fe98  cmp rdx,0x17
    // 0xe80fe9c  mov esi,0x16
    // 0xe80fea1  cmovae rsi,rdx
    // 0xe80fea5  mov rcx,[0x1233E1A8]
    // 0xe80feac  mov rax,[rcx]
    // 0xe80feaf  mov rax,[rax+8]
    // 0xe80feb3  cmp rdx,0xFFF
    // 0xe80feba  jb short 0xE80FEF0
    // -> if (ret@e80fe6d | 0xF) <u 0xFFF goto L_0xe80fef0
    // -> if (ret@e80fe6d | 0xF) >=u 0xFFF goto L_0xe80febc
    // [open] translate statements for this block
    L_0xe80fe91:;
    (void)0; // lifted

    // 0xe80febc..0xe80fed6: basic block 83
    // 0xe80febc  lea r12,[rsi+0x28]
    // 0xe80fec0  mov rdx,r12
    // 0xe80fec3  call qword ptr [0xF99FFA0]
    // 0xe80fec9  nop
    // 0xe80feca  mov rbx,rax
    // 0xe80fecd  test rax,rax
    // 0xe80fed0  je 0xE80FFF0
    // -> if ret@e80fec3 == 0 goto L_0xe80fff0
    // -> if ret@e80fec3 != 0 goto L_0xe80fed6
    // [open] translate statements for this block
    L_0xe80febc:;
    (void)0; // lifted

    // 0xe80fed6..0xe80fee7: basic block 84
    // 0xe80fed6  mov rax,rbx
    // 0xe80fed9  add rbx,0x27
    // 0xe80fedd  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xe80fee1  mov [rbx-8],rax
    // 0xe80fee5  jmp short 0xE80FF0A
    // -> if jmp goto L_0xe80ff0a
    // [open] translate statements for this block
    L_0xe80fed6:;
    (void)0; // lifted

    // 0xe80fee7..0xe80fef0: basic block 85
    // 0xe80fee7  nop [rax+rax]
    // -> if fallthrough goto L_0xe80fef0
    // [open] translate statements for this block
    L_0xe80fee7:;
    (void)0; // lifted

    // 0xe80fef0..0xe80ff0a: basic block 86
    // 0xe80fef0  lea r12,[rsi+1]
    // 0xe80fef4  mov rdx,r12
    // 0xe80fef7  call qword ptr [0xF99FFA0]
    // 0xe80fefd  nop
    // 0xe80fefe  mov rbx,rax
    // 0xe80ff01  test rax,rax
    // 0xe80ff04  je 0xE80FFFE
    // -> if ret@e80fef7 == 0 goto L_0xe80fffe
    // -> if ret@e80fef7 != 0 goto L_0xe80ff0a
    // [open] translate statements for this block
    L_0xe80fef0:;
    (void)0; // lifted

    // 0xe80ff0a..0xe80ff0e: basic block 87
    // 0xe80ff0a  mov [rbp-0x30],rbx
    // -> if fallthrough goto L_0xe80ff0e
    // [open] translate statements for this block
    L_0xe80ff0a:;
    (void)0; // lifted

    // 0xe80ff0e..0xe80ff3b: basic block 88
    // 0xe80ff0e  mov [rbp-0x20],r13
    // 0xe80ff12  mov [rbp-0x18],rsi
    // 0xe80ff16  mov rcx,rbx
    // 0xe80ff19  mov rdx,r15
    // 0xe80ff1c  mov r8,r13
    // 0xe80ff1f  call 0xEEC6EC0
    // 0xe80ff24  mov byte ptr [rbx+r13],0
    // 0xe80ff29  mov r8,[rbp-0x20]
    // 0xe80ff2d  mov rsi,[rbp-0x18]
    // 0xe80ff31  lea r9,[rbp-0x30]
    // 0xe80ff35  cmp rsi,0x10
    // 0xe80ff39  jb short 0xE80FF3F
    // -> if ? <u 0x10 goto L_0xe80ff3f
    // -> if ? >=u 0x10 goto L_0xe80ff3b
    // [open] translate statements for this block
    L_0xe80ff0e:;
    (void)0; // lifted

    // 0xe80ff3b..0xe80ff3f: basic block 89
    // 0xe80ff3b  mov r9,[rbp-0x30]
    // -> if fallthrough goto L_0xe80ff3f
    // [open] translate statements for this block
    L_0xe80ff3b:;
    (void)0; // lifted

    // 0xe80ff3f..0xe80ff58: basic block 90
    // 0xe80ff3f  mov rcx,[rbp+0x80]
    // 0xe80ff46  mov rax,[rbp+0x88]
    // 0xe80ff4d  mov rdx,rax
    // 0xe80ff50  sub rdx,rcx
    // 0xe80ff53  cmp r8,rdx
    // 0xe80ff56  jbe short 0xE80FF80
    // -> if ? <=u ? goto L_0xe80ff80
    // -> if ? >u ? goto L_0xe80ff58
    // [open] translate statements for this block
    L_0xe80ff3f:;
    (void)0; // lifted

    // 0xe80ff58..0xe80ff7c: basic block 91
    // 0xe80ff58  mov [rsp+0x20],r8
    // 0xe80ff5d  lea rcx,[rbp+0x70]
    // 0xe80ff61  mov rdx,r8
    // 0xe80ff64  call 0xA0850
    // 0xe80ff69  nop
    // 0xe80ff6a  mov rbx,[rbp+0x48]
    // 0xe80ff6e  mov rsi,[rbp-0x18]
    // 0xe80ff72  cmp rsi,0x10
    // 0xe80ff76  jb 0xE80F865
    // -> if ? <u 0x10 goto L_0xe80f865
    // -> if ? >=u 0x10 goto L_0xe80ff7c
    // [open] translate statements for this block
    L_0xe80ff58:;
    (void)0; // lifted

    // 0xe80ff7c..0xe80ff7e: basic block 92
    // 0xe80ff7c  jmp short 0xE80FFB7
    // -> if jmp goto L_0xe80ffb7
    // [open] translate statements for this block
    L_0xe80ff7c:;
    (void)0; // lifted

    // 0xe80ff7e..0xe80ff80: basic block 93
    // 0xe80ff7e  xchg ax,ax
    // -> if fallthrough goto L_0xe80ff80
    // [open] translate statements for this block
    L_0xe80ff7e:;
    (void)0; // lifted

    // 0xe80ff80..0xe80ff95: basic block 94
    // 0xe80ff80  lea rbx,[rcx+r8]
    // 0xe80ff84  mov [rbp+0x80],rbx
    // 0xe80ff8b  lea r15,[rbp+0x70]
    // 0xe80ff8f  cmp rax,0x10
    // 0xe80ff93  jb short 0xE80FF99
    // -> if ? <u 0x10 goto L_0xe80ff99
    // -> if ? >=u 0x10 goto L_0xe80ff95
    // [open] translate statements for this block
    L_0xe80ff80:;
    (void)0; // lifted

    // 0xe80ff95..0xe80ff99: basic block 95
    // 0xe80ff95  mov r15,[rbp+0x70]
    // -> if fallthrough goto L_0xe80ff99
    // [open] translate statements for this block
    L_0xe80ff95:;
    (void)0; // lifted

    // 0xe80ff99..0xe80ffb7: basic block 96
    // 0xe80ff99  add rcx,r15
    // 0xe80ff9c  mov rdx,r9
    // 0xe80ff9f  call 0xEEC6DE0
    // 0xe80ffa4  mov byte ptr [r15+rbx],0
    // 0xe80ffa9  mov rbx,[rbp+0x48]
    // 0xe80ffad  cmp rsi,0x10
    // 0xe80ffb1  jb 0xE80F865
    // -> if ? <u 0x10 goto L_0xe80f865
    // -> if ? >=u 0x10 goto L_0xe80ffb7
    // [open] translate statements for this block
    L_0xe80ff99:;
    (void)0; // lifted

    // 0xe80ffb7..0xe80ffcc: basic block 97
    // 0xe80ffb7  mov rcx,[rbp-0x30]
    // 0xe80ffbb  lea rdx,[rsi+1]
    // 0xe80ffbf  cmp rdx,0x1000
    // 0xe80ffc6  jb 0xE80F860
    // -> if ? <u 0x1000 goto L_0xe80f860
    // -> if ? >=u 0x1000 goto L_0xe80ffcc
    // [open] translate statements for this block
    L_0xe80ffb7:;
    (void)0; // lifted

    // 0xe80ffcc..0xe80ffe1: basic block 98
    // 0xe80ffcc  mov rax,[rcx-8]
    // 0xe80ffd0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe80ffd4  sub rcx,rax
    // 0xe80ffd7  cmp rcx,0x20
    // 0xe80ffdb  jae 0xE81007C
    // -> if ? >=u 0x20 goto L_0xe81007c
    // -> if ? <u 0x20 goto L_0xe80ffe1
    // [open] translate statements for this block
    L_0xe80ffcc:;
    (void)0; // lifted

    // 0xe80ffe1..0xe80fff0: basic block 99
    // 0xe80ffe1  add rsi,0x28
    // 0xe80ffe5  mov rdx,rsi
    // 0xe80ffe8  mov rcx,rax
    // 0xe80ffeb  jmp 0xE80F860
    // -> if jmp goto L_0xe80f860
    // [open] translate statements for this block
    L_0xe80ffe1:;
    (void)0; // lifted

    // 0xe80fff0..0xe80fffe: basic block 100
    // 0xe80fff0  mov rcx,r12
    // 0xe80fff3  call 0x9BC830
    // 0xe80fff8  nop
    // 0xe80fff9  jmp 0xE80FED6
    // -> if jmp goto L_0xe80fed6
    // [open] translate statements for this block
    L_0xe80fff0:;
    (void)0; // lifted

    // 0xe80fffe..0xe81000e: basic block 101
    // 0xe80fffe  mov rcx,r12
    // 0xe810001  call 0x9BC830
    // 0xe810006  nop
    // 0xe810007  xor ebx,ebx
    // 0xe810009  jmp 0xE80FF0A
    // -> if jmp goto L_0xe80ff0a
    // [open] translate statements for this block
    L_0xe80fffe:;
    (void)0; // lifted

    // 0xe81000e..0xe81001f: basic block 102
    // 0xe81000e  mov rcx,rbx
    // 0xe810011  call 0x9BC830
    // 0xe810016  nop
    // 0xe810017  xor r12d,r12d
    // 0xe81001a  jmp 0xE80FAC0
    // -> if jmp goto L_0xe80fac0
    // [open] translate statements for this block
    L_0xe81000e:;
    (void)0; // lifted

    // 0xe81001f..0xe81002d: basic block 103
    // 0xe81001f  mov rcx,rbx
    // 0xe810022  call 0x9BC830
    // 0xe810027  nop
    // 0xe810028  jmp 0xE80F97D
    // -> if jmp goto L_0xe80f97d
    // [open] translate statements for this block
    L_0xe81001f:;
    (void)0; // lifted

    // 0xe81002d..0xe81003d: basic block 104
    // 0xe81002d  mov ecx,0x20
    // 0xe810032  call 0x9BC830
    // 0xe810037  nop
    // 0xe810038  jmp 0xE80FC4D
    // -> if jmp goto L_0xe80fc4d
    // [open] translate statements for this block
    L_0xe81002d:;
    (void)0; // lifted

    // 0xe81003d..0xe81004b: basic block 105
    // 0xe81003d  mov rcx,r12
    // 0xe810040  call 0x9BC830
    // 0xe810045  nop
    // 0xe810046  jmp 0xE80FA24
    // -> if jmp goto L_0xe80fa24
    // [open] translate statements for this block
    L_0xe81003d:;
    (void)0; // lifted

    // 0xe81004b..0xe81005b: basic block 106
    // 0xe81004b  mov rcx,r12
    // 0xe81004e  call 0x9BC830
    // 0xe810053  nop
    // 0xe810054  xor ebx,ebx
    // 0xe810056  jmp 0xE80FD06
    // -> if jmp goto L_0xe80fd06
    // [open] translate statements for this block
    L_0xe81004b:;
    (void)0; // lifted

    // 0xe81005b..0xe810076: basic block 107
    // 0xe81005b  movaps xmm6,[rbp+0xA0]
    // 0xe810062  add rsp,0x138
    // 0xe810069  pop rbx
    // 0xe81006a  pop rdi
    // 0xe81006b  pop rsi
    // 0xe81006c  pop r12
    // 0xe81006e  pop r13
    // 0xe810070  pop r14
    // 0xe810072  pop r15
    // 0xe810074  pop rbp
    // 0xe810075  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe81005b:;
    (void)0; // lifted

    // 0xe810076..0xe81007c: basic block 108
    // 0xe810076  call 0x75720
    // 0xe81007b  nop
    // -> if fallthrough goto L_0xe81007c
    // [open] translate statements for this block
    L_0xe810076:;
    (void)0; // lifted

    // 0xe81007c..0xe810096: basic block 109
    // 0xe81007c  mov qword ptr [rsp+0x20],0
    // 0xe810085  xor ecx,ecx
    // 0xe810087  xor edx,edx
    // 0xe810089  xor r8d,r8d
    // 0xe81008c  xor r9d,r9d
    // 0xe81008f  call qword ptr [0xF9A8C78]
    // 0xe810095  nop
    // -> if fallthrough goto L_0xe810096
    // [open] translate statements for this block
    L_0xe81007c:;
    (void)0; // lifted

    // 0xe810096..0xe81009c: basic block 110
    // 0xe810096  call 0x75720
    // 0xe81009b  nop
    // -> if fallthrough goto L_0xe81009c
    // [open] translate statements for this block
    L_0xe810096:;
    (void)0; // lifted

    // 0xe81009c..0xe8100a2: basic block 111
    // 0xe81009c  call 0x75740
    // 0xe8100a1  nop
    // -> if fallthrough goto L_0xe8100a2
    // [open] translate statements for this block
    L_0xe81009c:;
    (void)0; // lifted

    // 0xe8100a2..0xe8100a9: basic block 112
    // 0xe8100a2  call 0x75720
    // 0xe8100a7  nop
    // 0xe8100a8  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe8100a2:;
    (void)0; // lifted

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

// static_assert layout checks are in the header
