# sub_bc5eca0 0xbc5eca0 size 0x1aa

## Identity
- RVA: 0xbc5eca0, size 0x1aa bytes ([0xbc5eca0, 0xbc5ee4a)), depth 3, milestone 1, region helpers.
- Root: added 0xbb66e20. Callees in lift set: 0xa78940. Callees outside set: 0x75b60.
- Lifted at: src/client/features/render/native/helpers/sub_bc5eca0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc5eca0(sub_bc5eca0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc5eca0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc5eca0, 0xbc5ee4a))

0xbc5eca0..0xbc5ee4a: whole function (scaffold placeholder; split into phases during the lift).
  0xbc5eca0  push rbp
  0xbc5eca1  push r15
  0xbc5eca3  push r14
  0xbc5eca5  push r13
  0xbc5eca7  push r12
  0xbc5eca9  push rsi
  0xbc5ecaa  push rdi
  0xbc5ecab  push rbx
  0xbc5ecac  sub rsp,0x58
  0xbc5ecb0  lea rbp,[rsp+0x50]
  0xbc5ecb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc5ecbd  test rdx,rdx
  0xbc5ecc0  je 0xBC5EE33
  0xbc5ecc6  mov r14,rdx
  0xbc5ecc9  mov rax,rdx
  0xbc5eccc  shr rax,0x3A
  0xbc5ecd0  jne 0xBC5EE44
  0xbc5ecd6  mov rbx,r9
  0xbc5ecd9  mov rdi,r8
  0xbc5ecdc  mov rsi,rcx
  0xbc5ecdf  shl r14,6
  0xbc5ece3  mov rax,[rcx]
  0xbc5ece6  mov rcx,[rax]
  0xbc5ece9  lea rdx,[rbp-0x30]
  0xbc5eced  mov r9d,1
  0xbc5ecf3  mov r8,r14
  0xbc5ecf6  call 0xA78940
  0xbc5ecfb  nop
  0xbc5ecfc  mov r13,[rbp-0x20]
  0xbc5ed00  mov rax,[rbp-0x30]
  0xbc5ed04  mov r15,[rbp-0x28]
  0xbc5ed08  mov r12,[rax]
  0xbc5ed0b  test r15,r15
  0xbc5ed0e  je short 0xBC5ED3D
  0xbc5ed10  lock dec dword ptr [r15+8]
  0xbc5ed15  jne short 0xBC5ED3D
  0xbc5ed17  mov rax,[r15]
  0xbc5ed1a  mov rax,[rax]
  0xbc5ed1d  mov rcx,r15
  0xbc5ed20  call qword ptr [0xF99FFA0]
  0xbc5ed26  lock dec dword ptr [r15+0xC]
  0xbc5ed2b  jne short 0xBC5ED3D
  0xbc5ed2d  mov rax,[r15]
  0xbc5ed30  mov rax,[rax+8]
  0xbc5ed34  mov rcx,r15
  0xbc5ed37  call qword ptr [0xF99FFA0]
  0xbc5ed3d  add r12,r13
  0xbc5ed40  mov [rsi+8],r12
  0xbc5ed44  mov [rsi+0x10],r12
  0xbc5ed48  add r14,r12
  0xbc5ed4b  mov [rsi+0x18],r14
  0xbc5ed4f  mov rax,[rbx]
  0xbc5ed52  mov rcx,[rdi]
  0xbc5ed55  cmp rcx,rax
  0xbc5ed58  je 0xBC5EE2F
  0xbc5ed5e  xchg ax,ax
  0xbc5ed60  movss xmm0,[rcx]
  0xbc5ed64  movss [r12],xmm0
  0xbc5ed6a  movss xmm0,[rcx+4]
  0xbc5ed6f  movss [r12+4],xmm0
  0xbc5ed76  movss xmm0,[rcx+8]
  0xbc5ed7b  movss [r12+8],xmm0
  0xbc5ed82  movss xmm0,[rcx+0xC]
  0xbc5ed87  movss [r12+0xC],xmm0
  0xbc5ed8e  movss xmm0,[rcx+0x10]
  0xbc5ed93  movss [r12+0x10],xmm0
  0xbc5ed9a  movss xmm0,[rcx+0x14]
  0xbc5ed9f  movss [r12+0x14],xmm0
  0xbc5eda6  movss xmm0,[rcx+0x18]
  0xbc5edab  movss [r12+0x18],xmm0
  0xbc5edb2  movss xmm0,[rcx+0x1C]
  0xbc5edb7  movss [r12+0x1C],xmm0
  0xbc5edbe  movss xmm0,[rcx+0x20]
  0xbc5edc3  movss [r12+0x20],xmm0
  0xbc5edca  movss xmm0,[rcx+0x24]
  0xbc5edcf  movss [r12+0x24],xmm0
  0xbc5edd6  movss xmm0,[rcx+0x28]
  0xbc5eddb  movss [r12+0x28],xmm0
  0xbc5ede2  movss xmm0,[rcx+0x2C]
  0xbc5ede7  movss [r12+0x2C],xmm0
  0xbc5edee  movss xmm0,[rcx+0x30]
  0xbc5edf3  movss [r12+0x30],xmm0
  0xbc5edfa  movss xmm0,[rcx+0x34]
  0xbc5edff  movss [r12+0x34],xmm0
  0xbc5ee06  movss xmm0,[rcx+0x38]
  0xbc5ee0b  movss [r12+0x38],xmm0
  0xbc5ee12  movss xmm0,[rcx+0x3C]
  0xbc5ee17  movss [r12+0x3C],xmm0
  0xbc5ee1e  add r12,0x40
  0xbc5ee22  add rcx,0x40
  0xbc5ee26  cmp rcx,rax
  0xbc5ee29  jne 0xBC5ED60
  0xbc5ee2f  mov [rsi+0x10],r12
  0xbc5ee33  add rsp,0x58
  0xbc5ee37  pop rbx
  0xbc5ee38  pop rdi
  0xbc5ee39  pop rsi
  0xbc5ee3a  pop r12
  0xbc5ee3c  pop r13
  0xbc5ee3e  pop r14
  0xbc5ee40  pop r15
  0xbc5ee42  pop rbp
  0xbc5ee43  ret
  0xbc5ee44  call 0x75B60
  0xbc5ee49  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x1c | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc5ecf6 (sub_a78940) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xA78940` [[V]]
- 0xbc5ed20 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc5ed37 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc5ee44 (sub_75b60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75B60` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc5eca0(sub_bc5eca0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc5eca0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc5ecf6  call 0xA78940
0xbc5ed20  call qword ptr [0xF99FFA0]
0xbc5ed37  call qword ptr [0xF99FFA0]
0xbc5ee44  call 0x75B60

## Reversed source (complete)
Source file: src/client/features/render/native/helpers/sub_bc5eca0.cpp; layout checks (offsetof static_assert) are in src/client/features/render/native/helpers/sub_bc5eca0.h.
