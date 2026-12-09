# sub_bb6a1a0 0xbb6a1a0 size 0x84a

## Identity
- RVA: 0xbb6a1a0, size 0x84a bytes ([0xbb6a1a0, 0xbb6a9ea)), depth 0, milestone 7, region helpers.
- Root: added 0xbb6a1a0. Callees in lift set: 0xa78940,0x6753660,0xbc09250,0xbc7b3a0,0xbc7b7d0. Callees outside set: 0x73150,0x78ed0,0x79580,0x9bc830,0xbc09b10,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_bb6a1a0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bb6a1a0(sub_bb6a1a0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbb6a1a0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbb6a1a0, 0xbb6a9ea))

0xbb6a1a0..0xbb6a9ea: whole function (scaffold placeholder; split into phases during the lift).
  0xbb6a1a0  push rbp
  0xbb6a1a1  push r15
  0xbb6a1a3  push r14
  0xbb6a1a5  push r13
  0xbb6a1a7  push r12
  0xbb6a1a9  push rsi
  0xbb6a1aa  push rdi
  0xbb6a1ab  push rbx
  0xbb6a1ac  sub rsp,0x278
  0xbb6a1b3  lea rbp,[rsp+0x80]
  0xbb6a1bb  movaps [rbp+0x1E0],xmm12
  0xbb6a1c3  movaps [rbp+0x1D0],xmm11
  0xbb6a1cb  movaps [rbp+0x1C0],xmm10
  0xbb6a1d3  movaps [rbp+0x1B0],xmm9
  0xbb6a1db  movaps [rbp+0x1A0],xmm8
  0xbb6a1e3  movaps [rbp+0x190],xmm7
  0xbb6a1ea  movaps [rbp+0x180],xmm6
  0xbb6a1f1  mov qword ptr [rbp+0x178],0xFFFFFFFFFFFFFFFE
  0xbb6a1fc  mov r14d,r9d
  0xbb6a1ff  mov rbx,r8
  0xbb6a202  mov r13,rdx
  0xbb6a205  mov r12,rcx
  0xbb6a208  mov eax,[0x12ADE890]
  0xbb6a20e  mov ecx,[0x128767C8]
  0xbb6a214  mov rdx,gs:[0x58]
  0xbb6a21d  mov rcx,[rdx+rcx*8]
  0xbb6a221  cmp eax,[rcx+4]
  0xbb6a227  jg 0xBB6A8CB
  0xbb6a22d  mov rsi,[0x12ADE888]
  0xbb6a234  mov [r12],rsi
  0xbb6a238  mov qword ptr [r12+8],0
  0xbb6a241  test r14b,r14b
  0xbb6a244  je 0xBB6A5A6
  0xbb6a24a  mov rsi,[rbp+0x260]
  0xbb6a251  mov rax,[rsi]
  0xbb6a254  mov r15,[rsi+8]
  0xbb6a258  mov rdi,r15
  0xbb6a25b  sub rdi,rax
  0xbb6a25e  sar rdi,3
  0xbb6a262  mov rcx,0x7E3F1F8FC7E3F1F9
  0xbb6a26c  imul rdi,rcx
  0xbb6a270  mov [rbp+0xE0],r15
  0xbb6a277  mov r14d,1
  0xbb6a27d  mov [rbp+0xD8],rax
  0xbb6a284  sub r15,rax
  0xbb6a287  je 0xBB6A5F5
  0xbb6a28d  mov [rbp+0x150],r13
  0xbb6a294  mov [rbp+0x148],r12
  0xbb6a29b  mov rax,[rbx]
  0xbb6a29e  mov rcx,[rax]
  0xbb6a2a1  mov rax,rdi
  0xbb6a2a4  shl rax,4
  0xbb6a2a8  lea r8,[rax+rax*4]
  0xbb6a2ac  lea rdx,[rbp-0x50]
  0xbb6a2b0  mov r9d,1
  0xbb6a2b6  call 0xA78940
  0xbb6a2bb  nop
  0xbb6a2bc  mov r12,[rbp-0x40]
  0xbb6a2c0  mov rax,[rbp-0x50]
  0xbb6a2c4  mov rbx,[rbp-0x48]
  0xbb6a2c8  mov r13,[rax]
  0xbb6a2cb  test rbx,rbx
  0xbb6a2ce  je short 0xBB6A2FB
  0xbb6a2d0  lock dec dword ptr [rbx+8]
  0xbb6a2d4  jne short 0xBB6A2FB
  0xbb6a2d6  mov rax,[rbx]
  0xbb6a2d9  mov rax,[rax]
  0xbb6a2dc  mov rcx,rbx
  0xbb6a2df  call qword ptr [0xF99FFA0]
  0xbb6a2e5  lock dec dword ptr [rbx+0xC]
  0xbb6a2e9  jne short 0xBB6A2FB
  0xbb6a2eb  mov rax,[rbx]
  0xbb6a2ee  mov rax,[rax+8]
  0xbb6a2f2  mov rcx,rbx
  0xbb6a2f5  call qword ptr [0xF99FFA0]
  0xbb6a2fb  cmp r15,0xFFFFFFFFFFFFFDB8
  0xbb6a302  je 0xBB6A8B1
  0xbb6a308  test r13,r13
  0xbb6a30b  je 0xBB6A8B1
  0xbb6a311  lea r15,[r12+r13]
  0xbb6a315  mov rax,[rsi]
  0xbb6a318  cmp [rsi+8],rax
  0xbb6a31c  je 0xBB6A5FA
  0xbb6a322  mov [rbp+0xE8],r15
  0xbb6a329  mov rbx,[rbp+0x270]
  0xbb6a330  lea r15,[r12+r13]
  0xbb6a334  add r15,0x40
  0xbb6a338  mov r12d,0x110
  0xbb6a33e  xor r13d,r13d
  0xbb6a341  lea r14,[rbp+0xF0]
  0xbb6a348  movaps xmm6,[0xEEE7C10]
  0xbb6a34f  movss xmm7,[0xEFD33D0]
  0xbb6a357  movss xmm8,[0xF25B280]
  0xbb6a360  movaps xmm9,[0xEFD3510]
  0xbb6a368  movss xmm10,[0xF246ED0]
  0xbb6a371  movss xmm11,[0xF246F30]
  0xbb6a37a  jmp 0xBB6A478
  0xbb6a37f  nop
  0xbb6a380  mulss xmm3,xmm8
  0xbb6a385  addss xmm0,xmm2
  0xbb6a389  addps xmm1,xmm4
  0xbb6a38c  movsd xmm2,[rbp+0x158]
  0xbb6a394  movsd xmm4,[rbp+0x130]
  0xbb6a39c  addps xmm4,xmm2
  0xbb6a39f  movaps xmm12,xmm4
  0xbb6a3a3  andps xmm12,xmm6
  0xbb6a3a7  divps xmm2,xmm4
  0xbb6a3aa  cmpnleps xmm12,xmm9
  0xbb6a3af  andps xmm12,xmm2
  0xbb6a3b3  movaps xmm2,xmm4
  0xbb6a3b6  shufps xmm2,xmm4,0x55
  0xbb6a3ba  mulss xmm2,xmm10
  0xbb6a3bf  mulss xmm4,xmm11
  0xbb6a3c4  addss xmm4,xmm2
  0xbb6a3c8  addss xmm4,xmm3
  0xbb6a3cc  movlps [r15-0x40],xmm1
  0xbb6a3d1  movss [r15-0x38],xmm0
  0xbb6a3d7  mov dword ptr [r15-0x34],0x3F800000
  0xbb6a3df  movlps [r15-0x30],xmm12
  0xbb6a3e4  movss [r15-0x28],xmm5
  0xbb6a3ea  movss [r15-0x24],xmm4
  0xbb6a3f0  movss xmm0,[rbp-0x44]
  0xbb6a3f5  mov eax,[rbp-0x48]
  0xbb6a3f8  movss xmm1,[rbp-0x4C]
  0xbb6a3fd  xorps xmm2,xmm2
  0xbb6a400  cvtsi2ss xmm2,rax
  0xbb6a405  movss [r15-0x20],xmm1
  0xbb6a40b  movss [r15-0x1C],xmm2
  0xbb6a411  movss [r15-0x18],xmm0
  0xbb6a417  mov dword ptr [r15-0x14],0
  0xbb6a41f  movss xmm0,[rbp-0x40]
  0xbb6a424  movss xmm1,[rbp-0x28]
  0xbb6a429  movss [r15-0x10],xmm0
  0xbb6a42f  movss [r15-0xC],xmm1
  0xbb6a435  mov qword ptr [r15-8],0
  0xbb6a43d  movups xmm0,[rbp-0x3C]
  0xbb6a441  movups [r15],xmm0
  0xbb6a445  inc r13
  0xbb6a448  mov rax,[rsi]
  0xbb6a44b  mov rcx,[rsi+8]
  0xbb6a44f  sub rcx,rax
  0xbb6a452  sar rcx,3
  0xbb6a456  mov rdx,0x7E3F1F8FC7E3F1F9
  0xbb6a460  imul rcx,rdx
  0xbb6a464  add r15,0x50
  0xbb6a468  add r12,0x248
  0xbb6a46f  cmp r13,rcx
  0xbb6a472  jae 0xBB6A5D1
  0xbb6a478  cmp rdi,r13
  0xbb6a47b  je 0xBB6A8B1
  0xbb6a481  movups xmm0,[rax+r12-0x1C]
  0xbb6a487  movaps [rbp+0xF0],xmm0
  0xbb6a48e  movss xmm0,[rax+r12-0xC]
  0xbb6a495  movss [rbp+0x100],xmm0
  0xbb6a49d  movss xmm0,[rax+r12-8]
  0xbb6a4a4  movss [rbp+0x104],xmm0
  0xbb6a4ac  movss xmm0,[rax+r12-4]
  0xbb6a4b3  movss [rbp+0x108],xmm0
  0xbb6a4bb  movups xmm0,[rax+r12]
  0xbb6a4c0  movups xmm1,[rax+r12+0x10]
  0xbb6a4c6  movups xmm2,[rax+r12+0x1C]
  0xbb6a4cc  movups [rbp-0x34],xmm2
  0xbb6a4d0  movaps [rbp-0x40],xmm1
  0xbb6a4d4  movaps [rbp-0x50],xmm0
  0xbb6a4d8  movzx ecx,word ptr [rax+r12-0x110]
  0xbb6a4e1  mov rdx,r14
  0xbb6a4e4  lea r8,[rbp-0x50]
  0xbb6a4e8  mov r9,[rbp+0x278]
  0xbb6a4ef  call 0x6753660
  0xbb6a4f4  lea rcx,[rbp+0x158]
  0xbb6a4fb  mov rdx,r14
  0xbb6a4fe  call 0xBC7B7D0
  0xbb6a503  lea rcx,[rbp+0x130]
  0xbb6a50a  mov rdx,r14
  0xbb6a50d  call 0xBC7B3A0
  0xbb6a512  cmp byte ptr [rbp+0x268],0
  0xbb6a519  je short 0xBB6A540
  0xbb6a51b  movss xmm2,[rbp+0x160]
  0xbb6a523  movsd xmm4,[rbp+0x158]
  0xbb6a52b  movsd xmm1,[rbp+0x130]
  0xbb6a533  movss xmm0,[rbp+0x138]
  0xbb6a53b  jmp short 0xBB6A570
  0xbb6a53d  nop [rax]
  0xbb6a540  test rbx,rbx
  0xbb6a543  je short 0xBB6A55B
  0xbb6a545  movss xmm2,[rbx+0x38]
  0xbb6a54a  movss xmm0,[rbx+0x48]
  0xbb6a54f  movsd xmm4,[rbx+0x30]
  0xbb6a554  movsd xmm1,[rbx+0x40]
  0xbb6a559  jmp short 0xBB6A570
  0xbb6a55b  xorps xmm1,xmm1
  0xbb6a55e  xorps xmm0,xmm0
  0xbb6a561  xorps xmm2,xmm2
  0xbb6a564  xorps xmm4,xmm4
  0xbb6a567  nop [rax+rax]
  0xbb6a570  movss xmm12,[rbp+0x160]
  0xbb6a579  movss xmm3,[rbp+0x138]
  0xbb6a581  addss xmm3,xmm12
  0xbb6a586  movaps xmm5,xmm3
  0xbb6a589  andps xmm5,xmm6
  0xbb6a58c  ucomiss xmm7,xmm5
  0xbb6a58f  xorps xmm5,xmm5
  0xbb6a592  jae 0xBB6A380
  0xbb6a598  divss xmm12,xmm3
  0xbb6a59d  movaps xmm5,xmm12
  0xbb6a5a1  jmp 0xBB6A380
  0xbb6a5a6  mov rax,0x5000000001
  0xbb6a5b0  mov [rbp-0x50],rax
  0xbb6a5b4  lea r8,[rbp-0x50]
  0xbb6a5b8  mov rcx,r13
  0xbb6a5bb  mov rdx,r13
  0xbb6a5be  call 0xBC09250
  0xbb6a5c3  mov [r12],rsi
  0xbb6a5c7  mov [r12+8],rax
  0xbb6a5cc  jmp 0xBB6A864
  0xbb6a5d1  cmp ecx,2
  0xbb6a5d4  mov r14d,1
  0xbb6a5da  cmovae r14d,ecx
  0xbb6a5de  mov r12,[rbp+0x148]
  0xbb6a5e5  mov r13,[rbp+0x150]
  0xbb6a5ec  mov r15,[rbp+0xE8]
  0xbb6a5f3  jmp short 0xBB6A608
  0xbb6a5f5  xor r15d,r15d
  0xbb6a5f8  jmp short 0xBB6A608
  0xbb6a5fa  mov r12,[rbp+0x148]
  0xbb6a601  mov r13,[rbp+0x150]
  0xbb6a608  mov dword ptr [rbp+0x12C],0x50
  0xbb6a612  mov [rbp+0x128],r14d
  0xbb6a619  mov rbx,[0x12ADE888]
  0xbb6a620  lea r8,[rbp+0x128]
  0xbb6a627  mov rcx,r13
  0xbb6a62a  mov rdx,r13
  0xbb6a62d  call 0xBC09250
  0xbb6a632  mov [r12],rbx
  0xbb6a636  mov [r12+8],rax
  0xbb6a63b  mov rax,[rsi+8]
  0xbb6a63f  cmp rax,[rsi]
  0xbb6a642  je 0xBB6A864
  0xbb6a648  mov rax,[rbp+0xE0]
  0xbb6a64f  cmp rax,[rbp+0xD8]
  0xbb6a656  je short 0xBB6A661
  0xbb6a658  test r15,r15
  0xbb6a65b  je 0xBB6A8B1
  0xbb6a661  shl rdi,4
  0xbb6a665  lea rsi,[rdi+rdi*4]
  0xbb6a669  mov qword ptr [rbp+0x160],0
  0xbb6a674  mov rcx,[0x1233E1A8]
  0xbb6a67b  mov rax,[rcx]
  0xbb6a67e  mov rax,[rax+8]
  0xbb6a682  mov edx,0x20
  0xbb6a687  call qword ptr [0xF99FFA0]
  0xbb6a68d  test rax,rax
  0xbb6a690  je 0xBB6A8B6
  0xbb6a696  mov [rbp+0x158],rax
  0xbb6a69d  mov qword ptr [rbp+0x168],0x14
  0xbb6a6a8  mov qword ptr [rbp+0x170],0x1F
  0xbb6a6b3  movups xmm0,[0xF5C5EA6]
  0xbb6a6ba  movups [rax],xmm0
  0xbb6a6bd  mov dword ptr [rax+0x10],0x65736168
  0xbb6a6c4  mov byte ptr [rax+0x14],0
  0xbb6a6c8  mov qword ptr [rbp+0x110],0xF
  0xbb6a6d3  mov qword ptr [rbp+0x118],0
  0xbb6a6de  mov qword ptr [rbp+0x108],0xF
  0xbb6a6e9  mov rax,0x6942657461647055
  0xbb6a6f3  mov [rbp+0xF8],rax
  0xbb6a6fa  mov rax,0x6F666E49656D6F69
  0xbb6a704  mov [rbp+0xFF],rax
  0xbb6a70b  mov byte ptr [rbp+0x107],0
  0xbb6a712  mov rax,0x90B3874D646FB0BA
  0xbb6a71c  mov [rbp+0xF0],rax
  0xbb6a723  mov rax,[0x12ADE888]
  0xbb6a72a  mov [rbp+0x130],rax
  0xbb6a731  mov [rbp+0x138],rsi
  0xbb6a738  mov [rbp+0x140],r15
  0xbb6a73f  mov dword ptr [rbp-0x50],0x3F800000
  0xbb6a746  xorps xmm0,xmm0
  0xbb6a749  movups [rbp-0x4C],xmm0
  0xbb6a74d  mov dword ptr [rbp-0x3C],0x3F800000
  0xbb6a754  movups [rbp-0x38],xmm0
  0xbb6a758  mov dword ptr [rbp-0x28],0x3F800000
  0xbb6a75f  movups [rbp-0x24],xmm0
  0xbb6a763  movsd xmm1,[0xEFD3400]
  0xbb6a76b  movsd [rbp-0x14],xmm1
  0xbb6a770  movups [rbp-0xC],xmm0
  0xbb6a774  mov dword ptr [rbp+4],0x3F800000
  0xbb6a77b  movups [rbp+8],xmm0
  0xbb6a77f  mov dword ptr [rbp+0x18],0x3F800000
  0xbb6a786  movups [rbp+0x1C],xmm0
  0xbb6a78a  mov dword ptr [rbp+0x2C],0x3F800000
  0xbb6a791  movups [rbp+0x30],xmm0
  0xbb6a795  mov rax,0x3F80000000000001
  0xbb6a79f  mov [rbp+0x40],rax
  0xbb6a7a3  movups [rbp+0x48],xmm0
  0xbb6a7a7  mov dword ptr [rbp+0x58],0x3F800000
  0xbb6a7ae  movups [rbp+0x5C],xmm0
  0xbb6a7b2  mov dword ptr [rbp+0x6C],0x3F800000
  0xbb6a7b9  movups [rbp+0x70],xmm0
  0xbb6a7bd  movsd [rbp+0x80],xmm1
  0xbb6a7c5  movups [rbp+0x88],xmm0
  0xbb6a7cc  mov dword ptr [rbp+0x98],0x3F800000
  0xbb6a7d6  movups [rbp+0x9C],xmm0
  0xbb6a7dd  mov dword ptr [rbp+0xAC],0x3F800000
  0xbb6a7e7  movups [rbp+0xB0],xmm0
  0xbb6a7ee  mov dword ptr [rbp+0xC0],0x3F800000
  0xbb6a7f8  movups [rbp+0xC4],xmm0
  0xbb6a7ff  mov [rsp+0x20],r12
  0xbb6a804  lea rdx,[rbp+0x130]
  0xbb6a80b  lea r8,[rbp-0x50]
  0xbb6a80f  lea r9,[rbp+0x158]
  0xbb6a816  mov rcx,r13
  0xbb6a819  call 0xBC09B10
  0xbb6a81e  nop
  0xbb6a81f  mov rax,[rbp+0x170]
  0xbb6a826  cmp rax,0x10
  0xbb6a82a  jb short 0xBB6A864
  0xbb6a82c  mov rcx,[rbp+0x158]
  0xbb6a833  lea rdx,[rax+1]
  0xbb6a837  cmp rdx,0x1000
  0xbb6a83e  jb short 0xBB6A85F
  0xbb6a840  mov r8,[rcx-8]
  0xbb6a844  add rcx,0xFFFFFFFFFFFFFFF8
  0xbb6a848  sub rcx,r8
  0xbb6a84b  cmp rcx,0x20
  0xbb6a84f  jae 0xBB6A9D0
  0xbb6a855  add rax,0x28
  0xbb6a859  mov rdx,rax
  0xbb6a85c  mov rcx,r8
  0xbb6a85f  call 0xE935700
  0xbb6a864  mov rax,r12
  0xbb6a867  movaps xmm6,[rbp+0x180]
  0xbb6a86e  movaps xmm7,[rbp+0x190]
  0xbb6a875  movaps xmm8,[rbp+0x1A0]
  0xbb6a87d  movaps xmm9,[rbp+0x1B0]
  0xbb6a885  movaps xmm10,[rbp+0x1C0]
  0xbb6a88d  movaps xmm11,[rbp+0x1D0]
  0xbb6a895  movaps xmm12,[rbp+0x1E0]
  0xbb6a89d  add rsp,0x278
  0xbb6a8a4  pop rbx
  0xbb6a8a5  pop rdi
  0xbb6a8a6  pop rsi
  0xbb6a8a7  pop r12
  0xbb6a8a9  pop r13
  0xbb6a8ab  pop r14
  0xbb6a8ad  pop r15
  0xbb6a8af  pop rbp
  0xbb6a8b0  ret
  0xbb6a8b1  call 0x78ED0
  0xbb6a8b6  mov ecx,0x20
  0xbb6a8bb  mov rdi,rax
  0xbb6a8be  call 0x9BC830
  0xbb6a8c3  mov rax,rdi
  0xbb6a8c6  jmp 0xBB6A696
  0xbb6a8cb  lea rcx,[0x12ADE890]
  0xbb6a8d2  call 0xE938CB0
  0xbb6a8d7  cmp dword ptr [0x12ADE890],0xFFFFFFFF
  0xbb6a8de  jne 0xBB6A22D
  0xbb6a8e4  lea rdx,[0xF56EC38]
  0xbb6a8eb  lea r15,[rbp-0x50]
  0xbb6a8ef  mov rcx,r15
  0xbb6a8f2  call 0x79580
  0xbb6a8f7  nop
  0xbb6a8f8  mov r8,[rbp-0x40]
  0xbb6a8fc  cmp qword ptr [rbp-0x38],0x10
  0xbb6a901  jb short 0xBB6A907
  0xbb6a903  mov r15,[rbp-0x50]
  0xbb6a907  test r8,r8
  0xbb6a90a  je short 0xBB6A931
  0xbb6a90c  mov eax,r8d
  0xbb6a90f  and eax,3
  0xbb6a912  mov rcx,0x100000001B3
  0xbb6a91c  cmp r8,4
  0xbb6a920  jae short 0xBB6A93D
  0xbb6a922  mov rdx,0xCBF29CE484222325
  0xbb6a92c  xor r9d,r9d
  0xbb6a92f  jmp short 0xBB6A98F
  0xbb6a931  mov rdx,0xCBF29CE484222325
  0xbb6a93b  jmp short 0xBB6A9AF
  0xbb6a93d  and r8,0xFFFFFFFFFFFFFFFC
  0xbb6a941  mov rdx,0xCBF29CE484222325
  0xbb6a94b  xor r9d,r9d
  0xbb6a94e  movzx r10d,byte ptr [r15+r9]
  0xbb6a953  xor r10,rdx
  0xbb6a956  imul r10,rcx
  0xbb6a95a  movzx edx,byte ptr [r15+r9+1]
  0xbb6a960  xor rdx,r10
  0xbb6a963  imul rdx,rcx
  0xbb6a967  movzx r10d,byte ptr [r15+r9+2]
  0xbb6a96d  xor r10,rdx
  0xbb6a970  imul r10,rcx
  0xbb6a974  movzx edx,byte ptr [r15+r9+3]
  0xbb6a97a  xor rdx,r10
  0xbb6a97d  imul rdx,rcx
  0xbb6a981  add r9,4
  0xbb6a985  cmp r8,r9
  0xbb6a988  jne short 0xBB6A94E
  0xbb6a98a  test rax,rax
  0xbb6a98d  je short 0xBB6A9AF
  0xbb6a98f  add r15,r9
  0xbb6a992  xor r8d,r8d
  0xbb6a995  mov r9,rdx
  0xbb6a998  movzx edx,byte ptr [r15+r8]
  0xbb6a99d  xor rdx,r9
  0xbb6a9a0  imul rdx,rcx
  0xbb6a9a4  inc r8
  0xbb6a9a7  mov r9,rdx
  0xbb6a9aa  cmp rax,r8
  0xbb6a9ad  jne short 0xBB6A998
  0xbb6a9af  mov [0x12ADE888],rdx
  0xbb6a9b6  lea rcx,[rbp-0x50]
  0xbb6a9ba  call 0x73150
  0xbb6a9bf  lea rcx,[0x12ADE890]
  0xbb6a9c6  call 0xE938D70
  0xbb6a9cb  jmp 0xBB6A22D
  0xbb6a9d0  mov qword ptr [rsp+0x20],0
  0xbb6a9d9  xor ecx,ecx
  0xbb6a9db  xor edx,edx
  0xbb6a9dd  xor r8d,r8d
  0xbb6a9e0  xor r9d,r9d
  0xbb6a9e3  call qword ptr [0xF9A8C78]
  0xbb6a9e9  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-4c | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-44 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-3c | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-34 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-24 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-1c | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-14 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-c | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x1c | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0x9c | ? | ? | meaning unknown | [open] |
