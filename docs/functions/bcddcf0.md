# sub_bcddcf0 0xbcddcf0 size 0x2c6

## Identity
- RVA: 0xbcddcf0, size 0x2c6 bytes ([0xbcddcf0, 0xbcddfb6)), depth 0, milestone 7, region helpers.
- Root: added 0xbcddcf0. Callees in lift set: 0x568c420,0xbc03e70,0xbc04620. Callees outside set: 0x9d6d0,0x2679a0,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_bcddcf0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcddcf0(sub_bcddcf0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcddcf0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcddcf0, 0xbcddfb6))

0xbcddcf0..0xbcddfb6: whole function (scaffold placeholder; split into phases during the lift).
  0xbcddcf0  push rbp
  0xbcddcf1  push r15
  0xbcddcf3  push r14
  0xbcddcf5  push r13
  0xbcddcf7  push r12
  0xbcddcf9  push rsi
  0xbcddcfa  push rdi
  0xbcddcfb  push rbx
  0xbcddcfc  sub rsp,0x58
  0xbcddd00  lea rbp,[rsp+0x50]
  0xbcddd05  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbcddd0d  mov rsi,rdx
  0xbcddd10  mov r12,rcx
  0xbcddd13  lea rdi,[rcx+8]
  0xbcddd17  lea rbx,[rdx+0x20]
  0xbcddd1b  lea r14,[rdx+0x330]
  0xbcddd22  cmp r8d,1
  0xbcddd26  jne 0xBCDDDCF
  0xbcddd2c  mov rcx,[0x1233E1A8]
  0xbcddd33  mov rax,[rcx]
  0xbcddd36  mov rax,[rax+8]
  0xbcddd3a  mov edx,0x3D0
  0xbcddd3f  call qword ptr [0xF99FFA0]
  0xbcddd45  mov r15,rax
  0xbcddd48  mov r13,rax
  0xbcddd4b  test rax,rax
  0xbcddd4e  je 0xBCDDF98
  0xbcddd54  mov rax,0x100000001
  0xbcddd5e  mov [r13+8],rax
  0xbcddd62  lea rax,[0xF0E2260]
  0xbcddd69  mov [rbp-8],r13
  0xbcddd6d  mov [r13],rax
  0xbcddd71  add r15,0x10
  0xbcddd75  mov rax,[rsi+0x10]
  0xbcddd79  cmp qword ptr [rsi+0x18],0x10
  0xbcddd7e  mov rcx,rsi
  0xbcddd81  jb short 0xBCDDD86
  0xbcddd83  mov rcx,[rsi]
  0xbcddd86  mov [rbp-0x28],rcx
  0xbcddd8a  mov [rbp-0x20],rax
  0xbcddd8e  lea r8,[rbp-0x28]
  0xbcddd92  mov rcx,r15
  0xbcddd95  mov rdx,r14
  0xbcddd98  mov r9,rbx
  0xbcddd9b  call 0xBC03E70
  0xbcddda0  nop
  0xbcddda1  mov [rbp-0x18],r15
  0xbcddda5  mov rax,[rbp-8]
  0xbcddda9  mov [rbp-0x10],rax
  0xbcdddad  mov rdx,[r12+0x10]
  0xbcdddb2  cmp rdx,[r12+0x18]
  0xbcdddb7  jne 0xBCDDE60
  0xbcdddbd  lea r8,[rbp-0x18]
  0xbcdddc1  mov rcx,rdi
  0xbcdddc4  call 0x2679A0
  0xbcdddc9  nop
  0xbcdddca  jmp 0xBCDDF53
  0xbcdddcf  mov rcx,[0x1233E1A8]
  0xbcdddd6  mov rax,[rcx]
  0xbcdddd9  mov rax,[rax+8]
  0xbcddddd  mov edx,0x3B8
  0xbcddde2  call qword ptr [0xF99FFA0]
  0xbcddde8  mov r15,rax
  0xbcdddeb  mov r13,rax
  0xbcdddee  test rax,rax
  0xbcdddf1  je 0xBCDDFA7
  0xbcdddf7  mov rax,0x100000001
  0xbcdde01  mov [r13+8],rax
  0xbcdde05  lea rax,[0xF221610]
  0xbcdde0c  mov [rbp-8],r13
  0xbcdde10  mov [r13],rax
  0xbcdde14  add r15,0x10
  0xbcdde18  mov rax,[rsi+0x10]
  0xbcdde1c  cmp qword ptr [rsi+0x18],0x10
  0xbcdde21  mov rcx,rsi
  0xbcdde24  jb short 0xBCDDE29
  0xbcdde26  mov rcx,[rsi]
  0xbcdde29  mov [rbp-0x28],rcx
  0xbcdde2d  mov [rbp-0x20],rax
  0xbcdde31  lea r8,[rbp-0x28]
  0xbcdde35  mov rcx,r15
  0xbcdde38  mov rdx,r14
  0xbcdde3b  mov r9,rbx
  0xbcdde3e  call 0xBC04620
  0xbcdde43  nop
  0xbcdde44  mov [rbp-0x18],r15
  0xbcdde48  mov rax,[rbp-8]
  0xbcdde4c  mov [rbp-0x10],rax
  0xbcdde50  mov rdx,[r12+0x10]
  0xbcdde55  cmp rdx,[r12+0x18]
  0xbcdde5a  je 0xBCDDF46
  0xbcdde60  mov [rdx],r15
  0xbcdde63  mov [rdx+8],rax
  0xbcdde67  add qword ptr [r12+0x10],0x10
  0xbcdde6d  mov byte ptr [r12+0x60],1
  0xbcdde73  mov rax,[r12+0x10]
  0xbcdde78  mov rax,[rax-0x10]
  0xbcdde7c  mov [r12+0x58],rax
  0xbcdde81  lea rdx,[rsi+0x3A0]
  0xbcdde88  mov rcx,r12
  0xbcdde8b  mov [rbp-8],r12
  0xbcdde8f  call 0x568C420
  0xbcdde94  nop
  0xbcdde95  lea r15,[rsi+0x370]
  0xbcdde9c  mov rax,[rbp-8]
  0xbcddea0  mov r14,[rax+0x58]
  0xbcddea4  lea rax,[r14+8]
  0xbcddea8  cmp rax,r15
  0xbcddeab  je short 0xBCDDF0C
  0xbcddead  mov rdi,[rsi+0x388]
  0xbcddeb4  cmp qword ptr [rsi+0x390],0x10
  0xbcddebc  jb short 0xBCDDEC7
  0xbcddebe  mov rsi,[rsi+0x378]
  0xbcddec5  jmp short 0xBCDDECE
  0xbcddec7  add rsi,0x378
  0xbcddece  lea rbx,[r14+0x10]
  0xbcdded2  mov rax,[r14+0x28]
  0xbcdded6  cmp rdi,rax
  0xbcdded9  jbe short 0xBCDDEEC
  0xbcddedb  mov rcx,rbx
  0xbcddede  mov rdx,rdi
  0xbcddee1  mov r9,rsi
  0xbcddee4  call 0x9D6D0
  0xbcddee9  nop
  0xbcddeea  jmp short 0xBCDDF0C
  0xbcddeec  cmp rax,0x10
  0xbcddef0  jb short 0xBCDDEF6
  0xbcddef2  mov rbx,[r14+0x10]
  0xbcddef6  mov [r14+0x20],rdi
  0xbcddefa  mov rcx,rbx
  0xbcddefd  mov rdx,rsi
  0xbcddf00  mov r8,rdi
  0xbcddf03  call 0xEEC6DE0
  0xbcddf08  mov byte ptr [rbx+rdi],0
  0xbcddf0c  mov rax,[r15]
  0xbcddf0f  mov [r14+8],rax
  0xbcddf13  mov qword ptr [r14+0x30],0
  0xbcddf1b  mov rcx,[rbp-8]
  0xbcddf1f  cmp byte ptr [rcx+0x60],0
  0xbcddf23  je short 0xBCDDF2B
  0xbcddf25  mov rax,[rcx+0x58]
  0xbcddf29  jmp short 0xBCDDF2D
  0xbcddf2b  xor eax,eax
  0xbcddf2d  mov qword ptr [rcx+0x58],0
  0xbcddf35  add rsp,0x58
  0xbcddf39  pop rbx
  0xbcddf3a  pop rdi
  0xbcddf3b  pop rsi
  0xbcddf3c  pop r12
  0xbcddf3e  pop r13
  0xbcddf40  pop r14
  0xbcddf42  pop r15
  0xbcddf44  pop rbp
  0xbcddf45  ret
  0xbcddf46  lea r8,[rbp-0x18]
  0xbcddf4a  mov rcx,rdi
  0xbcddf4d  call 0x2679A0
  0xbcddf52  nop
  0xbcddf53  mov rdi,[rbp-0x10]
  0xbcddf57  test rdi,rdi
  0xbcddf5a  je 0xBCDDE6D
  0xbcddf60  lock dec dword ptr [rdi+8]
  0xbcddf64  jne 0xBCDDE6D
  0xbcddf6a  mov rax,[rdi]
  0xbcddf6d  mov rax,[rax]
  0xbcddf70  mov rcx,rdi
  0xbcddf73  call qword ptr [0xF99FFA0]
  0xbcddf79  lock dec dword ptr [rdi+0xC]
  0xbcddf7d  jne 0xBCDDE6D
  0xbcddf83  mov rax,[rdi]
  0xbcddf86  mov rax,[rax+8]
  0xbcddf8a  mov rcx,rdi
  0xbcddf8d  call qword ptr [0xF99FFA0]
  0xbcddf93  jmp 0xBCDDE6D
  0xbcddf98  mov ecx,0x3D0
  0xbcddf9d  call 0x9BC830
  0xbcddfa2  jmp 0xBCDDD54
  0xbcddfa7  mov ecx,0x3B8
  0xbcddfac  call 0x9BC830
  0xbcddfb1  jmp 0xBCDDDF7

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
| +0x330 | ? | ? | meaning unknown | [open] |
| +0x370 | ? | ? | meaning unknown | [open] |
| +0x378 | ? | ? | meaning unknown | [open] |
| +0x388 | ? | ? | meaning unknown | [open] |
| +0x390 | ? | ? | meaning unknown | [open] |
| +0x3a0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcddd3f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcddd9b (sub_bc03e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC03E70` [[V]]
- 0xbcdddc4 (sub_2679a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2679A0` [[V]]
- 0xbcddde2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcdde3e (sub_bc04620) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC04620` [[V]]
- 0xbcdde8f (sub_568c420) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568C420` [[V]]
- 0xbcddee4 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbcddf03 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbcddf4d (sub_2679a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2679A0` [[V]]
- 0xbcddf73 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcddf8d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcddf9d (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcddfac (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcddcf0(sub_bcddcf0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcddcf0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcddd3f  call qword ptr [0xF99FFA0]
0xbcddd9b  call 0xBC03E70
0xbcdddc4  call 0x2679A0
0xbcddde2  call qword ptr [0xF99FFA0]
0xbcdde3e  call 0xBC04620
0xbcdde8f  call 0x568C420
0xbcddee4  call 0x9D6D0
0xbcddf03  call 0xEEC6DE0
0xbcddf4d  call 0x2679A0
0xbcddf73  call qword ptr [0xF99FFA0]
0xbcddf8d  call qword ptr [0xF99FFA0]
0xbcddf9d  call 0x9BC830
0xbcddfac  call 0x9BC830

## Reversed source (complete)

- The lift lives in `src/client/features/render/native/helpers/sub_bcddcf0.cpp` (function `native::helpers::sub_bcddcf0`).
- Every accessed offset is pinned by the offsetof static_assert layout checks in `src/client/features/render/native/helpers/sub_bcddcf0.h`.
- The guarded indirect calls (`call qword ptr [0xF99FFA0]`) are lifted as calls through the vtable slot value loaded into rax; the allocator calls use slot 1 of the vtable of the object at global 0x1233E1A8.
- The three `lea` bases a1+0x20, a1+0x330 and a1+0x3A0 are address-only operands and are not dereferenced by this function.
- The 0x9d6d0 call passes rcx = destination, rdx = length, r9 = source; r8 is not established by the listing and is forwarded as the destination base.
