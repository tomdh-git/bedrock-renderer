# sub_bc5eb10 0xbc5eb10 size 0x162

## Identity
- RVA: 0xbc5eb10, size 0x162 bytes ([0xbc5eb10, 0xbc5ec72)), depth 3, milestone 1, region helpers.
- Root: added 0xbb66e20. Callees in lift set: 0xa78940. Callees outside set: 0x75b60.
- Lifted at: src/client/features/render/native/helpers/sub_bc5eb10.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) open
uintptr_t sub_bc5eb10(sub_bc5eb10_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map open
- rcx is copied to rsi in the prologue (`0xbc5eb10  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are open.
- Return value in rax: open.

## Phases (instruction-complete, [0xbc5eb10, 0xbc5ec72))

0xbc5eb10..0xbc5ec72: whole function (scaffold placeholder; split into phases during the lift).
  0xbc5eb10  push rbp
  0xbc5eb11  push r15
  0xbc5eb13  push r14
  0xbc5eb15  push r13
  0xbc5eb17  push r12
  0xbc5eb19  push rsi
  0xbc5eb1a  push rdi
  0xbc5eb1b  push rbx
  0xbc5eb1c  sub rsp,0x58
  0xbc5eb20  lea rbp,[rsp+0x50]
  0xbc5eb25  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc5eb2d  test rdx,rdx
  0xbc5eb30  je 0xBC5EC5B
  0xbc5eb36  mov r14,rdx
  0xbc5eb39  mov rax,0x71C71C71C71C71D
  0xbc5eb43  cmp rdx,rax
  0xbc5eb46  jae 0xBC5EC6C
  0xbc5eb4c  mov rbx,r9
  0xbc5eb4f  mov rdi,r8
  0xbc5eb52  mov rsi,rcx
  0xbc5eb55  lea rax,[r14*4]
  0xbc5eb5d  lea r8,[rax+rax*8]
  0xbc5eb61  mov rax,[rcx]
  0xbc5eb64  mov rcx,[rax]
  0xbc5eb67  lea rdx,[rbp-0x30]
  0xbc5eb6b  mov r9d,1
  0xbc5eb71  call 0xA78940
  0xbc5eb76  nop
  0xbc5eb77  mov r13,[rbp-0x20]
  0xbc5eb7b  mov rax,[rbp-0x30]
  0xbc5eb7f  mov r15,[rbp-0x28]
  0xbc5eb83  mov r12,[rax]
  0xbc5eb86  test r15,r15
  0xbc5eb89  je short 0xBC5EBB8
  0xbc5eb8b  lock dec dword ptr [r15+8]
  0xbc5eb90  jne short 0xBC5EBB8
  0xbc5eb92  mov rax,[r15]
  0xbc5eb95  mov rax,[rax]
  0xbc5eb98  mov rcx,r15
  0xbc5eb9b  call qword ptr [0xF99FFA0]
  0xbc5eba1  lock dec dword ptr [r15+0xC]
  0xbc5eba6  jne short 0xBC5EBB8
  0xbc5eba8  mov rax,[r15]
  0xbc5ebab  mov rax,[rax+8]
  0xbc5ebaf  mov rcx,r15
  0xbc5ebb2  call qword ptr [0xF99FFA0]
  0xbc5ebb8  add r12,r13
  0xbc5ebbb  mov [rsi+8],r12
  0xbc5ebbf  mov [rsi+0x10],r12
  0xbc5ebc3  lea rax,[r14+r14*8]
  0xbc5ebc7  lea rax,[r12+rax*4]
  0xbc5ebcb  mov [rsi+0x18],rax
  0xbc5ebcf  mov rax,[rbx]
  0xbc5ebd2  mov rcx,[rdi]
  0xbc5ebd5  cmp rcx,rax
  0xbc5ebd8  je 0xBC5EC57
  0xbc5ebde  xchg ax,ax
  0xbc5ebe0  movss xmm0,[rcx]
  0xbc5ebe4  movss [r12],xmm0
  0xbc5ebea  movss xmm0,[rcx+4]
  0xbc5ebef  movss [r12+4],xmm0
  0xbc5ebf6  movss xmm0,[rcx+8]
  0xbc5ebfb  movss [r12+8],xmm0
  0xbc5ec02  movss xmm0,[rcx+0xC]
  0xbc5ec07  movss [r12+0xC],xmm0
  0xbc5ec0e  movss xmm0,[rcx+0x10]
  0xbc5ec13  movss [r12+0x10],xmm0
  0xbc5ec1a  movss xmm0,[rcx+0x14]
  0xbc5ec1f  movss [r12+0x14],xmm0
  0xbc5ec26  movss xmm0,[rcx+0x18]
  0xbc5ec2b  movss [r12+0x18],xmm0
  0xbc5ec32  movss xmm0,[rcx+0x1C]
  0xbc5ec37  movss [r12+0x1C],xmm0
  0xbc5ec3e  movss xmm0,[rcx+0x20]
  0xbc5ec43  movss [r12+0x20],xmm0
  0xbc5ec4a  add r12,0x24
  0xbc5ec4e  add rcx,0x24
  0xbc5ec52  cmp rcx,rax
  0xbc5ec55  jne short 0xBC5EBE0
  0xbc5ec57  mov [rsi+0x10],r12
  0xbc5ec5b  add rsp,0x58
  0xbc5ec5f  pop rbx
  0xbc5ec60  pop rdi
  0xbc5ec61  pop rsi
  0xbc5ec62  pop r12
  0xbc5ec64  pop r13
  0xbc5ec66  pop r14
  0xbc5ec68  pop r15
  0xbc5ec6a  pop rbp
  0xbc5ec6b  ret
  0xbc5ec6c  call 0x75B60
  0xbc5ec71  int3

## Struct fields touched open

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-30 | ? | ? | meaning unknown | open |
| +0x-28 | ? | ? | meaning unknown | open |
| +0x-20 | ? | ? | meaning unknown | open |
| +0x0 | ? | ? | meaning unknown | open |
| +0x4 | ? | ? | meaning unknown | open |
| +0x8 | ? | ? | meaning unknown | open |
| +0xc | ? | ? | meaning unknown | open |
| +0x10 | ? | ? | meaning unknown | open |
| +0x14 | ? | ? | meaning unknown | open |
| +0x18 | ? | ? | meaning unknown | open |
| +0x1c | ? | ? | meaning unknown | open |
| +0x20 | ? | ? | meaning unknown | open |
| +0x50 | ? | ? | meaning unknown | open |

## Callees [V]

- 0xbc5eb71 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbc5eb9b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc5ebb2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc5ec6c (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are open decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- open signature: return type and exact argument types (currently `uintptr_t sub_sub_bc5eb10(sub_bc5eb10_state* self)`)
- open 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc5eb10), or is this passed elsewhere?
- open struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- open each observed field offset's size, direction (R/W) and semantic meaning
- open each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- open indirect call targets via data slots (resolve the pointed-to function)
- open return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc5eb71  call 0xA78940
0xbc5eb9b  call qword ptr [0xF99FFA0]
0xbc5ebb2  call qword ptr [0xF99FFA0]
0xbc5ec6c  call 0x75B60

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bc5eb10.cpp and its layout checks (offsetof static_assert) are in src/client/features/render/native/helpers/sub_bc5eb10.h.
