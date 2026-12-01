# sub_e86eef0 0xe86eef0 size 0x5f8

## Identity
- RVA: 0xe86eef0, size 0x5f8 bytes ([0xe86eef0, 0xe86f4e8)), depth 2, milestone 2, region helpers.
- Root: Scene/HUD view-setup task. Callees in lift set: 0x568db90,0xe86f4f0. Callees outside set: 0x75740,0x2f6f30,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_e86eef0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e86eef0(sub_e86eef0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe86eef0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe86eef0, 0xe86f4e8))

0xe86eef0..0xe86f4e8: whole function (scaffold placeholder; split into phases during the lift).
  0xe86eef0  push r15
  0xe86eef2  push r14
  0xe86eef4  push r13
  0xe86eef6  push r12
  0xe86eef8  push rsi
  0xe86eef9  push rdi
  0xe86eefa  push rbp
  0xe86eefb  push rbx
  0xe86eefc  sub rsp,0x78
  0xe86ef00  mov rax,r8
  0xe86ef03  mov rsi,rdx
  0xe86ef06  mov rdi,rcx
  0xe86ef09  mov r8,[rsp+0xE0]
  0xe86ef11  mov rcx,[r9]
  0xe86ef14  mov r12,[rax]
  0xe86ef17  sub rcx,r12
  0xe86ef1a  test rcx,rcx
  0xe86ef1d  jle short 0xE86EF5B
  0xe86ef1f  movzx eax,byte ptr [r8]
  0xe86ef23  nop [rax+rax]
  0xe86ef30  mov rdx,r12
  0xe86ef33  mov r9,rcx
  0xe86ef36  shr r9,1
  0xe86ef39  mov r10,r9
  0xe86ef3c  not r10
  0xe86ef3f  add r10,rcx
  0xe86ef42  cmp [r12+r9],al
  0xe86ef46  lea r12,[r12+r9+1]
  0xe86ef4b  cmovae r12,rdx
  0xe86ef4f  cmovae r10,r9
  0xe86ef53  mov rcx,r10
  0xe86ef56  test r10,r10
  0xe86ef59  jg short 0xE86EF30
  0xe86ef5b  mov rcx,[rdi+8]
  0xe86ef5f  cmp rcx,r12
  0xe86ef62  je short 0xE86EF6E
  0xe86ef64  movzx eax,byte ptr [r8]
  0xe86ef68  cmp al,[r12]
  0xe86ef6c  jae short 0xE86EFAC
  0xe86ef6e  mov rbx,[rdi]
  0xe86ef71  mov r14,[rdi+0x18]
  0xe86ef75  mov rbp,r12
  0xe86ef78  sub rbp,rbx
  0xe86ef7b  cmp rcx,[rdi+0x10]
  0xe86ef7f  je short 0xE86EFC4
  0xe86ef81  movzx r15d,byte ptr [r8]
  0xe86ef85  cmp rcx,r12
  0xe86ef88  je short 0xE86EFD4
  0xe86ef8a  movzx eax,byte ptr [rcx-1]
  0xe86ef8e  mov [rcx],al
  0xe86ef90  inc qword ptr [rdi+8]
  0xe86ef94  lea r8,[rcx-1]
  0xe86ef98  sub r8,r12
  0xe86ef9b  sub rcx,r8
  0xe86ef9e  mov rdx,r12
  0xe86efa1  call 0xEEC6DE0
  0xe86efa6  mov [r12],r15b
  0xe86efaa  jmp short 0xE86EFDB
  0xe86efac  mov rax,r12
  0xe86efaf  sub rax,[rdi]
  0xe86efb2  shl rax,5
  0xe86efb6  add rax,[rdi+0x18]
  0xe86efba  xor ecx,ecx
  0xe86efbc  mov r13,r12
  0xe86efbf  jmp 0xE86F47E
  0xe86efc4  mov rcx,rdi
  0xe86efc7  mov rdx,r12
  0xe86efca  call 0x2F6F30
  0xe86efcf  mov r13,rax
  0xe86efd2  jmp short 0xE86EFDE
  0xe86efd4  mov [rcx],r15b
  0xe86efd7  inc qword ptr [rdi+8]
  0xe86efdb  mov r13,r12
  0xe86efde  lea r11,[rdi+0x18]
  0xe86efe2  shl rbp,5
  0xe86efe6  add rbp,r14
  0xe86efe9  mov rax,[rdi+0x20]
  0xe86efed  cmp rax,[rdi+0x28]
  0xe86eff1  je short 0xE86F058
  0xe86eff3  cmp rax,rbp
  0xe86eff6  je 0xE86F10A
  0xe86effc  mov [rsp+0x50],r11
  0xe86f001  xorps xmm0,xmm0
  0xe86f004  movups [rsp+0x58],xmm0
  0xe86f009  movups [rsp+0x68],xmm0
  0xe86f00e  lea r14,[rax-0x20]
  0xe86f012  mov byte ptr [rax+0x18],0xFF
  0xe86f016  movzx ecx,byte ptr [rax-8]
  0xe86f01a  cmp rcx,3
  0xe86f01e  ja 0xE86F3FD
  0xe86f024  lea rdx,[0xF4F0200]
  0xe86f02b  movsxd r8,[rdx+rcx*4]
  0xe86f02f  add r8,rdx
  0xe86f032  jmp r8
  0xe86f035  mov rdx,[rax-0x10]
  0xe86f039  mov qword ptr [rax-0x10],0
  0xe86f041  movups xmm0,[rax-0x20]
  0xe86f045  xorps xmm1,xmm1
  0xe86f048  movups [rax-0x20],xmm1
  0xe86f04c  movups [rax],xmm0
  0xe86f04f  mov [rax+0x10],rdx
  0xe86f053  jmp 0xE86F3FA
  0xe86f058  mov rcx,[r11]
  0xe86f05b  mov [rsp+0x28],rcx
  0xe86f060  sub rax,rcx
  0xe86f063  sar rax,5
  0xe86f067  lea r9,[rax+1]
  0xe86f06b  mov rcx,rax
  0xe86f06e  shr rcx,1
  0xe86f071  mov r10,0x7FFFFFFFFFFFFFF
  0xe86f07b  mov r8,r10
  0xe86f07e  sub r8,rcx
  0xe86f081  add rcx,rax
  0xe86f084  cmp rcx,r9
  0xe86f087  cmovbe rcx,r9
  0xe86f08b  cmp rax,r8
  0xe86f08e  cmova rcx,r10
  0xe86f092  mov rax,rcx
  0xe86f095  shr rax,0x3B
  0xe86f099  jne 0xE86F4C9
  0xe86f09f  mov rdx,rcx
  0xe86f0a2  shl rdx,5
  0xe86f0a6  test rcx,rcx
  0xe86f0a9  mov [rsp+0x48],r13
  0xe86f0ae  mov [rsp+0x40],r9
  0xe86f0b3  mov [rsp+0x38],rdx
  0xe86f0b8  je short 0xE86F11E
  0xe86f0ba  cmp rcx,0x80
  0xe86f0c1  jb short 0xE86F128
  0xe86f0c3  cmp rcx,r10
  0xe86f0c6  je 0xE86F4C9
  0xe86f0cc  lea r15,[rdx+0x27]
  0xe86f0d0  mov rcx,[0x1233E1A8]
  0xe86f0d7  mov rax,[rcx]
  0xe86f0da  mov rax,[rax+8]
  0xe86f0de  mov rdx,r15
  0xe86f0e1  call qword ptr [0xF99FFA0]
  0xe86f0e7  test rax,rax
  0xe86f0ea  je 0xE86F4B6
  0xe86f0f0  mov r15,rax
  0xe86f0f3  add r15,0x27
  0xe86f0f7  and r15,0xFFFFFFFFFFFFFFE0
  0xe86f0fb  mov [r15-8],rax
  0xe86f0ff  lea r11,[rdi+0x18]
  0xe86f103  mov r9,[rsp+0x28]
  0xe86f108  jmp short 0xE86F153
  0xe86f10a  xorps xmm0,xmm0
  0xe86f10d  movups [rax+0x10],xmm0
  0xe86f111  movups [rax],xmm0
  0xe86f114  add qword ptr [rdi+0x20],0x20
  0xe86f119  jmp 0xE86F46E
  0xe86f11e  xor r15d,r15d
  0xe86f121  mov r9,[rsp+0x28]
  0xe86f126  jmp short 0xE86F153
  0xe86f128  mov rcx,[0x1233E1A8]
  0xe86f12f  mov rax,[rcx]
  0xe86f132  mov rax,[rax+8]
  0xe86f136  mov r13,r11
  0xe86f139  call qword ptr [0xF99FFA0]
  0xe86f13f  mov r11,r13
  0xe86f142  mov r15,rax
  0xe86f145  test rax,rax
  0xe86f148  mov r9,[rsp+0x28]
  0xe86f14d  je 0xE86F49C
  0xe86f153  mov rax,rbp
  0xe86f156  sub rax,r9
  0xe86f159  xorps xmm0,xmm0
  0xe86f15c  movups [r15+rax+0x10],xmm0
  0xe86f162  movups [r15+rax],xmm0
  0xe86f167  mov r13,[rdi+0x18]
  0xe86f16b  mov rax,[rdi+0x20]
  0xe86f16f  cmp rax,rbp
  0xe86f172  je 0xE86F2B1
  0xe86f178  cmp r13,rbp
  0xe86f17b  je 0xE86F205
  0xe86f181  lea rax,[0xF4F0210]
  0xe86f188  mov rcx,r15
  0xe86f18b  jmp short 0xE86F1B1
  0xe86f18d  nop [rax]
  0xe86f190  movzx r8d,word ptr [r13+4]
  0xe86f195  mov [rcx+4],r8w
  0xe86f19a  mov r8d,[r13]
  0xe86f19e  mov [rcx],r8d
  0xe86f1a1  mov [rcx+0x18],dl
  0xe86f1a4  add rcx,0x20
  0xe86f1a8  add r13,0x20
  0xe86f1ac  cmp r13,rbp
  0xe86f1af  je short 0xE86F201
  0xe86f1b1  mov byte ptr [rcx+0x18],0xFF
  0xe86f1b5  movzx edx,byte ptr [r13+0x18]
  0xe86f1ba  cmp rdx,3
  0xe86f1be  ja short 0xE86F1A4
  0xe86f1c0  movsxd r8,[rax+rdx*4]
  0xe86f1c4  add r8,rax
  0xe86f1c7  jmp r8
  0xe86f1ca  mov r8,[r13+0x10]
  0xe86f1ce  mov qword ptr [r13+0x10],0
  0xe86f1d6  movups xmm1,[r13]
  0xe86f1db  movups [r13],xmm0
  0xe86f1e0  movups [rcx],xmm1
  0xe86f1e3  mov [rcx+0x10],r8
  0xe86f1e7  jmp short 0xE86F1A1
  0xe86f1e9  nop [rax]
  0xe86f1f0  mov r8d,[r13+8]
  0xe86f1f4  mov [rcx+8],r8d
  0xe86f1f8  mov r8,[r13]
  0xe86f1fc  mov [rcx],r8
  0xe86f1ff  jmp short 0xE86F1A1
  0xe86f201  mov rax,[rdi+0x20]
  0xe86f205  cmp rax,rbp
  0xe86f208  je 0xE86F341
  0xe86f20e  shl r12,5
  0xe86f212  add r14,r12
  0xe86f215  sub r14,r9
  0xe86f218  shl rbx,5
  0xe86f21c  sub r14,rbx
  0xe86f21f  lea rcx,[r14+r15]
  0xe86f223  add rcx,0x20
  0xe86f227  lea rdx,[0xF4F0220]
  0xe86f22e  xorps xmm0,xmm0
  0xe86f231  jmp short 0xE86F266
  0xe86f233  nop [rax+rax]
  0xe86f240  movzx r9d,word ptr [rbp+4]
  0xe86f245  mov [rcx+4],r9w
  0xe86f24a  mov r9d,[rbp]
  0xe86f24e  mov [rcx],r9d
  0xe86f251  mov [rcx+0x18],r8b
  0xe86f255  add rbp,0x20
  0xe86f259  add rcx,0x20
  0xe86f25d  cmp rbp,rax
  0xe86f260  je 0xE86F341
  0xe86f266  mov byte ptr [rcx+0x18],0xFF
  0xe86f26a  movzx r8d,byte ptr [rbp+0x18]
  0xe86f26f  cmp r8,3
  0xe86f273  ja short 0xE86F255
  0xe86f275  movsxd r9,[rdx+r8*4]
  0xe86f279  add r9,rdx
  0xe86f27c  jmp r9
  0xe86f27f  mov r9,[rbp+0x10]
  0xe86f283  mov qword ptr [rbp+0x10],0
  0xe86f28b  movups xmm1,[rbp]
  0xe86f28f  movups [rbp],xmm0
  0xe86f293  movups [rcx],xmm1
  0xe86f296  mov [rcx+0x10],r9
  0xe86f29a  jmp short 0xE86F251
  0xe86f29c  nop [rax]
  0xe86f2a0  mov r9d,[rbp+8]
  0xe86f2a4  mov [rcx+8],r9d
  0xe86f2a8  mov r9,[rbp]
  0xe86f2ac  mov [rcx],r9
  0xe86f2af  jmp short 0xE86F251
  0xe86f2b1  cmp r13,rbp
  0xe86f2b4  je 0xE86F344
  0xe86f2ba  lea rax,[0xF4F0230]
  0xe86f2c1  mov rcx,r15
  0xe86f2c4  jmp short 0xE86F2F1
  0xe86f2c6  nop [rax+rax]
  0xe86f2d0  movzx r8d,word ptr [r13+4]
  0xe86f2d5  mov [rcx+4],r8w
  0xe86f2da  mov r8d,[r13]
  0xe86f2de  mov [rcx],r8d
  0xe86f2e1  mov [rcx+0x18],dl
  0xe86f2e4  add rcx,0x20
  0xe86f2e8  add r13,0x20
  0xe86f2ec  cmp r13,rbp
  0xe86f2ef  je short 0xE86F341
  0xe86f2f1  mov byte ptr [rcx+0x18],0xFF
  0xe86f2f5  movzx edx,byte ptr [r13+0x18]
  0xe86f2fa  cmp rdx,3
  0xe86f2fe  ja short 0xE86F2E4
  0xe86f300  movsxd r8,[rax+rdx*4]
  0xe86f304  add r8,rax
  0xe86f307  jmp r8
  0xe86f30a  mov r8,[r13+0x10]
  0xe86f30e  mov qword ptr [r13+0x10],0
  0xe86f316  movups xmm1,[r13]
  0xe86f31b  movups [r13],xmm0
  0xe86f320  movups [rcx],xmm1
  0xe86f323  mov [rcx+0x10],r8
  0xe86f327  jmp short 0xE86F2E1
  0xe86f329  nop [rax]
  0xe86f330  mov r8d,[r13+8]
  0xe86f334  mov [rcx+8],r8d
  0xe86f338  mov r8,[r13]
  0xe86f33c  mov [rcx],r8
  0xe86f33f  jmp short 0xE86F2E1
  0xe86f341  mov r13,[r11]
  0xe86f344  test r13,r13
  0xe86f347  je short 0xE86F3B3
  0xe86f349  mov rbx,[rdi+0x20]
  0xe86f34d  cmp r13,rbx
  0xe86f350  je short 0xE86F37F
  0xe86f352  mov r14,r11
  0xe86f355  lea r12,[rsp+0x50]
  0xe86f35a  nop [rax+rax]
  0xe86f360  movsx rcx,byte ptr [r13+0x18]
  0xe86f365  inc rcx
  0xe86f368  mov rdx,r12
  0xe86f36b  mov r8,r13
  0xe86f36e  call 0x568DB90
  0xe86f373  add r13,0x20
  0xe86f377  cmp r13,rbx
  0xe86f37a  jne short 0xE86F360
  0xe86f37c  mov r13,[r14]
  0xe86f37f  mov rdx,[rdi+0x28]
  0xe86f383  sub rdx,r13
  0xe86f386  cmp rdx,0x1000
  0xe86f38d  jb short 0xE86F3AB
  0xe86f38f  mov rax,[r13-8]
  0xe86f393  add r13,0xFFFFFFFFFFFFFFF8
  0xe86f397  sub r13,rax
  0xe86f39a  cmp r13,0x20
  0xe86f39e  jae 0xE86F4CE
  0xe86f3a4  add rdx,0x27
  0xe86f3a8  mov r13,rax
  0xe86f3ab  mov rcx,r13
  0xe86f3ae  call 0xE935700
  0xe86f3b3  mov [rdi+0x18],r15
  0xe86f3b7  mov rax,[rsp+0x40]
  0xe86f3bc  shl rax,5
  0xe86f3c0  add rax,r15
  0xe86f3c3  mov [rdi+0x20],rax
  0xe86f3c7  mov rax,[rsp+0x38]
  0xe86f3cc  add rax,r15
  0xe86f3cf  mov [rdi+0x28],rax
  0xe86f3d3  mov r13,[rsp+0x48]
  0xe86f3d8  jmp 0xE86F46E
  0xe86f3dd  movzx edx,word ptr [r14+4]
  0xe86f3e2  mov [rax+4],dx
  0xe86f3e6  mov edx,[r14]
  0xe86f3e9  mov [rax],edx
  0xe86f3eb  jmp short 0xE86F3FA
  0xe86f3ed  mov edx,[r14+8]
  0xe86f3f1  mov [rax+8],edx
  0xe86f3f4  mov rdx,[r14]
  0xe86f3f7  mov [rax],rdx
  0xe86f3fa  mov [rax+0x18],cl
  0xe86f3fd  lea r15,[rsp+0x58]
  0xe86f402  add qword ptr [rdi+0x20],0x20
  0xe86f407  cmp r14,rbp
  0xe86f40a  je short 0xE86F441
  0xe86f40c  lea r12,[rsp+0x30]
  0xe86f411  nop [rax+rax]
  0xe86f420  mov [rsp+0x30],r14
  0xe86f425  movsx rcx,byte ptr [r14-8]
  0xe86f42a  add r14,0xFFFFFFFFFFFFFFE0
  0xe86f42e  inc rcx
  0xe86f431  mov rdx,r12
  0xe86f434  mov r8,r14
  0xe86f437  call 0xE86F4F0
  0xe86f43c  cmp r14,rbp
  0xe86f43f  jne short 0xE86F420
  0xe86f441  mov [rsp+0x30],rbp
  0xe86f446  lea rdx,[rsp+0x30]
  0xe86f44b  mov ecx,1
  0xe86f450  mov r8,r15
  0xe86f453  call 0xE86F4F0
  0xe86f458  movsx rcx,byte ptr [rsp+0x70]
  0xe86f45e  inc rcx
  0xe86f461  lea rdx,[rsp+0x30]
  0xe86f466  mov r8,r15
  0xe86f469  call 0x568DB90
  0xe86f46e  mov rax,r13
  0xe86f471  sub rax,[rdi]
  0xe86f474  shl rax,5
  0xe86f478  add rax,[rdi+0x18]
  0xe86f47c  mov cl,1
  0xe86f47e  mov [rsi],r13
  0xe86f481  mov [rsi+8],rax
  0xe86f485  mov [rsi+0x10],cl
  0xe86f488  mov rax,rsi
  0xe86f48b  add rsp,0x78
  0xe86f48f  pop rbx
  0xe86f490  pop rbp
  0xe86f491  pop rdi
  0xe86f492  pop rsi
  0xe86f493  pop r12
  0xe86f495  pop r13
  0xe86f497  pop r14
  0xe86f499  pop r15
  0xe86f49b  ret
  0xe86f49c  mov rcx,[rsp+0x38]
  0xe86f4a1  call 0x9BC830
  0xe86f4a6  mov r9,[rsp+0x28]
  0xe86f4ab  mov r11,r13
  0xe86f4ae  xor r15d,r15d
  0xe86f4b1  jmp 0xE86F153
  0xe86f4b6  mov rcx,r15
  0xe86f4b9  mov r15,rax
  0xe86f4bc  call 0x9BC830
  0xe86f4c1  mov rax,r15
  0xe86f4c4  jmp 0xE86F0F0
  0xe86f4c9  call 0x75740
  0xe86f4ce  mov qword ptr [rsp+0x20],0
  0xe86f4d7  xor ecx,ecx
  0xe86f4d9  xor edx,edx
  0xe86f4db  xor r8d,r8d
  0xe86f4de  xor r9d,r9d
  0xe86f4e1  call qword ptr [0xF9A8C78]
  0xe86f4e7  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe86efa1 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xe86efca (sub_2f6f30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2F6F30` [[V]]
- 0xe86f0e1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86f139 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86f36e (sub_568db90) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568DB90` [[V]]
- 0xe86f3ae (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe86f437 (sub_e86f4f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE86F4F0` [[V]]
- 0xe86f453 (sub_e86f4f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE86F4F0` [[V]]
- 0xe86f469 (sub_568db90) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568DB90` [[V]]
- 0xe86f4a1 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe86f4bc (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe86f4c9 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0xe86f4e1 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e86eef0(sub_e86eef0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe86eef0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe86efa1  call 0xEEC6DE0
0xe86efca  call 0x2F6F30
0xe86f0e1  call qword ptr [0xF99FFA0]
0xe86f139  call qword ptr [0xF99FFA0]
0xe86f36e  call 0x568DB90
0xe86f3ae  call 0xE935700
0xe86f437  call 0xE86F4F0
0xe86f453  call 0xE86F4F0
0xe86f469  call 0x568DB90
0xe86f4a1  call 0x9BC830
0xe86f4bc  call 0x9BC830
0xe86f4c9  call 0x75740
0xe86f4e1  call qword ptr [0xF9A8C78]

## Reversed source (complete)

```cpp
// Lifted from 0xe86eef0, size 0x5f8
// Signature: std::uint64_t sub_e86eef0(void* a0, void* a1, void* a2, void* a3, void* a4)
// State structs with static_assert layout assertions in sub_e86eef0.h
```
