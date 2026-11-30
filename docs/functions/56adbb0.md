# sub_56adbb0 0x56adbb0 size 0x172

## Identity
- RVA: 0x56adbb0, size 0x172 bytes ([0x56adbb0, 0x56add22)), depth 1, milestone 5, region helpers.
- Root: added 0xbb7efb0. Callees in lift set: (none). Callees outside set: 0x655cea0.
- Lifted at: src/client/features/render/native/helpers/sub_56adbb0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_56adbb0(sub_56adbb0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x56adbb0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x56adbb0, 0x56add22))

0x56adbb0..0x56add22: whole function (scaffold placeholder; split into phases during the lift).
  0x56adbb0  push r15
  0x56adbb2  push r14
  0x56adbb4  push r12
  0x56adbb6  push rsi
  0x56adbb7  push rdi
  0x56adbb8  push rbx
  0x56adbb9  sub rsp,0x28
  0x56adbbd  mov rsi,rcx
  0x56adbc0  mov rcx,[rcx+0x2F0]
  0x56adbc7  test rcx,rcx
  0x56adbca  je short 0x56ADBF1
  0x56adbcc  lea rax,[rsi+0x2B8]
  0x56adbd3  cmp rcx,rax
  0x56adbd6  setne dl
  0x56adbd9  mov rax,[rcx]
  0x56adbdc  mov rax,[rax+0x20]
  0x56adbe0  call qword ptr [0xF99FFA0]
  0x56adbe6  mov qword ptr [rsi+0x2F0],0
  0x56adbf1  cmp byte ptr [rsi+0x90],3
  0x56adbf8  jne short 0x56ADC31
  0x56adbfa  mov rdi,[rsi+0x88]
  0x56adc01  test rdi,rdi
  0x56adc04  je short 0x56ADC31
  0x56adc06  lock dec dword ptr [rdi+8]
  0x56adc0a  jne short 0x56ADC31
  0x56adc0c  mov rax,[rdi]
  0x56adc0f  mov rax,[rax]
  0x56adc12  mov rcx,rdi
  0x56adc15  call qword ptr [0xF99FFA0]
  0x56adc1b  lock dec dword ptr [rdi+0xC]
  0x56adc1f  jne short 0x56ADC31
  0x56adc21  mov rax,[rdi]
  0x56adc24  mov rax,[rax+8]
  0x56adc28  mov rcx,rdi
  0x56adc2b  call qword ptr [0xF99FFA0]
  0x56adc31  lea rdi,[rsi+0x20]
  0x56adc35  mov r14,[rsi+0x60]
  0x56adc39  test r14,r14
  0x56adc3c  je short 0x56ADCA5
  0x56adc3e  lea r15,[rsi+0x60]
  0x56adc42  mov r12,[rsi+0x68]
  0x56adc46  jmp short 0x56ADC54
  0x56adc48  nop [rax+rax]
  0x56adc50  add r14,0x28
  0x56adc54  cmp r14,r12
  0x56adc57  je short 0x56ADC96
  0x56adc59  cmp byte ptr [r14+0x18],2
  0x56adc5e  jne short 0x56ADC50
  0x56adc60  mov rbx,[r14+8]
  0x56adc64  test rbx,rbx
  0x56adc67  je short 0x56ADC50
  0x56adc69  lock dec dword ptr [rbx+8]
  0x56adc6d  jne short 0x56ADC50
  0x56adc6f  mov rax,[rbx]
  0x56adc72  mov rax,[rax]
  0x56adc75  mov rcx,rbx
  0x56adc78  call qword ptr [0xF99FFA0]
  0x56adc7e  lock dec dword ptr [rbx+0xC]
  0x56adc82  jne short 0x56ADC50
  0x56adc84  mov rax,[rbx]
  0x56adc87  mov rax,[rax+8]
  0x56adc8b  mov rcx,rbx
  0x56adc8e  call qword ptr [0xF99FFA0]
  0x56adc94  jmp short 0x56ADC50
  0x56adc96  xorps xmm0,xmm0
  0x56adc99  movups [r15],xmm0
  0x56adc9d  mov qword ptr [r15+0x10],0
  0x56adca5  mov rcx,rdi
  0x56adca8  call 0x655CEA0
  0x56adcad  mov rax,[rsi+0x18]
  0x56adcb1  cmp rax,0x10
  0x56adcb5  jb short 0x56ADCE7
  0x56adcb7  mov rcx,[rsi]
  0x56adcba  lea rdx,[rax+1]
  0x56adcbe  cmp rdx,0x1000
  0x56adcc5  jb short 0x56ADCE2
  0x56adcc7  mov r8,[rcx-8]
  0x56adccb  add rcx,0xFFFFFFFFFFFFFFF8
  0x56adccf  sub rcx,r8
  0x56adcd2  cmp rcx,0x20
  0x56adcd6  jae short 0x56ADD08
  0x56adcd8  add rax,0x28
  0x56adcdc  mov rdx,rax
  0x56adcdf  mov rcx,r8
  0x56adce2  call 0xE935700
  0x56adce7  mov qword ptr [rsi+0x10],0
  0x56adcef  mov qword ptr [rsi+0x18],0xF
  0x56adcf7  mov byte ptr [rsi],0
  0x56adcfa  add rsp,0x28
  0x56adcfe  pop rbx
  0x56adcff  pop rdi
  0x56add00  pop rsi
  0x56add01  pop r12
  0x56add03  pop r14
  0x56add05  pop r15
  0x56add07  ret
  0x56add08  mov qword ptr [rsp+0x20],0
  0x56add11  xor ecx,ecx
  0x56add13  xor edx,edx
  0x56add15  xor r8d,r8d
  0x56add18  xor r9d,r9d
  0x56add1b  call qword ptr [0xF9A8C78]
  0x56add21  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x2b8 | ? | ? | meaning unknown | [open] |
| +0x2f0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x56adbe0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56adc15 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56adc2b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56adc78 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56adc8e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56adca8 (sub_655cea0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x655CEA0` [[V]]
- 0x56adce2 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0x56add1b (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_56adbb0(sub_56adbb0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x56adbb0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x56adbe0  call qword ptr [0xF99FFA0]
0x56adc15  call qword ptr [0xF99FFA0]
0x56adc2b  call qword ptr [0xF99FFA0]
0x56adc78  call qword ptr [0xF99FFA0]
0x56adc8e  call qword ptr [0xF99FFA0]
0x56adca8  call 0x655CEA0
0x56adce2  call 0xE935700
0x56add1b  call qword ptr [0xF9A8C78]

## Reversed source (complete)
Destructor-shaped: clears a0+0x2F0 via virtual slot 4 (setne bool arg), releases refcounted a0+0x88 when tag==3, walks the vector at a0+0x60 releasing each tag==2 element, zeroes that vector, calls sub_655cea0 on a0+0x20, then frees the std::string at offset 0 (SSO/capacity decode, sub_e935700 delete, length-error path terminates via data slot 0xF9A8C78).
