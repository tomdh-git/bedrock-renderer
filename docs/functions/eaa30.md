# sub_eaa30 0xeaa30 size 0x182

## Identity
- RVA: 0xeaa30, size 0x182 bytes ([0xeaa30, 0xeabb2)), depth 0, milestone 7, region helpers.
- Root: added 0xeaa30. Callees in lift set: 0x3b2020. Callees outside set: 0x3d0730.
- Lifted at: src/client/features/render/native/helpers/sub_eaa30.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_eaa30(sub_eaa30_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xeaa30  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xeaa30, 0xeabb2))

0xeaa30..0xeabb2: whole function (scaffold placeholder; split into phases during the lift).
  0xeaa30  push rbp
  0xeaa31  push r15
  0xeaa33  push r14
  0xeaa35  push r12
  0xeaa37  push rsi
  0xeaa38  push rdi
  0xeaa39  push rbx
  0xeaa3a  sub rsp,0x60
  0xeaa3e  lea rbp,[rsp+0x60]
  0xeaa43  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
  0xeaa4b  mov r14,r9
  0xeaa4e  mov edi,r8d
  0xeaa51  mov ebx,edx
  0xeaa53  mov r15d,ecx
  0xeaa56  lea r12,[0x128C1EF8]
  0xeaa5d  mov rcx,r12
  0xeaa60  call 0xE943178
  0xeaa65  lock inc qword ptr [0x128C1F58]
  0xeaa6d  mov rcx,r12
  0xeaa70  call 0xE94319C
  0xeaa75  mov rax,[0x128C1F60]
  0xeaa7c  test rax,rax
  0xeaa7f  je short 0xEAAA6
  0xeaa81  cmp byte ptr [rax],1
  0xeaa84  jne short 0xEAAA6
  0xeaa86  mov rcx,[0x128C1F68]
  0xeaa8d  test rcx,rcx
  0xeaa90  je short 0xEAAEA
  0xeaa92  lock inc dword ptr [rcx+8]
  0xeaa96  mov rax,[0x128C1F60]
  0xeaa9d  mov rsi,[0x128C1F68]
  0xeaaa4  jmp short 0xEAAEC
  0xeaaa6  mov qword ptr [rbp-0x30],0
  0xeaaae  mov byte ptr [rbp-0x28],0
  0xeaab2  lea rcx,[0x128C1EF8]
  0xeaab9  call 0x3B2020
  0xeaabe  cmp byte ptr [rbp-0x28],1
  0xeaac2  jne short 0xEAADB
  0xeaac4  mov rcx,[rbp-0x30]
  0xeaac8  add rsp,0x60
  0xeaacc  pop rbx
  0xeaacd  pop rdi
  0xeaace  pop rsi
  0xeaacf  pop r12
  0xeaad1  pop r14
  0xeaad3  pop r15
  0xeaad5  pop rbp
  0xeaad6  jmp 0x3B2020
  0xeaadb  add rsp,0x60
  0xeaadf  pop rbx
  0xeaae0  pop rdi
  0xeaae1  pop rsi
  0xeaae2  pop r12
  0xeaae4  pop r14
  0xeaae6  pop r15
  0xeaae8  pop rbp
  0xeaae9  ret
  0xeaaea  xor esi,esi
  0xeaaec  mov rcx,[0x128C1F70]
  0xeaaf3  mov [rbp-0x30],r12
  0xeaaf7  mov byte ptr [rbp-0x28],1
  0xeaafb  mov [rbp-0x20],rax
  0xeaaff  mov [rbp-0x18],rsi
  0xeab03  mov [rbp-0x10],rcx
  0xeab07  test rax,rax
  0xeab0a  je short 0xEAB2B
  0xeab0c  cmp byte ptr [rax],1
  0xeab0f  jne short 0xEAB2B
  0xeab11  cmp byte ptr [rcx+0x18],1
  0xeab15  jne short 0xEAB2B
  0xeab17  mov [rsp+0x20],r14
  0xeab1c  mov edx,r15d
  0xeab1f  mov r8d,ebx
  0xeab22  mov r9d,edi
  0xeab25  call 0x3D0730
  0xeab2a  nop
  0xeab2b  lea rax,[rbp-0x20]
  0xeab2f  xorps xmm0,xmm0
  0xeab32  movups [rax],xmm0
  0xeab35  test rsi,rsi
  0xeab38  je short 0xEAABE
  0xeab3a  lock dec dword ptr [rsi+8]
  0xeab3e  jne short 0xEAB65
  0xeab40  mov rax,[rsi]
  0xeab43  mov rax,[rax]
  0xeab46  mov rcx,rsi
  0xeab49  call qword ptr [0xF99FFA0]
  0xeab4f  lock dec dword ptr [rsi+0xC]
  0xeab53  jne short 0xEAB65
  0xeab55  mov rax,[rsi]
  0xeab58  mov rax,[rax+8]
  0xeab5c  mov rcx,rsi
  0xeab5f  call qword ptr [0xF99FFA0]
  0xeab65  mov rsi,[rbp-0x18]
  0xeab69  mov qword ptr [rbp-0x10],0
  0xeab71  test rsi,rsi
  0xeab74  je 0xEAABE
  0xeab7a  lock dec dword ptr [rsi+8]
  0xeab7e  jne 0xEAABE
  0xeab84  mov rax,[rsi]
  0xeab87  mov rax,[rax]
  0xeab8a  mov rcx,rsi
  0xeab8d  call qword ptr [0xF99FFA0]
  0xeab93  lock dec dword ptr [rsi+0xC]
  0xeab97  jne 0xEAABE
  0xeab9d  mov rax,[rsi]
  0xeaba0  mov rax,[rax+8]
  0xeaba4  mov rcx,rsi
  0xeaba7  call qword ptr [0xF99FFA0]
  0xeabad  jmp 0xEAABE

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xeaa60 (sub_e943178) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE943178` [[V]]
- 0xeaa70 (sub_e94319c) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE94319C` [[V]]
- 0xeaab9 (sub_3b2020) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x3B2020` [[V]]
- 0xeab25 (sub_3d0730) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x3D0730` [[V]]
- 0xeab49 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xeab5f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xeab8d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xeaba7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_eaa30(sub_eaa30_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xeaa30), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xeaa60  call 0xE943178
0xeaa70  call 0xE94319C
0xeaab9  call 0x3B2020
0xeab25  call 0x3D0730
0xeab49  call qword ptr [0xF99FFA0]
0xeab5f  call qword ptr [0xF99FFA0]
0xeab8d  call qword ptr [0xF99FFA0]
0xeaba7  call qword ptr [0xF99FFA0]

