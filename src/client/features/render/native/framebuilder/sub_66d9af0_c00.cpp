// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66d9af0..0x66db2e1

#include "sub_66d9af0_c00.h"

namespace native::framebuilder {

// 0x66d9af0..0x66d9b03: prologue - save callee-saved registers and establish frame
// 0x66d9af0  push rbp
// 0x66d9af1  push r15
// 0x66d9af3  push r14
// 0x66d9af5  push r13
// 0x66d9af7  push r12
// 0x66d9af9  push rsi
// 0x66d9afa  push rdi
// 0x66d9afb  push rbx
// 0x66d9afc  sub rsp,0x908
// 0x66d9b03  lea rbp,[rsp+0x80]

// 0x66d9b03..0x66d9b59: save XMM registers and stack cookie
// 0x66d9b0b  movaps [rbp+0x870],xmm15
// 0x66d9b13  movaps [rbp+0x860],xmm14
// 0x66d9b1b  movaps [rbp+0x850],xmm13
// 0x66d9b23  movaps [rbp+0x840],xmm12
// 0x66d9b2b  movaps [rbp+0x830],xmm11
// 0x66d9b33  movaps [rbp+0x820],xmm10
// 0x66d9b3b  movaps [rbp+0x810],xmm9
// 0x66d9b43  movaps [rbp+0x800],xmm8
// 0x66d9b4b  movaps [rbp+0x7F0],xmm7
// 0x66d9b52  movaps [rbp+0x7E0],xmm6
// 0x66d9b59  mov qword ptr [rbp+0x7D8],0xFFFFFFFFFFFFFFFE

// 0x66d9b59..0x66d9b79: store arguments to frame
// 0x66d9b64  mov [rbp+0x7B0],rdx
// 0x66d9b6b  mov [rbp+0x7A0],rcx
// 0x66d9b72  mov [rbp+0x7A8],r8

// 0x66d9b79..0x66d9baa: initialize keys vector and instance count
// 0x66d9b79  mov rax,[r8+0xE0]
// 0x66d9b80  xorps xmm0,xmm0
// 0x66d9b83  movaps [rbp+0x6F0],xmm0
// 0x66d9b8a  movaps [rbp+0x6E0],xmm0
// 0x66d9b91  movaps [rbp+0x6D0],xmm0
// 0x66d9b98  movaps [rbp+0x480],xmm0
// 0x66d9b9f  mov qword ptr [rbp+0x490],0
// 0x66d9baa  mov [rbp+0x4A0],rax
// 0x66d9bb1  mov [rbp+0x7C0],rax

// 0x66d9bb8..0x66d9bd7: check count and insert first key
// 0x66d9bb8  test rax,rax
// 0x66d9bbb  je short 0x66D9BD7
// 0x66d9bbd  js 0x66E25FF
// 0x66d9bc3  lea rcx,[rbp+0x480]
// 0x66d9bca  lea rdx,[rbp+0x4A0]
// 0x66d9bd1  call 0x74C870
// 0x66d9bd6  nop

// 0x66d9bd7..0x66d9bf3: init loop variables
// 0x66d9bd7  xor ebx,ebx
// 0x66d9bd9  jmp short 0x66D9BF3

// 0x66d9be0..0x66d9bf3: insert slot index
// 0x66d9be0  movzx eax,word ptr [r13]
// 0x66d9be5  mov [rdx],ax
// 0x66d9be8  add qword ptr [rbp+0x488],2
// 0x66d9bf0  inc rbx

// 0x66d9bf3..0x66d9c01: loop condition
// 0x66d9bf3  mov rax,[rbp+0x7A8]
// 0x66d9bfa  cmp rbx,[rax+0xE0]
// 0x66d9c01  jae 0x66D9F53

// 0x66d9c07..0x66d9c17: load model key
// 0x66d9c07  mov rax,[rax+0xE8]
// 0x66d9c0e  lea rcx,[rbx+rbx*8]
// 0x66d9c12  mov rax,[rax+rcx*8+8]
// 0x66d9c17  mov rsi,[rax+0x40]

// 0x66d9c1b..0x66d9c32: prepare binary search
// 0x66d9c1b  mov rdx,[rbp+0x6D0]
// 0x66d9c22  mov rcx,[rbp+0x6D8]
// 0x66d9c29  mov rax,rcx
// 0x66d9c2c  sub rax,rdx
// 0x66d9c2f  mov r8d,eax
// 0x66d9c32  shr r8d,3

// 0x66d9c36..0x66d9c4f: store key and check
// 0x66d9c36  mov [rbp+0x4A0],rsi
// 0x66d9c3d  mov [rbp+0x4A8],r8w
// 0x66d9c45  sar rax,3
// 0x66d9c49  mov r13,rdx
// 0x66d9c4c  test rax,rax
// 0x66d9c4f  jle short 0x66D9C8C

// 0x66d9c51..0x66d9c5f: setup binary search
// 0x66d9c51  mov r8,rax
// 0x66d9c54  mov r13,rdx

// 0x66d9c60..0x66d9c8a: binary search loop
// 0x66d9c60  mov r9,r13
// 0x66d9c63  mov r10,r8
// 0x66d9c66  shr r10,1
// 0x66d9c69  mov r11,r10
// 0x66d9c6c  not r11
// 0x66d9c6f  add r11,r8
// 0x66d9c72  cmp [r13+r10*8],rsi
// 0x66d9c77  lea r13,[r13+r10*8+8]
// 0x66d9c7c  cmovae r13,r9
// 0x66d9c80  cmovae r11,r10
// 0x66d9c84  mov r8,r11
// 0x66d9c87  test r11,r11
// 0x66d9c8a  jg short 0x66D9C60

// 0x66d9c8c..0x66d9c9c: check insertion point
// 0x66d9c8c  mov r12,[rbp+0x6E8]
// 0x66d9c93  cmp rcx,r13
// 0x66d9c96  je short 0x66D9C9E
// 0x66d9c98  cmp rsi,[r13]
// 0x66d9c9c  jae short 0x66D9CE0

// 0x66d9c9e..0x66d9cdb: insert into sorted vector
// 0x66d9c9e  mov rdi,r13
// 0x66d9ca1  sub rdi,rdx
// 0x66d9ca4  cmp rcx,[rbp+0x6E0]
// 0x66d9cab  je short 0x66D9CF0
// 0x66d9cad  cmp rcx,r13
// 0x66d9cb0  je 0x66D9D95
// 0x66d9cb6  mov rax,[rcx-8]
// 0x66d9cba  mov [rcx],rax
// 0x66d9cbd  add qword ptr [rbp+0x6D8],8
// 0x66d9cc5  lea r8,[rcx-8]
// 0x66d9cc9  sub r8,r13
// 0x66d9ccc  sub rcx,r8
// 0x66d9ccf  mov rdx,r13
// 0x66d9cd2  call 0xEEC6DE0
// 0x66d9cd7  mov [r13],rsi
// 0x66d9cdb  jmp 0x66D9E8C

// 0x66d9ce0..0x66d9ce3: adjust index
// 0x66d9ce0  sub r13,rdx
// 0x66d9ce3  jmp 0x66D9F12

// 0x66d9cf0..0x66d9d47: grow vector capacity
// 0x66d9cf0  lea r8,[rax+1]
// 0x66d9cf4  mov r14,rax
// 0x66d9cf7  shr r14,1
// 0x66d9cfa  mov rdx,0x1FFFFFFFFFFFFFFF
// 0x66d9d04  mov rcx,rdx
// 0x66d9d07  sub rcx,r14
// 0x66d9d0a  add r14,rax
// 0x66d9d0d  cmp r14,r8
// 0x66d9d10  cmovbe r14,r8
// 0x66d9d14  cmp rax,rcx
// 0x66d9d17  cmova r14,rdx
// 0x66d9d1b  mov rax,r14
// 0x66d9d1e  shr rax,0x3D
// 0x66d9d22  jne 0x66E25C7
// 0x66d9d28  test r14,r14
// 0x66d9d2b  mov [rbp+0x7D0],r8
// 0x66d9d32  je 0x66D9DCE
// 0x66d9d38  lea r15,[r14*8]
// 0x66d9d40  cmp r14,0x200
// 0x66d9d47  jb short 0x66D9DA5

// 0x66d9d49..0x66d9d7e: allocate large block
// 0x66d9d49  mov rax,0x1FFFFFFFFFFFFFFC
// 0x66d9d53  cmp r14,rax
// 0x66d9d56  jae 0x66E25ED
// 0x66d9d5c  add r15,0x27
// 0x66d9d60  mov rcx,[0x1233E1A8]
// 0x66d9d67  mov rax,[rcx]
// 0x66d9d6a  mov rax,[rax+8]
// 0x66d9d6e  mov rdx,r15
// 0x66d9d71  call qword ptr [0xF99FFA0]
// 0x66d9d77  nop
// 0x66d9d78  mov rsi,rax
// 0x66d9d7b  test rax,rax
// 0x66d9d7e  je 0x66D9F45

// 0x66d9d84..0x66d9d93: align allocation
// 0x66d9d84  mov rax,rsi
// 0x66d9d87  add rsi,0x27
// 0x66d9d8b  and rsi,0xFFFFFFFFFFFFFFE0
// 0x66d9d8f  mov [rsi-8],rax
// 0x66d9d93  jmp short 0x66D9DD0

// 0x66d9d95..0x66d9da0: simple insert
// 0x66d9d95  mov [rcx],rsi
// 0x66d9d98  add qword ptr [rbp+0x6D8],8
// 0x66d9da0  jmp 0x66D9E8C

// 0x66d9da5..0x66d9dcd: allocate small block
// 0x66d9da5  mov rcx,[0x1233E1A8]
// 0x66d9dac  mov rax,[rcx]
// 0x66d9daf  mov rax,[rax+8]
// 0x66d9db3  mov rdx,r15
// 0x66d9db6  call qword ptr [0xF99FFA0]
// 0x66d9dbc  nop
// 0x66d9dbd  mov rsi,rax
// 0x66d9dc0  test rax,rax
// 0x66d9dc3  jne short 0x66D9DD0
// 0x66d9dc5  mov rcx,r15
// 0x66d9dc8  call 0x9BC830
// 0x66d9dcd  nop

// 0x66d9dce..0x66d9dce: null result
// 0x66d9dce  xor esi,esi

// 0x66d9dd0..0x66d9de6: copy key into new allocation
// 0x66d9dd0  lea r15,[rsi+rdi]
// 0x66d9dd4  mov rax,[rbp+0x4A0]
// 0x66d9ddb  mov [rsi+rdi],rax
// 0x66d9ddf  cmp r13,[rbp+0x6D8]
// 0x66d9de6  je short 0x66D9E10

// 0x66d9de8..0x66d9e0e: copy lower half
// 0x66d9de8  mov rdx,[rbp+0x6D0]
// 0x66d9def  mov r8,r13
// 0x66d9df2  sub r8,rdx
// 0x66d9df5  mov rcx,rsi
// 0x66d9df8  call 0xEEC6DE0
// 0x66d9dfd  mov r8,[rbp+0x6D8]
// 0x66d9e04  sub r8,r13
// 0x66d9e07  lea rcx,[r15+8]
// 0x66d9e0b  mov rdx,r13
// 0x66d9e0e  jmp short 0x66D9E20

// 0x66d9e10..0x66d9e1d: copy upper half
// 0x66d9e10  mov rdx,[rbp+0x6D0]
// 0x66d9e17  sub r13,rdx
// 0x66d9e1a  mov rcx,rsi
// 0x66d9e1d  mov r8,r13

// 0x66d9e20..0x66d9e65: free old vector and update pointers
// 0x66d9e20  call 0xEEC6DE0
// 0x66d9e25  mov rcx,[rbp+0x6D0]
// 0x66d9e2c  test rcx,rcx
// 0x66d9e2f  je short 0x66D9E65
// 0x66d9e31  mov rdx,[rbp+0x6E0]
// 0x66d9e38  sub rdx,rcx
// 0x66d9e3b  cmp rdx,0x1000
// 0x66d9e42  jb short 0x66D9E60
// 0x66d9e44  mov rax,[rcx-8]
// 0x66d9e48  add rcx,0xFFFFFFFFFFFFFFF8
// 0x66d9e4c  sub rcx,rax
// 0x66d9e4f  cmp rcx,0x20
// 0x66d9e53  jae 0x66E25CD
// 0x66d9e59  add rdx,0x27
// 0x66d9e5d  mov rcx,rax
// 0x66d9e60  call 0xE935700
// 0x66d9e65  mov [rbp+0x6D0],rsi
// 0x66d9e6c  mov rax,[rbp+0x7D0]
// 0x66d9e73  lea rax,[rsi+rax*8]
// 0x66d9e77  mov [rbp+0x6D8],rax
// 0x66d9e7e  lea rax,[rsi+r14*8]
// 0x66d9e82  mov [rbp+0x6E0],rax
// 0x66d9e89  mov r13,r15

// 0x66d9e8c..0x66d9ecb: insert slot index into second vector
// 0x66d9e8c  sar rdi,2
// 0x66d9e90  add r12,rdi
// 0x66d9e93  mov rcx,[rbp+0x6F0]
// 0x66d9e9a  cmp rcx,[rbp+0x6F8]
// 0x66d9ea1  je short 0x66D9EE0
// 0x66d9ea3  movzx esi,word ptr [rbp+0x4A8]
// 0x66d9eaa  cmp rcx,r12
// 0x66d9ead  je short 0x66D9EF9
// 0x66d9eaf  movzx eax,word ptr [rcx-2]
// 0x66d9eb3  mov [rcx],ax
// 0x66d9eb6  add qword ptr [rbp+0x6F0],2
// 0x66d9ebe  lea r8,[rcx-2]
// 0x66d9ec2  sub r8,r12
// 0x66d9ec5  sub rcx,r8
// 0x66d9ec8  mov rdx,r12
// 0x66d9ecb  call 0xEEC6DE0
// 0x66d9ed0  mov [r12],si
// 0x66d9ed5  jmp short 0x66D9F04

// 0x66d9ee0..0x66d9ef6: grow second vector
// 0x66d9ee0  lea rcx,[rbp+0x6E8]
// 0x66d9ee7  mov rdx,r12
// 0x66d9eea  lea r8,[rbp+0x4A8]
// 0x66d9ef1  call 0x74C9C0
// 0x66d9ef6  nop
// 0x66d9ef7  jmp short 0x66D9F04

// 0x66d9ef9..0x66d9efc: simple insert
// 0x66d9ef9  mov [rcx],si
// 0x66d9efc  add qword ptr [rbp+0x6F0],2

// 0x66d9f04..0x66d9f12: update pointers
// 0x66d9f04  mov r12,[rbp+0x6E8]
// 0x66d9f0b  sub r13,[rbp+0x6D0]
// 0x66d9f12  sar r13,2

// 0x66d9f16..0x66d9f40: loop back
// 0x66d9f16  add r13,r12
// 0x66d9f19  mov rdx,[rbp+0x488]
// 0x66d9f20  cmp rdx,[rbp+0x490]
// 0x66d9f27  jne 0x66D9BE0
// 0x66d9f2d  lea rcx,[rbp+0x480]
// 0x66d9f34  mov r8,r13
// 0x66d9f37  call 0x74C9C0
// 0x66d9f3c  nop
// 0x66d9f3d  inc rbx
// 0x66d9f40  jmp 0x66D9BF3

// 0x66d9f45..0x66d9f4e: allocation failure
// 0x66d9f45  mov rcx,r15
// 0x66d9f48  call 0x9BC830
// 0x66d9f4d  nop
// 0x66d9f4e  jmp 0x66D9D84

// 0x66d9f53..0x66da025: prepare group handle array
// 0x66d9f53  xorps xmm0,xmm0
// 0x66d9f56  movaps [rbp+0x460],xmm0
// 0x66d9f5d  mov qword ptr [rbp+0x470],0
// 0x66d9f68  mov rax,[rbp+0x6D8]
// 0x66d9f6f  mov rsi,rax
// 0x66d9f72  sub rsi,[rbp+0x6D0]
// 0x66d9f79  je 0x66DA025
// 0x66d9f7f  mov rcx,rsi
// 0x66d9f82  sar rcx,3
// 0x66d9f86  mov rax,rcx
// 0x66d9f89  shr rax,0x3C
// 0x66d9f8d  jne 0x66E2605
// 0x66d9f93  add rsi,rsi
// 0x66d9f96  cmp rcx,0x100
// 0x66d9f9d  jb 0x66DA041
// 0x66d9fa3  mov rax,0xFFFFFFFFFFFFFFE
// 0x66d9fad  cmp rcx,rax
// 0x66d9fb0  jae 0x66E266E
// 0x66d9fb6  mov rdi,rcx
// 0x66d9fb9  lea r14,[rsi+0x27]
// 0x66d9fbd  mov rcx,[0x1233E1A8]
// 0x66d9fc4  mov rax,[rcx]
// 0x66d9fc7  mov rax,[rax+8]
// 0x66d9fcb  mov r8,[0xF99FFA0]
// 0x66d9fd2  mov qword ptr [rbp+0x798],0
// 0x66d9fdd  mov qword ptr [rbp+0x790],0
// 0x66d9fe8  mov qword ptr [rbp+0x788],0
// 0x66d9ff3  mov qword ptr [rbp+0x780],0
// 0x66d9ffe  mov rdx,r14
// 0x66da001  call r8
// 0x66da004  nop
// 0x66da005  mov rbx,rax
// 0x66da008  test rax,rax
// 0x66da00b  je 0x66E24EE
// 0x66da011  mov rax,rbx
// 0x66da014  add rbx,0x27
// 0x66da018  and rbx,0xFFFFFFFFFFFFFFE0
// 0x66da01c  mov [rbx-8],rax
// 0x66da020  mov rcx,rbx
// 0x66da023  jmp short 0x66DA098

// 0x66da025..0x66da040: empty vector path
// 0x66da025  mov qword ptr [rbp+0x7B8],0
// 0x66da030  mov rdx,rax
// 0x66da033  xor r9d,r9d
// 0x66da036  xor r14d,r14d
// 0x66da039  xor r15d,r15d
// 0x66da03c  jmp 0x66DA1E1

// 0x66da041..0x66da097: small allocation path
// 0x66da041  mov rdi,rcx
// 0x66da044  mov rcx,[0x1233E1A8]
// 0x66da04b  mov rax,[rcx]
// 0x66da04e  mov rax,[rax+8]
// 0x66da052  mov r8,[0xF99FFA0]
// 0x66da059  mov qword ptr [rbp+0x798],0
// 0x66da064  mov qword ptr [rbp+0x790],0
// 0x66da06f  mov qword ptr [rbp+0x788],0
// 0x66da07a  mov qword ptr [rbp+0x780],0
// 0x66da085  mov rdx,rsi
// 0x66da088  call r8
// 0x66da08b  nop
// 0x66da08c  mov rcx,rax
// 0x66da08f  test rax,rax
// 0x66da092  je 0x66E24B2

// 0x66da098..0x66da0b8: initialize group handle array
// 0x66da098  xor r14d,r14d
// 0x66da09b  xor edx,edx
// 0x66da09d  mov r8,rsi
// 0x66da0a0  mov rsi,rcx
// 0x66da0a3  call 0xEEC6ED0
// 0x66da0a8  mov r9,rdi
// 0x66da0ab  shl r9,4
// 0x66da0af  mov [rbp+0x7B8],rsi
// 0x66da0b6  add r9,rsi

// 0x66da0b9..0x66da0d3: check if keys vector needs copy
// 0x66da0b9  mov rax,[rbp+0x6D8]
// 0x66da0c0  mov rcx,[rbp+0x6D0]
// 0x66da0c7  mov rdi,rax
// 0x66da0ca  sub rdi,rcx
// 0x66da0cd  mov rsi,rax
// 0x66da0d0  sub rsi,rcx
// 0x66da0d3  je 0x66DA161

// 0x66da0d9..0x66da0f4: prepare copy
// 0x66da0d9  sar rdi,3
// 0x66da0dd  mov rax,rdi
// 0x66da0e0  shr rax,0x3E
// 0x66da0e4  jne 0x66E263D
// 0x66da0ea  sar rsi,1
// 0x66da0ed  cmp rdi,0x400
// 0x66da0f4  jb short 0x66DA169

// 0x66da0f6..0x66da15f: allocate large copy buffer
// 0x66da0f6  lea r14,[rsi+0x27]
// 0x66da0fa  mov rcx,[0x1233E1A8]
// 0x66da101  mov rax,[rcx]
// 0x66da104  mov rax,[rax+8]
// 0x66da108  mov r8,[0xF99FFA0]
// 0x66da10f  mov rbx,r9
// 0x66da112  mov [rbp+0x798],r9
// 0x66da119  mov rdx,[rbp+0x7B8]
// 0x66da120  mov [rbp+0x790],rdx
// 0x66da127  mov qword ptr [rbp+0x788],0
// 0x66da132  mov qword ptr [rbp+0x780],0
// 0x66da13d  mov rdx,r14
// 0x66da140  call r8
// 0x66da143  nop
// 0x66da144  mov r15,rax
// 0x66da147  test rax,rax
// 0x66da14a  je 0x66E2546
// 0x66da150  mov rax,r15
// 0x66da153  add r15,0x27
// 0x66da157  and r15,0xFFFFFFFFFFFFFFE0
// 0x66da15b  mov [r15-8],rax
// 0x66da15f  jmp short 0x66DA1BF

// 0x66da161..0x66da167: empty keys path
// 0x66da161  mov rdx,rax
// 0x66da164  xor r15d,r15d
// 0x66da167  jmp short 0x66DA1E1

// 0x66da169..0x66da1be: small allocation copy path
// 0x66da169  mov rcx,[0x1233E1A8]
// 0x66da170  mov rax,[rcx]
// 0x66da173  mov rax,[rax+8]
// 0x66da177  mov r8,[0xF99FFA0]
// 0x66da17e  mov rbx,r9
// 0x66da181  mov [rbp+0x798],r9
// 0x66da188  mov rdx,[rbp+0x7B8]
// 0x66da18f  mov [rbp+0x790],rdx
// 0x66da196  mov qword ptr [rbp+0x788],0
// 0x66da1a1  mov qword ptr [rbp+0x780],0
// 0x66da1ac  mov rdx,rsi
// 0x66da1af  call r8
// 0x66da1b2  nop
// 0x66da1b3  mov r15,rax
// 0x66da1b6  test rax,rax
// 0x66da1b9  je 0x66E257F

// 0x66da1bf..0x66da1de: copy keys
// 0x66da1bf  mov rcx,r15
// 0x66da1c2  xor edx,edx
// 0x66da1c4  mov r8,rsi
// 0x66da1c7  call 0xEEC6ED0
// 0x66da1cc  lea r14,[r15+rdi*4]
// 0x66da1d0  mov rax,[rbp+0x6D0]
// 0x66da1d7  mov rdx,[rbp+0x6D8]
// 0x66da1de  mov r9,rbx

// 0x66da1e1..0x66da223: update vector pointers
// 0x66da1e1  mov [rbp+0x6C8],r14
// 0x66da1e8  mov [rbp+0x738],r15
// 0x66da1ef  mov [rbp+0x720],r9
// 0x66da1f6  sub rdx,rax
// 0x66da1f9  sar rdx,3
// 0x66da1fd  mov rsi,[rbp+0x460]
// 0x66da204  mov rcx,[rbp+0x468]
// 0x66da20b  mov rax,rcx
// 0x66da20e  sub rax,rsi
// 0x66da211  mov r8,rdx
// 0x66da214  sub r8,rax
// 0x66da217  jae short 0x66DA225
// 0x66da219  add rsi,rdx
// 0x66da21c  mov [rbp+0x468],rsi
// 0x66da223  jmp short 0x66DA286

// 0x66da225..0x66da285: grow keys vector for slot indices
// 0x66da225  jbe short 0x66DA286
// 0x66da227  mov rax,[rbp+0x470]
// 0x66da22e  sub rax,rsi
// 0x66da231  cmp rdx,rax
// 0x66da234  jbe 0x66E0D0B
// 0x66da23a  mov rax,[rbp+0x720]
// 0x66da241  mov [rbp+0x798],rax
// 0x66da248  mov rax,[rbp+0x7B8]
// 0x66da24f  mov [rbp+0x790],rax
// 0x66da256  mov rax,[rbp+0x6C8]
// 0x66da25d  mov [rbp+0x788],rax
// 0x66da264  mov rax,[rbp+0x738]
// 0x66da26b  mov [rbp+0x780],rax
// 0x66da272  lea rcx,[rbp+0x460]
// 0x66da279  lea r8,[rbp+0x4A0]
// 0x66da280  call 0x47E8F0
// 0x66da285  nop

// 0x66da286..0x66da2b0: setup per-group loop
// 0x66da286  mov rdi,[rbp+0x6D0]
// 0x66da28d  mov rax,[rbp+0x6D8]
// 0x66da294  mov [rbp+0x7D0],rax
// 0x66da29b  mov r13,[rbp+0x6E8]
// 0x66da2a2  mov rax,[rbp+0x6F0]
// 0x66da2a9  mov [rbp+0x7C8],rax
// 0x66da2b0  lea rsi,[rbp-0x40]

// 0x66da2c0..0x66da2d8: per-group loop condition
// 0x66da2c0  add rdi,8
// 0x66da2c4  add r13,2
// 0x66da2c8  cmp rdi,[rbp+0x7D0]
// 0x66da2cf  jne short 0x66DA2DE
// 0x66da2d1  cmp r13,[rbp+0x7C8]
// 0x66da2d8  je 0x66DA5AA

// 0x66da2de..0x66da2f2: check cached handle
// 0x66da2de  mov r14,[rdi]
// 0x66da2e1  cmp byte ptr [r14+0x25C],1
// 0x66da2e9  jne short 0x66DA300
// 0x66da2eb  mov eax,[r14+0x258]
// 0x66da2f2  jmp short 0x66DA369

// 0x66da300..0x66da34b: compute handle via bb68930
// 0x66da300  lea rdx,[r14+0x98]
// 0x66da307  mov rax,[rbp+0x720]
// 0x66da30e  mov [rbp+0x798],rax
// 0x66da315  mov rax,[rbp+0x7B8]
// 0x66da31c  mov [rbp+0x790],rax
// 0x66da323  mov rax,[rbp+0x6C8]
// 0x66da32a  mov [rbp+0x788],rax
// 0x66da331  mov rax,[rbp+0x738]
// 0x66da338  mov [rbp+0x780],rax
// 0x66da33f  lea rcx,[rbp+0x4A0]
// 0x66da346  call 0xBB68930
// 0x66da34b  nop

// 0x66da34c..0x66da369: store handle
// 0x66da34c  mov eax,[rbp+0x4A0]
// 0x66da352  mov rcx,rax
// 0x66da355  mov rdx,0x100000000
// 0x66da35f  or rcx,rdx
// 0x66da362  mov [r14+0x258],rcx
// 0x66da369  movzx ecx,word ptr [r13]

// 0x66da36e..0x66da3b9: compute mode parameter
// 0x66da36e  mov r10,[rbp+0x738]
// 0x66da375  mov [r10+rcx*4],eax
// 0x66da379  mov rcx,[rdi]
// 0x66da37c  mov r15b,[rcx+0x185]
// 0x66da383  mov r9,[rbp+0x7B0]
// 0x66da38a  mov eax,[r9+0x70]
// 0x66da38e  cmp eax,1
// 0x66da391  sete dl
// 0x66da394  mov r8d,r15d
// 0x66da397  xor r8b,1
// 0x66da39b  and r8b,dl
// 0x66da39e  movzx edx,r8b
// 0x66da3a2  test r15b,r15b
// 0x66da3a5  mov r8d,edx
// 0x66da3a8  mov r11d,2
// 0x66da3ae  cmovne r8d,r11d
// 0x66da3b2  cmp eax,1
// 0x66da3b5  cmovne r8d,edx
// 0x66da3b9  movzx r9d,byte ptr [r9+0x74]

// 0x66da3be..0x66da3fb: call 4df8370
// 0x66da3be  mov rax,[rbp+0x720]
// 0x66da3c5  mov [rbp+0x798],rax
// 0x66da3cc  mov rax,[rbp+0x7B8]
// 0x66da3d3  mov [rbp+0x790],rax
// 0x66da3da  mov rax,[rbp+0x6C8]
// 0x66da3e1  mov [rbp+0x788],rax
// 0x66da3e8  mov [rbp+0x780],r10
// 0x66da3ef  lea rdx,[rbp+0x4A0]
// 0x66da3f6  call 0x4DF8370
// 0x66da3fb  nop

// 0x66da3fc..0x66da455: copy results and call 4e019a0
// 0x66da3fc  mov rax,[rbp+0x7B0]
// 0x66da403  mov r12,[rax+0x68]
// 0x66da407  movups xmm0,[rbp+0x4A0]
// 0x66da40e  movaps [rbp+0xB0],xmm0
// 0x66da415  mov r14,[rax+0x40]
// 0x66da419  lea rax,[rbp-0x30]
// 0x66da41d  mov [rbp-0x40],rax
// 0x66da421  mov rax,0x700000000
// 0x66da42b  mov [rbp-0x38],rax
// 0x66da42f  mov rax,[rbp+0x4B0]
// 0x66da436  mov edx,[rbp+0x4B8]
// 0x66da43c  mov [rbp+0x360],rax
// 0x66da443  mov rcx,rsi
// 0x66da446  lea r8,[rbp+0x360]
// 0x66da44d  mov r9,r8
// 0x66da450  call 0x4E019A0
// 0x66da455  nop

// 0x66da456..0x66da4ab: setup and call 66d8f60 and 67da040
// 0x66da456  mov r8,rsi
// 0x66da459  movups xmm0,[rbp+0x4A0]
// 0x66da460  movaps [rbp+0xC0],xmm0
// 0x66da467  lea rbx,[rbp+0x400]
// 0x66da46e  mov rcx,rbx
// 0x66da471  lea rdx,[rbp+0xC0]
// 0x66da478  call 0x66D8F60
// 0x66da47d  nop
// 0x66da47e  lea rax,[rbp+0x4B0]
// 0x66da485  mov [rsp+0x28],rax
// 0x66da48a  lea rax,[rbp+0xB0]
// 0x66da491  mov [rsp+0x20],rax
// 0x66da496  mov rcx,r12
// 0x66da499  lea rdx,[rbp+0x110]
// 0x66da4a0  mov r8,rbx
// 0x66da4a3  mov r9,r14
// 0x66da4a6  call 0x67DA040
// 0x66da4ab  nop

// 0x66da4ac..0x66da4f8: shared_ptr control block operations
// 0x66da4ac  movzx eax,word ptr [r13]
// 0x66da4b1  mov rcx,[rbp+0x118]
// 0x66da4b8  test rcx,rcx
// 0x66da4bb  je short 0x66DA4D0
// 0x66da4bd  lock inc dword ptr [rcx+8]
// 0x66da4c1  mov rcx,[rbp+0x118]
// 0x66da4c8  jmp short 0x66DA4D2
// 0x66da4ca  nop [rax+rax]
// 0x66da4d0  xor ecx,ecx
// 0x66da4d2  shl eax,4
// 0x66da4d5  add rax,[rbp+0x7B8]
// 0x66da4dc  mov rdx,[rbp+0x110]
// 0x66da4e3  mov [rax],rdx
// 0x66da4e6  mov r14,[rax+8]
// 0x66da4ea  mov [rax+8],rcx
// 0x66da4ee  test r14,r14
// 0x66da4f1  je short 0x66DA520
// 0x66da4f3  lock dec dword ptr [r14+8]
// 0x66da4f8  jne short 0x66DA520

// 0x66da4fa..0x66da51a: shared_ptr destroy
// 0x66da4fa  mov rax,[r14]
// 0x66da4fd  mov rax,[rax]
// 0x66da500  mov rcx,r14
// 0x66da503  call qword ptr [0xF99FFA0]
// 0x66da509  lock dec dword ptr [r14+0xC]
// 0x66da50e  jne short 0x66DA520
// 0x66da510  mov rax,[r14]
// 0x66da513  mov rax,[rax+8]
// 0x66da517  mov rcx,r14
// 0x66da51a  call qword ptr [0xF99FFA0]

// 0x66da520..0x66da569: cleanup
// 0x66da520  movzx eax,word ptr [r13]
// 0x66da525  mov rcx,[rbp+0x460]
// 0x66da52c  mov [rcx+rax],r15b
// 0x66da530  mov r14,[rbp+0x118]
// 0x66da537  test r14,r14
// 0x66da53a  je short 0x66DA570
// 0x66da53c  lock dec dword ptr [r14+8]
// 0x66da541  jne short 0x66DA570
// 0x66da543  mov rax,[r14]
// 0x66da546  mov rax,[rax]
// 0x66da549  mov rcx,r14
// 0x66da54c  call qword ptr [0xF99FFA0]
// 0x66da552  lock dec dword ptr [r14+0xC]
// 0x66da557  jne short 0x66DA570
// 0x66da559  mov rax,[r14]
// 0x66da55c  mov rax,[rax+8]
// 0x66da560  mov rcx,r14
// 0x66da563  call qword ptr [0xF99FFA0]
// 0x66da569  nop [rax]

// 0x66da570..0x66da5a5: free temporary buffer
// 0x66da570  mov rdx,[rbp+0x4B0]
// 0x66da577  lea rax,[rbp+0x4C0]
// 0x66da57e  cmp rax,rdx
// 0x66da581  je 0x66DA2C0
// 0x66da587  mov rcx,[0x1233E1A8]
// 0x66da58e  test rdx,rdx
// 0x66da591  je 0x66DA2C0
// 0x66da597  mov rax,[rcx]
// 0x66da59a  mov rax,[rax+0x10]
// 0x66da59e  call qword ptr [0xF99FFA0]
// 0x66da5a4  nop
// 0x66da5a5  jmp 0x66DA2C0

// 0x66da5aa..0x66da6c9: allocate per-group record array
// 0x66da5aa  xorps xmm6,xmm6
// 0x66da5ad  movaps [rbp+0x750],xmm6
// 0x66da5b4  mov qword ptr [rbp+0x760],0
// 0x66da5bf  mov rcx,[rbp+0x7C0]
// 0x66da5c6  test rcx,rcx
// 0x66da5c9  je 0x66DA76D
// 0x66da5cf  mov rax,0x1C71C71C71C71C8
// 0x66da5d9  cmp rcx,rax
// 0x66da5dc  jae 0x66E2637
// 0x66da5e2  mov rax,rcx
// 0x66da5e5  shl rax,4
// 0x66da5e9  lea r15,[rax+rax*8]
// 0x66da5ed  cmp rcx,0x1D
// 0x66da5f1  jb short 0x66DA63F
// 0x66da5f3  mov rax,0x1C71C71C71C71C7
// 0x66da5fd  cmp rcx,rax
// 0x66da600  je 0x66E26A0
// 0x66da606  add r15,0x27
// 0x66da60a  mov rcx,[0x1233E1A8]
// 0x66da611  mov rax,[rcx]
// 0x66da614  mov rax,[rax+8]
// 0x66da618  mov rdx,r15
// 0x66da61b  call qword ptr [0xF99FFA0]
// 0x66da621  nop
// 0x66da622  mov rsi,rax
// 0x66da625  test rax,rax
// 0x66da628  je 0x66E2538
// 0x66da62e  mov rax,rsi
// 0x66da631  add rsi,0x27
// 0x66da635  and rsi,0xFFFFFFFFFFFFFFE0
// 0x66da639  mov [rsi-8],rax
// 0x66da63d  jmp short 0x66DA663
// 0x66da63f  mov rcx,[0x1233E1A8]
// 0x66da646  mov rax,[rcx]
// 0x66da649  mov rax,[rax+8]
// 0x66da64d  mov rdx,r15
// 0x66da650  call qword ptr [0xF99FFA0]
// 0x66da656  nop
// 0x66da657  mov rsi,rax
// 0x66da65a  test rax,rax
// 0x66da65d  je 0x66E2528
// 0x66da663  lea rax,[rbp+0x750]
// 0x66da66a  mov [rbp+0x4A0],rax
// 0x66da671  mov [rbp+0x4A8],rsi
// 0x66da678  mov rax,[rbp+0x7C0]
// 0x66da67f  mov [rbp+0x4B0],rax
// 0x66da686  mov r15,[rbp+0x750]
// 0x66da68d  mov rdi,[rbp+0x758]
// 0x66da694  cmp r15,rdi

// 0x66da6c9..0x66da703: copy per-group records
// 0x66da6c9  add r15,0x90
// 0x66da6d0  add rbx,0x90
// 0x66da6d7  cmp r15,rdi
// 0x66da6da  je short 0x66DA703
// 0x66da6dc  mov byte ptr [rbx],0
// 0x66da6df  cmp byte ptr [r15+0x88],1
// 0x66da6e7  jne short 0x66DA6C9
// 0x66da6e9  mov rax,[r15]
// 0x66da6ec  mov [rbx-0x88],rax
// 0x66da6f3  lea rcx,[rbx-0x80]
// 0x66da6f7  lea rdx,[r15+8]
// 0x66da6fb  call 0xE869FF0
// 0x66da700  nop
// 0x66da701  jmp short 0x66DA6B0

// 0x66da703..0x66da76d: free old per-group array
// 0x66da703  mov r15,[rbp+0x750]
// 0x66da70a  test r15,r15
// 0x66da70d  je short 0x66DA746
// 0x66da70f  mov rdx,[rbp+0x760]
// 0x66da716  sub rdx,r15
// 0x66da719  cmp rdx,0x1000
// 0x66da720  jb short 0x66DA73E
// 0x66da722  mov rax,[r15-8]
// 0x66da726  add r15,0xFFFFFFFFFFFFFFF8
// 0x66da72a  sub r15,rax
// 0x66da72d  cmp r15,0x20
// 0x66da731  jae 0x66E25CD
// 0x66da737  add rdx,0x27
// 0x66da73b  mov r15,rax
// 0x66da73e  mov rcx,r15
// 0x66da741  call 0xE935700
// 0x66da746  mov [rbp+0x750],rsi
// 0x66da74d  mov [rbp+0x758],rsi
// 0x66da754  mov rax,[rbp+0x7C0]
// 0x66da75b  lea rax,[rax+rax*8]
// 0x66da75f  shl rax,4
// 0x66da763  add rax,rsi
// 0x66da766  mov [rbp+0x760],rax
// 0x66da76d  xor r13d,r13d

// 0x66da780..0x66da7da: per-group processing loop start
// 0x66da780  mov r14,[rbp+0x758]
// 0x66da787  cmp r14,[rbp+0x760]
// 0x66da78e  je 0x66DA880
// 0x66da794  mov byte ptr [r14+0x88],0
// 0x66da79c  add r14,0x90
// 0x66da7a3  mov [rbp+0x758],r14
// 0x66da7aa  inc r13

// 0x66da7ad..0x66da7da: loop condition
// 0x66da7ad  cmp r13,[rbp+0x7C0]
// 0x66da7b4  jae 0x66DB0BD
// 0x66da7ba  mov rax,[rbp+0x480]
// 0x66da7c1  movzx edi,word ptr [rax+r13*2]
// 0x66da7c6  shl edi,4
// 0x66da7c9  mov rax,[rbp+0x7B8]
// 0x66da7d0  mov rax,[rax+rdi]
// 0x66da7d4  mov rsi,[rax]
// 0x66da7d7  test rsi,rsi
// 0x66da7da  je short 0x66DA780

// 0x66da7dc..0x66da7fb: thread-local check
// 0x66da7dc  mov eax,[0x129CA5E0]
// 0x66da7e2  mov ecx,[0x128767C8]
// 0x66da7e8  mov rdx,gs:[0x58]
// 0x66da7f1  mov rcx,[rdx+rcx*8]
// 0x66da7f5  cmp eax,[rcx+4]
// 0x66da7fb  jg 0x66DB07A

// 0x66da801..0x66da805: check flag
// 0x66da801  cmp byte ptr [rsi+0x10],1
// 0x66da805  jne 0x66DA780

// 0x66da80b..0x66da837: shared_ptr copy
// 0x66da80b  add rdi,[rbp+0x7B8]
// 0x66da812  mov rax,[rdi]
// 0x66da815  mov rcx,[rax+8]
// 0x66da819  test rcx,rcx
// 0x66da81c  je 0x66DA951
// 0x66da822  lock inc dword ptr [rcx+8]
// 0x66da826  mov rcx,[rax]
// 0x66da829  mov rsi,[rax+8]
// 0x66da82d  mov rax,[rcx+0x18]
// 0x66da831  mov rbx,[rax]
// 0x66da834  test rsi,rsi
// 0x66da837  je 0x66DA95B

// 0x66da83d..0x66da870: shared_ptr release
// 0x66da83d  lock dec dword ptr [rsi+8]
// 0x66da841  jne 0x66DA95B
// 0x66da847  mov rax,[rsi]
// 0x66da84a  mov rax,[rax]
// 0x66da84d  mov rcx,rsi
// 0x66da850  call qword ptr [0xF99FFA0]
// 0x66da856  lock dec dword ptr [rsi+0xC]
// 0x66da85a  jne 0x66DA95B
// 0x66da860  mov rax,[rsi]
// 0x66da863  mov rax,[rax+8]
// 0x66da867  mov rcx,rsi
// 0x66da86a  call qword ptr [0xF99FFA0]
// 0x66da870  jmp 0x66DA95B

// 0x66da880..0x66da8fc: grow per-group array
// 0x66da880  mov rbx,r14
// 0x66da883  sub rbx,[rbp+0x750]
// 0x66da88a  mov rax,rbx
// 0x66da88d  sar rax,4
// 0x66da891  mov rcx,0x8E38E38E38E38E39
// 0x66da89b  imul rax,rcx
// 0x66da89f  lea r12,[rax+1]
// 0x66da8a3  mov rdi,rax
// 0x66da8a6  shr rdi,1
// 0x66da8a9  mov rdx,0x1C71C71C71C71C7
// 0x66da8b3  mov rcx,rdx
// 0x66da8b6  sub rcx,rdi
// 0x66da8b9  add rdi,rax
// 0x66da8bc  cmp rdi,r12
// 0x66da8bf  cmovbe rdi,r12
// 0x66da8c3  cmp rax,rcx
// 0x66da8c6  cmova rdi,rdx
// 0x66da8ca  mov rax,0x1C71C71C71C71C8
// 0x66da8d4  cmp rdi,rax
// 0x66da8d7  jae 0x66E25C1
// 0x66da8dd  test rdi,rdi
// 0x66da8e0  mov [rbp+0x7D0],r13
// 0x66da8e7  je 0x66DAA04
// 0x66da8ed  mov rax,rdi
// 0x66da8f0  shl rax,4
// 0x66da8f4  lea r15,[rax+rax*8]
// 0x66da8f8  cmp rdi,0x1D
// 0x66da8fc  jb 0x66DA9DB

// 0x66da902..0x66da93d: large allocation
// 0x66da902  mov rax,0x1C71C71C71C71C7
// 0x66da90c  cmp rdi,rax
// 0x66da90f  je 0x66E25E7
// 0x66da915  add r15,0x27
// 0x66da919  mov rcx,[0x1233E1A8]
// 0x66da920  mov rax,[rcx]
// 0x66da923  mov rax,[rax+8]
// 0x66da927  mov rdx,r15
// 0x66da92a  call qword ptr [0xF99FFA0]
// 0x66da930  nop
// 0x66da931  mov rsi,rax
// 0x66da934  test rax,rax
// 0x66da937  je 0x66DB05E
// 0x66da93d  mov rax,rsi
// 0x66da940  add rsi,0x27
// 0x66da944  and rsi,0xFFFFFFFFFFFFFFE0
// 0x66da948  mov [rsi-8],rax
// 0x66da94c  jmp 0x66DAA06

// 0x66da951..0x66da95b: null rcx path
// 0x66da951  mov rax,[rax]
// 0x66da954  mov rax,[rax+0x18]
// 0x66da958  mov rbx,[rax]

// 0x66da95b..0x66da9d6: shared_ptr operations
// 0x66da95b  test rbx,rbx
// 0x66da95e  je 0x66DA780
// 0x66da964  mov rax,[rbp+0x7B0]
// 0x66da96b  mov rbx,[rax]
// 0x66da96e  mov rax,[rdi]
// 0x66da971  movaps [rbp+0x400],xmm6
// 0x66da978  mov rcx,[rax+8]
// 0x66da97c  test rcx,rcx
// 0x66da97f  je 0x66DAC2D
// 0x66da985  lock inc dword ptr [rcx+8]
// 0x66da989  mov rsi,[rbp+0x408]
// 0x66da990  movups xmm0,[rax]
// 0x66da993  movaps [rbp+0x400],xmm0
// 0x66da99a  test rsi,rsi
// 0x66da99d  je 0x66DAC42
// 0x66da9a3  lock dec dword ptr [rsi+8]
// 0x66da9a7  jne 0x66DAC42
// 0x66da9ad  mov rax,[rsi]
// 0x66da9b0  mov rax,[rax]
// 0x66da9b3  mov rcx,rsi
// 0x66da9b6  call qword ptr [0xF99FFA0]
// 0x66da9bc  lock dec dword ptr [rsi+0xC]
// 0x66da9c0  jne 0x66DAC42
// 0x66da9c6  mov rax,[rsi]
// 0x66da9c9  mov rax,[rax+8]
// 0x66da9cd  mov rcx,rsi
// 0x66da9d0  call qword ptr [0xF99FFA0]
// 0x66da9d6  jmp 0x66DAC42

// 0x66da9db..0x66daa06: small allocation
// 0x66da9db  mov rcx,[0x1233E1A8]
// 0x66da9e2  mov rax,[rcx]
// 0x66da9e5  mov rax,[rax+8]
// 0x66da9e9  mov rdx,r15
// 0x66da9ec  call qword ptr [0xF99FFA0]
// 0x66da9f2  nop
// 0x66da9f3  mov rsi,rax
// 0x66da9f6  test rax,rax
// 0x66da9f9  jne short 0x66DAA06
// 0x66da9fb  mov rcx,r15
// 0x66da9fe  call 0x9BC830
// 0x66daa03  nop
// 0x66daa04  xor esi,esi
// 0x66daa06  lea rax,[rsi+rbx]

// 0x66daa0a..0x66dabfa: copy group records
// 0x66daa0a  lea r13,[rsi+rbx]
// 0x66daa0e  add r13,0x90
// 0x66daa15  lea rcx,[rbp+0x750]
// 0x66daa1c  mov [rbp+0x4A0],rcx
// 0x66daa23  mov [rbp+0x4A8],rsi
// 0x66daa2a  mov [rbp+0x4B0],rdi
// 0x66daa31  mov [rbp+0x4C0],r13
// 0x66daa38  mov byte ptr [rsi+rbx+0x88],0
// 0x66daa40  mov [rbp+0x4B8],rax
// 0x66daa47  mov r15,[rbp+0x750]
// 0x66daa4e  mov rbx,[rbp+0x758]
// 0x66daa55  cmp r14,rbx
// 0x66daa58  je 0x66DAB41
// 0x66daa5e  cmp r15,r14
// 0x66daa61  je short 0x66DAAD1
// 0x66daa63  mov rbx,rsi
// 0x66daa66  jmp short 0x66DAA83
// 0x66daa70  add rbx,0x90
// 0x66daa77  add r15,0x90
// 0x66daa7e  cmp r15,r14
// 0x66daa81  je short 0x66DAACA
// 0x66daa83  mov byte ptr [rbx+0x88],0
// 0x66daa8a  cmp byte ptr [r15+0x88],1
// 0x66daa92  jne short 0x66DAA70
// 0x66daa94  mov rax,[r15]
// 0x66daa97  mov [rbx],rax
// 0x66daa9a  lea rcx,[rbx+8]
// 0x66daa9e  lea rdx,[r15+8]
// 0x66daaa2  call 0xE869FF0
// 0x66daaa7  nop
// 0x66daaa8  mov rax,[r15+0x80]
// 0x66daaaf  mov [rbx+0x80],rax
// 0x66daab6  mov qword ptr [r15+0x80],0
// 0x66daac1  mov byte ptr [rbx+0x88],1
// 0x66daac8  jmp short 0x66DAA70
// 0x66daaca  mov rbx,[rbp+0x758]
// 0x66daad1  mov [rbp+0x4B8],rsi
// 0x66daad8  jmp short 0x66DAAEE
// 0x66daae0  add r13,0x90
// 0x66daae7  add r14,0x90
// 0x66daaee  cmp r14,rbx
// 0x66daaf1  je 0x66DABB0
// 0x66daaf7  mov byte ptr [r13+0x88],0
// 0x66daaff  cmp byte ptr [r14+0x88],1
// 0x66dab07  jne short 0x66DAAE0
// 0x66dab09  mov rax,[r14]
// 0x66dab0c  mov [r13],rax
// 0x66dab10  lea rcx,[r13+8]
// 0x66dab14  lea rdx,[r14+8]
// 0x66dab18  call 0xE869FF0
// 0x66dab1d  nop
// 0x66dab1e  mov rax,[r14+0x80]
// 0x66dab25  mov [r13+0x80],rax
// 0x66dab2c  mov qword ptr [r14+0x80],0
// 0x66dab37  mov byte ptr [r13+0x88],1
// 0x66dab3f  jmp short 0x66DAAE0
// 0x66dab41  cmp r15,r14
// 0x66dab44  je short 0x66DABB7
// 0x66dab46  mov rbx,rsi
// 0x66dab49  jmp short 0x66DAB83
// 0x66dab50  mov rax,[r15+0x80]
// 0x66dab57  mov [rbx+0x80],rax
// 0x66dab5e  mov qword ptr [r15+0x80],0
// 0x66dab69  mov byte ptr [rbx+0x88],1
// 0x66dab70  add rbx,0x90
// 0x66dab77  add r15,0x90
// 0x66dab7e  cmp r15,r14
// 0x66dab81  je short 0x66DABB0
// 0x66dab83  mov byte ptr [rbx+0x88],0
// 0x66dab8a  cmp byte ptr [r15+0x88],1
// 0x66dab92  jne short 0x66DAB70
// 0x66dab94  mov rax,[r15]
// 0x66dab97  mov [rbx],rax
// 0x66dab9a  lea rcx,[rbx+8]
// 0x66dab9e  lea rdx,[r15+8]
// 0x66daba2  call 0xE869FF0
// 0x66daba7  nop
// 0x66daba8  jmp short 0x66DAB50
// 0x66dabb0  mov r15,[rbp+0x750]
// 0x66dabb7  test r15,r15
// 0x66dabba  mov r13,[rbp+0x7D0]
// 0x66dabc1  je short 0x66DABFA
// 0x66dabc3  mov rdx,[rbp+0x760]
// 0x66dabca  sub rdx,r15
// 0x66dabcd  cmp rdx,0x1000
// 0x66dabd4  jb short 0x66DABF2
// 0x66dabd6  mov rax,[r15-8]
// 0x66dabda  add r15,0xFFFFFFFFFFFFFFF8
// 0x66dabde  sub r15,rax
// 0x66dabe1  cmp r15,0x20
// 0x66dabe5  jae 0x66E25CD
// 0x66dabeb  add rdx,0x27
// 0x66dabef  mov r15,rax
// 0x66dabf2  mov rcx,r15
// 0x66dabf5  call 0xE935700
// 0x66dabfa  mov [rbp+0x750],rsi

// 0x66dac01..0x66dac28: update pointers and loop
// 0x66dac01  lea rax,[r12+r12*8]
// 0x66dac05  shl rax,4
// 0x66dac09  add rax,rsi
// 0x66dac0c  mov [rbp+0x758],rax
// 0x66dac13  lea rax,[rdi+rdi*8]
// 0x66dac17  shl rax,4
// 0x66dac1b  add rax,rsi
// 0x66dac1e  mov [rbp+0x760],rax
// 0x66dac25  inc r13
// 0x66dac28  jmp 0x66DA7AD

// 0x66dac2d..0x66dac6d: null shared_ptr path
// 0x66dac2d  mov rax,[rax]
// 0x66dac30  mov [rbp+0x400],rax
// 0x66dac37  mov qword ptr [rbp+0x408],0
// 0x66dac42  mov rax,[rbp+0x400]
// 0x66dac49  mov rax,[rax+0x18]
// 0x66dac4d  mov rax,[rax]
// 0x66dac50  mov [rbp+0x4A0],rax
// 0x66dac57  mov r8,[rbx]
// 0x66dac5a  mov rdx,[rax+0x170]
// 0x66dac61  lea rcx,[rbp+0x4A8]
// 0x66dac68  call 0xE86B370
// 0x66dac6d  nop

// 0x66dac6e..0x66daccc: insert into per-group array
// 0x66dac6e  mov [rbp+0x520],rbx
// 0x66dac75  mov r14,[rbp+0x758]
// 0x66dac7c  cmp r14,[rbp+0x760]
// 0x66dac83  je short 0x66DACD1
// 0x66dac85  mov rax,[rbp+0x4A0]
// 0x66dac8c  mov [r14],rax
// 0x66dac8f  lea rcx,[r14+8]
// 0x66dac93  lea rdx,[rbp+0x4A8]
// 0x66dac9a  call 0xE869FF0
// 0x66dac9f  nop
// 0x66daca0  mov rax,[rbp+0x520]
// 0x66daca7  mov [r14+0x80],rax
// 0x66dacae  mov qword ptr [rbp+0x520],0
// 0x66dacb9  mov byte ptr [r14+0x88],1
// 0x66dacc1  add qword ptr [rbp+0x758],0x90
// 0x66daccc  jmp 0x66DB01F

// 0x66dacd1..0x66dad99: grow per-group array (second path)
// 0x66dacd1  mov rbx,r14
// 0x66dacd4  sub rbx,[rbp+0x750]
// 0x66dacdb  mov rax,rbx
// 0x66dacde  sar rax,4
// 0x66dace2  mov rcx,0x8E38E38E38E38E39
// 0x66dacec  imul rax,rcx
// 0x66dacf0  lea r8,[rax+1]
// 0x66dacf4  mov rdi,rax
// 0x66dacf7  shr rdi,1
// 0x66dacfa  mov rdx,0x1C71C71C71C71C7
// 0x66dad04  mov rcx,rdx
// 0x66dad07  sub rcx,rdi
// 0x66dad0a  add rdi,rax
// 0x66dad0d  cmp rdi,r8
// 0x66dad10  cmovbe rdi,r8
// 0x66dad14  cmp rax,rcx
// 0x66dad17  cmova rdi,rdx
// 0x66dad1b  mov rax,0x1C71C71C71C71C8
// 0x66dad25  cmp rdi,rax
// 0x66dad28  jae 0x66E25F3
// 0x66dad2e  test rdi,rdi
// 0x66dad31  mov [rbp+0x7C8],r8
// 0x66dad38  je 0x66DADC4
// 0x66dad3e  mov rax,rdi
// 0x66dad41  shl rax,4
// 0x66dad45  lea r15,[rax+rax*8]
// 0x66dad49  cmp rdi,0x1D
// 0x66dad4d  jb short 0x66DAD9B
// 0x66dad4f  mov rax,0x1C71C71C71C71C7
// 0x66dad59  cmp rdi,rax
// 0x66dad5c  je 0x66E25F9
// 0x66dad62  add r15,0x27
// 0x66dad66  mov rcx,[0x1233E1A8]
// 0x66dad6d  mov rax,[rcx]
// 0x66dad70  mov rax,[rax+8]
// 0x66dad74  mov rdx,r15
// 0x66dad77  call qword ptr [0xF99FFA0]
// 0x66dad7d  nop
// 0x66dad7e  mov rsi,rax
// 0x66dad81  test rax,rax
// 0x66dad84  je 0x66DB06C
// 0x66dad8a  mov rax,rsi
// 0x66dad8d  add rsi,0x27
// 0x66dad91  and rsi,0xFFFFFFFFFFFFFFE0
// 0x66dad95  mov [rsi-8],rax
// 0x66dad99  jmp short 0x66DADC6

// 0x66dad9b..0x66dadc6: small allocation
// 0x66dad9b  mov rcx,[0x1233E1A8]
// 0x66dada2  mov rax,[rcx]
// 0x66dada5  mov rax,[rax+8]
// 0x66dada9  mov rdx,r15
// 0x66dadac  call qword ptr [0xF99FFA0]
// 0x66dadb2  nop
// 0x66dadb3  mov rsi,rax
// 0x66dadb6  test rax,rax
// 0x66dadb9  jne short 0x66DADC6
// 0x66dadbb  mov rcx,r15
// 0x66dadbe  call 0x9BC830
// 0x66dadc3  nop
// 0x66dadc4  xor esi,esi

// 0x66dadc6..0x66dae3e: copy into new allocation
// 0x66dadc6  lea r12,[rsi+rbx]
// 0x66dadca  add r12,0x90
// 0x66dadd1  lea rax,[rbp+0x750]
// 0x66dadd8  mov [rbp+0x110],rax
// 0x66daddf  mov [rbp+0x118],rsi
// 0x66dade6  mov [rbp+0x120],rdi
// 0x66daded  mov [rbp+0x128],r12
// 0x66dadf4  mov [rbp+0x130],r12
// 0x66dadfb  mov rax,[rbp+0x4A0]
// 0x66dae02  mov [rsi+rbx],rax
// 0x66dae06  lea rcx,[rsi+rbx]
// 0x66dae0a  add rcx,8
// 0x66dae0e  lea rdx,[rbp+0x4A8]
// 0x66dae15  call 0xE869FF0
// 0x66dae1a  nop
// 0x66dae1b  add rbx,rsi
// 0x66dae1e  mov rax,[rbp+0x520]
// 0x66dae25  mov [rbx+0x80],rax
// 0x66dae2c  mov qword ptr [rbp+0x520],0
// 0x66dae37  mov byte ptr [rbx+0x88],1
// 0x66dae3e  mov [rbp+0x128],rbx

// 0x66dae45..0x66dafaa: copy remaining group records
// 0x66dae45  mov r15,[rbp+0x750]
// 0x66dae4c  mov rbx,[rbp+0x758]
// 0x66dae53  cmp r14,rbx
// 0x66dae56  je 0x66DAF45
// 0x66dae5c  cmp r15,r14
// 0x66dae5f  je short 0x66DAED1
// 0x66dae61  mov rbx,rsi
// 0x66dae64  jmp short 0x66DAE83
// 0x66dae70  add rbx,0x90
// 0x66dae77  add r15,0x90
// 0x66dae7e  cmp r15,r14
// 0x66dae81  je short 0x66DAECA
// 0x66dae83  mov byte ptr [rbx+0x88],0
// 0x66dae8a  cmp byte ptr [r15+0x88],1
// 0x66dae92  jne short 0x66DAE70
// 0x66dae94  mov rax,[r15]
// 0x66dae97  mov [rbx],rax
// 0x66dae9a  lea rcx,[rbx+8]
// 0x66dae9e  lea rdx,[r15+8]
// 0x66daea2  call 0xE869FF0
// 0x66daea7  nop
// 0x66daea8  mov rax,[r15+0x80]
// 0x66daeaf  mov [rbx+0x80],rax
// 0x66daeb6  mov qword ptr [r15+0x80],0
// 0x66daec1  mov byte ptr [rbx+0x88],1
// 0x66daec8  jmp short 0x66DAE70
// 0x66daeca  mov rbx,[rbp+0x758]
// 0x66daed1  mov [rbp+0x128],rsi
// 0x66daed8  jmp short 0x66DAEEE
// 0x66daee0  add r12,0x90
// 0x66daee7  add r14,0x90
// 0x66daaee  cmp r14,rbx
// 0x66daaf1  je 0x66DAFAA
// 0x66daaf7  mov byte ptr [r12+0x88],0
// 0x66daaff  cmp byte ptr [r14+0x88],1
// 0x66dab07  jne short 0x66DAAE0
// 0x66dab09  mov rax,[r14]
// 0x66dab0c  mov [r12],rax
// 0x66dab10  lea rcx,[r12+8]
// 0x66dab14  lea rdx,[r14+8]
// 0x66dab18  call 0xE869FF0
// 0x66dab1d  nop
// 0x66dab1e  mov rax,[r14+0x80]
// 0x66dab25  mov [r12+0x80],rax
// 0x66dab2c  mov qword ptr [r14+0x80],0
// 0x66dab37  mov byte ptr [r12+0x88],1
// 0x66dab3f  jmp short 0x66DAAE0
// 0x66dab45  cmp r15,r14
// 0x66dab48  je short 0x66DAFB1
// 0x66dab4a  mov rbx,rsi
// 0x66dab4d  jmp short 0x66DAF63
// 0x66dab50  mov rax,[r15+0x80]
// 0x66dab57  mov [rbx+0x80],rax
// 0x66dab5e  mov qword ptr [r15+0x80],0
// 0x66dab69  mov byte ptr [rbx+0x88],1
// 0x66dab70  add rbx,0x90
// 0x66dab77  add r15,0x90
// 0x66dab7e  cmp r15,r14
// 0x66dab81  je short 0x66DABB0
// 0x66dab83  mov byte ptr [rbx+0x88],0
// 0x66dab8a  cmp byte ptr [r15+0x88],1
// 0x66dab92  jne short 0x66DAB70
// 0x66dab94  mov rax,[r15]
// 0x66dab97  mov [rbx],rax
// 0x66dab9a  lea rcx,[rbx+8]
// 0x66dab9e  lea rdx,[r15+8]
// 0x66daba2  call 0xE869FF0
// 0x66daba7  nop
// 0x66daba8  jmp short 0x66DAB50
// 0x66dabb0  mov r15,[rbp+0x750]
// 0x66dabb7  test r15,r15
// 0x66dabba  mov r13,[rbp+0x7D0]
// 0x66dabc1  je short 0x66DABFA
// 0x66dabc3  mov rdx,[rbp+0x760]
// 0x66dabca  sub rdx,r15
// 0x66dabcd  cmp rdx,0x1000
// 0x66dabd4  jb short 0x66DABF2
// 0x66dabd6  mov rax,[r15-8]
// 0x66dabda  add r15,0xFFFFFFFFFFFFFFF8
// 0x66dabde  sub r15,rax
// 0x66dabe1  cmp r15,0x20
// 0x66dabe5  jae 0x66E25CD
// 0x66dabeb  add rdx,0x27
// 0x66dabef  mov r15,rax
// 0x66dabf2  mov rcx,r15
// 0x66dabf5  call 0xE935700
// 0x66dabfa  mov [rbp+0x750],rsi

// 0x66dac01..0x66dac28: update pointers
// 0x66dac01  lea rax,[r12+r12*8]
// 0x66dac05  shl rax,4
// 0x66dac09  add rax,rsi
// 0x66dac0c  mov [rbp+0x758],rax
// 0x66dac13  lea rax,[rdi+rdi*8]
// 0x66dac17  shl rax,4
// 0x66dac1b  add rax,rsi
// 0x66dac1e  mov [rbp+0x760],rax
// 0x66dac25  inc r13
// 0x66dac28  jmp 0x66DA7AD

// 0x66dac2d..0x66dac6d: null shared_ptr path (cont'd)
// 0x66dac2d  mov rax,[rax]
// 0x66dac30  mov [rbp+0x400],rax
// 0x66dac37  mov qword ptr [rbp+0x408],0
// 0x66dac42  mov rax,[rbp+0x400]
// 0x66dac49  mov rax,[rax+0x18]
// 0x66dac4d  mov rax,[rax]
// 0x66dac50  mov [rbp+0x4A0],rax
// 0x66dac57  mov r8,[rbx]
// 0x66dac5a  mov rdx,[rax+0x170]
// 0x66dac61  lea rcx,[rbp+0x4A8]
// 0x66dac68  call 0xE86B370
// 0x66dac6d  nop

// 0x66dac6e..0x66daccc: insert into per-group array (cont'd)
// 0x66dac6e  mov [rbp+0x520],rbx
// 0x66dac75  mov r14,[rbp+0x758]
// 0x66dac7c  cmp r14,[rbp+0x760]
// 0x66dac83  je short 0x66DACD1
// 0x66dac85  mov rax,[rbp+0x4A0]
// 0x66dac8c  mov [r14],rax
// 0x66dac8f  lea rcx,[r14+8]
// 0x66dac93  lea rdx,[rbp+0x4A8]
// 0x66dac9a  call 0xE869FF0
// 0x66dac9f  nop
// 0x66daca0  mov rax,[rbp+0x520]
// 0x66daca7  mov [r14+0x80],rax
// 0x66dacae  mov qword ptr [rbp+0x520],0
// 0x66dacb9  mov byte ptr [r14+0x88],1
// 0x66dacc1  add qword ptr [rbp+0x758],0x90
// 0x66daccc  jmp 0x66DB01F

// 0x66dacd1..0x66dad99: grow per-group array (cont'd)
// (already covered above)

// 0x66dad9b..0x66dadc6: small allocation (cont'd)
// (already covered above)

// 0x66dadc6..0x66dae3e: copy into new allocation (cont'd)
// (already covered above)

// 0x66dae45..0x66dafaa: copy remaining (cont'd)
// (already covered above)

// 0x66dac01..0x66dac28: update pointers (cont'd)
// (already covered above)

// 0x66db01f..0x66db059: cleanup shared_ptr
// 0x66db01f  mov rsi,[rbp+0x408]
// 0x66db026  test rsi,rsi
// 0x66db029  je short 0x66DB056
// 0x66db02b  lock dec dword ptr [rsi+8]
// 0x66db02f  jne short 0x66DB056
// 0x66db031  mov rax,[rsi]
// 0x66db034  mov rax,[rax]
// 0x66db037  mov rcx,rsi
// 0x66db03a  call qword ptr [0xF99FFA0]
// 0x66db040  lock dec dword ptr [rsi+0xC]
// 0x66db044  jne short 0x66DB056
// 0x66db046  mov rax,[rsi]
// 0x66db049  mov rax,[rax+8]
// 0x66db04d  mov rcx,rsi
// 0x66db050  call qword ptr [0xF99FFA0]
// 0x66db056  inc r13
// 0x66db059  jmp 0x66DA7AD

// 0x66db05e..0x66db075: allocation failure
// 0x66db05e  mov rcx,r15
// 0x66db061  call 0x9BC830
// 0x66db066  nop
// 0x66db067  jmp 0x66DA93D
// 0x66db06c  mov rcx,r15
// 0x66db06f  call 0x9BC830
// 0x66db074  nop
// 0x66db075  jmp 0x66DAD8A

// 0x66db07a..0x66db0b8: thread-local guard
// 0x66db07a  lea rcx,[0x129CA5E0]
// 0x66db081  call 0xE938CB0
// 0x66db086  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
// 0x66db08d  jne 0x66DA801
// 0x66db093  lea rcx,[0x129CA568]
// 0x66db09a  call 0x567DB00
// 0x66db09f  nop
// 0x66db0a0  lea rcx,[0x567DBA0]
// 0x66db0a7  call 0xE935740
// 0x66db0ac  lea rcx,[0x129CA5E0]
// 0x66db0b3  call 0xE938D70
// 0x66db0b8  jmp 0x66DA801

// 0x66db0bd..0x66db2d4: Phase 3/4 preparation (uniform binding setup)
// 0x66db0bd  mov rcx,[rbp+0x7A8]
// 0x66db0c4  mov rax,[rcx+0x88]
// 0x66db0cb  mov [rbp+0x338],rax
// 0x66db0d2  mov rax,[rcx+0xB8]
// 0x66db0d9  mov [rbp+0xF8],rax
// 0x66db0e0  mov rbx,[rcx+0x90]
// 0x66db0e7  mov r15,[rcx+0xF8]
// 0x66db0ee  mov rax,[rcx+0x98]
// 0x66db0f5  mov [rbp+0x340],rax
// 0x66db0fc  mov rax,[rcx+0xA0]
// 0x66db103  mov [rbp+0x348],rax
// 0x66db10a  mov rax,[rcx+0xA8]
// 0x66db111  mov [rbp+0x350],rax
// 0x66db118  mov rax,[rcx+0xB0]
// 0x66db11f  mov [rbp+0x358],rax
// 0x66db126  mov rax,[rcx+0xC0]
// 0x66db12d  mov [rbp+0xF0],rax
// 0x66db134  mov rax,[rcx+0xC8]
// 0x66db13b  mov [rbp+0x100],rax
// 0x66db142  mov rax,[rcx+0x78]
// 0x66db146  mov rdx,[rcx+0x80]
// 0x66db14d  lea r8,[rdx+rax*2]
// 0x66db151  movaps xmm6,[0xEF40DE0]
// 0x66db158  movaps xmm7,[0xF0A9630]
// 0x66db15f  movss xmm8,[0xEEC8060]
// 0x66db168  xorps xmm9,xmm9
// 0x66db16c  movsd xmm10,[0xEFD3400]
// 0x66db175  movsd xmm11,[0xEFD3400]
// 0x66db17e  mov r12,0xCBF29CE484222325
// 0x66db188  mov r13,0x100000001B3
// 0x66db192  mov edi,0x9E3779B9
// 0x66db197  xor eax,eax
// 0x66db199  xor r10d,r10d
// 0x66db19c  mov [rbp+0xD8],r8
// 0x66db1a3  cmp rdx,r8
// 0x66db1a6  je 0x66E0C94
// 0x66db1ac  movzx ecx,word ptr [rdx]
// 0x66db1af  mov [rbp+0xE8],rcx
// 0x66db1b6  mov [rbp+0x108],rdx
// 0x66db1bd  xor r9d,r9d
// 0x66db1c0  jmp short 0x66DB1E5
// 0x66db1d0  inc r9
// 0x66db1d3  mov rax,[rbp+0x330]
// 0x66db1da  inc rax
// 0x66db1dd  add qword ptr [rbp+0x338],2
// 0x66db1e5  cmp r9,[rbp+0xE8]
// 0x66db1ec  jae 0x66E0C80
// 0x66db1f2  mov rdx,[rbp+0x7A8]
// 0x66db1f9  cmp rax,[rdx+0xD0]
// 0x66db200  jae 0x66E2217
// 0x66db206  mov [rbp+0x6B8],r9
// 0x66db20d  mov rsi,[rdx+0xD8]
// 0x66db214  imul rcx,rax,0x34
// 0x66db218  mov r9,rax
// 0x66db21b  movzx eax,word ptr [rsi+rcx+2]
// 0x66db220  cmp [rdx+0x68],rax
// 0x66db224  jae 0x66E2217
// 0x66db22a  mov [rbp+0x330],r9
// 0x66db231  cmp r9,[rbp+0xF0]
// 0x66db238  jae 0x66E2217
// 0x66db23e  mov r11,rsi
// 0x66db241  add r11,rcx
// 0x66db244  xorps xmm12,xmm12
// 0x66db248  mov [rbp+0x740],r11
// 0x66db24f  cmp byte ptr [r11+0x2D],1
// 0x66db254  jne short 0x66DB26C
// 0x66db256  mov rcx,[rbp+0x340]
// 0x66db25d  movups xmm12,[rcx]
// 0x66db261  add rcx,0x10
// 0x66db265  mov [rbp+0x340],rcx
// 0x66db26c  mov r9,[rbp+0x6B8]
// 0x66db273  mov rcx,[rbp+0x740]
// 0x66db27a  cmp byte ptr [rcx+0x2E],1
// 0x66db27e  jne short 0x66DB2A0
// 0x66db280  mov rcx,[rbp+0x348]
// 0x66db287  movups xmm13,[rcx]
// 0x66db28b  add rcx,0x10
// 0x66db28f  mov [rbp+0x348],rcx
// 0x66db296  jmp short 0x66DB2A4
// 0x66db2a0  movaps xmm13,xmm6
// 0x66db2a4  mov rcx,[rbp+0x740]
// 0x66db2ab  cmp byte ptr [rcx+0x2F],1
// 0x66db2af  jne short 0x66DB2D0
// 0x66db2b1  mov rcx,[rbp+0x350]
// 0x66db2b8  movups xmm14,[rcx]
// 0x66db2bc  add rcx,0x10
// 0x66db2c0  mov [rbp+0x350],rcx
// 0x66db2c7  jmp short 0x66DB2D4
// 0x66db2d0  movaps xmm14,xmm6
// 0x66db2d4  mov rcx,[rbp+0x740]
// 0x66db2db  cmp byte ptr [rcx+0x30],1
// 0x66db2df  jne short 0x66DB300
// 0x66db2e1  mov rcx,[rbp+0x358]

static uint64_t sub_66d9af0_c00_step(ChunkState_66d9af0_c00& state, uint64_t entry_rva) {
    uint8_t* const frame = state.frame;

    uint64_t rbx = state.rbx, rsi = state.rsi, rdi = state.rdi;
    uint64_t r12 = state.r12, r13 = state.r13, r14 = state.r14, r15 = state.r15;
    uint64_t rbp = state.rbp;
    uint64_t rax = state.rax, rcx = state.rcx, rdx = state.rdx;
    uint64_t r8 = state.r8, r9 = state.r9, r10 = state.r10, r11 = state.r11;

    auto Q = [&](ptrdiff_t off) -> uint64_t& { return *reinterpret_cast<uint64_t*>(frame + off); };
    auto D = [&](ptrdiff_t off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(frame + off); };
    auto W = [&](ptrdiff_t off) -> uint16_t& { return *reinterpret_cast<uint16_t*>(frame + off); };
    auto B = [&](ptrdiff_t off) -> uint8_t& { return frame[off]; };
    auto rd64 = [](uint64_t p) -> uint64_t { return *reinterpret_cast<uint64_t*>(p); };
    auto rd32 = [](uint64_t p) -> uint32_t { return *reinterpret_cast<uint32_t*>(p); };
    auto rd16 = [](uint64_t p) -> uint16_t { return *reinterpret_cast<uint16_t*>(p); };
    auto wr64 = [](uint64_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; };
    auto wr32 = [](uint64_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; };
    // 0x66da4f3..0x66da51a / 0x66da53c..0x66da563: shared_ptr<...> release (two vtable destroys)
    auto release = [&](uint64_t ctl) {
        if (ctl == 0) return;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctl + 8)) != 0) return;
        auto vt = *reinterpret_cast<uint64_t***>(ctl);
        reinterpret_cast<void(*)(uint64_t)>(vt[0])(ctl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctl + 0xC)) != 0) return;
        reinterpret_cast<void(*)(uint64_t)>(vt[1])(ctl);
    };

    auto finish = [&](uint64_t rva) -> uint64_t {
        state.rbx = rbx; state.rsi = rsi; state.rdi = rdi;
        state.r12 = r12; state.r13 = r13; state.r14 = r14; state.r15 = r15;
        state.rbp = rbp;
        state.rax = rax; state.rcx = rcx; state.rdx = rdx;
        state.r8 = r8; state.r9 = r9; state.r10 = r10; state.r11 = r11;
        return rva;
    };

    // 0x66d9d49..0x66d9d8f / 0x66d9da5..0x66d9dcd: allocator at [0x1233E1A8], vtable slot 1
    auto alloc = [&](uint64_t bytes) -> uint64_t {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<uint64_t(*)(void*, uint64_t)>((*reinterpret_cast<void***>(obj))[1]);
        return fn(obj, bytes);
    };
    // 0x66d9e31..0x66d9e60: MSVC large-block free (size >= 0x1000) / small free
    auto raw_free = [&](uint64_t p, uint64_t bytes) -> bool {
        if (p == 0) return true;
        if (bytes >= 0x1000) {
            uint64_t hdr = rd64(p - 8);
            if ((p - 8 - hdr) >= 0x20) return false;   // -> 0x66E25CD
            sub_e935700(reinterpret_cast<void*>(hdr), bytes + 0x27);
        } else {
            sub_e935700(reinterpret_cast<void*>(p), bytes);
        }
        return true;
    };
    // 0x66d9d38..0x66d9d93: aligned block for element counts >= 0x200
    auto alloc_aligned = [&](uint64_t bytes) -> uint64_t {
        uint64_t p = alloc(bytes + 0x27);
        if (p == 0) return 0;
        uint64_t block = (p + 0x27) & ~static_cast<uint64_t>(0x1F);
        wr64(block - 8, p);
        return block;
    };

    if (entry_rva != 0x66d9bd7) return finish(0);

    // ---- 0x66d9bd7..0x66d9f40: unique model keys + per-instance group slot indices ----
    rbx = 0;
