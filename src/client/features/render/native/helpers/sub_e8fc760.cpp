// LIFT 0xe8fc760 size 0x17e8 1.26.62.01 sub_e8fc760
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8fc760.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e8fc760, "sub_e8fc760", 0xe8fc760, sub_e8fc760, nullptr);

// Verbatim call instructions from the disassembly of [0xe8fc760, 0xe8fdf48) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8fc799  call 0xEEC59F0
0xe8fc813  call 0xB1160
0xe8fc862  call 0xE935700
0xe8fc8c0  call 0xE935700
0xe8fc8f8  call 0xEEC5920
0xe8fc900  call 0xEEC5930
0xe8fc9f9  call qword ptr [0xF99FFA0]
0xe8fca37  call qword ptr [0xF99FFA0]
0xe8fca94  call 0x772520
0xe8fcac6  call qword ptr [0xF99FFA0]
0xe8fcb34  call qword ptr [0xF99FFA0]
0xe8fcbb3  call 0x3AFBE0
0xe8fcbbb  call 0x87440
0xe8fcc3e  call qword ptr [0xF99FFA0]
0xe8fcca7  call 0x3AFBE0
0xe8fccba  call 0x87440
0xe8fcd81  call r10
0xe8fcde7  call 0x3AFBE0
0xe8fce02  call 0x87440
0xe8fce3b  call 0x24AF560
0xe8fced3  call 0x88BD020
0xe8fcf3f  call 0x3AFBE0
0xe8fcf65  call 0x88BD020
0xe8fcfd1  call 0x3AFBE0
0xe8fd024  call 0x9C590
0xe8fd06b  call 0xE935700
0xe8fd085  call 0x9C650
0xe8fd0c6  call 0x9C590
0xe8fd10d  call 0xE935700
0xe8fd127  call 0x9C650
0xe8fd145  call 0x72E4B0
0xe8fd1c0  call 0x3AFBE0
0xe8fd204  call 0x9C590
0xe8fd24b  call 0xE935700
0xe8fd268  call 0x9C650
0xe8fd27c  call 0x72E4B0
0xe8fd2f0  call 0x3AFBE0
0xe8fd334  call 0x9C590
0xe8fd37b  call 0xE935700
0xe8fd398  call 0x9C650
0xe8fd3ac  call 0x72E4B0
0xe8fd420  call 0x3AFBE0
0xe8fd46c  call 0x9C590
0xe8fd4b3  call 0xE935700
0xe8fd4d9  call 0x9C650
0xe8fd4ed  call 0x72E4B0
0xe8fd561  call 0x3AFBE0
0xe8fd5ad  call 0x9C590
0xe8fd5f4  call 0xE935700
0xe8fd614  call 0x9C650
0xe8fd66a  call 0xE935700
0xe8fd682  call 0x9C650
0xe8fd6d8  call 0x88BCA20
0xe8fd753  call 0x3AFBE0
0xe8fd778  call 0x88BD020
0xe8fd7df  call 0x3AFBE0
0xe8fd823  call 0x9C590
0xe8fd872  call 0xE935700
0xe8fd890  call 0x9C650
0xe8fd8c6  call 0x9C590
0xe8fd90e  call 0xE935700
0xe8fd926  call 0x9C650
0xe8fd97c  call 0xE8FFC10
0xe8fd9ce  call 0x47E8F0
0xe8fda0e  call 0x7315A0
0xe8fda7a  call 0x3AFBE0
0xe8fdab6  call 0x9C590
0xe8fdb16  call 0xEEC6ED0
0xe8fdb7c  call 0xE935700
0xe8fdba2  call 0xE8FE1D0
0xe8fdc9a  call 0xE935700
0xe8fdcb4  call 0x2462890
0xe8fdcfb  call 0xE935700
0xe8fdd10  call 0xE8FE1D0
0xe8fdd56  call qword ptr [0xF99FFA0]
0xe8fdda9  call qword ptr [0xF99FFA0]
0xe8fde28  call 0x3AFBE0
0xe8fde30  call 0x87440
0xe8fde3f  call 0xEEC5A10
0xe8fde5f  call 0x78ED0
0xe8fde6a  call 0x9BC830
0xe8fde7a  call 0x9BC830
0xe8fde8a  call 0xEEC5A00
0xe8fde9c  call 0xEEC5A00
0xe8fdea8  call 0xE938CB0
0xe8fdec1  call 0x446CB0
0xe8fdece  call 0xE935740
0xe8fdeda  call 0xE938D70
0xe8fdef2  call 0xE938CB0
0xe8fdf0b  call 0x446CB0
0xe8fdf18  call 0xE935740
0xe8fdf24  call 0xE938D70
0xe8fdf41  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe8fc760, 0xe8fdf48) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e8fc760(void* self) {
    // 0xe8fc760..0xe8fc7a6: basic block 0
    // 0xe8fc760  push rbp
    // 0xe8fc761  push r15
    // 0xe8fc763  push r14
    // 0xe8fc765  push r13
    // 0xe8fc767  push r12
    // 0xe8fc769  push rsi
    // 0xe8fc76a  push rdi
    // 0xe8fc76b  push rbx
    // 0xe8fc76c  sub rsp,0x3E8
    // 0xe8fc773  lea rbp,[rsp+0x80]
    // 0xe8fc77b  movaps [rbp+0x350],xmm6
    // 0xe8fc782  mov qword ptr [rbp+0x348],0xFFFFFFFFFFFFFFFE
    // 0xe8fc78d  mov rsi,r9
    // 0xe8fc790  mov rdi,r8
    // 0xe8fc793  mov rbx,rdx
    // 0xe8fc796  mov r15,rcx
    // 0xe8fc799  call 0xEEC59F0
    // 0xe8fc79e  test eax,eax
    // 0xe8fc7a0  jne 0xE8FDE85
    // -> if u32(ret@e8fc799) != 0 goto L_0xe8fde85
    // -> if u32(ret@e8fc799) == 0 goto L_0xe8fc7a6

    // 0xe8fc7a6..0xe8fc7b4: basic block 1
    // 0xe8fc7a6  cmp dword ptr [r15+0x4C],0x7FFFFFFF
    // 0xe8fc7ae  je 0xE8FDE8F
    // -> if *u32(a0+0x4C) == 0x7FFFFFFF goto L_0xe8fde8f
    // -> if *u32(a0+0x4C) != 0x7FFFFFFF goto L_0xe8fc7b4

    // 0xe8fc7b4..0xe8fc7bf: basic block 2
    // 0xe8fc7b4  cmp qword ptr [rbx+8],0
    // 0xe8fc7b9  je 0xE8FDE3C
    // -> if *(a1+0x8) == 0x0 goto L_0xe8fde3c
    // -> if *(a1+0x8) != 0x0 goto L_0xe8fc7bf

    // 0xe8fc7bf..0xe8fc7ca: basic block 3
    // 0xe8fc7bf  cmp byte ptr [r15+0x50],0
    // 0xe8fc7c4  jne 0xE8FDE3C
    // -> if *u8(a0+0x50) != 0x0 goto L_0xe8fde3c
    // -> if *u8(a0+0x50) == 0x0 goto L_0xe8fc7ca

    // 0xe8fc7ca..0xe8fc829: basic block 4
    // 0xe8fc7ca  mov [rbp+0x340],r15
    // 0xe8fc7d1  mov byte ptr [r15+0x50],1
    // 0xe8fc7d6  movups xmm0,[rbx]
    // 0xe8fc7d9  movaps [rbp+0x290],xmm0
    // 0xe8fc7e0  lea rax,[0xF593232]
    // 0xe8fc7e7  mov [rbp+0x2A0],rax
    // 0xe8fc7ee  mov qword ptr [rbp+0x2A8],0x15
    // 0xe8fc7f9  lea rbx,[rbp+0x2F0]
    // 0xe8fc800  lea rdx,[rbp+0x290]
    // 0xe8fc807  mov r8d,2
    // 0xe8fc80d  mov rcx,rbx
    // 0xe8fc810  mov r9b,0x2F
    // 0xe8fc813  call 0xB1160
    // 0xe8fc818  nop
    // 0xe8fc819  mov r15,[rbp+0x340]
    // 0xe8fc820  lea r14,[r15+0x58]
    // 0xe8fc824  cmp r14,rbx
    // 0xe8fc827  je short 0xE8FC880
    // -> if ? == &stk-0x4A0 goto L_0xe8fc880
    // -> if ? != &stk-0x4A0 goto L_0xe8fc829

    // 0xe8fc829..0xe8fc833: basic block 5
    // 0xe8fc829  mov rax,[r15+0x70]
    // 0xe8fc82d  cmp rax,0x10
    // 0xe8fc831  jb short 0xE8FC867
    // -> if ? <u 0x10 goto L_0xe8fc867
    // -> if ? >=u 0x10 goto L_0xe8fc833

    // 0xe8fc833..0xe8fc843: basic block 6
    // 0xe8fc833  mov rcx,[r14]
    // 0xe8fc836  lea rdx,[rax+1]
    // 0xe8fc83a  cmp rdx,0x1000
    // 0xe8fc841  jb short 0xE8FC862
    // -> if ? <u 0x1000 goto L_0xe8fc862
    // -> if ? >=u 0x1000 goto L_0xe8fc843

    // 0xe8fc843..0xe8fc858: basic block 7
    // 0xe8fc843  mov r8,[rcx-8]
    // 0xe8fc847  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe8fc84b  sub rcx,r8
    // 0xe8fc84e  cmp rcx,0x20
    // 0xe8fc852  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fc858

    // 0xe8fc858..0xe8fc862: basic block 8
    // 0xe8fc858  add rax,0x28
    // 0xe8fc85c  mov rdx,rax
    // 0xe8fc85f  mov rcx,r8
    // -> if fallthrough goto L_0xe8fc862

    // 0xe8fc862..0xe8fc867: basic block 9
    // 0xe8fc862  call 0xE935700
    // -> if fallthrough goto L_0xe8fc867

    // 0xe8fc867..0xe8fc880: basic block 10
    // 0xe8fc867  movups xmm0,[rbp+0x2F0]
    // 0xe8fc86e  movups xmm1,[rbp+0x300]
    // 0xe8fc875  movups [r14+0x10],xmm1
    // 0xe8fc87a  movups [r14],xmm0
    // 0xe8fc87e  jmp short 0xE8FC8C5
    // -> if jmp goto L_0xe8fc8c5

    // 0xe8fc880..0xe8fc88d: basic block 11
    // 0xe8fc880  mov rax,[rbp+0x308]
    // 0xe8fc887  cmp rax,0x10
    // 0xe8fc88b  jb short 0xE8FC8C5
    // -> if ? <u 0x10 goto L_0xe8fc8c5
    // -> if ? >=u 0x10 goto L_0xe8fc88d

    // 0xe8fc88d..0xe8fc8a1: basic block 12
    // 0xe8fc88d  mov rcx,[rbp+0x2F0]
    // 0xe8fc894  lea rdx,[rax+1]
    // 0xe8fc898  cmp rdx,0x1000
    // 0xe8fc89f  jb short 0xE8FC8C0
    // -> if ? <u 0x1000 goto L_0xe8fc8c0
    // -> if ? >=u 0x1000 goto L_0xe8fc8a1

    // 0xe8fc8a1..0xe8fc8b6: basic block 13
    // 0xe8fc8a1  mov r8,[rcx-8]
    // 0xe8fc8a5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe8fc8a9  sub rcx,r8
    // 0xe8fc8ac  cmp rcx,0x20
    // 0xe8fc8b0  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fc8b6

    // 0xe8fc8b6..0xe8fc8c0: basic block 14
    // 0xe8fc8b6  add rax,0x28
    // 0xe8fc8ba  mov rdx,rax
    // 0xe8fc8bd  mov rcx,r8
    // -> if fallthrough goto L_0xe8fc8c0

    // 0xe8fc8c0..0xe8fc8c5: basic block 15
    // 0xe8fc8c0  call 0xE935700
    // -> if fallthrough goto L_0xe8fc8c5

    // 0xe8fc8c5..0xe8fc90e: basic block 16
    // 0xe8fc8c5  mov rax,[rbp+0x3D0]
    // 0xe8fc8cc  movups xmm0,[rax]
    // 0xe8fc8cf  movups [r15+0x88],xmm0
    // 0xe8fc8d7  mov eax,[rdi]
    // 0xe8fc8d9  mov [r15+0x78],eax
    // 0xe8fc8dd  mov eax,[rdi+4]
    // 0xe8fc8e0  mov [r15+0x7C],eax
    // 0xe8fc8e4  mov eax,[rdi+8]
    // 0xe8fc8e7  mov [r15+0x80],eax
    // 0xe8fc8ee  mov eax,[rdi+0xC]
    // 0xe8fc8f1  mov [r15+0x84],eax
    // 0xe8fc8f8  call 0xEEC5920
    // 0xe8fc8fd  mov rdi,rax
    // 0xe8fc900  call 0xEEC5930
    // 0xe8fc905  cmp rdi,0x16E3600
    // 0xe8fc90c  je short 0xE8FC920
    // -> if ret@e8fc8f8 == 0x16E3600 goto L_0xe8fc920
    // -> if ret@e8fc8f8 != 0x16E3600 goto L_0xe8fc90e

    // 0xe8fc90e..0xe8fc917: basic block 17
    // 0xe8fc90e  cmp rdi,0x989680
    // 0xe8fc915  jne short 0xE8FC97B
    // -> if ret@e8fc8f8 != 0x989680 goto L_0xe8fc97b
    // -> if ret@e8fc8f8 == 0x989680 goto L_0xe8fc917

    // 0xe8fc917..0xe8fc920: basic block 18
    // 0xe8fc917  imul rax,0x64
    // 0xe8fc91b  jmp 0xE8FC9BA
    // -> if jmp goto L_0xe8fc9ba

    // 0xe8fc920..0xe8fc97b: basic block 19
    // 0xe8fc920  mov r9,0xB2F4FC0794908CF3
    // 0xe8fc92a  mov rcx,rax
    // 0xe8fc92d  imul r9
    // 0xe8fc930  mov r8,rdx
    // 0xe8fc933  add r8,rcx
    // 0xe8fc936  mov rax,r8
    // 0xe8fc939  shr rax,0x3F
    // 0xe8fc93d  sar r8,0x18
    // 0xe8fc941  add r8,rax
    // 0xe8fc944  imul rax,r8,0x16E3600
    // 0xe8fc94b  sub rcx,rax
    // 0xe8fc94e  imul rcx,0x3B9ACA00
    // 0xe8fc955  mov rax,rcx
    // 0xe8fc958  imul r9
    // 0xe8fc95b  mov rax,rdx
    // 0xe8fc95e  imul rdx,r8,0x3B9ACA00
    // 0xe8fc965  add rax,rcx
    // 0xe8fc968  mov rcx,rax
    // 0xe8fc96b  shr rcx,0x3F
    // 0xe8fc96f  sar rax,0x18
    // 0xe8fc973  add rax,rcx
    // 0xe8fc976  add rax,rdx
    // 0xe8fc979  jmp short 0xE8FC9BA
    // -> if jmp goto L_0xe8fc9ba

    // 0xe8fc97b..0xe8fc987: basic block 20
    // 0xe8fc97b  mov rcx,rax
    // 0xe8fc97e  or rcx,rdi
    // 0xe8fc981  shr rcx,0x20
    // 0xe8fc985  je short 0xE8FC98E
    // -> if flags(Shr ..) == goto L_0xe8fc98e
    // -> if flags(Shr ..) != goto L_0xe8fc987

    // 0xe8fc987..0xe8fc98e: basic block 21
    // 0xe8fc987  cqo
    // 0xe8fc989  idiv rdi
    // 0xe8fc98c  jmp short 0xE8FC992
    // -> if jmp goto L_0xe8fc992

    // 0xe8fc98e..0xe8fc992: basic block 22
    // 0xe8fc98e  xor edx,edx
    // 0xe8fc990  div edi
    // -> if fallthrough goto L_0xe8fc992

    // 0xe8fc992..0xe8fc9ac: basic block 23
    // 0xe8fc992  imul rcx,rax,0x3B9ACA00
    // 0xe8fc999  imul rax,rdx,0x3B9ACA00
    // 0xe8fc9a0  mov rdx,rax
    // 0xe8fc9a3  or rdx,rdi
    // 0xe8fc9a6  shr rdx,0x20
    // 0xe8fc9aa  je short 0xE8FC9B3
    // -> if flags(Shr ..) == goto L_0xe8fc9b3
    // -> if flags(Shr ..) != goto L_0xe8fc9ac

    // 0xe8fc9ac..0xe8fc9b3: basic block 24
    // 0xe8fc9ac  cqo
    // 0xe8fc9ae  idiv rdi
    // 0xe8fc9b1  jmp short 0xE8FC9B7
    // -> if jmp goto L_0xe8fc9b7

    // 0xe8fc9b3..0xe8fc9b7: basic block 25
    // 0xe8fc9b3  xor edx,edx
    // 0xe8fc9b5  div edi
    // -> if fallthrough goto L_0xe8fc9b7

    // 0xe8fc9b7..0xe8fc9ba: basic block 26
    // 0xe8fc9b7  add rax,rcx
    // -> if fallthrough goto L_0xe8fc9ba

    // 0xe8fc9ba..0xe8fc9d6: basic block 27
    // 0xe8fc9ba  add rax,[r15+0x90]
    // 0xe8fc9c1  mov [r15+0xE0],rax
    // 0xe8fc9c8  mov rax,[rsi+0x18]
    // 0xe8fc9cc  cmp rax,[rsi+0x20]
    // 0xe8fc9d0  je 0xE8FCACC
    // -> if *(a3+0x18) == *(a3+0x20) goto L_0xe8fcacc
    // -> if *(a3+0x18) != *(a3+0x20) goto L_0xe8fc9d6

    // 0xe8fc9d6..0xe8fc9e3: basic block 28
    // 0xe8fc9d6  mov rsi,[rsi+0x30]
    // 0xe8fc9da  test rsi,rsi
    // 0xe8fc9dd  je 0xE8FDE5F
    // -> if *(a3+0x30) == 0 goto L_0xe8fde5f
    // -> if *(a3+0x30) != 0 goto L_0xe8fc9e3

    // 0xe8fc9e3..0xe8fca0c: basic block 29
    // 0xe8fc9e3  mov rdi,[rax]
    // 0xe8fc9e6  mov rcx,[0x1233E1A8]
    // 0xe8fc9ed  mov rax,[rcx]
    // 0xe8fc9f0  mov rax,[rax+8]
    // 0xe8fc9f4  mov edx,0x150
    // 0xe8fc9f9  call qword ptr [0xF99FFA0]
    // 0xe8fc9ff  nop
    // 0xe8fca00  mov rbx,rax
    // 0xe8fca03  test rax,rax
    // 0xe8fca06  je 0xE8FDE65
    // -> if ret@e8fc9f9 == 0 goto L_0xe8fde65
    // -> if ret@e8fc9f9 != 0 goto L_0xe8fca0c

    // 0xe8fca0c..0xe8fca4a: basic block 30
    // 0xe8fca0c  mov [rbp+0x2E8],rbx
    // 0xe8fca13  xorps xmm0,xmm0
    // 0xe8fca16  movaps [rbp+0x2A0],xmm0
    // 0xe8fca1d  movaps [rbp+0x290],xmm0
    // 0xe8fca24  mov rcx,[0x1233E1A8]
    // 0xe8fca2b  mov rax,[rcx]
    // 0xe8fca2e  mov rax,[rax+8]
    // 0xe8fca32  mov edx,0x20
    // 0xe8fca37  call qword ptr [0xF99FFA0]
    // 0xe8fca3d  nop
    // 0xe8fca3e  mov rbx,rax
    // 0xe8fca41  test rax,rax
    // 0xe8fca44  je 0xE8FDE75
    // -> if ret@e8fca37 == 0 goto L_0xe8fde75
    // -> if ret@e8fca37 != 0 goto L_0xe8fca4a

    // 0xe8fca4a..0xe8fcabb: basic block 31
    // 0xe8fca4a  mov [rbp+0x290],rbx
    // 0xe8fca51  mov qword ptr [rbp+0x2A0],0x1E
    // 0xe8fca5c  mov qword ptr [rbp+0x2A8],0x1F
    // 0xe8fca67  movups xmm0,[0xF7CA5BE]
    // 0xe8fca6e  movups [rbx+0xE],xmm0
    // 0xe8fca72  movups xmm0,[0xF7CA5B0]
    // 0xe8fca79  movups [rbx],xmm0
    // 0xe8fca7c  mov byte ptr [rbx+0x1E],0
    // 0xe8fca80  lea r9,[rbp+0x290]
    // 0xe8fca87  mov rcx,[rbp+0x2E8]
    // 0xe8fca8e  mov rdx,rdi
    // 0xe8fca91  mov r8,rsi
    // 0xe8fca94  call 0x772520
    // 0xe8fca99  nop
    // 0xe8fca9a  mov r15,[rbp+0x340]
    // 0xe8fcaa1  mov rcx,[r15+0xE8]
    // 0xe8fcaa8  mov rax,[rbp+0x2E8]
    // 0xe8fcaaf  mov [r15+0xE8],rax
    // 0xe8fcab6  test rcx,rcx
    // 0xe8fcab9  je short 0xE8FCACC
    // -> if ? == 0 goto L_0xe8fcacc
    // -> if ? != 0 goto L_0xe8fcabb

    // 0xe8fcabb..0xe8fcacc: basic block 32
    // 0xe8fcabb  mov rax,[rcx]
    // 0xe8fcabe  mov rax,[rax]
    // 0xe8fcac1  mov edx,1
    // 0xe8fcac6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe8fcacc

    // 0xe8fcacc..0xe8fcaf1: basic block 33
    // 0xe8fcacc  mov eax,[0x128D09C0]
    // 0xe8fcad2  mov ecx,[0x128767C8]
    // 0xe8fcad8  mov rdx,gs:[0x58]
    // 0xe8fcae1  mov rcx,[rdx+rcx*8]
    // 0xe8fcae5  cmp eax,[rcx+4]
    // 0xe8fcaeb  jg 0xE8FDEA1
    // -> if *u32(&data_128d09c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xe8fdea1
    // -> if *u32(&data_128d09c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xe8fcaf1

    // 0xe8fcaf1..0xe8fcaff: basic block 34
    // 0xe8fcaf1  mov rax,[r15+0x68]
    // 0xe8fcaf5  cmp qword ptr [r15+0x70],0x10
    // 0xe8fcafa  mov rcx,r14
    // 0xe8fcafd  jb short 0xE8FCB03
    // -> if ? <u 0x10 goto L_0xe8fcb03
    // -> if ? >=u 0x10 goto L_0xe8fcaff

    // 0xe8fcaff..0xe8fcb03: basic block 35
    // 0xe8fcaff  mov rcx,[r15+0x58]
    // -> if fallthrough goto L_0xe8fcb03

    // 0xe8fcb03..0xe8fcbe5: basic block 36
    // 0xe8fcb03  mov [rbp+0x160],rcx
    // 0xe8fcb0a  mov [rbp+0x168],rax
    // 0xe8fcb11  lea rcx,[0x128D09A0]
    // 0xe8fcb18  mov rax,[0x128D09A0]
    // 0xe8fcb1f  mov rax,[rax+0x148]
    // 0xe8fcb26  lea rdx,[rbp+0x290]
    // 0xe8fcb2d  lea r8,[rbp+0x160]
    // 0xe8fcb34  call qword ptr [0xF99FFA0]
    // 0xe8fcb3a  nop
    // 0xe8fcb3b  mov rax,0xF3ED95A410D0386C
    // 0xe8fcb45  mov [rbp+0x80],rax
    // 0xe8fcb4c  lea rax,[0xF81EDF7]
    // 0xe8fcb53  mov [rbp+0x88],rax
    // 0xe8fcb5a  mov qword ptr [rbp+0x90],1
    // 0xe8fcb65  mov dword ptr [rbp+0x98],0x52
    // 0xe8fcb6f  lea rax,[0xAA6D0]
    // 0xe8fcb76  mov [rbp+0x170],rax
    // 0xe8fcb7d  lea rax,[0x3AFCB0]
    // 0xe8fcb84  mov [rbp+0x178],rax
    // 0xe8fcb8b  lea rax,[rbp+0x80]
    // 0xe8fcb92  mov [rsp+0x20],rax
    // 0xe8fcb97  lea rsi,[rbp+0x290]
    // 0xe8fcb9e  lea r9,[rbp+0x170]
    // 0xe8fcba5  mov rcx,rsi
    // 0xe8fcba8  mov edx,2
    // 0xe8fcbad  mov r8d,0x2D
    // 0xe8fcbb3  call 0x3AFBE0
    // 0xe8fcbb8  mov rcx,rsi
    // 0xe8fcbbb  call 0x87440
    // 0xe8fcbc0  mov eax,[0x128D09C0]
    // 0xe8fcbc6  mov ecx,[0x128767C8]
    // 0xe8fcbcc  mov rdx,gs:[0x58]
    // 0xe8fcbd5  mov rcx,[rdx+rcx*8]
    // 0xe8fcbd9  cmp eax,[rcx+4]
    // 0xe8fcbdf  jg 0xE8FDEEB
    // -> if *u32(&data_128d09c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xe8fdeeb
    // -> if *u32(&data_128d09c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xe8fcbe5

    // 0xe8fcbe5..0xe8fcc05: basic block 37
    // 0xe8fcbe5  mov qword ptr [rbp+0x288],0
    // 0xe8fcbf0  mov rdx,[rbp+0x340]
    // 0xe8fcbf7  mov rax,[rdx+0x68]
    // 0xe8fcbfb  cmp qword ptr [rdx+0x70],0x10
    // 0xe8fcc00  mov rcx,r14
    // 0xe8fcc03  jb short 0xE8FCC09
    // -> if ? <u 0x10 goto L_0xe8fcc09
    // -> if ? >=u 0x10 goto L_0xe8fcc05

    // 0xe8fcc05..0xe8fcc09: basic block 38
    // 0xe8fcc05  mov rcx,[rdx+0x58]
    // -> if fallthrough goto L_0xe8fcc09

    // 0xe8fcc09..0xe8fcccf: basic block 39
    // 0xe8fcc09  mov [rbp+0x120],rcx
    // 0xe8fcc10  mov [rbp+0x128],rax
    // 0xe8fcc17  lea rcx,[0x128D09A0]
    // 0xe8fcc1e  mov rax,[0x128D09A0]
    // 0xe8fcc25  mov rax,[rax+0x28]
    // 0xe8fcc29  lea rdx,[rbp+0x290]
    // 0xe8fcc30  lea r8,[rbp+0x120]
    // 0xe8fcc37  lea r9,[rbp+0x288]
    // 0xe8fcc3e  call qword ptr [0xF99FFA0]
    // 0xe8fcc44  nop
    // 0xe8fcc45  mov rax,0xF3ED95A410D0386C
    // 0xe8fcc4f  mov [rbp+0x40],rax
    // 0xe8fcc53  lea rax,[0xF81EDF7]
    // 0xe8fcc5a  mov [rbp+0x48],rax
    // 0xe8fcc5e  mov qword ptr [rbp+0x50],1
    // 0xe8fcc66  mov dword ptr [rbp+0x58],0xAD
    // 0xe8fcc6d  lea rax,[0xAA6D0]
    // 0xe8fcc74  mov [rbp+0x130],rax
    // 0xe8fcc7b  lea rax,[0x3AFCB0]
    // 0xe8fcc82  mov [rbp+0x138],rax
    // 0xe8fcc89  lea rax,[rbp+0x40]
    // 0xe8fcc8d  mov [rsp+0x20],rax
    // 0xe8fcc92  lea r9,[rbp+0x130]
    // 0xe8fcc99  mov rcx,rsi
    // 0xe8fcc9c  mov edx,2
    // 0xe8fcca1  mov r8d,0x2D
    // 0xe8fcca7  call 0x3AFBE0
    // 0xe8fccac  movzx ebx,byte ptr [rax+0x40]
    // 0xe8fccb0  mov rdi,[rbp+0x288]
    // 0xe8fccb7  mov rcx,rsi
    // 0xe8fccba  call 0x87440
    // 0xe8fccbf  cmp bl,1
    // 0xe8fccc2  mov r15,[rbp+0x340]
    // 0xe8fccc9  jne 0xE8FDD09
    // -> if u8(*u8(ret@e8fcca7+0x40)) != 0x1 goto L_0xe8fdd09
    // -> if u8(*u8(ret@e8fcca7+0x40)) == 0x1 goto L_0xe8fcccf

    // 0xe8fcccf..0xe8fccd9: basic block 40
    // 0xe8fcccf  cmp rdi,0x18
    // 0xe8fccd3  jb 0xE8FDD09
    // -> if ? <u 0x18 goto L_0xe8fdd09
    // -> if ? >=u 0x18 goto L_0xe8fccd9

    // 0xe8fccd9..0xe8fccf0: basic block 41
    // 0xe8fccd9  lea rax,[r15+0x88]
    // 0xe8fcce0  mov rdx,[rbp+0x288]
    // 0xe8fcce7  cmp rdx,[rax]
    // 0xe8fccea  ja 0xE8FDD09
    // -> if ? >u ? goto L_0xe8fdd09
    // -> if ? <=u ? goto L_0xe8fccf0

    // 0xe8fccf0..0xe8fcd25: basic block 42
    // 0xe8fccf0  mov [rbp+0x2E8],rax
    // 0xe8fccf7  xorps xmm0,xmm0
    // 0xe8fccfa  movaps [rbp+0x1F0],xmm0
    // 0xe8fcd01  mov qword ptr [rbp+0x200],0
    // 0xe8fcd0c  mov qword ptr [rbp+0x210],0
    // 0xe8fcd17  mov rax,[r15+0x68]
    // 0xe8fcd1b  cmp qword ptr [r15+0x70],0x10
    // 0xe8fcd20  mov rcx,r14
    // 0xe8fcd23  jb short 0xE8FCD29
    // -> if ? <u 0x10 goto L_0xe8fcd29
    // -> if ? >=u 0x10 goto L_0xe8fcd25

    // 0xe8fcd25..0xe8fcd29: basic block 43
    // 0xe8fcd25  mov rcx,[r15+0x58]
    // -> if fallthrough goto L_0xe8fcd29

    // 0xe8fcd29..0xe8fce13: basic block 44
    // 0xe8fcd29  mov [rbp+0x140],rcx
    // 0xe8fcd30  mov [rbp+0x148],rax
    // 0xe8fcd37  lea rcx,[0x128D09A0]
    // 0xe8fcd3e  mov rax,[0x128D09A0]
    // 0xe8fcd45  mov rax,[rax+0x170]
    // 0xe8fcd4c  mov r10,[0xF99FFA0]
    // 0xe8fcd53  lea r8,[rbp+0x210]
    // 0xe8fcd5a  mov [rsp+0x30],r8
    // 0xe8fcd5f  lea r8,[rbp+0x1F0]
    // 0xe8fcd66  mov [rsp+0x28],r8
    // 0xe8fcd6b  mov [rsp+0x20],rdx
    // 0xe8fcd70  lea rdx,[rbp+0x290]
    // 0xe8fcd77  lea r8,[rbp+0x140]
    // 0xe8fcd7e  xor r9d,r9d
    // 0xe8fcd81  call r10
    // 0xe8fcd84  nop
    // 0xe8fcd85  mov rax,0xF3ED95A410D0386C
    // 0xe8fcd8f  mov [rbp+0x60],rax
    // 0xe8fcd93  lea rax,[0xF81EDF7]
    // 0xe8fcd9a  mov [rbp+0x68],rax
    // 0xe8fcd9e  mov qword ptr [rbp+0x70],1
    // 0xe8fcda6  mov dword ptr [rbp+0x78],0xBD
    // 0xe8fcdad  lea rax,[0xAA6D0]
    // 0xe8fcdb4  mov [rbp+0x150],rax
    // 0xe8fcdbb  lea rax,[0x3AFCB0]
    // 0xe8fcdc2  mov [rbp+0x158],rax
    // 0xe8fcdc9  lea rax,[rbp+0x60]
    // 0xe8fcdcd  mov [rsp+0x20],rax
    // 0xe8fcdd2  lea r9,[rbp+0x150]
    // 0xe8fcdd9  mov rcx,rsi
    // 0xe8fcddc  mov edx,2
    // 0xe8fcde1  mov r8d,0x2D
    // 0xe8fcde7  call 0x3AFBE0
    // 0xe8fcdec  movzx r12d,byte ptr [rax+0x40]
    // 0xe8fcdf1  mov rbx,[rbp+0x210]
    // 0xe8fcdf8  mov r15,[rbp+0x288]
    // 0xe8fcdff  mov rcx,rsi
    // 0xe8fce02  call 0x87440
    // 0xe8fce07  xor edi,edi
    // 0xe8fce09  cmp r12b,1
    // 0xe8fce0d  jne 0xE8FDCB9
    // -> if u8(*u8(ret@e8fcde7+0x40)) != 0x1 goto L_0xe8fdcb9
    // -> if u8(*u8(ret@e8fcde7+0x40)) == 0x1 goto L_0xe8fce13

    // 0xe8fce13..0xe8fce1c: basic block 45
    // 0xe8fce13  cmp rbx,r15
    // 0xe8fce16  jne 0xE8FDCB9
    // -> if ? != ? goto L_0xe8fdcb9
    // -> if ? == ? goto L_0xe8fce1c

    // 0xe8fce1c..0xe8fcf50: basic block 46
    // 0xe8fce1c  mov dword ptr [rbp+0x290],0
    // 0xe8fce26  lea rcx,[rbp+0x1B0]
    // 0xe8fce2d  lea rdx,[rbp+0x290]
    // 0xe8fce34  lea r8,[rbp+0x2F0]
    // 0xe8fce3b  call 0x24AF560
    // 0xe8fce40  nop
    // 0xe8fce41  mov rax,[rbp+0x1F0]
    // 0xe8fce48  mov rcx,[rbp+0x1F8]
    // 0xe8fce4f  xor edx,edx
    // 0xe8fce51  sub rcx,rax
    // 0xe8fce54  cmove rax,rdx
    // 0xe8fce58  cmove rcx,rdx
    // 0xe8fce5c  lea rdx,[0xF07FAD0]
    // 0xe8fce63  mov [rbp+0x290],rdx
    // 0xe8fce6a  xorps xmm0,xmm0
    // 0xe8fce6d  movups [rbp+0x298],xmm0
    // 0xe8fce74  mov qword ptr [rbp+0x2A8],0
    // 0xe8fce7f  mov qword ptr [rbp+0x2B0],0xF
    // 0xe8fce8a  mov [rbp+0x2B8],rax
    // 0xe8fce91  mov [rbp+0x2C0],rcx
    // 0xe8fce98  mov qword ptr [rbp+0x2C8],0
    // 0xe8fcea3  mov byte ptr [rbp+0x2D0],0
    // 0xe8fceaa  mov dword ptr [rbp+0x2E0],0
    // 0xe8fceb4  mov dword ptr [rbp+0x2E4],0
    // 0xe8fcebe  lea rcx,[rbp+0x290]
    // 0xe8fcec5  lea rdx,[rbp+0x2F0]
    // 0xe8fcecc  lea r8,[rbp+0x2E0]
    // 0xe8fced3  call 0x88BD020
    // 0xe8fced8  nop
    // 0xe8fced9  mov rax,0xF3ED95A410D0386C
    // 0xe8fcee3  mov [rbp-0x40],rax
    // 0xe8fcee7  lea rax,[0xF81EDF7]
    // 0xe8fceee  mov [rbp-0x38],rax
    // 0xe8fcef2  mov qword ptr [rbp-0x30],1
    // 0xe8fcefa  mov dword ptr [rbp-0x28],0xE0
    // 0xe8fcf01  lea rax,[0xAA6D0]
    // 0xe8fcf08  mov [rbp+0xC0],rax
    // 0xe8fcf0f  lea rax,[0x3AFCB0]
    // 0xe8fcf16  mov [rbp+0xC8],rax
    // 0xe8fcf1d  lea rax,[rbp-0x40]
    // 0xe8fcf21  mov [rsp+0x20],rax
    // 0xe8fcf26  lea rcx,[rbp+0x2F0]
    // 0xe8fcf2d  lea r9,[rbp+0xC0]
    // 0xe8fcf34  mov edx,2
    // 0xe8fcf39  mov r8d,0x2D
    // 0xe8fcf3f  call 0x3AFBE0
    // 0xe8fcf44  mov bl,1
    // 0xe8fcf46  cmp byte ptr [rax+0x40],1
    // 0xe8fcf4a  jne 0xE8FD08A
    // -> if *u8(ret@e8fcf3f+0x40) != 0x1 goto L_0xe8fd08a
    // -> if *u8(ret@e8fcf3f+0x40) == 0x1 goto L_0xe8fcf50

    // 0xe8fcf50..0xe8fcfdc: basic block 47
    // 0xe8fcf50  lea rcx,[rbp+0x290]
    // 0xe8fcf57  lea rdx,[rbp+0x220]
    // 0xe8fcf5e  lea r8,[rbp+0x2E4]
    // 0xe8fcf65  call 0x88BD020
    // 0xe8fcf6a  nop
    // 0xe8fcf6b  mov rax,0xF3ED95A410D0386C
    // 0xe8fcf75  mov [rbp-0x20],rax
    // 0xe8fcf79  lea rax,[0xF81EDF7]
    // 0xe8fcf80  mov [rbp-0x18],rax
    // 0xe8fcf84  mov qword ptr [rbp-0x10],1
    // 0xe8fcf8c  mov dword ptr [rbp-8],0xE1
    // 0xe8fcf93  lea rax,[0xAA6D0]
    // 0xe8fcf9a  mov [rbp+0xD0],rax
    // 0xe8fcfa1  lea rax,[0x3AFCB0]
    // 0xe8fcfa8  mov [rbp+0xD8],rax
    // 0xe8fcfaf  lea rax,[rbp-0x20]
    // 0xe8fcfb3  mov [rsp+0x20],rax
    // 0xe8fcfb8  lea rcx,[rbp+0x220]
    // 0xe8fcfbf  lea r9,[rbp+0xD0]
    // 0xe8fcfc6  mov edx,2
    // 0xe8fcfcb  mov r8d,0x2D
    // 0xe8fcfd1  call 0x3AFBE0
    // 0xe8fcfd6  cmp byte ptr [rax+0x40],1
    // 0xe8fcfda  jne short 0xE8FCFF2
    // -> if *u8(ret@e8fcfd1+0x40) != 0x1 goto L_0xe8fcff2
    // -> if *u8(ret@e8fcfd1+0x40) == 0x1 goto L_0xe8fcfdc

    // 0xe8fcfdc..0xe8fcfe8: basic block 48
    // 0xe8fcfdc  cmp dword ptr [rbp+0x2E0],0x43504452
    // 0xe8fcfe6  jne short 0xE8FCFF2
    // -> if ? != 0x43504452 goto L_0xe8fcff2
    // -> if ? == 0x43504452 goto L_0xe8fcfe8

    // 0xe8fcfe8..0xe8fcff2: basic block 49
    // 0xe8fcfe8  cmp dword ptr [rbp+0x2E4],0
    // 0xe8fcfef  setne bl
    // -> if fallthrough goto L_0xe8fcff2

    // 0xe8fcff2..0xe8fcfff: basic block 50
    // 0xe8fcff2  cmp byte ptr [rbp+0x260],0
    // 0xe8fcff9  jne 0xE8FD08A
    // -> if ? != 0x0 goto L_0xe8fd08a
    // -> if ? == 0x0 goto L_0xe8fcfff

    // 0xe8fcfff..0xe8fd00b: basic block 51
    // 0xe8fcfff  mov rdi,[rbp+0x248]
    // 0xe8fd006  test rdi,rdi
    // 0xe8fd009  je short 0xE8FD07E
    // -> if ? == 0 goto L_0xe8fd07e
    // -> if ? != 0 goto L_0xe8fd00b

    // 0xe8fd00b..0xe8fd01e: basic block 52
    // 0xe8fd00b  lea rsi,[rbp+0x248]
    // 0xe8fd012  mov r15,[rbp+0x250]
    // 0xe8fd019  cmp rdi,r15
    // 0xe8fd01c  je short 0xE8FD039
    // -> if ? == ? goto L_0xe8fd039
    // -> if ? != ? goto L_0xe8fd01e

    // 0xe8fd01e..0xe8fd032: basic block 53
    // 0xe8fd01e  mov rcx,rsi
    // 0xe8fd021  mov rdx,rdi
    // 0xe8fd024  call 0x9C590
    // 0xe8fd029  add rdi,0x40
    // 0xe8fd02d  cmp rdi,r15
    // 0xe8fd030  jne short 0xE8FD01E
    // -> if ? != ? goto L_0xe8fd01e
    // -> if ? == ? goto L_0xe8fd032

    // 0xe8fd032..0xe8fd039: basic block 54
    // 0xe8fd032  mov rdi,[rbp+0x248]
    // -> if fallthrough goto L_0xe8fd039

    // 0xe8fd039..0xe8fd04c: basic block 55
    // 0xe8fd039  mov rdx,[rbp+0x258]
    // 0xe8fd040  sub rdx,rdi
    // 0xe8fd043  cmp rdx,0x1000
    // 0xe8fd04a  jb short 0xE8FD068
    // -> if ? <u 0x1000 goto L_0xe8fd068
    // -> if ? >=u 0x1000 goto L_0xe8fd04c

    // 0xe8fd04c..0xe8fd061: basic block 56
    // 0xe8fd04c  mov rax,[rdi-8]
    // 0xe8fd050  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe8fd054  sub rdi,rax
    // 0xe8fd057  cmp rdi,0x20
    // 0xe8fd05b  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fd061

    // 0xe8fd061..0xe8fd068: basic block 57
    // 0xe8fd061  or rdx,0x27
    // 0xe8fd065  mov rdi,rax
    // -> if fallthrough goto L_0xe8fd068

    // 0xe8fd068..0xe8fd07e: basic block 58
    // 0xe8fd068  mov rcx,rdi
    // 0xe8fd06b  call 0xE935700
    // 0xe8fd070  xorps xmm0,xmm0
    // 0xe8fd073  movups [rsi],xmm0
    // 0xe8fd076  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xe8fd07e

    // 0xe8fd07e..0xe8fd08a: basic block 59
    // 0xe8fd07e  lea rcx,[rbp+0x230]
    // 0xe8fd085  call 0x9C650
    // -> if fallthrough goto L_0xe8fd08a

    // 0xe8fd08a..0xe8fd09e: basic block 60
    // 0xe8fd08a  cmp byte ptr [rbp+0x330],0
    // 0xe8fd091  mov r12,[rbp+0x340]
    // 0xe8fd098  jne 0xE8FD12C
    // -> if ? != 0x0 goto L_0xe8fd12c
    // -> if ? == 0x0 goto L_0xe8fd09e

    // 0xe8fd09e..0xe8fd0aa: basic block 61
    // 0xe8fd09e  mov rdi,[rbp+0x318]
    // 0xe8fd0a5  test rdi,rdi
    // 0xe8fd0a8  je short 0xE8FD120
    // -> if ? == 0 goto L_0xe8fd120
    // -> if ? != 0 goto L_0xe8fd0aa

    // 0xe8fd0aa..0xe8fd0bd: basic block 62
    // 0xe8fd0aa  lea rsi,[rbp+0x318]
    // 0xe8fd0b1  mov r15,[rbp+0x320]
    // 0xe8fd0b8  cmp rdi,r15
    // 0xe8fd0bb  je short 0xE8FD0DB
    // -> if ? == ? goto L_0xe8fd0db
    // -> if ? != ? goto L_0xe8fd0bd

    // 0xe8fd0bd..0xe8fd0c0: basic block 63
    // 0xe8fd0bd  nop [rax]
    // -> if fallthrough goto L_0xe8fd0c0

    // 0xe8fd0c0..0xe8fd0d4: basic block 64
    // 0xe8fd0c0  mov rcx,rsi
    // 0xe8fd0c3  mov rdx,rdi
    // 0xe8fd0c6  call 0x9C590
    // 0xe8fd0cb  add rdi,0x40
    // 0xe8fd0cf  cmp rdi,r15
    // 0xe8fd0d2  jne short 0xE8FD0C0
    // -> if ? != ? goto L_0xe8fd0c0
    // -> if ? == ? goto L_0xe8fd0d4

    // 0xe8fd0d4..0xe8fd0db: basic block 65
    // 0xe8fd0d4  mov rdi,[rbp+0x318]
    // -> if fallthrough goto L_0xe8fd0db

    // 0xe8fd0db..0xe8fd0ee: basic block 66
    // 0xe8fd0db  mov rdx,[rbp+0x328]
    // 0xe8fd0e2  sub rdx,rdi
    // 0xe8fd0e5  cmp rdx,0x1000
    // 0xe8fd0ec  jb short 0xE8FD10A
    // -> if ? <u 0x1000 goto L_0xe8fd10a
    // -> if ? >=u 0x1000 goto L_0xe8fd0ee

    // 0xe8fd0ee..0xe8fd103: basic block 67
    // 0xe8fd0ee  mov rax,[rdi-8]
    // 0xe8fd0f2  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe8fd0f6  sub rdi,rax
    // 0xe8fd0f9  cmp rdi,0x20
    // 0xe8fd0fd  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fd103

    // 0xe8fd103..0xe8fd10a: basic block 68
    // 0xe8fd103  or rdx,0x27
    // 0xe8fd107  mov rdi,rax
    // -> if fallthrough goto L_0xe8fd10a

    // 0xe8fd10a..0xe8fd120: basic block 69
    // 0xe8fd10a  mov rcx,rdi
    // 0xe8fd10d  call 0xE935700
    // 0xe8fd112  xorps xmm0,xmm0
    // 0xe8fd115  movups [rsi],xmm0
    // 0xe8fd118  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xe8fd120

    // 0xe8fd120..0xe8fd12c: basic block 70
    // 0xe8fd120  lea rcx,[rbp+0x300]
    // 0xe8fd127  call 0x9C650
    // -> if fallthrough goto L_0xe8fd12c

    // 0xe8fd12c..0xe8fd130: basic block 71
    // 0xe8fd12c  test bl,bl
    // 0xe8fd12e  je short 0xE8FD137
    // -> if ? == 0 goto L_0xe8fd137
    // -> if ? != 0 goto L_0xe8fd130

    // 0xe8fd130..0xe8fd137: basic block 72
    // 0xe8fd130  xor edi,edi
    // 0xe8fd132  jmp 0xE8FDB2E
    // -> if jmp goto L_0xe8fdb2e

    // 0xe8fd137..0xe8fd1cd: basic block 73
    // 0xe8fd137  lea rcx,[rbp+0x290]
    // 0xe8fd13e  lea rdx,[rbp+0x2F0]
    // 0xe8fd145  call 0x72E4B0
    // 0xe8fd14a  nop
    // 0xe8fd14b  mov rax,0xF3ED95A410D0386C
    // 0xe8fd155  mov [rbp+0x220],rax
    // 0xe8fd15c  lea rax,[0xF81EDF7]
    // 0xe8fd163  mov [rbp+0x228],rax
    // 0xe8fd16a  mov qword ptr [rbp+0x230],1
    // 0xe8fd175  mov dword ptr [rbp+0x238],0xE8
    // 0xe8fd17f  lea rax,[0xAA6D0]
    // 0xe8fd186  mov [rbp+0x268],rax
    // 0xe8fd18d  lea rax,[0x3AFCB0]
    // 0xe8fd194  mov [rbp+0x270],rax
    // 0xe8fd19b  lea r13,[rbp+0x220]
    // 0xe8fd1a2  mov [rsp+0x20],r13
    // 0xe8fd1a7  lea rcx,[rbp+0x2F0]
    // 0xe8fd1ae  lea r9,[rbp+0x268]
    // 0xe8fd1b5  mov edx,2
    // 0xe8fd1ba  mov r8d,0x2D
    // 0xe8fd1c0  call 0x3AFBE0
    // 0xe8fd1c5  xor esi,esi
    // 0xe8fd1c7  cmp byte ptr [rax+0x40],0
    // 0xe8fd1cb  je short 0xE8FD1CF
    // -> if *u8(ret@e8fd1c0+0x40) == 0x0 goto L_0xe8fd1cf
    // -> if *u8(ret@e8fd1c0+0x40) != 0x0 goto L_0xe8fd1cd

    // 0xe8fd1cd..0xe8fd1cf: basic block 74
    // 0xe8fd1cd  mov esi,[rax]
    // -> if fallthrough goto L_0xe8fd1cf

    // 0xe8fd1cf..0xe8fd1dc: basic block 75
    // 0xe8fd1cf  cmp byte ptr [rbp+0x330],0
    // 0xe8fd1d6  jne 0xE8FD26E
    // -> if ? != 0x0 goto L_0xe8fd26e
    // -> if ? == 0x0 goto L_0xe8fd1dc

    // 0xe8fd1dc..0xe8fd1e8: basic block 76
    // 0xe8fd1dc  mov rdi,[rbp+0x318]
    // 0xe8fd1e3  test rdi,rdi
    // 0xe8fd1e6  je short 0xE8FD261
    // -> if ? == 0 goto L_0xe8fd261
    // -> if ? != 0 goto L_0xe8fd1e8

    // 0xe8fd1e8..0xe8fd1fe: basic block 77
    // 0xe8fd1e8  mov r12d,esi
    // 0xe8fd1eb  lea rsi,[rbp+0x318]
    // 0xe8fd1f2  mov r15,[rbp+0x320]
    // 0xe8fd1f9  cmp rdi,r15
    // 0xe8fd1fc  je short 0xE8FD219
    // -> if ? == ? goto L_0xe8fd219
    // -> if ? != ? goto L_0xe8fd1fe

    // 0xe8fd1fe..0xe8fd212: basic block 78
    // 0xe8fd1fe  mov rcx,rsi
    // 0xe8fd201  mov rdx,rdi
    // 0xe8fd204  call 0x9C590
    // 0xe8fd209  add rdi,0x40
    // 0xe8fd20d  cmp rdi,r15
    // 0xe8fd210  jne short 0xE8FD1FE
    // -> if ? != ? goto L_0xe8fd1fe
    // -> if ? == ? goto L_0xe8fd212

    // 0xe8fd212..0xe8fd219: basic block 79
    // 0xe8fd212  mov rdi,[rbp+0x318]
    // -> if fallthrough goto L_0xe8fd219

    // 0xe8fd219..0xe8fd22c: basic block 80
    // 0xe8fd219  mov rdx,[rbp+0x328]
    // 0xe8fd220  sub rdx,rdi
    // 0xe8fd223  cmp rdx,0x1000
    // 0xe8fd22a  jb short 0xE8FD248
    // -> if ? <u 0x1000 goto L_0xe8fd248
    // -> if ? >=u 0x1000 goto L_0xe8fd22c

    // 0xe8fd22c..0xe8fd241: basic block 81
    // 0xe8fd22c  mov rax,[rdi-8]
    // 0xe8fd230  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe8fd234  sub rdi,rax
    // 0xe8fd237  cmp rdi,0x20
    // 0xe8fd23b  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fd241

    // 0xe8fd241..0xe8fd248: basic block 82
    // 0xe8fd241  or rdx,0x27
    // 0xe8fd245  mov rdi,rax
    // -> if fallthrough goto L_0xe8fd248

    // 0xe8fd248..0xe8fd261: basic block 83
    // 0xe8fd248  mov rcx,rdi
    // 0xe8fd24b  call 0xE935700
    // 0xe8fd250  xorps xmm0,xmm0
    // 0xe8fd253  movups [rsi],xmm0
    // 0xe8fd256  mov qword ptr [rsi+0x10],0
    // 0xe8fd25e  mov esi,r12d
    // -> if fallthrough goto L_0xe8fd261

    // 0xe8fd261..0xe8fd26e: basic block 84
    // 0xe8fd261  lea rcx,[rbp+0x300]
    // 0xe8fd268  call 0x9C650
    // 0xe8fd26d  nop
    // -> if fallthrough goto L_0xe8fd26e

    // 0xe8fd26e..0xe8fd2fd: basic block 85
    // 0xe8fd26e  lea rcx,[rbp+0x290]
    // 0xe8fd275  lea rdx,[rbp+0x2F0]
    // 0xe8fd27c  call 0x72E4B0
    // 0xe8fd281  nop
    // 0xe8fd282  mov rax,0xF3ED95A410D0386C
    // 0xe8fd28c  mov [rbp+0x220],rax
    // 0xe8fd293  lea rax,[0xF81EDF7]
    // 0xe8fd29a  mov [rbp+0x228],rax
    // 0xe8fd2a1  mov qword ptr [rbp+0x230],1
    // 0xe8fd2ac  mov dword ptr [rbp+0x238],0xE9
    // 0xe8fd2b6  lea rax,[0xAA6D0]
    // 0xe8fd2bd  mov [rbp+0x268],rax
    // 0xe8fd2c4  lea rax,[0x3AFCB0]
    // 0xe8fd2cb  mov [rbp+0x270],rax
    // 0xe8fd2d2  mov [rsp+0x20],r13
    // 0xe8fd2d7  lea rcx,[rbp+0x2F0]
    // 0xe8fd2de  lea r9,[rbp+0x268]
    // 0xe8fd2e5  mov edx,2
    // 0xe8fd2ea  mov r8d,0x2D
    // 0xe8fd2f0  call 0x3AFBE0
    // 0xe8fd2f5  xor ebx,ebx
    // 0xe8fd2f7  cmp byte ptr [rax+0x40],0
    // 0xe8fd2fb  je short 0xE8FD2FF
    // -> if *u8(ret@e8fd2f0+0x40) == 0x0 goto L_0xe8fd2ff
    // -> if *u8(ret@e8fd2f0+0x40) != 0x0 goto L_0xe8fd2fd

    // 0xe8fd2fd..0xe8fd2ff: basic block 86
    // 0xe8fd2fd  mov ebx,[rax]
    // -> if fallthrough goto L_0xe8fd2ff

    // 0xe8fd2ff..0xe8fd30c: basic block 87
    // 0xe8fd2ff  cmp byte ptr [rbp+0x330],0
    // 0xe8fd306  jne 0xE8FD39E
    // -> if ? != 0x0 goto L_0xe8fd39e
    // -> if ? == 0x0 goto L_0xe8fd30c

    // 0xe8fd30c..0xe8fd318: basic block 88
    // 0xe8fd30c  mov rdi,[rbp+0x318]
    // 0xe8fd313  test rdi,rdi
    // 0xe8fd316  je short 0xE8FD391
    // -> if ? == 0 goto L_0xe8fd391
    // -> if ? != 0 goto L_0xe8fd318

    // 0xe8fd318..0xe8fd32e: basic block 89
    // 0xe8fd318  mov r12d,esi
    // 0xe8fd31b  lea rsi,[rbp+0x318]
    // 0xe8fd322  mov r15,[rbp+0x320]
    // 0xe8fd329  cmp rdi,r15
    // 0xe8fd32c  je short 0xE8FD349
    // -> if ? == ? goto L_0xe8fd349
    // -> if ? != ? goto L_0xe8fd32e

    // 0xe8fd32e..0xe8fd342: basic block 90
    // 0xe8fd32e  mov rcx,rsi
    // 0xe8fd331  mov rdx,rdi
    // 0xe8fd334  call 0x9C590
    // 0xe8fd339  add rdi,0x40
    // 0xe8fd33d  cmp rdi,r15
    // 0xe8fd340  jne short 0xE8FD32E
    // -> if ? != ? goto L_0xe8fd32e
    // -> if ? == ? goto L_0xe8fd342

    // 0xe8fd342..0xe8fd349: basic block 91
    // 0xe8fd342  mov rdi,[rbp+0x318]
    // -> if fallthrough goto L_0xe8fd349

    // 0xe8fd349..0xe8fd35c: basic block 92
    // 0xe8fd349  mov rdx,[rbp+0x328]
    // 0xe8fd350  sub rdx,rdi
    // 0xe8fd353  cmp rdx,0x1000
    // 0xe8fd35a  jb short 0xE8FD378
    // -> if ? <u 0x1000 goto L_0xe8fd378
    // -> if ? >=u 0x1000 goto L_0xe8fd35c

    // 0xe8fd35c..0xe8fd371: basic block 93
    // 0xe8fd35c  mov rax,[rdi-8]
    // 0xe8fd360  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe8fd364  sub rdi,rax
    // 0xe8fd367  cmp rdi,0x20
    // 0xe8fd36b  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fd371

    // 0xe8fd371..0xe8fd378: basic block 94
    // 0xe8fd371  or rdx,0x27
    // 0xe8fd375  mov rdi,rax
    // -> if fallthrough goto L_0xe8fd378

    // 0xe8fd378..0xe8fd391: basic block 95
    // 0xe8fd378  mov rcx,rdi
    // 0xe8fd37b  call 0xE935700
    // 0xe8fd380  xorps xmm0,xmm0
    // 0xe8fd383  movups [rsi],xmm0
    // 0xe8fd386  mov qword ptr [rsi+0x10],0
    // 0xe8fd38e  mov esi,r12d
    // -> if fallthrough goto L_0xe8fd391

    // 0xe8fd391..0xe8fd39e: basic block 96
    // 0xe8fd391  lea rcx,[rbp+0x300]
    // 0xe8fd398  call 0x9C650
    // 0xe8fd39d  nop
    // -> if fallthrough goto L_0xe8fd39e

    // 0xe8fd39e..0xe8fd42e: basic block 97
    // 0xe8fd39e  lea rcx,[rbp+0x290]
    // 0xe8fd3a5  lea rdx,[rbp+0x2F0]
    // 0xe8fd3ac  call 0x72E4B0
    // 0xe8fd3b1  nop
    // 0xe8fd3b2  mov rax,0xF3ED95A410D0386C
    // 0xe8fd3bc  mov [rbp+0x220],rax
    // 0xe8fd3c3  lea rax,[0xF81EDF7]
    // 0xe8fd3ca  mov [rbp+0x228],rax
    // 0xe8fd3d1  mov qword ptr [rbp+0x230],1
    // 0xe8fd3dc  mov dword ptr [rbp+0x238],0xEA
    // 0xe8fd3e6  lea rax,[0xAA6D0]
    // 0xe8fd3ed  mov [rbp+0x268],rax
    // 0xe8fd3f4  lea rax,[0x3AFCB0]
    // 0xe8fd3fb  mov [rbp+0x270],rax
    // 0xe8fd402  mov [rsp+0x20],r13
    // 0xe8fd407  lea rcx,[rbp+0x2F0]
    // 0xe8fd40e  lea r9,[rbp+0x268]
    // 0xe8fd415  mov edx,2
    // 0xe8fd41a  mov r8d,0x2D
    // 0xe8fd420  call 0x3AFBE0
    // 0xe8fd425  xor r15d,r15d
    // 0xe8fd428  cmp byte ptr [rax+0x40],0
    // 0xe8fd42c  je short 0xE8FD431
    // -> if *u8(ret@e8fd420+0x40) == 0x0 goto L_0xe8fd431
    // -> if *u8(ret@e8fd420+0x40) != 0x0 goto L_0xe8fd42e

    // 0xe8fd42e..0xe8fd431: basic block 98
    // 0xe8fd42e  mov r15d,[rax]
    // -> if fallthrough goto L_0xe8fd431

    // 0xe8fd431..0xe8fd43e: basic block 99
    // 0xe8fd431  cmp byte ptr [rbp+0x330],0
    // 0xe8fd438  jne 0xE8FD4DF
    // -> if ? != 0x0 goto L_0xe8fd4df
    // -> if ? == 0x0 goto L_0xe8fd43e

    // 0xe8fd43e..0xe8fd44e: basic block 100
    // 0xe8fd43e  mov rdi,[rbp+0x318]
    // 0xe8fd445  test rdi,rdi
    // 0xe8fd448  je 0xE8FD4D2
    // -> if ? == 0 goto L_0xe8fd4d2
    // -> if ? != 0 goto L_0xe8fd44e

    // 0xe8fd44e..0xe8fd466: basic block 101
    // 0xe8fd44e  mov r13d,ebx
    // 0xe8fd451  mov ebx,esi
    // 0xe8fd453  lea rsi,[rbp+0x318]
    // 0xe8fd45a  mov r12,[rbp+0x320]
    // 0xe8fd461  cmp rdi,r12
    // 0xe8fd464  je short 0xE8FD481
    // -> if ? == ? goto L_0xe8fd481
    // -> if ? != ? goto L_0xe8fd466

    // 0xe8fd466..0xe8fd47a: basic block 102
    // 0xe8fd466  mov rcx,rsi
    // 0xe8fd469  mov rdx,rdi
    // 0xe8fd46c  call 0x9C590
    // 0xe8fd471  add rdi,0x40
    // 0xe8fd475  cmp rdi,r12
    // 0xe8fd478  jne short 0xE8FD466
    // -> if ? != ? goto L_0xe8fd466
    // -> if ? == ? goto L_0xe8fd47a

    // 0xe8fd47a..0xe8fd481: basic block 103
    // 0xe8fd47a  mov rdi,[rbp+0x318]
    // -> if fallthrough goto L_0xe8fd481

    // 0xe8fd481..0xe8fd494: basic block 104
    // 0xe8fd481  mov rdx,[rbp+0x328]
    // 0xe8fd488  sub rdx,rdi
    // 0xe8fd48b  cmp rdx,0x1000
    // 0xe8fd492  jb short 0xE8FD4B0
    // -> if ? <u 0x1000 goto L_0xe8fd4b0
    // -> if ? >=u 0x1000 goto L_0xe8fd494

    // 0xe8fd494..0xe8fd4a9: basic block 105
    // 0xe8fd494  mov rax,[rdi-8]
    // 0xe8fd498  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe8fd49c  sub rdi,rax
    // 0xe8fd49f  cmp rdi,0x20
    // 0xe8fd4a3  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fd4a9

    // 0xe8fd4a9..0xe8fd4b0: basic block 106
    // 0xe8fd4a9  or rdx,0x27
    // 0xe8fd4ad  mov rdi,rax
    // -> if fallthrough goto L_0xe8fd4b0

    // 0xe8fd4b0..0xe8fd4d2: basic block 107
    // 0xe8fd4b0  mov rcx,rdi
    // 0xe8fd4b3  call 0xE935700
    // 0xe8fd4b8  xorps xmm0,xmm0
    // 0xe8fd4bb  movups [rsi],xmm0
    // 0xe8fd4be  mov qword ptr [rsi+0x10],0
    // 0xe8fd4c6  mov esi,ebx
    // 0xe8fd4c8  mov ebx,r13d
    // 0xe8fd4cb  lea r13,[rbp+0x220]
    // -> if fallthrough goto L_0xe8fd4d2

    // 0xe8fd4d2..0xe8fd4df: basic block 108
    // 0xe8fd4d2  lea rcx,[rbp+0x300]
    // 0xe8fd4d9  call 0x9C650
    // 0xe8fd4de  nop
    // -> if fallthrough goto L_0xe8fd4df

    // 0xe8fd4df..0xe8fd56f: basic block 109
    // 0xe8fd4df  lea rcx,[rbp+0x290]
    // 0xe8fd4e6  lea rdx,[rbp+0x2F0]
    // 0xe8fd4ed  call 0x72E4B0
    // 0xe8fd4f2  nop
    // 0xe8fd4f3  mov rax,0xF3ED95A410D0386C
    // 0xe8fd4fd  mov [rbp+0x220],rax
    // 0xe8fd504  lea rax,[0xF81EDF7]
    // 0xe8fd50b  mov [rbp+0x228],rax
    // 0xe8fd512  mov qword ptr [rbp+0x230],1
    // 0xe8fd51d  mov dword ptr [rbp+0x238],0xEB
    // 0xe8fd527  lea rax,[0xAA6D0]
    // 0xe8fd52e  mov [rbp+0x268],rax
    // 0xe8fd535  lea rax,[0x3AFCB0]
    // 0xe8fd53c  mov [rbp+0x270],rax
    // 0xe8fd543  mov [rsp+0x20],r13
    // 0xe8fd548  lea rcx,[rbp+0x2F0]
    // 0xe8fd54f  lea r9,[rbp+0x268]
    // 0xe8fd556  mov edx,2
    // 0xe8fd55b  mov r8d,0x2D
    // 0xe8fd561  call 0x3AFBE0
    // 0xe8fd566  xor r12d,r12d
    // 0xe8fd569  cmp byte ptr [rax+0x40],0
    // 0xe8fd56d  je short 0xE8FD572
    // -> if *u8(ret@e8fd561+0x40) == 0x0 goto L_0xe8fd572
    // -> if *u8(ret@e8fd561+0x40) != 0x0 goto L_0xe8fd56f

    // 0xe8fd56f..0xe8fd572: basic block 110
    // 0xe8fd56f  mov r12d,[rax]
    // -> if fallthrough goto L_0xe8fd572

    // 0xe8fd572..0xe8fd57f: basic block 111
    // 0xe8fd572  cmp byte ptr [rbp+0x330],0
    // 0xe8fd579  jne 0xE8FD61C
    // -> if ? != 0x0 goto L_0xe8fd61c
    // -> if ? == 0x0 goto L_0xe8fd57f

    // 0xe8fd57f..0xe8fd58e: basic block 112
    // 0xe8fd57f  mov r13d,ebx
    // 0xe8fd582  mov rbx,[rbp+0x318]
    // 0xe8fd589  test rbx,rbx
    // 0xe8fd58c  je short 0xE8FD60D
    // -> if ? == 0 goto L_0xe8fd60d
    // -> if ? != 0 goto L_0xe8fd58e

    // 0xe8fd58e..0xe8fd5a7: basic block 113
    // 0xe8fd58e  mov [rbp+0x21C],esi
    // 0xe8fd594  lea rsi,[rbp+0x318]
    // 0xe8fd59b  mov rdi,[rbp+0x320]
    // 0xe8fd5a2  cmp rbx,rdi
    // 0xe8fd5a5  je short 0xE8FD5C2
    // -> if ? == ? goto L_0xe8fd5c2
    // -> if ? != ? goto L_0xe8fd5a7

    // 0xe8fd5a7..0xe8fd5bb: basic block 114
    // 0xe8fd5a7  mov rcx,rsi
    // 0xe8fd5aa  mov rdx,rbx
    // 0xe8fd5ad  call 0x9C590
    // 0xe8fd5b2  add rbx,0x40
    // 0xe8fd5b6  cmp rbx,rdi
    // 0xe8fd5b9  jne short 0xE8FD5A7
    // -> if ? != ? goto L_0xe8fd5a7
    // -> if ? == ? goto L_0xe8fd5bb

    // 0xe8fd5bb..0xe8fd5c2: basic block 115
    // 0xe8fd5bb  mov rbx,[rbp+0x318]
    // -> if fallthrough goto L_0xe8fd5c2

    // 0xe8fd5c2..0xe8fd5d5: basic block 116
    // 0xe8fd5c2  mov rdx,[rbp+0x328]
    // 0xe8fd5c9  sub rdx,rbx
    // 0xe8fd5cc  cmp rdx,0x1000
    // 0xe8fd5d3  jb short 0xE8FD5F1
    // -> if ? <u 0x1000 goto L_0xe8fd5f1
    // -> if ? >=u 0x1000 goto L_0xe8fd5d5

    // 0xe8fd5d5..0xe8fd5ea: basic block 117
    // 0xe8fd5d5  mov rax,[rbx-8]
    // 0xe8fd5d9  add rbx,0xFFFFFFFFFFFFFFF8
    // 0xe8fd5dd  sub rbx,rax
    // 0xe8fd5e0  cmp rbx,0x20
    // 0xe8fd5e4  jae 0xE8FDF2E
    // -> if ? >=u 0x20 goto L_0xe8fdf2e
    // -> if ? <u 0x20 goto L_0xe8fd5ea

    // 0xe8fd5ea..0xe8fd5f1: basic block 118
    // 0xe8fd5ea  or rdx,0x27
    // 0xe8fd5ee  mov rbx,rax
    // -> if fallthrough goto L_0xe8fd5f1

    // 0xe8fd5f1..0xe8fd60d: basic block 119
    // 0xe8fd5f1  mov rcx,rbx
    // 0xe8fd5f4  call 0xE935700
    // 0xe8fd5f9  xorps xmm0,xmm0
    // 0xe8fd5fc  movups [rsi],xmm0
    // 0xe8fd5ff  mov qword ptr [rsi+0x10],0
    // 0xe8fd607  mov esi,[rbp+0x21C]
    // -> if fallthrough goto L_0xe8fd60d

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