## Reversed source (complete)

The function sub_eaa30 implements a get-or-create pattern for a cached resource:

- Calls sub_e943178(g_ef8) and sub_e94319c(g_ef8) on the manager object at data_128c1ef8
- Increments a global counter at data_128c1f58
- Checks if an existing resource exists at data_128c1f60 (must be non-null with byte[0]==1)
- If existing: addrefs data_128c1f68, optionally calls sub_3d0730, releases old reference
- If not existing: calls sub_3b2020(g_ef8) directly
- All paths ultimately call sub_3b2020 and return its result

Callees:
- sub_e943178(void*) - manager init
- sub_e94319c(void*) - manager init
- sub_3b2020(sub_3b2020_state*) - create/get (lift set)
- sub_3d0730(void*, uint32_t, uint32_t, uint32_t, void*) - optional processing
- Indirect vtable calls via data slot 0xF99FFA0 (destructor and deallocator)

Struct field accesses:
- data_128c1ef8+0x8: ref_count (lock inc)
- data_128c1ef8+0x18: type_flag (cmp byte to 1)
- data_128c1f60+0x0: vtable (byte[0] compared to 1, pointer dereferenced)
- data_128c1f68+0x0: vtable (destructor/deallocator calls)
- data_128c1f68+0x8: strong_refs (lock dec)
- data_128c1f68+0xC: weak_refs (lock dec)
- data_128c1f70+0x18: type_flag (cmp byte to 1)