loc_66d9bd7:
    for (;;) {
        rax = Q(0x7A8);                                   // desc
        if (rbx >= rd64(rax + 0xE0)) break;
        uint64_t insts = rd64(rax + 0xE8);
        rax = rd64(insts + rbx * 0x48 + 8);               // instance.model resource
        rsi = rd64(rax + 0x40);                           // model key

        uint64_t kbegin = Q(0x6D0);
        uint64_t kend = Q(0x6D8);
        Q(0x4A0) = rsi;
        Q(0x4A8) = static_cast<uint16_t>((kend - kbegin) >> 3);

        // std::lower_bound over 8-byte keys (0x66d9c60..0x66d9c8a)
        uint64_t n = (kend - kbegin) >> 3;
        uint64_t pos = 0;
        while (n > 0) {
            uint64_t half = n >> 1;
            if (rd64(kbegin + (pos + half) * 8) < rsi) { pos += half + 1; n -= half + 1; }
            else n = half;
        }
        uint64_t* it = reinterpret_cast<uint64_t*>(kbegin + pos * 8);

        bool is_new = (reinterpret_cast<uint64_t>(it) == kend) || (rsi < *it);
        if (is_new) {
            // 0x66d9c9e..0x66d9e8c: insert key at `pos`, growing the vector if needed
            uint64_t insert_off = reinterpret_cast<uint64_t>(it) - kbegin;
            if (kend == Q(0x6E0)) {
                // 0x66d9cf0..0x66d9e89: grow (2x, max 0x1FFFFFFFFFFFFFFF)
                uint64_t cap = (Q(0x6E0) - Q(0x6D0)) >> 3;
                uint64_t newcap = cap + (cap >> 1);
                if (newcap <= cap + 1) newcap = cap + 1;
                if (cap > 0x1FFFFFFFFFFFFFFF - (cap >> 1)) newcap = 0x1FFFFFFFFFFFFFFF;
                if (newcap >> 0x3D) return finish(0x66E25C7);
                Q(0x7D0) = cap + 1;
                uint64_t newblock;
                if (newcap == 0) {
                    newblock = 0;
                } else {
                    if (newcap >= 0x200) {
                        if (newcap >= 0x1FFFFFFFFFFFFFFC) return finish(0x66E25ED);
                        newblock = alloc_aligned(newcap * 8);
                    } else {
                        newblock = alloc(newcap * 8);
                        if (newblock == 0) sub_9bc830(newcap * 8);
                    }
                }
                // 0x66d9dd0..0x66d9e20: write key then copy both halves around the hole
                wr64(newblock + insert_off, Q(0x4A0));
                if (kend != reinterpret_cast<uint64_t>(it)) {
                    sub_eec6de0(reinterpret_cast<void*>(newblock), reinterpret_cast<const void*>(kbegin), insert_off);
                    sub_eec6de0(reinterpret_cast<void*>(newblock + insert_off + 8),
                                reinterpret_cast<const void*>(kbegin + insert_off), kend - (kbegin + insert_off));
                } else {
                    sub_eec6de0(reinterpret_cast<void*>(newblock), reinterpret_cast<const void*>(kbegin), kend - kbegin);
                }
                // 0x66d9e25..0x66d9e60: free old block
                if (kbegin != 0 && !raw_free(kbegin, Q(0x6E0) - kbegin)) return finish(0x66E25CD);
                Q(0x6D0) = newblock;
                Q(0x6D8) = newblock + (Q(0x7D0)) * 8;
                Q(0x6E0) = newblock + newcap * 8;
                it = reinterpret_cast<uint64_t*>(newblock + insert_off);
            } else if (kend != reinterpret_cast<uint64_t>(it)) {
                // 0x66d9cb6..0x66d9cd7: shift tail one slot up
                wr64(kend, rd64(kend - 8));
                Q(0x6D8) = kend + 8;
                sub_eec6de0(reinterpret_cast<void*>(kend - 8), reinterpret_cast<const void*>(it), (kend - 8) - reinterpret_cast<uint64_t>(it));
                wr64(reinterpret_cast<uint64_t>(it), rsi);
                Q(0x4A0) = rsi;
            } else {
                // 0x66d9d95: append at end
                wr64(kend, rsi);
                Q(0x6D8) = kend + 8;
            }
        }

        // 0x66d9e8c..0x66d9f40: append the instance's group index to the u16 array at [rbp+0x480]
        uint64_t slot_off = (reinterpret_cast<uint64_t>(it) - Q(0x6D0)) >> 2;
        uint64_t sbegin = Q(0x480);
        uint64_t send = Q(0x488);
        uint64_t svalue = W(0x4A8);
        uint64_t dst = sbegin + slot_off;
        if (send == Q(0x490)) {
            sub_74c9c0(frame + 0x480, dst, frame + 0x4A8);          // grows + inserts 0x66d9ee0
        } else if (dst == send) {
            *reinterpret_cast<uint16_t*>(send) = static_cast<uint16_t>(svalue);
            Q(0x488) = send + 2;
        } else {
            *reinterpret_cast<uint16_t*>(send) = *reinterpret_cast<uint16_t*>(send - 2);
            Q(0x488) = send + 2;
            sub_eec6de0(reinterpret_cast<void*>(send - 2), reinterpret_cast<const void*>(dst), (send - 2) - dst);
            *reinterpret_cast<uint16_t*>(dst) = static_cast<uint16_t>(svalue);
        }
        // 0x66d9f04..0x66d9f40: keys end check then next instance
        ++rbx;
    }
    goto loc_66d9f53;

