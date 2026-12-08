# sub_56acba0 0x56acba0 size 0x2ba

## Identity
- RVA: 0x56acba0, size 0x2ba bytes ([0x56acba0, 0x56ace5a)), depth 2, milestone 5, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0x568c420,0x5699980,0x5699f20. Callees outside set: 0x9d6d0,0x2679a0,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_56acba0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_56acba0(sub_56acba0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x56acba0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x56acba0, 0x56ace5a))

0x56acba0..0x56ace5a: whole function (scaffold placeholder; split into phases during the lift).
  0x56acba0  push rbp
  0x56acba1  push r15
  0x56acba3  push r14
  0x56acba5  push r13
  0x56acba7  push r12
  0x56acba9  push rsi
  0x56acbaa  push rdi
  0x56acbab  push rbx
  0x56acbac  sub rsp,0x58
  0x56acbb0  lea rbp,[rsp+0x50]
  0x56acbb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0x56acbbd  mov rsi,rdx
  0x56acbc0  mov r12,rcx
  0x56acbc3  lea rdi,[rcx+8]
  0x56acbc7  lea rbx,[rdx+0x20]
  0x56acbcb  lea r14,[rdx+0x30]
  0x56acbcf  cmp r8d,1
  0x56acbd3  jne 0x56ACC7C
  0x56acbd9  mov rcx,[0x1233E1A8]
  0x56acbe0  mov rax,[rcx]
  0x56acbe3  mov rax,[rax+8]
  0x56acbe7  mov edx,0xD0
  0x56acbec  call qword ptr [0xF99FFA0]
  0x56acbf2  mov r15,rax
  0x56acbf5  mov r13,rax
  0x56acbf8  test rax,rax
  0x56acbfb  je 0x56ACE3C
  0x56acc01  mov rax,0x100000001
  0x56acc0b  mov [r13+8],rax
  0x56acc0f  lea rax,[0xF0981A0]
  0x56acc16  mov [rbp-8],r13
  0x56acc1a  mov [r13],rax
  0x56acc1e  add r15,0x10
  0x56acc22  mov rax,[rsi+0x10]
  0x56acc26  cmp qword ptr [rsi+0x18],0x10
  0x56acc2b  mov rcx,rsi
  0x56acc2e  jb short 0x56ACC33
  0x56acc30  mov rcx,[rsi]
  0x56acc33  mov [rbp-0x28],rcx
  0x56acc37  mov [rbp-0x20],rax
  0x56acc3b  lea r8,[rbp-0x28]
  0x56acc3f  mov rcx,r15
  0x56acc42  mov rdx,r14
  0x56acc45  mov r9,rbx
  0x56acc48  call 0x5699980
  0x56acc4d  nop
  0x56acc4e  mov [rbp-0x18],r15
  0x56acc52  mov rax,[rbp-8]
  0x56acc56  mov [rbp-0x10],rax
  0x56acc5a  mov rdx,[r12+0x10]
  0x56acc5f  cmp rdx,[r12+0x18]
  0x56acc64  jne 0x56ACD0D
  0x56acc6a  lea r8,[rbp-0x18]
  0x56acc6e  mov rcx,rdi
  0x56acc71  call 0x2679A0
  0x56acc76  nop
  0x56acc77  jmp 0x56ACDF7
  0x56acc7c  mov rcx,[0x1233E1A8]
  0x56acc83  mov rax,[rcx]
  0x56acc86  mov rax,[rax+8]
  0x56acc8a  mov edx,0xB8
  0x56acc8f  call qword ptr [0xF99FFA0]
  0x56acc95  mov r15,rax
  0x56acc98  mov r13,rax
  0x56acc9b  test rax,rax
  0x56acc9e  je 0x56ACE4B
  0x56acca4  mov rax,0x100000001
  0x56accae  mov [r13+8],rax
  0x56accb2  lea rax,[0xEFD1930]
  0x56accb9  mov [rbp-8],r13
  0x56accbd  mov [r13],rax
  0x56accc1  add r15,0x10
  0x56accc5  mov rax,[rsi+0x10]
  0x56accc9  cmp qword ptr [rsi+0x18],0x10
  0x56accce  mov rcx,rsi
  0x56accd1  jb short 0x56ACCD6
  0x56accd3  mov rcx,[rsi]
  0x56accd6  mov [rbp-0x28],rcx
  0x56accda  mov [rbp-0x20],rax
  0x56accde  lea r8,[rbp-0x28]
  0x56acce2  mov rcx,r15
  0x56acce5  mov rdx,r14
  0x56acce8  mov r9,rbx
  0x56acceb  call 0x5699F20
  0x56accf0  nop
  0x56accf1  mov [rbp-0x18],r15
  0x56accf5  mov rax,[rbp-8]
  0x56accf9  mov [rbp-0x10],rax
  0x56accfd  mov rdx,[r12+0x10]
  0x56acd02  cmp rdx,[r12+0x18]
  0x56acd07  je 0x56ACDEA
  0x56acd0d  mov [rdx],r15
  0x56acd10  mov [rdx+8],rax
  0x56acd14  add qword ptr [r12+0x10],0x10
  0x56acd1a  mov byte ptr [r12+0x60],1
  0x56acd20  mov rax,[r12+0x10]
  0x56acd25  mov rax,[rax-0x10]
  0x56acd29  mov [r12+0x58],rax
  0x56acd2e  lea rdx,[rsi+0xA0]
  0x56acd35  mov rcx,r12
  0x56acd38  mov [rbp-8],r12
  0x56acd3c  call 0x568C420
  0x56acd41  nop
  0x56acd42  lea r15,[rsi+0x70]
  0x56acd46  mov rax,[rbp-8]
  0x56acd4a  mov r14,[rax+0x58]
  0x56acd4e  lea rax,[r14+8]
  0x56acd52  cmp rax,r15
  0x56acd55  je short 0x56ACDB0
  0x56acd57  mov rdi,[rsi+0x88]
  0x56acd5e  cmp qword ptr [rsi+0x90],0x10
  0x56acd66  jb short 0x56ACD6E
  0x56acd68  mov rsi,[rsi+0x78]
  0x56acd6c  jmp short 0x56ACD72
  0x56acd6e  add rsi,0x78
  0x56acd72  lea rbx,[r14+0x10]
  0x56acd76  mov rax,[r14+0x28]
  0x56acd7a  cmp rdi,rax
  0x56acd7d  jbe short 0x56ACD90
  0x56acd7f  mov rcx,rbx
  0x56acd82  mov rdx,rdi
  0x56acd85  mov r9,rsi
  0x56acd88  call 0x9D6D0
  0x56acd8d  nop
  0x56acd8e  jmp short 0x56ACDB0
  0x56acd90  cmp rax,0x10
  0x56acd94  jb short 0x56ACD9A
  0x56acd96  mov rbx,[r14+0x10]
  0x56acd9a  mov [r14+0x20],rdi
  0x56acd9e  mov rcx,rbx
  0x56acda1  mov rdx,rsi
  0x56acda4  mov r8,rdi
  0x56acda7  call 0xEEC6DE0
  0x56acdac  mov byte ptr [rbx+rdi],0
  0x56acdb0  mov rax,[r15]
  0x56acdb3  mov [r14+8],rax
  0x56acdb7  mov qword ptr [r14+0x30],0
  0x56acdbf  mov rcx,[rbp-8]
  0x56acdc3  cmp byte ptr [rcx+0x60],0
  0x56acdc7  je short 0x56ACDCF
  0x56acdc9  mov rax,[rcx+0x58]
  0x56acdcd  jmp short 0x56ACDD1
  0x56acdcf  xor eax,eax
  0x56acdd1  mov qword ptr [rcx+0x58],0
  0x56acdd9  add rsp,0x58
  0x56acddd  pop rbx
  0x56acdde  pop rdi
  0x56acddf  pop rsi
  0x56acde0  pop r12
  0x56acde2  pop r13
  0x56acde4  pop r14
  0x56acde6  pop r15
  0x56acde8  pop rbp
  0x56acde9  ret
  0x56acdea  lea r8,[rbp-0x18]
  0x56acdee  mov rcx,rdi
  0x56acdf1  call 0x2679A0
  0x56acdf6  nop
  0x56acdf7  mov rdi,[rbp-0x10]
  0x56acdfb  test rdi,rdi
  0x56acdfe  je 0x56ACD1A
  0x56ace04  lock dec dword ptr [rdi+8]
  0x56ace08  jne 0x56ACD1A
  0x56ace0e  mov rax,[rdi]
  0x56ace11  mov rax,[rax]
  0x56ace14  mov rcx,rdi
  0x56ace17  call qword ptr [0xF99FFA0]
  0x56ace1d  lock dec dword ptr [rdi+0xC]
  0x56ace21  jne 0x56ACD1A
  0x56ace27  mov rax,[rdi]
  0x56ace2a  mov rax,[rax+8]
  0x56ace2e  mov rcx,rdi
  0x56ace31  call qword ptr [0xF99FFA0]
  0x56ace37  jmp 0x56ACD1A
  0x56ace3c  mov ecx,0xD0
  0x56ace41  call 0x9BC830
  0x56ace46  jmp 0x56ACC01
  0x56ace4b  mov ecx,0xB8
  0x56ace50  call 0x9BC830
  0x56ace55  jmp 0x56ACCA4

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x56acbec (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56acc48 (sub_5699980) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5699980` [[V]]
- 0x56acc71 (sub_2679a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2679A0` [[V]]
- 0x56acc8f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56acceb (sub_5699f20) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5699F20` [[V]]
- 0x56acd3c (sub_568c420) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568C420` [[V]]
- 0x56acd88 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0x56acda7 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0x56acdf1 (sub_2679a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2679A0` [[V]]
- 0x56ace17 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56ace31 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x56ace41 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0x56ace50 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_56acba0(sub_56acba0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x56acba0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x56acbec  call qword ptr [0xF99FFA0]
0x56acc48  call 0x5699980
0x56acc71  call 0x2679A0
0x56acc8f  call qword ptr [0xF99FFA0]
0x56acceb  call 0x5699F20
0x56acd3c  call 0x568C420
0x56acd88  call 0x9D6D0
0x56acda7  call 0xEEC6DE0
0x56acdf1  call 0x2679A0
0x56ace17  call qword ptr [0xF99FFA0]
0x56ace31  call qword ptr [0xF99FFA0]
0x56ace41  call 0x9BC830
0x56ace50  call 0x9BC830

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_56acba0.cpp; its offsetof static_assert layout checks are declared in src/client/features/render/native/helpers/sub_56acba0.h.

## Reversed source (complete)

The complete reversed source for sub_56acba0 is src/client/features/render/native/helpers/sub_56acba0.cpp; the offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_56acba0.h.

## Decisions

- The stack pair at [rbp-0x28]/[rbp-0x20] is modelled as StringView {data,size} and the pair at [rbp-0x18]/[rbp-0x10] as Element {first,second}, so the exact 16-byte layout passed to sub_5699980/sub_5699f20/sub_2679a0 is preserved.
- sub_2679a0 is called with rcx=vector (&self->f8), rdx=end position and r8=&Element, matching the call setup in the listing.
- sub_9d6d0 is called with rcx=destination, rdx=count and r9=source (r8 is not read by that callee), matching the listing.
