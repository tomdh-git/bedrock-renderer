# sub_bc7ee00 0xbc7ee00 size 0x54e

## Identity
- RVA: 0xbc7ee00, size 0x54e bytes ([0xbc7ee00, 0xbc7f34e)), depth 1, milestone 1, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0x56bd700,0xbc431b0,0xbc55ea0. Callees outside set: 0x9d6d0,0xe935740,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_bc7ee00.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc7ee00(sub_bc7ee00_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc7ee00  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc7ee00, 0xbc7f34e))

0xbc7ee00..0xbc7f34e: whole function (scaffold placeholder; split into phases during the lift).
  0xbc7ee00  push rbp
  0xbc7ee01  push r15
  0xbc7ee03  push r14
  0xbc7ee05  push r13
  0xbc7ee07  push r12
  0xbc7ee09  push rsi
  0xbc7ee0a  push rdi
  0xbc7ee0b  push rbx
  0xbc7ee0c  sub rsp,0x88
  0xbc7ee13  lea rbp,[rsp+0x80]
  0xbc7ee1b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc7ee23  mov rdi,rdx
  0xbc7ee26  mov rsi,rcx
  0xbc7ee29  movzx r15d,r8w
  0xbc7ee2d  movzx r12d,r9w
  0xbc7ee31  mov r14b,1
  0xbc7ee34  cmp byte ptr [rcx+0x10],1
  0xbc7ee38  jne short 0xBC7EE8E
  0xbc7ee3a  mov rbx,[rsi]
  0xbc7ee3d  test rbx,rbx
  0xbc7ee40  je short 0xBC7EE8E
  0xbc7ee42  mov r14d,[rsi+0x30]
  0xbc7ee46  mov r13d,[rsi+0x34]
  0xbc7ee4a  mov eax,[0x129C13C0]
  0xbc7ee50  mov ecx,[0x128767C8]
  0xbc7ee56  mov rdx,gs:[0x58]
  0xbc7ee5f  mov rcx,[rdx+rcx*8]
  0xbc7ee63  cmp eax,[rcx+4]
  0xbc7ee69  jg 0xBC7F2E2
  0xbc7ee6f  cmp r13d,r12d
  0xbc7ee72  setne al
  0xbc7ee75  cmp r14d,r15d
  0xbc7ee78  setne r14b
  0xbc7ee7c  lock inc word ptr [rbx+0x10]
  0xbc7ee81  movzx ecx,byte ptr [rbx+0x12]
  0xbc7ee85  xor cl,1
  0xbc7ee88  or r14b,al
  0xbc7ee8b  or r14b,cl
  0xbc7ee8e  lea rbx,[rsi+0x18]
  0xbc7ee92  cmp byte ptr [rsi+0x28],1
  0xbc7ee96  jne short 0xBC7EEDD
  0xbc7ee98  mov r13,[rbx]
  0xbc7ee9b  test r13,r13
  0xbc7ee9e  je short 0xBC7EEDD
  0xbc7eea0  mov eax,[0x129C13C0]
  0xbc7eea6  mov ecx,[0x128767C8]
  0xbc7eeac  mov rdx,gs:[0x58]
  0xbc7eeb5  mov rcx,[rdx+rcx*8]
  0xbc7eeb9  cmp eax,[rcx+4]
  0xbc7eebf  jg 0xBC7F318
  0xbc7eec5  lock inc word ptr [r13+0x10]
  0xbc7eecb  movzx eax,byte ptr [r13+0x12]
  0xbc7eed0  not al
  0xbc7eed2  or al,r14b
  0xbc7eed5  test al,1
  0xbc7eed7  je 0xBC7F232
  0xbc7eedd  lea r14,[rsi+0x30]
  0xbc7eee1  mov [rsi+0x30],r15d
  0xbc7eee5  mov [rsi+0x34],r12d
  0xbc7eee9  mov dword ptr [rsi+0x38],0xA
  0xbc7eef0  lea r15,[rsi+0x48]
  0xbc7eef4  mov rcx,[rsi+0x60]
  0xbc7eef8  cmp rcx,0xC
  0xbc7eefc  jae short 0xBC7EF14
  0xbc7eefe  lea r9,[0xF7E402A]
  0xbc7ef05  mov edx,0xC
  0xbc7ef0a  mov rcx,r15
  0xbc7ef0d  call 0x9D6D0
  0xbc7ef12  jmp short 0xBC7EF41
  0xbc7ef14  mov rax,r15
  0xbc7ef17  cmp rcx,0x10
  0xbc7ef1b  jb short 0xBC7EF21
  0xbc7ef1d  mov rax,[rsi+0x48]
  0xbc7ef21  mov qword ptr [rsi+0x58],0xC
  0xbc7ef29  mov rcx,0x6666754220525353
  0xbc7ef33  mov [rax],rcx
  0xbc7ef36  mov dword ptr [rax+8],0x31207265
  0xbc7ef3d  mov byte ptr [rax+0xC],0
  0xbc7ef41  mov dword ptr [rsi+0x68],4
  0xbc7ef48  lea r12,[rbp-0x50]
  0xbc7ef4c  mov rcx,r12
  0xbc7ef4f  mov rdx,r14
  0xbc7ef52  call 0xBC431B0
  0xbc7ef57  nop
  0xbc7ef58  lea rdx,[rbp-0x10]
  0xbc7ef5c  mov rcx,rdi
  0xbc7ef5f  mov r8,r12
  0xbc7ef62  call 0x56BD700
  0xbc7ef67  nop
  0xbc7ef68  mov rax,[rbp-0x10]
  0xbc7ef6c  mov r12,[rbp-8]
  0xbc7ef70  xorps xmm0,xmm0
  0xbc7ef73  movaps [rbp-0x10],xmm0
  0xbc7ef77  cmp byte ptr [rsi+0x10],1
  0xbc7ef7b  jne short 0xBC7EFC9
  0xbc7ef7d  test r12,r12
  0xbc7ef80  je short 0xBC7EF88
  0xbc7ef82  lock inc dword ptr [r12+8]
  0xbc7ef88  mov [rsi],rax
  0xbc7ef8b  mov r13,[rsi+8]
  0xbc7ef8f  mov [rsi+8],r12
  0xbc7ef93  test r13,r13
  0xbc7ef96  je short 0xBC7EFE2
  0xbc7ef98  lock dec dword ptr [r13+8]
  0xbc7ef9d  jne short 0xBC7EFE2
  0xbc7ef9f  mov rax,[r13]
  0xbc7efa3  mov rax,[rax]
  0xbc7efa6  mov rcx,r13
  0xbc7efa9  call qword ptr [0xF99FFA0]
  0xbc7efaf  lock dec dword ptr [r13+0xC]
  0xbc7efb4  jne short 0xBC7EFE2
  0xbc7efb6  mov rax,[r13]
  0xbc7efba  mov rax,[rax+8]
  0xbc7efbe  mov rcx,r13
  0xbc7efc1  call qword ptr [0xF99FFA0]
  0xbc7efc7  jmp short 0xBC7EFE2
  0xbc7efc9  movups [rsi],xmm0
  0xbc7efcc  test r12,r12
  0xbc7efcf  je short 0xBC7EFD7
  0xbc7efd1  lock inc dword ptr [r12+8]
  0xbc7efd7  mov [rsi],rax
  0xbc7efda  mov [rsi+8],r12
  0xbc7efde  mov byte ptr [rsi+0x10],1
  0xbc7efe2  test r12,r12
  0xbc7efe5  je short 0xBC7F018
  0xbc7efe7  lock dec dword ptr [r12+8]
  0xbc7efed  jne short 0xBC7F018
  0xbc7efef  mov rax,[r12]
  0xbc7eff3  mov rax,[rax]
  0xbc7eff6  mov rcx,r12
  0xbc7eff9  call qword ptr [0xF99FFA0]
  0xbc7efff  lock dec dword ptr [r12+0xC]
  0xbc7f005  jne short 0xBC7F018
  0xbc7f007  mov rax,[r12]
  0xbc7f00b  mov rax,[rax+8]
  0xbc7f00f  mov rcx,r12
  0xbc7f012  call qword ptr [0xF99FFA0]
  0xbc7f018  mov r12,[rbp-8]
  0xbc7f01c  test r12,r12
  0xbc7f01f  je short 0xBC7F052
  0xbc7f021  lock dec dword ptr [r12+8]
  0xbc7f027  jne short 0xBC7F052
  0xbc7f029  mov rax,[r12]
  0xbc7f02d  mov rax,[rax]
  0xbc7f030  mov rcx,r12
  0xbc7f033  call qword ptr [0xF99FFA0]
  0xbc7f039  lock dec dword ptr [r12+0xC]
  0xbc7f03f  jne short 0xBC7F052
  0xbc7f041  mov rax,[r12]
  0xbc7f045  mov rax,[rax+8]
  0xbc7f049  mov rcx,r12
  0xbc7f04c  call qword ptr [0xF99FFA0]
  0xbc7f052  mov rax,[rbp-0x20]
  0xbc7f056  cmp rax,0x10
  0xbc7f05a  jb short 0xBC7F091
  0xbc7f05c  mov rcx,[rbp-0x38]
  0xbc7f060  lea rdx,[rax+1]
  0xbc7f064  cmp rdx,0x1000
  0xbc7f06b  jb short 0xBC7F08C
  0xbc7f06d  mov r8,[rcx-8]
  0xbc7f071  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7f075  sub rcx,r8
  0xbc7f078  cmp rcx,0x20
  0xbc7f07c  jae 0xBC7F2C9
  0xbc7f082  add rax,0x28
  0xbc7f086  mov rdx,rax
  0xbc7f089  mov rcx,r8
  0xbc7f08c  call 0xE935700
  0xbc7f091  mov rax,[rsi+0x60]
  0xbc7f095  cmp rax,0xC
  0xbc7f099  jae short 0xBC7F0B1
  0xbc7f09b  lea r9,[0xF7DDB56]
  0xbc7f0a2  mov edx,0xC
  0xbc7f0a7  mov rcx,r15
  0xbc7f0aa  call 0x9D6D0
  0xbc7f0af  jmp short 0xBC7F0DD
  0xbc7f0b1  cmp rax,0x10
  0xbc7f0b5  jb short 0xBC7F0BB
  0xbc7f0b7  mov r15,[rsi+0x48]
  0xbc7f0bb  mov qword ptr [rsi+0x58],0xC
  0xbc7f0c3  mov rax,0x6666754220525353
  0xbc7f0cd  mov [r15],rax
  0xbc7f0d0  mov dword ptr [r15+8],0x32207265
  0xbc7f0d8  mov byte ptr [r15+0xC],0
  0xbc7f0dd  lea r15,[rbp-0x50]
  0xbc7f0e1  mov rcx,r15
  0xbc7f0e4  mov rdx,r14
  0xbc7f0e7  call 0xBC431B0
  0xbc7f0ec  nop
  0xbc7f0ed  lea rdx,[rbp-0x10]
  0xbc7f0f1  mov rcx,rdi
  0xbc7f0f4  mov r8,r15
  0xbc7f0f7  call 0x56BD700
  0xbc7f0fc  nop
  0xbc7f0fd  mov rax,[rbp-0x10]
  0xbc7f101  mov rdi,[rbp-8]
  0xbc7f105  xorps xmm0,xmm0
  0xbc7f108  movaps [rbp-0x10],xmm0
  0xbc7f10c  cmp byte ptr [rsi+0x28],1
  0xbc7f110  jne short 0xBC7F159
  0xbc7f112  test rdi,rdi
  0xbc7f115  je short 0xBC7F11B
  0xbc7f117  lock inc dword ptr [rdi+8]
  0xbc7f11b  mov [rsi+0x18],rax
  0xbc7f11f  mov rbx,[rsi+0x20]
  0xbc7f123  mov [rsi+0x20],rdi
  0xbc7f127  test rbx,rbx
  0xbc7f12a  je short 0xBC7F171
  0xbc7f12c  lock dec dword ptr [rbx+8]
  0xbc7f130  jne short 0xBC7F171
  0xbc7f132  mov rax,[rbx]
  0xbc7f135  mov rax,[rax]
  0xbc7f138  mov rcx,rbx
  0xbc7f13b  call qword ptr [0xF99FFA0]
  0xbc7f141  lock dec dword ptr [rbx+0xC]
  0xbc7f145  jne short 0xBC7F171
  0xbc7f147  mov rax,[rbx]
  0xbc7f14a  mov rax,[rax+8]
  0xbc7f14e  mov rcx,rbx
  0xbc7f151  call qword ptr [0xF99FFA0]
  0xbc7f157  jmp short 0xBC7F171
  0xbc7f159  movups [rbx],xmm0
  0xbc7f15c  test rdi,rdi
  0xbc7f15f  je short 0xBC7F165
  0xbc7f161  lock inc dword ptr [rdi+8]
  0xbc7f165  mov [rsi+0x18],rax
  0xbc7f169  mov [rsi+0x20],rdi
  0xbc7f16d  mov byte ptr [rsi+0x28],1
  0xbc7f171  test rdi,rdi
  0xbc7f174  je short 0xBC7F1A1
  0xbc7f176  lock dec dword ptr [rdi+8]
  0xbc7f17a  jne short 0xBC7F1A1
  0xbc7f17c  mov rax,[rdi]
  0xbc7f17f  mov rax,[rax]
  0xbc7f182  mov rcx,rdi
  0xbc7f185  call qword ptr [0xF99FFA0]
  0xbc7f18b  lock dec dword ptr [rdi+0xC]
  0xbc7f18f  jne short 0xBC7F1A1
  0xbc7f191  mov rax,[rdi]
  0xbc7f194  mov rax,[rax+8]
  0xbc7f198  mov rcx,rdi
  0xbc7f19b  call qword ptr [0xF99FFA0]
  0xbc7f1a1  mov rdi,[rbp-8]
  0xbc7f1a5  test rdi,rdi
  0xbc7f1a8  je short 0xBC7F1D5
  0xbc7f1aa  lock dec dword ptr [rdi+8]
  0xbc7f1ae  jne short 0xBC7F1D5
  0xbc7f1b0  mov rax,[rdi]
  0xbc7f1b3  mov rax,[rax]
  0xbc7f1b6  mov rcx,rdi
  0xbc7f1b9  call qword ptr [0xF99FFA0]
  0xbc7f1bf  lock dec dword ptr [rdi+0xC]
  0xbc7f1c3  jne short 0xBC7F1D5
  0xbc7f1c5  mov rax,[rdi]
  0xbc7f1c8  mov rax,[rax+8]
  0xbc7f1cc  mov rcx,rdi
  0xbc7f1cf  call qword ptr [0xF99FFA0]
  0xbc7f1d5  mov rax,[rbp-0x20]
  0xbc7f1d9  cmp rax,0x10
  0xbc7f1dd  jb short 0xBC7F214
  0xbc7f1df  mov rcx,[rbp-0x38]
  0xbc7f1e3  lea rdx,[rax+1]
  0xbc7f1e7  cmp rdx,0x1000
  0xbc7f1ee  jb short 0xBC7F20F
  0xbc7f1f0  mov r8,[rcx-8]
  0xbc7f1f4  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc7f1f8  sub rcx,r8
  0xbc7f1fb  cmp rcx,0x20
  0xbc7f1ff  jae 0xBC7F2C9
  0xbc7f205  add rax,0x28
  0xbc7f209  mov rdx,rax
  0xbc7f20c  mov rcx,r8
  0xbc7f20f  call 0xE935700
  0xbc7f214  xor r14d,r14d
  0xbc7f217  mov [rsi+0xC8],r14b
  0xbc7f21e  add rsp,0x88
  0xbc7f225  pop rbx
  0xbc7f226  pop rdi
  0xbc7f227  pop rsi
  0xbc7f228  pop r12
  0xbc7f22a  pop r13
  0xbc7f22c  pop r14
  0xbc7f22e  pop r15
  0xbc7f230  pop rbp
  0xbc7f231  ret
  0xbc7f232  movzx eax,byte ptr [rsi+0x10]
  0xbc7f236  cmp al,[rsi+0x28]
  0xbc7f239  jne short 0xBC7F24F
  0xbc7f23b  mov r14b,1
  0xbc7f23e  test al,al
  0xbc7f240  je short 0xBC7F217
  0xbc7f242  mov rcx,rsi
  0xbc7f245  mov rdx,rbx
  0xbc7f248  call 0xBC55EA0
  0xbc7f24d  jmp short 0xBC7F217
  0xbc7f24f  test al,al
  0xbc7f251  mov r15,rbx
  0xbc7f254  cmovne r15,rsi
  0xbc7f258  cmove rbx,rsi
  0xbc7f25c  xorps xmm0,xmm0
  0xbc7f25f  movups [rbx],xmm0
  0xbc7f262  mov rax,[r15+8]
  0xbc7f266  test rax,rax
  0xbc7f269  je short 0xBC7F26F
  0xbc7f26b  lock inc dword ptr [rax+8]
  0xbc7f26f  mov rax,[r15]
  0xbc7f272  mov [rbx],rax
  0xbc7f275  mov rax,[r15+8]
  0xbc7f279  mov [rbx+8],rax
  0xbc7f27d  mov byte ptr [rbx+0x10],1
  0xbc7f281  mov r14b,1
  0xbc7f284  cmp byte ptr [r15+0x10],1
  0xbc7f289  jne short 0xBC7F217
  0xbc7f28b  mov rdi,[r15+8]
  0xbc7f28f  test rdi,rdi
  0xbc7f292  je short 0xBC7F2BF
  0xbc7f294  lock dec dword ptr [rdi+8]
  0xbc7f298  jne short 0xBC7F2BF
  0xbc7f29a  mov rax,[rdi]
  0xbc7f29d  mov rax,[rax]
  0xbc7f2a0  mov rcx,rdi
  0xbc7f2a3  call qword ptr [0xF99FFA0]
  0xbc7f2a9  lock dec dword ptr [rdi+0xC]
  0xbc7f2ad  jne short 0xBC7F2BF
  0xbc7f2af  mov rax,[rdi]
  0xbc7f2b2  mov rax,[rax+8]
  0xbc7f2b6  mov rcx,rdi
  0xbc7f2b9  call qword ptr [0xF99FFA0]
  0xbc7f2bf  mov byte ptr [r15+0x10],0
  0xbc7f2c4  jmp 0xBC7F217
  0xbc7f2c9  mov qword ptr [rsp+0x20],0
  0xbc7f2d2  xor ecx,ecx
  0xbc7f2d4  xor edx,edx
  0xbc7f2d6  xor r8d,r8d
  0xbc7f2d9  xor r9d,r9d
  0xbc7f2dc  call qword ptr [0xF9A8C78]
  0xbc7f2e2  lea rcx,[0x129C13C0]
  0xbc7f2e9  call 0xE938CB0
  0xbc7f2ee  cmp dword ptr [0x129C13C0],0xFFFFFFFF
  0xbc7f2f5  jne 0xBC7EE6F
  0xbc7f2fb  lea rcx,[0x4E05030]
  0xbc7f302  call 0xE935740
  0xbc7f307  lea rcx,[0x129C13C0]
  0xbc7f30e  call 0xE938D70
  0xbc7f313  jmp 0xBC7EE6F
  0xbc7f318  lea rcx,[0x129C13C0]
  0xbc7f31f  call 0xE938CB0
  0xbc7f324  cmp dword ptr [0x129C13C0],0xFFFFFFFF
  0xbc7f32b  jne 0xBC7EEC5
  0xbc7f331  lea rcx,[0x4E05030]
  0xbc7f338  call 0xE935740
  0xbc7f33d  lea rcx,[0x129C13C0]
  0xbc7f344  call 0xE938D70
  0xbc7f349  jmp 0xBC7EEC5

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc7ef0d (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc7ef52 (sub_bc431b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC431B0` [[V]]
- 0xbc7ef62 (sub_56bd700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BD700` [[V]]
- 0xbc7efa9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7efc1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7eff9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f012 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f033 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f04c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f08c (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7f0aa (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc7f0e7 (sub_bc431b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC431B0` [[V]]
- 0xbc7f0f7 (sub_56bd700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56BD700` [[V]]
- 0xbc7f13b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f151 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f185 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f19b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f1b9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f1cf (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f20f (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc7f248 (sub_bc55ea0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC55EA0` [[V]]
- 0xbc7f2a3 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f2b9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7f2dc (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]
- 0xbc7f2e9 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbc7f302 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0xbc7f30e (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0xbc7f31f (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbc7f338 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0xbc7f344 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc7ee00(sub_bc7ee00_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc7ee00), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc7ef0d  call 0x9D6D0
0xbc7ef52  call 0xBC431B0
0xbc7ef62  call 0x56BD700
0xbc7efa9  call qword ptr [0xF99FFA0]
0xbc7efc1  call qword ptr [0xF99FFA0]
0xbc7eff9  call qword ptr [0xF99FFA0]
0xbc7f012  call qword ptr [0xF99FFA0]
0xbc7f033  call qword ptr [0xF99FFA0]
0xbc7f04c  call qword ptr [0xF99FFA0]
0xbc7f08c  call 0xE935700
0xbc7f0aa  call 0x9D6D0
0xbc7f0e7  call 0xBC431B0
0xbc7f0f7  call 0x56BD700
0xbc7f13b  call qword ptr [0xF99FFA0]
0xbc7f151  call qword ptr [0xF99FFA0]
0xbc7f185  call qword ptr [0xF99FFA0]
0xbc7f19b  call qword ptr [0xF99FFA0]
0xbc7f1b9  call qword ptr [0xF99FFA0]
0xbc7f1cf  call qword ptr [0xF99FFA0]
0xbc7f20f  call 0xE935700
0xbc7f248  call 0xBC55EA0
0xbc7f2a3  call qword ptr [0xF99FFA0]
0xbc7f2b9  call qword ptr [0xF99FFA0]
0xbc7f2dc  call qword ptr [0xF9A8C78]
0xbc7f2e9  call 0xE938CB0
0xbc7f302  call 0xE935740
0xbc7f30e  call 0xE938D70
0xbc7f31f  call 0xE938CB0
0xbc7f338  call 0xE935740
0xbc7f344  call 0xE938D70

## Reversed source (complete)

The lift is in src/client/features/render/native/helpers/sub_bc7ee00.cpp; its offsetof static_assert layout checks are in the header.