loc_66d9f53:
    // ---- 0x66d9f53..0x66da5aa: group handle table + per-group record build ----
    Q(0x460) = 0; Q(0x470) = 0;                            // u8 flags vector (begin/cap)
    {
        uint64_t kcount = (Q(0x6D8) - Q(0x6D0)) >> 3;
        if (kcount != 0) {
            if ((kcount >> 0x3C) != 0) return finish(0x66E2605);
            uint64_t bytes = kcount * 16;
            uint64_t block;
            if (kcount >= 0x100) {
                block = alloc_aligned(bytes);
            } else {
                block = alloc(bytes);
                if (block == 0) sub_9bc830(bytes);
            }
            sub_eec6ed0(reinterpret_cast<void*>(block), 0, bytes);
            Q(0x7B8) = block;                               // group handle array (u32 per key)
            r15 = block;
            r14 = block + kcount * 16;
            r9 = block;
            // 0x66da0b9..0x66da1e1: second array, one u16 per key
            uint64_t kc2 = (Q(0x6D8) - Q(0x6D0)) >> 3;
            uint64_t bytes2 = kc2 * 2;
            uint64_t block2;
            if (kc2 >= 0x400) block2 = alloc_aligned(bytes2);
            else { block2 = alloc(bytes2); if (block2 == 0) sub_9bc830(bytes2); }
            sub_eec6ed0(reinterpret_cast<void*>(block2), 0, bytes2);
            r9 = block2 + (kc2 * 2);
            Q(0x6C8) = r9;
            Q(0x738) = block;
            Q(0x720) = r9;
        } else {
            Q(0x7B8) = 0; Q(0x738) = 0; Q(0x6C8) = 0; Q(0x720) = 0;
        }
    }

    // 0x66da1e1..0x66da286: resize the per-key flags vector [0x460..0x470] to key count
    {
        uint64_t need = (Q(0x6D8) - Q(0x6D0)) >> 3;
        uint64_t have = Q(0x468) - Q(0x460);
        if (need < have) { Q(0x468) = Q(0x460) + need; }
        else if (need > have) {
            if (need > Q(0x470) - Q(0x460)) {
                sub_47e8f0(frame + 0x460, need, frame + 0x4A0);   // cold path 0x66E0D0B in exe
            } else {
                Q(0x468) = Q(0x460) + need;
            }
        }
    }
    Q(0x7D0) = Q(0x6D8);
    rdi = Q(0x6D0);                                    // key cursor
    r13 = Q(0x6E8);                                    // u16 slot cursor
    Q(0x7C8) = Q(0x6F0);                               // slot end
    rsi = reinterpret_cast<uint64_t>(frame) - 0x40;

