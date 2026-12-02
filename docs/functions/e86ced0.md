# sub_e86ced0 0xe86ced0 size 0x5be

## Identity
- RVA: 0xe86ced0, size 0x5be bytes ([0xe86ced0, 0xe86d48e)), depth 2, milestone 2, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0x4e052d0,0x4e05450,0x5a4c4f0,0x6622610,0xbc40b80. Callees outside set: 0x78ed0,0x9bc830,0x5a4c340.
- Lifted at: src/client/features/render/native/helpers/sub_e86ced0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e86ced0(sub_e86ced0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe86ced0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe86ced0, 0xe86d48e))

0xe86ced0..0xe86d48e: whole function (scaffold placeholder; split into phases during the lift).
  0xe86ced0  push rbp
  0xe86ced1  push r15
  0xe86ced3  push r14
  0xe86ced5  push r13
  0xe86ced7  push r12
  0xe86ced9  push rsi
  0xe86ceda  push rdi
  0xe86cedb  push rbx
  0xe86cedc  sub rsp,0x218
  0xe86cee3  lea rbp,[rsp+0x80]
  0xe86ceeb  movaps [rbp+0x180],xmm12
  0xe86cef3  movaps [rbp+0x170],xmm11
  0xe86cefb  movaps [rbp+0x160],xmm10
  0xe86cf03  movaps [rbp+0x150],xmm9
  0xe86cf0b  movaps [rbp+0x140],xmm8
  0xe86cf13  movaps [rbp+0x130],xmm7
  0xe86cf1a  movaps [rbp+0x120],xmm6
  0xe86cf21  mov qword ptr [rbp+0x118],0xFFFFFFFFFFFFFFFE
  0xe86cf2c  mov bx,r9w
  0xe86cf30  mov [rbp+0x110],r8
  0xe86cf37  mov rdi,rdx
  0xe86cf3a  mov rsi,rcx
  0xe86cf3d  mov qword ptr [rbp+0xB8],0x29
  0xe86cf48  mov dword ptr [rbp+0xC0],1
  0xe86cf52  mov dword ptr [rbp+0xC4],1
  0xe86cf5c  mov qword ptr [rbp+0xD0],0
  0xe86cf67  mov qword ptr [rbp+0xE0],0xF
  0xe86cf72  mov dword ptr [rbp+0xE8],0
  0xe86cf7c  mov byte ptr [rbp+0xED],0
  0xe86cf83  mov dword ptr [rbp+0xB4],1
  0xe86cf8d  movzx r12d,r9w
  0xe86cf91  mov [rbp+0xB0],r12d
  0xe86cf98  mov qword ptr [rbp+0xD8],0xD
  0xe86cfa3  mov rax,0x6554206576727543
  0xe86cfad  mov [rbp+0xC8],rax
  0xe86cfb4  mov rax,0x6572757478655420
  0xe86cfbe  mov [rbp+0xCD],rax
  0xe86cfc5  lea rcx,[rbp+0x60]
  0xe86cfc9  lea rdx,[rbp+0xB0]
  0xe86cfd0  call 0x5A4C340
  0xe86cfd5  nop
  0xe86cfd6  movss xmm6,[rbp+0x208]
  0xe86cfde  mov rcx,[rbp+0x110]
  0xe86cfe5  mov rax,[rcx]
  0xe86cfe8  cmp [rcx+8],rax
  0xe86cfec  je short 0xE86CFFA
  0xe86cfee  movss xmm8,[rax]
  0xe86cff3  movss xmm7,[rax+4]
  0xe86cff8  jmp short 0xE86D006
  0xe86cffa  movss xmm7,[rbp+0x210]
  0xe86d002  movaps xmm8,xmm6
  0xe86d006  xorps xmm0,xmm0
  0xe86d009  movaps [rbp+0xF0],xmm0
  0xe86d010  mov qword ptr [rbp+0x100],0
  0xe86d01b  test bx,bx
  0xe86d01e  je short 0xE86D071
  0xe86d020  lea r14d,[r12*4]
  0xe86d028  cmp r12d,0x400
  0xe86d02f  jb 0xE86D2B2
  0xe86d035  lea r15,[r14+0x27]
  0xe86d039  mov rcx,[0x1233E1A8]
  0xe86d040  mov rax,[rcx]
  0xe86d043  mov rax,[rax+8]
  0xe86d047  mov rdx,r15
  0xe86d04a  call qword ptr [0xF99FFA0]
  0xe86d050  nop
  0xe86d051  mov rbx,rax
  0xe86d054  test rax,rax
  0xe86d057  je 0xE86D456
  0xe86d05d  mov rax,rbx
  0xe86d060  add rbx,0x27
  0xe86d064  and rbx,0xFFFFFFFFFFFFFFE0
  0xe86d068  mov [rbx-8],rax
  0xe86d06c  jmp 0xE86D2D6
  0xe86d071  xor r8d,r8d
  0xe86d074  xor ebx,ebx
  0xe86d076  mov rax,[rbp+0x70]
  0xe86d07a  test rax,rax
  0xe86d07d  jne short 0xE86D083
  0xe86d07f  xor ecx,ecx
  0xe86d081  jmp short 0xE86D09A
  0xe86d083  cmp rax,0xFFFFFFFFFFFFFFFF
  0xe86d087  je 0xE86D450
  0xe86d08d  mov rcx,[rbp+0x68]
  0xe86d091  test rcx,rcx
  0xe86d094  je 0xE86D450
  0xe86d09a  sub r8,rbx
  0xe86d09d  mov rdx,rbx
  0xe86d0a0  call 0xEEC6DE0
  0xe86d0a5  lea rbx,[rbp-0x58]
  0xe86d0a9  lea rdx,[rbp+0x60]
  0xe86d0ad  mov rcx,rbx
  0xe86d0b0  call 0x5A4C4F0
  0xe86d0b5  nop
  0xe86d0b6  lea rcx,[rbp-0x28]
  0xe86d0ba  lea rdx,[rbp+0xB0]
  0xe86d0c1  mov r8,rbx
  0xe86d0c4  call 0xBC40B80
  0xe86d0c9  nop
  0xe86d0ca  lea rdx,[rbp+0xA0]
  0xe86d0d1  lea r8,[rbp-0x28]
  0xe86d0d5  mov rcx,rsi
  0xe86d0d8  call 0x4E05450
  0xe86d0dd  nop
  0xe86d0de  movaps xmm0,[rbp+0xA0]
  0xe86d0e5  xorps xmm1,xmm1
  0xe86d0e8  movaps [rbp+0xA0],xmm1
  0xe86d0ef  mov rbx,[rdi+8]
  0xe86d0f3  movups [rdi],xmm0
  0xe86d0f6  test rbx,rbx
  0xe86d0f9  je short 0xE86D126
  0xe86d0fb  lock dec dword ptr [rbx+8]
  0xe86d0ff  jne short 0xE86D126
  0xe86d101  mov rax,[rbx]
  0xe86d104  mov rax,[rax]
  0xe86d107  mov rcx,rbx
  0xe86d10a  call qword ptr [0xF99FFA0]
  0xe86d110  lock dec dword ptr [rbx+0xC]
  0xe86d114  jne short 0xE86D126
  0xe86d116  mov rax,[rbx]
  0xe86d119  mov rax,[rax+8]
  0xe86d11d  mov rcx,rbx
  0xe86d120  call qword ptr [0xF99FFA0]
  0xe86d126  mov rdi,[rbp+0xA8]
  0xe86d12d  test rdi,rdi
  0xe86d130  je short 0xE86D15D
  0xe86d132  lock dec dword ptr [rdi+8]
  0xe86d136  jne short 0xE86D15D
  0xe86d138  mov rax,[rdi]
  0xe86d13b  mov rax,[rax]
  0xe86d13e  mov rcx,rdi
  0xe86d141  call qword ptr [0xF99FFA0]
  0xe86d147  lock dec dword ptr [rdi+0xC]
  0xe86d14b  jne short 0xE86D15D
  0xe86d14d  mov rax,[rdi]
  0xe86d150  mov rax,[rax+8]
  0xe86d154  mov rcx,rdi
  0xe86d157  call qword ptr [0xF99FFA0]
  0xe86d15d  lea rcx,[rbp-0x28]
  0xe86d161  call 0x4E052D0
  0xe86d166  lea rax,[0xF5C6FD6]
  0xe86d16d  mov [rbp+0x90],rax
  0xe86d174  mov qword ptr [rbp+0x98],0x1A
  0xe86d17f  lea rdx,[rbp+0x90]
  0xe86d186  mov rcx,rsi
  0xe86d189  call 0x6622610
  0xe86d18e  nop
  0xe86d18f  mov rcx,[rbp+0xF0]
  0xe86d196  test rcx,rcx
  0xe86d199  mov rsi,[rbp+0x110]
  0xe86d1a0  je short 0xE86D1D6
  0xe86d1a2  mov rdx,[rbp+0x100]
  0xe86d1a9  sub rdx,rcx
  0xe86d1ac  cmp rdx,0x1000
  0xe86d1b3  jb short 0xE86D1D1
  0xe86d1b5  mov rax,[rcx-8]
  0xe86d1b9  add rcx,0xFFFFFFFFFFFFFFF8
  0xe86d1bd  sub rcx,rax
  0xe86d1c0  cmp rcx,0x20
  0xe86d1c4  jae 0xE86D474
  0xe86d1ca  add rdx,0x27
  0xe86d1ce  mov rcx,rax
  0xe86d1d1  call 0xE935700
  0xe86d1d6  mov rcx,[rbp+0x68]
  0xe86d1da  test rcx,rcx
  0xe86d1dd  je short 0xE86D1EA
  0xe86d1df  mov rax,[rbp+0x60]
  0xe86d1e3  call qword ptr [0xF99FFA0]
  0xe86d1e9  nop
  0xe86d1ea  mov rax,[rbp+0xE0]
  0xe86d1f1  cmp rax,0x10
  0xe86d1f5  jb short 0xE86D22F
  0xe86d1f7  mov rcx,[rbp+0xC8]
  0xe86d1fe  lea rdx,[rax+1]
  0xe86d202  cmp rdx,0x1000
  0xe86d209  jb short 0xE86D22A
  0xe86d20b  mov r8,[rcx-8]
  0xe86d20f  add rcx,0xFFFFFFFFFFFFFFF8
  0xe86d213  sub rcx,r8
  0xe86d216  cmp rcx,0x20
  0xe86d21a  jae 0xE86D474
  0xe86d220  add rax,0x28
  0xe86d224  mov rdx,rax
  0xe86d227  mov rcx,r8
  0xe86d22a  call 0xE935700
  0xe86d22f  mov rcx,[rsi]
  0xe86d232  test rcx,rcx
  0xe86d235  je short 0xE86D268
  0xe86d237  mov rdx,[rsi+0x10]
  0xe86d23b  sub rdx,rcx
  0xe86d23e  cmp rdx,0x1000
  0xe86d245  jb short 0xE86D263
  0xe86d247  mov rax,[rcx-8]
  0xe86d24b  add rcx,0xFFFFFFFFFFFFFFF8
  0xe86d24f  sub rcx,rax
  0xe86d252  cmp rcx,0x20
  0xe86d256  jae 0xE86D474
  0xe86d25c  add rdx,0x27
  0xe86d260  mov rcx,rax
  0xe86d263  call 0xE935700
  0xe86d268  movaps xmm6,[rbp+0x120]
  0xe86d26f  movaps xmm7,[rbp+0x130]
  0xe86d276  movaps xmm8,[rbp+0x140]
  0xe86d27e  movaps xmm9,[rbp+0x150]
  0xe86d286  movaps xmm10,[rbp+0x160]
  0xe86d28e  movaps xmm11,[rbp+0x170]
  0xe86d296  movaps xmm12,[rbp+0x180]
  0xe86d29e  add rsp,0x218
  0xe86d2a5  pop rbx
  0xe86d2a6  pop rdi
  0xe86d2a7  pop rsi
  0xe86d2a8  pop r12
  0xe86d2aa  pop r13
  0xe86d2ac  pop r14
  0xe86d2ae  pop r15
  0xe86d2b0  pop rbp
  0xe86d2b1  ret
  0xe86d2b2  mov rcx,[0x1233E1A8]
  0xe86d2b9  mov rax,[rcx]
  0xe86d2bc  mov rax,[rax+8]
  0xe86d2c0  mov rdx,r14
  0xe86d2c3  call qword ptr [0xF99FFA0]
  0xe86d2c9  nop
  0xe86d2ca  mov rbx,rax
  0xe86d2cd  test rax,rax
  0xe86d2d0  je 0xE86D464
  0xe86d2d6  movss xmm9,[rbp+0x200]
  0xe86d2df  mov [rbp+0xF0],rbx
  0xe86d2e6  lea r13,[rbx+r12*4]
  0xe86d2ea  mov [rbp+0x100],r13
  0xe86d2f1  xor r15d,r15d
  0xe86d2f4  mov rcx,rbx
  0xe86d2f7  xor edx,edx
  0xe86d2f9  mov r8,r14
  0xe86d2fc  call 0xEEC6ED0
  0xe86d301  mov r8,r13
  0xe86d304  xorps xmm0,xmm0
  0xe86d307  cvtsi2ss xmm0,r12d
  0xe86d30c  mov [rbp+0xF8],r13
  0xe86d313  movaps xmm1,xmm6
  0xe86d316  subss xmm1,xmm9
  0xe86d31b  movaps xmm2,[0xEEE7C10]
  0xe86d322  movss xmm3,[0xEFD33D0]
  0xe86d32a  xor eax,eax
  0xe86d32c  movaps xmm4,xmm9
  0xe86d330  movaps xmm10,xmm7
  0xe86d334  mov r13,[rbp+0x110]
  0xe86d33b  jmp short 0xE86D352
  0xe86d33d  nop [rax]
  0xe86d340  movss [rbx+r15*4],xmm12
  0xe86d346  inc r15
  0xe86d349  cmp r15,r12
  0xe86d34c  je 0xE86D076
  0xe86d352  test r15,r15
  0xe86d355  js short 0xE86D370
  0xe86d357  xorps xmm5,xmm5
  0xe86d35a  cvtsi2ss xmm5,r15
  0xe86d35f  jmp short 0xE86D38B
  0xe86d361  nop [rax+rax]
  0xe86d370  mov rcx,r15
  0xe86d373  shr rcx,1
  0xe86d376  mov edx,r15d
  0xe86d379  and edx,1
  0xe86d37c  or rdx,rcx
  0xe86d37f  xorps xmm5,xmm5
  0xe86d382  cvtsi2ss xmm5,rdx
  0xe86d387  addss xmm5,xmm5
  0xe86d38b  divss xmm5,xmm0
  0xe86d38f  mulss xmm5,xmm1
  0xe86d393  addss xmm5,xmm9
  0xe86d398  ucomiss xmm5,xmm8
  0xe86d39c  jbe short 0xE86D410
  0xe86d39e  mov rcx,[r13]
  0xe86d3a2  mov rdx,[r13+8]
  0xe86d3a6  mov r9,rdx
  0xe86d3a9  sub r9,rcx
  0xe86d3ac  shr r9,3
  0xe86d3b0  lea r10,[rdx-8]
  0xe86d3b4  movaps xmm11,xmm8
  0xe86d3b8  jmp short 0xE86D3EA
  0xe86d3ba  nop [rax+rax]
  0xe86d3c0  movss xmm11,[rdx-8]
  0xe86d3c6  movss xmm7,[rdx-4]
  0xe86d3cb  mov r11,r10
  0xe86d3ce  movaps xmm8,xmm6
  0xe86d3d2  movaps xmm4,xmm11
  0xe86d3d6  movaps xmm10,xmm7
  0xe86d3da  movss xmm7,[r11+4]
  0xe86d3e0  ucomiss xmm5,xmm8
  0xe86d3e4  movaps xmm11,xmm8
  0xe86d3e8  jbe short 0xE86D410
  0xe86d3ea  cmp eax,r9d
  0xe86d3ed  jge short 0xE86D3C0
  0xe86d3ef  movsxd r14,eax
  0xe86d3f2  inc eax
  0xe86d3f4  lea r11,[rcx+r14*8]
  0xe86d3f8  add r11,8
  0xe86d3fc  movss xmm8,[rcx+r14*8+8]
  0xe86d403  jmp short 0xE86D3D2
  0xe86d405  nop [rax+rax]
  0xe86d410  movaps xmm11,xmm8
  0xe86d414  subss xmm11,xmm4
  0xe86d419  movaps xmm12,xmm11
  0xe86d41d  andps xmm12,xmm2
  0xe86d421  ucomiss xmm12,xmm3
  0xe86d425  movaps xmm12,xmm7
  0xe86d429  jbe 0xE86D340
  0xe86d42f  subss xmm5,xmm4
  0xe86d433  divss xmm5,xmm11
  0xe86d438  movaps xmm12,xmm7
  0xe86d43c  subss xmm12,xmm10
  0xe86d441  mulss xmm12,xmm5
  0xe86d446  addss xmm12,xmm10
  0xe86d44b  jmp 0xE86D340
  0xe86d450  call 0x78ED0
  0xe86d455  nop
  0xe86d456  mov rcx,r15
  0xe86d459  call 0x9BC830
  0xe86d45e  nop
  0xe86d45f  jmp 0xE86D05D
  0xe86d464  mov rcx,r14
  0xe86d467  call 0x9BC830
  0xe86d46c  nop
  0xe86d46d  xor ebx,ebx
  0xe86d46f  jmp 0xE86D2D6
  0xe86d474  mov qword ptr [rsp+0x20],0
  0xe86d47d  xor ecx,ecx
  0xe86d47f  xor edx,edx
  0xe86d481  xor r8d,r8d
  0xe86d484  xor r9d,r9d
  0xe86d487  call qword ptr [0xF9A8C78]
  0xe86d48d  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-4 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc4 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xcd | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xed | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe86cfd0 (sub_5a4c340) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5A4C340` [[V]]
- 0xe86d04a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d0a0 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xe86d0b0 (sub_5a4c4f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5A4C4F0` [[V]]
- 0xe86d0c4 (sub_bc40b80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC40B80` [[V]]
- 0xe86d0d8 (sub_4e05450) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4E05450` [[V]]
- 0xe86d10a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d120 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d141 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d157 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d161 (sub_4e052d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4E052D0` [[V]]
- 0xe86d189 (sub_6622610) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6622610` [[V]]
- 0xe86d1d1 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe86d1e3 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d22a (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe86d263 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe86d2c3 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe86d2fc (sub_eec6ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6ED0` [[V]]
- 0xe86d450 (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xe86d459 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe86d467 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xe86d487 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e86ced0(sub_e86ced0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe86ced0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe86cfd0  call 0x5A4C340
0xe86d04a  call qword ptr [0xF99FFA0]
0xe86d0a0  call 0xEEC6DE0
0xe86d0b0  call 0x5A4C4F0
0xe86d0c4  call 0xBC40B80
0xe86d0d8  call 0x4E05450
0xe86d10a  call qword ptr [0xF99FFA0]
0xe86d120  call qword ptr [0xF99FFA0]
0xe86d141  call qword ptr [0xF99FFA0]
0xe86d157  call qword ptr [0xF99FFA0]
0xe86d161  call 0x4E052D0
0xe86d189  call 0x6622610
0xe86d1d1  call 0xE935700
0xe86d1e3  call qword ptr [0xF99FFA0]
0xe86d22a  call 0xE935700
0xe86d263  call 0xE935700
0xe86d2c3  call qword ptr [0xF99FFA0]
0xe86d2fc  call 0xEEC6ED0
0xe86d450  call 0x78ED0
0xe86d459  call 0x9BC830
0xe86d467  call 0x9BC830
0xe86d487  call qword ptr [0xF9A8C78]


## Reversed source (complete)

Signature: `void sub_e86ced0(void* self, void* a2, void* a3, uint16_t count, float base, float end, float emptyValue)`

The function builds a resampled curve texture. It allocates a buffer of count*4 bytes (aligned to 32, with a size header), then linearly interpolates count float values evenly spaced in [base, end] using a sorted keyframe array at a3 (begin at +0x0, end at +0x8, 8-byte {float time; float value;} entries). Values before the first keyframe clamp to the first value; values after the last keyframe clamp to the last value. The result is written into the allocated buffer. The function also writes a 16-byte result to a2, updates refcounted objects at a2+8 and [rbp+0xA8], calls sub_4e052d0 on a stack transaction object, and calls sub_6622610(self, "RenderDragon Curve Texture").

Calls:
- sub_5a4c340(&slot, &desc) — STL boundary, initializes slot + descriptor
- call [0xF99FFA0] via RAX — allocator vtable[1](globalMgr, size) and refcounted vtable[0]/[1](obj)
- sub_eec6de0 — memmove
- sub_5a4c4f0, sub_bc40b80, sub_4e05450, sub_4e052d0, sub_6622610 — lift-set callees
- sub_e935700 — deallocator via vendor thunk
- sub_78ed0 — CRT error handler
- sub_9bc830 — alloc failure handler
- call [0xF9A8C78] via gameData — __failfast

Source: src/client/features/render/native/helpers/sub_e86ced0.cpp. Each block cites the instruction range it implements; every call is quoted verbatim. All bytes of [0xe86ced0, 0xe86d48e) are covered.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_e86ced0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_e86ced0.h.
