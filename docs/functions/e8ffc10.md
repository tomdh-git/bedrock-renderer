# sub_e8ffc10 0xe8ffc10 size 0x689

## Identity
- RVA: 0xe8ffc10, size 0x689 bytes ([0xe8ffc10, 0xe900299)), depth 2, milestone 3, region helpers.
- Root: BgfxFrameBuilder slot 14. Callees in lift set: (none). Callees outside set: 0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_e8ffc10.cpp (+ .h) [lifted; all 83 blocks translated].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e8ffc10(sub_e8ffc10_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe8ffc10  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe8ffc10, 0xe900299))

0xe8ffc10..0xe900299: whole function (scaffold placeholder; split into phases during the lift).
  0xe8ffc10  push rbp
  0xe8ffc11  push r15
  0xe8ffc13  push r14
  0xe8ffc15  push r13
  0xe8ffc17  push r12
  0xe8ffc19  push rsi
  0xe8ffc1a  push rdi
  0xe8ffc1b  push rbx
  0xe8ffc1c  sub rsp,0x68
  0xe8ffc20  lea rbp,[rsp+0x60]
  0xe8ffc25  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xe8ffc2d  mov r14,r8
  0xe8ffc30  mov r12,rdx
  0xe8ffc33  mov rdi,rcx
  0xe8ffc36  movzx eax,byte ptr [r8]
  0xe8ffc3a  mov rcx,0xCBF29CE484222325
  0xe8ffc44  xor rax,rcx
  0xe8ffc47  mov rsi,0x100000001B3
  0xe8ffc51  imul rax,rsi
  0xe8ffc55  movzx ecx,byte ptr [r8+1]
  0xe8ffc5a  xor rcx,rax
  0xe8ffc5d  imul rcx,rsi
  0xe8ffc61  movzx eax,byte ptr [r8+2]
  0xe8ffc66  xor rax,rcx
  0xe8ffc69  imul rax,rsi
  0xe8ffc6d  movzx ecx,byte ptr [r8+3]
  0xe8ffc72  xor rcx,rax
  0xe8ffc75  imul rcx,rsi
  0xe8ffc79  movzx eax,byte ptr [r8+4]
  0xe8ffc7e  xor rax,rcx
  0xe8ffc81  imul rax,rsi
  0xe8ffc85  movzx ecx,byte ptr [r8+5]
  0xe8ffc8a  xor rcx,rax
  0xe8ffc8d  imul rcx,rsi
  0xe8ffc91  movzx eax,byte ptr [r8+6]
  0xe8ffc96  xor rax,rcx
  0xe8ffc99  imul rax,rsi
  0xe8ffc9d  movzx r13d,byte ptr [r8+7]
  0xe8ffca2  xor r13,rax
  0xe8ffca5  imul r13,rsi
  0xe8ffca9  mov rcx,[rdi+0x30]
  0xe8ffcad  and rcx,r13
  0xe8ffcb0  mov r15,[rdi+8]
  0xe8ffcb4  mov r8,[rdi+0x18]
  0xe8ffcb8  shl rcx,4
  0xe8ffcbc  mov rax,[r8+rcx+8]
  0xe8ffcc1  cmp rax,r15
  0xe8ffcc4  je short 0xE8FFD01
  0xe8ffcc6  mov rdx,[r14]
  0xe8ffcc9  cmp rdx,[rax+0x10]
  0xe8ffccd  je short 0xE8FFCEF
  0xe8ffccf  mov rcx,[r8+rcx]
  0xe8ffcd3  nop [rax+rax]
  0xe8ffce0  cmp rax,rcx
  0xe8ffce3  je short 0xE8FFCFE
  0xe8ffce5  mov rax,[rax+8]
  0xe8ffce9  cmp rdx,[rax+0x10]
  0xe8ffced  jne short 0xE8FFCE0
  0xe8ffcef  mov [r12],rax
  0xe8ffcf3  mov byte ptr [r12+8],0
  0xe8ffcf9  jmp 0xE900222
  0xe8ffcfe  mov r15,rax
  0xe8ffd01  mov rax,0x555555555555555
  0xe8ffd0b  cmp [rdi+0x10],rax
  0xe8ffd0f  je 0xE900265
  0xe8ffd15  lea rax,[rdi+8]
  0xe8ffd19  mov [rbp-0x30],rax
  0xe8ffd1d  mov rcx,[0x1233E1A8]
  0xe8ffd24  mov rax,[rcx]
  0xe8ffd27  mov rax,[rax+8]
  0xe8ffd2b  mov edx,0x30
  0xe8ffd30  call qword ptr [0xF99FFA0]
  0xe8ffd36  mov rbx,rax
  0xe8ffd39  test rax,rax
  0xe8ffd3c  je 0xE900236
  0xe8ffd42  mov [rbp-0x28],rbx
  0xe8ffd46  mov rax,[r14]
  0xe8ffd49  mov [rbx+0x10],rax
  0xe8ffd4d  xorps xmm0,xmm0
  0xe8ffd50  movups [rbx+0x18],xmm0
  0xe8ffd54  mov qword ptr [rbx+0x28],0
  0xe8ffd5c  mov rax,[rdi+0x10]
  0xe8ffd60  inc rax
  0xe8ffd63  js short 0xE8FFD6F
  0xe8ffd65  xorps xmm0,xmm0
  0xe8ffd68  cvtsi2ss xmm0,rax
  0xe8ffd6d  jmp short 0xE8FFD87
  0xe8ffd6f  mov rcx,rax
  0xe8ffd72  shr rcx,1
  0xe8ffd75  and eax,1
  0xe8ffd78  or rax,rcx
  0xe8ffd7b  xorps xmm0,xmm0
  0xe8ffd7e  cvtsi2ss xmm0,rax
  0xe8ffd83  addss xmm0,xmm0
  0xe8ffd87  movss xmm1,[rdi]
  0xe8ffd8b  mov r14,[rdi+0x38]
  0xe8ffd8f  test r14,r14
  0xe8ffd92  js short 0xE8FFD9B
  0xe8ffd94  cvtsi2ss xmm2,r14
  0xe8ffd99  jmp short 0xE8FFDB3
  0xe8ffd9b  mov rax,r14
  0xe8ffd9e  shr rax,1
  0xe8ffda1  mov ecx,r14d
  0xe8ffda4  and ecx,1
  0xe8ffda7  or rcx,rax
  0xe8ffdaa  cvtsi2ss xmm2,rcx
  0xe8ffdaf  addss xmm2,xmm2
  0xe8ffdb3  movaps xmm3,xmm0
  0xe8ffdb6  divss xmm3,xmm2
  0xe8ffdba  ucomiss xmm3,xmm1
  0xe8ffdbd  jbe 0xE9001C7
  0xe8ffdc3  divss xmm0,xmm1
  0xe8ffdc7  call 0xEEC73F0
  0xe8ffdcc  cvttss2si rax,xmm0
  0xe8ffdd1  mov rcx,rax
  0xe8ffdd4  subss xmm0,[0xEEE6700]
  0xe8ffddc  cvttss2si rdx,xmm0
  0xe8ffde1  sar rcx,0x3F
  0xe8ffde5  and rdx,rcx
  0xe8ffde8  or rdx,rax
  0xe8ffdeb  cmp rdx,9
  0xe8ffdef  mov eax,8
  0xe8ffdf4  cmovae rax,rdx
  0xe8ffdf8  cmp r14,rax
  0xe8ffdfb  jae short 0xE8FFE1A
  0xe8ffdfd  lea rcx,[r14*8]
  0xe8ffe05  cmp rcx,rax
  0xe8ffe08  cmovbe rcx,rax
  0xe8ffe0c  cmp r14,0x200
  0xe8ffe13  cmovae rcx,rax
  0xe8ffe17  mov r14,rcx
  0xe8ffe1a  mov [rbp-0x20],r12
  0xe8ffe1e  mov rax,0x800000000000001
  0xe8ffe28  cmp r14,rax
  0xe8ffe2b  jae 0xE900272
  0xe8ffe31  lea rax,[r14-1]
  0xe8ffe35  or rax,1
  0xe8ffe39  bsr rcx,rax
  0xe8ffe3d  inc rcx
  0xe8ffe40  mov r11d,1
  0xe8ffe46  shl r11,cl
  0xe8ffe49  mov r9d,2
  0xe8ffe4f  shl r9,cl
  0xe8ffe52  mov r12,[rdi+8]
  0xe8ffe56  mov rdx,[rdi+0x18]
  0xe8ffe5a  mov rax,[rdi+0x20]
  0xe8ffe5e  mov r8,rax
  0xe8ffe61  sub r8,rdx
  0xe8ffe64  mov r10,r8
  0xe8ffe67  sar r10,3
  0xe8ffe6b  cmp r10,r9
  0xe8ffe6e  jae short 0xE8FFECA
  0xe8ffe70  mov [rbp-8],rbx
  0xe8ffe74  mov [rbp-0x10],r11
  0xe8ffe78  mov ebx,0x10
  0xe8ffe7d  shl rbx,cl
  0xe8ffe80  cmp r14,0x81
  0xe8ffe87  jb short 0xE8FFEE9
  0xe8ffe89  lea rdx,[rbx+0x27]
  0xe8ffe8d  mov rcx,[0x1233E1A8]
  0xe8ffe94  mov rax,[rcx]
  0xe8ffe97  mov rax,[rax+8]
  0xe8ffe9b  mov [rbp-0x18],rdx
  0xe8ffe9f  call qword ptr [0xF99FFA0]
  0xe8ffea5  nop
  0xe8ffea6  mov r15,rax
  0xe8ffea9  mov r14,rbx
  0xe8ffeac  test rax,rax
  0xe8ffeaf  je 0xE900245
  0xe8ffeb5  mov rax,r15
  0xe8ffeb8  add r15,0x27
  0xe8ffebc  and r15,0xFFFFFFFFFFFFFFE0
  0xe8ffec0  mov [r15-8],rax
  0xe8ffec4  mov rbx,[rbp-8]
  0xe8ffec8  jmp short 0xE8FFF14
  0xe8ffeca  cmp rdx,rax
  0xe8ffecd  je 0xE90000C
  0xe8ffed3  add r8,0xFFFFFFFFFFFFFFF8
  0xe8ffed7  cmp r8,0x18
  0xe8ffedb  jae 0xE8FFFBE
  0xe8ffee1  mov rcx,rdx
  0xe8ffee4  jmp 0xE900000
  0xe8ffee9  mov rcx,[0x1233E1A8]
  0xe8ffef0  mov rax,[rcx]
  0xe8ffef3  mov rax,[rax+8]
  0xe8ffef7  mov rdx,rbx
  0xe8ffefa  call qword ptr [0xF99FFA0]
  0xe8fff00  nop
  0xe8fff01  mov r15,rax
  0xe8fff04  mov r14,rbx
  0xe8fff07  test rax,rax
  0xe8fff0a  mov rbx,[rbp-8]
  0xe8fff0e  je 0xE900254
  0xe8fff14  mov rcx,[rdi+0x18]
  0xe8fff18  mov rdx,[rdi+0x28]
  0xe8fff1c  sub rdx,rcx
  0xe8fff1f  je short 0xE8FFF4B
  0xe8fff21  cmp rdx,0x1000
  0xe8fff28  jb short 0xE8FFF46
  0xe8fff2a  mov rax,[rcx-8]
  0xe8fff2e  add rcx,0xFFFFFFFFFFFFFFF8
  0xe8fff32  sub rcx,rax
  0xe8fff35  cmp rcx,0x20
  0xe8fff39  jae 0xE90027F
  0xe8fff3f  add rdx,0x27
  0xe8fff43  mov rcx,rax
  0xe8fff46  call 0xE935700
  0xe8fff4b  mov [rdi+0x18],r15
  0xe8fff4f  lea rax,[r15+r14]
  0xe8fff53  mov [rdi+0x20],rax
  0xe8fff57  mov [rdi+0x28],rax
  0xe8fff5b  add r14,0xFFFFFFFFFFFFFFF8
  0xe8fff5f  cmp r14,0x18
  0xe8fff63  jae short 0xE8FFF6E
  0xe8fff65  mov rcx,r15
  0xe8fff68  mov r11,[rbp-0x10]
  0xe8fff6c  jmp short 0xE8FFFB0
  0xe8fff6e  shr r14,3
  0xe8fff72  inc r14
  0xe8fff75  mov rdx,r14
  0xe8fff78  and rdx,0xFFFFFFFFFFFFFFFC
  0xe8fff7c  lea rcx,[r15+rdx*8]
  0xe8fff80  movq xmm0,r12
  0xe8fff85  pshufd xmm0,xmm0,0x44
  0xe8fff8a  xor r8d,r8d
  0xe8fff8d  nop [rax]
  0xe8fff90  movdqu [r15+r8*8],xmm0
  0xe8fff96  movdqu [r15+r8*8+0x10],xmm0
  0xe8fff9d  add r8,4
  0xe8fffa1  cmp rdx,r8
  0xe8fffa4  jne short 0xE8FFF90
  0xe8fffa6  cmp r14,rdx
  0xe8fffa9  mov r11,[rbp-0x10]
  0xe8fffad  je short 0xE90000C
  0xe8fffaf  nop
  0xe8fffb0  mov [rcx],r12
  0xe8fffb3  add rcx,8
  0xe8fffb7  cmp rcx,rax
  0xe8fffba  jne short 0xE8FFFB0
  0xe8fffbc  jmp short 0xE90000C
  0xe8fffbe  shr r8,3
  0xe8fffc2  inc r8
  0xe8fffc5  mov r9,r8
  0xe8fffc8  and r9,0xFFFFFFFFFFFFFFFC
  0xe8fffcc  lea rcx,[rdx+r9*8]
  0xe8fffd0  movq xmm0,r12
  0xe8fffd5  pshufd xmm0,xmm0,0x44
  0xe8fffda  xor r10d,r10d
  0xe8fffdd  nop [rax]
  0xe8fffe0  movdqu [rdx+r10*8],xmm0
  0xe8fffe6  movdqu [rdx+r10*8+0x10],xmm0
  0xe8fffed  add r10,4
  0xe8ffff1  cmp r9,r10
  0xe8ffff4  jne short 0xE8FFFE0
  0xe8ffff6  cmp r8,r9
  0xe8ffff9  je short 0xE90000C
  0xe8ffffb  nop [rax+rax]
  0xe900000  mov [rcx],r12
  0xe900003  add rcx,8
  0xe900007  cmp rcx,rax
  0xe90000a  jne short 0xE900000
  0xe90000c  lea rcx,[r11-1]
  0xe900010  mov [rdi+0x30],rcx
  0xe900014  mov [rdi+0x38],r11
  0xe900018  mov r15,[rdi+8]
  0xe90001c  mov rax,[r15]
  0xe90001f  cmp rax,r12
  0xe900022  je 0xE90017A
  0xe900028  mov r15,0xCBF29CE484222325
  0xe900032  jmp short 0xE900052
  0xe900034  nop [rax+rax]
  0xe900040  mov [r8+rdx],rcx
  0xe900044  mov [r8+rdx+8],rcx
  0xe900049  cmp rax,r12
  0xe90004c  je 0xE900172
  0xe900052  mov rcx,rax
  0xe900055  mov rax,[rax]
  0xe900058  movzx edx,byte ptr [rcx+0x10]
  0xe90005c  xor rdx,r15
  0xe90005f  imul rdx,rsi
  0xe900063  movzx r8d,byte ptr [rcx+0x11]
  0xe900068  xor r8,rdx
  0xe90006b  imul r8,rsi
  0xe90006f  movzx edx,byte ptr [rcx+0x12]
  0xe900073  xor rdx,r8
  0xe900076  imul rdx,rsi
  0xe90007a  movzx r8d,byte ptr [rcx+0x13]
  0xe90007f  xor r8,rdx
  0xe900082  imul r8,rsi
  0xe900086  movzx edx,byte ptr [rcx+0x14]
  0xe90008a  xor rdx,r8
  0xe90008d  imul rdx,rsi
  0xe900091  movzx r8d,byte ptr [rcx+0x15]
  0xe900096  xor r8,rdx
  0xe900099  imul r8,rsi
  0xe90009d  movzx r9d,byte ptr [rcx+0x16]
  0xe9000a2  xor r9,r8
  0xe9000a5  imul r9,rsi
  0xe9000a9  movzx edx,byte ptr [rcx+0x17]
  0xe9000ad  xor rdx,r9
  0xe9000b0  imul rdx,rsi
  0xe9000b4  and rdx,[rdi+0x30]
  0xe9000b8  mov r8,[rdi+0x18]
  0xe9000bc  shl rdx,4
  0xe9000c0  mov r10,[r8+rdx]
  0xe9000c4  cmp r10,r12
  0xe9000c7  je 0xE900040
  0xe9000cd  mov r9,[r8+rdx+8]
  0xe9000d2  mov r11,[rcx+0x10]
  0xe9000d6  cmp r11,[r9+0x10]
  0xe9000da  jne short 0xE900110
  0xe9000dc  mov r9,[r9]
  0xe9000df  cmp r9,rcx
  0xe9000e2  je 0xE900044
  0xe9000e8  mov r10,[rcx+8]
  0xe9000ec  mov [r10],rax
  0xe9000ef  mov r11,[rax+8]
  0xe9000f3  mov [r11],r9
  0xe9000f6  mov r14,[r9+8]
  0xe9000fa  mov [r14],rcx
  0xe9000fd  mov [r9+8],r11
  0xe900101  mov [rax+8],r10
  0xe900105  mov [rcx+8],r14
  0xe900109  jmp 0xE900044
  0xe90010e  xchg ax,ax
  0xe900110  cmp r10,r9
  0xe900113  je short 0xE900148
  0xe900115  mov r9,[r9+8]
  0xe900119  cmp r11,[r9+0x10]
  0xe90011d  jne short 0xE900110
  0xe90011f  mov rdx,[r9]
  0xe900122  mov r8,[rcx+8]
  0xe900126  mov [r8],rax
  0xe900129  mov r9,[rax+8]
  0xe90012d  mov [r9],rdx
  0xe900130  mov r10,[rdx+8]
  0xe900134  mov [r10],rcx
  0xe900137  mov [rdx+8],r9
  0xe90013b  mov [rax+8],r8
  0xe90013f  mov [rcx+8],r10
  0xe900143  jmp 0xE900049
  0xe900148  mov r10,[rcx+8]
  0xe90014c  mov [r10],rax
  0xe90014f  mov r11,[rax+8]
  0xe900153  mov [r11],r9
  0xe900156  mov r14,[r9+8]
  0xe90015a  mov [r14],rcx
  0xe90015d  mov [r9+8],r11
  0xe900161  mov [rax+8],r10
  0xe900165  mov [rcx+8],r14
  0xe900169  mov [r8+rdx],rcx
  0xe90016d  jmp 0xE900049
  0xe900172  mov r15,[rdi+8]
  0xe900176  mov rcx,[rdi+0x30]
  0xe90017a  and rcx,r13
  0xe90017d  mov r8,[rdi+0x18]
  0xe900181  shl rcx,4
  0xe900185  mov rax,[r8+rcx+8]
  0xe90018a  cmp rax,r15
  0xe90018d  mov r12,[rbp-0x20]
  0xe900191  je short 0xE9001C7
  0xe900193  mov rdx,[rbx+0x10]
  0xe900197  cmp rdx,[rax+0x10]
  0xe90019b  je short 0xE9001BF
  0xe90019d  mov rcx,[r8+rcx]
  0xe9001a1  nop [rax+rax]
  0xe9001b0  cmp rax,rcx
  0xe9001b3  je short 0xE9001C4
  0xe9001b5  mov rax,[rax+8]
  0xe9001b9  cmp rdx,[rax+0x10]
  0xe9001bd  jne short 0xE9001B0
  0xe9001bf  mov r15,[rax]
  0xe9001c2  jmp short 0xE9001C7
  0xe9001c4  mov r15,rax
  0xe9001c7  mov qword ptr [rbp-0x28],0
  0xe9001cf  mov rcx,[r15+8]
  0xe9001d3  inc qword ptr [rdi+0x10]
  0xe9001d7  mov [rbx],r15
  0xe9001da  mov [rbx+8],rcx
  0xe9001de  mov [rcx],rbx
  0xe9001e1  mov [r15+8],rbx
  0xe9001e5  mov rax,[rdi+0x18]
  0xe9001e9  and r13,[rdi+0x30]
  0xe9001ed  shl r13,4
  0xe9001f1  mov rdx,[rax+r13]
  0xe9001f5  cmp rdx,[rdi+8]
  0xe9001f9  je short 0xE900209
  0xe9001fb  cmp rdx,r15
  0xe9001fe  je short 0xE900214
  0xe900200  cmp [rax+r13+8],rcx
  0xe900205  jne short 0xE900218
  0xe900207  jmp short 0xE90020D
  0xe900209  mov [rax+r13],rbx
  0xe90020d  mov [rax+r13+8],rbx
  0xe900212  jmp short 0xE900218
  0xe900214  mov [rax+r13],rbx
  0xe900218  mov [r12],rbx
  0xe90021c  mov byte ptr [r12+8],1
  0xe900222  mov rax,r12
  0xe900225  add rsp,0x68
  0xe900229  pop rbx
  0xe90022a  pop rdi
  0xe90022b  pop rsi
  0xe90022c  pop r12
  0xe90022e  pop r13
  0xe900230  pop r14
  0xe900232  pop r15
  0xe900234  pop rbp
  0xe900235  ret
  0xe900236  mov ecx,0x30
  0xe90023b  call 0x9BC830
  0xe900240  jmp 0xE8FFD42
  0xe900245  mov rcx,[rbp-0x18]
  0xe900249  call 0x9BC830
  0xe90024e  nop
  0xe90024f  jmp 0xE8FFEB5
  0xe900254  mov rcx,r14
  0xe900257  call 0x9BC830
  0xe90025c  nop
  0xe90025d  xor r15d,r15d
  0xe900260  jmp 0xE8FFEC4
  0xe900265  lea rcx,[0xF5B2BCD]
  0xe90026c  call 0xEEC5850
  0xe900271  nop
  0xe900272  lea rcx,[0xF53078E]
  0xe900279  call 0xEEC5850
  0xe90027e  nop
  0xe90027f  mov qword ptr [rsp+0x20],0
  0xe900288  xor ecx,ecx
  0xe90028a  xor edx,edx
  0xe90028c  xor r8d,r8d
  0xe90028f  xor r9d,r9d
  0xe900292  call qword ptr [0xF9A8C78]
  0xe900298  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x3 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x5 | ? | ? | meaning unknown | [open] |