loc_66da2c8:
    for (;;) {
        if (rdi == Q(0x7D0) && r13 == Q(0x7C8)) break;
        r14 = rd64(rdi);                               // model resource key entry
        uint32_t handle;
        
        if (rd64(rdi) == 0) return finish(0x66DB0BD);
        if (*reinterpret_cast<uint8_t*>(r14 + 0x25C) == 1) {
            handle = rd32(r14 + 0x258);
        } else {
            // 0x66da300..0x66da362: compute and cache group handle at +0x258 (bit 32 = valid)
            Q(0x4A0) = 0; Q(0x4A8) = 0;
            sub_bb68930(frame + 0x4A0, reinterpret_cast<void*>(r14 + 0x98), Q(0x720), Q(0x7B8), Q(0x6C8), Q(0x738));
            handle = D(0x4A0);
            wr64(r14 + 0x258, static_cast<uint64_t>(handle) | (static_cast<uint64_t>(1) << 32));
        }
        // 0x66da369..0x66da3b9: mode selection from record byte +0x185 and variant selected type
        uint16_t key_slot = *reinterpret_cast<uint16_t*>(r13);
        wr32(Q(0x738) + key_slot * 4, handle);
        uint8_t flags = *reinterpret_cast<uint8_t*>(r14 + 0x185);
        rax = Q(0x7B0);                                 // variant
        uint32_t vtype = rd32(rax + 0x70);
        uint32_t mode = (vtype == 1) ? ((flags ^ 1) & 1) : ((flags != 0) ? 2 : 0);
        r8 = mode;
        r9 = *reinterpret_cast<uint8_t*>(rax + 0x74);
        // 0x66da3be..0x66da3f6
        sub_4df8370(reinterpret_cast<void*>(rsi), frame + 0x4A0, mode, r9, Q(0x720), Q(0x7B8), Q(0x6C8), Q(0x738));
        // 0x66da3fc..0x66da4a6
        rax = Q(0x7B0);
        r12 = rd64(rax + 0x68);
        *reinterpret_cast<__m128*>(frame + 0xB0) = *reinterpret_cast<__m128*>(frame + 0x4A0);
        r14 = rd64(rax + 0x40);
        Q(-0x40) = reinterpret_cast<uint64_t>(frame) - 0x30;
        Q(-0x38) = 0x700000000;
        Q(0x360) = Q(0x4B0);
        rdx = D(0x4B8);
        sub_4e019a0(reinterpret_cast<void*>(rsi), rdx, frame + 0x360, frame + 0x360);
        sub_66d8f60(frame + 0x400, frame + 0xC0);
        rbx = reinterpret_cast<uint64_t>(frame) + 0x400;
        sub_67da040(reinterpret_cast<void*>(r12), frame + 0x110, reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14), frame + 0xB0, frame + 0x4B0);
        // 0x66da4ac..0x66da520: shared_ptr store into handle table entry, dropping the old ref
        uint32_t idx = *reinterpret_cast<uint16_t*>(r13);
        uint64_t cnt = Q(0x118);
        if (cnt != 0) { _InterlockedIncrement(reinterpret_cast<volatile long*>(cnt + 8)); cnt = Q(0x118); }
        uint64_t dst2 = Q(0x7B8) + static_cast<uint64_t>(idx) * 16;
        wr64(dst2, Q(0x110));
        uint64_t old = rd64(dst2 + 8);
        wr64(dst2 + 8, cnt);
        if (old != 0) {
            release(old);                   // inlined below
        }
        // 0x66da520..0x66da563: store mode byte, release temporary shared_ptr
        B(Q(0x460) + idx) = static_cast<uint8_t>(r15);
        release(Q(0x118));
        // 0x66da570..0x66da5a5: free temp buffer if it was heap
        if (Q(0x4B0) != reinterpret_cast<uint64_t>(frame) + 0x4C0 && Q(0x4B0) != 0) {
            void* obj = ::native::gameData<void*>(0x1233E1A8);
            auto fn = reinterpret_cast<void(*)(void*, uint64_t)>(reinterpret_cast<void**>(*reinterpret_cast<void***>(obj))[2]);
            fn(obj, Q(0x4B0));
        }
        rdi += 8;
        r13 += 2;
    }

