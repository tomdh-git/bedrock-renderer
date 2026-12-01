# sub_c27efb0 0xc27efb0 size 0x848

## Identity
- RVA: 0xc27efb0, size 0x848 bytes ([0xc27efb0, 0xc27f7f8)), depth 3, milestone 3, region helpers.
- Root: Frame renderer lambda. Callees in lift set: (none). Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_c27efb0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c27efb0(sub_c27efb0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc27efb0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc27efb0, 0xc27f7f8))

0xc27efb0..0xc27f7f8: whole function (scaffold placeholder; split into phases during the lift).
  0xc27efb0  push r15
  0xc27efb2  push r14
  0xc27efb4  push r13
  0xc27efb6  push r12
  0xc27efb8  push rsi
  0xc27efb9  push rdi
  0xc27efba  push rbp
  0xc27efbb  push rbx
  0xc27efbc  sub rsp,0x28
  0xc27efc0  mov rsi,r9
  0xc27efc3  mov rdi,rdx
  0xc27efc6  mov r15,rcx
  0xc27efc9  sub rdx,rcx
  0xc27efcc  cmp rdx,0x21
  0xc27efd0  jge 0xC27F081
  0xc27efd6  mov rbx,r15
  0xc27efd9  cmp r15,rdi
  0xc27efdc  je 0xC27F7E7
  0xc27efe2  lea r14,[r15+1]
  0xc27efe6  cmp r14,rdi
  0xc27efe9  je 0xC27F7E7
  0xc27efef  mov r12,r14
  0xc27eff2  jmp short 0xC27F023
  0xc27eff4  nop [rax+rax]
  0xc27f000  mov r8,r12
  0xc27f003  sub r8,rbx
  0xc27f006  mov rcx,r14
  0xc27f009  mov rdx,r15
  0xc27f00c  call 0xEEC6DE0
  0xc27f011  mov rdx,r15
  0xc27f014  mov [rdx],bpl
  0xc27f017  inc r12
  0xc27f01a  cmp r12,rdi
  0xc27f01d  je 0xC27F7E7
  0xc27f023  movzx ebp,byte ptr [r12]
  0xc27f028  movzx ecx,byte ptr [r15]
  0xc27f02c  mov rax,[rsi]
  0xc27f02f  mov r8,[rax]
  0xc27f032  movzx eax,bpl
  0xc27f036  lea rax,[rax+rax*4]
  0xc27f03a  lea rcx,[rcx+rcx*4]
  0xc27f03e  mov r9,[r8+rax*8+0x20]
  0xc27f043  cmp r9,[r8+rcx*8+0x20]
  0xc27f048  jb short 0xC27F000
  0xc27f04a  movzx ecx,byte ptr [r12-1]
  0xc27f050  lea r10,[rcx+rcx*4]
  0xc27f054  mov rdx,r12
  0xc27f057  cmp r9,[r8+r10*8+0x20]
  0xc27f05c  jae short 0xC27F014
  0xc27f05e  xchg ax,ax
  0xc27f060  mov [rdx],cl
  0xc27f062  movzx ecx,byte ptr [rdx-2]
  0xc27f066  mov r8,[rsi]
  0xc27f069  mov r8,[r8]
  0xc27f06c  lea r9,[rcx+rcx*4]
  0xc27f070  mov r10,[r8+rax*8+0x20]
  0xc27f075  dec rdx
  0xc27f078  cmp r10,[r8+r9*8+0x20]
  0xc27f07d  jb short 0xC27F060
  0xc27f07f  jmp short 0xC27F014
  0xc27f081  mov r13,r8
  0xc27f084  mov rbx,r15
  0xc27f087  mov rax,rdi
  0xc27f08a  jmp short 0xC27F0BA
  0xc27f08c  nop [rax]
  0xc27f090  mov rcx,r15
  0xc27f093  mov rdx,rdi
  0xc27f096  mov r8,r13
  0xc27f099  mov r9,rsi
  0xc27f09c  call 0xC27EFB0
  0xc27f0a1  mov rax,r12
  0xc27f0a4  mov r15,rbx
  0xc27f0a7  mov rdi,r12
  0xc27f0aa  mov rdx,rax
  0xc27f0ad  sub rdx,rbx
  0xc27f0b0  cmp rdx,0x21
  0xc27f0b4  jl 0xC27EFD9
  0xc27f0ba  mov rcx,rdx
  0xc27f0bd  shr rcx,1
  0xc27f0c0  test r13,r13
  0xc27f0c3  jle 0xC27F5EB
  0xc27f0c9  lea rdx,[rbx+rcx]
  0xc27f0cd  lea r8,[rdi-1]
  0xc27f0d1  mov r9,r8
  0xc27f0d4  sub r9,rbx
  0xc27f0d7  cmp r9,0x29
  0xc27f0db  jl 0xC27F310
  0xc27f0e1  mov [rsp+0x20],r13
  0xc27f0e6  inc r9
  0xc27f0e9  shr r9,3
  0xc27f0ed  movzx r10d,byte ptr [rbx+r9]
  0xc27f0f2  movzx r14d,byte ptr [rbx]
  0xc27f0f6  mov r11,[rsi]
  0xc27f0f9  mov r11,[r11]
  0xc27f0fc  lea r15,[r10+r10*4]
  0xc27f100  lea r13,[r14+r14*4]
  0xc27f104  mov r12,[r11+r15*8+0x20]
  0xc27f109  cmp r12,[r11+r13*8+0x20]
  0xc27f10e  jae short 0xC27F12B
  0xc27f110  mov [rbx+r9],r14b
  0xc27f114  mov [rbx],r10b
  0xc27f117  movzx r10d,byte ptr [rbx+r9]
  0xc27f11c  mov r11,[rsi]
  0xc27f11f  mov r11,[r11]
  0xc27f122  lea r14,[r10+r10*4]
  0xc27f126  mov r12,[r11+r14*8+0x20]
  0xc27f12b  lea r15,[r9+r9]
  0xc27f12f  movzx ebp,byte ptr [rbx+r15]
  0xc27f134  movzx r14d,bpl
  0xc27f138  lea r13,[r14+r14*4]
  0xc27f13c  cmp [r11+r13*8+0x20],r12
  0xc27f141  jae short 0xC27F172
  0xc27f143  mov [rbx+r9*2],r10b
  0xc27f147  mov [rbx+r9],bpl
  0xc27f14b  movzx r10d,byte ptr [rbx]
  0xc27f14f  mov r11,[rsi]
  0xc27f152  mov r11,[r11]
  0xc27f155  lea r14,[r10+r10*4]
  0xc27f159  mov r12,[r11+r13*8+0x20]
  0xc27f15e  cmp r12,[r11+r14*8+0x20]
  0xc27f163  jae short 0xC27F172
  0xc27f165  mov [rbx+r9],r10b
  0xc27f169  mov [rbx],bpl
  0xc27f16c  mov r10,[rsi]
  0xc27f16f  mov r11,[r10]
  0xc27f172  mov r10,r9
  0xc27f175  neg r10
  0xc27f178  mov r14,rdx
  0xc27f17b  sub r14,r9
  0xc27f17e  movzx r12d,byte ptr [rdx]
  0xc27f182  movzx r14d,byte ptr [r14]
  0xc27f186  lea r13,[r12+r12*4]
  0xc27f18a  lea rbp,[r14+r14*4]
  0xc27f18e  mov r13,[r11+r13*8+0x20]
  0xc27f193  cmp r13,[r11+rbp*8+0x20]
  0xc27f198  jae short 0xC27F1B4
  0xc27f19a  mov [rdx],r14b
  0xc27f19d  mov [rdx+r10],r12b
  0xc27f1a1  movzx r12d,byte ptr [rdx]
  0xc27f1a5  mov r11,[rsi]
  0xc27f1a8  mov r11,[r11]
  0xc27f1ab  lea r14,[r12+r12*4]
  0xc27f1af  mov r13,[r11+r14*8+0x20]
  0xc27f1b4  movzx ebp,byte ptr [rdx+r9]
  0xc27f1b9  movzx r14d,bpl
  0xc27f1bd  lea r14,[r14+r14*4]
  0xc27f1c1  cmp [r11+r14*8+0x20],r13
  0xc27f1c6  jae short 0xC27F1F7
  0xc27f1c8  mov [rdx+r9],r12b
  0xc27f1cc  mov [rdx],bpl
  0xc27f1cf  movzx r12d,byte ptr [rdx+r10]
  0xc27f1d4  mov r11,[rsi]
  0xc27f1d7  mov r11,[r11]
  0xc27f1da  lea r13,[r12+r12*4]
  0xc27f1de  mov r14,[r11+r14*8+0x20]
  0xc27f1e3  cmp r14,[r11+r13*8+0x20]
  0xc27f1e8  jae short 0xC27F1F7
  0xc27f1ea  mov [rdx],r12b
  0xc27f1ed  mov [rdx+r10],bpl
  0xc27f1f1  mov r11,[rsi]
  0xc27f1f4  mov r11,[r11]
  0xc27f1f7  mov r14,r8
  0xc27f1fa  sub r14,r15
  0xc27f1fd  neg r15
  0xc27f200  movzx r12d,byte ptr [r8+r10]
  0xc27f205  movzx r14d,byte ptr [r14]
  0xc27f209  lea r13,[r12+r12*4]
  0xc27f20d  lea rbp,[r14+r14*4]
  0xc27f211  mov r13,[r11+r13*8+0x20]
  0xc27f216  cmp r13,[r11+rbp*8+0x20]
  0xc27f21b  jae short 0xC27F239
  0xc27f21d  mov [r8+r10],r14b
  0xc27f221  mov [r8+r15],r12b
  0xc27f225  movzx r12d,byte ptr [r8+r10]
  0xc27f22a  mov r11,[rsi]
  0xc27f22d  mov r11,[r11]
  0xc27f230  lea r14,[r12+r12*4]
  0xc27f234  mov r13,[r11+r14*8+0x20]
  0xc27f239  movzx ebp,byte ptr [r8]
  0xc27f23d  movzx r14d,bpl
  0xc27f241  lea r14,[r14+r14*4]
  0xc27f245  cmp [r11+r14*8+0x20],r13
  0xc27f24a  jae short 0xC27F27C
  0xc27f24c  mov [r8],r12b
  0xc27f24f  mov [r8+r10],bpl
  0xc27f253  movzx r12d,byte ptr [r8+r15]
  0xc27f258  mov r11,[rsi]
  0xc27f25b  mov r11,[r11]
  0xc27f25e  lea r13,[r12+r12*4]
  0xc27f262  mov r14,[r11+r14*8+0x20]
  0xc27f267  cmp r14,[r11+r13*8+0x20]
  0xc27f26c  jae short 0xC27F27C
  0xc27f26e  mov [r8+r10],r12b
  0xc27f272  mov [r8+r15],bpl
  0xc27f276  mov r11,[rsi]
  0xc27f279  mov r11,[r11]
  0xc27f27c  movzx r15d,byte ptr [rdx]
  0xc27f280  movzx r14d,byte ptr [rbx+r9]
  0xc27f285  lea r12,[r15+r15*4]
  0xc27f289  lea r13,[r14+r14*4]
  0xc27f28d  mov r12,[r11+r12*8+0x20]
  0xc27f292  cmp r12,[r11+r13*8+0x20]
  0xc27f297  jae short 0xC27F2B3
  0xc27f299  mov [rdx],r14b
  0xc27f29c  mov [rbx+r9],r15b
  0xc27f2a0  movzx r15d,byte ptr [rdx]
  0xc27f2a4  mov r11,[rsi]
  0xc27f2a7  mov r11,[r11]
  0xc27f2aa  lea r14,[r15+r15*4]
  0xc27f2ae  mov r12,[r11+r14*8+0x20]
  0xc27f2b3  mov r13,[rsp+0x20]
  0xc27f2b8  movzx ebp,byte ptr [r8+r10]
  0xc27f2bd  movzx r14d,bpl
  0xc27f2c1  lea r14,[r14+r14*4]
  0xc27f2c5  cmp [r11+r14*8+0x20],r12
  0xc27f2ca  jae 0xC27F390
  0xc27f2d0  mov [r8+r10],r15b
  0xc27f2d4  mov [rdx],bpl
  0xc27f2d7  movzx r8d,byte ptr [rbx+r9]
  0xc27f2dc  mov r10,[rsi]
  0xc27f2df  mov r10,[r10]
  0xc27f2e2  lea r11,[r8+r8*4]
  0xc27f2e6  mov r14,[r10+r14*8+0x20]
  0xc27f2eb  cmp r14,[r10+r11*8+0x20]
  0xc27f2f0  jae 0xC27F390
  0xc27f2f6  mov [rdx],r8b
  0xc27f2f9  mov [rbx+r9],bpl
  0xc27f2fd  jmp 0xC27F390
  0xc27f302  nop [rax+rax]
  0xc27f310  movzx r9d,byte ptr [rdx]
  0xc27f314  movzx r11d,byte ptr [rbx]
  0xc27f318  mov r10,[rsi]
  0xc27f31b  mov r10,[r10]
  0xc27f31e  lea r14,[r9+r9*4]
  0xc27f322  lea r12,[r11+r11*4]
  0xc27f326  mov r15,[r10+r14*8+0x20]
  0xc27f32b  cmp r15,[r10+r12*8+0x20]
  0xc27f330  jae short 0xC27F34B
  0xc27f332  mov [rdx],r11b
  0xc27f335  mov [rbx],r9b
  0xc27f338  movzx r9d,byte ptr [rdx]
  0xc27f33c  mov r10,[rsi]
  0xc27f33f  mov r10,[r10]
  0xc27f342  lea r11,[r9+r9*4]
  0xc27f346  mov r15,[r10+r11*8+0x20]
  0xc27f34b  movzx r11d,byte ptr [r8]
  0xc27f34f  movzx r14d,r11b
  0xc27f353  lea r14,[r14+r14*4]
  0xc27f357  cmp [r10+r14*8+0x20],r15
  0xc27f35c  jae short 0xC27F390
  0xc27f35e  mov [r8],r9b
  0xc27f361  mov [rdx],r11b
  0xc27f364  movzx r8d,byte ptr [rbx]
  0xc27f368  mov r9,[rsi]
  0xc27f36b  mov r9,[r9]
  0xc27f36e  lea r10,[r8+r8*4]
  0xc27f372  mov r14,[r9+r14*8+0x20]
  0xc27f377  cmp r14,[r9+r10*8+0x20]
  0xc27f37c  jae short 0xC27F390
  0xc27f37e  mov [rdx],r8b
  0xc27f381  mov [rbx],r11b
  0xc27f384  nop [rax+rax]
  0xc27f390  mov r8,rdx
  0xc27f393  cmp rbx,rdx
  0xc27f396  jae short 0xC27F3BF
  0xc27f398  lea rdx,[r8-1]
  0xc27f39c  movzx r9d,byte ptr [r8-1]
  0xc27f3a1  movzx r10d,byte ptr [r8]
  0xc27f3a5  mov r11,[rsi]
  0xc27f3a8  mov r11,[r11]
  0xc27f3ab  lea r9,[r9+r9*4]
  0xc27f3af  lea r10,[r10+r10*4]
  0xc27f3b3  mov r10,[r11+r10*8+0x20]
  0xc27f3b8  cmp r10,[r11+r9*8+0x20]
  0xc27f3bd  je short 0xC27F390
  0xc27f3bf  add rcx,rbx
  0xc27f3c2  inc rcx
  0xc27f3c5  nop [rax+rax]
  0xc27f3d0  mov r15,rcx
  0xc27f3d3  cmp rcx,rdi
  0xc27f3d6  jae short 0xC27F3FE
  0xc27f3d8  movzx ecx,byte ptr [r15]
  0xc27f3dc  movzx edx,byte ptr [r8]
  0xc27f3e0  mov r9,[rsi]
  0xc27f3e3  mov r9,[r9]
  0xc27f3e6  lea r10,[rcx+rcx*4]
  0xc27f3ea  lea rcx,[rdx+rdx*4]
  0xc27f3ee  mov rdx,[r9+rcx*8+0x20]
  0xc27f3f3  lea rcx,[r15+1]
  0xc27f3f7  cmp rdx,[r9+r10*8+0x20]
  0xc27f3fc  je short 0xC27F3D0
  0xc27f3fe  mov rdx,r8
  0xc27f401  mov rcx,r15
  0xc27f404  jmp short 0xC27F424
  0xc27f406  nop [rax+rax]
  0xc27f410  movzx r8d,byte ptr [rcx]
  0xc27f414  movzx r9d,byte ptr [rdx]
  0xc27f418  mov [rcx],r9b
  0xc27f41b  mov [rdx],r8b
  0xc27f41e  inc rcx
  0xc27f421  mov r8,r12
  0xc27f424  cmp rcx,rdi
  0xc27f427  jae short 0xC27F493
  0xc27f429  mov r9,rax
  0xc27f42c  sub r9,rcx
  0xc27f42f  jmp short 0xC27F44B
  0xc27f431  nop [rax+rax]
  0xc27f440  inc r15
  0xc27f443  inc rcx
  0xc27f446  dec r9
  0xc27f449  je short 0xC27F490
  0xc27f44b  movzx r11d,byte ptr [r8]
  0xc27f44f  movzx r10d,byte ptr [rcx]
  0xc27f453  mov r14,[rsi]
  0xc27f456  mov r14,[r14]
  0xc27f459  lea r11,[r11+r11*4]
  0xc27f45d  lea r12,[r10+r10*4]
  0xc27f461  mov r11,[r14+r11*8+0x20]
  0xc27f466  mov r14,[r14+r12*8+0x20]
  0xc27f46b  cmp r11,r14
  0xc27f46e  jb short 0xC27F443
  0xc27f470  ja short 0xC27F493
  0xc27f472  cmp rcx,r15
  0xc27f475  je short 0xC27F440
  0xc27f477  movzx r11d,byte ptr [r15]
  0xc27f47b  mov [r15],r10b
  0xc27f47e  mov [rcx],r11b
  0xc27f481  jmp short 0xC27F440
  0xc27f483  nop [rax+rax]
  0xc27f490  mov rcx,rax
  0xc27f493  cmp rbx,rdx
  0xc27f496  jae short 0xC27F500
  0xc27f498  mov r9,rdx
  0xc27f49b  jmp short 0xC27F4AB
  0xc27f49d  nop [rax]
  0xc27f4a0  mov r12,r8
  0xc27f4a3  mov r8,r12
  0xc27f4a6  cmp rbx,r9
  0xc27f4a9  jae short 0xC27F506
  0xc27f4ab  mov r10,r9
  0xc27f4ae  dec r9
  0xc27f4b1  movzx edx,byte ptr [r10-1]
  0xc27f4b6  movzx r11d,byte ptr [r8]
  0xc27f4ba  mov r14,[rsi]
  0xc27f4bd  mov r14,[r14]
  0xc27f4c0  lea r12,[rdx+rdx*4]
  0xc27f4c4  lea r11,[r11+r11*4]
  0xc27f4c8  mov r12,[r14+r12*8+0x20]
  0xc27f4cd  mov r11,[r14+r11*8+0x20]
  0xc27f4d2  cmp r12,r11
  0xc27f4d5  jb short 0xC27F4A0
  0xc27f4d7  ja 0xC27F598
  0xc27f4dd  lea r12,[r8-1]
  0xc27f4e1  cmp r10,r8
  0xc27f4e4  je short 0xC27F4A3
  0xc27f4e6  movzx r8d,byte ptr [r12]
  0xc27f4eb  mov [r12],dl
  0xc27f4ef  mov [r9],r8b
  0xc27f4f2  jmp short 0xC27F4A3
  0xc27f4f4  nop [rax+rax]
  0xc27f500  mov r12,r8
  0xc27f503  mov r9,rdx
  0xc27f506  cmp rcx,rdi
  0xc27f509  jne short 0xC27F514
  0xc27f50b  cmp r9,rbx
  0xc27f50e  je 0xC27F5B0
  0xc27f514  cmp r9,rbx
  0xc27f517  je short 0xC27F560
  0xc27f519  lea rdx,[r9-1]
  0xc27f51d  cmp rcx,rdi
  0xc27f520  jne 0xC27F410
  0xc27f526  lea r8,[r12-1]
  0xc27f52b  movzx r10d,byte ptr [r12-1]
  0xc27f531  cmp r9,r12
  0xc27f534  je short 0xC27F543
  0xc27f536  movzx r9d,byte ptr [rdx]
  0xc27f53a  mov [rdx],r10b
  0xc27f53d  mov [r8],r9b
  0xc27f540  mov r10d,r9d
  0xc27f543  movzx r9d,byte ptr [r15-1]
  0xc27f548  mov [r8],r9b
  0xc27f54b  mov [r15-1],r10b
  0xc27f54f  dec r15
  0xc27f552  jmp 0xC27F424
  0xc27f557  nop [rax+rax]
  0xc27f560  movzx edx,byte ptr [r12]
  0xc27f565  cmp r15,rcx
  0xc27f568  je short 0xC27F57A
  0xc27f56a  movzx r8d,byte ptr [r15]
  0xc27f56e  mov [r12],r8b
  0xc27f572  mov [r15],dl
  0xc27f575  movzx edx,byte ptr [r12]
  0xc27f57a  inc r15
  0xc27f57d  movzx r8d,byte ptr [rcx]
  0xc27f581  mov [r12],r8b
  0xc27f585  mov [rcx],dl
  0xc27f587  inc r12
  0xc27f58a  inc rcx
  0xc27f58d  mov r8,r12
  0xc27f590  mov rdx,rbx
  0xc27f593  jmp 0xC27F424
  0xc27f598  mov r12,r8
  0xc27f59b  mov r9,r10
  0xc27f59e  cmp rcx,rdi
  0xc27f5a1  je 0xC27F50B
  0xc27f5a7  jmp 0xC27F514
  0xc27f5ac  nop [rax]
  0xc27f5b0  mov rcx,r13
  0xc27f5b3  shr rcx,1
  0xc27f5b6  shr r13,2
  0xc27f5ba  add r13,rcx
  0xc27f5bd  mov rcx,r12
  0xc27f5c0  sub rcx,rbx
  0xc27f5c3  sub rax,r15
  0xc27f5c6  cmp rcx,rax
  0xc27f5c9  jge 0xC27F090
  0xc27f5cf  mov rcx,rbx
  0xc27f5d2  mov rdx,r12
  0xc27f5d5  mov r8,r13
  0xc27f5d8  mov r9,rsi
  0xc27f5db  call 0xC27EFB0
  0xc27f5e0  mov rbx,r15
  0xc27f5e3  mov rax,rdi
  0xc27f5e6  jmp 0xC27F0AA
  0xc27f5eb  lea rax,[rdx-1]
  0xc27f5ef  mov r8,rax
  0xc27f5f2  shr r8,1
  0xc27f5f5  jmp short 0xC27F611
  0xc27f5f7  nop [rax+rax]
  0xc27f600  mov r14,r11
  0xc27f603  mov [rbx+r14],r10b
  0xc27f607  cmp r9,1
  0xc27f60b  jbe 0xC27F6FF
  0xc27f611  mov r9,rcx
  0xc27f614  dec rcx
  0xc27f617  movzx r10d,byte ptr [rbx+r9-1]
  0xc27f61d  mov r11,rcx
  0xc27f620  cmp r9,r8
  0xc27f623  jle short 0xC27F690
  0xc27f625  test dl,1
  0xc27f628  jne short 0xC27F63B
  0xc27f62a  cmp r11,r8
  0xc27f62d  jne short 0xC27F63B
  0xc27f62f  movzx r11d,byte ptr [rbx+rax]
  0xc27f634  mov [rbx+r8],r11b
  0xc27f638  mov r11,rax
  0xc27f63b  cmp r9,r11
  0xc27f63e  jg short 0xC27F600
  0xc27f640  movzx r14d,r10b
  0xc27f644  lea r15,[r14+r14*4]
  0xc27f648  nop [rax+rax]
  0xc27f650  lea r14,[r11-1]
  0xc27f654  shr r14,1
  0xc27f657  movzx r12d,byte ptr [rbx+r14]
  0xc27f65c  mov r13,[rsi]
  0xc27f65f  mov r13,[r13]
  0xc27f663  lea rbp,[r12+r12*4]
  0xc27f667  mov rbp,[r13+rbp*8+0x20]
  0xc27f66c  cmp rbp,[r13+r15*8+0x20]
  0xc27f671  jae short 0xC27F600
  0xc27f673  mov [rbx+r11],r12b
  0xc27f677  mov r11,r14
  0xc27f67a  cmp rcx,r14
  0xc27f67d  jb short 0xC27F650
  0xc27f67f  jmp short 0xC27F603
  0xc27f681  nop [rax+rax]
  0xc27f690  mov r14,rcx
  0xc27f693  jmp short 0xC27F6BD
  0xc27f695  nop [rax+rax]
  0xc27f6a0  lea r11,[r14*2+2]
  0xc27f6a8  movzx ebp,byte ptr [rbx+r11]
  0xc27f6ad  mov [rbx+r14],bpl
  0xc27f6b1  mov r14,r11
  0xc27f6b4  cmp r11,r8
  0xc27f6b7  jae 0xC27F625
  0xc27f6bd  movzx r11d,byte ptr [rbx+r14*2+2]
  0xc27f6c3  movzx r15d,byte ptr [rbx+r14*2+1]
  0xc27f6c9  mov r12,[rsi]
  0xc27f6cc  mov r12,[r12]
  0xc27f6d0  lea r11,[r11+r11*4]
  0xc27f6d4  lea r15,[r15+r15*4]
  0xc27f6d8  mov r11,[r12+r11*8+0x20]
  0xc27f6dd  cmp r11,[r12+r15*8+0x20]
  0xc27f6e2  jae short 0xC27F6A0
  0xc27f6e4  lea r11,[r14*2+1]
  0xc27f6ec  jmp short 0xC27F6A8
  0xc27f6ee  xchg ax,ax
  0xc27f6f0  xor edx,edx
  0xc27f6f2  mov [rbx+rdx],al
  0xc27f6f5  cmp rcx,1
  0xc27f6f9  jle 0xC27F7E7
  0xc27f6ff  movzx eax,byte ptr [rdi-1]
  0xc27f703  movzx ecx,byte ptr [rbx]
  0xc27f706  mov [rdi-1],cl
  0xc27f709  dec rdi
  0xc27f70c  mov rcx,rdi
  0xc27f70f  sub rcx,rbx
  0xc27f712  lea r8,[rcx-1]
  0xc27f716  mov r9,r8
  0xc27f719  sar r9,1
  0xc27f71c  test r9,r9
  0xc27f71f  jle short 0xC27F780
  0xc27f721  xor r10d,r10d
  0xc27f724  jmp short 0xC27F749
  0xc27f726  nop [rax+rax]
  0xc27f730  lea rdx,[r10*2+2]
  0xc27f738  movzx r11d,byte ptr [rbx+rdx]
  0xc27f73d  mov [rbx+r10],r11b
  0xc27f741  mov r10,rdx
  0xc27f744  cmp rdx,r9
  0xc27f747  jge short 0xC27F782
  0xc27f749  movzx edx,byte ptr [rbx+r10*2+2]
  0xc27f74f  movzx r11d,byte ptr [rbx+r10*2+1]
  0xc27f755  mov r14,[rsi]
  0xc27f758  mov r14,[r14]
  0xc27f75b  lea rdx,[rdx+rdx*4]
  0xc27f75f  lea r11,[r11+r11*4]
  0xc27f763  mov rdx,[r14+rdx*8+0x20]
  0xc27f768  cmp rdx,[r14+r11*8+0x20]
  0xc27f76d  jae short 0xC27F730
  0xc27f76f  lea rdx,[r10*2+1]
  0xc27f777  jmp short 0xC27F738
  0xc27f779  nop [rax]
  0xc27f780  xor edx,edx
  0xc27f782  test cl,1
  0xc27f785  jne short 0xC27F798
  0xc27f787  cmp rdx,r9
  0xc27f78a  jne short 0xC27F798
  0xc27f78c  movzx edx,byte ptr [rbx+r8]
  0xc27f791  mov [rbx+r9],dl
  0xc27f795  mov rdx,r8
  0xc27f798  test rdx,rdx
  0xc27f79b  jle 0xC27F6F2
  0xc27f7a1  movzx r8d,al
  0xc27f7a5  lea r8,[r8+r8*4]
  0xc27f7a9  nop [rax]
  0xc27f7b0  lea r9,[rdx-1]
  0xc27f7b4  shr r9,1
  0xc27f7b7  movzx r10d,byte ptr [rbx+r9]
  0xc27f7bc  mov r11,[rsi]
  0xc27f7bf  mov r11,[r11]
  0xc27f7c2  lea r14,[r10+r10*4]
  0xc27f7c6  mov r14,[r11+r14*8+0x20]
  0xc27f7cb  cmp r14,[r11+r8*8+0x20]
  0xc27f7d0  jae 0xC27F6F2
  0xc27f7d6  mov [rbx+rdx],r10b
  0xc27f7da  mov rdx,r9
  0xc27f7dd  test r9,r9
  0xc27f7e0  jne short 0xC27F7B0
  0xc27f7e2  jmp 0xC27F6F0
  0xc27f7e7  add rsp,0x28
  0xc27f7eb  pop rbx
  0xc27f7ec  pop rbp
  0xc27f7ed  pop rdi
  0xc27f7ee  pop rsi
  0xc27f7ef  pop r12
  0xc27f7f1  pop r13
  0xc27f7f3  pop r14
  0xc27f7f5  pop r15
  0xc27f7f7  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-2 | ? | ? | meaning unknown | [open] |
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc27f00c (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xc27f09c (sub_c27efb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC27EFB0` [[V]]
- 0xc27f5db (sub_c27efb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC27EFB0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c27efb0(sub_c27efb0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc27efb0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc27f00c  call 0xEEC6DE0
0xc27f09c  call 0xC27EFB0
0xc27f5db  call 0xC27EFB0
## Reversed source (complete)
Lift lives in src/client/features/render/native/helpers/sub_c27efb0.cpp; offsetof static_assert layout checks are in the header.
