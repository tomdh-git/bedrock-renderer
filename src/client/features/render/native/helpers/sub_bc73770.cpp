// LIFT 0xbc73770 size 0x424 1.26.62.01 sub_bc73770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc73770.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc73770, "sub_bc73770", 0xbc73770, sub_bc73770, nullptr);

// Verbatim call instructions from the disassembly of [0xbc73770, 0xbc73b94) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc737b2  call 0xEBDBF10
0xbc737c5  call 0xEBD2160
0xbc73809  call 0xEBD15B0
0xbc7384d  call 0xBC79A60
0xbc738b2  call 0xBC7A3D0
0xbc738dd  call 0xBC5F110
0xbc73909  call qword ptr [0xF99FFA0]
0xbc7394c  call r10
0xbc73ac9  call 0xEBCE390
0xbc73af5  call 0xEBCE390
0xbc73b1a  call 0xEBCE390
0xbc73b3f  call 0xEBCE390
0xbc73b64  call 0xEBCE390
0xbc73b7b  call 0xEBDBF20
#endif

// Ranges: every instruction of [0xbc73770, 0xbc73b94) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc73770(void* self) {
    // 0xbc73770..0xbc737cf: basic block 0
    // 0xbc73770  push rbp
    // 0xbc73771  push r15
    // 0xbc73773  push r14
    // 0xbc73775  push rsi
    // 0xbc73776  push rdi
    // 0xbc73777  push rbx
    // 0xbc73778  sub rsp,0xB8
    // 0xbc7377f  lea rbp,[rsp+0x80]
    // 0xbc73787  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0xbc7378f  mov ebx,r9d
    // 0xbc73792  mov r14,r8
    // 0xbc73795  mov rsi,rdx
    // 0xbc73798  mov rdi,rcx
    // 0xbc7379b  mov byte ptr [rbp+0x2D],0
    // 0xbc7379f  mov [rbp+0x28],r9d
    // 0xbc737a3  mov [rbp+0x18],r8
    // 0xbc737a7  add rcx,0x1C0
    // 0xbc737ae  mov [rbp+0x20],rcx
    // 0xbc737b2  call 0xEBDBF10
    // 0xbc737b7  mov r8d,[r14+8]
    // 0xbc737bb  mov rdx,[r14]
    // 0xbc737be  lea rcx,[rbp-0x38]
    // 0xbc737c2  xor r9d,r9d
    // 0xbc737c5  call 0xEBD2160
    // 0xbc737ca  nop
    // 0xbc737cb  test al,al
    // 0xbc737cd  je short 0xBC73831
    // -> if u8(ret@bc737c5) == 0 goto L_0xbc73831
    // -> if u8(ret@bc737c5) != 0 goto L_0xbc737cf
    // [open] translate statements for this block
    L_0xbc73770:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xbc737cf..0xbc73818: basic block 1
    // 0xbc737cf  mov eax,[rbp-0x28]
    // 0xbc737d2  movzx ecx,word ptr [rbp-0xC]
    // 0xbc737d6  movzx r10d,byte ptr [rbp-8]
    // 0xbc737db  movzx r9d,word ptr [rbp-0x10]
    // 0xbc737e0  movzx r8d,word ptr [rbp-0x14]
    // 0xbc737e5  movzx edx,word ptr [rbp-0x18]
    // 0xbc737e9  cmp byte ptr [rbp-0xA],2
    // 0xbc737ed  mov [rsp+0x38],eax
    // 0xbc737f1  setae [rsp+0x28]
    // 0xbc737f6  mov [rsp+0x30],cx
    // 0xbc737fb  mov [rsp+0x20],r10b
    // 0xbc73800  mov byte ptr [rsp+0x40],0xFF
    // 0xbc73805  lea rcx,[rbp+4]
    // 0xbc73809  call 0xEBD15B0
    // 0xbc7380e  nop
    // 0xbc7380f  cmp byte ptr [rdi+0x1DF7480],1
    // 0xbc73816  jne short 0xBC73846
    // -> if *u8(a0+0x1DF7480) != 0x1 goto L_0xbc73846
    // -> if *u8(a0+0x1DF7480) == 0x1 goto L_0xbc73818
    // [open] translate statements for this block
    L_0xbc737cf:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xbc73818..0xbc73826: basic block 2
    // 0xbc73818  movzx eax,word ptr [rdi+0x1DF7478]
    // 0xbc7381f  cmp eax,0x1000
    // 0xbc73824  jb short 0xBC73846
    // -> if *u16(a0+0x1DF7478) <u 0x1000 goto L_0xbc73846
    // -> if *u16(a0+0x1DF7478) >=u 0x1000 goto L_0xbc73826
    // [open] translate statements for this block
    L_0xbc73818:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0xbc73826..0xbc73831: basic block 3
    // 0xbc73826  mov word ptr [rbp+0x2E],0xFFFF
    // 0xbc7382c  jmp 0xBC738F1
    // -> if jmp goto L_0xbc738f1
    // [open] translate statements for this block
    L_0xbc73826:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0xbc73831..0xbc73846: basic block 4
    // 0xbc73831  mov dword ptr [rbp+4],0x22
    // 0xbc73838  mov byte ptr [rbp+0x14],0
    // 0xbc7383c  mov word ptr [rsi],0xFFFF
    // 0xbc73841  jmp 0xBC73B77
    // -> if jmp goto L_0xbc73b77
    // [open] translate statements for this block
    L_0xbc73831:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0xbc73846..0xbc73861: basic block 5
    // 0xbc73846  lea rcx,[rdi+0x1DF3460]
    // 0xbc7384d  call 0xBC79A60
    // 0xbc73852  nop
    // 0xbc73853  mov [rbp+0x2E],ax
    // 0xbc73857  cmp ax,0xFFFF
    // 0xbc7385b  je 0xBC738F1
    // -> if u16(ret@bc7384d) == -0x1 goto L_0xbc738f1
    // -> if u16(ret@bc7384d) != -0x1 goto L_0xbc73861
    // [open] translate statements for this block
    L_0xbc73846:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0xbc73861..0xbc73883: basic block 6
    // 0xbc73861  lea r14,[rdi+0x1E55AB8]
    // 0xbc73868  movzx r15d,ax
    // 0xbc7386c  movzx ecx,byte ptr [rdi+0x1E7DAD0]
    // 0xbc73873  cmp r15d,0x1000
    // 0xbc7387a  setae dl
    // 0xbc7387d  mov al,1
    // 0xbc7387f  test dl,cl
    // 0xbc73881  jne short 0xBC738BF
    // -> if (? & u8(*u8(a0+0x1E7DAD0))) != 0 goto L_0xbc738bf
    // -> if (? & u8(*u8(a0+0x1E7DAD0))) == 0 goto L_0xbc73883
    // [open] translate statements for this block
    L_0xbc73861:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0xbc73883..0xbc7389f: basic block 7
    // 0xbc73883  mov rax,0xCCCCCCCCCCCCCCCD
    // 0xbc7388d  mul qword ptr [rdi+0x1E7DAC0]
    // 0xbc73894  shr rdx,5
    // 0xbc73898  mov eax,ecx
    // 0xbc7389a  cmp rdx,r15
    // 0xbc7389d  ja short 0xBC738BF
    // -> if ? >u u32(u16(ret@bc7384d)) goto L_0xbc738bf
    // -> if ? <=u u32(u16(ret@bc7384d)) goto L_0xbc7389f
    // [open] translate statements for this block
    L_0xbc73883:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0xbc7389f..0xbc738bf: basic block 8
    // 0xbc7389f  mov edx,r15d
    // 0xbc738a2  and edx,0xF000
    // 0xbc738a8  add rdx,0x1000
    // 0xbc738af  mov rcx,r14
    // 0xbc738b2  call 0xBC7A3D0
    // 0xbc738b7  nop
    // 0xbc738b8  movzx eax,byte ptr [rdi+0x1E7DAD0]
    // -> if fallthrough goto L_0xbc738bf
    // [open] translate statements for this block
    L_0xbc7389f:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0xbc738bf..0xbc738cc: basic block 9
    // 0xbc738bf  cmp r15d,0x1000
    // 0xbc738c6  jb 0xBC73955
    // -> if u32(u32(u16(ret@bc7384d))) <u 0x1000 goto L_0xbc73955
    // -> if u32(u32(u16(ret@bc7384d))) >=u 0x1000 goto L_0xbc738cc
    // [open] translate statements for this block
    L_0xbc738bf:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0xbc738cc..0xbc738d4: basic block 10
    // 0xbc738cc  test al,al
    // 0xbc738ce  je 0xBC73955
    // -> if ? == 0 goto L_0xbc73955
    // -> if ? != 0 goto L_0xbc738d4
    // [open] translate statements for this block
    L_0xbc738cc:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0xbc738d4..0xbc738f1: basic block 11
    // 0xbc738d4  lea rdx,[0xF7F68E3]
    // 0xbc738db  xor ecx,ecx
    // 0xbc738dd  call 0xBC5F110
    // 0xbc738e2  nop
    // 0xbc738e3  lea eax,[r15*8]
    // 0xbc738eb  lea rcx,[rax+rax*4]
    // 0xbc738ef  jmp short 0xBC7396E
    // -> if jmp goto L_0xbc7396e
    // [open] translate statements for this block
    L_0xbc738d4:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0xbc738f1..0xbc738fd: basic block 12
    // 0xbc738f1  mov rcx,[r14]
    // 0xbc738f4  lea rax,[r14+0x10]
    // 0xbc738f8  cmp rcx,rax
    // 0xbc738fb  je short 0xBC73910
    // -> if *(a2) == a2+0x10 goto L_0xbc73910
    // -> if *(a2) != a2+0x10 goto L_0xbc738fd
    // [open] translate statements for this block
    L_0xbc738f1:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0xbc738fd..0xbc73905: basic block 13
    // 0xbc738fd  mov rax,[rax]
    // 0xbc73900  test rax,rax
    // 0xbc73903  je short 0xBC73910
    // -> if *(a2+0x10) == 0 goto L_0xbc73910
    // -> if *(a2+0x10) != 0 goto L_0xbc73905
    // [open] translate statements for this block
    L_0xbc738fd:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0xbc73905..0xbc73910: basic block 14
    // 0xbc73905  mov rdx,[r14+0x18]
    // 0xbc73909  call qword ptr [0xF99FFA0]
    // 0xbc7390f  nop
    // -> if fallthrough goto L_0xbc73910
    // [open] translate statements for this block
    L_0xbc73905:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0xbc73910..0xbc73924: basic block 15
    // 0xbc73910  mov rcx,[0x12ADF800]
    // 0xbc73917  mov di,0xFFFF
    // 0xbc7391b  test rcx,rcx
    // 0xbc7391e  je 0xBC73B74
    // -> if *(&data_12adf800) == 0 goto L_0xbc73b74
    // -> if *(&data_12adf800) != 0 goto L_0xbc73924
    // [open] translate statements for this block
    L_0xbc73910:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0xbc73924..0xbc73955: basic block 16
    // 0xbc73924  mov rax,[rcx]
    // 0xbc73927  mov rax,[rax+8]
    // 0xbc7392b  mov r10,[0xF99FFA0]
    // 0xbc73932  mov dword ptr [rsp+0x28],0
    // 0xbc7393a  mov qword ptr [rsp+0x20],0
    // 0xbc73943  mov rdx,r14
    // 0xbc73946  xor r8d,r8d
    // 0xbc73949  xor r9d,r9d
    // 0xbc7394c  call r10
    // 0xbc7394f  nop
    // 0xbc73950  jmp 0xBC73B74
    // -> if jmp goto L_0xbc73b74
    // [open] translate statements for this block
    L_0xbc73924:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0xbc73955..0xbc7396e: basic block 17
    // 0xbc73955  lea eax,[r15*8]
    // 0xbc7395d  lea rcx,[rax+rax*4]
    // 0xbc73961  cmp r15d,0xFFF
    // 0xbc73968  jbe 0xBC73A2D
    // -> if u32(u32(u16(ret@bc7384d))) <=u 0xFFF goto L_0xbc73a2d
    // -> if u32(u32(u16(ret@bc7384d))) >u 0xFFF goto L_0xbc7396e
    // [open] translate statements for this block
    L_0xbc73955:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0xbc7396e..0xbc7398c: basic block 18
    // 0xbc7396e  lea r14,[rcx-0x28000]
    // 0xbc73975  mov rax,[rdi+0x1E7DAB8]
    // 0xbc7397c  mov r8,[rax]
    // 0xbc7397f  cmp r14,0x28000
    // 0xbc73986  jb 0xBC73A28
    // -> if ? <u 0x28000 goto L_0xbc73a28
    // -> if ? >=u 0x28000 goto L_0xbc7398c
    // [open] translate statements for this block
    L_0xbc7396e:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0xbc7398c..0xbc739af: basic block 19
    // 0xbc7398c  add rcx,0xFFFFFFFFFFFB0000
    // 0xbc73993  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc7399d  mov rax,rcx
    // 0xbc739a0  mul rdx
    // 0xbc739a3  shr rdx,0x11
    // 0xbc739a7  mov eax,edx
    // 0xbc739a9  not eax
    // 0xbc739ab  test al,7
    // 0xbc739ad  je short 0xBC739D3
    // -> if (? & 0x7) == 0 goto L_0xbc739d3
    // -> if (? & 0x7) != 0 goto L_0xbc739af
    // [open] translate statements for this block
    L_0xbc7398c:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0xbc739af..0xbc739c0: basic block 20
    // 0xbc739af  inc edx
    // 0xbc739b1  and edx,7
    // 0xbc739b4  nop [rax+rax]
    // -> if fallthrough goto L_0xbc739c0
    // [open] translate statements for this block
    L_0xbc739af:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0xbc739c0..0xbc739d3: basic block 21
    // 0xbc739c0  add r14,0xFFFFFFFFFFFD8000
    // 0xbc739c7  mov r8,[r8+0x28000]
    // 0xbc739ce  dec rdx
    // 0xbc739d1  jne short 0xBC739C0
    // -> if (Dec ?) != 0 goto L_0xbc739c0
    // -> if (Dec ?) == 0 goto L_0xbc739d3
    // [open] translate statements for this block
    L_0xbc739c0:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0xbc739d3..0xbc739db: basic block 22
    // 0xbc739d3  cmp ecx,0x118000
    // 0xbc739d9  jb short 0xBC73A28
    // -> if ? <u 0x118000 goto L_0xbc73a28
    // -> if ? >=u 0x118000 goto L_0xbc739db
    // [open] translate statements for this block
    L_0xbc739d3:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0xbc739db..0xbc739e0: basic block 23
    // 0xbc739db  nop [rax+rax]
    // -> if fallthrough goto L_0xbc739e0
    // [open] translate statements for this block
    L_0xbc739db:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0xbc739e0..0xbc73a28: basic block 24
    // 0xbc739e0  mov rax,[r8+0x28000]
    // 0xbc739e7  mov rax,[rax+0x28000]
    // 0xbc739ee  mov rax,[rax+0x28000]
    // 0xbc739f5  mov rax,[rax+0x28000]
    // 0xbc739fc  mov rax,[rax+0x28000]
    // 0xbc73a03  mov rax,[rax+0x28000]
    // 0xbc73a0a  mov rax,[rax+0x28000]
    // 0xbc73a11  add r14,0xFFFFFFFFFFEC0000
    // 0xbc73a18  mov r8,[rax+0x28000]
    // 0xbc73a1f  cmp r14,0x27FFF
    // 0xbc73a26  ja short 0xBC739E0
    // -> if ? >u 0x27FFF goto L_0xbc739e0
    // -> if ? <=u 0x27FFF goto L_0xbc73a28
    // [open] translate statements for this block
    L_0xbc739e0:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0xbc73a28..0xbc73a2d: basic block 25
    // 0xbc73a28  add r14,r8
    // 0xbc73a2b  jmp short 0xBC73A30
    // -> if jmp goto L_0xbc73a30
    // [open] translate statements for this block
    L_0xbc73a28:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0xbc73a2d..0xbc73a30: basic block 26
    // 0xbc73a2d  add r14,rcx
    // -> if fallthrough goto L_0xbc73a30
    // [open] translate statements for this block
    L_0xbc73a2d:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xbc73a30..0xbc73a93: basic block 27
    // 0xbc73a30  movzx ecx,byte ptr [rbp+0x98]
    // 0xbc73a37  xor edx,edx
    // 0xbc73a39  bt dword ptr [0x12ADFA50],0x15
    // 0xbc73a41  mov r8d,[rbp+0x90]
    // 0xbc73a48  sbb rdx,rdx
    // 0xbc73a4b  test ebx,0xF000
    // 0xbc73a51  movzx r9d,word ptr [rbp-0xC]
    // 0xbc73a56  movzx r10d,byte ptr [rbp-0xA]
    // 0xbc73a5b  mov eax,[rbp+8]
    // 0xbc73a5e  movzx r11d,byte ptr [rbp+4]
    // 0xbc73a63  mov [r14+0x10],rdx
    // 0xbc73a67  mov [r14+0x18],eax
    // 0xbc73a6b  mov word ptr [r14+0x1C],1
    // 0xbc73a72  mov [r14+0x1E],r8b
    // 0xbc73a76  mov [r14+0x1F],r11b
    // 0xbc73a7a  mov [r14+0x20],r10b
    // 0xbc73a7e  mov [r14+0x22],r9w
    // 0xbc73a83  mov byte ptr [r14+0x24],0
    // 0xbc73a88  mov [r14+0x25],cl
    // 0xbc73a8c  setne [r14+0x26]
    // 0xbc73a91  je short 0xBC73A9C
    // -> if (u32(u32(u32(a3))) & 0xF000) == 0 goto L_0xbc73a9c
    // -> if (u32(u32(u32(a3))) & 0xF000) != 0 goto L_0xbc73a93
    // [open] translate statements for this block
    L_0xbc73a30:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xbc73a93..0xbc73a9c: basic block 28
    // 0xbc73a93  add [rdi+0x1EBF1D8],rax
    // 0xbc73a9a  jmp short 0xBC73AA3
    // -> if jmp goto L_0xbc73aa3
    // [open] translate statements for this block
    L_0xbc73a93:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xbc73a9c..0xbc73aa3: basic block 29
    // 0xbc73a9c  add [rdi+0x1EBF1E0],rax
    // -> if fallthrough goto L_0xbc73aa3
    // [open] translate statements for this block
    L_0xbc73a9c:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xbc73aa3..0xbc73b74: basic block 30
    // 0xbc73aa3  mov rbx,[rdi+0x1CFD0C8]
    // 0xbc73aaa  mov byte ptr [rbp+0x2C],0xE
    // 0xbc73aae  mov eax,[rbx+0xDC5818]
    // 0xbc73ab4  lea rcx,[rbx+rax]
    // 0xbc73ab8  add rcx,0xDC5820
    // 0xbc73abf  lea rdx,[rbp+0x2C]
    // 0xbc73ac3  mov r8d,1
    // 0xbc73ac9  call 0xEBCE390
    // 0xbc73ace  nop
    // 0xbc73acf  lea rdi,[rbx+0xDC5820]
    // 0xbc73ad6  mov ecx,[rbx+0xDC5818]
    // 0xbc73adc  and ecx,0xFFFFFFFE
    // 0xbc73adf  add ecx,2
    // 0xbc73ae2  mov [rbx+0xDC5818],ecx
    // 0xbc73ae8  add rcx,rdi
    // 0xbc73aeb  lea rdx,[rbp+0x2E]
    // 0xbc73aef  mov r8d,2
    // 0xbc73af5  call 0xEBCE390
    // 0xbc73afa  nop
    // 0xbc73afb  mov ecx,[rbx+0xDC5818]
    // 0xbc73b01  add ecx,9
    // 0xbc73b04  and ecx,0xFFFFFFF8
    // 0xbc73b07  mov [rbx+0xDC5818],ecx
    // 0xbc73b0d  add rcx,rdi
    // 0xbc73b10  lea rdx,[rbp+0x18]
    // 0xbc73b14  mov r8d,8
    // 0xbc73b1a  call 0xEBCE390
    // 0xbc73b1f  nop
    // 0xbc73b20  mov ecx,[rbx+0xDC5818]
    // 0xbc73b26  add ecx,0xB
    // 0xbc73b29  and ecx,0xFFFFFFFC
    // 0xbc73b2c  mov [rbx+0xDC5818],ecx
    // 0xbc73b32  add rcx,rdi
    // 0xbc73b35  lea rdx,[rbp+0x28]
    // 0xbc73b39  mov r8d,4
    // 0xbc73b3f  call 0xEBCE390
    // 0xbc73b44  nop
    // 0xbc73b45  mov eax,[rbx+0xDC5818]
    // 0xbc73b4b  add eax,4
    // 0xbc73b4e  mov [rbx+0xDC5818],eax
    // 0xbc73b54  add rdi,rax
    // 0xbc73b57  lea rdx,[rbp+0x2D]
    // 0xbc73b5b  mov r8d,1
    // 0xbc73b61  mov rcx,rdi
    // 0xbc73b64  call 0xEBCE390
    // 0xbc73b69  nop
    // 0xbc73b6a  inc dword ptr [rbx+0xDC5818]
    // 0xbc73b70  movzx edi,word ptr [rbp+0x2E]
    // -> if fallthrough goto L_0xbc73b74
    // [open] translate statements for this block
    L_0xbc73aa3:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xbc73b74..0xbc73b77: basic block 31
    // 0xbc73b74  mov [rsi],di
    // -> if fallthrough goto L_0xbc73b77
    // [open] translate statements for this block
    L_0xbc73b74:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xbc73b77..0xbc73b94: basic block 32
    // 0xbc73b77  mov rcx,[rbp+0x20]
    // 0xbc73b7b  call 0xEBDBF20
    // 0xbc73b80  nop
    // 0xbc73b81  mov rax,rsi
    // 0xbc73b84  add rsp,0xB8
    // 0xbc73b8b  pop rbx
    // 0xbc73b8c  pop rdi
    // 0xbc73b8d  pop rsi
    // 0xbc73b8e  pop r14
    // 0xbc73b90  pop r15
    // 0xbc73b92  pop rbp
    // 0xbc73b93  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc73b77:;
    __debugbreak(); // [open] NOT LIFTED block 32

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