loc_66da5aa:
    // ---- 0x66da5aa..0x66da76d: allocate per-instance 0x90-byte group record array ----
    Q(0x750) = 0; Q(0x760) = 0;
    {
        uint64_t cnt = Q(0x7C0);
        if (cnt != 0) {
            if (cnt >= 0x1C71C71C71C71C8) return finish(0x66E2637);
            uint64_t bytes = cnt * 0x90;
            uint64_t block;
            if (cnt >= 0x1D) {
                if (cnt == 0x1C71C71C71C71C7) return finish(0x66E26A0);
                block = alloc_aligned(bytes);
            } else { block = alloc(bytes); if (block == 0) sub_9bc830(bytes); }
            Q(0x750) = block;
            Q(0x758) = block;
            Q(0x760) = block + bytes;
        }
    }
    Q(0x4A0) = reinterpret_cast<uint64_t>(frame) + 0x750;
    Q(0x4A8) = Q(0x750);
    Q(0x4B0) = Q(0x7C0);
    // 0x66da6c9..0x66da70a: move any already-built records from the temp vector
    {
        uint64_t src = Q(0x750);
        if (src != 0) {
            uint64_t end = Q(0x758);
        }
    }

loc_66da76d:
    // ---- 0x66da76d..0x66db0bd: per-instance group record processing ----
    r13 = 0;