| +0xac | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc4 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0xff | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |
| +0x107 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x12c | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x1a0 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1e0 | ? | ? | meaning unknown | [open] |
| +0x260 | ? | ? | meaning unknown | [open] |
| +0x268 | ? | ? | meaning unknown | [open] |
| +0x270 | ? | ? | meaning unknown | [open] |
| +0x278 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbb6a2b6 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbb6a2df (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbb6a2f5 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbb6a4ef (sub_6753660) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6753660` [[V]]
- 0xbb6a4fe (sub_bc7b7d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC7B7D0` [[V]]
- 0xbb6a50d (sub_bc7b3a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC7B3A0` [[V]]
- 0xbb6a5be (sub_bc09250) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC09250` [[V]]
- 0xbb6a62d (sub_bc09250) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC09250` [[V]]
- 0xbb6a687 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbb6a819 (sub_bc09b10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC09B10` [[V]]
- 0xbb6a85f (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbb6a8b1 (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xbb6a8be (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbb6a8d2 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbb6a8f2 (sub_79580) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x79580` [[V]]
- 0xbb6a9ba (sub_73150) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x73150` [[V]]
- 0xbb6a9c6 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0xbb6a9e3 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bb6a1a0(sub_bb6a1a0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbb6a1a0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbb6a2b6  call 0xA78940
0xbb6a2df  call qword ptr [0xF99FFA0]
0xbb6a2f5  call qword ptr [0xF99FFA0]
0xbb6a4ef  call 0x6753660
0xbb6a4fe  call 0xBC7B7D0
0xbb6a50d  call 0xBC7B3A0
0xbb6a5be  call 0xBC09250
0xbb6a62d  call 0xBC09250
0xbb6a687  call qword ptr [0xF99FFA0]
0xbb6a819  call 0xBC09B10
0xbb6a85f  call 0xE935700
0xbb6a8b1  call 0x78ED0
0xbb6a8be  call 0x9BC830
0xbb6a8d2  call 0xE938CB0
0xbb6a8f2  call 0x79580
0xbb6a9ba  call 0x73150
0xbb6a9c6  call 0xE938D70
0xbb6a9e3  call qword ptr [0xF9A8C78]

## Reversed source (complete)
- Lift source: src/client/features/render/native/helpers/sub_bb6a1a0.cpp
- Header: src/client/features/render/native/helpers/sub_bb6a1a0.h; all offsetof static_assert layout checks for the accessed fields are in the header.

## Decisions
- Split the observed objects into typed layouts: a0 (hash pair), vec (begin/end), a2 first member, a6 double/float block, refobj (vtable plus two counters), the 0x50-byte output record, the stride-0x248 input record, and the small-string layout.
- sub_6753660 is called in the register order proven by the call site (key in rcx, working float block in rdx, out-params in r8, context in r9) through a cast of its declared symbol.
- sub_bc09250 receives the third argument the call site places in r8.
# #   R e v e r s e d   s o u r c e   ( c o m p l e t e )  
  
 L i f t e d   s o u r c e :   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b b 6 a 1 a 0 . c p p ,   w i t h   s t a t e - s t r u c t   d e c l a r a t i o n s   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b b 6 a 1 a 0 . h .  
 T h e   o f f s e t o f   s t a t i c _ a s s e r t   l a y o u t   c h e c k s   f o r   e v e r y   s t a t e   s t r u c t   f i e l d   r e a d   o r   w r i t t e n   b y   t h e   l i f t   a r e   i n   s u b _ b b 6 a 1 a 0 . h .  
 
## Reversed source (complete)

- The complete lift of 0xbb6a1a0 is in src/client/features/render/native/helpers/sub_bb6a1a0.cpp.
- The typed state structs and every offsetof static_assert layout check for the accessed fields are in src/client/features/render/native/helpers/sub_bb6a1a0.h.
- Every basic block carries its instruction range and the calls keep the listing argument setup; the output record, string and header layouts are checked with static_assert in the header.
