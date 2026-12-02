# sub_bc08ac0 0xbc08ac0 size 0x444

## Identity
- RVA: 0xbc08ac0, size 0x444 bytes ([0xbc08ac0, 0xbc08f04)), depth 0, milestone 7, region helpers.
- Root: added 0xbc08ac0. Callees in lift set: 0xa78940,0x5689800. Callees outside set: 0x75b60.
- Lifted at: src/client/features/render/native/helpers/sub_bc08ac0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc08ac0(sub_bc08ac0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc08ac0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc08ac0, 0xbc08f04))

0xbc08ac0..0xbc08f04: whole function (scaffold placeholder; split into phases during the lift).
  0xbc08ac0  push rbp
  0xbc08ac1  push r15
  0xbc08ac3  push r14
  0xbc08ac5  push r13
  0xbc08ac7  push r12
  0xbc08ac9  push rsi
  0xbc08aca  push rdi
  0xbc08acb  push rbx
  0xbc08acc  sub rsp,0xA8
  0xbc08ad3  lea rbp,[rsp+0x80]
  0xbc08adb  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
  0xbc08ae3  mov r13,r9
  0xbc08ae6  mov r14,r8
  0xbc08ae9  mov rbx,rdx
  0xbc08aec  mov r9,[r8+0x40]
  0xbc08af0  add r14,0x40
  0xbc08af4  cmp r9,r14
  0xbc08af7  mov [rbp+8],rcx
  0xbc08afb  mov [rbp+0x10],rdx
  0xbc08aff  je 0xBC08BD9
  0xbc08b05  xor esi,esi
  0xbc08b07  mov rax,0x8F5C28F5C28F5C29
  0xbc08b11  mov rcx,r9
  0xbc08b14  nop [rax+rax]
  0xbc08b20  mov rdx,[rcx+0x18]
  0xbc08b24  sub rdx,[rcx+0x10]
  0xbc08b28  mov rcx,[rcx]
  0xbc08b2b  sar rdx,3
  0xbc08b2f  imul rdx,rax
  0xbc08b33  add rsi,rdx
  0xbc08b36  cmp rcx,r14
  0xbc08b39  jne short 0xBC08B20
  0xbc08b3b  mov rcx,[rbx]
  0xbc08b3e  test rsi,rsi
  0xbc08b41  mov [rbp+0x18],rcx
  0xbc08b45  je 0xBC08BE0
  0xbc08b4b  mov rax,0xAAAAAAAAAAAAAAB
  0xbc08b55  cmp rsi,rax
  0xbc08b58  jae 0xBC08EFE
  0xbc08b5e  lea rax,[rsi*8]
  0xbc08b66  lea r8,[rax+rax*2]
  0xbc08b6a  mov rcx,[rcx]
  0xbc08b6d  lea rdx,[rbp-0x60]
  0xbc08b71  mov r9d,1
  0xbc08b77  call 0xA78940
  0xbc08b7c  nop
  0xbc08b7d  mov rdi,[rbp-0x50]
  0xbc08b81  mov rax,[rbp-0x60]
  0xbc08b85  mov r15,[rbp-0x58]
  0xbc08b89  mov r12,[rax]
  0xbc08b8c  test r15,r15
  0xbc08b8f  je short 0xBC08BBE
  0xbc08b91  lock dec dword ptr [r15+8]
  0xbc08b96  jne short 0xBC08BBE
  0xbc08b98  mov rax,[r15]
  0xbc08b9b  mov rax,[rax]
  0xbc08b9e  mov rcx,r15
  0xbc08ba1  call qword ptr [0xF99FFA0]
  0xbc08ba7  lock dec dword ptr [r15+0xC]
  0xbc08bac  jne short 0xBC08BBE
  0xbc08bae  mov rax,[r15]
  0xbc08bb1  mov rax,[rax+8]
  0xbc08bb5  mov rcx,r15
  0xbc08bb8  call qword ptr [0xF99FFA0]
  0xbc08bbe  mov r15,r12
  0xbc08bc1  add r15,rdi
  0xbc08bc4  lea rax,[rsi+rsi*2]
  0xbc08bc8  lea rsi,[r15+rax*8]
  0xbc08bcc  mov r9,[r14]
  0xbc08bcf  cmp r9,r14
  0xbc08bd2  jne short 0xBC08BEE
  0xbc08bd4  jmp 0xBC08EC4
  0xbc08bd9  mov rax,[rbx]
  0xbc08bdc  mov [rbp+0x18],rax
  0xbc08be0  xor esi,esi
  0xbc08be2  xor r15d,r15d
  0xbc08be5  cmp r9,r14
  0xbc08be8  je 0xBC08EC4
  0xbc08bee  mov [rbp-0x20],r14
  0xbc08bf2  mov r8,0x1000000002407002
  0xbc08bfc  mov r12,r15
  0xbc08bff  mov [rbp-0x28],r13
  0xbc08c03  jmp short 0xBC08C1D
  0xbc08c05  nop [rax+rax]
  0xbc08c10  mov r9,[r9]
  0xbc08c13  cmp r9,[rbp-0x20]
  0xbc08c17  je 0xBC08DDD
  0xbc08c1d  mov rbx,[r9+0x10]
  0xbc08c21  mov r10,[r9+0x18]
  0xbc08c25  cmp rbx,r10
  0xbc08c28  je short 0xBC08C10
  0xbc08c2a  lea rax,[r9+0x28]
  0xbc08c2e  mov [rbp-0x18],rax
  0xbc08c32  mov [rbp-0x10],r9
  0xbc08c36  mov [rbp-8],r10
  0xbc08c3a  jmp short 0xBC08C77
  0xbc08c3c  nop [rax]
  0xbc08c40  movzx eax,word ptr [rbx+0x3C]
  0xbc08c44  mov rcx,[r9+0x6A0]
  0xbc08c4b  movzx r14d,word ptr [rcx+rax*2]
  0xbc08c50  cmp r12,rsi
  0xbc08c53  je short 0xBC08CD2
  0xbc08c55  mov [r12],r14
  0xbc08c59  mov [r12+8],rbx
  0xbc08c5e  mov rax,[rbp-0x18]
  0xbc08c62  mov [r12+0x10],rax
  0xbc08c67  add r12,0x18
  0xbc08c6b  add rbx,0xC8
  0xbc08c72  cmp rbx,r10
  0xbc08c75  je short 0xBC08C10
  0xbc08c77  mov rax,[rbx]
  0xbc08c7a  mov rcx,rax
  0xbc08c7d  not rcx
  0xbc08c80  test rcx,r8
  0xbc08c83  jne short 0xBC08C6B
  0xbc08c85  test al,1
  0xbc08c87  je short 0xBC08C40
  0xbc08c89  mov rdi,[r13]
  0xbc08c8d  mov rcx,[rdi]
  0xbc08c90  mov rdx,[rdi+8]
  0xbc08c94  cmp rcx,rdx
  0xbc08c97  je short 0xBC08C40
  0xbc08c99  mov rax,[r9+0x8B0]
  0xbc08ca0  test rax,rax
  0xbc08ca3  je short 0xBC08C40
  0xbc08ca5  movzx r8d,word ptr [rbx+0x10]
  0xbc08caa  movzx r8d,word ptr [rax+r8*2]
  0xbc08caf  call 0xE93B480
  0xbc08cb4  mov r10,[rbp-8]
  0xbc08cb8  mov r8,0x1000000002407002
  0xbc08cc2  mov r9,[rbp-0x10]
  0xbc08cc6  cmp rax,[rdi+8]
  0xbc08cca  jne 0xBC08C40
  0xbc08cd0  jmp short 0xBC08C6B
  0xbc08cd2  mov [rbp-0x30],r15
  0xbc08cd6  sub r12,r15
  0xbc08cd9  mov rax,r12
  0xbc08cdc  sar rax,3
  0xbc08ce0  mov rcx,0xAAAAAAAAAAAAAAAB
  0xbc08cea  imul rax,rcx
  0xbc08cee  lea rdi,[rax+1]
  0xbc08cf2  mov r13,rax
  0xbc08cf5  shr r13,1
  0xbc08cf8  mov rdx,0xAAAAAAAAAAAAAAA
  0xbc08d02  mov rcx,rdx
  0xbc08d05  sub rcx,r13
  0xbc08d08  add r13,rax
  0xbc08d0b  cmp r13,rdi
  0xbc08d0e  cmovbe r13,rdi
  0xbc08d12  cmp rax,rcx
  0xbc08d15  cmova r13,rdx
  0xbc08d19  lea rax,[r13*8]
  0xbc08d21  lea r8,[rax+rax*2]
  0xbc08d25  mov rax,[rbp+0x18]
  0xbc08d29  mov rcx,[rax]
  0xbc08d2c  mov r9d,1
  0xbc08d32  lea rdx,[rbp-0x60]
  0xbc08d36  call 0xA78940
  0xbc08d3b  nop
  0xbc08d3c  mov rcx,[rbp-0x50]
  0xbc08d40  mov rax,[rbp-0x60]
  0xbc08d44  mov rsi,[rbp-0x58]
  0xbc08d48  mov r15,[rax]
  0xbc08d4b  test rsi,rsi
  0xbc08d4e  je short 0xBC08D87
  0xbc08d50  lock dec dword ptr [rsi+8]
  0xbc08d54  jne short 0xBC08D87
  0xbc08d56  mov rax,[rsi]
  0xbc08d59  mov rax,[rax]
  0xbc08d5c  mov [rbp],rcx
  0xbc08d60  mov rcx,rsi
  0xbc08d63  call qword ptr [0xF99FFA0]
  0xbc08d69  mov rcx,[rbp]
  0xbc08d6d  lock dec dword ptr [rsi+0xC]
  0xbc08d71  jne short 0xBC08D87
  0xbc08d73  mov rax,[rsi]
  0xbc08d76  mov rax,[rax+8]
  0xbc08d7a  mov rcx,rsi
  0xbc08d7d  call qword ptr [0xF99FFA0]
  0xbc08d83  mov rcx,[rbp]
  0xbc08d87  add r15,rcx
  0xbc08d8a  mov [r12+r15],r14
  0xbc08d8e  mov [r12+r15+8],rbx
  0xbc08d93  mov rax,[rbp-0x18]
  0xbc08d97  mov [r12+r15+0x10],rax
  0xbc08d9c  mov rcx,r15
  0xbc08d9f  mov rdx,[rbp-0x30]
  0xbc08da3  mov r8,r12
  0xbc08da6  call 0xEEC6DE0
  0xbc08dab  lea rax,[rdi+rdi*2]
  0xbc08daf  lea r12,[r15+rax*8]
  0xbc08db3  lea rax,[r13*2]
  0xbc08dbb  add rax,r13
  0xbc08dbe  lea rsi,[r15+rax*8]
  0xbc08dc2  mov r13,[rbp-0x28]
  0xbc08dc6  mov r9,[rbp-0x10]
  0xbc08dca  mov r8,0x1000000002407002
  0xbc08dd4  mov r10,[rbp-8]
  0xbc08dd8  jmp 0xBC08C6B
  0xbc08ddd  cmp r15,r12
  0xbc08de0  je 0xBC08EC4
  0xbc08de6  mov rbx,r12
  0xbc08de9  sub rbx,r15
  0xbc08dec  mov rsi,rbx
  0xbc08def  sar rsi,3
  0xbc08df3  mov rax,0xAAAAAAAAAAAAAAAB
  0xbc08dfd  imul rsi,rax
  0xbc08e01  mov r13,r15
  0xbc08e04  mov rcx,r15
  0xbc08e07  mov rdx,r12
  0xbc08e0a  mov r8,rsi
  0xbc08e0d  call 0x5689800
  0xbc08e12  mov r15,[rbp+8]
  0xbc08e16  mov rax,[rbp+0x10]
  0xbc08e1a  mov [r15],rax
  0xbc08e1d  mov rcx,[rbp+0x18]
  0xbc08e21  mov [r15+8],rcx
  0xbc08e25  xorps xmm0,xmm0
  0xbc08e28  movups [r15+0x10],xmm0
  0xbc08e2d  mov qword ptr [r15+0x20],0
  0xbc08e35  mov rax,0xAAAAAAAAAAAAAAB
  0xbc08e3f  cmp rsi,rax
  0xbc08e42  jae 0xBC08EFE
  0xbc08e48  mov rcx,[rcx]
  0xbc08e4b  lea rdx,[rbp-0x60]
  0xbc08e4f  mov r9d,1
  0xbc08e55  mov r8,rbx
  0xbc08e58  call 0xA78940
  0xbc08e5d  nop
  0xbc08e5e  mov rdi,[rbp-0x50]
  0xbc08e62  mov rax,[rbp-0x60]
  0xbc08e66  mov rsi,[rbp-0x58]
  0xbc08e6a  mov r14,[rax]
  0xbc08e6d  test rsi,rsi
  0xbc08e70  je short 0xBC08E9D
  0xbc08e72  lock dec dword ptr [rsi+8]
  0xbc08e76  jne short 0xBC08E9D
  0xbc08e78  mov rax,[rsi]
  0xbc08e7b  mov rax,[rax]
  0xbc08e7e  mov rcx,rsi
  0xbc08e81  call qword ptr [0xF99FFA0]
  0xbc08e87  lock dec dword ptr [rsi+0xC]
  0xbc08e8b  jne short 0xBC08E9D
  0xbc08e8d  mov rax,[rsi]
  0xbc08e90  mov rax,[rax+8]
  0xbc08e94  mov rcx,rsi
  0xbc08e97  call qword ptr [0xF99FFA0]
  0xbc08e9d  add r14,rdi
  0xbc08ea0  mov [r15+0x10],r14
  0xbc08ea4  mov [r15+0x18],r14
  0xbc08ea8  lea rsi,[r14+rbx]
  0xbc08eac  mov [r15+0x20],rsi
  0xbc08eb0  mov rcx,r14
  0xbc08eb3  mov rdx,r13
  0xbc08eb6  mov r8,rbx
  0xbc08eb9  call 0xEEC6DE0
  0xbc08ebe  mov [r15+0x18],rsi
  0xbc08ec2  jmp short 0xBC08EE7
  0xbc08ec4  mov r15,[rbp+8]
  0xbc08ec8  mov rax,[rbp+0x10]
  0xbc08ecc  mov [r15],rax
  0xbc08ecf  mov rax,[rbp+0x18]
  0xbc08ed3  mov [r15+8],rax
  0xbc08ed7  xorps xmm0,xmm0
  0xbc08eda  movups [r15+0x10],xmm0
  0xbc08edf  mov qword ptr [r15+0x20],0
  0xbc08ee7  mov rax,r15
  0xbc08eea  add rsp,0xA8
  0xbc08ef1  pop rbx
  0xbc08ef2  pop rdi
  0xbc08ef3  pop rsi
  0xbc08ef4  pop r12
  0xbc08ef6  pop r13
  0xbc08ef8  pop r14
  0xbc08efa  pop r15
  0xbc08efc  pop rbp
  0xbc08efd  ret
  0xbc08efe  call 0x75B60
  0xbc08f03  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-60 | ? | ? | meaning unknown | [open] |
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x6a0 | ? | ? | meaning unknown | [open] |
| +0x8b0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc08b77 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbc08ba1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc08bb8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc08caf (sub_e93b480) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE93B480` [[V]]
- 0xbc08d36 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbc08d63 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc08d7d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc08da6 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbc08e0d (sub_5689800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5689800` [[V]]
- 0xbc08e58 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbc08e81 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc08e97 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc08eb9 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbc08efe (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc08ac0(sub_bc08ac0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc08ac0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc08b77  call 0xA78940
0xbc08ba1  call qword ptr [0xF99FFA0]
0xbc08bb8  call qword ptr [0xF99FFA0]
0xbc08caf  call 0xE93B480
0xbc08d36  call 0xA78940
0xbc08d63  call qword ptr [0xF99FFA0]
0xbc08d7d  call qword ptr [0xF99FFA0]
0xbc08da6  call 0xEEC6DE0
0xbc08e0d  call 0x5689800
0xbc08e58  call 0xA78940
0xbc08e81  call qword ptr [0xF99FFA0]
0xbc08e97  call qword ptr [0xF99FFA0]
0xbc08eb9  call 0xEEC6DE0
0xbc08efe  call 0x75B60

## Reversed source (complete)

src/client/features/render/native/helpers/sub_bc08ac0.cpp contains the lift.
src/client/features/render/native/helpers/sub_bc08ac0.h contains the offsetof static_assert layout checks.