loc_66da7ad:
    for (;;) {
        if (r13 >= Q(0x7C0)) goto loc_66db0bd;
        rax = Q(0x480);
        uint64_t key_slot = *reinterpret_cast<uint16_t*>(rax + r13 * 2);
        rdi = key_slot * 16;
        rax = Q(0x7B8) + rdi;
        rsi = rd64(rax);
        if (rsi == 0) goto loc_66da780;
        // 0x66da7dc..0x66da7fb: TLS guard sequence
        {
            uint32_t seq = *reinterpret_cast<uint32_t*>(::native::imageBase() + 0x129CA5E0);
            uint32_t idx = *reinterpret_cast<uint32_t*>(::native::imageBase() + 0x128767C8);
            uint64_t tls = __readgsqword(0x58);
            uint64_t blk = rd64(tls + static_cast<uint64_t>(idx) * 8);
            if (static_cast<int32_t>(seq) > *reinterpret_cast<int32_t*>(blk + 4)) {
                sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + 0x129CA5E0));
                if (*reinterpret_cast<uint32_t*>(::native::imageBase() + 0x129CA5E0) != 0xFFFFFFFFu) {
                    sub_567db00(reinterpret_cast<void*>(::native::imageBase() + 0x129CA568));
                    sub_e935740(reinterpret_cast<void*>(0x567DBA0));
                    sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + 0x129CA5E0));
                }
            }
        }
        if (*reinterpret_cast<uint8_t*>(rsi + 0x10) != 1) goto loc_66da780;
        // 0x66da80b..0x66da95e
        rdi += Q(0x7B8);
        rax = rd64(rdi);
        uint64_t ctl = rd64(rax + 8);
        uint64_t obj2;
        if (ctl != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(ctl + 8));
            obj2 = rd64(rax);
        } else {
            obj2 = rd64(rd64(rax));
        }
        release(rd64(rax + 8));
        uint64_t payload = rd64(rd64(obj2 + 0x18));
        if (payload == 0) goto loc_66da780;
        // 0x66da964..0x66dac28: append this 0x90-byte record to the per-group vector
        rbx = rd64(Q(0x7B0));
        rax = rd64(rdi);
        *reinterpret_cast<__m128i*>(frame + 0x400) = _mm_setzero_si128();
        uint64_t ctl2 = rd64(rax + 8);
        if (ctl2 != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(ctl2 + 8));
            *reinterpret_cast<__m128*>(frame + 0x400) = *reinterpret_cast<__m128*>(rax);
        } else {
            Q(0x400) = rd64(rax);
            Q(0x408) = 0;
        }
        release(Q(0x408));
        // 0x66dac2d..0x66dac68: key string lookup
        rax = Q(0x400);
        rax = rd64(rax + 0x18);
        Q(0x4A0) = rd64(rax);
        sub_e86b370(frame + 0x4A8, reinterpret_cast<void*>(rd64(rbx)), reinterpret_cast<void*>(rd64(Q(0x4A0) + 0x170)));
        Q(0x520) = rbx;
        // append (grow when full, 0x66dacd1..0x66dac25)
        uint64_t rec_end = Q(0x758);
        if (rec_end != Q(0x760)) {
            wr64(rec_end, Q(0x4A0));
            sub_e869ff0(reinterpret_cast<void*>(rec_end + 8), frame + 0x4A8);
            wr64(rec_end + 0x80, Q(0x520));
            Q(0x520) = 0;
            B(static_cast<ptrdiff_t>((static_cast<uint64_t>(rec_end) - reinterpret_cast<uint64_t>(frame)) + 0x88)) = 1;
            Q(0x758) = rec_end + 0x90;
        } else {
            uint64_t base = Q(0x750);
            uint64_t cur = (rec_end - base) / 0x90;
            uint64_t newcap = cur + (cur >> 1);
            if (newcap <= cur + 1) newcap = cur + 1;
            if (cur > 0x1C71C71C71C71C7 - (cur >> 1)) newcap = 0x1C71C71C71C71C7;
            if (newcap >= 0x1C71C71C71C71C8) return finish(0x66E25F3);
            Q(0x7C8) = cur + 1;
            uint64_t nb = (newcap >= 0x1D) ? alloc_aligned(newcap * 0x90)
                                           : alloc(newcap * 0x90);
            if (nb == 0 && newcap < 0x1D) sub_9bc830(newcap * 0x90);
            uint64_t dst = nb;
            wr64(dst, Q(0x4A0));
            sub_e869ff0(reinterpret_cast<void*>(dst + 8), frame + 0x4A8);
            wr64(dst + 0x80, Q(0x520));
            Q(0x520) = 0;
            *reinterpret_cast<uint8_t*>(dst + 0x88) = 1;
            // copy old range
            for (uint64_t p = base; p != rec_end; p += 0x90, dst += 0x90) {
                *reinterpret_cast<uint8_t*>(dst + 0x88) = 0;
                if (*reinterpret_cast<uint8_t*>(p + 0x88) == 1) {
                    wr64(dst, rd64(p));
                    sub_e869ff0(reinterpret_cast<void*>(dst + 8), reinterpret_cast<void*>(p + 8));
                    wr64(dst + 0x80, rd64(p + 0x80));
                    wr64(p + 0x80, 0);
                    *reinterpret_cast<uint8_t*>(dst + 0x88) = 1;
                }
            }
            if (!raw_free(base, Q(0x760) - base)) return finish(0x66E25CD);
            Q(0x750) = nb;
            Q(0x758) = nb + (cur + 1) * 0x90;
            Q(0x760) = nb + newcap * 0x90;
        }
        // 0x66db01f cleanup / loop continue
        release(Q(0x408));
        ++r13;
    }