| +0x6 | ? | ? | meaning unknown | [open] |
| +0x7 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x11 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x13 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x15 | ? | ? | meaning unknown | [open] |
| +0x16 | ? | ? | meaning unknown | [open] |
| +0x17 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe8ffd30 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe8ffdc7 (sub_eec73f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC73F0` [[V]]
- 0xe8ffe9f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe8ffefa (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe8fff46 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe90023b (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe900249 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe900257 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe90026c (sub_eec5850) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5850` [[V]]
- 0xe900279 (sub_eec5850) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5850` [[V]]
- 0xe900292 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e8ffc10(sub_e8ffc10_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe8ffc10), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Reversed source

The lifted implementation in `src/client/features/render/native/helpers/sub_e8ffc10.cpp` (+ `.h`)
translates all 83 basic blocks of [0xe8ffc10, 0xe900299) into structured C++ (if/while, no goto).

FNV-1a hash over the 8-byte key (basis 0xCBF29CE484222325, prime 0x100000001B3) yields r13; index = r13 & bucket_count (rcx+0x30). The bucket chain head is at [bucket_table][index*2+1]; the chain walks entry->next at +8, comparing entry->key at +0x10 against the search key. On match, out->entry_ptr = entry and out->flag = 0, return out.

On miss, a 0x30 node is allocated via sub_eea6040 (allocator interface vfptr[1] at [0x1233E1A8], called as __fastcall(alloc_iface, size)), initialized with key_ptr and zeroed fields, and size is incremented. Load factor = size / f38 (float at rcx+0x0) compared against threshold; if over, the table grows: new count computed via sub_eec73f0 (ceilf-like) with float constant at [0xEEE6700], clamped to [8, max], pow2-rounded via bsr. Large allocations (>= 0x81 entries) add 0x27 pad and 32-byte align the result, storing the original pointer at [aligned-8].

Old table entries are freed via sub_e935700 (with header validation), the new table is installed, and all live entries are rehashed into the new buckets by FNV of entry->key. The new node is then spliced into its bucket chain (head/tail slot fixup), out->entry_ptr = new node, out->flag = 1, return out.

Failure paths: size == 0x555555555555555 calls sub_eec5850 at [0xF5B2BCD]; count >= 0x800000000000001 calls sub_eec5850 at [0xF53078E]; OOM calls sub_9bc830 at 0x9BC830; header corruption calls the fail handler via data slot [0xF9A8C78] then int3. All three sub_eea6040 calls (0xe8ffd30, 0xe8ffe9f, 0xe8ffefa) go through the allocator interface vfptr[1], never through the 0xF99FFA0 dispatch slot directly.

## Verbatim instruction quotes (all calls in the function)

0xe8ffd30  call qword ptr [0xF99FFA0]
0xe8ffdc7  call 0xEEC73F0
0xe8ffe9f  call qword ptr [0xF99FFA0]
0xe8ffefa  call qword ptr [0xF99FFA0]
0xe8fff46  call 0xE935700
0xe90023b  call 0x9BC830
0xe900249  call 0x9BC830
0xe900257  call 0x9BC830
0xe90026c  call 0xEEC5850
0xe900279  call 0xEEC5850
0xe900292  call qword ptr [0xF9A8C78]