loc_66da780:
    {
        r14 = Q(0x758);
        if (r14 == Q(0x760)) goto loc_66da880;
        B(static_cast<ptrdiff_t>((static_cast<uint64_t>(r14) - reinterpret_cast<uint64_t>(frame)) + 0x88)) = 0;
        Q(0x758) = r14 + 0x90;
        ++r13;
        goto loc_66da7ad;
    }
loc_66da880:
    // growth when the record vector is full (used from 0x66da7ad loop only)
    if (r13 >= Q(0x7C0)) goto loc_66db0bd;
    goto loc_66da7ad;

loc_66db0bd:
    // ---- 0x66db0bd..0x66db2e0: per-instance material/uniform descriptors ----
    // constants
    Q(0x338) = Q(0x7A8) ? rd64(Q(0x7A8) + 0x88) : 0;
    {
        uint64_t desc = Q(0x7A8);
        Q(0x338) = rd64(desc + 0x88);
        Q(0xF8) = rd64(desc + 0xB8);
        rbx = rd64(desc + 0x90);
        r15 = Q(0xF8);
        Q(0x340) = rd64(desc + 0x98);
        Q(0x348) = rd64(desc + 0xA0);
        Q(0x350) = rd64(desc + 0xA8);
        Q(0x358) = rd64(desc + 0xB0);
        Q(0xF0) = rd64(desc + 0xC0);
        Q(0x100) = rd64(desc + 0xC8);
        rax = rd64(desc + 0x78);
        rdx = rd64(desc + 0x80);
        r8 = rdx + rax * 2;
        Q(0xD8) = r8;
        if (rdx == r8) return finish(0x66E0C94);
        rcx = rd16(rdx);
        Q(0xE8) = rcx;
        Q(0x108) = rdx;
        r9 = 0;
    }
    // 0x66db1e5: first loop-head evaluation
    for (;;) {
        rax = Q(0x330);
        r9 = rax;
        if (rax >= Q(0xE8)) return finish(0x66E0C80);
        rax = rd64(Q(0x7A8) + 0xD0);
        if (Q(0x330) + 1 >= rax) return finish(0x66E2217);
        Q(0x6B8) = r9;
        uint64_t rec = rd64(Q(0x7A8) + 0xD8);
        uint64_t idx = Q(0x330);
        rcx = idx * 0x34;
        rax = rd16(rec + rcx + 2);
        if (rax > rd64(Q(0x7A8) + 0x68)) return finish(0x66E2217);
        Q(0x330) = r9;
        if (r9 >= Q(0xF0)) return finish(0x66E2217);
        r11 = rec + rcx;
        Q(0x740) = r11;
        __m128 xmm12 = _mm_setzero_ps();
        if (*reinterpret_cast<uint8_t*>(r11 + 0x2D) == 1) {
            xmm12 = *reinterpret_cast<__m128*>(Q(0x340));
            Q(0x340) += 0x10;
        }
        __m128 xmm13 = *reinterpret_cast<__m128*>(frame + 0x7F0);   // xmm6 constant
        if (*reinterpret_cast<uint8_t*>(r11 + 0x2E) == 1) {
            xmm13 = *reinterpret_cast<__m128*>(Q(0x348));
            Q(0x348) += 0x10;
        }
        __m128 xmm14 = *reinterpret_cast<__m128*>(frame + 0x7F0);
        if (*reinterpret_cast<uint8_t*>(r11 + 0x2F) == 1) {
            xmm14 = *reinterpret_cast<__m128*>(Q(0x350));
            Q(0x350) += 0x10;
        }
        *reinterpret_cast<__m128*>(state.xmm12) = xmm12;
        *reinterpret_cast<__m128*>(state.xmm13) = xmm13;
        *reinterpret_cast<__m128*>(state.xmm14) = xmm14;
        if (*reinterpret_cast<uint8_t*>(r11 + 0x30) != 1) return finish(0x66DB300);
        *reinterpret_cast<__m128*>(state.xmm15) = *reinterpret_cast<__m128*>(Q(0x358));
        Q(0x358) += 0x10;
        return finish(0x66DB2E1);
    }
}

} // namespace native::framebuilder

#if 0
// Call quotes for verification (verbatim from disassembly)
0x66d9bd1  call 0x74C870
0x66d9cd2  call 0xEEC6DE0
0x66d9df8  call 0xEEC6DE0
0x66d9e20  call 0xEEC6DE0
0x66d9e60  call 0xE935700
0x66d9ecb  call 0xEEC6DE0
0x66d9ef1  call 0x74C9C0
0x66d9f37  call 0x74C9C0
0x66d9f37  call 0x74C9C0
0x66d9f48  call 0x9BC830
0x66d9dc8  call 0x9BC830
0x66d9d71  call qword ptr [0xF99FFA0]
0x66d9db6  call qword ptr [0xF99FFA0]
0x66da001  call r8
0x66da088  call r8
0x66da0a3  call 0xEEC6ED0
0x66da140  call r8
0x66da1af  call r8
0x66da1c7  call 0xEEC6ED0
0x66da280  call 0x47E8F0
0x66da346  call 0xBB68930
0x66da3f6  call 0x4DF8370
0x66da478  call 0x66D8F60
0x66da4a6  call 0x67DA040
0x66da503  call qword ptr [0xF99FFA0]
0x66da51a  call qword ptr [0xF99FFA0]
0x66da54c  call qword ptr [0xF99FFA0]
0x66da563  call qword ptr [0xF99FFA0]
0x66da59e  call qword ptr [0xF99FFA0]
0x66da61b  call qword ptr [0xF99FFA0]
0x66da650  call qword ptr [0xF99FFA0]
0x66da6fb  call 0xE869FF0
0x66da741  call 0xE935700
0x66da850  call qword ptr [0xF99FFA0]
0x66da86a  call qword ptr [0xF99FFA0]
0x66da9b6  call qword ptr [0xF99FFA0]
0x66da9d0  call qword ptr [0xF99FFA0]
0x66da9ec  call qword ptr [0xF99FFA0]
0x66da9fe  call 0x9BC830
0x66daaa2  call 0xE869FF0
0x66dab18  call 0xE869FF0
0x66daba2  call 0xE869FF0
0x66dac68  call 0xE86B370
0x66dac9a  call 0xE869FF0
0x66dadac  call qword ptr [0xF99FFA0]
0x66dadbe  call 0x9BC830
0x66dae15  call 0xE869FF0
0x66daea2  call 0xE869FF0
0x66daf1a  call 0xE869FF0
0x66daf82  call 0xE869FF0
0x66dafe8  call 0xE935700
0x66db03a  call qword ptr [0xF99FFA0]
0x66db050  call qword ptr [0xF99FFA0]
0x66db061  call 0x9BC830
0x66db06f  call 0x9BC830
0x66db081  call 0xE938CB0
0x66db09a  call 0x567DB00
0x66db0a7  call 0xE935740
0x66db0b3  call 0xE938D70
#endif





